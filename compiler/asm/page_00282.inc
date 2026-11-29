static void page_282(CPU *s) { switch(s->ip) {
case UINT32_C(0x282000): { /* jmp 0x2821f6 */ tick(s,UINT32_C(0x282000),3); s->ip=(sb(s,CS)+((UINT32_C(0x2821f6))&65535u));return; }
case UINT32_C(0x282003): { /* nop  */ tick(s,UINT32_C(0x282003),1);  }
case UINT32_C(0x282004): { /* lea ax, [bp - 0x9a] */ tick(s,UINT32_C(0x282004),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282008): { /* push ss */ tick(s,UINT32_C(0x282008),1); push(s,s->seg[2],16); }
case UINT32_C(0x282009): { /* push ax */ tick(s,UINT32_C(0x282009),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28200a): { /* push cs */ tick(s,UINT32_C(0x28200a),1); push(s,s->seg[1],16); }
case UINT32_C(0x28200b): { /* call 0x28024a */ tick(s,UINT32_C(0x28200b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x200e),16);s->ip=target;return; }
case UINT32_C(0x28200e): { /* add sp, 4 */ tick(s,UINT32_C(0x28200e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282011): { /* or ax, ax */ tick(s,UINT32_C(0x282011),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282013): { /* jle 0x28202a */ tick(s,UINT32_C(0x282013),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x28202a))&65535u));return;} }
case UINT32_C(0x282015): { /* lea ax, [bp - 0x9a] */ tick(s,UINT32_C(0x282015),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282019): { /* push ss */ tick(s,UINT32_C(0x282019),1); push(s,s->seg[2],16); }
case UINT32_C(0x28201a): { /* push ax */ tick(s,UINT32_C(0x28201a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28201b): { /* lea ax, [bp - 0xa4] */ tick(s,UINT32_C(0x28201b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28201f): { /* push ss */ tick(s,UINT32_C(0x28201f),1); push(s,s->seg[2],16); }
case UINT32_C(0x282020): { /* push ax */ tick(s,UINT32_C(0x282020),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282021): { /* push cs */ tick(s,UINT32_C(0x282021),1); push(s,s->seg[1],16); }
case UINT32_C(0x282022): { /* call 0x280416 */ tick(s,UINT32_C(0x282022),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0x2025),16);s->ip=target;return; }
case UINT32_C(0x282025): { /* add sp, 8 */ tick(s,UINT32_C(0x282025),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282028): { /* jmp 0x282030 */ if(rd(s,UINT32_C(0x282028),16)==0x9090){record_tick(s,UINT32_C(0x282028));record_tick(s,UINT32_C(0x282029));s->ip=UINT32_C(0x28202a);return;}tick(s,UINT32_C(0x282028),2); s->ip=(sb(s,CS)+((UINT32_C(0x282030))&65535u));return; }
case UINT32_C(0x28202a): { /* sub al, al */ tick(s,UINT32_C(0x28202a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28202c): { /* jmp 0x2821f6 */ tick(s,UINT32_C(0x28202c),3); s->ip=(sb(s,CS)+((UINT32_C(0x2821f6))&65535u));return; }
case UINT32_C(0x28202f): { /* nop  */ tick(s,UINT32_C(0x28202f),1);  }
case UINT32_C(0x282030): { /* mov ax, word ptr [bp - 0xa4] */ tick(s,UINT32_C(0x282030),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282034): { /* mov word ptr [bp - 0x1a], ax */ tick(s,UINT32_C(0x282034),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282037): { /* push 1 */ tick(s,UINT32_C(0x282037),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x282039): { /* push cs */ tick(s,UINT32_C(0x282039),1); push(s,s->seg[1],16); }
case UINT32_C(0x28203a): { /* call 0x2800c6 */ tick(s,UINT32_C(0x28203a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x203d),16);s->ip=target;return; }
case UINT32_C(0x28203d): { /* add sp, 2 */ tick(s,UINT32_C(0x28203d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282040): { /* or al, al */ tick(s,UINT32_C(0x282040),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x282042): { /* je 0x28204c */ tick(s,UINT32_C(0x282042),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x28204c))&65535u));return;} }
case UINT32_C(0x282044): { /* sub al, al */ tick(s,UINT32_C(0x282044),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x282046): { /* pop ds */ tick(s,UINT32_C(0x282046),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x282047): { /* pop si */ tick(s,UINT32_C(0x282047),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282048): { /* pop di */ tick(s,UINT32_C(0x282048),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282049): { /* leave  */ tick(s,UINT32_C(0x282049),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28204a): { /* retf  */ tick(s,UINT32_C(0x28204a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x28204b): { /* nop  */ tick(s,UINT32_C(0x28204b),1);  }
case UINT32_C(0x28204c): { /* lea ax, [bp - 0x9a] */ tick(s,UINT32_C(0x28204c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282050): { /* push ss */ tick(s,UINT32_C(0x282050),1); push(s,s->seg[2],16); }
case UINT32_C(0x282051): { /* push ax */ tick(s,UINT32_C(0x282051),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282052): { /* push cs */ tick(s,UINT32_C(0x282052),1); push(s,s->seg[1],16); }
case UINT32_C(0x282053): { /* call 0x28024a */ tick(s,UINT32_C(0x282053),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x2056),16);s->ip=target;return; }
case UINT32_C(0x282056): { /* add sp, 4 */ tick(s,UINT32_C(0x282056),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282059): { /* or ax, ax */ tick(s,UINT32_C(0x282059),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28205b): { /* jle 0x282072 */ tick(s,UINT32_C(0x28205b),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x282072))&65535u));return;} }
case UINT32_C(0x28205d): { /* lea ax, [bp - 0x9a] */ tick(s,UINT32_C(0x28205d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282061): { /* push ss */ tick(s,UINT32_C(0x282061),1); push(s,s->seg[2],16); }
case UINT32_C(0x282062): { /* push ax */ tick(s,UINT32_C(0x282062),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282063): { /* lea ax, [bp - 0xa4] */ tick(s,UINT32_C(0x282063),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282067): { /* push ss */ tick(s,UINT32_C(0x282067),1); push(s,s->seg[2],16); }
case UINT32_C(0x282068): { /* push ax */ tick(s,UINT32_C(0x282068),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282069): { /* push cs */ tick(s,UINT32_C(0x282069),1); push(s,s->seg[1],16); }
case UINT32_C(0x28206a): { /* call 0x280416 */ tick(s,UINT32_C(0x28206a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0x206d),16);s->ip=target;return; }
case UINT32_C(0x28206d): { /* add sp, 8 */ tick(s,UINT32_C(0x28206d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282070): { /* jmp 0x28207a */ if(rd(s,UINT32_C(0x282070),16)==0x9090){record_tick(s,UINT32_C(0x282070));record_tick(s,UINT32_C(0x282071));s->ip=UINT32_C(0x282072);return;}tick(s,UINT32_C(0x282070),2); s->ip=(sb(s,CS)+((UINT32_C(0x28207a))&65535u));return; }
case UINT32_C(0x282072): { /* sub al, al */ tick(s,UINT32_C(0x282072),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x282074): { /* pop ds */ tick(s,UINT32_C(0x282074),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x282075): { /* pop si */ tick(s,UINT32_C(0x282075),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282076): { /* pop di */ tick(s,UINT32_C(0x282076),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282077): { /* leave  */ tick(s,UINT32_C(0x282077),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282078): { /* retf  */ tick(s,UINT32_C(0x282078),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x282079): { /* nop  */ tick(s,UINT32_C(0x282079),1);  }
case UINT32_C(0x28207a): { /* mov al, byte ptr [bp - 0xa4] */ tick(s,UINT32_C(0x28207a),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28207e): { /* mov byte ptr [bp - 0x9c], al */ tick(s,UINT32_C(0x28207e),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x282082): { /* push 1 */ tick(s,UINT32_C(0x282082),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x282084): { /* push cs */ tick(s,UINT32_C(0x282084),1); push(s,s->seg[1],16); }
case UINT32_C(0x282085): { /* call 0x2800c6 */ tick(s,UINT32_C(0x282085),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x2088),16);s->ip=target;return; }
case UINT32_C(0x282088): { /* add sp, 2 */ tick(s,UINT32_C(0x282088),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28208b): { /* or al, al */ tick(s,UINT32_C(0x28208b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28208d): { /* je 0x282096 */ tick(s,UINT32_C(0x28208d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x282096))&65535u));return;} }
case UINT32_C(0x28208f): { /* sub al, al */ tick(s,UINT32_C(0x28208f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x282091): { /* pop ds */ tick(s,UINT32_C(0x282091),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x282092): { /* pop si */ tick(s,UINT32_C(0x282092),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282093): { /* pop di */ tick(s,UINT32_C(0x282093),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282094): { /* leave  */ tick(s,UINT32_C(0x282094),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282095): { /* retf  */ tick(s,UINT32_C(0x282095),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x282096): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x282096),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x28209a): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x28209a),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x28209f): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x28209f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x2820a3): { /* je 0x2820ea */ tick(s,UINT32_C(0x2820a3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2820ea))&65535u));return;} }
case UINT32_C(0x2820a5): { /* lea ax, [bp - 0x9a] */ tick(s,UINT32_C(0x2820a5),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2820a9): { /* push ss */ tick(s,UINT32_C(0x2820a9),1); push(s,s->seg[2],16); }
case UINT32_C(0x2820aa): { /* push ax */ tick(s,UINT32_C(0x2820aa),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2820ab): { /* push cs */ tick(s,UINT32_C(0x2820ab),1); push(s,s->seg[1],16); }
case UINT32_C(0x2820ac): { /* call 0x28024a */ tick(s,UINT32_C(0x2820ac),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x20af),16);s->ip=target;return; }
case UINT32_C(0x2820af): { /* add sp, 4 */ tick(s,UINT32_C(0x2820af),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2820b2): { /* or ax, ax */ tick(s,UINT32_C(0x2820b2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2820b4): { /* jle 0x2820cc */ tick(s,UINT32_C(0x2820b4),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2820cc))&65535u));return;} }
case UINT32_C(0x2820b6): { /* lea ax, [bp - 0x9a] */ tick(s,UINT32_C(0x2820b6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2820ba): { /* push ss */ tick(s,UINT32_C(0x2820ba),1); push(s,s->seg[2],16); }
case UINT32_C(0x2820bb): { /* push ax */ tick(s,UINT32_C(0x2820bb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2820bc): { /* lea ax, [bp - 0xa4] */ tick(s,UINT32_C(0x2820bc),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2820c0): { /* push ss */ tick(s,UINT32_C(0x2820c0),1); push(s,s->seg[2],16); }
case UINT32_C(0x2820c1): { /* push ax */ tick(s,UINT32_C(0x2820c1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2820c2): { /* push cs */ tick(s,UINT32_C(0x2820c2),1); push(s,s->seg[1],16); }
case UINT32_C(0x2820c3): { /* call 0x280416 */ tick(s,UINT32_C(0x2820c3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0x20c6),16);s->ip=target;return; }
case UINT32_C(0x2820c6): { /* add sp, 8 */ tick(s,UINT32_C(0x2820c6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2820c9): { /* jmp 0x2820d4 */ if(rd(s,UINT32_C(0x2820c9),16)==0x9090){record_tick(s,UINT32_C(0x2820c9));record_tick(s,UINT32_C(0x2820ca));s->ip=UINT32_C(0x2820cb);return;}tick(s,UINT32_C(0x2820c9),2); s->ip=(sb(s,CS)+((UINT32_C(0x2820d4))&65535u));return; }
case UINT32_C(0x2820cb): { /* nop  */ tick(s,UINT32_C(0x2820cb),1);  }
case UINT32_C(0x2820cc): { /* sub al, al */ tick(s,UINT32_C(0x2820cc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2820ce): { /* pop ds */ tick(s,UINT32_C(0x2820ce),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2820cf): { /* pop si */ tick(s,UINT32_C(0x2820cf),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2820d0): { /* pop di */ tick(s,UINT32_C(0x2820d0),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2820d1): { /* leave  */ tick(s,UINT32_C(0x2820d1),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2820d2): { /* retf  */ tick(s,UINT32_C(0x2820d2),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2820d3): { /* nop  */ tick(s,UINT32_C(0x2820d3),1);  }
case UINT32_C(0x2820d4): { /* mov ax, word ptr [bp - 0xa4] */ tick(s,UINT32_C(0x2820d4),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2820d8): { /* mov dx, word ptr [bp - 0xa2] */ tick(s,UINT32_C(0x2820d8),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff5e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2820dc): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x2820dc),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2820df): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x2820df),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2820e2): { /* mov byte ptr [bp - 0x9a], 0 */ tick(s,UINT32_C(0x2820e2),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2820e7): { /* jmp 0x28210d */ if(rd(s,UINT32_C(0x2820e7),16)==0x9090){record_tick(s,UINT32_C(0x2820e7));record_tick(s,UINT32_C(0x2820e8));s->ip=UINT32_C(0x2820e9);return;}tick(s,UINT32_C(0x2820e7),2); s->ip=(sb(s,CS)+((UINT32_C(0x28210d))&65535u));return; }
case UINT32_C(0x2820e9): { /* nop  */ tick(s,UINT32_C(0x2820e9),1);  }
case UINT32_C(0x2820ea): { /* push 1 */ tick(s,UINT32_C(0x2820ea),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2820ec): { /* push cs */ tick(s,UINT32_C(0x2820ec),1); push(s,s->seg[1],16); }
case UINT32_C(0x2820ed): { /* call 0x2800c6 */ tick(s,UINT32_C(0x2820ed),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x20f0),16);s->ip=target;return; }
case UINT32_C(0x2820f0): { /* add sp, 2 */ tick(s,UINT32_C(0x2820f0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2820f3): { /* or al, al */ tick(s,UINT32_C(0x2820f3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2820f5): { /* jne 0x282108 */ tick(s,UINT32_C(0x2820f5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x282108))&65535u));return;} }
case UINT32_C(0x2820f7): { /* lea ax, [bp - 0x9a] */ tick(s,UINT32_C(0x2820f7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2820fb): { /* push ss */ tick(s,UINT32_C(0x2820fb),1); push(s,s->seg[2],16); }
case UINT32_C(0x2820fc): { /* push ax */ tick(s,UINT32_C(0x2820fc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2820fd): { /* push cs */ tick(s,UINT32_C(0x2820fd),1); push(s,s->seg[1],16); }
case UINT32_C(0x2820fe): { /* call 0x28024a */ tick(s,UINT32_C(0x2820fe),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x2101),16);s->ip=target;return; }
case UINT32_C(0x282101): { /* add sp, 4 */ tick(s,UINT32_C(0x282101),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282104): { /* or ax, ax */ tick(s,UINT32_C(0x282104),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282106): { /* jg 0x28210d */ tick(s,UINT32_C(0x282106),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x28210d))&65535u));return;} }
case UINT32_C(0x282108): { /* mov byte ptr [bp - 0x9a], 0 */ tick(s,UINT32_C(0x282108),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x28210d): { /* mov word ptr [bp - 0x16], 8 */ tick(s,UINT32_C(0x28210d),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),16); }
case UINT32_C(0x282112): { /* push 0xa */ tick(s,UINT32_C(0x282112),2); push(s,UINT32_C(0xa),16); }
case UINT32_C(0x282114): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x282114),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2119),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x282119): { /* add sp, 2 */ tick(s,UINT32_C(0x282119),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28211c): { /* mov word ptr [bp - 0xa0], ax */ tick(s,UINT32_C(0x28211c),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff60) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282120): { /* mov word ptr [bp - 0x9e], dx */ tick(s,UINT32_C(0x282120),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282124): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x282124),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282127): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x282127),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28212a): { /* cmp byte ptr [bp - 0x9a], 0 */ tick(s,UINT32_C(0x28212a),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x28212f): { /* jne 0x28214a */ tick(s,UINT32_C(0x28212f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x28214a))&65535u));return;} }
case UINT32_C(0x282131): { /* mov es, dx */ tick(s,UINT32_C(0x282131),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x282133): { /* mov bx, ax */ tick(s,UINT32_C(0x282133),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282135): { /* mov cx, word ptr [bp - 8] */ tick(s,UINT32_C(0x282135),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282138): { /* mov si, word ptr [bp - 6] */ tick(s,UINT32_C(0x282138),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28213b): { /* mov word ptr es:[bx], cx */ tick(s,UINT32_C(0x28213b),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28213e): { /* mov word ptr es:[bx + 2], si */ tick(s,UINT32_C(0x28213e),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282142): { /* mov byte ptr es:[bx + 8], 1 */ tick(s,UINT32_C(0x282142),5); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x282147): { /* jmp 0x282199 */ if(rd(s,UINT32_C(0x282147),16)==0x9090){record_tick(s,UINT32_C(0x282147));record_tick(s,UINT32_C(0x282148));s->ip=UINT32_C(0x282149);return;}tick(s,UINT32_C(0x282147),2); s->ip=(sb(s,CS)+((UINT32_C(0x282199))&65535u));return; }
case UINT32_C(0x282149): { /* nop  */ tick(s,UINT32_C(0x282149),1);  }
case UINT32_C(0x28214a): { /* lea ax, [bp - 0x9a] */ tick(s,UINT32_C(0x28214a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28214e): { /* push ss */ tick(s,UINT32_C(0x28214e),1); push(s,s->seg[2],16); }
case UINT32_C(0x28214f): { /* push ax */ tick(s,UINT32_C(0x28214f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282150): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x282150),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x2155),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x282155): { /* add sp, 4 */ tick(s,UINT32_C(0x282155),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282158): { /* inc ax */ tick(s,UINT32_C(0x282158),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282159): { /* push ax */ tick(s,UINT32_C(0x282159),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28215a): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x28215a),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x215f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x28215f): { /* add sp, 2 */ tick(s,UINT32_C(0x28215f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282162): { /* mov word ptr [bp - 0x304], ax */ tick(s,UINT32_C(0x282162),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffcfc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282166): { /* mov word ptr [bp - 0x302], dx */ tick(s,UINT32_C(0x282166),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffcfe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28216a): { /* mov word ptr [bp - 0x300], ax */ tick(s,UINT32_C(0x28216a),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd00) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28216e): { /* mov word ptr [bp - 0x2fe], dx */ tick(s,UINT32_C(0x28216e),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd02) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282172): { /* lea cx, [bp - 0x9a] */ tick(s,UINT32_C(0x282172),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282176): { /* push ss */ tick(s,UINT32_C(0x282176),1); push(s,s->seg[2],16); }
case UINT32_C(0x282177): { /* push cx */ tick(s,UINT32_C(0x282177),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282178): { /* push dx */ tick(s,UINT32_C(0x282178),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282179): { /* push ax */ tick(s,UINT32_C(0x282179),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28217a): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x28217a),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x217f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x28217f): { /* add sp, 8 */ tick(s,UINT32_C(0x28217f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282182): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x282182),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x282185): { /* mov byte ptr es:[bx + 8], 0 */ tick(s,UINT32_C(0x282185),5); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x28218a): { /* mov ax, word ptr [bp - 0x304] */ tick(s,UINT32_C(0x28218a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffcfc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28218e): { /* mov dx, word ptr [bp - 0x302] */ tick(s,UINT32_C(0x28218e),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffcfe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282192): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x282192),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282195): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x282195),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282199): { /* push cs */ tick(s,UINT32_C(0x282199),1); push(s,s->seg[1],16); }
case UINT32_C(0x28219a): { /* call 0x280002 */ tick(s,UINT32_C(0x28219a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280002))&65535u));push(s,UINT32_C(0x219d),16);s->ip=target;return; }
case UINT32_C(0x28219d): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x28219d),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2821a0): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x2821a0),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2821a4): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x2821a4),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2821a8): { /* cmp byte ptr [bp - 0x9c], 1 */ tick(s,UINT32_C(0x2821a8),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2821ad): { /* sbb al, al */ tick(s,UINT32_C(0x2821ad),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2821af): { /* neg al */ tick(s,UINT32_C(0x2821af),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xff)),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2821b1): { /* mov byte ptr es:[bx + 9], al */ tick(s,UINT32_C(0x2821b1),4); wr(s,(sb(s,0)+((UINT32_C(0x9) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2821b5): { /* mov ax, word ptr [bp - 0xa0] */ tick(s,UINT32_C(0x2821b5),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff60) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2821b9): { /* mov dx, word ptr [bp - 0x9e] */ tick(s,UINT32_C(0x2821b9),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2821bd): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x2821bd),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2821c0): { /* mov word ptr [bp - 0xe], dx */ tick(s,UINT32_C(0x2821c0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2821c3): { /* push 1 */ tick(s,UINT32_C(0x2821c3),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2821c5): { /* push 1 */ tick(s,UINT32_C(0x2821c5),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2821c7): { /* push 0x338 */ tick(s,UINT32_C(0x2821c7),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2821ca): { /* push 0x357e */ tick(s,UINT32_C(0x2821ca),3); push(s,UINT32_C(0x357e),16); }
case UINT32_C(0x2821cd): { /* push cs */ tick(s,UINT32_C(0x2821cd),1); push(s,s->seg[1],16); }
case UINT32_C(0x2821ce): { /* call 0x2804c0 */ tick(s,UINT32_C(0x2821ce),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2804c0))&65535u));push(s,UINT32_C(0x21d1),16);s->ip=target;return; }
case UINT32_C(0x2821d1): { /* add sp, 8 */ tick(s,UINT32_C(0x2821d1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2821d4): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x2821d4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2821d7): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x2821d7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2821da): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x2821da),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2821dd): { /* push ds */ tick(s,UINT32_C(0x2821dd),1); push(s,s->seg[3],16); }
case UINT32_C(0x2821de): { /* lea di, [bx + 4] */ tick(s,UINT32_C(0x2821de),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2821e1): { /* lea si, [bp - 0x1a] */ tick(s,UINT32_C(0x2821e1),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2821e4): { /* mov ax, ss */ tick(s,UINT32_C(0x2821e4),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[2]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2821e6): { /* mov ds, ax */ tick(s,UINT32_C(0x2821e6),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2821e8): { /* mov cx, 7 */ tick(s,UINT32_C(0x2821e8),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2821eb): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x2821eb),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x2821ed): { /* pop ds */ tick(s,UINT32_C(0x2821ed),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2821ee): { /* mov al, 1 */ tick(s,UINT32_C(0x2821ee),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2821f0): { /* pop ds */ tick(s,UINT32_C(0x2821f0),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2821f1): { /* pop si */ tick(s,UINT32_C(0x2821f1),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2821f2): { /* pop di */ tick(s,UINT32_C(0x2821f2),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2821f3): { /* leave  */ tick(s,UINT32_C(0x2821f3),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2821f4): { /* retf  */ tick(s,UINT32_C(0x2821f4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2821f5): { /* nop  */ tick(s,UINT32_C(0x2821f5),1);  }
case UINT32_C(0x2821f6): { /* pop ds */ tick(s,UINT32_C(0x2821f6),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2821f7): { /* pop si */ tick(s,UINT32_C(0x2821f7),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2821f8): { /* pop di */ tick(s,UINT32_C(0x2821f8),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2821f9): { /* leave  */ tick(s,UINT32_C(0x2821f9),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2821fa): { /* retf  */ tick(s,UINT32_C(0x2821fa),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2821fb): { /* nop  */ tick(s,UINT32_C(0x2821fb),1);  }
case UINT32_C(0x2821fc): { /* enter 0x26a, 0 */ tick(s,UINT32_C(0x2821fc),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-618); }
case UINT32_C(0x282200): { /* push di */ tick(s,UINT32_C(0x282200),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282201): { /* push si */ tick(s,UINT32_C(0x282201),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282202): { /* push ds */ tick(s,UINT32_C(0x282202),1); push(s,s->seg[3],16); }
case UINT32_C(0x282203): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x282203),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282206): { /* mov ds, ax */ tick(s,UINT32_C(0x282206),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x282208): { /* cmp byte ptr [bp + 6], 3 */ tick(s,UINT32_C(0x282208),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x28220c): { /* jne 0x282262 */ tick(s,UINT32_C(0x28220c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x282262))&65535u));return;} }
case UINT32_C(0x28220e): { /* push 0x338 */ tick(s,UINT32_C(0x28220e),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x282211): { /* push 0x357e */ tick(s,UINT32_C(0x282211),3); push(s,UINT32_C(0x357e),16); }
case UINT32_C(0x282214): { /* push cs */ tick(s,UINT32_C(0x282214),1); push(s,s->seg[1],16); }
case UINT32_C(0x282215): { /* call 0x28024a */ tick(s,UINT32_C(0x282215),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x2218),16);s->ip=target;return; }
case UINT32_C(0x282218): { /* add sp, 4 */ tick(s,UINT32_C(0x282218),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28221b): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x28221b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x28221f): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x28221f),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x282224): { /* push 0xb */ tick(s,UINT32_C(0x282224),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x282226): { /* lea ax, [bp - 0x26a] */ tick(s,UINT32_C(0x282226),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd96) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28222a): { /* push ss */ tick(s,UINT32_C(0x28222a),1); push(s,s->seg[2],16); }
case UINT32_C(0x28222b): { /* push ax */ tick(s,UINT32_C(0x28222b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28222c): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x28222c),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x2231),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x282231): { /* add sp, 6 */ tick(s,UINT32_C(0x282231),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282234): { /* cmp al, 0x1e */ tick(s,UINT32_C(0x282234),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x282236): { /* jne 0x282246 */ tick(s,UINT32_C(0x282236),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x282246))&65535u));return;} }
case UINT32_C(0x282238): { /* lea ax, [bp - 0x26a] */ tick(s,UINT32_C(0x282238),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd96) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28223c): { /* push ss */ tick(s,UINT32_C(0x28223c),1); push(s,s->seg[2],16); }
case UINT32_C(0x28223d): { /* push ax */ tick(s,UINT32_C(0x28223d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28223e): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x28223e),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x2243),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x282243): { /* add sp, 4 */ tick(s,UINT32_C(0x282243),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282246): { /* mov es, word ptr [0x6c6e] */ tick(s,UINT32_C(0x282246),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c6e))&65535u)),16)); }
case UINT32_C(0x28224a): { /* mov ax, word ptr es:[0xac2] */ tick(s,UINT32_C(0x28224a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28224e): { /* mov dx, word ptr es:[0xac4] */ tick(s,UINT32_C(0x28224e),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282253): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x282253),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282256): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x282256),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282259): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x282259),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x28225d): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x28225d),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x282262): { /* push 0xb */ tick(s,UINT32_C(0x282262),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x282264): { /* lea ax, [bp - 0x26a] */ tick(s,UINT32_C(0x282264),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd96) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282268): { /* push ss */ tick(s,UINT32_C(0x282268),1); push(s,s->seg[2],16); }
case UINT32_C(0x282269): { /* push ax */ tick(s,UINT32_C(0x282269),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28226a): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x28226a),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x226f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x28226f): { /* add sp, 6 */ tick(s,UINT32_C(0x28226f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282272): { /* or al, al */ tick(s,UINT32_C(0x282272),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x282274): { /* jne 0x282284 */ tick(s,UINT32_C(0x282274),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x282284))&65535u));return;} }
case UINT32_C(0x282276): { /* lea ax, [bp - 0x26a] */ tick(s,UINT32_C(0x282276),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd96) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28227a): { /* push ss */ tick(s,UINT32_C(0x28227a),1); push(s,s->seg[2],16); }
case UINT32_C(0x28227b): { /* push ax */ tick(s,UINT32_C(0x28227b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28227c): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x28227c),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x2281),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x282281): { /* add sp, 4 */ tick(s,UINT32_C(0x282281),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282284): { /* mov ax, word ptr [bp - 0x25a] */ tick(s,UINT32_C(0x282284),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffda6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282288): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x282288),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28228b): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x28228b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x28228f): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x28228f),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x282294): { /* cmp byte ptr [bp + 6], 3 */ tick(s,UINT32_C(0x282294),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x282298): { /* je 0x2822d8 */ tick(s,UINT32_C(0x282298),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2822d8))&65535u));return;} }
case UINT32_C(0x28229a): { /* push 0xb */ tick(s,UINT32_C(0x28229a),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x28229c): { /* lea ax, [bp - 0x26a] */ tick(s,UINT32_C(0x28229c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd96) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2822a0): { /* push ss */ tick(s,UINT32_C(0x2822a0),1); push(s,s->seg[2],16); }
case UINT32_C(0x2822a1): { /* push ax */ tick(s,UINT32_C(0x2822a1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2822a2): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x2822a2),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x22a7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2822a7): { /* add sp, 6 */ tick(s,UINT32_C(0x2822a7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2822aa): { /* cmp al, 0x1e */ tick(s,UINT32_C(0x2822aa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x2822ac): { /* jne 0x2822bc */ tick(s,UINT32_C(0x2822ac),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2822bc))&65535u));return;} }
case UINT32_C(0x2822ae): { /* lea ax, [bp - 0x26a] */ tick(s,UINT32_C(0x2822ae),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd96) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2822b2): { /* push ss */ tick(s,UINT32_C(0x2822b2),1); push(s,s->seg[2],16); }
case UINT32_C(0x2822b3): { /* push ax */ tick(s,UINT32_C(0x2822b3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2822b4): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x2822b4),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x22b9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2822b9): { /* add sp, 4 */ tick(s,UINT32_C(0x2822b9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2822bc): { /* mov es, word ptr [0x6c6e] */ tick(s,UINT32_C(0x2822bc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c6e))&65535u)),16)); }
case UINT32_C(0x2822c0): { /* mov ax, word ptr es:[0xac2] */ tick(s,UINT32_C(0x2822c0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2822c4): { /* mov dx, word ptr es:[0xac4] */ tick(s,UINT32_C(0x2822c4),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2822c9): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x2822c9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2822cc): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x2822cc),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2822cf): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x2822cf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x2822d3): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2822d3),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2822d8): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2822d8),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2822dd): { /* cmp byte ptr es:[bx - 1], 0x2c */ tick(s,UINT32_C(0x2822dd),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x2822e2): { /* jne 0x2822f1 */ tick(s,UINT32_C(0x2822e2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2822f1))&65535u));return;} }
case UINT32_C(0x2822e4): { /* push 0x338 */ tick(s,UINT32_C(0x2822e4),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2822e7): { /* push 0x357e */ tick(s,UINT32_C(0x2822e7),3); push(s,UINT32_C(0x357e),16); }
case UINT32_C(0x2822ea): { /* push cs */ tick(s,UINT32_C(0x2822ea),1); push(s,s->seg[1],16); }
case UINT32_C(0x2822eb): { /* call 0x28033a */ tick(s,UINT32_C(0x2822eb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28033a))&65535u));push(s,UINT32_C(0x22ee),16);s->ip=target;return; }
case UINT32_C(0x2822ee): { /* add sp, 4 */ tick(s,UINT32_C(0x2822ee),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2822f1): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x2822f1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2822f4): { /* sub ah, ah */ tick(s,UINT32_C(0x2822f4),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2822f6): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x2822f6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2822f9): { /* push 1 */ tick(s,UINT32_C(0x2822f9),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2822fb): { /* push 1 */ tick(s,UINT32_C(0x2822fb),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2822fd): { /* push 0x338 */ tick(s,UINT32_C(0x2822fd),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x282300): { /* push 0x357e */ tick(s,UINT32_C(0x282300),3); push(s,UINT32_C(0x357e),16); }
case UINT32_C(0x282303): { /* push cs */ tick(s,UINT32_C(0x282303),1); push(s,s->seg[1],16); }
case UINT32_C(0x282304): { /* call 0x2804c0 */ tick(s,UINT32_C(0x282304),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2804c0))&65535u));push(s,UINT32_C(0x2307),16);s->ip=target;return; }
case UINT32_C(0x282307): { /* add sp, 8 */ tick(s,UINT32_C(0x282307),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28230a): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x28230a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28230d): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x28230d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282310): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x282310),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x282313): { /* push ds */ tick(s,UINT32_C(0x282313),1); push(s,s->seg[3],16); }
case UINT32_C(0x282314): { /* lea di, [bx + 4] */ tick(s,UINT32_C(0x282314),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282317): { /* lea si, [bp - 0x12] */ tick(s,UINT32_C(0x282317),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28231a): { /* mov ax, ss */ tick(s,UINT32_C(0x28231a),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[2]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28231c): { /* mov ds, ax */ tick(s,UINT32_C(0x28231c),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x28231e): { /* mov cx, 7 */ tick(s,UINT32_C(0x28231e),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282321): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x282321),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x282323): { /* pop ds */ tick(s,UINT32_C(0x282323),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x282324): { /* pop ds */ tick(s,UINT32_C(0x282324),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x282325): { /* pop si */ tick(s,UINT32_C(0x282325),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282326): { /* pop di */ tick(s,UINT32_C(0x282326),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282327): { /* leave  */ tick(s,UINT32_C(0x282327),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282328): { /* retf  */ tick(s,UINT32_C(0x282328),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x282329): { /* nop  */ tick(s,UINT32_C(0x282329),1);  }
case UINT32_C(0x28232a): { /* enter 0x278, 0 */ tick(s,UINT32_C(0x28232a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-632); }
case UINT32_C(0x28232e): { /* push di */ tick(s,UINT32_C(0x28232e),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28232f): { /* push si */ tick(s,UINT32_C(0x28232f),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282330): { /* push ds */ tick(s,UINT32_C(0x282330),1); push(s,s->seg[3],16); }
case UINT32_C(0x282331): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x282331),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282334): { /* mov ds, ax */ tick(s,UINT32_C(0x282334),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x282336): { /* push 0xb */ tick(s,UINT32_C(0x282336),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x282338): { /* lea ax, [bp - 0x278] */ tick(s,UINT32_C(0x282338),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd88) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28233c): { /* push ss */ tick(s,UINT32_C(0x28233c),1); push(s,s->seg[2],16); }
case UINT32_C(0x28233d): { /* push ax */ tick(s,UINT32_C(0x28233d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28233e): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x28233e),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x2343),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x282343): { /* add sp, 6 */ tick(s,UINT32_C(0x282343),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282346): { /* cmp al, 0x1e */ tick(s,UINT32_C(0x282346),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x282348): { /* jne 0x282358 */ tick(s,UINT32_C(0x282348),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x282358))&65535u));return;} }
case UINT32_C(0x28234a): { /* lea ax, [bp - 0x278] */ tick(s,UINT32_C(0x28234a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd88) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28234e): { /* push ss */ tick(s,UINT32_C(0x28234e),1); push(s,s->seg[2],16); }
case UINT32_C(0x28234f): { /* push ax */ tick(s,UINT32_C(0x28234f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282350): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x282350),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x2355),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x282355): { /* add sp, 4 */ tick(s,UINT32_C(0x282355),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282358): { /* push 8 */ tick(s,UINT32_C(0x282358),2); push(s,UINT32_C(0x8),16); }
case UINT32_C(0x28235a): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x28235a),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x235f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x28235f): { /* add sp, 2 */ tick(s,UINT32_C(0x28235f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282362): { /* mov word ptr [bp - 0x1e], ax */ tick(s,UINT32_C(0x282362),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282365): { /* mov word ptr [bp - 0x1c], dx */ tick(s,UINT32_C(0x282365),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282368): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x282368),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28236b): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x28236b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28236e): { /* mov es, word ptr [0x6c6e] */ tick(s,UINT32_C(0x28236e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c6e))&65535u)),16)); }
case UINT32_C(0x282372): { /* mov cx, word ptr es:[0xac2] */ tick(s,UINT32_C(0x282372),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282377): { /* mov bx, word ptr es:[0xac4] */ tick(s,UINT32_C(0x282377),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28237c): { /* mov es, dx */ tick(s,UINT32_C(0x28237c),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x28237e): { /* mov si, ax */ tick(s,UINT32_C(0x28237e),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282380): { /* mov word ptr es:[si], cx */ tick(s,UINT32_C(0x282380),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282383): { /* mov word ptr es:[si + 2], bx */ tick(s,UINT32_C(0x282383),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282387): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x282387),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x28238b): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x28238b),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x282390): { /* push 0xb */ tick(s,UINT32_C(0x282390),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x282392): { /* lea ax, [bp - 0x278] */ tick(s,UINT32_C(0x282392),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd88) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282396): { /* push ss */ tick(s,UINT32_C(0x282396),1); push(s,s->seg[2],16); }
case UINT32_C(0x282397): { /* push ax */ tick(s,UINT32_C(0x282397),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282398): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x282398),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x239d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x28239d): { /* add sp, 6 */ tick(s,UINT32_C(0x28239d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2823a0): { /* or al, al */ tick(s,UINT32_C(0x2823a0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2823a2): { /* je 0x2823aa */ tick(s,UINT32_C(0x2823a2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2823aa))&65535u));return;} }
case UINT32_C(0x2823a4): { /* pop ds */ tick(s,UINT32_C(0x2823a4),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2823a5): { /* pop si */ tick(s,UINT32_C(0x2823a5),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2823a6): { /* pop di */ tick(s,UINT32_C(0x2823a6),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2823a7): { /* leave  */ tick(s,UINT32_C(0x2823a7),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2823a8): { /* retf  */ tick(s,UINT32_C(0x2823a8),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2823a9): { /* nop  */ tick(s,UINT32_C(0x2823a9),1);  }
case UINT32_C(0x2823aa): { /* lea ax, [bp - 0x278] */ tick(s,UINT32_C(0x2823aa),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd88) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2823ae): { /* push ss */ tick(s,UINT32_C(0x2823ae),1); push(s,s->seg[2],16); }
case UINT32_C(0x2823af): { /* push ax */ tick(s,UINT32_C(0x2823af),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2823b0): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x2823b0),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x23b5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2823b5): { /* add sp, 4 */ tick(s,UINT32_C(0x2823b5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2823b8): { /* mov ax, word ptr [bp - 0x268] */ tick(s,UINT32_C(0x2823b8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd98) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2823bc): { /* mov dx, word ptr [bp - 0x266] */ tick(s,UINT32_C(0x2823bc),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd9a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2823c0): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x2823c0),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2823c3): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x2823c3),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2823c7): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x2823c7),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2823cb): { /* mov ax, word ptr [bp - 0x1e] */ tick(s,UINT32_C(0x2823cb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2823ce): { /* mov dx, word ptr [bp - 0x1c] */ tick(s,UINT32_C(0x2823ce),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2823d1): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x2823d1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2823d4): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x2823d4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2823d7): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x2823d7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x2823db): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2823db),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2823e0): { /* push 0xb */ tick(s,UINT32_C(0x2823e0),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x2823e2): { /* lea ax, [bp - 0x278] */ tick(s,UINT32_C(0x2823e2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd88) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2823e6): { /* push ss */ tick(s,UINT32_C(0x2823e6),1); push(s,s->seg[2],16); }
case UINT32_C(0x2823e7): { /* push ax */ tick(s,UINT32_C(0x2823e7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2823e8): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x2823e8),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x23ed),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2823ed): { /* add sp, 6 */ tick(s,UINT32_C(0x2823ed),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2823f0): { /* or al, al */ tick(s,UINT32_C(0x2823f0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2823f2): { /* je 0x2823fc */ tick(s,UINT32_C(0x2823f2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2823fc))&65535u));return;} }
case UINT32_C(0x2823f4): { /* pop ds */ tick(s,UINT32_C(0x2823f4),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2823f5): { /* pop si */ tick(s,UINT32_C(0x2823f5),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2823f6): { /* pop di */ tick(s,UINT32_C(0x2823f6),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2823f7): { /* leave  */ tick(s,UINT32_C(0x2823f7),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2823f8): { /* retf  */ tick(s,UINT32_C(0x2823f8),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2823f9): { /* jmp 0x28240a */ if(rd(s,UINT32_C(0x2823f9),16)==0x9090){record_tick(s,UINT32_C(0x2823f9));record_tick(s,UINT32_C(0x2823fa));s->ip=UINT32_C(0x2823fb);return;}tick(s,UINT32_C(0x2823f9),2); s->ip=(sb(s,CS)+((UINT32_C(0x28240a))&65535u));return; }
case UINT32_C(0x2823fb): { /* nop  */ tick(s,UINT32_C(0x2823fb),1);  }
case UINT32_C(0x2823fc): { /* lea ax, [bp - 0x278] */ tick(s,UINT32_C(0x2823fc),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd88) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282400): { /* push ss */ tick(s,UINT32_C(0x282400),1); push(s,s->seg[2],16); }
case UINT32_C(0x282401): { /* push ax */ tick(s,UINT32_C(0x282401),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282402): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x282402),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x2407),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x282407): { /* add sp, 4 */ tick(s,UINT32_C(0x282407),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28240a): { /* mov ax, word ptr [bp - 0x268] */ tick(s,UINT32_C(0x28240a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd98) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28240e): { /* mov word ptr [bp - 0x14], ax */ tick(s,UINT32_C(0x28240e),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282411): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x282411),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x282415): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x282415),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x28241a): { /* push 0x338 */ tick(s,UINT32_C(0x28241a),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x28241d): { /* push 0x357e */ tick(s,UINT32_C(0x28241d),3); push(s,UINT32_C(0x357e),16); }
case UINT32_C(0x282420): { /* push cs */ tick(s,UINT32_C(0x282420),1); push(s,s->seg[1],16); }
case UINT32_C(0x282421): { /* call 0x28024a */ tick(s,UINT32_C(0x282421),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x2424),16);s->ip=target;return; }
case UINT32_C(0x282424): { /* add sp, 4 */ tick(s,UINT32_C(0x282424),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282427): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x282427),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28242a): { /* sub ah, ah */ tick(s,UINT32_C(0x28242a),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x28242c): { /* mov word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x28242c),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28242f): { /* push 1 */ tick(s,UINT32_C(0x28242f),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x282431): { /* push 1 */ tick(s,UINT32_C(0x282431),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x282433): { /* push 0x338 */ tick(s,UINT32_C(0x282433),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x282436): { /* push 0x357e */ tick(s,UINT32_C(0x282436),3); push(s,UINT32_C(0x357e),16); }
case UINT32_C(0x282439): { /* push cs */ tick(s,UINT32_C(0x282439),1); push(s,s->seg[1],16); }
case UINT32_C(0x28243a): { /* call 0x2804c0 */ tick(s,UINT32_C(0x28243a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2804c0))&65535u));push(s,UINT32_C(0x243d),16);s->ip=target;return; }
case UINT32_C(0x28243d): { /* add sp, 8 */ tick(s,UINT32_C(0x28243d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282440): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x282440),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282443): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x282443),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282446): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x282446),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x282449): { /* push ds */ tick(s,UINT32_C(0x282449),1); push(s,s->seg[3],16); }
case UINT32_C(0x28244a): { /* lea di, [bx + 4] */ tick(s,UINT32_C(0x28244a),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28244d): { /* lea si, [bp - 0x16] */ tick(s,UINT32_C(0x28244d),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282450): { /* mov ax, ss */ tick(s,UINT32_C(0x282450),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[2]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282452): { /* mov ds, ax */ tick(s,UINT32_C(0x282452),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x282454): { /* mov cx, 7 */ tick(s,UINT32_C(0x282454),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282457): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x282457),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x282459): { /* pop ds */ tick(s,UINT32_C(0x282459),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x28245a): { /* pop ds */ tick(s,UINT32_C(0x28245a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x28245b): { /* pop si */ tick(s,UINT32_C(0x28245b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28245c): { /* pop di */ tick(s,UINT32_C(0x28245c),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28245d): { /* leave  */ tick(s,UINT32_C(0x28245d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28245e): { /* retf  */ tick(s,UINT32_C(0x28245e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x28245f): { /* nop  */ tick(s,UINT32_C(0x28245f),1);  }
case UINT32_C(0x282460): { /* enter 0x2fc, 0 */ tick(s,UINT32_C(0x282460),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-764); }
case UINT32_C(0x282464): { /* push di */ tick(s,UINT32_C(0x282464),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282465): { /* push si */ tick(s,UINT32_C(0x282465),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282466): { /* push ds */ tick(s,UINT32_C(0x282466),1); push(s,s->seg[3],16); }
case UINT32_C(0x282467): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x282467),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28246a): { /* mov ds, ax */ tick(s,UINT32_C(0x28246a),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x28246c): { /* push 0x338 */ tick(s,UINT32_C(0x28246c),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x28246f): { /* push 0x357e */ tick(s,UINT32_C(0x28246f),3); push(s,UINT32_C(0x357e),16); }
case UINT32_C(0x282472): { /* push cs */ tick(s,UINT32_C(0x282472),1); push(s,s->seg[1],16); }
case UINT32_C(0x282473): { /* call 0x28024a */ tick(s,UINT32_C(0x282473),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x2476),16);s->ip=target;return; }
case UINT32_C(0x282476): { /* add sp, 4 */ tick(s,UINT32_C(0x282476),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282479): { /* or ax, ax */ tick(s,UINT32_C(0x282479),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28247b): { /* jg 0x282482 */ tick(s,UINT32_C(0x28247b),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x282482))&65535u));return;} }
case UINT32_C(0x28247d): { /* sub al, al */ tick(s,UINT32_C(0x28247d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28247f): { /* jmp 0x2826b2 */ tick(s,UINT32_C(0x28247f),3); s->ip=(sb(s,CS)+((UINT32_C(0x2826b2))&65535u));return; }
case UINT32_C(0x282482): { /* push 1 */ tick(s,UINT32_C(0x282482),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x282484): { /* push cs */ tick(s,UINT32_C(0x282484),1); push(s,s->seg[1],16); }
case UINT32_C(0x282485): { /* call 0x2800c6 */ tick(s,UINT32_C(0x282485),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x2488),16);s->ip=target;return; }
case UINT32_C(0x282488): { /* add sp, 2 */ tick(s,UINT32_C(0x282488),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28248b): { /* or al, al */ tick(s,UINT32_C(0x28248b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28248d): { /* je 0x282494 */ tick(s,UINT32_C(0x28248d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x282494))&65535u));return;} }
case UINT32_C(0x28248f): { /* sub al, al */ tick(s,UINT32_C(0x28248f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x282491): { /* jmp 0x2826b2 */ tick(s,UINT32_C(0x282491),3); s->ip=(sb(s,CS)+((UINT32_C(0x2826b2))&65535u));return; }
case UINT32_C(0x282494): { /* lea ax, [bp - 0x96] */ tick(s,UINT32_C(0x282494),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff6a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282498): { /* push ss */ tick(s,UINT32_C(0x282498),1); push(s,s->seg[2],16); }
case UINT32_C(0x282499): { /* push ax */ tick(s,UINT32_C(0x282499),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28249a): { /* push cs */ tick(s,UINT32_C(0x28249a),1); push(s,s->seg[1],16); }
case UINT32_C(0x28249b): { /* call 0x28024a */ tick(s,UINT32_C(0x28249b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x249e),16);s->ip=target;return; }
case UINT32_C(0x28249e): { /* add sp, 4 */ tick(s,UINT32_C(0x28249e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2824a1): { /* or ax, ax */ tick(s,UINT32_C(0x2824a1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2824a3): { /* jle 0x2824ba */ tick(s,UINT32_C(0x2824a3),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2824ba))&65535u));return;} }
case UINT32_C(0x2824a5): { /* lea ax, [bp - 0x96] */ tick(s,UINT32_C(0x2824a5),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff6a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2824a9): { /* push ss */ tick(s,UINT32_C(0x2824a9),1); push(s,s->seg[2],16); }
case UINT32_C(0x2824aa): { /* push ax */ tick(s,UINT32_C(0x2824aa),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2824ab): { /* lea ax, [bp - 0xa4] */ tick(s,UINT32_C(0x2824ab),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2824af): { /* push ss */ tick(s,UINT32_C(0x2824af),1); push(s,s->seg[2],16); }
case UINT32_C(0x2824b0): { /* push ax */ tick(s,UINT32_C(0x2824b0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2824b1): { /* push cs */ tick(s,UINT32_C(0x2824b1),1); push(s,s->seg[1],16); }
case UINT32_C(0x2824b2): { /* call 0x280416 */ tick(s,UINT32_C(0x2824b2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0x24b5),16);s->ip=target;return; }
case UINT32_C(0x2824b5): { /* add sp, 8 */ tick(s,UINT32_C(0x2824b5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2824b8): { /* jmp 0x2824c0 */ if(rd(s,UINT32_C(0x2824b8),16)==0x9090){record_tick(s,UINT32_C(0x2824b8));record_tick(s,UINT32_C(0x2824b9));s->ip=UINT32_C(0x2824ba);return;}tick(s,UINT32_C(0x2824b8),2); s->ip=(sb(s,CS)+((UINT32_C(0x2824c0))&65535u));return; }
case UINT32_C(0x2824ba): { /* sub al, al */ tick(s,UINT32_C(0x2824ba),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2824bc): { /* jmp 0x2826b2 */ tick(s,UINT32_C(0x2824bc),3); s->ip=(sb(s,CS)+((UINT32_C(0x2826b2))&65535u));return; }
case UINT32_C(0x2824bf): { /* nop  */ tick(s,UINT32_C(0x2824bf),1);  }
case UINT32_C(0x2824c0): { /* mov ax, word ptr [bp - 0xa4] */ tick(s,UINT32_C(0x2824c0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2824c4): { /* mov dx, word ptr [bp - 0xa2] */ tick(s,UINT32_C(0x2824c4),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff5e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2824c8): { /* mov word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x2824c8),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2824cb): { /* mov word ptr [bp - 0x14], dx */ tick(s,UINT32_C(0x2824cb),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2824ce): { /* push 1 */ tick(s,UINT32_C(0x2824ce),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2824d0): { /* push cs */ tick(s,UINT32_C(0x2824d0),1); push(s,s->seg[1],16); }
case UINT32_C(0x2824d1): { /* call 0x2800c6 */ tick(s,UINT32_C(0x2824d1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x24d4),16);s->ip=target;return; }
case UINT32_C(0x2824d4): { /* add sp, 2 */ tick(s,UINT32_C(0x2824d4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2824d7): { /* or al, al */ tick(s,UINT32_C(0x2824d7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2824d9): { /* je 0x2824e0 */ tick(s,UINT32_C(0x2824d9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2824e0))&65535u));return;} }
case UINT32_C(0x2824db): { /* sub al, al */ tick(s,UINT32_C(0x2824db),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2824dd): { /* jmp 0x2826b2 */ tick(s,UINT32_C(0x2824dd),3); s->ip=(sb(s,CS)+((UINT32_C(0x2826b2))&65535u));return; }
case UINT32_C(0x2824e0): { /* lea ax, [bp - 0x96] */ tick(s,UINT32_C(0x2824e0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff6a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2824e4): { /* push ss */ tick(s,UINT32_C(0x2824e4),1); push(s,s->seg[2],16); }
case UINT32_C(0x2824e5): { /* push ax */ tick(s,UINT32_C(0x2824e5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2824e6): { /* push cs */ tick(s,UINT32_C(0x2824e6),1); push(s,s->seg[1],16); }
case UINT32_C(0x2824e7): { /* call 0x28024a */ tick(s,UINT32_C(0x2824e7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x24ea),16);s->ip=target;return; }
case UINT32_C(0x2824ea): { /* add sp, 4 */ tick(s,UINT32_C(0x2824ea),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2824ed): { /* or ax, ax */ tick(s,UINT32_C(0x2824ed),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2824ef): { /* jle 0x282506 */ tick(s,UINT32_C(0x2824ef),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x282506))&65535u));return;} }
case UINT32_C(0x2824f1): { /* lea ax, [bp - 0x96] */ tick(s,UINT32_C(0x2824f1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff6a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2824f5): { /* push ss */ tick(s,UINT32_C(0x2824f5),1); push(s,s->seg[2],16); }
case UINT32_C(0x2824f6): { /* push ax */ tick(s,UINT32_C(0x2824f6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2824f7): { /* lea ax, [bp - 0xa4] */ tick(s,UINT32_C(0x2824f7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2824fb): { /* push ss */ tick(s,UINT32_C(0x2824fb),1); push(s,s->seg[2],16); }
case UINT32_C(0x2824fc): { /* push ax */ tick(s,UINT32_C(0x2824fc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2824fd): { /* push cs */ tick(s,UINT32_C(0x2824fd),1); push(s,s->seg[1],16); }
case UINT32_C(0x2824fe): { /* call 0x280416 */ tick(s,UINT32_C(0x2824fe),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0x2501),16);s->ip=target;return; }
case UINT32_C(0x282501): { /* add sp, 8 */ tick(s,UINT32_C(0x282501),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282504): { /* jmp 0x28250c */ if(rd(s,UINT32_C(0x282504),16)==0x9090){record_tick(s,UINT32_C(0x282504));record_tick(s,UINT32_C(0x282505));s->ip=UINT32_C(0x282506);return;}tick(s,UINT32_C(0x282504),2); s->ip=(sb(s,CS)+((UINT32_C(0x28250c))&65535u));return; }
case UINT32_C(0x282506): { /* sub al, al */ tick(s,UINT32_C(0x282506),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x282508): { /* jmp 0x2826b2 */ tick(s,UINT32_C(0x282508),3); s->ip=(sb(s,CS)+((UINT32_C(0x2826b2))&65535u));return; }
case UINT32_C(0x28250b): { /* nop  */ tick(s,UINT32_C(0x28250b),1);  }
case UINT32_C(0x28250c): { /* mov ax, word ptr [bp - 0xa4] */ tick(s,UINT32_C(0x28250c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282510): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x282510),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282513): { /* push 1 */ tick(s,UINT32_C(0x282513),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x282515): { /* push cs */ tick(s,UINT32_C(0x282515),1); push(s,s->seg[1],16); }
case UINT32_C(0x282516): { /* call 0x2800c6 */ tick(s,UINT32_C(0x282516),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x2519),16);s->ip=target;return; }
case UINT32_C(0x282519): { /* add sp, 2 */ tick(s,UINT32_C(0x282519),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28251c): { /* or al, al */ tick(s,UINT32_C(0x28251c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28251e): { /* je 0x282526 */ tick(s,UINT32_C(0x28251e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x282526))&65535u));return;} }
case UINT32_C(0x282520): { /* sub al, al */ tick(s,UINT32_C(0x282520),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x282522): { /* jmp 0x2826b2 */ tick(s,UINT32_C(0x282522),3); s->ip=(sb(s,CS)+((UINT32_C(0x2826b2))&65535u));return; }
case UINT32_C(0x282525): { /* nop  */ tick(s,UINT32_C(0x282525),1);  }
case UINT32_C(0x282526): { /* lea ax, [bp - 0x96] */ tick(s,UINT32_C(0x282526),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff6a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28252a): { /* push ss */ tick(s,UINT32_C(0x28252a),1); push(s,s->seg[2],16); }
case UINT32_C(0x28252b): { /* push ax */ tick(s,UINT32_C(0x28252b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28252c): { /* push cs */ tick(s,UINT32_C(0x28252c),1); push(s,s->seg[1],16); }
case UINT32_C(0x28252d): { /* call 0x28024a */ tick(s,UINT32_C(0x28252d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x2530),16);s->ip=target;return; }
case UINT32_C(0x282530): { /* add sp, 4 */ tick(s,UINT32_C(0x282530),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282533): { /* or ax, ax */ tick(s,UINT32_C(0x282533),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282535): { /* jle 0x28254c */ tick(s,UINT32_C(0x282535),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x28254c))&65535u));return;} }
case UINT32_C(0x282537): { /* lea ax, [bp - 0x96] */ tick(s,UINT32_C(0x282537),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff6a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28253b): { /* push ss */ tick(s,UINT32_C(0x28253b),1); push(s,s->seg[2],16); }
case UINT32_C(0x28253c): { /* push ax */ tick(s,UINT32_C(0x28253c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28253d): { /* lea ax, [bp - 0xa4] */ tick(s,UINT32_C(0x28253d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282541): { /* push ss */ tick(s,UINT32_C(0x282541),1); push(s,s->seg[2],16); }
case UINT32_C(0x282542): { /* push ax */ tick(s,UINT32_C(0x282542),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282543): { /* push cs */ tick(s,UINT32_C(0x282543),1); push(s,s->seg[1],16); }
case UINT32_C(0x282544): { /* call 0x280416 */ tick(s,UINT32_C(0x282544),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0x2547),16);s->ip=target;return; }
case UINT32_C(0x282547): { /* add sp, 8 */ tick(s,UINT32_C(0x282547),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28254a): { /* jmp 0x282552 */ if(rd(s,UINT32_C(0x28254a),16)==0x9090){record_tick(s,UINT32_C(0x28254a));record_tick(s,UINT32_C(0x28254b));s->ip=UINT32_C(0x28254c);return;}tick(s,UINT32_C(0x28254a),2); s->ip=(sb(s,CS)+((UINT32_C(0x282552))&65535u));return; }
case UINT32_C(0x28254c): { /* sub al, al */ tick(s,UINT32_C(0x28254c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28254e): { /* jmp 0x2826b2 */ tick(s,UINT32_C(0x28254e),3); s->ip=(sb(s,CS)+((UINT32_C(0x2826b2))&65535u));return; }
case UINT32_C(0x282551): { /* nop  */ tick(s,UINT32_C(0x282551),1);  }
case UINT32_C(0x282552): { /* mov ax, word ptr [bp - 0xa4] */ tick(s,UINT32_C(0x282552),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282556): { /* mov word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x282556),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282559): { /* push 1 */ tick(s,UINT32_C(0x282559),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x28255b): { /* push cs */ tick(s,UINT32_C(0x28255b),1); push(s,s->seg[1],16); }
case UINT32_C(0x28255c): { /* call 0x2800c6 */ tick(s,UINT32_C(0x28255c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x255f),16);s->ip=target;return; }
case UINT32_C(0x28255f): { /* add sp, 2 */ tick(s,UINT32_C(0x28255f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282562): { /* or al, al */ tick(s,UINT32_C(0x282562),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x282564): { /* je 0x28256e */ tick(s,UINT32_C(0x282564),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x28256e))&65535u));return;} }
case UINT32_C(0x282566): { /* sub al, al */ tick(s,UINT32_C(0x282566),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x282568): { /* pop ds */ tick(s,UINT32_C(0x282568),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x282569): { /* pop si */ tick(s,UINT32_C(0x282569),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28256a): { /* pop di */ tick(s,UINT32_C(0x28256a),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28256b): { /* leave  */ tick(s,UINT32_C(0x28256b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28256c): { /* retf  */ tick(s,UINT32_C(0x28256c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x28256d): { /* nop  */ tick(s,UINT32_C(0x28256d),1);  }
case UINT32_C(0x28256e): { /* lea ax, [bp - 0x96] */ tick(s,UINT32_C(0x28256e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff6a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282572): { /* push ss */ tick(s,UINT32_C(0x282572),1); push(s,s->seg[2],16); }
case UINT32_C(0x282573): { /* push ax */ tick(s,UINT32_C(0x282573),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282574): { /* push cs */ tick(s,UINT32_C(0x282574),1); push(s,s->seg[1],16); }
case UINT32_C(0x282575): { /* call 0x28024a */ tick(s,UINT32_C(0x282575),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x2578),16);s->ip=target;return; }
case UINT32_C(0x282578): { /* add sp, 4 */ tick(s,UINT32_C(0x282578),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28257b): { /* or ax, ax */ tick(s,UINT32_C(0x28257b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28257d): { /* jle 0x282594 */ tick(s,UINT32_C(0x28257d),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x282594))&65535u));return;} }
case UINT32_C(0x28257f): { /* lea ax, [bp - 0x96] */ tick(s,UINT32_C(0x28257f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff6a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282583): { /* push ss */ tick(s,UINT32_C(0x282583),1); push(s,s->seg[2],16); }
case UINT32_C(0x282584): { /* push ax */ tick(s,UINT32_C(0x282584),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282585): { /* lea ax, [bp - 0xa4] */ tick(s,UINT32_C(0x282585),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282589): { /* push ss */ tick(s,UINT32_C(0x282589),1); push(s,s->seg[2],16); }
case UINT32_C(0x28258a): { /* push ax */ tick(s,UINT32_C(0x28258a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28258b): { /* push cs */ tick(s,UINT32_C(0x28258b),1); push(s,s->seg[1],16); }
case UINT32_C(0x28258c): { /* call 0x280416 */ tick(s,UINT32_C(0x28258c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0x258f),16);s->ip=target;return; }
case UINT32_C(0x28258f): { /* add sp, 8 */ tick(s,UINT32_C(0x28258f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282592): { /* jmp 0x28259c */ if(rd(s,UINT32_C(0x282592),16)==0x9090){record_tick(s,UINT32_C(0x282592));record_tick(s,UINT32_C(0x282593));s->ip=UINT32_C(0x282594);return;}tick(s,UINT32_C(0x282592),2); s->ip=(sb(s,CS)+((UINT32_C(0x28259c))&65535u));return; }
case UINT32_C(0x282594): { /* sub al, al */ tick(s,UINT32_C(0x282594),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x282596): { /* pop ds */ tick(s,UINT32_C(0x282596),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x282597): { /* pop si */ tick(s,UINT32_C(0x282597),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282598): { /* pop di */ tick(s,UINT32_C(0x282598),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282599): { /* leave  */ tick(s,UINT32_C(0x282599),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28259a): { /* retf  */ tick(s,UINT32_C(0x28259a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x28259b): { /* nop  */ tick(s,UINT32_C(0x28259b),1);  }
case UINT32_C(0x28259c): { /* mov al, byte ptr [bp - 0xa4] */ tick(s,UINT32_C(0x28259c),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2825a0): { /* mov byte ptr [bp - 0x98], al */ tick(s,UINT32_C(0x2825a0),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2825a4): { /* push 1 */ tick(s,UINT32_C(0x2825a4),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2825a6): { /* push cs */ tick(s,UINT32_C(0x2825a6),1); push(s,s->seg[1],16); }
case UINT32_C(0x2825a7): { /* call 0x2800c6 */ tick(s,UINT32_C(0x2825a7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x25aa),16);s->ip=target;return; }
case UINT32_C(0x2825aa): { /* add sp, 2 */ tick(s,UINT32_C(0x2825aa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2825ad): { /* or al, al */ tick(s,UINT32_C(0x2825ad),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2825af): { /* je 0x2825b8 */ tick(s,UINT32_C(0x2825af),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2825b8))&65535u));return;} }
case UINT32_C(0x2825b1): { /* sub al, al */ tick(s,UINT32_C(0x2825b1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2825b3): { /* pop ds */ tick(s,UINT32_C(0x2825b3),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2825b4): { /* pop si */ tick(s,UINT32_C(0x2825b4),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2825b5): { /* pop di */ tick(s,UINT32_C(0x2825b5),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2825b6): { /* leave  */ tick(s,UINT32_C(0x2825b6),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2825b7): { /* retf  */ tick(s,UINT32_C(0x2825b7),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2825b8): { /* push 0xb */ tick(s,UINT32_C(0x2825b8),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x2825ba): { /* lea ax, [bp - 0x2fc] */ tick(s,UINT32_C(0x2825ba),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd04) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2825be): { /* push ss */ tick(s,UINT32_C(0x2825be),1); push(s,s->seg[2],16); }
case UINT32_C(0x2825bf): { /* push ax */ tick(s,UINT32_C(0x2825bf),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2825c0): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x2825c0),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x25c5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2825c5): { /* add sp, 6 */ tick(s,UINT32_C(0x2825c5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2825c8): { /* sub ah, ah */ tick(s,UINT32_C(0x2825c8),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2825ca): { /* mov es, word ptr [0x6c84] */ tick(s,UINT32_C(0x2825ca),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c84))&65535u)),16)); }
case UINT32_C(0x2825ce): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2825ce),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2825d2): { /* or ax, ax */ tick(s,UINT32_C(0x2825d2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2825d4): { /* je 0x2825e2 */ tick(s,UINT32_C(0x2825d4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2825e2))&65535u));return;} }
case UINT32_C(0x2825d6): { /* cmp ax, 0x1e */ tick(s,UINT32_C(0x2825d6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,16); }
case UINT32_C(0x2825d9): { /* je 0x2825e2 */ tick(s,UINT32_C(0x2825d9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2825e2))&65535u));return;} }
case UINT32_C(0x2825db): { /* sub al, al */ tick(s,UINT32_C(0x2825db),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2825dd): { /* pop ds */ tick(s,UINT32_C(0x2825dd),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2825de): { /* pop si */ tick(s,UINT32_C(0x2825de),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2825df): { /* pop di */ tick(s,UINT32_C(0x2825df),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2825e0): { /* leave  */ tick(s,UINT32_C(0x2825e0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2825e1): { /* retf  */ tick(s,UINT32_C(0x2825e1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2825e2): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x2825e2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x2825e6): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2825e6),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2825eb): { /* push 0xc */ tick(s,UINT32_C(0x2825eb),2); push(s,UINT32_C(0xc),16); }
case UINT32_C(0x2825ed): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x2825ed),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x25f2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2825f2): { /* add sp, 2 */ tick(s,UINT32_C(0x2825f2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2825f5): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x2825f5),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2825f8): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x2825f8),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2825fb): { /* mov word ptr [bp - 0x9c], ax */ tick(s,UINT32_C(0x2825fb),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2825ff): { /* mov word ptr [bp - 0x9a], dx */ tick(s,UINT32_C(0x2825ff),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282603): { /* mov es, dx */ tick(s,UINT32_C(0x282603),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x282605): { /* mov bx, ax */ tick(s,UINT32_C(0x282605),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282607): { /* mov cl, byte ptr [bp - 0x98] */ tick(s,UINT32_C(0x282607),4); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28260b): { /* mov byte ptr es:[bx + 0xa], cl */ tick(s,UINT32_C(0x28260b),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x28260f): { /* mov cx, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x28260f),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282612): { /* mov si, word ptr [bp - 0x14] */ tick(s,UINT32_C(0x282612),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282615): { /* mov word ptr es:[bx + 4], cx */ tick(s,UINT32_C(0x282615),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282619): { /* mov word ptr es:[bx + 6], si */ tick(s,UINT32_C(0x282619),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28261d): { /* lea cx, [bp - 0x2fc] */ tick(s,UINT32_C(0x28261d),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd04) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282621): { /* push ss */ tick(s,UINT32_C(0x282621),1); push(s,s->seg[2],16); }
case UINT32_C(0x282622): { /* push cx */ tick(s,UINT32_C(0x282622),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282623): { /* lcall 0x250, 0x10c8 */ tick(s,UINT32_C(0x282623),5); uint32_t selector=UINT32_C(0x250),offset=UINT32_C(0x10c8);push(s,s->seg[CS],16);push(s,UINT32_C(0x2628),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x282628): { /* add sp, 4 */ tick(s,UINT32_C(0x282628),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28262b): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x28262b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x28262e): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x28262e),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282631): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x282631),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282635): { /* mov word ptr es:[bx + 8], 0xffff */ tick(s,UINT32_C(0x282635),6); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x28263b): { /* push 0xb */ tick(s,UINT32_C(0x28263b),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x28263d): { /* lea ax, [bp - 0x2fc] */ tick(s,UINT32_C(0x28263d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd04) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282641): { /* push ss */ tick(s,UINT32_C(0x282641),1); push(s,s->seg[2],16); }
case UINT32_C(0x282642): { /* push ax */ tick(s,UINT32_C(0x282642),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282643): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x282643),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x2648),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x282648): { /* add sp, 6 */ tick(s,UINT32_C(0x282648),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28264b): { /* or al, al */ tick(s,UINT32_C(0x28264b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28264d): { /* jne 0x282668 */ tick(s,UINT32_C(0x28264d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x282668))&65535u));return;} }
case UINT32_C(0x28264f): { /* lea ax, [bp - 0x2fc] */ tick(s,UINT32_C(0x28264f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd04) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282653): { /* push ss */ tick(s,UINT32_C(0x282653),1); push(s,s->seg[2],16); }
case UINT32_C(0x282654): { /* push ax */ tick(s,UINT32_C(0x282654),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282655): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x282655),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x265a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x28265a): { /* add sp, 4 */ tick(s,UINT32_C(0x28265a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28265d): { /* mov ax, word ptr [bp - 0x2ec] */ tick(s,UINT32_C(0x28265d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd14) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282661): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x282661),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x282664): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x282664),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282668): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x282668),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28266b): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x28266b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28266e): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x28266e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282671): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x282671),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282674): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x282674),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x282677): { /* sub ah, ah */ tick(s,UINT32_C(0x282677),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x282679): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x282679),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28267c): { /* push 1 */ tick(s,UINT32_C(0x28267c),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x28267e): { /* push 1 */ tick(s,UINT32_C(0x28267e),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x282680): { /* push 0x338 */ tick(s,UINT32_C(0x282680),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x282683): { /* push 0x357e */ tick(s,UINT32_C(0x282683),3); push(s,UINT32_C(0x357e),16); }
case UINT32_C(0x282686): { /* push cs */ tick(s,UINT32_C(0x282686),1); push(s,s->seg[1],16); }
case UINT32_C(0x282687): { /* call 0x2804c0 */ tick(s,UINT32_C(0x282687),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2804c0))&65535u));push(s,UINT32_C(0x268a),16);s->ip=target;return; }
case UINT32_C(0x28268a): { /* add sp, 8 */ tick(s,UINT32_C(0x28268a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28268d): { /* mov word ptr [bp - 0xa0], ax */ tick(s,UINT32_C(0x28268d),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff60) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282691): { /* mov word ptr [bp - 0x9e], dx */ tick(s,UINT32_C(0x282691),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282695): { /* les bx, ptr [bp - 0xa0] */ tick(s,UINT32_C(0x282695),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff60) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x282699): { /* push ds */ tick(s,UINT32_C(0x282699),1); push(s,s->seg[3],16); }
case UINT32_C(0x28269a): { /* lea di, [bx + 4] */ tick(s,UINT32_C(0x28269a),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28269d): { /* lea si, [bp - 0x12] */ tick(s,UINT32_C(0x28269d),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2826a0): { /* mov ax, ss */ tick(s,UINT32_C(0x2826a0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[2]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2826a2): { /* mov ds, ax */ tick(s,UINT32_C(0x2826a2),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2826a4): { /* mov cx, 7 */ tick(s,UINT32_C(0x2826a4),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2826a7): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x2826a7),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x2826a9): { /* pop ds */ tick(s,UINT32_C(0x2826a9),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2826aa): { /* mov al, 1 */ tick(s,UINT32_C(0x2826aa),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2826ac): { /* pop ds */ tick(s,UINT32_C(0x2826ac),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2826ad): { /* pop si */ tick(s,UINT32_C(0x2826ad),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2826ae): { /* pop di */ tick(s,UINT32_C(0x2826ae),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2826af): { /* leave  */ tick(s,UINT32_C(0x2826af),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2826b0): { /* retf  */ tick(s,UINT32_C(0x2826b0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2826b1): { /* nop  */ tick(s,UINT32_C(0x2826b1),1);  }
case UINT32_C(0x2826b2): { /* pop ds */ tick(s,UINT32_C(0x2826b2),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2826b3): { /* pop si */ tick(s,UINT32_C(0x2826b3),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2826b4): { /* pop di */ tick(s,UINT32_C(0x2826b4),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2826b5): { /* leave  */ tick(s,UINT32_C(0x2826b5),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2826b6): { /* retf  */ tick(s,UINT32_C(0x2826b6),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2826b7): { /* nop  */ tick(s,UINT32_C(0x2826b7),1);  }
case UINT32_C(0x2826b8): { /* enter 0x558, 0 */ tick(s,UINT32_C(0x2826b8),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-1368); }
case UINT32_C(0x2826bc): { /* push di */ tick(s,UINT32_C(0x2826bc),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2826bd): { /* push si */ tick(s,UINT32_C(0x2826bd),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2826be): { /* push ds */ tick(s,UINT32_C(0x2826be),1); push(s,s->seg[3],16); }
case UINT32_C(0x2826bf): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2826bf),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2826c2): { /* mov ds, ax */ tick(s,UINT32_C(0x2826c2),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2826c4): { /* mov es, word ptr [0x6c7e] */ tick(s,UINT32_C(0x2826c4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c7e))&65535u)),16)); }
case UINT32_C(0x2826c8): { /* mov byte ptr es:[0x357e], 0 */ tick(s,UINT32_C(0x2826c8),6); wr(s,(sb(s,0)+((UINT32_C(0x357e))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2826ce): { /* mov word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x2826ce),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2826d3): { /* sub ax, ax */ tick(s,UINT32_C(0x2826d3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2826d5): { /* mov word ptr [bp - 0x2fa], ax */ tick(s,UINT32_C(0x2826d5),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd06) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2826d9): { /* mov word ptr [bp - 0x2fc], ax */ tick(s,UINT32_C(0x2826d9),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd04) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2826dd): { /* mov word ptr [bp - 0x264], ax */ tick(s,UINT32_C(0x2826dd),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd9c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2826e1): { /* mov word ptr [bp - 0x266], ax */ tick(s,UINT32_C(0x2826e1),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd9a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2826e5): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x2826e5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2826e8): { /* sub ah, ah */ tick(s,UINT32_C(0x2826e8),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2826ea): { /* mov word ptr [bp - 0x26c], ax */ tick(s,UINT32_C(0x2826ea),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd94) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2826ee): { /* push 0xb */ tick(s,UINT32_C(0x2826ee),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x2826f0): { /* lea ax, [bp - 0x554] */ tick(s,UINT32_C(0x2826f0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffaac) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2826f4): { /* push ss */ tick(s,UINT32_C(0x2826f4),1); push(s,s->seg[2],16); }
case UINT32_C(0x2826f5): { /* push ax */ tick(s,UINT32_C(0x2826f5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2826f6): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x2826f6),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x26fb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2826fb): { /* add sp, 6 */ tick(s,UINT32_C(0x2826fb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2826fe): { /* or al, al */ tick(s,UINT32_C(0x2826fe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x282700): { /* jne 0x282712 */ tick(s,UINT32_C(0x282700),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x282712))&65535u));return;} }
case UINT32_C(0x282702): { /* lea ax, [bp - 0x554] */ tick(s,UINT32_C(0x282702),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffaac) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282706): { /* push ss */ tick(s,UINT32_C(0x282706),1); push(s,s->seg[2],16); }
case UINT32_C(0x282707): { /* push ax */ tick(s,UINT32_C(0x282707),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282708): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x282708),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x270d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x28270d): { /* add sp, 4 */ tick(s,UINT32_C(0x28270d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282710): { /* jmp 0x282718 */ if(rd(s,UINT32_C(0x282710),16)==0x9090){record_tick(s,UINT32_C(0x282710));record_tick(s,UINT32_C(0x282711));s->ip=UINT32_C(0x282712);return;}tick(s,UINT32_C(0x282710),2); s->ip=(sb(s,CS)+((UINT32_C(0x282718))&65535u));return; }
case UINT32_C(0x282712): { /* pop ds */ tick(s,UINT32_C(0x282712),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x282713): { /* pop si */ tick(s,UINT32_C(0x282713),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282714): { /* pop di */ tick(s,UINT32_C(0x282714),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282715): { /* leave  */ tick(s,UINT32_C(0x282715),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282716): { /* retf  */ tick(s,UINT32_C(0x282716),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x282717): { /* nop  */ tick(s,UINT32_C(0x282717),1);  }
case UINT32_C(0x282718): { /* mov ax, word ptr [bp - 0x544] */ tick(s,UINT32_C(0x282718),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffabc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28271c): { /* mov word ptr [bp - 0x26e], ax */ tick(s,UINT32_C(0x28271c),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd92) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282720): { /* jmp 0x282730 */ if(rd(s,UINT32_C(0x282720),16)==0x9090){record_tick(s,UINT32_C(0x282720));record_tick(s,UINT32_C(0x282721));s->ip=UINT32_C(0x282722);return;}tick(s,UINT32_C(0x282720),2); s->ip=(sb(s,CS)+((UINT32_C(0x282730))&65535u));return; }
case UINT32_C(0x282722): { /* mov byte ptr [bp - 0xa], 1 */ tick(s,UINT32_C(0x282722),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x282726): { /* jmp 0x28273c */ if(rd(s,UINT32_C(0x282726),16)==0x9090){record_tick(s,UINT32_C(0x282726));record_tick(s,UINT32_C(0x282727));s->ip=UINT32_C(0x282728);return;}tick(s,UINT32_C(0x282726),2); s->ip=(sb(s,CS)+((UINT32_C(0x28273c))&65535u));return; }
case UINT32_C(0x282728): { /* mov byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x282728),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x28272c): { /* jmp 0x28273c */ if(rd(s,UINT32_C(0x28272c),16)==0x9090){record_tick(s,UINT32_C(0x28272c));record_tick(s,UINT32_C(0x28272d));s->ip=UINT32_C(0x28272e);return;}tick(s,UINT32_C(0x28272c),2); s->ip=(sb(s,CS)+((UINT32_C(0x28273c))&65535u));return; }
case UINT32_C(0x28272e): { /* jmp 0x28273c */ if(rd(s,UINT32_C(0x28272e),16)==0x9090){record_tick(s,UINT32_C(0x28272e));record_tick(s,UINT32_C(0x28272f));s->ip=UINT32_C(0x282730);return;}tick(s,UINT32_C(0x28272e),2); s->ip=(sb(s,CS)+((UINT32_C(0x28273c))&65535u));return; }
case UINT32_C(0x282730): { /* sub ax, 0x37 */ tick(s,UINT32_C(0x282730),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x37),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282733): { /* je 0x282722 */ tick(s,UINT32_C(0x282733),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x282722))&65535u));return;} }
case UINT32_C(0x282735): { /* sub ax, 0xd */ tick(s,UINT32_C(0x282735),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282738): { /* je 0x282722 */ tick(s,UINT32_C(0x282738),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x282722))&65535u));return;} }
case UINT32_C(0x28273a): { /* jmp 0x282728 */ if(rd(s,UINT32_C(0x28273a),16)==0x9090){record_tick(s,UINT32_C(0x28273a));record_tick(s,UINT32_C(0x28273b));s->ip=UINT32_C(0x28273c);return;}tick(s,UINT32_C(0x28273a),2); s->ip=(sb(s,CS)+((UINT32_C(0x282728))&65535u));return; }
case UINT32_C(0x28273c): { /* push 1 */ tick(s,UINT32_C(0x28273c),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x28273e): { /* push cs */ tick(s,UINT32_C(0x28273e),1); push(s,s->seg[1],16); }
case UINT32_C(0x28273f): { /* call 0x2800c6 */ tick(s,UINT32_C(0x28273f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x2742),16);s->ip=target;return; }
case UINT32_C(0x282742): { /* add sp, 2 */ tick(s,UINT32_C(0x282742),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282745): { /* or al, al */ tick(s,UINT32_C(0x282745),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x282747): { /* je 0x28274e */ tick(s,UINT32_C(0x282747),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x28274e))&65535u));return;} }
case UINT32_C(0x282749): { /* pop ds */ tick(s,UINT32_C(0x282749),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x28274a): { /* pop si */ tick(s,UINT32_C(0x28274a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28274b): { /* pop di */ tick(s,UINT32_C(0x28274b),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28274c): { /* leave  */ tick(s,UINT32_C(0x28274c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28274d): { /* retf  */ tick(s,UINT32_C(0x28274d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x28274e): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x28274e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x282752): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x282752),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x282757): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x282757),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x28275b): { /* je 0x282763 */ tick(s,UINT32_C(0x28275b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x282763))&65535u));return;} }
case UINT32_C(0x28275d): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x28275d),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x282761): { /* jne 0x282766 */ tick(s,UINT32_C(0x282761),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x282766))&65535u));return;} }
case UINT32_C(0x282763): { /* jmp 0x282a80 */ tick(s,UINT32_C(0x282763),3); s->ip=(sb(s,CS)+((UINT32_C(0x282a80))&65535u));return; }
case UINT32_C(0x282766): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x282766),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x28276a): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x28276a),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x28276f): { /* cmp byte ptr es:[bx], 0x27 */ tick(s,UINT32_C(0x28276f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x27),v=alu(s,2,a,b,8); }
case UINT32_C(0x282773): { /* je 0x282778 */ tick(s,UINT32_C(0x282773),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x282778))&65535u));return;} }
case UINT32_C(0x282775): { /* jmp 0x282812 */ tick(s,UINT32_C(0x282775),3); s->ip=(sb(s,CS)+((UINT32_C(0x282812))&65535u));return; }
case UINT32_C(0x282778): { /* lea ax, [bp - 0x2f4] */ tick(s,UINT32_C(0x282778),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd0c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28277c): { /* push ss */ tick(s,UINT32_C(0x28277c),1); push(s,s->seg[2],16); }
case UINT32_C(0x28277d): { /* push ax */ tick(s,UINT32_C(0x28277d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28277e): { /* push cs */ tick(s,UINT32_C(0x28277e),1); push(s,s->seg[1],16); }
case UINT32_C(0x28277f): { /* call 0x28024a */ tick(s,UINT32_C(0x28277f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x2782),16);s->ip=target;return; }
case UINT32_C(0x282782): { /* add sp, 4 */ tick(s,UINT32_C(0x282782),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282785): { /* or ax, ax */ tick(s,UINT32_C(0x282785),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282787): { /* jle 0x282808 */ tick(s,UINT32_C(0x282787),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x282808))&65535u));return;} }
case UINT32_C(0x282789): { /* lea ax, [bp - 0x2f4] */ tick(s,UINT32_C(0x282789),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd0c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28278d): { /* push ss */ tick(s,UINT32_C(0x28278d),1); push(s,s->seg[2],16); }
case UINT32_C(0x28278e): { /* push ax */ tick(s,UINT32_C(0x28278e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28278f): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x28278f),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x2794),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x282794): { /* add sp, 4 */ tick(s,UINT32_C(0x282794),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282797): { /* add ax, 0xb */ tick(s,UINT32_C(0x282797),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xb),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28279a): { /* push ax */ tick(s,UINT32_C(0x28279a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28279b): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x28279b),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x27a0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2827a0): { /* add sp, 2 */ tick(s,UINT32_C(0x2827a0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2827a3): { /* mov word ptr [bp - 0x2fc], ax */ tick(s,UINT32_C(0x2827a3),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd04) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2827a7): { /* mov word ptr [bp - 0x2fa], dx */ tick(s,UINT32_C(0x2827a7),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd06) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2827ab): { /* mov ax, word ptr [bp - 0x264] */ tick(s,UINT32_C(0x2827ab),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd9c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2827af): { /* or ax, word ptr [bp - 0x266] */ tick(s,UINT32_C(0x2827af),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffd9a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2827b3): { /* jne 0x2827c4 */ tick(s,UINT32_C(0x2827b3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2827c4))&65535u));return;} }
case UINT32_C(0x2827b5): { /* mov ax, word ptr [bp - 0x2fc] */ tick(s,UINT32_C(0x2827b5),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd04) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2827b9): { /* mov word ptr [bp - 0x266], ax */ tick(s,UINT32_C(0x2827b9),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd9a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2827bd): { /* mov word ptr [bp - 0x264], dx */ tick(s,UINT32_C(0x2827bd),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd9c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2827c1): { /* jmp 0x2827d3 */ if(rd(s,UINT32_C(0x2827c1),16)==0x9090){record_tick(s,UINT32_C(0x2827c1));record_tick(s,UINT32_C(0x2827c2));s->ip=UINT32_C(0x2827c3);return;}tick(s,UINT32_C(0x2827c1),2); s->ip=(sb(s,CS)+((UINT32_C(0x2827d3))&65535u));return; }
case UINT32_C(0x2827c3): { /* nop  */ tick(s,UINT32_C(0x2827c3),1);  }
case UINT32_C(0x2827c4): { /* mov ax, word ptr [bp - 0x2fc] */ tick(s,UINT32_C(0x2827c4),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd04) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2827c8): { /* les bx, ptr [bp - 0x558] */ tick(s,UINT32_C(0x2827c8),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffaa8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2827cc): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x2827cc),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2827cf): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x2827cf),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2827d3): { /* les bx, ptr [bp - 0x2fc] */ tick(s,UINT32_C(0x2827d3),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffd04) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2827d7): { /* mov word ptr [bp - 0x558], bx */ tick(s,UINT32_C(0x2827d7),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffaa8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2827db): { /* mov word ptr [bp - 0x556], es */ tick(s,UINT32_C(0x2827db),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffaaa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x2827df): { /* mov word ptr es:[bx + 8], 2 */ tick(s,UINT32_C(0x2827df),6); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),16); }
case UINT32_C(0x2827e5): { /* lea ax, [bp - 0x2f4] */ tick(s,UINT32_C(0x2827e5),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd0c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2827e9): { /* push ss */ tick(s,UINT32_C(0x2827e9),1); push(s,s->seg[2],16); }
case UINT32_C(0x2827ea): { /* push ax */ tick(s,UINT32_C(0x2827ea),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2827eb): { /* lea ax, [bx + 0xa] */ tick(s,UINT32_C(0x2827eb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2827ee): { /* push es */ tick(s,UINT32_C(0x2827ee),1); push(s,s->seg[0],16); }
case UINT32_C(0x2827ef): { /* push ax */ tick(s,UINT32_C(0x2827ef),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2827f0): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2827f0),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x27f5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2827f5): { /* add sp, 8 */ tick(s,UINT32_C(0x2827f5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2827f8): { /* les bx, ptr [bp - 0x558] */ tick(s,UINT32_C(0x2827f8),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffaa8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2827fc): { /* sub ax, ax */ tick(s,UINT32_C(0x2827fc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2827fe): { /* mov word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x2827fe),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282802): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x282802),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282805): { /* jmp 0x28280e */ if(rd(s,UINT32_C(0x282805),16)==0x9090){record_tick(s,UINT32_C(0x282805));record_tick(s,UINT32_C(0x282806));s->ip=UINT32_C(0x282807);return;}tick(s,UINT32_C(0x282805),2); s->ip=(sb(s,CS)+((UINT32_C(0x28280e))&65535u));return; }
case UINT32_C(0x282807): { /* nop  */ tick(s,UINT32_C(0x282807),1);  }
case UINT32_C(0x282808): { /* pop ds */ tick(s,UINT32_C(0x282808),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x282809): { /* pop si */ tick(s,UINT32_C(0x282809),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28280a): { /* pop di */ tick(s,UINT32_C(0x28280a),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28280b): { /* leave  */ tick(s,UINT32_C(0x28280b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28280c): { /* retf  */ tick(s,UINT32_C(0x28280c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x28280d): { /* nop  */ tick(s,UINT32_C(0x28280d),1);  }
case UINT32_C(0x28280e): { /* jmp 0x282a5d */ tick(s,UINT32_C(0x28280e),3); s->ip=(sb(s,CS)+((UINT32_C(0x282a5d))&65535u));return; }
case UINT32_C(0x282811): { /* nop  */ tick(s,UINT32_C(0x282811),1);  }
case UINT32_C(0x282812): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x282812),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x282816): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x282816),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x28281b): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x28281b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x28281f): { /* jne 0x28287a */ tick(s,UINT32_C(0x28281f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x28287a))&65535u));return;} }
case UINT32_C(0x282821): { /* push 0xa */ tick(s,UINT32_C(0x282821),2); push(s,UINT32_C(0xa),16); }
case UINT32_C(0x282823): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x282823),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2828),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x282828): { /* add sp, 2 */ tick(s,UINT32_C(0x282828),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28282b): { /* mov word ptr [bp - 0x2fc], ax */ tick(s,UINT32_C(0x28282b),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd04) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28282f): { /* mov word ptr [bp - 0x2fa], dx */ tick(s,UINT32_C(0x28282f),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd06) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282833): { /* mov ax, word ptr [bp - 0x264] */ tick(s,UINT32_C(0x282833),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd9c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282837): { /* or ax, word ptr [bp - 0x266] */ tick(s,UINT32_C(0x282837),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffd9a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28283b): { /* jne 0x28284c */ tick(s,UINT32_C(0x28283b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x28284c))&65535u));return;} }
case UINT32_C(0x28283d): { /* mov ax, word ptr [bp - 0x2fc] */ tick(s,UINT32_C(0x28283d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd04) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282841): { /* mov word ptr [bp - 0x266], ax */ tick(s,UINT32_C(0x282841),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd9a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282845): { /* mov word ptr [bp - 0x264], dx */ tick(s,UINT32_C(0x282845),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd9c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282849): { /* jmp 0x28285b */ if(rd(s,UINT32_C(0x282849),16)==0x9090){record_tick(s,UINT32_C(0x282849));record_tick(s,UINT32_C(0x28284a));s->ip=UINT32_C(0x28284b);return;}tick(s,UINT32_C(0x282849),2); s->ip=(sb(s,CS)+((UINT32_C(0x28285b))&65535u));return; }
case UINT32_C(0x28284b): { /* nop  */ tick(s,UINT32_C(0x28284b),1);  }
case UINT32_C(0x28284c): { /* mov ax, word ptr [bp - 0x2fc] */ tick(s,UINT32_C(0x28284c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd04) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282850): { /* les bx, ptr [bp - 0x558] */ tick(s,UINT32_C(0x282850),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffaa8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x282854): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x282854),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282857): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x282857),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28285b): { /* les bx, ptr [bp - 0x2fc] */ tick(s,UINT32_C(0x28285b),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffd04) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x28285f): { /* mov word ptr [bp - 0x558], bx */ tick(s,UINT32_C(0x28285f),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffaa8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282863): { /* mov word ptr [bp - 0x556], es */ tick(s,UINT32_C(0x282863),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffaaa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x282867): { /* mov word ptr es:[bx + 8], 5 */ tick(s,UINT32_C(0x282867),6); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x5),16); }
case UINT32_C(0x28286d): { /* sub ax, ax */ tick(s,UINT32_C(0x28286d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28286f): { /* mov word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x28286f),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282873): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x282873),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282876): { /* jmp 0x282a5d */ tick(s,UINT32_C(0x282876),3); s->ip=(sb(s,CS)+((UINT32_C(0x282a5d))&65535u));return; }
case UINT32_C(0x282879): { /* nop  */ tick(s,UINT32_C(0x282879),1);  }
case UINT32_C(0x28287a): { /* mov es, word ptr [0x6c82] */ tick(s,UINT32_C(0x28287a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c82))&65535u)),16)); }
case UINT32_C(0x28287e): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x28287e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x282884): { /* je 0x282890 */ tick(s,UINT32_C(0x282884),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x282890))&65535u));return;} }
case UINT32_C(0x282886): { /* mov es, word ptr [0x6c86] */ tick(s,UINT32_C(0x282886),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c86))&65535u)),16)); }
case UINT32_C(0x28288a): { /* mov byte ptr es:[0x3416], 1 */ tick(s,UINT32_C(0x28288a),6); wr(s,(sb(s,0)+((UINT32_C(0x3416))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x282890): { /* push 0xb */ tick(s,UINT32_C(0x282890),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x282892): { /* lea ax, [bp - 0x554] */ tick(s,UINT32_C(0x282892),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffaac) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282896): { /* push ss */ tick(s,UINT32_C(0x282896),1); push(s,s->seg[2],16); }
case UINT32_C(0x282897): { /* push ax */ tick(s,UINT32_C(0x282897),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282898): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x282898),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x289d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x28289d): { /* add sp, 6 */ tick(s,UINT32_C(0x28289d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2828a0): { /* sub ah, ah */ tick(s,UINT32_C(0x2828a0),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2828a2): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x2828a2),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2828a5): { /* lea ax, [bp - 0x262] */ tick(s,UINT32_C(0x2828a5),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd9e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2828a9): { /* push ss */ tick(s,UINT32_C(0x2828a9),1); push(s,s->seg[2],16); }
case UINT32_C(0x2828aa): { /* push ax */ tick(s,UINT32_C(0x2828aa),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2828ab): { /* lea ax, [bp - 0x554] */ tick(s,UINT32_C(0x2828ab),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffaac) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2828af): { /* push ss */ tick(s,UINT32_C(0x2828af),1); push(s,s->seg[2],16); }
case UINT32_C(0x2828b0): { /* push ax */ tick(s,UINT32_C(0x2828b0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2828b1): { /* lcall 0x228, 0x974 */ tick(s,UINT32_C(0x2828b1),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x974);push(s,s->seg[CS],16);push(s,UINT32_C(0x28b6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2828b6): { /* add sp, 8 */ tick(s,UINT32_C(0x2828b6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2828b9): { /* cmp word ptr [bp - 8], 0 */ tick(s,UINT32_C(0x2828b9),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2828bd): { /* jne 0x2828d2 */ tick(s,UINT32_C(0x2828bd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2828d2))&65535u));return;} }
case UINT32_C(0x2828bf): { /* lea ax, [bp - 0x554] */ tick(s,UINT32_C(0x2828bf),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffaac) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2828c3): { /* push ss */ tick(s,UINT32_C(0x2828c3),1); push(s,s->seg[2],16); }
case UINT32_C(0x2828c4): { /* push ax */ tick(s,UINT32_C(0x2828c4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2828c5): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x2828c5),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x28ca),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2828ca): { /* add sp, 4 */ tick(s,UINT32_C(0x2828ca),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2828cd): { /* sub ah, ah */ tick(s,UINT32_C(0x2828cd),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2828cf): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x2828cf),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2828d2): { /* mov es, word ptr [0x6c86] */ tick(s,UINT32_C(0x2828d2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c86))&65535u)),16)); }
case UINT32_C(0x2828d6): { /* mov byte ptr es:[0x3416], 0 */ tick(s,UINT32_C(0x2828d6),6); wr(s,(sb(s,0)+((UINT32_C(0x3416))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2828dc): { /* cmp word ptr [bp - 8], 0 */ tick(s,UINT32_C(0x2828dc),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2828e0): { /* je 0x2828e5 */ tick(s,UINT32_C(0x2828e0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2828e5))&65535u));return;} }
case UINT32_C(0x2828e2): { /* jmp 0x282984 */ tick(s,UINT32_C(0x2828e2),3); s->ip=(sb(s,CS)+((UINT32_C(0x282984))&65535u));return; }
case UINT32_C(0x2828e5): { /* push 0xa */ tick(s,UINT32_C(0x2828e5),2); push(s,UINT32_C(0xa),16); }
case UINT32_C(0x2828e7): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x2828e7),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x28ec),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2828ec): { /* add sp, 2 */ tick(s,UINT32_C(0x2828ec),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2828ef): { /* mov word ptr [bp - 0x2fc], ax */ tick(s,UINT32_C(0x2828ef),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd04) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2828f3): { /* mov word ptr [bp - 0x2fa], dx */ tick(s,UINT32_C(0x2828f3),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd06) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2828f7): { /* mov ax, word ptr [bp - 0x264] */ tick(s,UINT32_C(0x2828f7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd9c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2828fb): { /* or ax, word ptr [bp - 0x266] */ tick(s,UINT32_C(0x2828fb),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffd9a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2828ff): { /* jne 0x282910 */ tick(s,UINT32_C(0x2828ff),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x282910))&65535u));return;} }
case UINT32_C(0x282901): { /* mov ax, word ptr [bp - 0x2fc] */ tick(s,UINT32_C(0x282901),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd04) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282905): { /* mov word ptr [bp - 0x266], ax */ tick(s,UINT32_C(0x282905),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd9a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282909): { /* mov word ptr [bp - 0x264], dx */ tick(s,UINT32_C(0x282909),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd9c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28290d): { /* jmp 0x28291f */ if(rd(s,UINT32_C(0x28290d),16)==0x9090){record_tick(s,UINT32_C(0x28290d));record_tick(s,UINT32_C(0x28290e));s->ip=UINT32_C(0x28290f);return;}tick(s,UINT32_C(0x28290d),2); s->ip=(sb(s,CS)+((UINT32_C(0x28291f))&65535u));return; }
case UINT32_C(0x28290f): { /* nop  */ tick(s,UINT32_C(0x28290f),1);  }
case UINT32_C(0x282910): { /* mov ax, word ptr [bp - 0x2fc] */ tick(s,UINT32_C(0x282910),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd04) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282914): { /* les bx, ptr [bp - 0x558] */ tick(s,UINT32_C(0x282914),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffaa8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x282918): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x282918),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28291b): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x28291b),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28291f): { /* mov ax, word ptr [bp - 0x2fc] */ tick(s,UINT32_C(0x28291f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd04) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282923): { /* mov dx, word ptr [bp - 0x2fa] */ tick(s,UINT32_C(0x282923),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd06) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282927): { /* mov word ptr [bp - 0x558], ax */ tick(s,UINT32_C(0x282927),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffaa8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28292b): { /* mov word ptr [bp - 0x556], dx */ tick(s,UINT32_C(0x28292b),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffaaa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28292f): { /* lea cx, [bp - 0x554] */ tick(s,UINT32_C(0x28292f),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffaac) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282933): { /* push ss */ tick(s,UINT32_C(0x282933),1); push(s,s->seg[2],16); }
case UINT32_C(0x282934): { /* push cx */ tick(s,UINT32_C(0x282934),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282935): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x282935),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x293a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x28293a): { /* add sp, 4 */ tick(s,UINT32_C(0x28293a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28293d): { /* or al, al */ tick(s,UINT32_C(0x28293d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28293f): { /* je 0x28295e */ tick(s,UINT32_C(0x28293f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x28295e))&65535u));return;} }
case UINT32_C(0x282941): { /* les bx, ptr [bp - 0x558] */ tick(s,UINT32_C(0x282941),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffaa8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x282945): { /* mov word ptr es:[bx + 8], 1 */ tick(s,UINT32_C(0x282945),6); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x28294b): { /* mov ax, word ptr [bp - 0x544] */ tick(s,UINT32_C(0x28294b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffabc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28294f): { /* mov dx, word ptr [bp - 0x542] */ tick(s,UINT32_C(0x28294f),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffabe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282953): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x282953),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282957): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x282957),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28295b): { /* jmp 0x282981 */ if(rd(s,UINT32_C(0x28295b),16)==0x9090){record_tick(s,UINT32_C(0x28295b));record_tick(s,UINT32_C(0x28295c));s->ip=UINT32_C(0x28295d);return;}tick(s,UINT32_C(0x28295b),2); s->ip=(sb(s,CS)+((UINT32_C(0x282981))&65535u));return; }
case UINT32_C(0x28295d): { /* nop  */ tick(s,UINT32_C(0x28295d),1);  }
case UINT32_C(0x28295e): { /* les bx, ptr [bp - 0x558] */ tick(s,UINT32_C(0x28295e),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffaa8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x282962): { /* mov word ptr es:[bx + 8], 4 */ tick(s,UINT32_C(0x282962),6); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x4),16); }
case UINT32_C(0x282968): { /* mov es, word ptr [0x6c6e] */ tick(s,UINT32_C(0x282968),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c6e))&65535u)),16)); }
case UINT32_C(0x28296c): { /* mov ax, word ptr es:[0xac2] */ tick(s,UINT32_C(0x28296c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282970): { /* mov dx, word ptr es:[0xac4] */ tick(s,UINT32_C(0x282970),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282975): { /* les bx, ptr [bp - 0x558] */ tick(s,UINT32_C(0x282975),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffaa8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x282979): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x282979),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28297d): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x28297d),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282981): { /* jmp 0x282a5d */ tick(s,UINT32_C(0x282981),3); s->ip=(sb(s,CS)+((UINT32_C(0x282a5d))&65535u));return; }
case UINT32_C(0x282984): { /* cmp word ptr [bp - 8], 0x1e */ tick(s,UINT32_C(0x282984),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1e),v=alu(s,2,a,b,16); }
case UINT32_C(0x282988): { /* jne 0x2829f8 */ tick(s,UINT32_C(0x282988),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2829f8))&65535u));return;} }
case UINT32_C(0x28298a): { /* cmp byte ptr [bp - 0x53c], 8 */ tick(s,UINT32_C(0x28298a),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffac4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x28298f): { /* jne 0x2829f8 */ tick(s,UINT32_C(0x28298f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2829f8))&65535u));return;} }
case UINT32_C(0x282991): { /* push 0xa */ tick(s,UINT32_C(0x282991),2); push(s,UINT32_C(0xa),16); }
case UINT32_C(0x282993): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x282993),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2998),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x282998): { /* add sp, 2 */ tick(s,UINT32_C(0x282998),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28299b): { /* mov word ptr [bp - 0x2fc], ax */ tick(s,UINT32_C(0x28299b),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd04) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28299f): { /* mov word ptr [bp - 0x2fa], dx */ tick(s,UINT32_C(0x28299f),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd06) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2829a3): { /* mov ax, word ptr [bp - 0x264] */ tick(s,UINT32_C(0x2829a3),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd9c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2829a7): { /* or ax, word ptr [bp - 0x266] */ tick(s,UINT32_C(0x2829a7),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffd9a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2829ab): { /* jne 0x2829bc */ tick(s,UINT32_C(0x2829ab),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2829bc))&65535u));return;} }
case UINT32_C(0x2829ad): { /* mov ax, word ptr [bp - 0x2fc] */ tick(s,UINT32_C(0x2829ad),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd04) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2829b1): { /* mov word ptr [bp - 0x266], ax */ tick(s,UINT32_C(0x2829b1),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd9a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2829b5): { /* mov word ptr [bp - 0x264], dx */ tick(s,UINT32_C(0x2829b5),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd9c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2829b9): { /* jmp 0x2829cb */ if(rd(s,UINT32_C(0x2829b9),16)==0x9090){record_tick(s,UINT32_C(0x2829b9));record_tick(s,UINT32_C(0x2829ba));s->ip=UINT32_C(0x2829bb);return;}tick(s,UINT32_C(0x2829b9),2); s->ip=(sb(s,CS)+((UINT32_C(0x2829cb))&65535u));return; }
case UINT32_C(0x2829bb): { /* nop  */ tick(s,UINT32_C(0x2829bb),1);  }
case UINT32_C(0x2829bc): { /* mov ax, word ptr [bp - 0x2fc] */ tick(s,UINT32_C(0x2829bc),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd04) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2829c0): { /* les bx, ptr [bp - 0x558] */ tick(s,UINT32_C(0x2829c0),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffaa8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2829c4): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x2829c4),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2829c7): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x2829c7),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2829cb): { /* les bx, ptr [bp - 0x2fc] */ tick(s,UINT32_C(0x2829cb),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffd04) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2829cf): { /* mov word ptr [bp - 0x558], bx */ tick(s,UINT32_C(0x2829cf),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffaa8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2829d3): { /* mov word ptr [bp - 0x556], es */ tick(s,UINT32_C(0x2829d3),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffaaa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x2829d7): { /* mov word ptr es:[bx + 8], 4 */ tick(s,UINT32_C(0x2829d7),6); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x4),16); }
case UINT32_C(0x2829dd): { /* mov es, word ptr [0x6c6e] */ tick(s,UINT32_C(0x2829dd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c6e))&65535u)),16)); }
case UINT32_C(0x2829e1): { /* mov ax, word ptr es:[0xac2] */ tick(s,UINT32_C(0x2829e1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2829e5): { /* mov dx, word ptr es:[0xac4] */ tick(s,UINT32_C(0x2829e5),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2829ea): { /* les bx, ptr [bp - 0x558] */ tick(s,UINT32_C(0x2829ea),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffaa8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2829ee): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x2829ee),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2829f2): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x2829f2),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2829f6): { /* jmp 0x282a5d */ if(rd(s,UINT32_C(0x2829f6),16)==0x9090){record_tick(s,UINT32_C(0x2829f6));record_tick(s,UINT32_C(0x2829f7));s->ip=UINT32_C(0x2829f8);return;}tick(s,UINT32_C(0x2829f6),2); s->ip=(sb(s,CS)+((UINT32_C(0x282a5d))&65535u));return; }
case UINT32_C(0x2829f8): { /* push 0xa */ tick(s,UINT32_C(0x2829f8),2); push(s,UINT32_C(0xa),16); }
case UINT32_C(0x2829fa): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x2829fa),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x29ff),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2829ff): { /* add sp, 2 */ tick(s,UINT32_C(0x2829ff),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282a02): { /* mov word ptr [bp - 0x2fc], ax */ tick(s,UINT32_C(0x282a02),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd04) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282a06): { /* mov word ptr [bp - 0x2fa], dx */ tick(s,UINT32_C(0x282a06),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd06) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282a0a): { /* mov ax, word ptr [bp - 0x264] */ tick(s,UINT32_C(0x282a0a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd9c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282a0e): { /* or ax, word ptr [bp - 0x266] */ tick(s,UINT32_C(0x282a0e),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffd9a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282a12): { /* jne 0x282a22 */ tick(s,UINT32_C(0x282a12),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x282a22))&65535u));return;} }
case UINT32_C(0x282a14): { /* mov ax, word ptr [bp - 0x2fc] */ tick(s,UINT32_C(0x282a14),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd04) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282a18): { /* mov word ptr [bp - 0x266], ax */ tick(s,UINT32_C(0x282a18),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd9a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282a1c): { /* mov word ptr [bp - 0x264], dx */ tick(s,UINT32_C(0x282a1c),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd9c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282a20): { /* jmp 0x282a31 */ if(rd(s,UINT32_C(0x282a20),16)==0x9090){record_tick(s,UINT32_C(0x282a20));record_tick(s,UINT32_C(0x282a21));s->ip=UINT32_C(0x282a22);return;}tick(s,UINT32_C(0x282a20),2); s->ip=(sb(s,CS)+((UINT32_C(0x282a31))&65535u));return; }
case UINT32_C(0x282a22): { /* mov ax, word ptr [bp - 0x2fc] */ tick(s,UINT32_C(0x282a22),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd04) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282a26): { /* les bx, ptr [bp - 0x558] */ tick(s,UINT32_C(0x282a26),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffaa8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x282a2a): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x282a2a),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282a2d): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x282a2d),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282a31): { /* les bx, ptr [bp - 0x2fc] */ tick(s,UINT32_C(0x282a31),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffd04) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x282a35): { /* mov word ptr [bp - 0x558], bx */ tick(s,UINT32_C(0x282a35),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffaa8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282a39): { /* mov word ptr [bp - 0x556], es */ tick(s,UINT32_C(0x282a39),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffaaa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x282a3d): { /* mov word ptr es:[bx + 8], 3 */ tick(s,UINT32_C(0x282a3d),6); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3),16); }
case UINT32_C(0x282a43): { /* lea ax, [bp - 0x262] */ tick(s,UINT32_C(0x282a43),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd9e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282a47): { /* push ss */ tick(s,UINT32_C(0x282a47),1); push(s,s->seg[2],16); }
case UINT32_C(0x282a48): { /* push ax */ tick(s,UINT32_C(0x282a48),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282a49): { /* lcall 0x250, 0x10c8 */ tick(s,UINT32_C(0x282a49),5); uint32_t selector=UINT32_C(0x250),offset=UINT32_C(0x10c8);push(s,s->seg[CS],16);push(s,UINT32_C(0x2a4e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x282a4e): { /* add sp, 4 */ tick(s,UINT32_C(0x282a4e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282a51): { /* les bx, ptr [bp - 0x558] */ tick(s,UINT32_C(0x282a51),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffaa8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x282a55): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x282a55),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282a59): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x282a59),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282a5d): { /* les bx, ptr [bp - 0x558] */ tick(s,UINT32_C(0x282a5d),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffaa8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x282a61): { /* sub ax, ax */ tick(s,UINT32_C(0x282a61),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282a63): { /* mov word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x282a63),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282a67): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x282a67),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282a6a): { /* inc word ptr [bp - 6] */ tick(s,UINT32_C(0x282a6a),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x282a6d): { /* push 1 */ tick(s,UINT32_C(0x282a6d),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x282a6f): { /* push cs */ tick(s,UINT32_C(0x282a6f),1); push(s,s->seg[1],16); }
case UINT32_C(0x282a70): { /* call 0x2800c6 */ tick(s,UINT32_C(0x282a70),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x2a73),16);s->ip=target;return; }
case UINT32_C(0x282a73): { /* add sp, 2 */ tick(s,UINT32_C(0x282a73),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282a76): { /* or al, al */ tick(s,UINT32_C(0x282a76),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x282a78): { /* je 0x282a7c */ tick(s,UINT32_C(0x282a78),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x282a7c))&65535u));return;} }
case UINT32_C(0x282a7a): { /* jmp 0x282a80 */ if(rd(s,UINT32_C(0x282a7a),16)==0x9090){record_tick(s,UINT32_C(0x282a7a));record_tick(s,UINT32_C(0x282a7b));s->ip=UINT32_C(0x282a7c);return;}tick(s,UINT32_C(0x282a7a),2); s->ip=(sb(s,CS)+((UINT32_C(0x282a80))&65535u));return; }
case UINT32_C(0x282a7c): { /* jmp 0x28274e */ tick(s,UINT32_C(0x282a7c),3); s->ip=(sb(s,CS)+((UINT32_C(0x28274e))&65535u));return; }
case UINT32_C(0x282a7f): { /* nop  */ tick(s,UINT32_C(0x282a7f),1);  }
case UINT32_C(0x282a80): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x282a80),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282a83): { /* mov word ptr [bp - 0x270], ax */ tick(s,UINT32_C(0x282a83),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd90) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282a87): { /* cmp byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x282a87),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x282a8b): { /* je 0x282aa6 */ tick(s,UINT32_C(0x282a8b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x282aa6))&65535u));return;} }
case UINT32_C(0x282a8d): { /* push 1 */ tick(s,UINT32_C(0x282a8d),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x282a8f): { /* push 3 */ tick(s,UINT32_C(0x282a8f),2); push(s,UINT32_C(0x3),16); }
case UINT32_C(0x282a91): { /* push 0x338 */ tick(s,UINT32_C(0x282a91),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x282a94): { /* push 0x357e */ tick(s,UINT32_C(0x282a94),3); push(s,UINT32_C(0x357e),16); }
case UINT32_C(0x282a97): { /* push cs */ tick(s,UINT32_C(0x282a97),1); push(s,s->seg[1],16); }
case UINT32_C(0x282a98): { /* call 0x2804c0 */ tick(s,UINT32_C(0x282a98),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2804c0))&65535u));push(s,UINT32_C(0x2a9b),16);s->ip=target;return; }
case UINT32_C(0x282a9b): { /* add sp, 8 */ tick(s,UINT32_C(0x282a9b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282a9e): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x282a9e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282aa1): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x282aa1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282aa4): { /* jmp 0x282abd */ if(rd(s,UINT32_C(0x282aa4),16)==0x9090){record_tick(s,UINT32_C(0x282aa4));record_tick(s,UINT32_C(0x282aa5));s->ip=UINT32_C(0x282aa6);return;}tick(s,UINT32_C(0x282aa4),2); s->ip=(sb(s,CS)+((UINT32_C(0x282abd))&65535u));return; }
case UINT32_C(0x282aa6): { /* push 1 */ tick(s,UINT32_C(0x282aa6),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x282aa8): { /* push 1 */ tick(s,UINT32_C(0x282aa8),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x282aaa): { /* push 0x338 */ tick(s,UINT32_C(0x282aaa),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x282aad): { /* push 0x357e */ tick(s,UINT32_C(0x282aad),3); push(s,UINT32_C(0x357e),16); }
case UINT32_C(0x282ab0): { /* push cs */ tick(s,UINT32_C(0x282ab0),1); push(s,s->seg[1],16); }
case UINT32_C(0x282ab1): { /* call 0x2804c0 */ tick(s,UINT32_C(0x282ab1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2804c0))&65535u));push(s,UINT32_C(0x2ab4),16);s->ip=target;return; }
case UINT32_C(0x282ab4): { /* add sp, 8 */ tick(s,UINT32_C(0x282ab4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282ab7): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x282ab7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282aba): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x282aba),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282abd): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x282abd),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x282ac0): { /* push ds */ tick(s,UINT32_C(0x282ac0),1); push(s,s->seg[3],16); }
case UINT32_C(0x282ac1): { /* lea di, [bx + 4] */ tick(s,UINT32_C(0x282ac1),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282ac4): { /* lea si, [bp - 0x270] */ tick(s,UINT32_C(0x282ac4),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd90) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282ac8): { /* mov ax, ss */ tick(s,UINT32_C(0x282ac8),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[2]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282aca): { /* mov ds, ax */ tick(s,UINT32_C(0x282aca),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x282acc): { /* mov cx, 7 */ tick(s,UINT32_C(0x282acc),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282acf): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x282acf),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x282ad1): { /* pop ds */ tick(s,UINT32_C(0x282ad1),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x282ad2): { /* pop ds */ tick(s,UINT32_C(0x282ad2),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x282ad3): { /* pop si */ tick(s,UINT32_C(0x282ad3),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282ad4): { /* pop di */ tick(s,UINT32_C(0x282ad4),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282ad5): { /* leave  */ tick(s,UINT32_C(0x282ad5),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282ad6): { /* retf  */ tick(s,UINT32_C(0x282ad6),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x282ad7): { /* nop  */ tick(s,UINT32_C(0x282ad7),1);  }
case UINT32_C(0x282ad8): { /* push bp */ tick(s,UINT32_C(0x282ad8),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282ad9): { /* mov bp, sp */ tick(s,UINT32_C(0x282ad9),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282adb): { /* push ds */ tick(s,UINT32_C(0x282adb),1); push(s,s->seg[3],16); }
case UINT32_C(0x282adc): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x282adc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x282adf): { /* mov es, word ptr [bx + si] */ tick(s,UINT32_C(0x282adf),2); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16)); }
s->ip=UINT32_C(0x282ae1);return;
default: fail(s,"untranslated instruction address"); }}
