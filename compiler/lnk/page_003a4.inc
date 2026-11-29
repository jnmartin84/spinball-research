static void page_3a4(CPU *s) { switch(s->ip) {
case UINT32_C(0x3a4000): { /* cmp ax, 0x20 */ tick(s,UINT32_C(0x3a4000),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a4003): { /* je 0x3a3fc6 */ tick(s,UINT32_C(0x3a4003),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3fc6))&65535u));return;} }
case UINT32_C(0x3a4005): { /* ja 0x3a3ff2 */ tick(s,UINT32_C(0x3a4005),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3a3ff2))&65535u));return;} }
case UINT32_C(0x3a4007): { /* sub al, 0x14 */ tick(s,UINT32_C(0x3a4007),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a4009): { /* jne 0x3a400e */ tick(s,UINT32_C(0x3a4009),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a400e))&65535u));return;} }
case UINT32_C(0x3a400b): { /* jmp 0x3a3f5e */ tick(s,UINT32_C(0x3a400b),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a3f5e))&65535u));return; }
case UINT32_C(0x3a400e): { /* sub al, 4 */ tick(s,UINT32_C(0x3a400e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a4010): { /* je 0x3a3f94 */ tick(s,UINT32_C(0x3a4010),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3f94))&65535u));return;} }
case UINT32_C(0x3a4012): { /* jmp 0x3a3ff2 */ if(rd(s,UINT32_C(0x3a4012),16)==0x9090){record_tick(s,UINT32_C(0x3a4012));record_tick(s,UINT32_C(0x3a4013));s->ip=UINT32_C(0x3a4014);return;}tick(s,UINT32_C(0x3a4012),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3ff2))&65535u));return; }
case UINT32_C(0x3a4014): { /* mov ax, 0x16 */ tick(s,UINT32_C(0x3a4014),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4017): { /* sub bx, bx */ tick(s,UINT32_C(0x3a4017),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4019): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a4019),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x401e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a401e): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a401e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4021): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a4021),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4024): { /* jmp 0x3a4304 */ tick(s,UINT32_C(0x3a4024),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a4027): { /* jmp 0x3a4194 */ tick(s,UINT32_C(0x3a4027),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4194))&65535u));return; }
case UINT32_C(0x3a402a): { /* cmp word ptr [bp - 8], 2 */ tick(s,UINT32_C(0x3a402a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a402e): { /* je 0x3a4033 */ tick(s,UINT32_C(0x3a402e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a4033))&65535u));return;} }
case UINT32_C(0x3a4030): { /* jmp 0x3a4110 */ tick(s,UINT32_C(0x3a4030),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4110))&65535u));return; }
case UINT32_C(0x3a4033): { /* mov ax, word ptr [0xca8a] */ tick(s,UINT32_C(0x3a4033),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xca8a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4036): { /* jmp 0x3a40e0 */ tick(s,UINT32_C(0x3a4036),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a40e0))&65535u));return; }
case UINT32_C(0x3a4039): { /* nop  */ tick(s,UINT32_C(0x3a4039),1);  }
case UINT32_C(0x3a403a): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3a403a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a403d): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3a403d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4040): { /* and ax, 0x8000 */ tick(s,UINT32_C(0x3a4040),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8000),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4043): { /* and dx, 0xf */ tick(s,UINT32_C(0x3a4043),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,4,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4046): { /* cmp ax, 0x8000 */ tick(s,UINT32_C(0x3a4046),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a4049): { /* jne 0x3a4050 */ tick(s,UINT32_C(0x3a4049),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a4050))&65535u));return;} }
case UINT32_C(0x3a404b): { /* cmp dx, 0xf */ tick(s,UINT32_C(0x3a404b),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a404e): { /* je 0x3a4062 */ tick(s,UINT32_C(0x3a404e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a4062))&65535u));return;} }
case UINT32_C(0x3a4050): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3a4050),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4053): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3a4053),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4056): { /* or ax, 0x7fff */ tick(s,UINT32_C(0x3a4056),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fff),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4059): { /* cmp ax, 0x7fff */ tick(s,UINT32_C(0x3a4059),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a405c): { /* jne 0x3a406c */ tick(s,UINT32_C(0x3a405c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a406c))&65535u));return;} }
case UINT32_C(0x3a405e): { /* or dx, dx */ tick(s,UINT32_C(0x3a405e),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4060): { /* jne 0x3a406c */ tick(s,UINT32_C(0x3a4060),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a406c))&65535u));return;} }
case UINT32_C(0x3a4062): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a4062),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4065): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a4065),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4068): { /* jmp 0x3a4304 */ tick(s,UINT32_C(0x3a4068),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a406b): { /* nop  */ tick(s,UINT32_C(0x3a406b),1);  }
case UINT32_C(0x3a406c): { /* jmp 0x3a40f8 */ tick(s,UINT32_C(0x3a406c),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a40f8))&65535u));return; }
case UINT32_C(0x3a406f): { /* nop  */ tick(s,UINT32_C(0x3a406f),1);  }
case UINT32_C(0x3a4070): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3a4070),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4073): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3a4073),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4076): { /* and ax, 0x8000 */ tick(s,UINT32_C(0x3a4076),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8000),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4079): { /* sub dh, dh */ tick(s,UINT32_C(0x3a4079),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a407b): { /* cmp ax, 0x8000 */ tick(s,UINT32_C(0x3a407b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a407e): { /* jne 0x3a4086 */ tick(s,UINT32_C(0x3a407e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a4086))&65535u));return;} }
case UINT32_C(0x3a4080): { /* cmp dx, 0xff */ tick(s,UINT32_C(0x3a4080),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a4084): { /* je 0x3a4098 */ tick(s,UINT32_C(0x3a4084),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a4098))&65535u));return;} }
case UINT32_C(0x3a4086): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3a4086),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4089): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3a4089),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a408c): { /* or ax, 0x7fff */ tick(s,UINT32_C(0x3a408c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fff),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a408f): { /* cmp ax, 0x7fff */ tick(s,UINT32_C(0x3a408f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a4092): { /* jne 0x3a40a2 */ tick(s,UINT32_C(0x3a4092),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a40a2))&65535u));return;} }
case UINT32_C(0x3a4094): { /* or dx, dx */ tick(s,UINT32_C(0x3a4094),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4096): { /* jne 0x3a40a2 */ tick(s,UINT32_C(0x3a4096),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a40a2))&65535u));return;} }
case UINT32_C(0x3a4098): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a4098),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a409b): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a409b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a409e): { /* jmp 0x3a4304 */ tick(s,UINT32_C(0x3a409e),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a40a1): { /* nop  */ tick(s,UINT32_C(0x3a40a1),1);  }
case UINT32_C(0x3a40a2): { /* jmp 0x3a40f8 */ if(rd(s,UINT32_C(0x3a40a2),16)==0x9090){record_tick(s,UINT32_C(0x3a40a2));record_tick(s,UINT32_C(0x3a40a3));s->ip=UINT32_C(0x3a40a4);return;}tick(s,UINT32_C(0x3a40a2),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a40f8))&65535u));return; }
case UINT32_C(0x3a40a4): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3a40a4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a40a7): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3a40a7),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a40aa): { /* and ax, 0x8000 */ tick(s,UINT32_C(0x3a40aa),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8000),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a40ad): { /* cmp ax, 0x8000 */ tick(s,UINT32_C(0x3a40ad),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a40b0): { /* jne 0x3a40b7 */ tick(s,UINT32_C(0x3a40b0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a40b7))&65535u));return;} }
case UINT32_C(0x3a40b2): { /* cmp dx, -1 */ tick(s,UINT32_C(0x3a40b2),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a40b5): { /* je 0x3a40c6 */ tick(s,UINT32_C(0x3a40b5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a40c6))&65535u));return;} }
case UINT32_C(0x3a40b7): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3a40b7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a40ba): { /* or ax, 0x7fff */ tick(s,UINT32_C(0x3a40ba),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fff),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a40bd): { /* cmp ax, 0x7fff */ tick(s,UINT32_C(0x3a40bd),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a40c0): { /* jne 0x3a40d0 */ tick(s,UINT32_C(0x3a40c0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a40d0))&65535u));return;} }
case UINT32_C(0x3a40c2): { /* or dx, dx */ tick(s,UINT32_C(0x3a40c2),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a40c4): { /* jne 0x3a40d0 */ tick(s,UINT32_C(0x3a40c4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a40d0))&65535u));return;} }
case UINT32_C(0x3a40c6): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a40c6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a40c9): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a40c9),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a40cc): { /* jmp 0x3a4304 */ tick(s,UINT32_C(0x3a40cc),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a40cf): { /* nop  */ tick(s,UINT32_C(0x3a40cf),1);  }
case UINT32_C(0x3a40d0): { /* jmp 0x3a40f8 */ if(rd(s,UINT32_C(0x3a40d0),16)==0x9090){record_tick(s,UINT32_C(0x3a40d0));record_tick(s,UINT32_C(0x3a40d1));s->ip=UINT32_C(0x3a40d2);return;}tick(s,UINT32_C(0x3a40d0),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a40f8))&65535u));return; }
case UINT32_C(0x3a40d2): { /* mov ax, 0x12 */ tick(s,UINT32_C(0x3a40d2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x12)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a40d5): { /* lea bx, [0x39b1] */ tick(s,UINT32_C(0x3a40d5),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x39b1))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a40d9): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a40d9),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x40de),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a40de): { /* jmp 0x3a40f8 */ if(rd(s,UINT32_C(0x3a40de),16)==0x9090){record_tick(s,UINT32_C(0x3a40de));record_tick(s,UINT32_C(0x3a40df));s->ip=UINT32_C(0x3a40e0);return;}tick(s,UINT32_C(0x3a40de),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a40f8))&65535u));return; }
case UINT32_C(0x3a40e0): { /* cmp ax, 0x20 */ tick(s,UINT32_C(0x3a40e0),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a40e3): { /* je 0x3a40a4 */ tick(s,UINT32_C(0x3a40e3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a40a4))&65535u));return;} }
case UINT32_C(0x3a40e5): { /* ja 0x3a40d2 */ tick(s,UINT32_C(0x3a40e5),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3a40d2))&65535u));return;} }
case UINT32_C(0x3a40e7): { /* sub al, 0x14 */ tick(s,UINT32_C(0x3a40e7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a40e9): { /* jne 0x3a40ee */ tick(s,UINT32_C(0x3a40e9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a40ee))&65535u));return;} }
case UINT32_C(0x3a40eb): { /* jmp 0x3a403a */ tick(s,UINT32_C(0x3a40eb),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a403a))&65535u));return; }
case UINT32_C(0x3a40ee): { /* sub al, 4 */ tick(s,UINT32_C(0x3a40ee),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a40f0): { /* jne 0x3a40f5 */ tick(s,UINT32_C(0x3a40f0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a40f5))&65535u));return;} }
case UINT32_C(0x3a40f2): { /* jmp 0x3a4070 */ tick(s,UINT32_C(0x3a40f2),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4070))&65535u));return; }
case UINT32_C(0x3a40f5): { /* jmp 0x3a40d2 */ if(rd(s,UINT32_C(0x3a40f5),16)==0x9090){record_tick(s,UINT32_C(0x3a40f5));record_tick(s,UINT32_C(0x3a40f6));s->ip=UINT32_C(0x3a40f7);return;}tick(s,UINT32_C(0x3a40f5),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a40d2))&65535u));return; }
case UINT32_C(0x3a40f7): { /* nop  */ tick(s,UINT32_C(0x3a40f7),1);  }
case UINT32_C(0x3a40f8): { /* mov ax, 0x17 */ tick(s,UINT32_C(0x3a40f8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x17)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a40fb): { /* sub bx, bx */ tick(s,UINT32_C(0x3a40fb),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a40fd): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a40fd),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x4102),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a4102): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a4102),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4105): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a4105),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4108): { /* jmp 0x3a4304 */ tick(s,UINT32_C(0x3a4108),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a410b): { /* jmp 0x3a4194 */ tick(s,UINT32_C(0x3a410b),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4194))&65535u));return; }
case UINT32_C(0x3a410e): { /* nop  */ tick(s,UINT32_C(0x3a410e),1);  }
case UINT32_C(0x3a410f): { /* nop  */ tick(s,UINT32_C(0x3a410f),1);  }
case UINT32_C(0x3a4110): { /* cmp word ptr [bp - 8], 3 */ tick(s,UINT32_C(0x3a4110),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a4114): { /* jne 0x3a4194 */ tick(s,UINT32_C(0x3a4114),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a4194))&65535u));return;} }
case UINT32_C(0x3a4116): { /* mov ax, word ptr [0xca8a] */ tick(s,UINT32_C(0x3a4116),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xca8a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4119): { /* jmp 0x3a416e */ if(rd(s,UINT32_C(0x3a4119),16)==0x9090){record_tick(s,UINT32_C(0x3a4119));record_tick(s,UINT32_C(0x3a411a));s->ip=UINT32_C(0x3a411b);return;}tick(s,UINT32_C(0x3a4119),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a416e))&65535u));return; }
case UINT32_C(0x3a411b): { /* nop  */ tick(s,UINT32_C(0x3a411b),1);  }
case UINT32_C(0x3a411c): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a411c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a411f): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a411f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4122): { /* jmp 0x3a4304 */ tick(s,UINT32_C(0x3a4122),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a4125): { /* jmp 0x3a4180 */ if(rd(s,UINT32_C(0x3a4125),16)==0x9090){record_tick(s,UINT32_C(0x3a4125));record_tick(s,UINT32_C(0x3a4126));s->ip=UINT32_C(0x3a4127);return;}tick(s,UINT32_C(0x3a4125),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a4180))&65535u));return; }
case UINT32_C(0x3a4127): { /* nop  */ tick(s,UINT32_C(0x3a4127),1);  }
case UINT32_C(0x3a4128): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a4128),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a412b): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a412b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a412e): { /* jmp 0x3a4304 */ tick(s,UINT32_C(0x3a412e),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a4131): { /* jmp 0x3a4180 */ if(rd(s,UINT32_C(0x3a4131),16)==0x9090){record_tick(s,UINT32_C(0x3a4131));record_tick(s,UINT32_C(0x3a4132));s->ip=UINT32_C(0x3a4133);return;}tick(s,UINT32_C(0x3a4131),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a4180))&65535u));return; }
case UINT32_C(0x3a4133): { /* nop  */ tick(s,UINT32_C(0x3a4133),1);  }
case UINT32_C(0x3a4134): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x3a4134),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4137): { /* and al, 0x80 */ tick(s,UINT32_C(0x3a4137),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a4139): { /* cmp ax, 0xff80 */ tick(s,UINT32_C(0x3a4139),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xff80),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a413c): { /* je 0x3a4154 */ tick(s,UINT32_C(0x3a413c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a4154))&65535u));return;} }
case UINT32_C(0x3a413e): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3a413e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4141): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3a4141),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4144): { /* or ax, 0xffff */ tick(s,UINT32_C(0x3a4144),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4147): { /* or dl, 7 */ tick(s,UINT32_C(0x3a4147),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a414a): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x3a414a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a414d): { /* jne 0x3a415e */ tick(s,UINT32_C(0x3a414d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a415e))&65535u));return;} }
case UINT32_C(0x3a414f): { /* cmp dx, 0x7f */ tick(s,UINT32_C(0x3a414f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a4152): { /* jne 0x3a415e */ tick(s,UINT32_C(0x3a4152),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a415e))&65535u));return;} }
case UINT32_C(0x3a4154): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a4154),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4157): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a4157),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a415a): { /* jmp 0x3a4304 */ tick(s,UINT32_C(0x3a415a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a415d): { /* nop  */ tick(s,UINT32_C(0x3a415d),1);  }
case UINT32_C(0x3a415e): { /* jmp 0x3a4180 */ if(rd(s,UINT32_C(0x3a415e),16)==0x9090){record_tick(s,UINT32_C(0x3a415e));record_tick(s,UINT32_C(0x3a415f));s->ip=UINT32_C(0x3a4160);return;}tick(s,UINT32_C(0x3a415e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a4180))&65535u));return; }
case UINT32_C(0x3a4160): { /* mov ax, 0x12 */ tick(s,UINT32_C(0x3a4160),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x12)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4163): { /* lea bx, [0x39c4] */ tick(s,UINT32_C(0x3a4163),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x39c4))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4167): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a4167),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x416c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a416c): { /* jmp 0x3a4180 */ if(rd(s,UINT32_C(0x3a416c),16)==0x9090){record_tick(s,UINT32_C(0x3a416c));record_tick(s,UINT32_C(0x3a416d));s->ip=UINT32_C(0x3a416e);return;}tick(s,UINT32_C(0x3a416c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a4180))&65535u));return; }
case UINT32_C(0x3a416e): { /* cmp ax, 0x20 */ tick(s,UINT32_C(0x3a416e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a4171): { /* je 0x3a4134 */ tick(s,UINT32_C(0x3a4171),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a4134))&65535u));return;} }
case UINT32_C(0x3a4173): { /* ja 0x3a4160 */ tick(s,UINT32_C(0x3a4173),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3a4160))&65535u));return;} }
case UINT32_C(0x3a4175): { /* sub al, 0x14 */ tick(s,UINT32_C(0x3a4175),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a4177): { /* je 0x3a411c */ tick(s,UINT32_C(0x3a4177),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a411c))&65535u));return;} }
case UINT32_C(0x3a4179): { /* sub al, 4 */ tick(s,UINT32_C(0x3a4179),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a417b): { /* je 0x3a4128 */ tick(s,UINT32_C(0x3a417b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a4128))&65535u));return;} }
case UINT32_C(0x3a417d): { /* jmp 0x3a4160 */ if(rd(s,UINT32_C(0x3a417d),16)==0x9090){record_tick(s,UINT32_C(0x3a417d));record_tick(s,UINT32_C(0x3a417e));s->ip=UINT32_C(0x3a417f);return;}tick(s,UINT32_C(0x3a417d),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a4160))&65535u));return; }
case UINT32_C(0x3a417f): { /* nop  */ tick(s,UINT32_C(0x3a417f),1);  }
case UINT32_C(0x3a4180): { /* mov ax, 0x49 */ tick(s,UINT32_C(0x3a4180),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x49)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4183): { /* sub bx, bx */ tick(s,UINT32_C(0x3a4183),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4185): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a4185),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x418a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a418a): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a418a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a418d): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a418d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4190): { /* jmp 0x3a4304 */ tick(s,UINT32_C(0x3a4190),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a4193): { /* nop  */ tick(s,UINT32_C(0x3a4193),1);  }
case UINT32_C(0x3a4194): { /* jmp 0x3a4304 */ tick(s,UINT32_C(0x3a4194),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a4197): { /* nop  */ tick(s,UINT32_C(0x3a4197),1);  }
case UINT32_C(0x3a4198): { /* cmp word ptr [bp - 8], 1 */ tick(s,UINT32_C(0x3a4198),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a419c): { /* je 0x3a41a1 */ tick(s,UINT32_C(0x3a419c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a41a1))&65535u));return;} }
case UINT32_C(0x3a419e): { /* jmp 0x3a422a */ tick(s,UINT32_C(0x3a419e),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a422a))&65535u));return; }
case UINT32_C(0x3a41a1): { /* mov ax, word ptr [0xca8a] */ tick(s,UINT32_C(0x3a41a1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xca8a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a41a4): { /* jmp 0x3a4202 */ if(rd(s,UINT32_C(0x3a41a4),16)==0x9090){record_tick(s,UINT32_C(0x3a41a4));record_tick(s,UINT32_C(0x3a41a5));s->ip=UINT32_C(0x3a41a6);return;}tick(s,UINT32_C(0x3a41a4),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a4202))&65535u));return; }
case UINT32_C(0x3a41a6): { /* nop  */ tick(s,UINT32_C(0x3a41a6),1);  }
case UINT32_C(0x3a41a7): { /* nop  */ tick(s,UINT32_C(0x3a41a7),1);  }
case UINT32_C(0x3a41a8): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3a41a8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a41ab): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3a41ab),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a41ae): { /* sub al, al */ tick(s,UINT32_C(0x3a41ae),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a41b0): { /* and dx, 0xf */ tick(s,UINT32_C(0x3a41b0),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,4,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a41b3): { /* or dx, ax */ tick(s,UINT32_C(0x3a41b3),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a41b5): { /* jne 0x3a41c0 */ tick(s,UINT32_C(0x3a41b5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a41c0))&65535u));return;} }
case UINT32_C(0x3a41b7): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a41b7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a41ba): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a41ba),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a41bd): { /* jmp 0x3a4304 */ tick(s,UINT32_C(0x3a41bd),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a41c0): { /* jmp 0x3a4214 */ if(rd(s,UINT32_C(0x3a41c0),16)==0x9090){record_tick(s,UINT32_C(0x3a41c0));record_tick(s,UINT32_C(0x3a41c1));s->ip=UINT32_C(0x3a41c2);return;}tick(s,UINT32_C(0x3a41c0),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a4214))&65535u));return; }
case UINT32_C(0x3a41c2): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3a41c2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a41c5): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3a41c5),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a41c8): { /* sub al, al */ tick(s,UINT32_C(0x3a41c8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a41ca): { /* sub dh, dh */ tick(s,UINT32_C(0x3a41ca),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a41cc): { /* or dx, ax */ tick(s,UINT32_C(0x3a41cc),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a41ce): { /* jne 0x3a41da */ tick(s,UINT32_C(0x3a41ce),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a41da))&65535u));return;} }
case UINT32_C(0x3a41d0): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a41d0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a41d3): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a41d3),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a41d6): { /* jmp 0x3a4304 */ tick(s,UINT32_C(0x3a41d6),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a41d9): { /* nop  */ tick(s,UINT32_C(0x3a41d9),1);  }
case UINT32_C(0x3a41da): { /* jmp 0x3a4214 */ if(rd(s,UINT32_C(0x3a41da),16)==0x9090){record_tick(s,UINT32_C(0x3a41da));record_tick(s,UINT32_C(0x3a41db));s->ip=UINT32_C(0x3a41dc);return;}tick(s,UINT32_C(0x3a41da),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a4214))&65535u));return; }
case UINT32_C(0x3a41dc): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3a41dc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a41df): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3a41df),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a41e2): { /* sub al, al */ tick(s,UINT32_C(0x3a41e2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a41e4): { /* or dx, ax */ tick(s,UINT32_C(0x3a41e4),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a41e6): { /* jne 0x3a41f2 */ tick(s,UINT32_C(0x3a41e6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a41f2))&65535u));return;} }
case UINT32_C(0x3a41e8): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a41e8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a41eb): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a41eb),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a41ee): { /* jmp 0x3a4304 */ tick(s,UINT32_C(0x3a41ee),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a41f1): { /* nop  */ tick(s,UINT32_C(0x3a41f1),1);  }
case UINT32_C(0x3a41f2): { /* jmp 0x3a4214 */ if(rd(s,UINT32_C(0x3a41f2),16)==0x9090){record_tick(s,UINT32_C(0x3a41f2));record_tick(s,UINT32_C(0x3a41f3));s->ip=UINT32_C(0x3a41f4);return;}tick(s,UINT32_C(0x3a41f2),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a4214))&65535u));return; }
case UINT32_C(0x3a41f4): { /* mov ax, 0x12 */ tick(s,UINT32_C(0x3a41f4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x12)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a41f7): { /* lea bx, [0x39d7] */ tick(s,UINT32_C(0x3a41f7),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x39d7))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a41fb): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a41fb),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x4200),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a4200): { /* jmp 0x3a4214 */ if(rd(s,UINT32_C(0x3a4200),16)==0x9090){record_tick(s,UINT32_C(0x3a4200));record_tick(s,UINT32_C(0x3a4201));s->ip=UINT32_C(0x3a4202);return;}tick(s,UINT32_C(0x3a4200),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a4214))&65535u));return; }
case UINT32_C(0x3a4202): { /* cmp ax, 0x20 */ tick(s,UINT32_C(0x3a4202),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a4205): { /* je 0x3a41dc */ tick(s,UINT32_C(0x3a4205),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a41dc))&65535u));return;} }
case UINT32_C(0x3a4207): { /* ja 0x3a41f4 */ tick(s,UINT32_C(0x3a4207),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3a41f4))&65535u));return;} }
case UINT32_C(0x3a4209): { /* sub al, 0x14 */ tick(s,UINT32_C(0x3a4209),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a420b): { /* je 0x3a41a8 */ tick(s,UINT32_C(0x3a420b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a41a8))&65535u));return;} }
case UINT32_C(0x3a420d): { /* sub al, 4 */ tick(s,UINT32_C(0x3a420d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a420f): { /* je 0x3a41c2 */ tick(s,UINT32_C(0x3a420f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a41c2))&65535u));return;} }
case UINT32_C(0x3a4211): { /* jmp 0x3a41f4 */ if(rd(s,UINT32_C(0x3a4211),16)==0x9090){record_tick(s,UINT32_C(0x3a4211));record_tick(s,UINT32_C(0x3a4212));s->ip=UINT32_C(0x3a4213);return;}tick(s,UINT32_C(0x3a4211),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a41f4))&65535u));return; }
case UINT32_C(0x3a4213): { /* nop  */ tick(s,UINT32_C(0x3a4213),1);  }
case UINT32_C(0x3a4214): { /* mov ax, 0x16 */ tick(s,UINT32_C(0x3a4214),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4217): { /* sub bx, bx */ tick(s,UINT32_C(0x3a4217),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4219): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a4219),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x421e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a421e): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a421e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4221): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a4221),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4224): { /* jmp 0x3a4304 */ tick(s,UINT32_C(0x3a4224),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a4227): { /* jmp 0x3a4304 */ tick(s,UINT32_C(0x3a4227),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a422a): { /* cmp word ptr [bp - 8], 2 */ tick(s,UINT32_C(0x3a422a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a422e): { /* jne 0x3a42a0 */ tick(s,UINT32_C(0x3a422e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a42a0))&65535u));return;} }
case UINT32_C(0x3a4230): { /* mov ax, word ptr [0xca8a] */ tick(s,UINT32_C(0x3a4230),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xca8a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4233): { /* jmp 0x3a427a */ if(rd(s,UINT32_C(0x3a4233),16)==0x9090){record_tick(s,UINT32_C(0x3a4233));record_tick(s,UINT32_C(0x3a4234));s->ip=UINT32_C(0x3a4235);return;}tick(s,UINT32_C(0x3a4233),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a427a))&65535u));return; }
case UINT32_C(0x3a4235): { /* nop  */ tick(s,UINT32_C(0x3a4235),1);  }
case UINT32_C(0x3a4236): { /* test byte ptr [bp + 8], 0xf */ tick(s,UINT32_C(0x3a4236),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xf),v=alu(s,4,a,b,8); }
case UINT32_C(0x3a423a): { /* jne 0x3a4246 */ tick(s,UINT32_C(0x3a423a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a4246))&65535u));return;} }
case UINT32_C(0x3a423c): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a423c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a423f): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a423f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4242): { /* jmp 0x3a4304 */ tick(s,UINT32_C(0x3a4242),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a4245): { /* nop  */ tick(s,UINT32_C(0x3a4245),1);  }
case UINT32_C(0x3a4246): { /* jmp 0x3a428c */ if(rd(s,UINT32_C(0x3a4246),16)==0x9090){record_tick(s,UINT32_C(0x3a4246));record_tick(s,UINT32_C(0x3a4247));s->ip=UINT32_C(0x3a4248);return;}tick(s,UINT32_C(0x3a4246),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a428c))&65535u));return; }
case UINT32_C(0x3a4248): { /* test byte ptr [bp + 8], 0xff */ tick(s,UINT32_C(0x3a4248),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xff),v=alu(s,4,a,b,8); }
case UINT32_C(0x3a424c): { /* jne 0x3a4258 */ tick(s,UINT32_C(0x3a424c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a4258))&65535u));return;} }
case UINT32_C(0x3a424e): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a424e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4251): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a4251),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4254): { /* jmp 0x3a4304 */ tick(s,UINT32_C(0x3a4254),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a4257): { /* nop  */ tick(s,UINT32_C(0x3a4257),1);  }
case UINT32_C(0x3a4258): { /* jmp 0x3a428c */ if(rd(s,UINT32_C(0x3a4258),16)==0x9090){record_tick(s,UINT32_C(0x3a4258));record_tick(s,UINT32_C(0x3a4259));s->ip=UINT32_C(0x3a425a);return;}tick(s,UINT32_C(0x3a4258),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a428c))&65535u));return; }
case UINT32_C(0x3a425a): { /* test word ptr [bp + 8], 0xffff */ tick(s,UINT32_C(0x3a425a),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffff),v=alu(s,4,a,b,16); }
case UINT32_C(0x3a425f): { /* jne 0x3a426a */ tick(s,UINT32_C(0x3a425f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a426a))&65535u));return;} }
case UINT32_C(0x3a4261): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a4261),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4264): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a4264),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4267): { /* jmp 0x3a4304 */ tick(s,UINT32_C(0x3a4267),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a426a): { /* jmp 0x3a428c */ if(rd(s,UINT32_C(0x3a426a),16)==0x9090){record_tick(s,UINT32_C(0x3a426a));record_tick(s,UINT32_C(0x3a426b));s->ip=UINT32_C(0x3a426c);return;}tick(s,UINT32_C(0x3a426a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a428c))&65535u));return; }
case UINT32_C(0x3a426c): { /* mov ax, 0x12 */ tick(s,UINT32_C(0x3a426c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x12)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a426f): { /* lea bx, [0x39ea] */ tick(s,UINT32_C(0x3a426f),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x39ea))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4273): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a4273),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x4278),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a4278): { /* jmp 0x3a428c */ if(rd(s,UINT32_C(0x3a4278),16)==0x9090){record_tick(s,UINT32_C(0x3a4278));record_tick(s,UINT32_C(0x3a4279));s->ip=UINT32_C(0x3a427a);return;}tick(s,UINT32_C(0x3a4278),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a428c))&65535u));return; }
case UINT32_C(0x3a427a): { /* cmp ax, 0x20 */ tick(s,UINT32_C(0x3a427a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a427d): { /* je 0x3a425a */ tick(s,UINT32_C(0x3a427d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a425a))&65535u));return;} }
case UINT32_C(0x3a427f): { /* ja 0x3a426c */ tick(s,UINT32_C(0x3a427f),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3a426c))&65535u));return;} }
case UINT32_C(0x3a4281): { /* sub al, 0x14 */ tick(s,UINT32_C(0x3a4281),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a4283): { /* je 0x3a4236 */ tick(s,UINT32_C(0x3a4283),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a4236))&65535u));return;} }
case UINT32_C(0x3a4285): { /* sub al, 4 */ tick(s,UINT32_C(0x3a4285),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a4287): { /* je 0x3a4248 */ tick(s,UINT32_C(0x3a4287),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a4248))&65535u));return;} }
case UINT32_C(0x3a4289): { /* jmp 0x3a426c */ if(rd(s,UINT32_C(0x3a4289),16)==0x9090){record_tick(s,UINT32_C(0x3a4289));record_tick(s,UINT32_C(0x3a428a));s->ip=UINT32_C(0x3a428b);return;}tick(s,UINT32_C(0x3a4289),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a426c))&65535u));return; }
case UINT32_C(0x3a428b): { /* nop  */ tick(s,UINT32_C(0x3a428b),1);  }
case UINT32_C(0x3a428c): { /* mov ax, 0x17 */ tick(s,UINT32_C(0x3a428c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x17)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a428f): { /* sub bx, bx */ tick(s,UINT32_C(0x3a428f),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4291): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a4291),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x4296),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a4296): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a4296),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4299): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a4299),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a429c): { /* jmp 0x3a4304 */ if(rd(s,UINT32_C(0x3a429c),16)==0x9090){record_tick(s,UINT32_C(0x3a429c));record_tick(s,UINT32_C(0x3a429d));s->ip=UINT32_C(0x3a429e);return;}tick(s,UINT32_C(0x3a429c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a429e): { /* jmp 0x3a4304 */ if(rd(s,UINT32_C(0x3a429e),16)==0x9090){record_tick(s,UINT32_C(0x3a429e));record_tick(s,UINT32_C(0x3a429f));s->ip=UINT32_C(0x3a42a0);return;}tick(s,UINT32_C(0x3a429e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a42a0): { /* cmp word ptr [bp - 8], 3 */ tick(s,UINT32_C(0x3a42a0),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a42a4): { /* jne 0x3a4304 */ tick(s,UINT32_C(0x3a42a4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return;} }
case UINT32_C(0x3a42a6): { /* mov ax, word ptr [0xca8a] */ tick(s,UINT32_C(0x3a42a6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xca8a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a42a9): { /* jmp 0x3a42e0 */ if(rd(s,UINT32_C(0x3a42a9),16)==0x9090){record_tick(s,UINT32_C(0x3a42a9));record_tick(s,UINT32_C(0x3a42aa));s->ip=UINT32_C(0x3a42ab);return;}tick(s,UINT32_C(0x3a42a9),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a42e0))&65535u));return; }
case UINT32_C(0x3a42ab): { /* nop  */ tick(s,UINT32_C(0x3a42ab),1);  }
case UINT32_C(0x3a42ac): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a42ac),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a42af): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a42af),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a42b2): { /* jmp 0x3a4304 */ if(rd(s,UINT32_C(0x3a42b2),16)==0x9090){record_tick(s,UINT32_C(0x3a42b2));record_tick(s,UINT32_C(0x3a42b3));s->ip=UINT32_C(0x3a42b4);return;}tick(s,UINT32_C(0x3a42b2),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a42b4): { /* jmp 0x3a42f2 */ if(rd(s,UINT32_C(0x3a42b4),16)==0x9090){record_tick(s,UINT32_C(0x3a42b4));record_tick(s,UINT32_C(0x3a42b5));s->ip=UINT32_C(0x3a42b6);return;}tick(s,UINT32_C(0x3a42b4),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a42f2))&65535u));return; }
case UINT32_C(0x3a42b6): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a42b6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a42b9): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a42b9),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a42bc): { /* jmp 0x3a4304 */ if(rd(s,UINT32_C(0x3a42bc),16)==0x9090){record_tick(s,UINT32_C(0x3a42bc));record_tick(s,UINT32_C(0x3a42bd));s->ip=UINT32_C(0x3a42be);return;}tick(s,UINT32_C(0x3a42bc),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a42be): { /* jmp 0x3a42f2 */ if(rd(s,UINT32_C(0x3a42be),16)==0x9090){record_tick(s,UINT32_C(0x3a42be));record_tick(s,UINT32_C(0x3a42bf));s->ip=UINT32_C(0x3a42c0);return;}tick(s,UINT32_C(0x3a42be),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a42f2))&65535u));return; }
case UINT32_C(0x3a42c0): { /* test word ptr [bp + 8], 0xff00 */ tick(s,UINT32_C(0x3a42c0),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xff00),v=alu(s,4,a,b,16); }
case UINT32_C(0x3a42c5): { /* jne 0x3a42d0 */ tick(s,UINT32_C(0x3a42c5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a42d0))&65535u));return;} }
case UINT32_C(0x3a42c7): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a42c7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a42ca): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a42ca),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a42cd): { /* jmp 0x3a4304 */ if(rd(s,UINT32_C(0x3a42cd),16)==0x9090){record_tick(s,UINT32_C(0x3a42cd));record_tick(s,UINT32_C(0x3a42ce));s->ip=UINT32_C(0x3a42cf);return;}tick(s,UINT32_C(0x3a42cd),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a42cf): { /* nop  */ tick(s,UINT32_C(0x3a42cf),1);  }
case UINT32_C(0x3a42d0): { /* jmp 0x3a42f2 */ if(rd(s,UINT32_C(0x3a42d0),16)==0x9090){record_tick(s,UINT32_C(0x3a42d0));record_tick(s,UINT32_C(0x3a42d1));s->ip=UINT32_C(0x3a42d2);return;}tick(s,UINT32_C(0x3a42d0),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a42f2))&65535u));return; }
case UINT32_C(0x3a42d2): { /* mov ax, 0x12 */ tick(s,UINT32_C(0x3a42d2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x12)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a42d5): { /* lea bx, [0x39fd] */ tick(s,UINT32_C(0x3a42d5),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x39fd))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a42d9): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a42d9),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x42de),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a42de): { /* jmp 0x3a42f2 */ if(rd(s,UINT32_C(0x3a42de),16)==0x9090){record_tick(s,UINT32_C(0x3a42de));record_tick(s,UINT32_C(0x3a42df));s->ip=UINT32_C(0x3a42e0);return;}tick(s,UINT32_C(0x3a42de),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a42f2))&65535u));return; }
case UINT32_C(0x3a42e0): { /* cmp ax, 0x20 */ tick(s,UINT32_C(0x3a42e0),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a42e3): { /* je 0x3a42c0 */ tick(s,UINT32_C(0x3a42e3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a42c0))&65535u));return;} }
case UINT32_C(0x3a42e5): { /* ja 0x3a42d2 */ tick(s,UINT32_C(0x3a42e5),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3a42d2))&65535u));return;} }
case UINT32_C(0x3a42e7): { /* sub al, 0x14 */ tick(s,UINT32_C(0x3a42e7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a42e9): { /* je 0x3a42ac */ tick(s,UINT32_C(0x3a42e9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a42ac))&65535u));return;} }
case UINT32_C(0x3a42eb): { /* sub al, 4 */ tick(s,UINT32_C(0x3a42eb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a42ed): { /* je 0x3a42b6 */ tick(s,UINT32_C(0x3a42ed),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a42b6))&65535u));return;} }
case UINT32_C(0x3a42ef): { /* jmp 0x3a42d2 */ if(rd(s,UINT32_C(0x3a42ef),16)==0x9090){record_tick(s,UINT32_C(0x3a42ef));record_tick(s,UINT32_C(0x3a42f0));s->ip=UINT32_C(0x3a42f1);return;}tick(s,UINT32_C(0x3a42ef),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a42d2))&65535u));return; }
case UINT32_C(0x3a42f1): { /* nop  */ tick(s,UINT32_C(0x3a42f1),1);  }
case UINT32_C(0x3a42f2): { /* mov ax, 0x49 */ tick(s,UINT32_C(0x3a42f2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x49)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a42f5): { /* sub bx, bx */ tick(s,UINT32_C(0x3a42f5),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a42f7): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a42f7),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x42fc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a42fc): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a42fc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a42ff): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a42ff),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4302): { /* jmp 0x3a4304 */ if(rd(s,UINT32_C(0x3a4302),16)==0x9090){record_tick(s,UINT32_C(0x3a4302));record_tick(s,UINT32_C(0x3a4303));s->ip=UINT32_C(0x3a4304);return;}tick(s,UINT32_C(0x3a4302),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a4304): { /* leave  */ tick(s,UINT32_C(0x3a4304),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4305): { /* retf 4 */ tick(s,UINT32_C(0x3a4305),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3a4308): { /* enter 0x20, 0 */ tick(s,UINT32_C(0x3a4308),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-32); }
case UINT32_C(0x3a430c): { /* push si */ tick(s,UINT32_C(0x3a430c),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a430d): { /* mov word ptr [0xc836], 0x502 */ tick(s,UINT32_C(0x3a430d),6); wr(s,(sb(s,3)+((UINT32_C(0xffffc836))&65535u)),UINT32_C(0x502),16); }
case UINT32_C(0x3a4313): { /* mov word ptr [0xc838], 0x100 */ tick(s,UINT32_C(0x3a4313),6); wr(s,(sb(s,3)+((UINT32_C(0xffffc838))&65535u)),UINT32_C(0x100),16); }
case UINT32_C(0x3a4319): { /* mov word ptr [0x1e4e], 0 */ tick(s,UINT32_C(0x3a4319),6); wr(s,(sb(s,3)+((UINT32_C(0x1e4e))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3a431f): { /* mov word ptr [0x1e50], 0x100 */ tick(s,UINT32_C(0x3a431f),6); wr(s,(sb(s,3)+((UINT32_C(0x1e50))&65535u)),UINT32_C(0x100),16); }
case UINT32_C(0x3a4325): { /* mov byte ptr [0x3376], 0 */ tick(s,UINT32_C(0x3a4325),5); wr(s,(sb(s,3)+((UINT32_C(0x3376))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3a432a): { /* mov word ptr [0x25a2], 2 */ tick(s,UINT32_C(0x3a432a),6); wr(s,(sb(s,3)+((UINT32_C(0x25a2))&65535u)),UINT32_C(0x2),16); }
case UINT32_C(0x3a4330): { /* lcall 0x1d8, 0x2404 */ tick(s,UINT32_C(0x3a4330),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x2404);push(s,s->seg[CS],16);push(s,UINT32_C(0x4335),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a4335): { /* lcall 0x138, 0x1de */ tick(s,UINT32_C(0x3a4335),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x1de);push(s,s->seg[CS],16);push(s,UINT32_C(0x433a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a433a): { /* mov ax, 4 */ tick(s,UINT32_C(0x3a433a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a433d): { /* lcall 0x100, 0x4ca */ tick(s,UINT32_C(0x3a433d),5); uint32_t selector=UINT32_C(0x100),offset=UINT32_C(0x4ca);push(s,s->seg[CS],16);push(s,UINT32_C(0x4342),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a4342): { /* lcall 0x128, 0x1b4 */ tick(s,UINT32_C(0x3a4342),5); uint32_t selector=UINT32_C(0x128),offset=UINT32_C(0x1b4);push(s,s->seg[CS],16);push(s,UINT32_C(0x4347),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a4347): { /* mov ax, word ptr [0xcf80] */ tick(s,UINT32_C(0x3a4347),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xcf80))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a434a): { /* or ax, word ptr [0xcf7e] */ tick(s,UINT32_C(0x3a434a),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffcf7e))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a434e): { /* jne 0x3a4353 */ tick(s,UINT32_C(0x3a434e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a4353))&65535u));return;} }
case UINT32_C(0x3a4350): { /* jmp 0x3a4474 */ tick(s,UINT32_C(0x3a4350),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4474))&65535u));return; }
case UINT32_C(0x3a4353): { /* mov ax, word ptr [0x8d6] */ tick(s,UINT32_C(0x3a4353),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x8d6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4356): { /* mov dx, word ptr [0x8d8] */ tick(s,UINT32_C(0x3a4356),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x8d8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a435a): { /* cmp word ptr [0xcf7e], ax */ tick(s,UINT32_C(0x3a435a),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffcf7e))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a435e): { /* jne 0x3a436e */ tick(s,UINT32_C(0x3a435e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a436e))&65535u));return;} }
case UINT32_C(0x3a4360): { /* cmp word ptr [0xcf80], dx */ tick(s,UINT32_C(0x3a4360),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffcf80))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a4364): { /* jne 0x3a436e */ tick(s,UINT32_C(0x3a4364),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a436e))&65535u));return;} }
case UINT32_C(0x3a4366): { /* lcall 0x128, 0x1fe */ tick(s,UINT32_C(0x3a4366),5); uint32_t selector=UINT32_C(0x128),offset=UINT32_C(0x1fe);push(s,s->seg[CS],16);push(s,UINT32_C(0x436b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a436b): { /* jmp 0x3a4347 */ if(rd(s,UINT32_C(0x3a436b),16)==0x9090){record_tick(s,UINT32_C(0x3a436b));record_tick(s,UINT32_C(0x3a436c));s->ip=UINT32_C(0x3a436d);return;}tick(s,UINT32_C(0x3a436b),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a4347))&65535u));return; }
case UINT32_C(0x3a436d): { /* nop  */ tick(s,UINT32_C(0x3a436d),1);  }
case UINT32_C(0x3a436e): { /* lcall 0x118, 0xea */ tick(s,UINT32_C(0x3a436e),5); uint32_t selector=UINT32_C(0x118),offset=UINT32_C(0xea);push(s,s->seg[CS],16);push(s,UINT32_C(0x4373),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a4373): { /* lcall 0x118, 0xf2 */ tick(s,UINT32_C(0x3a4373),5); uint32_t selector=UINT32_C(0x118),offset=UINT32_C(0xf2);push(s,s->seg[CS],16);push(s,UINT32_C(0x4378),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a4378): { /* lcall 0x118, 0xfc */ tick(s,UINT32_C(0x3a4378),5); uint32_t selector=UINT32_C(0x118),offset=UINT32_C(0xfc);push(s,s->seg[CS],16);push(s,UINT32_C(0x437d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a437d): { /* lcall 0x118, 0x12 */ tick(s,UINT32_C(0x3a437d),5); uint32_t selector=UINT32_C(0x118),offset=UINT32_C(0x12);push(s,s->seg[CS],16);push(s,UINT32_C(0x4382),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a4382): { /* mov word ptr [0xc830], 4 */ tick(s,UINT32_C(0x3a4382),6); wr(s,(sb(s,3)+((UINT32_C(0xffffc830))&65535u)),UINT32_C(0x4),16); }
case UINT32_C(0x3a4388): { /* push cs */ tick(s,UINT32_C(0x3a4388),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a4389): { /* call 0x3a043c */ tick(s,UINT32_C(0x3a4389),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a043c))&65535u));push(s,UINT32_C(0x438c),16);s->ip=target;return; }
case UINT32_C(0x3a438c): { /* mov al, 1 */ tick(s,UINT32_C(0x3a438c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a438e): { /* push cs */ tick(s,UINT32_C(0x3a438e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a438f): { /* call 0x3a02e2 */ tick(s,UINT32_C(0x3a438f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a02e2))&65535u));push(s,UINT32_C(0x4392),16);s->ip=target;return; }
case UINT32_C(0x3a4392): { /* push cs */ tick(s,UINT32_C(0x3a4392),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a4393): { /* call 0x3a3ac2 */ tick(s,UINT32_C(0x3a4393),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a3ac2))&65535u));push(s,UINT32_C(0x4396),16);s->ip=target;return; }
case UINT32_C(0x3a4396): { /* or ax, ax */ tick(s,UINT32_C(0x3a4396),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4398): { /* jne 0x3a439e */ tick(s,UINT32_C(0x3a4398),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a439e))&65535u));return;} }
case UINT32_C(0x3a439a): { /* pop si */ tick(s,UINT32_C(0x3a439a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a439b): { /* leave  */ tick(s,UINT32_C(0x3a439b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a439c): { /* retf  */ tick(s,UINT32_C(0x3a439c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a439d): { /* nop  */ tick(s,UINT32_C(0x3a439d),1);  }
case UINT32_C(0x3a439e): { /* cmp word ptr [0x25c8], 1 */ tick(s,UINT32_C(0x3a439e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a43a3): { /* je 0x3a43a8 */ tick(s,UINT32_C(0x3a43a3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a43a8))&65535u));return;} }
case UINT32_C(0x3a43a5): { /* jmp 0x3a446c */ tick(s,UINT32_C(0x3a43a5),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a446c))&65535u));return; }
case UINT32_C(0x3a43a8): { /* lcall 0x150, 0x5ee */ tick(s,UINT32_C(0x3a43a8),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0x5ee);push(s,s->seg[CS],16);push(s,UINT32_C(0x43ad),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a43ad): { /* lcall 0x150, 0x62a */ tick(s,UINT32_C(0x3a43ad),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0x62a);push(s,s->seg[CS],16);push(s,UINT32_C(0x43b2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a43b2): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x3a43b2),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a43b5): { /* mov word ptr [bp - 0xe], dx */ tick(s,UINT32_C(0x3a43b5),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a43b8): { /* or dx, ax */ tick(s,UINT32_C(0x3a43b8),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a43ba): { /* jne 0x3a43bf */ tick(s,UINT32_C(0x3a43ba),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a43bf))&65535u));return;} }
case UINT32_C(0x3a43bc): { /* jmp 0x3a446c */ tick(s,UINT32_C(0x3a43bc),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a446c))&65535u));return; }
case UINT32_C(0x3a43bf): { /* mov cx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3a43bf),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a43c2): { /* mov bx, ax */ tick(s,UINT32_C(0x3a43c2),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a43c4): { /* mov es, cx */ tick(s,UINT32_C(0x3a43c4),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a43c6): { /* mov word ptr [bp - 0x14], bx */ tick(s,UINT32_C(0x3a43c6),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a43c9): { /* mov word ptr [bp - 0x12], es */ tick(s,UINT32_C(0x3a43c9),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3a43cc): { /* mov ax, word ptr es:[bx + 0x16] */ tick(s,UINT32_C(0x3a43cc),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a43d0): { /* or ax, word ptr es:[bx + 0x14] */ tick(s,UINT32_C(0x3a43d0),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a43d4): { /* jne 0x3a43d9 */ tick(s,UINT32_C(0x3a43d4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a43d9))&65535u));return;} }
case UINT32_C(0x3a43d6): { /* jmp 0x3a4463 */ tick(s,UINT32_C(0x3a43d6),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4463))&65535u));return; }
case UINT32_C(0x3a43d9): { /* mov ax, word ptr es:[bx + 0x14] */ tick(s,UINT32_C(0x3a43d9),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a43dd): { /* mov dx, word ptr es:[bx + 0x16] */ tick(s,UINT32_C(0x3a43dd),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a43e1): { /* mov word ptr [bp - 0x18], ax */ tick(s,UINT32_C(0x3a43e1),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a43e4): { /* mov word ptr [bp - 0x16], dx */ tick(s,UINT32_C(0x3a43e4),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a43e7): { /* sub ax, ax */ tick(s,UINT32_C(0x3a43e7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a43e9): { /* mov word ptr [bp - 0x1a], ax */ tick(s,UINT32_C(0x3a43e9),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a43ec): { /* mov word ptr [bp - 0x1c], ax */ tick(s,UINT32_C(0x3a43ec),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a43ef): { /* mov ax, dx */ tick(s,UINT32_C(0x3a43ef),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a43f1): { /* or ax, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x3a43f1),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a43f4): { /* je 0x3a441a */ tick(s,UINT32_C(0x3a43f4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a441a))&65535u));return;} }
case UINT32_C(0x3a43f6): { /* mov ax, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x3a43f6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a43f9): { /* mov word ptr [bp - 0x1c], ax */ tick(s,UINT32_C(0x3a43f9),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a43fc): { /* mov word ptr [bp - 0x1a], dx */ tick(s,UINT32_C(0x3a43fc),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a43ff): { /* mov word ptr [bp - 0x20], ax */ tick(s,UINT32_C(0x3a43ff),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a4402): { /* mov word ptr [bp - 0x1e], dx */ tick(s,UINT32_C(0x3a4402),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a4405): { /* mov es, dx */ tick(s,UINT32_C(0x3a4405),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a4407): { /* mov bx, ax */ tick(s,UINT32_C(0x3a4407),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4409): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3a4409),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a440d): { /* mov dx, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3a440d),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4411): { /* mov word ptr [bp - 0x18], ax */ tick(s,UINT32_C(0x3a4411),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a4414): { /* mov word ptr [bp - 0x16], dx */ tick(s,UINT32_C(0x3a4414),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a4417): { /* jmp 0x3a43ef */ if(rd(s,UINT32_C(0x3a4417),16)==0x9090){record_tick(s,UINT32_C(0x3a4417));record_tick(s,UINT32_C(0x3a4418));s->ip=UINT32_C(0x3a4419);return;}tick(s,UINT32_C(0x3a4417),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a43ef))&65535u));return; }
case UINT32_C(0x3a4419): { /* nop  */ tick(s,UINT32_C(0x3a4419),1);  }
case UINT32_C(0x3a441a): { /* mov ax, word ptr [bp - 0x1a] */ tick(s,UINT32_C(0x3a441a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a441d): { /* or ax, word ptr [bp - 0x1c] */ tick(s,UINT32_C(0x3a441d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4420): { /* je 0x3a4456 */ tick(s,UINT32_C(0x3a4420),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a4456))&65535u));return;} }
case UINT32_C(0x3a4422): { /* les bx, ptr [bp - 0x14] */ tick(s,UINT32_C(0x3a4422),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3a4425): { /* mov ax, word ptr es:[bx + 0x10] */ tick(s,UINT32_C(0x3a4425),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4429): { /* mov dx, word ptr es:[bx + 0x12] */ tick(s,UINT32_C(0x3a4429),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x12) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a442d): { /* mov cx, word ptr [bp - 0x1a] */ tick(s,UINT32_C(0x3a442d),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4430): { /* mov si, word ptr [bp - 0x1c] */ tick(s,UINT32_C(0x3a4430),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4433): { /* mov es, cx */ tick(s,UINT32_C(0x3a4433),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a4435): { /* mov word ptr [bp - 0x20], si */ tick(s,UINT32_C(0x3a4435),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a4438): { /* mov word ptr [bp - 0x1e], es */ tick(s,UINT32_C(0x3a4438),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3a443b): { /* mov word ptr es:[si + 4], ax */ tick(s,UINT32_C(0x3a443b),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a443f): { /* mov word ptr es:[si + 6], dx */ tick(s,UINT32_C(0x3a443f),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a4443): { /* les bx, ptr [bp - 0x14] */ tick(s,UINT32_C(0x3a4443),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3a4446): { /* mov ax, word ptr es:[bx + 0x14] */ tick(s,UINT32_C(0x3a4446),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a444a): { /* mov dx, word ptr es:[bx + 0x16] */ tick(s,UINT32_C(0x3a444a),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a444e): { /* mov word ptr es:[bx + 0x10], ax */ tick(s,UINT32_C(0x3a444e),4); wr(s,(sb(s,0)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a4452): { /* mov word ptr es:[bx + 0x12], dx */ tick(s,UINT32_C(0x3a4452),4); wr(s,(sb(s,0)+((UINT32_C(0x12) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a4456): { /* les bx, ptr [bp - 0x14] */ tick(s,UINT32_C(0x3a4456),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3a4459): { /* sub ax, ax */ tick(s,UINT32_C(0x3a4459),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a445b): { /* mov word ptr es:[bx + 0x16], ax */ tick(s,UINT32_C(0x3a445b),4); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a445f): { /* mov word ptr es:[bx + 0x14], ax */ tick(s,UINT32_C(0x3a445f),4); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a4463): { /* lcall 0x150, 0x5fe */ tick(s,UINT32_C(0x3a4463),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0x5fe);push(s,s->seg[CS],16);push(s,UINT32_C(0x4468),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a4468): { /* jmp 0x3a43ad */ tick(s,UINT32_C(0x3a4468),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a43ad))&65535u));return; }
case UINT32_C(0x3a446b): { /* nop  */ tick(s,UINT32_C(0x3a446b),1);  }
case UINT32_C(0x3a446c): { /* lcall 0x128, 0x1fe */ tick(s,UINT32_C(0x3a446c),5); uint32_t selector=UINT32_C(0x128),offset=UINT32_C(0x1fe);push(s,s->seg[CS],16);push(s,UINT32_C(0x4471),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a4471): { /* jmp 0x3a4347 */ tick(s,UINT32_C(0x3a4471),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4347))&65535u));return; }
case UINT32_C(0x3a4474): { /* lcall 0x1d8, 0x394 */ tick(s,UINT32_C(0x3a4474),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x394);push(s,s->seg[CS],16);push(s,UINT32_C(0x4479),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a4479): { /* cmp byte ptr [0x266a], 0 */ tick(s,UINT32_C(0x3a4479),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x266a))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a447e): { /* je 0x3a44ce */ tick(s,UINT32_C(0x3a447e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a44ce))&65535u));return;} }
case UINT32_C(0x3a4480): { /* cmp word ptr [0x25c8], 1 */ tick(s,UINT32_C(0x3a4480),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a4485): { /* je 0x3a4495 */ tick(s,UINT32_C(0x3a4485),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a4495))&65535u));return;} }
case UINT32_C(0x3a4487): { /* cmp word ptr [0x25c8], 4 */ tick(s,UINT32_C(0x3a4487),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a448c): { /* je 0x3a4495 */ tick(s,UINT32_C(0x3a448c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a4495))&65535u));return;} }
case UINT32_C(0x3a448e): { /* cmp word ptr [0x25c8], 3 */ tick(s,UINT32_C(0x3a448e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a4493): { /* jne 0x3a44ce */ tick(s,UINT32_C(0x3a4493),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a44ce))&65535u));return;} }
case UINT32_C(0x3a4495): { /* lcall 0x150, 0x5ee */ tick(s,UINT32_C(0x3a4495),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0x5ee);push(s,s->seg[CS],16);push(s,UINT32_C(0x449a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a449a): { /* lcall 0x150, 0x62a */ tick(s,UINT32_C(0x3a449a),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0x62a);push(s,s->seg[CS],16);push(s,UINT32_C(0x449f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a449f): { /* mov word ptr [bp - 0x20], ax */ tick(s,UINT32_C(0x3a449f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a44a2): { /* mov word ptr [bp - 0x1e], dx */ tick(s,UINT32_C(0x3a44a2),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a44a5): { /* or dx, ax */ tick(s,UINT32_C(0x3a44a5),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a44a7): { /* je 0x3a44cc */ tick(s,UINT32_C(0x3a44a7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a44cc))&65535u));return;} }
case UINT32_C(0x3a44a9): { /* sub ax, ax */ tick(s,UINT32_C(0x3a44a9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a44ab): { /* cdq  */ tick(s,UINT32_C(0x3a44ab),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a44ac): { /* lcall 0x150, 0x5de */ tick(s,UINT32_C(0x3a44ac),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0x5de);push(s,s->seg[CS],16);push(s,UINT32_C(0x44b1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a44b1): { /* push 1 */ tick(s,UINT32_C(0x3a44b1),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x3a44b3): { /* mov ax, word ptr [bp - 0x20] */ tick(s,UINT32_C(0x3a44b3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a44b6): { /* mov dx, word ptr [bp - 0x1e] */ tick(s,UINT32_C(0x3a44b6),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a44b9): { /* sub bl, bl */ tick(s,UINT32_C(0x3a44b9),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a44bb): { /* lcall 0x150, 0x922 */ tick(s,UINT32_C(0x3a44bb),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0x922);push(s,s->seg[CS],16);push(s,UINT32_C(0x44c0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a44c0): { /* lcall 0x1d8, 0x2406 */ tick(s,UINT32_C(0x3a44c0),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x2406);push(s,s->seg[CS],16);push(s,UINT32_C(0x44c5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a44c5): { /* lcall 0x150, 0x5fe */ tick(s,UINT32_C(0x3a44c5),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0x5fe);push(s,s->seg[CS],16);push(s,UINT32_C(0x44ca),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a44ca): { /* jmp 0x3a449a */ if(rd(s,UINT32_C(0x3a44ca),16)==0x9090){record_tick(s,UINT32_C(0x3a44ca));record_tick(s,UINT32_C(0x3a44cb));s->ip=UINT32_C(0x3a44cc);return;}tick(s,UINT32_C(0x3a44ca),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a449a))&65535u));return; }
case UINT32_C(0x3a44cc): { /* jmp 0x3a44d3 */ if(rd(s,UINT32_C(0x3a44cc),16)==0x9090){record_tick(s,UINT32_C(0x3a44cc));record_tick(s,UINT32_C(0x3a44cd));s->ip=UINT32_C(0x3a44ce);return;}tick(s,UINT32_C(0x3a44cc),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a44d3))&65535u));return; }
case UINT32_C(0x3a44ce): { /* lcall 0x1d8, 0x2406 */ tick(s,UINT32_C(0x3a44ce),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x2406);push(s,s->seg[CS],16);push(s,UINT32_C(0x44d3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a44d3): { /* lcall 0x138, 0x1de */ tick(s,UINT32_C(0x3a44d3),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x1de);push(s,s->seg[CS],16);push(s,UINT32_C(0x44d8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a44d8): { /* mov ax, 5 */ tick(s,UINT32_C(0x3a44d8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x5)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a44db): { /* lcall 0x100, 0x4ca */ tick(s,UINT32_C(0x3a44db),5); uint32_t selector=UINT32_C(0x100),offset=UINT32_C(0x4ca);push(s,s->seg[CS],16);push(s,UINT32_C(0x44e0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a44e0): { /* lcall 0x128, 0x1b4 */ tick(s,UINT32_C(0x3a44e0),5); uint32_t selector=UINT32_C(0x128),offset=UINT32_C(0x1b4);push(s,s->seg[CS],16);push(s,UINT32_C(0x44e5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a44e5): { /* cmp byte ptr [0x2585], 0 */ tick(s,UINT32_C(0x3a44e5),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2585))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a44ea): { /* je 0x3a44f1 */ tick(s,UINT32_C(0x3a44ea),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a44f1))&65535u));return;} }
case UINT32_C(0x3a44ec): { /* lcall 0x1e8, 0x2dc */ tick(s,UINT32_C(0x3a44ec),5); uint32_t selector=UINT32_C(0x1e8),offset=UINT32_C(0x2dc);push(s,s->seg[CS],16);push(s,UINT32_C(0x44f1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a44f1): { /* mov ax, word ptr [0xcf80] */ tick(s,UINT32_C(0x3a44f1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xcf80))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a44f4): { /* or ax, word ptr [0xcf7e] */ tick(s,UINT32_C(0x3a44f4),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffcf7e))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a44f8): { /* je 0x3a454c */ tick(s,UINT32_C(0x3a44f8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a454c))&65535u));return;} }
case UINT32_C(0x3a44fa): { /* mov ax, word ptr [0x8d6] */ tick(s,UINT32_C(0x3a44fa),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x8d6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a44fd): { /* mov dx, word ptr [0x8d8] */ tick(s,UINT32_C(0x3a44fd),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x8d8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4501): { /* cmp word ptr [0xcf7e], ax */ tick(s,UINT32_C(0x3a4501),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffcf7e))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a4505): { /* jne 0x3a4514 */ tick(s,UINT32_C(0x3a4505),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a4514))&65535u));return;} }
case UINT32_C(0x3a4507): { /* cmp word ptr [0xcf80], dx */ tick(s,UINT32_C(0x3a4507),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffcf80))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a450b): { /* jne 0x3a4514 */ tick(s,UINT32_C(0x3a450b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a4514))&65535u));return;} }
case UINT32_C(0x3a450d): { /* lcall 0x128, 0x1fe */ tick(s,UINT32_C(0x3a450d),5); uint32_t selector=UINT32_C(0x128),offset=UINT32_C(0x1fe);push(s,s->seg[CS],16);push(s,UINT32_C(0x4512),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a4512): { /* jmp 0x3a44f1 */ if(rd(s,UINT32_C(0x3a4512),16)==0x9090){record_tick(s,UINT32_C(0x3a4512));record_tick(s,UINT32_C(0x3a4513));s->ip=UINT32_C(0x3a4514);return;}tick(s,UINT32_C(0x3a4512),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a44f1))&65535u));return; }
case UINT32_C(0x3a4514): { /* lcall 0x118, 0xea */ tick(s,UINT32_C(0x3a4514),5); uint32_t selector=UINT32_C(0x118),offset=UINT32_C(0xea);push(s,s->seg[CS],16);push(s,UINT32_C(0x4519),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a4519): { /* lcall 0x118, 0xf2 */ tick(s,UINT32_C(0x3a4519),5); uint32_t selector=UINT32_C(0x118),offset=UINT32_C(0xf2);push(s,s->seg[CS],16);push(s,UINT32_C(0x451e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a451e): { /* lcall 0x118, 0xfc */ tick(s,UINT32_C(0x3a451e),5); uint32_t selector=UINT32_C(0x118),offset=UINT32_C(0xfc);push(s,s->seg[CS],16);push(s,UINT32_C(0x4523),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a4523): { /* lcall 0x118, 0x12 */ tick(s,UINT32_C(0x3a4523),5); uint32_t selector=UINT32_C(0x118),offset=UINT32_C(0x12);push(s,s->seg[CS],16);push(s,UINT32_C(0x4528),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a4528): { /* mov word ptr [0xc830], 5 */ tick(s,UINT32_C(0x3a4528),6); wr(s,(sb(s,3)+((UINT32_C(0xffffc830))&65535u)),UINT32_C(0x5),16); }
case UINT32_C(0x3a452e): { /* push cs */ tick(s,UINT32_C(0x3a452e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a452f): { /* call 0x3a043c */ tick(s,UINT32_C(0x3a452f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a043c))&65535u));push(s,UINT32_C(0x4532),16);s->ip=target;return; }
case UINT32_C(0x3a4532): { /* sub al, al */ tick(s,UINT32_C(0x3a4532),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a4534): { /* push cs */ tick(s,UINT32_C(0x3a4534),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a4535): { /* call 0x3a02e2 */ tick(s,UINT32_C(0x3a4535),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a02e2))&65535u));push(s,UINT32_C(0x4538),16);s->ip=target;return; }
case UINT32_C(0x3a4538): { /* push cs */ tick(s,UINT32_C(0x3a4538),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a4539): { /* call 0x3a1b02 */ tick(s,UINT32_C(0x3a4539),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a1b02))&65535u));push(s,UINT32_C(0x453c),16);s->ip=target;return; }
case UINT32_C(0x3a453c): { /* or ax, ax */ tick(s,UINT32_C(0x3a453c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a453e): { /* jne 0x3a4544 */ tick(s,UINT32_C(0x3a453e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a4544))&65535u));return;} }
case UINT32_C(0x3a4540): { /* pop si */ tick(s,UINT32_C(0x3a4540),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4541): { /* leave  */ tick(s,UINT32_C(0x3a4541),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4542): { /* retf  */ tick(s,UINT32_C(0x3a4542),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a4543): { /* nop  */ tick(s,UINT32_C(0x3a4543),1);  }
case UINT32_C(0x3a4544): { /* lcall 0x128, 0x1fe */ tick(s,UINT32_C(0x3a4544),5); uint32_t selector=UINT32_C(0x128),offset=UINT32_C(0x1fe);push(s,s->seg[CS],16);push(s,UINT32_C(0x4549),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a4549): { /* jmp 0x3a44f1 */ if(rd(s,UINT32_C(0x3a4549),16)==0x9090){record_tick(s,UINT32_C(0x3a4549));record_tick(s,UINT32_C(0x3a454a));s->ip=UINT32_C(0x3a454b);return;}tick(s,UINT32_C(0x3a4549),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a44f1))&65535u));return; }
case UINT32_C(0x3a454b): { /* nop  */ tick(s,UINT32_C(0x3a454b),1);  }
case UINT32_C(0x3a454c): { /* lcall 0x1d8, 0x394 */ tick(s,UINT32_C(0x3a454c),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x394);push(s,s->seg[CS],16);push(s,UINT32_C(0x4551),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a4551): { /* cmp byte ptr [0x266a], 0 */ tick(s,UINT32_C(0x3a4551),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x266a))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a4556): { /* je 0x3a45a6 */ tick(s,UINT32_C(0x3a4556),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a45a6))&65535u));return;} }
case UINT32_C(0x3a4558): { /* cmp word ptr [0x25c8], 1 */ tick(s,UINT32_C(0x3a4558),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a455d): { /* je 0x3a456d */ tick(s,UINT32_C(0x3a455d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a456d))&65535u));return;} }
case UINT32_C(0x3a455f): { /* cmp word ptr [0x25c8], 4 */ tick(s,UINT32_C(0x3a455f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a4564): { /* je 0x3a456d */ tick(s,UINT32_C(0x3a4564),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a456d))&65535u));return;} }
case UINT32_C(0x3a4566): { /* cmp word ptr [0x25c8], 3 */ tick(s,UINT32_C(0x3a4566),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a456b): { /* jne 0x3a45a6 */ tick(s,UINT32_C(0x3a456b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a45a6))&65535u));return;} }
case UINT32_C(0x3a456d): { /* lcall 0x150, 0x5ee */ tick(s,UINT32_C(0x3a456d),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0x5ee);push(s,s->seg[CS],16);push(s,UINT32_C(0x4572),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a4572): { /* lcall 0x150, 0x62a */ tick(s,UINT32_C(0x3a4572),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0x62a);push(s,s->seg[CS],16);push(s,UINT32_C(0x4577),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a4577): { /* mov word ptr [bp - 0x20], ax */ tick(s,UINT32_C(0x3a4577),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a457a): { /* mov word ptr [bp - 0x1e], dx */ tick(s,UINT32_C(0x3a457a),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a457d): { /* or dx, ax */ tick(s,UINT32_C(0x3a457d),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a457f): { /* je 0x3a45a4 */ tick(s,UINT32_C(0x3a457f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a45a4))&65535u));return;} }
case UINT32_C(0x3a4581): { /* sub ax, ax */ tick(s,UINT32_C(0x3a4581),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4583): { /* cdq  */ tick(s,UINT32_C(0x3a4583),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4584): { /* lcall 0x150, 0x5de */ tick(s,UINT32_C(0x3a4584),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0x5de);push(s,s->seg[CS],16);push(s,UINT32_C(0x4589),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a4589): { /* push 1 */ tick(s,UINT32_C(0x3a4589),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x3a458b): { /* mov ax, word ptr [bp - 0x20] */ tick(s,UINT32_C(0x3a458b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a458e): { /* mov dx, word ptr [bp - 0x1e] */ tick(s,UINT32_C(0x3a458e),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a4591): { /* sub bl, bl */ tick(s,UINT32_C(0x3a4591),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a4593): { /* lcall 0x150, 0x922 */ tick(s,UINT32_C(0x3a4593),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0x922);push(s,s->seg[CS],16);push(s,UINT32_C(0x4598),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a4598): { /* lcall 0x1d8, 0x2434 */ tick(s,UINT32_C(0x3a4598),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x2434);push(s,s->seg[CS],16);push(s,UINT32_C(0x459d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a459d): { /* lcall 0x150, 0x5fe */ tick(s,UINT32_C(0x3a459d),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0x5fe);push(s,s->seg[CS],16);push(s,UINT32_C(0x45a2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a45a2): { /* jmp 0x3a4572 */ if(rd(s,UINT32_C(0x3a45a2),16)==0x9090){record_tick(s,UINT32_C(0x3a45a2));record_tick(s,UINT32_C(0x3a45a3));s->ip=UINT32_C(0x3a45a4);return;}tick(s,UINT32_C(0x3a45a2),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a4572))&65535u));return; }
case UINT32_C(0x3a45a4): { /* jmp 0x3a45ab */ if(rd(s,UINT32_C(0x3a45a4),16)==0x9090){record_tick(s,UINT32_C(0x3a45a4));record_tick(s,UINT32_C(0x3a45a5));s->ip=UINT32_C(0x3a45a6);return;}tick(s,UINT32_C(0x3a45a4),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a45ab))&65535u));return; }
case UINT32_C(0x3a45a6): { /* lcall 0x1d8, 0x2434 */ tick(s,UINT32_C(0x3a45a6),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x2434);push(s,s->seg[CS],16);push(s,UINT32_C(0x45ab),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a45ab): { /* mov ax, 1 */ tick(s,UINT32_C(0x3a45ab),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a45ae): { /* pop si */ tick(s,UINT32_C(0x3a45ae),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a45af): { /* leave  */ tick(s,UINT32_C(0x3a45af),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a45b0): { /* retf  */ tick(s,UINT32_C(0x3a45b0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a45b1): { /* pop si */ tick(s,UINT32_C(0x3a45b1),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a45b2): { /* leave  */ tick(s,UINT32_C(0x3a45b2),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a45b3): { /* retf  */ tick(s,UINT32_C(0x3a45b3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a45b4): { /* push bp */ tick(s,UINT32_C(0x3a45b4),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a45b5): { /* mov bp, sp */ tick(s,UINT32_C(0x3a45b5),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a45b7): { /* push ax */ tick(s,UINT32_C(0x3a45b7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a45b8): { /* mov word ptr [0x3a16], ax */ tick(s,UINT32_C(0x3a45b8),3); wr(s,(sb(s,3)+((UINT32_C(0x3a16))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a45bb): { /* leave  */ tick(s,UINT32_C(0x3a45bb),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a45bc): { /* retf  */ tick(s,UINT32_C(0x3a45bc),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a45bd): { /* leave  */ tick(s,UINT32_C(0x3a45bd),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a45be): { /* retf  */ tick(s,UINT32_C(0x3a45be),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a45bf): { /* nop  */ tick(s,UINT32_C(0x3a45bf),1);  }
s->ip=UINT32_C(0x3a45c0);return;
default: fail(s,"untranslated instruction address"); }}
