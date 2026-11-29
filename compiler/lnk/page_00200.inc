static void page_200(CPU *s) { switch(s->ip) {
case UINT32_C(0x200000): { /* push bp */ tick(s,UINT32_C(0x200000),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200001): { /* mov bp, sp */ tick(s,UINT32_C(0x200001),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200003): { /* push bx */ tick(s,UINT32_C(0x200003),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200004): { /* mov ax, 1 */ tick(s,UINT32_C(0x200004),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200007): { /* leave  */ tick(s,UINT32_C(0x200007),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200008): { /* retf  */ tick(s,UINT32_C(0x200008),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x200009): { /* leave  */ tick(s,UINT32_C(0x200009),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20000a): { /* retf  */ tick(s,UINT32_C(0x20000a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x20000b): { /* nop  */ tick(s,UINT32_C(0x20000b),1);  }
case UINT32_C(0x20000c): { /* enter 4, 0 */ tick(s,UINT32_C(0x20000c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x200010): { /* push bx */ tick(s,UINT32_C(0x200010),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200011): { /* mov ax, word ptr [0x56] */ tick(s,UINT32_C(0x200011),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x56))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x200014);return;
case UINT32_C(0x200013): { /* add byte ptr [bp + di + 0x5816], cl */ tick(s,UINT32_C(0x200013),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x5816) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x5816) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x200017);return;
case UINT32_C(0x200014): { /* mov dx, word ptr [0x58] */ tick(s,UINT32_C(0x200014),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x58))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x200018);return;
case UINT32_C(0x200017): { /* add byte ptr [bx + di], bh */ tick(s,UINT32_C(0x200017),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x200019);return;
case UINT32_C(0x200018): { /* cmp word ptr [0x5c], dx */ tick(s,UINT32_C(0x200018),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x5c))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x20001c);return;
case UINT32_C(0x200019): { /* push ss */ tick(s,UINT32_C(0x200019),1); push(s,s->seg[2],16); }
case UINT32_C(0x20001a): { /* pop sp */ tick(s,UINT32_C(0x20001a),1); uint32_t v=pop(s,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20001b): { /* add byte ptr [bp + si + 0x5e], dh */ tick(s,UINT32_C(0x20001b),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x5e) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x5e) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x20001e);return;
case UINT32_C(0x20001c): { /* jb 0x20007c */ tick(s,UINT32_C(0x20001c),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x20007c))&65535u));return;} }
case UINT32_C(0x20001e): { /* ja 0x200026 */ tick(s,UINT32_C(0x20001e),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x200026))&65535u));return;} }
case UINT32_C(0x200020): { /* cmp word ptr [0x5a], ax */ tick(s,UINT32_C(0x200020),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x5a))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x200024): { /* jb 0x20007c */ tick(s,UINT32_C(0x200024),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x20007c))&65535u));return;} }
case UINT32_C(0x200026): { /* push bx */ tick(s,UINT32_C(0x200026),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200027): { /* push 0x1000 */ tick(s,UINT32_C(0x200027),3); push(s,UINT32_C(0x1000),16); }
case UINT32_C(0x20002a): { /* push 1 */ tick(s,UINT32_C(0x20002a),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x20002c): { /* push 0x451c */ tick(s,UINT32_C(0x20002c),3); push(s,UINT32_C(0x451c),16); }
case UINT32_C(0x20002f): { /* lcall 0x218, 0x986 */ tick(s,UINT32_C(0x20002f),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x986);push(s,s->seg[CS],16);push(s,UINT32_C(0x34),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200034): { /* add sp, 8 */ tick(s,UINT32_C(0x200034),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x200037);return;
case UINT32_C(0x200036): { /* or byte ptr [bp + di + 0x56], ah */ tick(s,UINT32_C(0x200036),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x56) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x56) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x20003a);return;
case UINT32_C(0x200037): { /* mov word ptr [0x56], ax */ tick(s,UINT32_C(0x200037),3); wr(s,(sb(s,3)+((UINT32_C(0x56))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20003a): { /* mov word ptr [0x58], 0 */ tick(s,UINT32_C(0x20003a),6); wr(s,(sb(s,3)+((UINT32_C(0x58))&65535u)),UINT32_C(0x0),16); }
s->ip=UINT32_C(0x200040);return;
case UINT32_C(0x20003f): { /* add byte ptr [bx + di + 0x58], ah */ tick(s,UINT32_C(0x20003f),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x58) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x58) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x200043);return;
case UINT32_C(0x200040): { /* mov ax, word ptr [0x58] */ tick(s,UINT32_C(0x200040),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x58))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200043): { /* or ax, word ptr [0x56] */ tick(s,UINT32_C(0x200043),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x56))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200047): { /* jne 0x20004e */ tick(s,UINT32_C(0x200047),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x20004e))&65535u));return;} }
case UINT32_C(0x200049): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x200049),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20004c): { /* leave  */ tick(s,UINT32_C(0x20004c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20004d): { /* retf  */ tick(s,UINT32_C(0x20004d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x20004e): { /* sub ax, ax */ tick(s,UINT32_C(0x20004e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200050): { /* mov word ptr [0x5c], ax */ tick(s,UINT32_C(0x200050),3); wr(s,(sb(s,3)+((UINT32_C(0x5c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200053): { /* mov word ptr [0x5a], ax */ tick(s,UINT32_C(0x200053),3); wr(s,(sb(s,3)+((UINT32_C(0x5a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200056): { /* mov ax, word ptr [0x4516] */ tick(s,UINT32_C(0x200056),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4516))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200059): { /* or ax, word ptr [0x4514] */ tick(s,UINT32_C(0x200059),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x4514))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20005d): { /* je 0x20006d */ tick(s,UINT32_C(0x20005d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x20006d))&65535u));return;} }
case UINT32_C(0x20005f): { /* mov ax, word ptr [0x4514] */ tick(s,UINT32_C(0x20005f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4514))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200062): { /* mov dx, word ptr [0x4516] */ tick(s,UINT32_C(0x200062),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4516))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200066): { /* mov word ptr [0x52], ax */ tick(s,UINT32_C(0x200066),3); wr(s,(sb(s,3)+((UINT32_C(0x52))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200069): { /* mov word ptr [0x54], dx */ tick(s,UINT32_C(0x200069),4); wr(s,(sb(s,3)+((UINT32_C(0x54))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20006d): { /* mov ax, word ptr [0x56] */ tick(s,UINT32_C(0x20006d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x56))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200070): { /* mov dx, word ptr [0x58] */ tick(s,UINT32_C(0x200070),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x58))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200074): { /* add word ptr [0x4514], ax */ tick(s,UINT32_C(0x200074),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4514))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x4514))&65535u)),v,16); }
case UINT32_C(0x200078): { /* adc word ptr [0x4516], dx */ tick(s,UINT32_C(0x200078),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4516))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x4516))&65535u)),v,16); }
case UINT32_C(0x20007c): { /* add word ptr [0x4518], 1 */ tick(s,UINT32_C(0x20007c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4518))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x4518))&65535u)),v,16); }
case UINT32_C(0x200081): { /* adc word ptr [0x451a], 0 */ tick(s,UINT32_C(0x200081),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x451a))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x451a))&65535u)),v,16); }
s->ip=UINT32_C(0x200086);return;
case UINT32_C(0x200082): { /* push ss */ tick(s,UINT32_C(0x200082),1); push(s,s->seg[2],16); }
case UINT32_C(0x200083): { /* sbb al, byte ptr [di] */ tick(s,UINT32_C(0x200083),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x200086): { /* mov ax, word ptr [0x5a] */ tick(s,UINT32_C(0x200086),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x5a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200089): { /* mov dx, word ptr [0x5c] */ tick(s,UINT32_C(0x200089),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x5c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20008d): { /* add word ptr [0x5a], 1 */ tick(s,UINT32_C(0x20008d),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x5a))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x5a))&65535u)),v,16); }
case UINT32_C(0x200092): { /* adc word ptr [0x5c], 0 */ tick(s,UINT32_C(0x200092),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x5c))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x5c))&65535u)),v,16); }
case UINT32_C(0x200097): { /* mov bx, ax */ tick(s,UINT32_C(0x200097),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200099): { /* mov al, byte ptr [bx + 0x451c] */ tick(s,UINT32_C(0x200099),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x451c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20009d): { /* sub ah, ah */ tick(s,UINT32_C(0x20009d),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x20009f): { /* leave  */ tick(s,UINT32_C(0x20009f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2000a0): { /* retf  */ tick(s,UINT32_C(0x2000a0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2000a1): { /* leave  */ tick(s,UINT32_C(0x2000a1),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2000a2): { /* retf  */ tick(s,UINT32_C(0x2000a2),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2000a3): { /* nop  */ tick(s,UINT32_C(0x2000a3),1);  }
case UINT32_C(0x2000a4): { /* enter 2, 0 */ tick(s,UINT32_C(0x2000a4),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x2000a8): { /* push bx */ tick(s,UINT32_C(0x2000a8),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2000a9): { /* mov word ptr [0xc792], bx */ tick(s,UINT32_C(0x2000a9),4); wr(s,(sb(s,3)+((UINT32_C(0xffffc792))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2000ad): { /* mov word ptr [0x52], 1 */ tick(s,UINT32_C(0x2000ad),6); wr(s,(sb(s,3)+((UINT32_C(0x52))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2000b3): { /* mov word ptr [0x54], 0 */ tick(s,UINT32_C(0x2000b3),6); wr(s,(sb(s,3)+((UINT32_C(0x54))&65535u)),UINT32_C(0x0),16); }
s->ip=UINT32_C(0x2000b9);return;
case UINT32_C(0x2000b7): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x2000b7),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x2000b9): { /* sub ax, ax */ tick(s,UINT32_C(0x2000b9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2000bb): { /* cdq  */ tick(s,UINT32_C(0x2000bb),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2000bc): { /* lcall 0x180, 2 */ tick(s,UINT32_C(0x2000bc),5); uint32_t selector=UINT32_C(0x180),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0xc1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2000c1): { /* inc ax */ tick(s,UINT32_C(0x2000c1),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2000c2): { /* jne 0x2000f2 */ tick(s,UINT32_C(0x2000c2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2000f2))&65535u));return;} }
case UINT32_C(0x2000c4): { /* mov al, byte ptr [0xccad] */ tick(s,UINT32_C(0x2000c4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xccad))&65535u)),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2000c7);return;
case UINT32_C(0x2000c6): { /* int3  */ tick(s,UINT32_C(0x2000c6),1); fail(s,"guest INT3"); }
case UINT32_C(0x2000c7): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x2000c7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2000ca): { /* mov al, byte ptr [0xccae] */ tick(s,UINT32_C(0x2000ca),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xccae))&65535u)),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2000cd);return;
case UINT32_C(0x2000cb): { /* scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x2000cb),1); stringop(s,4,8,0,3,16); }
case UINT32_C(0x2000cc): { /* int3  */ tick(s,UINT32_C(0x2000cc),1); fail(s,"guest INT3"); }
case UINT32_C(0x2000cd): { /* mov byte ptr [bp - 1], al */ tick(s,UINT32_C(0x2000cd),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
s->ip=UINT32_C(0x2000d0);return;
case UINT32_C(0x2000cf): { /* inc si */ tick(s,UINT32_C(0x2000cf),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2000d1);return;
case UINT32_C(0x2000d0): { /* mov byte ptr [0xccad], 0x3f */ tick(s,UINT32_C(0x2000d0),5); wr(s,(sb(s,3)+((UINT32_C(0xffffccad))&65535u)),UINT32_C(0x3f),8); }
s->ip=UINT32_C(0x2000d5);return;
case UINT32_C(0x2000d1): { /* push es */ tick(s,UINT32_C(0x2000d1),1); push(s,s->seg[0],16); }
case UINT32_C(0x2000d2): { /* lodsw ax, word ptr [si] */ tick(s,UINT32_C(0x2000d2),1); stringop(s,2,16,0,3,16); }
case UINT32_C(0x2000d3): { /* int3  */ tick(s,UINT32_C(0x2000d3),1); fail(s,"guest INT3"); }
case UINT32_C(0x2000d4): { /* aas  */ tick(s,UINT32_C(0x2000d4),1); fail(s,"unsupported aas"); }
case UINT32_C(0x2000d5): { /* mov byte ptr [0xccae], 0 */ tick(s,UINT32_C(0x2000d5),5); wr(s,(sb(s,3)+((UINT32_C(0xffffccae))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2000da): { /* mov ax, 0x20 */ tick(s,UINT32_C(0x2000da),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x20)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2000dd): { /* lea bx, [0x5e] */ tick(s,UINT32_C(0x2000dd),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x5e))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2000e1): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x2000e1),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0xe6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2000e2): { /* test byte ptr [bx + di], 0x60 */ tick(s,UINT32_C(0x2000e2),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x60),v=alu(s,4,a,b,8); }
case UINT32_C(0x2000e5): { /* add word ptr [bp + si - 0x1ba], cx */ tick(s,UINT32_C(0x2000e5),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffe46) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffe46) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x2000e9);return;
case UINT32_C(0x2000e6): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x2000e6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2000e9): { /* mov byte ptr [0xccad], al */ tick(s,UINT32_C(0x2000e9),3); wr(s,(sb(s,3)+((UINT32_C(0xccad))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2000ec): { /* mov al, byte ptr [bp - 1] */ tick(s,UINT32_C(0x2000ec),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2000ef): { /* mov byte ptr [0xccae], al */ tick(s,UINT32_C(0x2000ef),3); wr(s,(sb(s,3)+((UINT32_C(0xccae))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2000f2): { /* leave  */ tick(s,UINT32_C(0x2000f2),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2000f3): { /* retf  */ tick(s,UINT32_C(0x2000f3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2000f4): { /* enter 0x12, 0 */ tick(s,UINT32_C(0x2000f4),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-18); }
case UINT32_C(0x2000f8): { /* push bx */ tick(s,UINT32_C(0x2000f8),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2000f9): { /* push dx */ tick(s,UINT32_C(0x2000f9),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2000fa): { /* push ax */ tick(s,UINT32_C(0x2000fa),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2000fb): { /* push dx */ tick(s,UINT32_C(0x2000fb),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2000fc): { /* push ax */ tick(s,UINT32_C(0x2000fc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2000fd): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x2000fd),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x200100): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x200100),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x200103): { /* mov ax, bx */ tick(s,UINT32_C(0x200103),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200105): { /* lea bx, [0xcaa6] */ tick(s,UINT32_C(0x200105),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffcaa6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200109): { /* lcall 0x168, 0xe */ tick(s,UINT32_C(0x200109),5); uint32_t selector=UINT32_C(0x168),offset=UINT32_C(0xe);push(s,s->seg[CS],16);push(s,UINT32_C(0x10e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x20010e): { /* leave  */ tick(s,UINT32_C(0x20010e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20010f): { /* retf 6 */ tick(s,UINT32_C(0x20010f),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,6);return; }
case UINT32_C(0x200112): { /* leave  */ tick(s,UINT32_C(0x200112),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200113): { /* retf 6 */ tick(s,UINT32_C(0x200113),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,6);return; }
case UINT32_C(0x200116): { /* enter 0xe, 0 */ tick(s,UINT32_C(0x200116),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-14); }
case UINT32_C(0x20011a): { /* push dx */ tick(s,UINT32_C(0x20011a),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20011b): { /* push ax */ tick(s,UINT32_C(0x20011b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20011c): { /* push bx */ tick(s,UINT32_C(0x20011c),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20011d): { /* push di */ tick(s,UINT32_C(0x20011d),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20011e): { /* push si */ tick(s,UINT32_C(0x20011e),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20011f): { /* cmp word ptr [0x25a2], 2 */ tick(s,UINT32_C(0x20011f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25a2))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x200124): { /* jne 0x2001a2 */ tick(s,UINT32_C(0x200124),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2001a2))&65535u));return;} }
case UINT32_C(0x200126): { /* push 0 */ tick(s,UINT32_C(0x200126),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x200128): { /* push 0 */ tick(s,UINT32_C(0x200128),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x20012a): { /* push 0 */ tick(s,UINT32_C(0x20012a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x20012c): { /* push bx */ tick(s,UINT32_C(0x20012c),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20012d): { /* mov si, ax */ tick(s,UINT32_C(0x20012d),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20012f): { /* mov di, dx */ tick(s,UINT32_C(0x20012f),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200131): { /* mov word ptr [bp - 0xe], bx */ tick(s,UINT32_C(0x200131),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200134): { /* lcall 0x218, 0x1096 */ tick(s,UINT32_C(0x200134),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1096);push(s,s->seg[CS],16);push(s,UINT32_C(0x139),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200139): { /* add sp, 8 */ tick(s,UINT32_C(0x200139),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20013c): { /* cmp byte ptr [0x50], 0 */ tick(s,UINT32_C(0x20013c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x50))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x200141): { /* je 0x200184 */ tick(s,UINT32_C(0x200141),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x200184))&65535u));return;} }
case UINT32_C(0x200143): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x200143),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x200146): { /* push di */ tick(s,UINT32_C(0x200146),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200147): { /* push si */ tick(s,UINT32_C(0x200147),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200148): { /* push word ptr [bp - 0xe] */ tick(s,UINT32_C(0x200148),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x20014b): { /* lcall 0x218, 0x1096 */ tick(s,UINT32_C(0x20014b),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1096);push(s,s->seg[CS],16);push(s,UINT32_C(0x150),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200150): { /* add sp, 8 */ tick(s,UINT32_C(0x200150),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200153): { /* or ax, ax */ tick(s,UINT32_C(0x200153),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200155): { /* je 0x20015e */ tick(s,UINT32_C(0x200155),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x20015e))&65535u));return;} }
case UINT32_C(0x200157): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x200157),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20015a): { /* jmp 0x2002ca */ tick(s,UINT32_C(0x20015a),3); s->ip=(sb(s,CS)+((UINT32_C(0x2002ca))&65535u));return; }
case UINT32_C(0x20015d): { /* nop  */ tick(s,UINT32_C(0x20015d),1);  }
case UINT32_C(0x20015e): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x20015e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x200161): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x200161),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x200164): { /* mov ax, word ptr [0x551e] */ tick(s,UINT32_C(0x200164),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x551e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200167): { /* lea bx, [0x451c] */ tick(s,UINT32_C(0x200167),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x451c))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20016b): { /* mov dx, 0x1000 */ tick(s,UINT32_C(0x20016b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1000)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20016e): { /* lcall 0x168, 0x58c */ tick(s,UINT32_C(0x20016e),5); uint32_t selector=UINT32_C(0x168),offset=UINT32_C(0x58c);push(s,s->seg[CS],16);push(s,UINT32_C(0x173),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200173): { /* mov word ptr [0x56], ax */ tick(s,UINT32_C(0x200173),3); wr(s,(sb(s,3)+((UINT32_C(0x56))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200176): { /* mov word ptr [0x58], dx */ tick(s,UINT32_C(0x200176),4); wr(s,(sb(s,3)+((UINT32_C(0x58))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20017a): { /* sub ax, ax */ tick(s,UINT32_C(0x20017a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20017c): { /* mov word ptr [0x5c], ax */ tick(s,UINT32_C(0x20017c),3); wr(s,(sb(s,3)+((UINT32_C(0x5c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20017f): { /* mov word ptr [0x5a], ax */ tick(s,UINT32_C(0x20017f),3); wr(s,(sb(s,3)+((UINT32_C(0x5a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200182): { /* jmp 0x20019e */ if(rd(s,UINT32_C(0x200182),16)==0x9090){record_tick(s,UINT32_C(0x200182));record_tick(s,UINT32_C(0x200183));s->ip=UINT32_C(0x200184);return;}tick(s,UINT32_C(0x200182),2); s->ip=(sb(s,CS)+((UINT32_C(0x20019e))&65535u));return; }
case UINT32_C(0x200184): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x200184),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x200187): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x200187),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x20018a): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x20018a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x20018d): { /* push word ptr [bp - 0x14] */ tick(s,UINT32_C(0x20018d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x200190): { /* lcall 0x218, 0x1096 */ tick(s,UINT32_C(0x200190),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1096);push(s,s->seg[CS],16);push(s,UINT32_C(0x195),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200195): { /* add sp, 8 */ tick(s,UINT32_C(0x200195),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200198): { /* pop si */ tick(s,UINT32_C(0x200198),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200199): { /* pop di */ tick(s,UINT32_C(0x200199),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20019a): { /* leave  */ tick(s,UINT32_C(0x20019a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20019b): { /* retf 2 */ tick(s,UINT32_C(0x20019b),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,2);return; }
case UINT32_C(0x20019e): { /* jmp 0x2002b5 */ tick(s,UINT32_C(0x20019e),3); s->ip=(sb(s,CS)+((UINT32_C(0x2002b5))&65535u));return; }
case UINT32_C(0x2001a1): { /* nop  */ tick(s,UINT32_C(0x2001a1),1);  }
case UINT32_C(0x2001a2): { /* mov ax, word ptr [0x4514] */ tick(s,UINT32_C(0x2001a2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4514))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2001a5): { /* mov dx, word ptr [0x4516] */ tick(s,UINT32_C(0x2001a5),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4516))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2001a9): { /* cmp word ptr [bp - 0x10], dx */ tick(s,UINT32_C(0x2001a9),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2001ac): { /* jb 0x200202 */ tick(s,UINT32_C(0x2001ac),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x200202))&65535u));return;} }
case UINT32_C(0x2001ae): { /* ja 0x2001b5 */ tick(s,UINT32_C(0x2001ae),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2001b5))&65535u));return;} }
case UINT32_C(0x2001b0): { /* cmp word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x2001b0),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2001b3): { /* jbe 0x200202 */ tick(s,UINT32_C(0x2001b3),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x200202))&65535u));return;} }
case UINT32_C(0x2001b5): { /* push 0 */ tick(s,UINT32_C(0x2001b5),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2001b7): { /* push 0 */ tick(s,UINT32_C(0x2001b7),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2001b9): { /* push 0 */ tick(s,UINT32_C(0x2001b9),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2001bb): { /* push bx */ tick(s,UINT32_C(0x2001bb),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2001bc): { /* lcall 0x218, 0x1096 */ tick(s,UINT32_C(0x2001bc),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1096);push(s,s->seg[CS],16);push(s,UINT32_C(0x1c1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2001c1): { /* add sp, 8 */ tick(s,UINT32_C(0x2001c1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2001c4): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x2001c4),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2001c7): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x2001c7),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2001ca): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x2001ca),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2001cd): { /* push word ptr [bp - 0x14] */ tick(s,UINT32_C(0x2001cd),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2001d0): { /* lcall 0x218, 0x1096 */ tick(s,UINT32_C(0x2001d0),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1096);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2001d5): { /* add sp, 8 */ tick(s,UINT32_C(0x2001d5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2001d8): { /* or ax, ax */ tick(s,UINT32_C(0x2001d8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2001da): { /* je 0x2001e6 */ tick(s,UINT32_C(0x2001da),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2001e6))&65535u));return;} }
case UINT32_C(0x2001dc): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x2001dc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2001df): { /* pop si */ tick(s,UINT32_C(0x2001df),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2001e0): { /* pop di */ tick(s,UINT32_C(0x2001e0),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2001e1): { /* leave  */ tick(s,UINT32_C(0x2001e1),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2001e2): { /* retf 2 */ tick(s,UINT32_C(0x2001e2),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,2);return; }
case UINT32_C(0x2001e5): { /* nop  */ tick(s,UINT32_C(0x2001e5),1);  }
case UINT32_C(0x2001e6): { /* mov word ptr [0x5a], 0x1000 */ tick(s,UINT32_C(0x2001e6),6); wr(s,(sb(s,3)+((UINT32_C(0x5a))&65535u)),UINT32_C(0x1000),16); }
case UINT32_C(0x2001ec): { /* mov word ptr [0x5c], 0 */ tick(s,UINT32_C(0x2001ec),6); wr(s,(sb(s,3)+((UINT32_C(0x5c))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2001f2): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x2001f2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2001f5): { /* mov dx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x2001f5),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2001f8): { /* mov word ptr [0x4514], ax */ tick(s,UINT32_C(0x2001f8),3); wr(s,(sb(s,3)+((UINT32_C(0x4514))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2001fb): { /* mov word ptr [0x4516], dx */ tick(s,UINT32_C(0x2001fb),4); wr(s,(sb(s,3)+((UINT32_C(0x4516))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2001ff): { /* jmp 0x2002b5 */ tick(s,UINT32_C(0x2001ff),3); s->ip=(sb(s,CS)+((UINT32_C(0x2002b5))&65535u));return; }
case UINT32_C(0x200202): { /* mov ax, word ptr [0x52] */ tick(s,UINT32_C(0x200202),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x52))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200205): { /* mov dx, word ptr [0x54] */ tick(s,UINT32_C(0x200205),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x54))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200209): { /* cmp word ptr [bp - 0x10], dx */ tick(s,UINT32_C(0x200209),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x20020c): { /* jbe 0x200211 */ tick(s,UINT32_C(0x20020c),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x200211))&65535u));return;} }
case UINT32_C(0x20020e): { /* jmp 0x2002a0 */ tick(s,UINT32_C(0x20020e),3); s->ip=(sb(s,CS)+((UINT32_C(0x2002a0))&65535u));return; }
case UINT32_C(0x200211): { /* jb 0x20021b */ tick(s,UINT32_C(0x200211),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x20021b))&65535u));return;} }
case UINT32_C(0x200213): { /* cmp word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x200213),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x200216): { /* jb 0x20021b */ tick(s,UINT32_C(0x200216),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x20021b))&65535u));return;} }
case UINT32_C(0x200218): { /* jmp 0x2002a0 */ tick(s,UINT32_C(0x200218),3); s->ip=(sb(s,CS)+((UINT32_C(0x2002a0))&65535u));return; }
case UINT32_C(0x20021b): { /* push 0 */ tick(s,UINT32_C(0x20021b),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x20021d): { /* push 0 */ tick(s,UINT32_C(0x20021d),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x20021f): { /* push 0 */ tick(s,UINT32_C(0x20021f),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x200221): { /* push bx */ tick(s,UINT32_C(0x200221),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200222): { /* lcall 0x218, 0x1096 */ tick(s,UINT32_C(0x200222),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1096);push(s,s->seg[CS],16);push(s,UINT32_C(0x227),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200227): { /* add sp, 8 */ tick(s,UINT32_C(0x200227),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20022a): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x20022a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x20022d): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x20022d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x200230): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x200230),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x200233): { /* push word ptr [bp - 0x14] */ tick(s,UINT32_C(0x200233),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x200236): { /* lcall 0x218, 0x1096 */ tick(s,UINT32_C(0x200236),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1096);push(s,s->seg[CS],16);push(s,UINT32_C(0x23b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x20023b): { /* add sp, 8 */ tick(s,UINT32_C(0x20023b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20023e): { /* or ax, ax */ tick(s,UINT32_C(0x20023e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200240): { /* je 0x20024c */ tick(s,UINT32_C(0x200240),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x20024c))&65535u));return;} }
case UINT32_C(0x200242): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x200242),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200245): { /* pop si */ tick(s,UINT32_C(0x200245),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200246): { /* pop di */ tick(s,UINT32_C(0x200246),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200247): { /* leave  */ tick(s,UINT32_C(0x200247),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200248): { /* retf 2 */ tick(s,UINT32_C(0x200248),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,2);return; }
case UINT32_C(0x20024b): { /* nop  */ tick(s,UINT32_C(0x20024b),1);  }
case UINT32_C(0x20024c): { /* sub ax, ax */ tick(s,UINT32_C(0x20024c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20024e): { /* mov word ptr [0x5c], ax */ tick(s,UINT32_C(0x20024e),3); wr(s,(sb(s,3)+((UINT32_C(0x5c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200251): { /* mov word ptr [0x5a], ax */ tick(s,UINT32_C(0x200251),3); wr(s,(sb(s,3)+((UINT32_C(0x5a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200254): { /* push word ptr [bp - 0x14] */ tick(s,UINT32_C(0x200254),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x200257): { /* push 0x1000 */ tick(s,UINT32_C(0x200257),3); push(s,UINT32_C(0x1000),16); }
case UINT32_C(0x20025a): { /* push 1 */ tick(s,UINT32_C(0x20025a),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x20025c): { /* push 0x451c */ tick(s,UINT32_C(0x20025c),3); push(s,UINT32_C(0x451c),16); }
case UINT32_C(0x20025f): { /* lcall 0x218, 0x986 */ tick(s,UINT32_C(0x20025f),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x986);push(s,s->seg[CS],16);push(s,UINT32_C(0x264),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200264): { /* add sp, 8 */ tick(s,UINT32_C(0x200264),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200267): { /* mov word ptr [0x56], ax */ tick(s,UINT32_C(0x200267),3); wr(s,(sb(s,3)+((UINT32_C(0x56))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20026a): { /* mov word ptr [0x58], 0 */ tick(s,UINT32_C(0x20026a),6); wr(s,(sb(s,3)+((UINT32_C(0x58))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x200270): { /* mov ax, word ptr [0x58] */ tick(s,UINT32_C(0x200270),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x58))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200273): { /* or ax, word ptr [0x56] */ tick(s,UINT32_C(0x200273),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x56))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200277): { /* jne 0x200282 */ tick(s,UINT32_C(0x200277),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x200282))&65535u));return;} }
case UINT32_C(0x200279): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x200279),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20027c): { /* pop si */ tick(s,UINT32_C(0x20027c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20027d): { /* pop di */ tick(s,UINT32_C(0x20027d),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20027e): { /* leave  */ tick(s,UINT32_C(0x20027e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20027f): { /* retf 2 */ tick(s,UINT32_C(0x20027f),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,2);return; }
case UINT32_C(0x200282): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x200282),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200285): { /* mov dx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x200285),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200288): { /* mov word ptr [0x52], ax */ tick(s,UINT32_C(0x200288),3); wr(s,(sb(s,3)+((UINT32_C(0x52))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20028b): { /* mov word ptr [0x54], dx */ tick(s,UINT32_C(0x20028b),4); wr(s,(sb(s,3)+((UINT32_C(0x54))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20028f): { /* add ax, word ptr [0x56] */ tick(s,UINT32_C(0x20028f),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x56))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200293): { /* adc dx, word ptr [0x58] */ tick(s,UINT32_C(0x200293),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x58))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200297): { /* mov word ptr [0x4514], ax */ tick(s,UINT32_C(0x200297),3); wr(s,(sb(s,3)+((UINT32_C(0x4514))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20029a): { /* mov word ptr [0x4516], dx */ tick(s,UINT32_C(0x20029a),4); wr(s,(sb(s,3)+((UINT32_C(0x4516))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20029e): { /* jmp 0x2002b5 */ if(rd(s,UINT32_C(0x20029e),16)==0x9090){record_tick(s,UINT32_C(0x20029e));record_tick(s,UINT32_C(0x20029f));s->ip=UINT32_C(0x2002a0);return;}tick(s,UINT32_C(0x20029e),2); s->ip=(sb(s,CS)+((UINT32_C(0x2002b5))&65535u));return; }
case UINT32_C(0x2002a0): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x2002a0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2002a3): { /* mov dx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x2002a3),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2002a6): { /* sub ax, word ptr [0x52] */ tick(s,UINT32_C(0x2002a6),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x52))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2002aa): { /* sbb dx, word ptr [0x54] */ tick(s,UINT32_C(0x2002aa),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x54))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2002ae): { /* mov word ptr [0x5a], ax */ tick(s,UINT32_C(0x2002ae),3); wr(s,(sb(s,3)+((UINT32_C(0x5a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2002b1): { /* mov word ptr [0x5c], dx */ tick(s,UINT32_C(0x2002b1),4); wr(s,(sb(s,3)+((UINT32_C(0x5c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2002b5): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x2002b5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2002b8): { /* mov dx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x2002b8),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2002bb): { /* mov word ptr [0x4518], ax */ tick(s,UINT32_C(0x2002bb),3); wr(s,(sb(s,3)+((UINT32_C(0x4518))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2002be): { /* mov word ptr [0x451a], dx */ tick(s,UINT32_C(0x2002be),4); wr(s,(sb(s,3)+((UINT32_C(0x451a))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2002c2): { /* sub ax, ax */ tick(s,UINT32_C(0x2002c2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2002c4): { /* pop si */ tick(s,UINT32_C(0x2002c4),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2002c5): { /* pop di */ tick(s,UINT32_C(0x2002c5),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2002c6): { /* leave  */ tick(s,UINT32_C(0x2002c6),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2002c7): { /* retf 2 */ tick(s,UINT32_C(0x2002c7),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,2);return; }
case UINT32_C(0x2002ca): { /* pop si */ tick(s,UINT32_C(0x2002ca),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2002cb): { /* pop di */ tick(s,UINT32_C(0x2002cb),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2002cc): { /* leave  */ tick(s,UINT32_C(0x2002cc),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2002cd): { /* retf 2 */ tick(s,UINT32_C(0x2002cd),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,2);return; }
case UINT32_C(0x2002d0): { /* enter 0xd2, 0 */ tick(s,UINT32_C(0x2002d0),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-210); }
case UINT32_C(0x2002d4): { /* push bx */ tick(s,UINT32_C(0x2002d4),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2002d5): { /* push di */ tick(s,UINT32_C(0x2002d5),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2002d6): { /* push si */ tick(s,UINT32_C(0x2002d6),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2002d7): { /* push 0xccad */ tick(s,UINT32_C(0x2002d7),3); push(s,UINT32_C(0xccad),16); }
case UINT32_C(0x2002da): { /* push 0x82 */ tick(s,UINT32_C(0x2002da),3); push(s,UINT32_C(0x82),16); }
case UINT32_C(0x2002dd): { /* lea ax, [bp - 0xd0] */ tick(s,UINT32_C(0x2002dd),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff30) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2002e1): { /* push ax */ tick(s,UINT32_C(0x2002e1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2002e2): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x2002e2),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x2e7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2002e7): { /* add sp, 6 */ tick(s,UINT32_C(0x2002e7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2002ea): { /* mov ax, 0x2c */ tick(s,UINT32_C(0x2002ea),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2002ed): { /* lea bx, [bp - 0xd0] */ tick(s,UINT32_C(0x2002ed),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff30) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2002f1): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x2002f1),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x2f6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2002f6): { /* push 0xb7 */ tick(s,UINT32_C(0x2002f6),3); push(s,UINT32_C(0xb7),16); }
case UINT32_C(0x2002f9): { /* lea ax, [bp - 0xd0] */ tick(s,UINT32_C(0x2002f9),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff30) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2002fd): { /* push ax */ tick(s,UINT32_C(0x2002fd),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2002fe): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x2002fe),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x303),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200303): { /* add sp, 4 */ tick(s,UINT32_C(0x200303),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200306): { /* mov ax, 0x2c */ tick(s,UINT32_C(0x200306),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200309): { /* lea bx, [bp - 0xd0] */ tick(s,UINT32_C(0x200309),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff30) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20030d): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x20030d),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x312),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200312): { /* push 0xc794 */ tick(s,UINT32_C(0x200312),3); push(s,UINT32_C(0xc794),16); }
case UINT32_C(0x200315): { /* push 0xc6 */ tick(s,UINT32_C(0x200315),3); push(s,UINT32_C(0xc6),16); }
case UINT32_C(0x200318): { /* lea ax, [bp - 0xd0] */ tick(s,UINT32_C(0x200318),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff30) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20031c): { /* push ax */ tick(s,UINT32_C(0x20031c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20031d): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x20031d),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x322),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200322): { /* add sp, 6 */ tick(s,UINT32_C(0x200322),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200325): { /* mov ax, 0x2c */ tick(s,UINT32_C(0x200325),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200328): { /* lea bx, [bp - 0xd0] */ tick(s,UINT32_C(0x200328),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff30) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20032c): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x20032c),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x331),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200331): { /* lea bx, [bp - 0x50] */ tick(s,UINT32_C(0x200331),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffb0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200334): { /* lcall 0x180, 0x2250 */ tick(s,UINT32_C(0x200334),5); uint32_t selector=UINT32_C(0x180),offset=UINT32_C(0x2250);push(s,s->seg[CS],16);push(s,UINT32_C(0x339),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200339): { /* lea ax, [bp - 0x50] */ tick(s,UINT32_C(0x200339),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffb0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20033c): { /* push ax */ tick(s,UINT32_C(0x20033c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20033d): { /* push 0xcb */ tick(s,UINT32_C(0x20033d),3); push(s,UINT32_C(0xcb),16); }
case UINT32_C(0x200340): { /* lea ax, [bp - 0xd0] */ tick(s,UINT32_C(0x200340),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff30) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200344): { /* push ax */ tick(s,UINT32_C(0x200344),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200345): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x200345),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x34a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x20034a): { /* add sp, 6 */ tick(s,UINT32_C(0x20034a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20034d): { /* mov ax, 0x2c */ tick(s,UINT32_C(0x20034d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200350): { /* lea bx, [bp - 0xd0] */ tick(s,UINT32_C(0x200350),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff30) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200354): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x200354),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x359),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200359): { /* push 0xcf */ tick(s,UINT32_C(0x200359),3); push(s,UINT32_C(0xcf),16); }
case UINT32_C(0x20035c): { /* lea ax, [bp - 0xd0] */ tick(s,UINT32_C(0x20035c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff30) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200360): { /* push ax */ tick(s,UINT32_C(0x200360),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200361): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x200361),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x366),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200366): { /* add sp, 4 */ tick(s,UINT32_C(0x200366),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200369): { /* mov ax, 0x2c */ tick(s,UINT32_C(0x200369),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20036c): { /* lea bx, [bp - 0xd0] */ tick(s,UINT32_C(0x20036c),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff30) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200370): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x200370),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x375),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200375): { /* mov si, 0x14 */ tick(s,UINT32_C(0x200375),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x14)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200378): { /* sub di, di */ tick(s,UINT32_C(0x200378),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20037a): { /* mov ax, word ptr [0xcaa0] */ tick(s,UINT32_C(0x20037a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xcaa0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20037d): { /* mov dx, word ptr [0xcaa2] */ tick(s,UINT32_C(0x20037d),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffcaa2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200381): { /* mov word ptr [0xc83a], ax */ tick(s,UINT32_C(0x200381),3); wr(s,(sb(s,3)+((UINT32_C(0xc83a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200384): { /* mov word ptr [0xc83c], dx */ tick(s,UINT32_C(0x200384),4); wr(s,(sb(s,3)+((UINT32_C(0xffffc83c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200388): { /* jmp 0x20038e */ if(rd(s,UINT32_C(0x200388),16)==0x9090){record_tick(s,UINT32_C(0x200388));record_tick(s,UINT32_C(0x200389));s->ip=UINT32_C(0x20038a);return;}tick(s,UINT32_C(0x200388),2); s->ip=(sb(s,CS)+((UINT32_C(0x20038e))&65535u));return; }
case UINT32_C(0x20038a): { /* inc word ptr [0xc83a] */ tick(s,UINT32_C(0x20038a),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v,16); }
case UINT32_C(0x20038e): { /* mov ax, word ptr [0xcf02] */ tick(s,UINT32_C(0x20038e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xcf02))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200391): { /* mov dx, word ptr [0xcf04] */ tick(s,UINT32_C(0x200391),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffcf04))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200395): { /* cmp word ptr [0xc83a], ax */ tick(s,UINT32_C(0x200395),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x200399): { /* jne 0x2003a1 */ tick(s,UINT32_C(0x200399),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2003a1))&65535u));return;} }
case UINT32_C(0x20039b): { /* cmp word ptr [0xc83c], dx */ tick(s,UINT32_C(0x20039b),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc83c))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x20039f): { /* je 0x2003e6 */ tick(s,UINT32_C(0x20039f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2003e6))&65535u));return;} }
case UINT32_C(0x2003a1): { /* mov ax, si */ tick(s,UINT32_C(0x2003a1),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2003a3): { /* dec si */ tick(s,UINT32_C(0x2003a3),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2003a4): { /* or ax, ax */ tick(s,UINT32_C(0x2003a4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2003a6): { /* jne 0x2003be */ tick(s,UINT32_C(0x2003a6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2003be))&65535u));return;} }
case UINT32_C(0x2003a8): { /* mov byte ptr [bp + di - 0xd0], 0 */ tick(s,UINT32_C(0x2003a8),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff30) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2003ad): { /* mov ax, 0x2c */ tick(s,UINT32_C(0x2003ad),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2003b0): { /* lea bx, [bp - 0xd0] */ tick(s,UINT32_C(0x2003b0),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff30) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2003b4): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x2003b4),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x3b9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2003b9): { /* mov si, 0x13 */ tick(s,UINT32_C(0x2003b9),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x13)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2003bc): { /* sub di, di */ tick(s,UINT32_C(0x2003bc),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2003be): { /* les bx, ptr [0xc83a] */ tick(s,UINT32_C(0x2003be),4); uint32_t a=(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2003c2): { /* mov bl, byte ptr es:[bx] */ tick(s,UINT32_C(0x2003c2),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2003c5): { /* mov ax, bx */ tick(s,UINT32_C(0x2003c5),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2003c7): { /* shr bl, 4 */ tick(s,UINT32_C(0x2003c7),3); uint32_t v=shift(s,1,((s->r[3] >> 0) & UINT32_C(0xff)),UINT32_C(0x4),8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2003ca): { /* sub bh, bh */ tick(s,UINT32_C(0x2003ca),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2003cc): { /* mov cl, byte ptr [bx + 0x2676] */ tick(s,UINT32_C(0x2003cc),4); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2676) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2003d0): { /* mov byte ptr [bp + di - 0xd0], cl */ tick(s,UINT32_C(0x2003d0),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff30) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2003d4): { /* mov bl, al */ tick(s,UINT32_C(0x2003d4),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2003d6): { /* and bx, 0xf */ tick(s,UINT32_C(0x2003d6),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,4,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2003d9): { /* mov al, byte ptr [bx + 0x2676] */ tick(s,UINT32_C(0x2003d9),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2676) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2003dd): { /* inc di */ tick(s,UINT32_C(0x2003dd),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2003de): { /* mov byte ptr [bp + di - 0xd0], al */ tick(s,UINT32_C(0x2003de),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff30) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2003e2): { /* inc di */ tick(s,UINT32_C(0x2003e2),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2003e3): { /* jmp 0x20038a */ if(rd(s,UINT32_C(0x2003e3),16)==0x9090){record_tick(s,UINT32_C(0x2003e3));record_tick(s,UINT32_C(0x2003e4));s->ip=UINT32_C(0x2003e5);return;}tick(s,UINT32_C(0x2003e3),2); s->ip=(sb(s,CS)+((UINT32_C(0x20038a))&65535u));return; }
case UINT32_C(0x2003e5): { /* nop  */ tick(s,UINT32_C(0x2003e5),1);  }
case UINT32_C(0x2003e6): { /* or di, di */ tick(s,UINT32_C(0x2003e6),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2003e8): { /* je 0x2003fb */ tick(s,UINT32_C(0x2003e8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2003fb))&65535u));return;} }
case UINT32_C(0x2003ea): { /* mov byte ptr [bp + di - 0xd0], 0 */ tick(s,UINT32_C(0x2003ea),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff30) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2003ef): { /* mov ax, 0x2c */ tick(s,UINT32_C(0x2003ef),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2003f2): { /* lea bx, [bp - 0xd0] */ tick(s,UINT32_C(0x2003f2),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff30) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2003f6): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x2003f6),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x3fb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2003fb): { /* push 0xe2 */ tick(s,UINT32_C(0x2003fb),3); push(s,UINT32_C(0xe2),16); }
case UINT32_C(0x2003fe): { /* lea ax, [bp - 0xd0] */ tick(s,UINT32_C(0x2003fe),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff30) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200402): { /* push ax */ tick(s,UINT32_C(0x200402),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200403): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x200403),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x408),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200408): { /* add sp, 4 */ tick(s,UINT32_C(0x200408),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20040b): { /* mov ax, 0x2c */ tick(s,UINT32_C(0x20040b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20040e): { /* lea bx, [bp - 0xd0] */ tick(s,UINT32_C(0x20040e),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff30) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200412): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x200412),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x417),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200417): { /* sub ax, ax */ tick(s,UINT32_C(0x200417),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200419): { /* sub bx, bx */ tick(s,UINT32_C(0x200419),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20041b): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x20041b),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x420),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200420): { /* pop si */ tick(s,UINT32_C(0x200420),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200421): { /* pop di */ tick(s,UINT32_C(0x200421),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200422): { /* leave  */ tick(s,UINT32_C(0x200422),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200423): { /* retf  */ tick(s,UINT32_C(0x200423),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x200424): { /* push si */ tick(s,UINT32_C(0x200424),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200425): { /* cmp byte ptr [0x3376], 0 */ tick(s,UINT32_C(0x200425),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3376))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20042a): { /* je 0x200438 */ tick(s,UINT32_C(0x20042a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x200438))&65535u));return;} }
case UINT32_C(0x20042c): { /* mov si, word ptr [0xcf02] */ tick(s,UINT32_C(0x20042c),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffcf02))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200430): { /* sub si, word ptr [0xcaa0] */ tick(s,UINT32_C(0x200430),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffcaa0))&65535u)),16),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200434): { /* add word ptr [0x2668], si */ tick(s,UINT32_C(0x200434),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2668))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x2668))&65535u)),v,16); }
case UINT32_C(0x200438): { /* mov ax, 1 */ tick(s,UINT32_C(0x200438),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20043b): { /* pop si */ tick(s,UINT32_C(0x20043b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20043c): { /* retf  */ tick(s,UINT32_C(0x20043c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x20043d): { /* pop si */ tick(s,UINT32_C(0x20043d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20043e): { /* retf  */ tick(s,UINT32_C(0x20043e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x20043f): { /* nop  */ tick(s,UINT32_C(0x20043f),1);  }
case UINT32_C(0x200440): { /* push bp */ tick(s,UINT32_C(0x200440),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200441): { /* mov bp, sp */ tick(s,UINT32_C(0x200441),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200443): { /* push ax */ tick(s,UINT32_C(0x200443),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200444): { /* push bx */ tick(s,UINT32_C(0x200444),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200445): { /* push di */ tick(s,UINT32_C(0x200445),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200446): { /* push si */ tick(s,UINT32_C(0x200446),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200447): { /* mov di, ax */ tick(s,UINT32_C(0x200447),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200449): { /* sub ax, ax */ tick(s,UINT32_C(0x200449),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20044b): { /* mov word ptr [di + 2], ax */ tick(s,UINT32_C(0x20044b),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20044e): { /* mov word ptr [di], ax */ tick(s,UINT32_C(0x20044e),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200450): { /* sub si, si */ tick(s,UINT32_C(0x200450),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200452): { /* mov es, word ptr [0x43f0] */ tick(s,UINT32_C(0x200452),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43f0))&65535u)),16)); }
case UINT32_C(0x200456): { /* cmp word ptr es:[0], 1 */ tick(s,UINT32_C(0x200456),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x20045c): { /* jne 0x2004a2 */ tick(s,UINT32_C(0x20045c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2004a2))&65535u));return;} }
case UINT32_C(0x20045e): { /* mov es, word ptr [0x43f2] */ tick(s,UINT32_C(0x20045e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43f2))&65535u)),16)); }
case UINT32_C(0x200462): { /* mov ax, word ptr es:[0x40] */ tick(s,UINT32_C(0x200462),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200466): { /* mov dx, word ptr es:[0x42] */ tick(s,UINT32_C(0x200466),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x42))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20046b): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x20046b),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20046d): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x20046d),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200470): { /* cmp word ptr [0xc888], 1 */ tick(s,UINT32_C(0x200470),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc888))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x200475): { /* jle 0x20047a */ tick(s,UINT32_C(0x200475),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x20047a))&65535u));return;} }
case UINT32_C(0x200477): { /* mov si, 1 */ tick(s,UINT32_C(0x200477),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20047a): { /* mov ax, word ptr [0xcae8] */ tick(s,UINT32_C(0x20047a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xcae8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20047d): { /* sub ax, si */ tick(s,UINT32_C(0x20047d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20047f): { /* cmp ax, 2 */ tick(s,UINT32_C(0x20047f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x200482): { /* jle 0x200495 */ tick(s,UINT32_C(0x200482),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x200495))&65535u));return;} }
case UINT32_C(0x200484): { /* mov ax, word ptr es:[0x44] */ tick(s,UINT32_C(0x200484),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x44))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200488): { /* mov dx, word ptr es:[0x46] */ tick(s,UINT32_C(0x200488),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x46))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20048d): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x20048d),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200490): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x200490),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200492): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x200492),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200495): { /* mov ax, word ptr es:[0x3c] */ tick(s,UINT32_C(0x200495),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200499): { /* pop si */ tick(s,UINT32_C(0x200499),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20049a): { /* pop di */ tick(s,UINT32_C(0x20049a),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20049b): { /* leave  */ tick(s,UINT32_C(0x20049b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20049c): { /* retf  */ tick(s,UINT32_C(0x20049c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x20049d): { /* pop si */ tick(s,UINT32_C(0x20049d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20049e): { /* pop di */ tick(s,UINT32_C(0x20049e),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20049f): { /* leave  */ tick(s,UINT32_C(0x20049f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2004a0): { /* retf  */ tick(s,UINT32_C(0x2004a0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2004a1): { /* nop  */ tick(s,UINT32_C(0x2004a1),1);  }
case UINT32_C(0x2004a2): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x2004a2),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2004a5): { /* mov word ptr [bx + 2], ax */ tick(s,UINT32_C(0x2004a5),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2004a8): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x2004a8),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2004aa): { /* mov es, word ptr [0x43f2] */ tick(s,UINT32_C(0x2004aa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43f2))&65535u)),16)); }
case UINT32_C(0x2004ae): { /* mov ax, word ptr es:[0x3c] */ tick(s,UINT32_C(0x2004ae),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2004b2): { /* mov dx, word ptr es:[0x3e] */ tick(s,UINT32_C(0x2004b2),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2004b7): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x2004b7),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2004ba): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x2004ba),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2004bc): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x2004bc),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2004bf): { /* sub ax, ax */ tick(s,UINT32_C(0x2004bf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2004c1): { /* pop si */ tick(s,UINT32_C(0x2004c1),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2004c2): { /* pop di */ tick(s,UINT32_C(0x2004c2),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2004c3): { /* leave  */ tick(s,UINT32_C(0x2004c3),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2004c4): { /* retf  */ tick(s,UINT32_C(0x2004c4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2004c5): { /* pop si */ tick(s,UINT32_C(0x2004c5),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2004c6): { /* pop di */ tick(s,UINT32_C(0x2004c6),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2004c7): { /* leave  */ tick(s,UINT32_C(0x2004c7),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2004c8): { /* retf  */ tick(s,UINT32_C(0x2004c8),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2004c9): { /* nop  */ tick(s,UINT32_C(0x2004c9),1);  }
case UINT32_C(0x2004ca): { /* push bp */ tick(s,UINT32_C(0x2004ca),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2004cb): { /* mov bp, sp */ tick(s,UINT32_C(0x2004cb),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2004cd): { /* push ax */ tick(s,UINT32_C(0x2004cd),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2004ce): { /* mov byte ptr [0x1e4a], 0 */ tick(s,UINT32_C(0x2004ce),5); wr(s,(sb(s,3)+((UINT32_C(0x1e4a))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2004d3): { /* sub cx, cx */ tick(s,UINT32_C(0x2004d3),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2004d5): { /* mov word ptr [0xc848], cx */ tick(s,UINT32_C(0x2004d5),4); wr(s,(sb(s,3)+((UINT32_C(0xffffc848))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2004d9): { /* mov word ptr [0xc846], cx */ tick(s,UINT32_C(0x2004d9),4); wr(s,(sb(s,3)+((UINT32_C(0xffffc846))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2004dd): { /* mov word ptr [0x551e], ax */ tick(s,UINT32_C(0x2004dd),3); wr(s,(sb(s,3)+((UINT32_C(0x551e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2004e0): { /* sub ax, ax */ tick(s,UINT32_C(0x2004e0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2004e2): { /* mov word ptr [0x58], ax */ tick(s,UINT32_C(0x2004e2),3); wr(s,(sb(s,3)+((UINT32_C(0x58))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2004e5): { /* mov word ptr [0x56], ax */ tick(s,UINT32_C(0x2004e5),3); wr(s,(sb(s,3)+((UINT32_C(0x56))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2004e8): { /* mov word ptr [0x5c], ax */ tick(s,UINT32_C(0x2004e8),3); wr(s,(sb(s,3)+((UINT32_C(0x5c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2004eb): { /* mov word ptr [0x5a], ax */ tick(s,UINT32_C(0x2004eb),3); wr(s,(sb(s,3)+((UINT32_C(0x5a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2004ee): { /* mov word ptr [0x4516], ax */ tick(s,UINT32_C(0x2004ee),3); wr(s,(sb(s,3)+((UINT32_C(0x4516))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2004f1): { /* mov word ptr [0x4514], ax */ tick(s,UINT32_C(0x2004f1),3); wr(s,(sb(s,3)+((UINT32_C(0x4514))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2004f4): { /* mov word ptr [0x54], ax */ tick(s,UINT32_C(0x2004f4),3); wr(s,(sb(s,3)+((UINT32_C(0x54))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2004f7): { /* mov word ptr [0x52], ax */ tick(s,UINT32_C(0x2004f7),3); wr(s,(sb(s,3)+((UINT32_C(0x52))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2004fa): { /* mov word ptr [0x451a], ax */ tick(s,UINT32_C(0x2004fa),3); wr(s,(sb(s,3)+((UINT32_C(0x451a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2004fd): { /* mov word ptr [0x4518], ax */ tick(s,UINT32_C(0x2004fd),3); wr(s,(sb(s,3)+((UINT32_C(0x4518))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200500): { /* leave  */ tick(s,UINT32_C(0x200500),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200501): { /* retf  */ tick(s,UINT32_C(0x200501),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x200502): { /* enter 4, 0 */ tick(s,UINT32_C(0x200502),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x200506): { /* push bx */ tick(s,UINT32_C(0x200506),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200507): { /* mov ax, word ptr [0x56] */ tick(s,UINT32_C(0x200507),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x56))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20050a): { /* mov dx, word ptr [0x58] */ tick(s,UINT32_C(0x20050a),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x58))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20050e): { /* cmp word ptr [0x5c], dx */ tick(s,UINT32_C(0x20050e),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x5c))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x200512): { /* jb 0x200548 */ tick(s,UINT32_C(0x200512),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x200548))&65535u));return;} }
case UINT32_C(0x200514): { /* ja 0x20051c */ tick(s,UINT32_C(0x200514),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x20051c))&65535u));return;} }
case UINT32_C(0x200516): { /* cmp word ptr [0x5a], ax */ tick(s,UINT32_C(0x200516),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x5a))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x20051a): { /* jb 0x200548 */ tick(s,UINT32_C(0x20051a),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x200548))&65535u));return;} }
case UINT32_C(0x20051c): { /* mov ax, word ptr [0x551e] */ tick(s,UINT32_C(0x20051c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x551e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20051f): { /* lea bx, [0x451c] */ tick(s,UINT32_C(0x20051f),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x451c))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200523): { /* mov dx, 0x1000 */ tick(s,UINT32_C(0x200523),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1000)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200526): { /* lcall 0x168, 0x3e2 */ tick(s,UINT32_C(0x200526),5); uint32_t selector=UINT32_C(0x168),offset=UINT32_C(0x3e2);push(s,s->seg[CS],16);push(s,UINT32_C(0x52b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x20052b): { /* mov word ptr [0x56], ax */ tick(s,UINT32_C(0x20052b),3); wr(s,(sb(s,3)+((UINT32_C(0x56))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20052e): { /* mov word ptr [0x58], dx */ tick(s,UINT32_C(0x20052e),4); wr(s,(sb(s,3)+((UINT32_C(0x58))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200532): { /* sub ax, ax */ tick(s,UINT32_C(0x200532),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200534): { /* mov word ptr [0x5c], ax */ tick(s,UINT32_C(0x200534),3); wr(s,(sb(s,3)+((UINT32_C(0x5c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200537): { /* mov word ptr [0x5a], ax */ tick(s,UINT32_C(0x200537),3); wr(s,(sb(s,3)+((UINT32_C(0x5a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20053a): { /* mov ax, dx */ tick(s,UINT32_C(0x20053a),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20053c): { /* or ax, word ptr [0x56] */ tick(s,UINT32_C(0x20053c),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x56))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200540): { /* jne 0x200548 */ tick(s,UINT32_C(0x200540),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x200548))&65535u));return;} }
case UINT32_C(0x200542): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x200542),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200545): { /* leave  */ tick(s,UINT32_C(0x200545),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200546): { /* retf  */ tick(s,UINT32_C(0x200546),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x200547): { /* nop  */ tick(s,UINT32_C(0x200547),1);  }
case UINT32_C(0x200548): { /* add word ptr [0x4518], 1 */ tick(s,UINT32_C(0x200548),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4518))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x4518))&65535u)),v,16); }
case UINT32_C(0x20054d): { /* adc word ptr [0x451a], 0 */ tick(s,UINT32_C(0x20054d),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x451a))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x451a))&65535u)),v,16); }
case UINT32_C(0x200552): { /* mov ax, word ptr [0x5a] */ tick(s,UINT32_C(0x200552),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x5a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200555): { /* mov dx, word ptr [0x5c] */ tick(s,UINT32_C(0x200555),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x5c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200559): { /* add word ptr [0x5a], 1 */ tick(s,UINT32_C(0x200559),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x5a))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x5a))&65535u)),v,16); }
case UINT32_C(0x20055e): { /* adc word ptr [0x5c], 0 */ tick(s,UINT32_C(0x20055e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x5c))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x5c))&65535u)),v,16); }
case UINT32_C(0x200563): { /* mov bx, ax */ tick(s,UINT32_C(0x200563),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200565): { /* mov al, byte ptr [bx + 0x451c] */ tick(s,UINT32_C(0x200565),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x451c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x200569): { /* sub ah, ah */ tick(s,UINT32_C(0x200569),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x20056b): { /* leave  */ tick(s,UINT32_C(0x20056b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20056c): { /* retf  */ tick(s,UINT32_C(0x20056c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x20056d): { /* leave  */ tick(s,UINT32_C(0x20056d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20056e): { /* retf  */ tick(s,UINT32_C(0x20056e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x20056f): { /* nop  */ tick(s,UINT32_C(0x20056f),1);  }
case UINT32_C(0x200570): { /* push word ptr [0x2674] */ tick(s,UINT32_C(0x200570),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2674))&65535u)),16),16); }
case UINT32_C(0x200574): { /* lcall 0x220, 0x2e */ tick(s,UINT32_C(0x200574),5); uint32_t selector=UINT32_C(0x220),offset=UINT32_C(0x2e);push(s,s->seg[CS],16);push(s,UINT32_C(0x579),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200579): { /* add sp, 2 */ tick(s,UINT32_C(0x200579),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20057c): { /* mov word ptr [0xcaa0], ax */ tick(s,UINT32_C(0x20057c),3); wr(s,(sb(s,3)+((UINT32_C(0xcaa0))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20057f): { /* mov word ptr [0xcaa2], dx */ tick(s,UINT32_C(0x20057f),4); wr(s,(sb(s,3)+((UINT32_C(0xffffcaa2))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200583): { /* mov ax, dx */ tick(s,UINT32_C(0x200583),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200585): { /* or ax, word ptr [0xcaa0] */ tick(s,UINT32_C(0x200585),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffcaa0))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200589): { /* jne 0x200595 */ tick(s,UINT32_C(0x200589),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x200595))&65535u));return;} }
case UINT32_C(0x20058b): { /* mov ax, 0x36 */ tick(s,UINT32_C(0x20058b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x36)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20058e): { /* sub bx, bx */ tick(s,UINT32_C(0x20058e),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200590): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x200590),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x595),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200595): { /* retf  */ tick(s,UINT32_C(0x200595),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x200596): { /* enter 2, 0 */ tick(s,UINT32_C(0x200596),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x20059a): { /* lcall 0x180, 0x5e */ tick(s,UINT32_C(0x20059a),5); uint32_t selector=UINT32_C(0x180),offset=UINT32_C(0x5e);push(s,s->seg[CS],16);push(s,UINT32_C(0x59f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x20059f): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x20059f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2005a2): { /* inc ax */ tick(s,UINT32_C(0x2005a2),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2005a3): { /* jne 0x2005f4 */ tick(s,UINT32_C(0x2005a3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2005f4))&65535u));return;} }
case UINT32_C(0x2005a5): { /* cmp byte ptr [0xd012], 0x11 */ tick(s,UINT32_C(0x2005a5),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x11),v=alu(s,2,a,b,8); }
case UINT32_C(0x2005aa): { /* jne 0x2005f4 */ tick(s,UINT32_C(0x2005aa),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2005f4))&65535u));return;} }
case UINT32_C(0x2005ac): { /* cmp byte ptr [0x1e4a], 0xf2 */ tick(s,UINT32_C(0x2005ac),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e4a))&65535u)),8),b=UINT32_C(0xf2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2005b1): { /* jne 0x2005bb */ tick(s,UINT32_C(0x2005b1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2005bb))&65535u));return;} }
case UINT32_C(0x2005b3): { /* cmp word ptr [0x2674], 0x4000 */ tick(s,UINT32_C(0x2005b3),6); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2674))&65535u)),16),b=UINT32_C(0x4000),v=alu(s,2,a,b,16); }
case UINT32_C(0x2005b9): { /* jl 0x2005be */ tick(s,UINT32_C(0x2005b9),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2005be))&65535u));return;} }
case UINT32_C(0x2005bb): { /* jmp 0x2005f4 */ if(rd(s,UINT32_C(0x2005bb),16)==0x9090){record_tick(s,UINT32_C(0x2005bb));record_tick(s,UINT32_C(0x2005bc));s->ip=UINT32_C(0x2005bd);return;}tick(s,UINT32_C(0x2005bb),2); s->ip=(sb(s,CS)+((UINT32_C(0x2005f4))&65535u));return; }
case UINT32_C(0x2005bd): { /* nop  */ tick(s,UINT32_C(0x2005bd),1);  }
case UINT32_C(0x2005be): { /* shl word ptr [0x2674], 1 */ tick(s,UINT32_C(0x2005be),4); uint32_t v=shift(s,0,rd(s,(sb(s,3)+((UINT32_C(0x2674))&65535u)),16),UINT32_C(0x1),16);wr(s,(sb(s,3)+((UINT32_C(0x2674))&65535u)),v,16); }
case UINT32_C(0x2005c2): { /* push word ptr [0x2674] */ tick(s,UINT32_C(0x2005c2),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2674))&65535u)),16),16); }
case UINT32_C(0x2005c6): { /* push word ptr [0xcaa2] */ tick(s,UINT32_C(0x2005c6),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffcaa2))&65535u)),16),16); }
case UINT32_C(0x2005ca): { /* push word ptr [0xcaa0] */ tick(s,UINT32_C(0x2005ca),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffcaa0))&65535u)),16),16); }
case UINT32_C(0x2005ce): { /* lcall 0x220, 0x18c */ tick(s,UINT32_C(0x2005ce),5); uint32_t selector=UINT32_C(0x220),offset=UINT32_C(0x18c);push(s,s->seg[CS],16);push(s,UINT32_C(0x5d3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2005d3): { /* add sp, 6 */ tick(s,UINT32_C(0x2005d3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2005d6): { /* or ax, ax */ tick(s,UINT32_C(0x2005d6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2005d8): { /* jne 0x2005dc */ tick(s,UINT32_C(0x2005d8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2005dc))&65535u));return;} }
case UINT32_C(0x2005da): { /* jmp 0x2005f4 */ if(rd(s,UINT32_C(0x2005da),16)==0x9090){record_tick(s,UINT32_C(0x2005da));record_tick(s,UINT32_C(0x2005db));s->ip=UINT32_C(0x2005dc);return;}tick(s,UINT32_C(0x2005da),2); s->ip=(sb(s,CS)+((UINT32_C(0x2005f4))&65535u));return; }
case UINT32_C(0x2005dc): { /* mov byte ptr [0x50], 1 */ tick(s,UINT32_C(0x2005dc),5); wr(s,(sb(s,3)+((UINT32_C(0x50))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2005e1): { /* mov ax, word ptr [0xd00e] */ tick(s,UINT32_C(0x2005e1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd00e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2005e4): { /* mov dx, word ptr [0xd010] */ tick(s,UINT32_C(0x2005e4),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd010))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2005e8): { /* lcall 0x180, 2 */ tick(s,UINT32_C(0x2005e8),5); uint32_t selector=UINT32_C(0x180),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x5ed),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2005ed): { /* mov byte ptr [0x50], 0 */ tick(s,UINT32_C(0x2005ed),5); wr(s,(sb(s,3)+((UINT32_C(0x50))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2005f2): { /* jmp 0x20059a */ if(rd(s,UINT32_C(0x2005f2),16)==0x9090){record_tick(s,UINT32_C(0x2005f2));record_tick(s,UINT32_C(0x2005f3));s->ip=UINT32_C(0x2005f4);return;}tick(s,UINT32_C(0x2005f2),2); s->ip=(sb(s,CS)+((UINT32_C(0x20059a))&65535u));return; }
case UINT32_C(0x2005f4): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x2005f4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2005f7): { /* leave  */ tick(s,UINT32_C(0x2005f7),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2005f8): { /* retf  */ tick(s,UINT32_C(0x2005f8),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2005f9): { /* leave  */ tick(s,UINT32_C(0x2005f9),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2005fa): { /* retf  */ tick(s,UINT32_C(0x2005fa),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2005fb): { /* nop  */ tick(s,UINT32_C(0x2005fb),1);  }
case UINT32_C(0x2005fc): { /* or byte ptr [0xc832], 0 */ tick(s,UINT32_C(0x2005fc),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0x0),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),v,8); }
s->ip=UINT32_C(0x200601);return;
default: fail(s,"untranslated instruction address"); }}
