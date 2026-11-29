static void page_3c3(CPU *s) { switch(s->ip) {
case UINT32_C(0x3c3000): { /* push cs */ tick(s,UINT32_C(0x3c3000),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3001): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3001),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3004),16);s->ip=target;return; }
case UINT32_C(0x3c3004): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3004),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3007): { /* push 0x80 */ tick(s,UINT32_C(0x3c3007),3); push(s,UINT32_C(0x80),16); }
case UINT32_C(0x3c300a): { /* push cs */ tick(s,UINT32_C(0x3c300a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c300b): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c300b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x300e),16);s->ip=target;return; }
case UINT32_C(0x3c300e): { /* add sp, 2 */ tick(s,UINT32_C(0x3c300e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3011): { /* push 0x80 */ tick(s,UINT32_C(0x3c3011),3); push(s,UINT32_C(0x80),16); }
case UINT32_C(0x3c3014): { /* push cs */ tick(s,UINT32_C(0x3c3014),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3015): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3015),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3018),16);s->ip=target;return; }
case UINT32_C(0x3c3018): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3018),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c301b): { /* les bx, ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c301b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c301e): { /* test byte ptr es:[bx + 0x18], 0x40 */ tick(s,UINT32_C(0x3c301e),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x3c3023): { /* je 0x3c3053 */ tick(s,UINT32_C(0x3c3023),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3053))&65535u));return;} }
case UINT32_C(0x3c3025): { /* push 0xf4 */ tick(s,UINT32_C(0x3c3025),3); push(s,UINT32_C(0xf4),16); }
case UINT32_C(0x3c3028): { /* push cs */ tick(s,UINT32_C(0x3c3028),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3029): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3029),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x302c),16);s->ip=target;return; }
case UINT32_C(0x3c302c): { /* add sp, 2 */ tick(s,UINT32_C(0x3c302c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c302f): { /* les bx, ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c302f),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c3032): { /* push word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c3032),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c3036): { /* push word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c3036),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c303a): { /* push cs */ tick(s,UINT32_C(0x3c303a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c303b): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c303b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x303e),16);s->ip=target;return; }
case UINT32_C(0x3c303e): { /* add sp, 4 */ tick(s,UINT32_C(0x3c303e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3041): { /* les bx, ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c3041),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c3044): { /* push word ptr es:[bx + 0x12] */ tick(s,UINT32_C(0x3c3044),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x12) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c3048): { /* push word ptr es:[bx + 0x10] */ tick(s,UINT32_C(0x3c3048),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c304c): { /* push cs */ tick(s,UINT32_C(0x3c304c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c304d): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c304d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x3050),16);s->ip=target;return; }
case UINT32_C(0x3c3050): { /* add sp, 4 */ tick(s,UINT32_C(0x3c3050),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3053): { /* push word ptr [bp - 0x24] */ tick(s,UINT32_C(0x3c3053),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c3056): { /* push word ptr [bp - 0x26] */ tick(s,UINT32_C(0x3c3056),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c3059): { /* lcall 0x210, 0xc60 */ tick(s,UINT32_C(0x3c3059),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0xc60);push(s,s->seg[CS],16);push(s,UINT32_C(0x305e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c305e): { /* add sp, 4 */ tick(s,UINT32_C(0x3c305e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3061): { /* mov word ptr [bp - 0x26], ax */ tick(s,UINT32_C(0x3c3061),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3064): { /* mov word ptr [bp - 0x24], dx */ tick(s,UINT32_C(0x3c3064),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3067): { /* jmp 0x3c2d12 */ tick(s,UINT32_C(0x3c3067),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c2d12))&65535u));return; }
case UINT32_C(0x3c306a): { /* cmp byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x3c306a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c306e): { /* jne 0x3c3086 */ tick(s,UINT32_C(0x3c306e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3086))&65535u));return;} }
case UINT32_C(0x3c3070): { /* cmp word ptr [0x733a], 0 */ tick(s,UINT32_C(0x3c3070),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x733a))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c3075): { /* jge 0x3c307a */ tick(s,UINT32_C(0x3c3075),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3c307a))&65535u));return;} }
case UINT32_C(0x3c3077): { /* jmp 0x3c310c */ tick(s,UINT32_C(0x3c3077),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c310c))&65535u));return; }
case UINT32_C(0x3c307a): { /* jg 0x3c3086 */ tick(s,UINT32_C(0x3c307a),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3c3086))&65535u));return;} }
case UINT32_C(0x3c307c): { /* cmp word ptr [0x7338], 0x21 */ tick(s,UINT32_C(0x3c307c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7338))&65535u)),16),b=UINT32_C(0x21),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c3081): { /* ja 0x3c3086 */ tick(s,UINT32_C(0x3c3081),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3c3086))&65535u));return;} }
case UINT32_C(0x3c3083): { /* jmp 0x3c310c */ tick(s,UINT32_C(0x3c3083),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c310c))&65535u));return; }
case UINT32_C(0x3c3086): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c3086),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c308a): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c308a),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c308f): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c308f),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c3094): { /* lcall 0x290, 0x1666 */ tick(s,UINT32_C(0x3c3094),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1666);push(s,s->seg[CS],16);push(s,UINT32_C(0x3099),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c3099): { /* add sp, 4 */ tick(s,UINT32_C(0x3c3099),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c309c): { /* mov word ptr [bp - 0x20], ax */ tick(s,UINT32_C(0x3c309c),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c309f): { /* mov word ptr [bp - 0x1e], dx */ tick(s,UINT32_C(0x3c309f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c30a2): { /* push 0 */ tick(s,UINT32_C(0x3c30a2),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c30a4): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x3c30a4),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c30a7): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x3c30a7),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c30aa): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c30aa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c30ae): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c30ae),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c30b3): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c30b3),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c30b8): { /* lcall 0x290, 0x15e4 */ tick(s,UINT32_C(0x3c30b8),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x15e4);push(s,s->seg[CS],16);push(s,UINT32_C(0x30bd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c30bd): { /* add sp, 0xa */ tick(s,UINT32_C(0x3c30bd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c30c0): { /* mov al, byte ptr [0x733f] */ tick(s,UINT32_C(0x3c30c0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x733f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c30c3): { /* cwde  */ tick(s,UINT32_C(0x3c30c3),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c30c4): { /* push ax */ tick(s,UINT32_C(0x3c30c4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c30c5): { /* push cs */ tick(s,UINT32_C(0x3c30c5),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c30c6): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c30c6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x30c9),16);s->ip=target;return; }
case UINT32_C(0x3c30c9): { /* add sp, 2 */ tick(s,UINT32_C(0x3c30c9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c30cc): { /* push word ptr [0x733e] */ tick(s,UINT32_C(0x3c30cc),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x733e))&65535u)),16),16); }
case UINT32_C(0x3c30d0): { /* push cs */ tick(s,UINT32_C(0x3c30d0),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c30d1): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c30d1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x30d4),16);s->ip=target;return; }
case UINT32_C(0x3c30d4): { /* add sp, 2 */ tick(s,UINT32_C(0x3c30d4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c30d7): { /* mov al, byte ptr [0x733d] */ tick(s,UINT32_C(0x3c30d7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x733d))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c30da): { /* cwde  */ tick(s,UINT32_C(0x3c30da),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c30db): { /* push ax */ tick(s,UINT32_C(0x3c30db),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c30dc): { /* push cs */ tick(s,UINT32_C(0x3c30dc),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c30dd): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c30dd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x30e0),16);s->ip=target;return; }
case UINT32_C(0x3c30e0): { /* add sp, 2 */ tick(s,UINT32_C(0x3c30e0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c30e3): { /* push word ptr [0x733c] */ tick(s,UINT32_C(0x3c30e3),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x733c))&65535u)),16),16); }
case UINT32_C(0x3c30e7): { /* push cs */ tick(s,UINT32_C(0x3c30e7),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c30e8): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c30e8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x30eb),16);s->ip=target;return; }
case UINT32_C(0x3c30eb): { /* add sp, 2 */ tick(s,UINT32_C(0x3c30eb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c30ee): { /* push 0 */ tick(s,UINT32_C(0x3c30ee),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c30f0): { /* push word ptr [bp - 0x1e] */ tick(s,UINT32_C(0x3c30f0),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c30f3): { /* push word ptr [bp - 0x20] */ tick(s,UINT32_C(0x3c30f3),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c30f6): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c30f6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c30fa): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c30fa),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c30ff): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c30ff),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c3104): { /* lcall 0x290, 0x15e4 */ tick(s,UINT32_C(0x3c3104),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x15e4);push(s,s->seg[CS],16);push(s,UINT32_C(0x3109),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c3109): { /* add sp, 0xa */ tick(s,UINT32_C(0x3c3109),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c310c): { /* mov es, word ptr [0x6f1a] */ tick(s,UINT32_C(0x3c310c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f1a))&65535u)),16)); }
case UINT32_C(0x3c3110): { /* mov byte ptr es:[0x98], 2 */ tick(s,UINT32_C(0x3c3110),6); wr(s,(sb(s,0)+((UINT32_C(0x98))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x3c3116): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c3116),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c311a): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c311a),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c311f): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c311f),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c3124): { /* lcall 0x290, 0x1666 */ tick(s,UINT32_C(0x3c3124),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1666);push(s,s->seg[CS],16);push(s,UINT32_C(0x3129),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c3129): { /* add sp, 4 */ tick(s,UINT32_C(0x3c3129),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c312c): { /* mov word ptr [0x733c], ax */ tick(s,UINT32_C(0x3c312c),3); wr(s,(sb(s,3)+((UINT32_C(0x733c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c312f): { /* mov word ptr [0x733e], dx */ tick(s,UINT32_C(0x3c312f),4); wr(s,(sb(s,3)+((UINT32_C(0x733e))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3133): { /* mov ax, word ptr [0x7338] */ tick(s,UINT32_C(0x3c3133),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7338))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3136): { /* mov dx, word ptr [0x733a] */ tick(s,UINT32_C(0x3c3136),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x733a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c313a): { /* mov word ptr [0x7334], ax */ tick(s,UINT32_C(0x3c313a),3); wr(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c313d): { /* mov word ptr [0x7336], dx */ tick(s,UINT32_C(0x3c313d),4); wr(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3141): { /* mov es, word ptr [0x6f14] */ tick(s,UINT32_C(0x3c3141),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f14))&65535u)),16)); }
case UINT32_C(0x3c3145): { /* cmp byte ptr es:[0x340a], 0 */ tick(s,UINT32_C(0x3c3145),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x340a))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c314b): { /* je 0x3c315d */ tick(s,UINT32_C(0x3c314b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c315d))&65535u));return;} }
case UINT32_C(0x3c314d): { /* mov es, word ptr [0x6f1c] */ tick(s,UINT32_C(0x3c314d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f1c))&65535u)),16)); }
case UINT32_C(0x3c3151): { /* cmp byte ptr es:[0x3421], 0 */ tick(s,UINT32_C(0x3c3151),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3421))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c3157): { /* je 0x3c315d */ tick(s,UINT32_C(0x3c3157),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c315d))&65535u));return;} }
case UINT32_C(0x3c3159): { /* push cs */ tick(s,UINT32_C(0x3c3159),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c315a): { /* call 0x3c0980 */ tick(s,UINT32_C(0x3c315a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0980))&65535u));push(s,UINT32_C(0x315d),16);s->ip=target;return; }
case UINT32_C(0x3c315d): { /* mov es, word ptr [0x6f14] */ tick(s,UINT32_C(0x3c315d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f14))&65535u)),16)); }
case UINT32_C(0x3c3161): { /* cmp byte ptr es:[0x340a], 0 */ tick(s,UINT32_C(0x3c3161),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x340a))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c3167): { /* je 0x3c318a */ tick(s,UINT32_C(0x3c3167),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c318a))&65535u));return;} }
case UINT32_C(0x3c3169): { /* mov es, word ptr [0x6f1c] */ tick(s,UINT32_C(0x3c3169),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f1c))&65535u)),16)); }
case UINT32_C(0x3c316d): { /* cmp byte ptr es:[0x3421], 0 */ tick(s,UINT32_C(0x3c316d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3421))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c3173): { /* je 0x3c3183 */ tick(s,UINT32_C(0x3c3173),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3183))&65535u));return;} }
case UINT32_C(0x3c3175): { /* je 0x3c318a */ tick(s,UINT32_C(0x3c3175),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c318a))&65535u));return;} }
case UINT32_C(0x3c3177): { /* mov es, word ptr [0x6f1e] */ tick(s,UINT32_C(0x3c3177),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f1e))&65535u)),16)); }
case UINT32_C(0x3c317b): { /* cmp byte ptr es:[0x3424], 0 */ tick(s,UINT32_C(0x3c317b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3424))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c3181): { /* je 0x3c318a */ tick(s,UINT32_C(0x3c3181),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c318a))&65535u));return;} }
case UINT32_C(0x3c3183): { /* mov byte ptr [bp - 0xc], 1 */ tick(s,UINT32_C(0x3c3183),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3c3187): { /* jmp 0x3c318e */ if(rd(s,UINT32_C(0x3c3187),16)==0x9090){record_tick(s,UINT32_C(0x3c3187));record_tick(s,UINT32_C(0x3c3188));s->ip=UINT32_C(0x3c3189);return;}tick(s,UINT32_C(0x3c3187),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c318e))&65535u));return; }
case UINT32_C(0x3c3189): { /* nop  */ tick(s,UINT32_C(0x3c3189),1);  }
case UINT32_C(0x3c318a): { /* mov byte ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x3c318a),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3c318e): { /* mov al, byte ptr [bp - 0xc] */ tick(s,UINT32_C(0x3c318e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3191): { /* push ax */ tick(s,UINT32_C(0x3c3191),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3192): { /* push cs */ tick(s,UINT32_C(0x3c3192),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3193): { /* call 0x3c0350 */ tick(s,UINT32_C(0x3c3193),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0350))&65535u));push(s,UINT32_C(0x3196),16);s->ip=target;return; }
case UINT32_C(0x3c3196): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3196),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3199): { /* push cs */ tick(s,UINT32_C(0x3c3199),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c319a): { /* call 0x3c20da */ tick(s,UINT32_C(0x3c319a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c20da))&65535u));push(s,UINT32_C(0x319d),16);s->ip=target;return; }
case UINT32_C(0x3c319d): { /* mov es, word ptr [0x6f0e] */ tick(s,UINT32_C(0x3c319d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f0e))&65535u)),16)); }
case UINT32_C(0x3c31a1): { /* cmp byte ptr es:[0x33f9], 0 */ tick(s,UINT32_C(0x3c31a1),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33f9))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c31a7): { /* jne 0x3c31af */ tick(s,UINT32_C(0x3c31a7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c31af))&65535u));return;} }
case UINT32_C(0x3c31a9): { /* cmp byte ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x3c31a9),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c31ad): { /* je 0x3c31c4 */ tick(s,UINT32_C(0x3c31ad),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c31c4))&65535u));return;} }
case UINT32_C(0x3c31af): { /* push 0 */ tick(s,UINT32_C(0x3c31af),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c31b1): { /* push 0 */ tick(s,UINT32_C(0x3c31b1),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c31b3): { /* lcall 0x210, 0xc60 */ tick(s,UINT32_C(0x3c31b3),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0xc60);push(s,s->seg[CS],16);push(s,UINT32_C(0x31b8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c31b8): { /* add sp, 4 */ tick(s,UINT32_C(0x3c31b8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c31bb): { /* mov word ptr [bp - 0x26], ax */ tick(s,UINT32_C(0x3c31bb),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c31be): { /* mov word ptr [bp - 0x24], dx */ tick(s,UINT32_C(0x3c31be),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c31c1): { /* jmp 0x3c31cc */ if(rd(s,UINT32_C(0x3c31c1),16)==0x9090){record_tick(s,UINT32_C(0x3c31c1));record_tick(s,UINT32_C(0x3c31c2));s->ip=UINT32_C(0x3c31c3);return;}tick(s,UINT32_C(0x3c31c1),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c31cc))&65535u));return; }
case UINT32_C(0x3c31c3): { /* nop  */ tick(s,UINT32_C(0x3c31c3),1);  }
case UINT32_C(0x3c31c4): { /* sub ax, ax */ tick(s,UINT32_C(0x3c31c4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c31c6): { /* mov word ptr [bp - 0x24], ax */ tick(s,UINT32_C(0x3c31c6),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c31c9): { /* mov word ptr [bp - 0x26], ax */ tick(s,UINT32_C(0x3c31c9),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c31cc): { /* mov ax, word ptr [bp - 0x24] */ tick(s,UINT32_C(0x3c31cc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c31cf): { /* or ax, word ptr [bp - 0x26] */ tick(s,UINT32_C(0x3c31cf),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c31d2): { /* jne 0x3c31d7 */ tick(s,UINT32_C(0x3c31d2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c31d7))&65535u));return;} }
case UINT32_C(0x3c31d4): { /* jmp 0x3c34f2 */ tick(s,UINT32_C(0x3c31d4),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c34f2))&65535u));return; }
case UINT32_C(0x3c31d7): { /* mov ax, word ptr [bp - 0x26] */ tick(s,UINT32_C(0x3c31d7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c31da): { /* mov dx, word ptr [bp - 0x24] */ tick(s,UINT32_C(0x3c31da),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c31dd): { /* mov word ptr [bp - 0x2a], ax */ tick(s,UINT32_C(0x3c31dd),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c31e0): { /* mov word ptr [bp - 0x28], dx */ tick(s,UINT32_C(0x3c31e0),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c31e3): { /* mov es, dx */ tick(s,UINT32_C(0x3c31e3),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c31e5): { /* mov bx, ax */ tick(s,UINT32_C(0x3c31e5),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c31e7): { /* mov cx, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x3c31e7),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c31eb): { /* mov di, cx */ tick(s,UINT32_C(0x3c31eb),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c31ed): { /* test cl, 4 */ tick(s,UINT32_C(0x3c31ed),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3c31f0): { /* jne 0x3c31f5 */ tick(s,UINT32_C(0x3c31f0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c31f5))&65535u));return;} }
case UINT32_C(0x3c31f2): { /* jmp 0x3c3495 */ tick(s,UINT32_C(0x3c31f2),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c3495))&65535u));return; }
case UINT32_C(0x3c31f5): { /* cmp word ptr es:[bx + 0x16], 0 */ tick(s,UINT32_C(0x3c31f5),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c31fa): { /* je 0x3c31ff */ tick(s,UINT32_C(0x3c31fa),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c31ff))&65535u));return;} }
case UINT32_C(0x3c31fc): { /* jmp 0x3c3495 */ tick(s,UINT32_C(0x3c31fc),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c3495))&65535u));return; }
case UINT32_C(0x3c31ff): { /* test di, 0x10 */ tick(s,UINT32_C(0x3c31ff),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,4,a,b,16); }
case UINT32_C(0x3c3203): { /* je 0x3c3208 */ tick(s,UINT32_C(0x3c3203),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3208))&65535u));return;} }
case UINT32_C(0x3c3205): { /* jmp 0x3c3495 */ tick(s,UINT32_C(0x3c3205),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c3495))&65535u));return; }
case UINT32_C(0x3c3208): { /* mov ax, cx */ tick(s,UINT32_C(0x3c3208),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c320a): { /* and ax, 8 */ tick(s,UINT32_C(0x3c320a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c320d): { /* je 0x3c3225 */ tick(s,UINT32_C(0x3c320d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3225))&65535u));return;} }
case UINT32_C(0x3c320f): { /* or ax, ax */ tick(s,UINT32_C(0x3c320f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3211): { /* jne 0x3c3216 */ tick(s,UINT32_C(0x3c3211),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3216))&65535u));return;} }
case UINT32_C(0x3c3213): { /* jmp 0x3c3495 */ tick(s,UINT32_C(0x3c3213),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c3495))&65535u));return; }
case UINT32_C(0x3c3216): { /* mov es, word ptr [0x6f20] */ tick(s,UINT32_C(0x3c3216),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f20))&65535u)),16)); }
case UINT32_C(0x3c321a): { /* cmp byte ptr es:[0x3423], 0 */ tick(s,UINT32_C(0x3c321a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3423))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c3220): { /* jne 0x3c3225 */ tick(s,UINT32_C(0x3c3220),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3225))&65535u));return;} }
case UINT32_C(0x3c3222): { /* jmp 0x3c3495 */ tick(s,UINT32_C(0x3c3222),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c3495))&65535u));return; }
case UINT32_C(0x3c3225): { /* mov es, word ptr [0x6f22] */ tick(s,UINT32_C(0x3c3225),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f22))&65535u)),16)); }
case UINT32_C(0x3c3229): { /* cmp byte ptr es:[0x340f], 0 */ tick(s,UINT32_C(0x3c3229),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x340f))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c322f): { /* je 0x3c323b */ tick(s,UINT32_C(0x3c322f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c323b))&65535u));return;} }
case UINT32_C(0x3c3231): { /* mov es, word ptr [bp - 0x28] */ tick(s,UINT32_C(0x3c3231),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x3c3234): { /* test byte ptr es:[bx + 0x19], 0x20 */ tick(s,UINT32_C(0x3c3234),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x19) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x3c3239): { /* je 0x3c324f */ tick(s,UINT32_C(0x3c3239),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c324f))&65535u));return;} }
case UINT32_C(0x3c323b): { /* les bx, ptr [bp - 0x26] */ tick(s,UINT32_C(0x3c323b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c323e): { /* cmp byte ptr es:[bx + 0x1c], 0x3f */ tick(s,UINT32_C(0x3c323e),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c3243): { /* jne 0x3c324f */ tick(s,UINT32_C(0x3c3243),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c324f))&65535u));return;} }
case UINT32_C(0x3c3245): { /* cmp byte ptr es:[bx + 0x1d], 0x3f */ tick(s,UINT32_C(0x3c3245),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c324a): { /* jne 0x3c324f */ tick(s,UINT32_C(0x3c324a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c324f))&65535u));return;} }
case UINT32_C(0x3c324c): { /* jmp 0x3c3495 */ tick(s,UINT32_C(0x3c324c),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c3495))&65535u));return; }
case UINT32_C(0x3c324f): { /* cmp byte ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x3c324f),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c3253): { /* jne 0x3c3258 */ tick(s,UINT32_C(0x3c3253),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3258))&65535u));return;} }
case UINT32_C(0x3c3255): { /* jmp 0x3c346e */ tick(s,UINT32_C(0x3c3255),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c346e))&65535u));return; }
case UINT32_C(0x3c3258): { /* add word ptr [0x7334], 1 */ tick(s,UINT32_C(0x3c3258),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),v,16); }
case UINT32_C(0x3c325d): { /* adc word ptr [0x7336], 0 */ tick(s,UINT32_C(0x3c325d),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),v,16); }
case UINT32_C(0x3c3262): { /* push 0xf0 */ tick(s,UINT32_C(0x3c3262),3); push(s,UINT32_C(0xf0),16); }
case UINT32_C(0x3c3265): { /* push cs */ tick(s,UINT32_C(0x3c3265),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3266): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3266),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3269),16);s->ip=target;return; }
case UINT32_C(0x3c3269): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3269),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c326c): { /* push word ptr [0x7336] */ tick(s,UINT32_C(0x3c326c),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),16); }
case UINT32_C(0x3c3270): { /* push word ptr [0x7334] */ tick(s,UINT32_C(0x3c3270),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),16); }
case UINT32_C(0x3c3274): { /* push cs */ tick(s,UINT32_C(0x3c3274),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3275): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c3275),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x3278),16);s->ip=target;return; }
case UINT32_C(0x3c3278): { /* add sp, 4 */ tick(s,UINT32_C(0x3c3278),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c327b): { /* mov ax, word ptr [bp - 0x26] */ tick(s,UINT32_C(0x3c327b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c327e): { /* mov dx, word ptr [bp - 0x24] */ tick(s,UINT32_C(0x3c327e),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3281): { /* add ax, 0x1c */ tick(s,UINT32_C(0x3c3281),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1c),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3284): { /* push dx */ tick(s,UINT32_C(0x3c3284),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3285): { /* push ax */ tick(s,UINT32_C(0x3c3285),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3286): { /* push cs */ tick(s,UINT32_C(0x3c3286),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3287): { /* call 0x3c0182 */ tick(s,UINT32_C(0x3c3287),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0182))&65535u));push(s,UINT32_C(0x328a),16);s->ip=target;return; }
case UINT32_C(0x3c328a): { /* add sp, 4 */ tick(s,UINT32_C(0x3c328a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c328d): { /* push -0xf */ tick(s,UINT32_C(0x3c328d),2); push(s,UINT32_C(0xfffffff1),16); }
case UINT32_C(0x3c328f): { /* push cs */ tick(s,UINT32_C(0x3c328f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3290): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3290),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3293),16);s->ip=target;return; }
case UINT32_C(0x3c3293): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3293),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3296): { /* push -0x32 */ tick(s,UINT32_C(0x3c3296),2); push(s,UINT32_C(0xffffffce),16); }
case UINT32_C(0x3c3298): { /* push cs */ tick(s,UINT32_C(0x3c3298),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3299): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3299),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x329c),16);s->ip=target;return; }
case UINT32_C(0x3c329c): { /* add sp, 2 */ tick(s,UINT32_C(0x3c329c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c329f): { /* push word ptr [0x7336] */ tick(s,UINT32_C(0x3c329f),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),16); }
case UINT32_C(0x3c32a3): { /* push word ptr [0x7334] */ tick(s,UINT32_C(0x3c32a3),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),16); }
case UINT32_C(0x3c32a7): { /* push cs */ tick(s,UINT32_C(0x3c32a7),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c32a8): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c32a8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x32ab),16);s->ip=target;return; }
case UINT32_C(0x3c32ab): { /* add sp, 4 */ tick(s,UINT32_C(0x3c32ab),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c32ae): { /* les bx, ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c32ae),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c32b1): { /* mov di, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x3c32b1),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c32b5): { /* mov word ptr [bp - 0x12], di */ tick(s,UINT32_C(0x3c32b5),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c32b8): { /* shl di, 1 */ tick(s,UINT32_C(0x3c32b8),2); uint32_t v=shift(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c32ba): { /* push word ptr [di + 0x2812] */ tick(s,UINT32_C(0x3c32ba),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2812) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c32be): { /* push cs */ tick(s,UINT32_C(0x3c32be),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c32bf): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c32bf),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x32c2),16);s->ip=target;return; }
case UINT32_C(0x3c32c2): { /* add sp, 2 */ tick(s,UINT32_C(0x3c32c2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c32c5): { /* les bx, ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c32c5),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c32c8): { /* cmp word ptr es:[bx + 0x14], 0 */ tick(s,UINT32_C(0x3c32c8),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c32cd): { /* jne 0x3c334a */ tick(s,UINT32_C(0x3c32cd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c334a))&65535u));return;} }
case UINT32_C(0x3c32cf): { /* mov es, word ptr [0x6f18] */ tick(s,UINT32_C(0x3c32cf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f18))&65535u)),16)); }
case UINT32_C(0x3c32d3): { /* cmp byte ptr es:[0x3425], 0 */ tick(s,UINT32_C(0x3c32d3),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3425))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c32d9): { /* je 0x3c334a */ tick(s,UINT32_C(0x3c32d9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c334a))&65535u));return;} }
case UINT32_C(0x3c32db): { /* push 0x10 */ tick(s,UINT32_C(0x3c32db),2); push(s,UINT32_C(0x10),16); }
case UINT32_C(0x3c32dd): { /* push cs */ tick(s,UINT32_C(0x3c32dd),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c32de): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c32de),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x32e1),16);s->ip=target;return; }
case UINT32_C(0x3c32e1): { /* add sp, 2 */ tick(s,UINT32_C(0x3c32e1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c32e4): { /* les bx, ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c32e4),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c32e7): { /* mov al, byte ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x3c32e7),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c32eb): { /* and ax, 1 */ tick(s,UINT32_C(0x3c32eb),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c32ee): { /* cmp ax, 1 */ tick(s,UINT32_C(0x3c32ee),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c32f1): { /* sbb ax, ax */ tick(s,UINT32_C(0x3c32f1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c32f3): { /* inc ax */ tick(s,UINT32_C(0x3c32f3),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c32f4): { /* inc ax */ tick(s,UINT32_C(0x3c32f4),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c32f5): { /* push ax */ tick(s,UINT32_C(0x3c32f5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c32f6): { /* push cs */ tick(s,UINT32_C(0x3c32f6),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c32f7): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c32f7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x32fa),16);s->ip=target;return; }
case UINT32_C(0x3c32fa): { /* add sp, 2 */ tick(s,UINT32_C(0x3c32fa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c32fd): { /* cmp word ptr [bp - 0x12], 0 */ tick(s,UINT32_C(0x3c32fd),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c3301): { /* je 0x3c3324 */ tick(s,UINT32_C(0x3c3301),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3324))&65535u));return;} }
case UINT32_C(0x3c3303): { /* les bx, ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c3303),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c3306): { /* test byte ptr es:[bx + 0x18], 8 */ tick(s,UINT32_C(0x3c3306),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x3c330b): { /* je 0x3c3318 */ tick(s,UINT32_C(0x3c330b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3318))&65535u));return;} }
case UINT32_C(0x3c330d): { /* push 1 */ tick(s,UINT32_C(0x3c330d),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x3c330f): { /* push cs */ tick(s,UINT32_C(0x3c330f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3310): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3310),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3313),16);s->ip=target;return; }
case UINT32_C(0x3c3313): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3313),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3316): { /* jmp 0x3c3321 */ if(rd(s,UINT32_C(0x3c3316),16)==0x9090){record_tick(s,UINT32_C(0x3c3316));record_tick(s,UINT32_C(0x3c3317));s->ip=UINT32_C(0x3c3318);return;}tick(s,UINT32_C(0x3c3316),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c3321))&65535u));return; }
case UINT32_C(0x3c3318): { /* push 0 */ tick(s,UINT32_C(0x3c3318),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c331a): { /* push cs */ tick(s,UINT32_C(0x3c331a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c331b): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c331b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x331e),16);s->ip=target;return; }
case UINT32_C(0x3c331e): { /* add sp, 2 */ tick(s,UINT32_C(0x3c331e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3321): { /* jmp 0x3c332d */ if(rd(s,UINT32_C(0x3c3321),16)==0x9090){record_tick(s,UINT32_C(0x3c3321));record_tick(s,UINT32_C(0x3c3322));s->ip=UINT32_C(0x3c3323);return;}tick(s,UINT32_C(0x3c3321),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c332d))&65535u));return; }
case UINT32_C(0x3c3323): { /* nop  */ tick(s,UINT32_C(0x3c3323),1);  }
case UINT32_C(0x3c3324): { /* push 0 */ tick(s,UINT32_C(0x3c3324),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c3326): { /* push cs */ tick(s,UINT32_C(0x3c3326),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3327): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3327),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x332a),16);s->ip=target;return; }
case UINT32_C(0x3c332a): { /* add sp, 2 */ tick(s,UINT32_C(0x3c332a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c332d): { /* les bx, ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c332d),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c3330): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c3330),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3334): { /* mov dx, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c3334),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3338): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3c3338),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c333b): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3c333b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c333e): { /* push dx */ tick(s,UINT32_C(0x3c333e),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c333f): { /* push ax */ tick(s,UINT32_C(0x3c333f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3340): { /* push cs */ tick(s,UINT32_C(0x3c3340),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3341): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c3341),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x3344),16);s->ip=target;return; }
case UINT32_C(0x3c3344): { /* add sp, 4 */ tick(s,UINT32_C(0x3c3344),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3347): { /* jmp 0x3c346e */ tick(s,UINT32_C(0x3c3347),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c346e))&65535u));return; }
case UINT32_C(0x3c334a): { /* push 0x13 */ tick(s,UINT32_C(0x3c334a),2); push(s,UINT32_C(0x13),16); }
case UINT32_C(0x3c334c): { /* push cs */ tick(s,UINT32_C(0x3c334c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c334d): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c334d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3350),16);s->ip=target;return; }
case UINT32_C(0x3c3350): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3350),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3353): { /* cmp word ptr [bp - 0x12], 0 */ tick(s,UINT32_C(0x3c3353),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c3357): { /* je 0x3c3386 */ tick(s,UINT32_C(0x3c3357),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3386))&65535u));return;} }
case UINT32_C(0x3c3359): { /* les bx, ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c3359),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c335c): { /* mov ax, word ptr es:[bx + 0x10] */ tick(s,UINT32_C(0x3c335c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3360): { /* mov dx, word ptr es:[bx + 0x12] */ tick(s,UINT32_C(0x3c3360),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x12) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3364): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3c3364),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3367): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3c3367),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c336a): { /* push dx */ tick(s,UINT32_C(0x3c336a),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c336b): { /* push ax */ tick(s,UINT32_C(0x3c336b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c336c): { /* push cs */ tick(s,UINT32_C(0x3c336c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c336d): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c336d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x3370),16);s->ip=target;return; }
case UINT32_C(0x3c3370): { /* add sp, 4 */ tick(s,UINT32_C(0x3c3370),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3373): { /* les bx, ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c3373),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c3376): { /* test byte ptr es:[bx + 0x18], 8 */ tick(s,UINT32_C(0x3c3376),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x3c337b): { /* je 0x3c3386 */ tick(s,UINT32_C(0x3c337b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3386))&65535u));return;} }
case UINT32_C(0x3c337d): { /* push 1 */ tick(s,UINT32_C(0x3c337d),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x3c337f): { /* push cs */ tick(s,UINT32_C(0x3c337f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3380): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3380),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3383),16);s->ip=target;return; }
case UINT32_C(0x3c3383): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3383),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3386): { /* push -0x1e */ tick(s,UINT32_C(0x3c3386),2); push(s,UINT32_C(0xffffffe2),16); }
case UINT32_C(0x3c3388): { /* push cs */ tick(s,UINT32_C(0x3c3388),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3389): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3389),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x338c),16);s->ip=target;return; }
case UINT32_C(0x3c338c): { /* add sp, 2 */ tick(s,UINT32_C(0x3c338c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c338f): { /* push -0x32 */ tick(s,UINT32_C(0x3c338f),2); push(s,UINT32_C(0xffffffce),16); }
case UINT32_C(0x3c3391): { /* push cs */ tick(s,UINT32_C(0x3c3391),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3392): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3392),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3395),16);s->ip=target;return; }
case UINT32_C(0x3c3395): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3395),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3398): { /* push word ptr [0x7336] */ tick(s,UINT32_C(0x3c3398),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),16); }
case UINT32_C(0x3c339c): { /* push word ptr [0x7334] */ tick(s,UINT32_C(0x3c339c),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),16); }
case UINT32_C(0x3c33a0): { /* push cs */ tick(s,UINT32_C(0x3c33a0),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c33a1): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c33a1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x33a4),16);s->ip=target;return; }
case UINT32_C(0x3c33a4): { /* add sp, 4 */ tick(s,UINT32_C(0x3c33a4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c33a7): { /* les bx, ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c33a7),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c33aa): { /* cmp word ptr es:[bx + 0x14], 0 */ tick(s,UINT32_C(0x3c33aa),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c33af): { /* jne 0x3c33cc */ tick(s,UINT32_C(0x3c33af),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c33cc))&65535u));return;} }
case UINT32_C(0x3c33b1): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c33b1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c33b5): { /* mov dx, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c33b5),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c33b9): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3c33b9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c33bc): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3c33bc),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c33bf): { /* push dx */ tick(s,UINT32_C(0x3c33bf),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c33c0): { /* push ax */ tick(s,UINT32_C(0x3c33c0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c33c1): { /* push cs */ tick(s,UINT32_C(0x3c33c1),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c33c2): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c33c2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x33c5),16);s->ip=target;return; }
case UINT32_C(0x3c33c5): { /* add sp, 4 */ tick(s,UINT32_C(0x3c33c5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c33c8): { /* jmp 0x3c346e */ tick(s,UINT32_C(0x3c33c8),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c346e))&65535u));return; }
case UINT32_C(0x3c33cb): { /* nop  */ tick(s,UINT32_C(0x3c33cb),1);  }
case UINT32_C(0x3c33cc): { /* cmp word ptr es:[bx + 0x16], 2 */ tick(s,UINT32_C(0x3c33cc),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c33d1): { /* jne 0x3c33de */ tick(s,UINT32_C(0x3c33d1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c33de))&65535u));return;} }
case UINT32_C(0x3c33d3): { /* push -0x34 */ tick(s,UINT32_C(0x3c33d3),2); push(s,UINT32_C(0xffffffcc),16); }
case UINT32_C(0x3c33d5): { /* push cs */ tick(s,UINT32_C(0x3c33d5),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c33d6): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c33d6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x33d9),16);s->ip=target;return; }
case UINT32_C(0x3c33d9): { /* add sp, 2 */ tick(s,UINT32_C(0x3c33d9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c33dc): { /* jmp 0x3c33ee */ if(rd(s,UINT32_C(0x3c33dc),16)==0x9090){record_tick(s,UINT32_C(0x3c33dc));record_tick(s,UINT32_C(0x3c33dd));s->ip=UINT32_C(0x3c33de);return;}tick(s,UINT32_C(0x3c33dc),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c33ee))&65535u));return; }
case UINT32_C(0x3c33de): { /* cmp word ptr es:[bx + 0x16], 1 */ tick(s,UINT32_C(0x3c33de),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c33e3): { /* jne 0x3c33ee */ tick(s,UINT32_C(0x3c33e3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c33ee))&65535u));return;} }
case UINT32_C(0x3c33e5): { /* push -0x2d */ tick(s,UINT32_C(0x3c33e5),2); push(s,UINT32_C(0xffffffd3),16); }
case UINT32_C(0x3c33e7): { /* push cs */ tick(s,UINT32_C(0x3c33e7),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c33e8): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c33e8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x33eb),16);s->ip=target;return; }
case UINT32_C(0x3c33eb): { /* add sp, 2 */ tick(s,UINT32_C(0x3c33eb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c33ee): { /* les bx, ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c33ee),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c33f1): { /* imul bx, word ptr es:[bx + 0x14], 0x16 */ tick(s,UINT32_C(0x3c33f1),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c33f6): { /* mov es, word ptr [0x6f06] */ tick(s,UINT32_C(0x3c33f6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f06))&65535u)),16)); }
case UINT32_C(0x3c33fa): { /* mov al, byte ptr es:[bx + 0x179a] */ tick(s,UINT32_C(0x3c33fa),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c33ff): { /* and al, 6 */ tick(s,UINT32_C(0x3c33ff),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3401): { /* cmp al, 2 */ tick(s,UINT32_C(0x3c3401),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c3403): { /* jne 0x3c3410 */ tick(s,UINT32_C(0x3c3403),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3410))&65535u));return;} }
case UINT32_C(0x3c3405): { /* push -0x34 */ tick(s,UINT32_C(0x3c3405),2); push(s,UINT32_C(0xffffffcc),16); }
case UINT32_C(0x3c3407): { /* push cs */ tick(s,UINT32_C(0x3c3407),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3408): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3408),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x340b),16);s->ip=target;return; }
case UINT32_C(0x3c340b): { /* add sp, 2 */ tick(s,UINT32_C(0x3c340b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c340e): { /* jmp 0x3c3419 */ if(rd(s,UINT32_C(0x3c340e),16)==0x9090){record_tick(s,UINT32_C(0x3c340e));record_tick(s,UINT32_C(0x3c340f));s->ip=UINT32_C(0x3c3410);return;}tick(s,UINT32_C(0x3c340e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c3419))&65535u));return; }
case UINT32_C(0x3c3410): { /* push -0x2e */ tick(s,UINT32_C(0x3c3410),2); push(s,UINT32_C(0xffffffd2),16); }
case UINT32_C(0x3c3412): { /* push cs */ tick(s,UINT32_C(0x3c3412),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3413): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3413),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3416),16);s->ip=target;return; }
case UINT32_C(0x3c3416): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3416),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3419): { /* les bx, ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c3419),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c341c): { /* push 0 */ tick(s,UINT32_C(0x3c341c),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c341e): { /* push word ptr es:[bx + 0x14] */ tick(s,UINT32_C(0x3c341e),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c3422): { /* push cs */ tick(s,UINT32_C(0x3c3422),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3423): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c3423),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x3426),16);s->ip=target;return; }
case UINT32_C(0x3c3426): { /* add sp, 4 */ tick(s,UINT32_C(0x3c3426),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3429): { /* les bx, ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c3429),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c342c): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c342c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3430): { /* mov dx, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c3430),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3434): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3c3434),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3437): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3c3437),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c343a): { /* imul bx, word ptr es:[bx + 0x14], 0x16 */ tick(s,UINT32_C(0x3c343a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c343f): { /* mov es, word ptr [0x6f06] */ tick(s,UINT32_C(0x3c343f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f06))&65535u)),16)); }
case UINT32_C(0x3c3443): { /* sub ax, word ptr es:[bx + 0x178e] */ tick(s,UINT32_C(0x3c3443),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x178e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3448): { /* sbb dx, word ptr es:[bx + 0x1790] */ tick(s,UINT32_C(0x3c3448),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x1790) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c344d): { /* mov word ptr [bp - 0x1c], ax */ tick(s,UINT32_C(0x3c344d),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3450): { /* mov word ptr [bp - 0x1a], dx */ tick(s,UINT32_C(0x3c3450),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3453): { /* mov cx, ax */ tick(s,UINT32_C(0x3c3453),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3455): { /* mov bx, dx */ tick(s,UINT32_C(0x3c3455),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3457): { /* or dx, ax */ tick(s,UINT32_C(0x3c3457),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3459): { /* je 0x3c346e */ tick(s,UINT32_C(0x3c3459),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c346e))&65535u));return;} }
case UINT32_C(0x3c345b): { /* push bx */ tick(s,UINT32_C(0x3c345b),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c345c): { /* push cx */ tick(s,UINT32_C(0x3c345c),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c345d): { /* push cs */ tick(s,UINT32_C(0x3c345d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c345e): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c345e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x3461),16);s->ip=target;return; }
case UINT32_C(0x3c3461): { /* add sp, 4 */ tick(s,UINT32_C(0x3c3461),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3464): { /* push 0xa5 */ tick(s,UINT32_C(0x3c3464),3); push(s,UINT32_C(0xa5),16); }
case UINT32_C(0x3c3467): { /* push cs */ tick(s,UINT32_C(0x3c3467),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3468): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3468),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x346b),16);s->ip=target;return; }
case UINT32_C(0x3c346b): { /* add sp, 2 */ tick(s,UINT32_C(0x3c346b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c346e): { /* mov es, word ptr [0x6f0e] */ tick(s,UINT32_C(0x3c346e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f0e))&65535u)),16)); }
case UINT32_C(0x3c3472): { /* cmp byte ptr es:[0x33f9], 0 */ tick(s,UINT32_C(0x3c3472),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33f9))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c3478): { /* je 0x3c3495 */ tick(s,UINT32_C(0x3c3478),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3495))&65535u));return;} }
case UINT32_C(0x3c347a): { /* les bx, ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c347a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c347d): { /* push word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c347d),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c3481): { /* push word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c3481),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c3485): { /* push word ptr es:[bx + 0x14] */ tick(s,UINT32_C(0x3c3485),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
s->ip=UINT32_C(0x3c3489);return;
case UINT32_C(0x3c3488): { /* adc al, 0x8d */ tick(s,UINT32_C(0x3c3488),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8d),v=alu(s,1,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3c348a);return;
case UINT32_C(0x3c3489): { /* lea ax, [bx + 0x1c] */ tick(s,UINT32_C(0x3c3489),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3c348c);return;
case UINT32_C(0x3c348a): { /* inc di */ tick(s,UINT32_C(0x3c348a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c348b): { /* sbb al, 6 */ tick(s,UINT32_C(0x3c348b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3c348d);return;
case UINT32_C(0x3c348c): { /* push es */ tick(s,UINT32_C(0x3c348c),1); push(s,s->seg[0],16); }
case UINT32_C(0x3c348d): { /* push ax */ tick(s,UINT32_C(0x3c348d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c348e): { /* push cs */ tick(s,UINT32_C(0x3c348e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c348f): { /* call 0x3c2118 */ tick(s,UINT32_C(0x3c348f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c2118))&65535u));push(s,UINT32_C(0x3492),16);s->ip=target;return; }
case UINT32_C(0x3c3492): { /* add sp, 0xa */ tick(s,UINT32_C(0x3c3492),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3495): { /* mov es, word ptr [0x6f0e] */ tick(s,UINT32_C(0x3c3495),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f0e))&65535u)),16)); }
case UINT32_C(0x3c3499): { /* cmp byte ptr es:[0x33f9], 0 */ tick(s,UINT32_C(0x3c3499),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33f9))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c349f): { /* je 0x3c34da */ tick(s,UINT32_C(0x3c349f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c34da))&65535u));return;} }
case UINT32_C(0x3c34a1): { /* les bx, ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c34a1),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c34a4): { /* test byte ptr es:[bx + 0x18], 8 */ tick(s,UINT32_C(0x3c34a4),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x3c34a9): { /* je 0x3c34da */ tick(s,UINT32_C(0x3c34a9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c34da))&65535u));return;} }
case UINT32_C(0x3c34ab): { /* mov es, word ptr [0x6f20] */ tick(s,UINT32_C(0x3c34ab),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f20))&65535u)),16)); }
case UINT32_C(0x3c34af): { /* cmp byte ptr es:[0x3423], 0 */ tick(s,UINT32_C(0x3c34af),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3423))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c34b5): { /* jne 0x3c34da */ tick(s,UINT32_C(0x3c34b5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c34da))&65535u));return;} }
case UINT32_C(0x3c34b7): { /* mov es, word ptr [bp - 0x28] */ tick(s,UINT32_C(0x3c34b7),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x3c34ba): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c34ba),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c34be): { /* mov dx, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c34be),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c34c2): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3c34c2),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c34c5): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3c34c5),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c34c8): { /* push dx */ tick(s,UINT32_C(0x3c34c8),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c34c9): { /* push ax */ tick(s,UINT32_C(0x3c34c9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c34ca): { /* push word ptr es:[bx + 0x14] */ tick(s,UINT32_C(0x3c34ca),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c34ce): { /* lea ax, [bx + 0x1c] */ tick(s,UINT32_C(0x3c34ce),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c34d1): { /* push es */ tick(s,UINT32_C(0x3c34d1),1); push(s,s->seg[0],16); }
case UINT32_C(0x3c34d2): { /* push ax */ tick(s,UINT32_C(0x3c34d2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c34d3): { /* push cs */ tick(s,UINT32_C(0x3c34d3),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c34d4): { /* call 0x3c2118 */ tick(s,UINT32_C(0x3c34d4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c2118))&65535u));push(s,UINT32_C(0x34d7),16);s->ip=target;return; }
case UINT32_C(0x3c34d7): { /* add sp, 0xa */ tick(s,UINT32_C(0x3c34d7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c34da): { /* push word ptr [bp - 0x24] */ tick(s,UINT32_C(0x3c34da),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c34dd): { /* push word ptr [bp - 0x26] */ tick(s,UINT32_C(0x3c34dd),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c34e0): { /* lcall 0x210, 0xc60 */ tick(s,UINT32_C(0x3c34e0),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0xc60);push(s,s->seg[CS],16);push(s,UINT32_C(0x34e5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c34e5): { /* add sp, 4 */ tick(s,UINT32_C(0x3c34e5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c34e8): { /* mov word ptr [bp - 0x26], ax */ tick(s,UINT32_C(0x3c34e8),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c34eb): { /* mov word ptr [bp - 0x24], dx */ tick(s,UINT32_C(0x3c34eb),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c34ee): { /* jmp 0x3c31cc */ tick(s,UINT32_C(0x3c34ee),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c31cc))&65535u));return; }
case UINT32_C(0x3c34f1): { /* nop  */ tick(s,UINT32_C(0x3c34f1),1);  }
case UINT32_C(0x3c34f2): { /* push -7 */ tick(s,UINT32_C(0x3c34f2),2); push(s,UINT32_C(0xfffffff9),16); }
case UINT32_C(0x3c34f4): { /* push cs */ tick(s,UINT32_C(0x3c34f4),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c34f5): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c34f5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x34f8),16);s->ip=target;return; }
case UINT32_C(0x3c34f8): { /* add sp, 2 */ tick(s,UINT32_C(0x3c34f8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c34fb): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c34fb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c34ff): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c34ff),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c3504): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c3504),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c3509): { /* lcall 0x290, 0x1666 */ tick(s,UINT32_C(0x3c3509),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1666);push(s,s->seg[CS],16);push(s,UINT32_C(0x350e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c350e): { /* add sp, 4 */ tick(s,UINT32_C(0x3c350e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3511): { /* mov word ptr [bp - 0x20], ax */ tick(s,UINT32_C(0x3c3511),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3514): { /* mov word ptr [bp - 0x1e], dx */ tick(s,UINT32_C(0x3c3514),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3517): { /* push 0 */ tick(s,UINT32_C(0x3c3517),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c3519): { /* push word ptr [bp - 0x16] */ tick(s,UINT32_C(0x3c3519),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c351c): { /* push word ptr [bp - 0x18] */ tick(s,UINT32_C(0x3c351c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c351f): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c351f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c3523): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c3523),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c3528): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c3528),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c352d): { /* lcall 0x290, 0x15e4 */ tick(s,UINT32_C(0x3c352d),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x15e4);push(s,s->seg[CS],16);push(s,UINT32_C(0x3532),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c3532): { /* add sp, 0xa */ tick(s,UINT32_C(0x3c3532),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3535): { /* mov al, byte ptr [0x733f] */ tick(s,UINT32_C(0x3c3535),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x733f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3538): { /* cwde  */ tick(s,UINT32_C(0x3c3538),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3539): { /* push ax */ tick(s,UINT32_C(0x3c3539),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c353a): { /* push cs */ tick(s,UINT32_C(0x3c353a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c353b): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c353b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x353e),16);s->ip=target;return; }
case UINT32_C(0x3c353e): { /* add sp, 2 */ tick(s,UINT32_C(0x3c353e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3541): { /* push word ptr [0x733e] */ tick(s,UINT32_C(0x3c3541),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x733e))&65535u)),16),16); }
case UINT32_C(0x3c3545): { /* push cs */ tick(s,UINT32_C(0x3c3545),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3546): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3546),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3549),16);s->ip=target;return; }
case UINT32_C(0x3c3549): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3549),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c354c): { /* mov al, byte ptr [0x733d] */ tick(s,UINT32_C(0x3c354c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x733d))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c354f): { /* cwde  */ tick(s,UINT32_C(0x3c354f),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3550): { /* push ax */ tick(s,UINT32_C(0x3c3550),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3551): { /* push cs */ tick(s,UINT32_C(0x3c3551),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3552): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3552),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3555),16);s->ip=target;return; }
case UINT32_C(0x3c3555): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3555),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3558): { /* push word ptr [0x733c] */ tick(s,UINT32_C(0x3c3558),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x733c))&65535u)),16),16); }
case UINT32_C(0x3c355c): { /* push cs */ tick(s,UINT32_C(0x3c355c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c355d): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c355d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3560),16);s->ip=target;return; }
case UINT32_C(0x3c3560): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3560),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3563): { /* push 0 */ tick(s,UINT32_C(0x3c3563),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c3565): { /* push word ptr [bp - 0x1e] */ tick(s,UINT32_C(0x3c3565),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c3568): { /* push word ptr [bp - 0x20] */ tick(s,UINT32_C(0x3c3568),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c356b): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c356b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c356f): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c356f),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c3574): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c3574),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c3579): { /* lcall 0x290, 0x15e4 */ tick(s,UINT32_C(0x3c3579),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x15e4);push(s,s->seg[CS],16);push(s,UINT32_C(0x357e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c357e): { /* add sp, 0xa */ tick(s,UINT32_C(0x3c357e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3581): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c3581),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c3585): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c3585),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c358a): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c358a),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c358f): { /* lcall 0x290, 0x1666 */ tick(s,UINT32_C(0x3c358f),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1666);push(s,s->seg[CS],16);push(s,UINT32_C(0x3594),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c3594): { /* add sp, 4 */ tick(s,UINT32_C(0x3c3594),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3597): { /* mov word ptr [0x733c], ax */ tick(s,UINT32_C(0x3c3597),3); wr(s,(sb(s,3)+((UINT32_C(0x733c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c359a): { /* mov word ptr [0x733e], dx */ tick(s,UINT32_C(0x3c359a),4); wr(s,(sb(s,3)+((UINT32_C(0x733e))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c359e): { /* pop ds */ tick(s,UINT32_C(0x3c359e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c359f): { /* pop si */ tick(s,UINT32_C(0x3c359f),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c35a0): { /* pop di */ tick(s,UINT32_C(0x3c35a0),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c35a1): { /* leave  */ tick(s,UINT32_C(0x3c35a1),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c35a2): { /* retf  */ tick(s,UINT32_C(0x3c35a2),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c35a3): { /* nop  */ tick(s,UINT32_C(0x3c35a3),1);  }
case UINT32_C(0x3c35a4): { /* enter 0x24, 0 */ tick(s,UINT32_C(0x3c35a4),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-36); }
case UINT32_C(0x3c35a8): { /* push di */ tick(s,UINT32_C(0x3c35a8),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c35a9): { /* push si */ tick(s,UINT32_C(0x3c35a9),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c35aa): { /* push ds */ tick(s,UINT32_C(0x3c35aa),1); push(s,s->seg[3],16); }
case UINT32_C(0x3c35ab): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3c35ab),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c35ae): { /* mov ds, ax */ tick(s,UINT32_C(0x3c35ae),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c35b0): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x3c35b0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c35b3): { /* sub ah, ah */ tick(s,UINT32_C(0x3c35b3),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c35b5): { /* jmp 0x3c35e0 */ if(rd(s,UINT32_C(0x3c35b5),16)==0x9090){record_tick(s,UINT32_C(0x3c35b5));record_tick(s,UINT32_C(0x3c35b6));s->ip=UINT32_C(0x3c35b7);return;}tick(s,UINT32_C(0x3c35b5),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c35e0))&65535u));return; }
case UINT32_C(0x3c35b7): { /* nop  */ tick(s,UINT32_C(0x3c35b7),1);  }
case UINT32_C(0x3c35b8): { /* push 0xba */ tick(s,UINT32_C(0x3c35b8),3); push(s,UINT32_C(0xba),16); }
case UINT32_C(0x3c35bb): { /* push cs */ tick(s,UINT32_C(0x3c35bb),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c35bc): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c35bc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x35bf),16);s->ip=target;return; }
case UINT32_C(0x3c35bf): { /* add sp, 2 */ tick(s,UINT32_C(0x3c35bf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c35c2): { /* jmp 0x3c35ee */ if(rd(s,UINT32_C(0x3c35c2),16)==0x9090){record_tick(s,UINT32_C(0x3c35c2));record_tick(s,UINT32_C(0x3c35c3));s->ip=UINT32_C(0x3c35c4);return;}tick(s,UINT32_C(0x3c35c2),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c35ee))&65535u));return; }
case UINT32_C(0x3c35c4): { /* push 0xbc */ tick(s,UINT32_C(0x3c35c4),3); push(s,UINT32_C(0xbc),16); }
case UINT32_C(0x3c35c7): { /* push cs */ tick(s,UINT32_C(0x3c35c7),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c35c8): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c35c8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x35cb),16);s->ip=target;return; }
case UINT32_C(0x3c35cb): { /* add sp, 2 */ tick(s,UINT32_C(0x3c35cb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c35ce): { /* jmp 0x3c35ee */ if(rd(s,UINT32_C(0x3c35ce),16)==0x9090){record_tick(s,UINT32_C(0x3c35ce));record_tick(s,UINT32_C(0x3c35cf));s->ip=UINT32_C(0x3c35d0);return;}tick(s,UINT32_C(0x3c35ce),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c35ee))&65535u));return; }
case UINT32_C(0x3c35d0): { /* jmp 0x3c35ee */ if(rd(s,UINT32_C(0x3c35d0),16)==0x9090){record_tick(s,UINT32_C(0x3c35d0));record_tick(s,UINT32_C(0x3c35d1));s->ip=UINT32_C(0x3c35d2);return;}tick(s,UINT32_C(0x3c35d0),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c35ee))&65535u));return; }
case UINT32_C(0x3c35d2): { /* push 0xbe */ tick(s,UINT32_C(0x3c35d2),3); push(s,UINT32_C(0xbe),16); }
case UINT32_C(0x3c35d5): { /* push cs */ tick(s,UINT32_C(0x3c35d5),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c35d6): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c35d6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x35d9),16);s->ip=target;return; }
case UINT32_C(0x3c35d9): { /* add sp, 2 */ tick(s,UINT32_C(0x3c35d9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c35dc): { /* jmp 0x3c35ee */ if(rd(s,UINT32_C(0x3c35dc),16)==0x9090){record_tick(s,UINT32_C(0x3c35dc));record_tick(s,UINT32_C(0x3c35dd));s->ip=UINT32_C(0x3c35de);return;}tick(s,UINT32_C(0x3c35dc),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c35ee))&65535u));return; }
case UINT32_C(0x3c35de): { /* jmp 0x3c35ee */ if(rd(s,UINT32_C(0x3c35de),16)==0x9090){record_tick(s,UINT32_C(0x3c35de));record_tick(s,UINT32_C(0x3c35df));s->ip=UINT32_C(0x3c35e0);return;}tick(s,UINT32_C(0x3c35de),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c35ee))&65535u));return; }
case UINT32_C(0x3c35e0): { /* or ax, ax */ tick(s,UINT32_C(0x3c35e0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c35e2): { /* je 0x3c35b8 */ tick(s,UINT32_C(0x3c35e2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c35b8))&65535u));return;} }
case UINT32_C(0x3c35e4): { /* dec ax */ tick(s,UINT32_C(0x3c35e4),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c35e5): { /* je 0x3c35c4 */ tick(s,UINT32_C(0x3c35e5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c35c4))&65535u));return;} }
case UINT32_C(0x3c35e7): { /* dec ax */ tick(s,UINT32_C(0x3c35e7),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c35e8): { /* dec ax */ tick(s,UINT32_C(0x3c35e8),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c35e9): { /* je 0x3c35d0 */ tick(s,UINT32_C(0x3c35e9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c35d0))&65535u));return;} }
case UINT32_C(0x3c35eb): { /* jmp 0x3c35d2 */ if(rd(s,UINT32_C(0x3c35eb),16)==0x9090){record_tick(s,UINT32_C(0x3c35eb));record_tick(s,UINT32_C(0x3c35ec));s->ip=UINT32_C(0x3c35ed);return;}tick(s,UINT32_C(0x3c35eb),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c35d2))&65535u));return; }
case UINT32_C(0x3c35ed): { /* nop  */ tick(s,UINT32_C(0x3c35ed),1);  }
case UINT32_C(0x3c35ee): { /* mov si, 1 */ tick(s,UINT32_C(0x3c35ee),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c35f1): { /* jmp 0x3c35f5 */ if(rd(s,UINT32_C(0x3c35f1),16)==0x9090){record_tick(s,UINT32_C(0x3c35f1));record_tick(s,UINT32_C(0x3c35f2));s->ip=UINT32_C(0x3c35f3);return;}tick(s,UINT32_C(0x3c35f1),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c35f5))&65535u));return; }
case UINT32_C(0x3c35f3): { /* nop  */ tick(s,UINT32_C(0x3c35f3),1);  }
case UINT32_C(0x3c35f4): { /* inc si */ tick(s,UINT32_C(0x3c35f4),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c35f5): { /* mov bx, si */ tick(s,UINT32_C(0x3c35f5),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c35f7): { /* shl bx, 1 */ tick(s,UINT32_C(0x3c35f7),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c35f9): { /* add bx, si */ tick(s,UINT32_C(0x3c35f9),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c35fb): { /* shl bx, 2 */ tick(s,UINT32_C(0x3c35fb),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c35fe): { /* add bx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3c35fe),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3601): { /* mov es, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3c3601),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x3c3604): { /* cmp byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x3c3604),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c3608): { /* jne 0x3c360d */ tick(s,UINT32_C(0x3c3608),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c360d))&65535u));return;} }
case UINT32_C(0x3c360a): { /* jmp 0x3c3814 */ tick(s,UINT32_C(0x3c360a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c3814))&65535u));return; }
case UINT32_C(0x3c360d): { /* mov di, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3c360d),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3611): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3c3611),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3614): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x3c3614),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c3617): { /* cmp al, 0xc */ tick(s,UINT32_C(0x3c3617),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c3619): { /* jne 0x3c3698 */ tick(s,UINT32_C(0x3c3619),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3698))&65535u));return;} }
case UINT32_C(0x3c361b): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c361b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c361f): { /* jmp 0x3c3680 */ if(rd(s,UINT32_C(0x3c361f),16)==0x9090){record_tick(s,UINT32_C(0x3c361f));record_tick(s,UINT32_C(0x3c3620));s->ip=UINT32_C(0x3c3621);return;}tick(s,UINT32_C(0x3c361f),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c3680))&65535u));return; }
case UINT32_C(0x3c3621): { /* nop  */ tick(s,UINT32_C(0x3c3621),1);  }
case UINT32_C(0x3c3622): { /* push 0xa5 */ tick(s,UINT32_C(0x3c3622),3); push(s,UINT32_C(0xa5),16); }
case UINT32_C(0x3c3625): { /* push cs */ tick(s,UINT32_C(0x3c3625),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3626): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3626),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3629),16);s->ip=target;return; }
case UINT32_C(0x3c3629): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3629),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c362c): { /* jmp 0x3c3694 */ if(rd(s,UINT32_C(0x3c362c),16)==0x9090){record_tick(s,UINT32_C(0x3c362c));record_tick(s,UINT32_C(0x3c362d));s->ip=UINT32_C(0x3c362e);return;}tick(s,UINT32_C(0x3c362c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c3694))&65535u));return; }
case UINT32_C(0x3c362e): { /* push 0xa6 */ tick(s,UINT32_C(0x3c362e),3); push(s,UINT32_C(0xa6),16); }
case UINT32_C(0x3c3631): { /* push cs */ tick(s,UINT32_C(0x3c3631),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3632): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3632),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3635),16);s->ip=target;return; }
case UINT32_C(0x3c3635): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3635),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3638): { /* jmp 0x3c3694 */ if(rd(s,UINT32_C(0x3c3638),16)==0x9090){record_tick(s,UINT32_C(0x3c3638));record_tick(s,UINT32_C(0x3c3639));s->ip=UINT32_C(0x3c363a);return;}tick(s,UINT32_C(0x3c3638),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c3694))&65535u));return; }
case UINT32_C(0x3c363a): { /* push 0xa3 */ tick(s,UINT32_C(0x3c363a),3); push(s,UINT32_C(0xa3),16); }
case UINT32_C(0x3c363d): { /* push cs */ tick(s,UINT32_C(0x3c363d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c363e): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c363e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3641),16);s->ip=target;return; }
case UINT32_C(0x3c3641): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3641),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3644): { /* jmp 0x3c3694 */ if(rd(s,UINT32_C(0x3c3644),16)==0x9090){record_tick(s,UINT32_C(0x3c3644));record_tick(s,UINT32_C(0x3c3645));s->ip=UINT32_C(0x3c3646);return;}tick(s,UINT32_C(0x3c3644),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c3694))&65535u));return; }
case UINT32_C(0x3c3646): { /* push 0xa7 */ tick(s,UINT32_C(0x3c3646),3); push(s,UINT32_C(0xa7),16); }
case UINT32_C(0x3c3649): { /* push cs */ tick(s,UINT32_C(0x3c3649),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c364a): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c364a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x364d),16);s->ip=target;return; }
case UINT32_C(0x3c364d): { /* add sp, 2 */ tick(s,UINT32_C(0x3c364d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3650): { /* jmp 0x3c3694 */ if(rd(s,UINT32_C(0x3c3650),16)==0x9090){record_tick(s,UINT32_C(0x3c3650));record_tick(s,UINT32_C(0x3c3651));s->ip=UINT32_C(0x3c3652);return;}tick(s,UINT32_C(0x3c3650),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c3694))&65535u));return; }
case UINT32_C(0x3c3652): { /* push 0xa8 */ tick(s,UINT32_C(0x3c3652),3); push(s,UINT32_C(0xa8),16); }
case UINT32_C(0x3c3655): { /* push cs */ tick(s,UINT32_C(0x3c3655),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3656): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3656),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3659),16);s->ip=target;return; }
case UINT32_C(0x3c3659): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3659),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c365c): { /* jmp 0x3c3694 */ if(rd(s,UINT32_C(0x3c365c),16)==0x9090){record_tick(s,UINT32_C(0x3c365c));record_tick(s,UINT32_C(0x3c365d));s->ip=UINT32_C(0x3c365e);return;}tick(s,UINT32_C(0x3c365c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c3694))&65535u));return; }
case UINT32_C(0x3c365e): { /* push ds */ tick(s,UINT32_C(0x3c365e),1); push(s,s->seg[3],16); }
case UINT32_C(0x3c365f): { /* push 0x2822 */ tick(s,UINT32_C(0x3c365f),3); push(s,UINT32_C(0x2822),16); }
case UINT32_C(0x3c3662): { /* lea ax, [bp - 0x20] */ tick(s,UINT32_C(0x3c3662),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3665): { /* push ss */ tick(s,UINT32_C(0x3c3665),1); push(s,s->seg[2],16); }
case UINT32_C(0x3c3666): { /* push ax */ tick(s,UINT32_C(0x3c3666),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3667): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x3c3667),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0x366c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c366c): { /* add sp, 8 */ tick(s,UINT32_C(0x3c366c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c366f): { /* lea ax, [bp - 0x20] */ tick(s,UINT32_C(0x3c366f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3672): { /* push ss */ tick(s,UINT32_C(0x3c3672),1); push(s,s->seg[2],16); }
case UINT32_C(0x3c3673): { /* push ax */ tick(s,UINT32_C(0x3c3673),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3674): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x3c3674),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x3679),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c3679): { /* add sp, 4 */ tick(s,UINT32_C(0x3c3679),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c367c): { /* jmp 0x3c3694 */ if(rd(s,UINT32_C(0x3c367c),16)==0x9090){record_tick(s,UINT32_C(0x3c367c));record_tick(s,UINT32_C(0x3c367d));s->ip=UINT32_C(0x3c367e);return;}tick(s,UINT32_C(0x3c367c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c3694))&65535u));return; }
case UINT32_C(0x3c367e): { /* jmp 0x3c3694 */ if(rd(s,UINT32_C(0x3c367e),16)==0x9090){record_tick(s,UINT32_C(0x3c367e));record_tick(s,UINT32_C(0x3c367f));s->ip=UINT32_C(0x3c3680);return;}tick(s,UINT32_C(0x3c367e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c3694))&65535u));return; }
case UINT32_C(0x3c3680): { /* dec ax */ tick(s,UINT32_C(0x3c3680),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3681): { /* je 0x3c3622 */ tick(s,UINT32_C(0x3c3681),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3622))&65535u));return;} }
case UINT32_C(0x3c3683): { /* dec ax */ tick(s,UINT32_C(0x3c3683),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3684): { /* dec ax */ tick(s,UINT32_C(0x3c3684),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3685): { /* je 0x3c362e */ tick(s,UINT32_C(0x3c3685),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c362e))&65535u));return;} }
case UINT32_C(0x3c3687): { /* dec ax */ tick(s,UINT32_C(0x3c3687),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3688): { /* je 0x3c363a */ tick(s,UINT32_C(0x3c3688),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c363a))&65535u));return;} }
case UINT32_C(0x3c368a): { /* sub ax, 5 */ tick(s,UINT32_C(0x3c368a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c368d): { /* je 0x3c3652 */ tick(s,UINT32_C(0x3c368d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3652))&65535u));return;} }
case UINT32_C(0x3c368f): { /* dec ax */ tick(s,UINT32_C(0x3c368f),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3690): { /* je 0x3c3646 */ tick(s,UINT32_C(0x3c3690),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3646))&65535u));return;} }
case UINT32_C(0x3c3692): { /* jmp 0x3c365e */ if(rd(s,UINT32_C(0x3c3692),16)==0x9090){record_tick(s,UINT32_C(0x3c3692));record_tick(s,UINT32_C(0x3c3693));s->ip=UINT32_C(0x3c3694);return;}tick(s,UINT32_C(0x3c3692),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c365e))&65535u));return; }
case UINT32_C(0x3c3694): { /* jmp 0x3c3811 */ tick(s,UINT32_C(0x3c3694),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c3811))&65535u));return; }
case UINT32_C(0x3c3697): { /* nop  */ tick(s,UINT32_C(0x3c3697),1);  }
case UINT32_C(0x3c3698): { /* cmp byte ptr [bp - 2], 0xb */ tick(s,UINT32_C(0x3c3698),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c369c): { /* jne 0x3c3704 */ tick(s,UINT32_C(0x3c369c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3704))&65535u));return;} }
case UINT32_C(0x3c369e): { /* mov bx, si */ tick(s,UINT32_C(0x3c369e),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c36a0): { /* shl bx, 1 */ tick(s,UINT32_C(0x3c36a0),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c36a2): { /* add bx, si */ tick(s,UINT32_C(0x3c36a2),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c36a4): { /* shl bx, 2 */ tick(s,UINT32_C(0x3c36a4),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c36a7): { /* add bx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3c36a7),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c36aa): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c36aa),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c36ae): { /* mov dx, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c36ae),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c36b2): { /* mov word ptr [bp - 0x20], ax */ tick(s,UINT32_C(0x3c36b2),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c36b5): { /* mov word ptr [bp - 0x1e], dx */ tick(s,UINT32_C(0x3c36b5),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c36b8): { /* push 0xd8 */ tick(s,UINT32_C(0x3c36b8),3); push(s,UINT32_C(0xd8),16); }
case UINT32_C(0x3c36bb): { /* mov word ptr [bp - 0x24], bx */ tick(s,UINT32_C(0x3c36bb),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c36be): { /* mov word ptr [bp - 0x22], es */ tick(s,UINT32_C(0x3c36be),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3c36c1): { /* push cs */ tick(s,UINT32_C(0x3c36c1),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c36c2): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c36c2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x36c5),16);s->ip=target;return; }
case UINT32_C(0x3c36c5): { /* add sp, 2 */ tick(s,UINT32_C(0x3c36c5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c36c8): { /* les bx, ptr [bp - 0x20] */ tick(s,UINT32_C(0x3c36c8),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c36cb): { /* push word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c36cb),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c36cf): { /* push word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c36cf),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c36d3): { /* push cs */ tick(s,UINT32_C(0x3c36d3),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c36d4): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c36d4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x36d7),16);s->ip=target;return; }
case UINT32_C(0x3c36d7): { /* add sp, 4 */ tick(s,UINT32_C(0x3c36d7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c36da): { /* les bx, ptr [bp - 0x24] */ tick(s,UINT32_C(0x3c36da),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c36dd): { /* mov ax, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c36dd),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c36e1): { /* or ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c36e1),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c36e5): { /* je 0x3c3700 */ tick(s,UINT32_C(0x3c36e5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3700))&65535u));return;} }
case UINT32_C(0x3c36e7): { /* push word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c36e7),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c36eb): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c36eb),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c36ef): { /* push cs */ tick(s,UINT32_C(0x3c36ef),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c36f0): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c36f0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x36f3),16);s->ip=target;return; }
case UINT32_C(0x3c36f3): { /* add sp, 4 */ tick(s,UINT32_C(0x3c36f3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c36f6): { /* push 0xa5 */ tick(s,UINT32_C(0x3c36f6),3); push(s,UINT32_C(0xa5),16); }
case UINT32_C(0x3c36f9): { /* push cs */ tick(s,UINT32_C(0x3c36f9),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c36fa): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c36fa),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x36fd),16);s->ip=target;return; }
case UINT32_C(0x3c36fd): { /* add sp, 2 */ tick(s,UINT32_C(0x3c36fd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3700): { /* jmp 0x3c3811 */ tick(s,UINT32_C(0x3c3700),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c3811))&65535u));return; }
case UINT32_C(0x3c3703): { /* nop  */ tick(s,UINT32_C(0x3c3703),1);  }
case UINT32_C(0x3c3704): { /* mov bx, si */ tick(s,UINT32_C(0x3c3704),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3706): { /* shl bx, 1 */ tick(s,UINT32_C(0x3c3706),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3708): { /* add bx, si */ tick(s,UINT32_C(0x3c3708),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c370a): { /* shl bx, 2 */ tick(s,UINT32_C(0x3c370a),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c370d): { /* add bx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3c370d),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3710): { /* cmp word ptr es:[bx + 2], 0 */ tick(s,UINT32_C(0x3c3710),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c3715): { /* jne 0x3c372a */ tick(s,UINT32_C(0x3c3715),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c372a))&65535u));return;} }
case UINT32_C(0x3c3717): { /* push word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c3717),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c371b): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c371b),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c371f): { /* push cs */ tick(s,UINT32_C(0x3c371f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3720): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c3720),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x3723),16);s->ip=target;return; }
case UINT32_C(0x3c3723): { /* add sp, 4 */ tick(s,UINT32_C(0x3c3723),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3726): { /* jmp 0x3c3811 */ tick(s,UINT32_C(0x3c3726),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c3811))&65535u));return; }
case UINT32_C(0x3c3729): { /* nop  */ tick(s,UINT32_C(0x3c3729),1);  }
case UINT32_C(0x3c372a): { /* cmp byte ptr [bp - 2], 1 */ tick(s,UINT32_C(0x3c372a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c372e): { /* jne 0x3c373c */ tick(s,UINT32_C(0x3c372e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c373c))&65535u));return;} }
case UINT32_C(0x3c3730): { /* push -0x34 */ tick(s,UINT32_C(0x3c3730),2); push(s,UINT32_C(0xffffffcc),16); }
case UINT32_C(0x3c3732): { /* push cs */ tick(s,UINT32_C(0x3c3732),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3733): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3733),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3736),16);s->ip=target;return; }
case UINT32_C(0x3c3736): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3736),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3739): { /* jmp 0x3c3775 */ if(rd(s,UINT32_C(0x3c3739),16)==0x9090){record_tick(s,UINT32_C(0x3c3739));record_tick(s,UINT32_C(0x3c373a));s->ip=UINT32_C(0x3c373b);return;}tick(s,UINT32_C(0x3c3739),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c3775))&65535u));return; }
case UINT32_C(0x3c373b): { /* nop  */ tick(s,UINT32_C(0x3c373b),1);  }
case UINT32_C(0x3c373c): { /* cmp byte ptr [bp - 2], 2 */ tick(s,UINT32_C(0x3c373c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c3740): { /* jne 0x3c374e */ tick(s,UINT32_C(0x3c3740),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c374e))&65535u));return;} }
case UINT32_C(0x3c3742): { /* push -0x2d */ tick(s,UINT32_C(0x3c3742),2); push(s,UINT32_C(0xffffffd3),16); }
case UINT32_C(0x3c3744): { /* push cs */ tick(s,UINT32_C(0x3c3744),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3745): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3745),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3748),16);s->ip=target;return; }
case UINT32_C(0x3c3748): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3748),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c374b): { /* jmp 0x3c3775 */ if(rd(s,UINT32_C(0x3c374b),16)==0x9090){record_tick(s,UINT32_C(0x3c374b));record_tick(s,UINT32_C(0x3c374c));s->ip=UINT32_C(0x3c374d);return;}tick(s,UINT32_C(0x3c374b),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c3775))&65535u));return; }
case UINT32_C(0x3c374d): { /* nop  */ tick(s,UINT32_C(0x3c374d),1);  }
case UINT32_C(0x3c374e): { /* mov es, word ptr [0x6f06] */ tick(s,UINT32_C(0x3c374e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f06))&65535u)),16)); }
case UINT32_C(0x3c3752): { /* imul bx, di, 0x16 */ tick(s,UINT32_C(0x3c3752),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3755): { /* mov al, byte ptr es:[bx + 0x179a] */ tick(s,UINT32_C(0x3c3755),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c375a): { /* and al, 6 */ tick(s,UINT32_C(0x3c375a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c375c): { /* cmp al, 2 */ tick(s,UINT32_C(0x3c375c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c375e): { /* jne 0x3c376c */ tick(s,UINT32_C(0x3c375e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c376c))&65535u));return;} }
case UINT32_C(0x3c3760): { /* push -0x34 */ tick(s,UINT32_C(0x3c3760),2); push(s,UINT32_C(0xffffffcc),16); }
case UINT32_C(0x3c3762): { /* push cs */ tick(s,UINT32_C(0x3c3762),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3763): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3763),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3766),16);s->ip=target;return; }
case UINT32_C(0x3c3766): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3766),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3769): { /* jmp 0x3c3775 */ if(rd(s,UINT32_C(0x3c3769),16)==0x9090){record_tick(s,UINT32_C(0x3c3769));record_tick(s,UINT32_C(0x3c376a));s->ip=UINT32_C(0x3c376b);return;}tick(s,UINT32_C(0x3c3769),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c3775))&65535u));return; }
case UINT32_C(0x3c376b): { /* nop  */ tick(s,UINT32_C(0x3c376b),1);  }
case UINT32_C(0x3c376c): { /* push -0x2e */ tick(s,UINT32_C(0x3c376c),2); push(s,UINT32_C(0xffffffd2),16); }
case UINT32_C(0x3c376e): { /* push cs */ tick(s,UINT32_C(0x3c376e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c376f): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c376f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3772),16);s->ip=target;return; }
case UINT32_C(0x3c3772): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3772),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3775): { /* push 0 */ tick(s,UINT32_C(0x3c3775),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c3777): { /* push di */ tick(s,UINT32_C(0x3c3777),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3778): { /* push cs */ tick(s,UINT32_C(0x3c3778),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3779): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c3779),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x377c),16);s->ip=target;return; }
case UINT32_C(0x3c377c): { /* add sp, 4 */ tick(s,UINT32_C(0x3c377c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c377f): { /* mov es, word ptr [0x6f06] */ tick(s,UINT32_C(0x3c377f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f06))&65535u)),16)); }
case UINT32_C(0x3c3783): { /* imul bx, di, 0x16 */ tick(s,UINT32_C(0x3c3783),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3786): { /* test byte ptr es:[bx + 0x179a], 0x20 */ tick(s,UINT32_C(0x3c3786),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x3c378c): { /* je 0x3c37c2 */ tick(s,UINT32_C(0x3c378c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c37c2))&65535u));return;} }
case UINT32_C(0x3c378e): { /* mov bx, si */ tick(s,UINT32_C(0x3c378e),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3790): { /* shl bx, 1 */ tick(s,UINT32_C(0x3c3790),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3792): { /* add bx, si */ tick(s,UINT32_C(0x3c3792),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3794): { /* shl bx, 2 */ tick(s,UINT32_C(0x3c3794),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3797): { /* add bx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3c3797),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c379a): { /* mov es, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3c379a),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x3c379d): { /* mov ax, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c379d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c37a1): { /* or ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c37a1),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c37a5): { /* je 0x3c37c0 */ tick(s,UINT32_C(0x3c37a5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c37c0))&65535u));return;} }
case UINT32_C(0x3c37a7): { /* push word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c37a7),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c37ab): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c37ab),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c37af): { /* push cs */ tick(s,UINT32_C(0x3c37af),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c37b0): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c37b0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x37b3),16);s->ip=target;return; }
case UINT32_C(0x3c37b3): { /* add sp, 4 */ tick(s,UINT32_C(0x3c37b3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c37b6): { /* push 0xa5 */ tick(s,UINT32_C(0x3c37b6),3); push(s,UINT32_C(0xa5),16); }
case UINT32_C(0x3c37b9): { /* push cs */ tick(s,UINT32_C(0x3c37b9),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c37ba): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c37ba),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x37bd),16);s->ip=target;return; }
case UINT32_C(0x3c37bd): { /* add sp, 2 */ tick(s,UINT32_C(0x3c37bd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c37c0): { /* jmp 0x3c3811 */ if(rd(s,UINT32_C(0x3c37c0),16)==0x9090){record_tick(s,UINT32_C(0x3c37c0));record_tick(s,UINT32_C(0x3c37c1));s->ip=UINT32_C(0x3c37c2);return;}tick(s,UINT32_C(0x3c37c0),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c3811))&65535u));return; }
case UINT32_C(0x3c37c2): { /* imul bx, di, 0x16 */ tick(s,UINT32_C(0x3c37c2),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c37c5): { /* mov ax, word ptr es:[bx + 0x178e] */ tick(s,UINT32_C(0x3c37c5),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x178e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c37ca): { /* mov dx, word ptr es:[bx + 0x1790] */ tick(s,UINT32_C(0x3c37ca),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1790) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c37cf): { /* mov bx, si */ tick(s,UINT32_C(0x3c37cf),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c37d1): { /* shl bx, 1 */ tick(s,UINT32_C(0x3c37d1),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c37d3): { /* add bx, si */ tick(s,UINT32_C(0x3c37d3),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c37d5): { /* shl bx, 2 */ tick(s,UINT32_C(0x3c37d5),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c37d8): { /* add bx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3c37d8),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c37db): { /* mov es, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3c37db),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x3c37de): { /* cmp word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x3c37de),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c37e2): { /* jne 0x3c37ea */ tick(s,UINT32_C(0x3c37e2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c37ea))&65535u));return;} }
case UINT32_C(0x3c37e4): { /* cmp word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x3c37e4),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c37e8): { /* je 0x3c3811 */ tick(s,UINT32_C(0x3c37e8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3811))&65535u));return;} }
case UINT32_C(0x3c37ea): { /* mov word ptr [bp - 0x24], ax */ tick(s,UINT32_C(0x3c37ea),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c37ed): { /* mov word ptr [bp - 0x22], dx */ tick(s,UINT32_C(0x3c37ed),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c37f0): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c37f0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c37f4): { /* mov dx, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c37f4),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c37f8): { /* sub ax, word ptr [bp - 0x24] */ tick(s,UINT32_C(0x3c37f8),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c37fb): { /* sbb dx, word ptr [bp - 0x22] */ tick(s,UINT32_C(0x3c37fb),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c37fe): { /* push dx */ tick(s,UINT32_C(0x3c37fe),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c37ff): { /* push ax */ tick(s,UINT32_C(0x3c37ff),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3800): { /* push cs */ tick(s,UINT32_C(0x3c3800),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3801): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c3801),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x3804),16);s->ip=target;return; }
case UINT32_C(0x3c3804): { /* add sp, 4 */ tick(s,UINT32_C(0x3c3804),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3807): { /* push 0xa5 */ tick(s,UINT32_C(0x3c3807),3); push(s,UINT32_C(0xa5),16); }
case UINT32_C(0x3c380a): { /* push cs */ tick(s,UINT32_C(0x3c380a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c380b): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c380b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x380e),16);s->ip=target;return; }
case UINT32_C(0x3c380e): { /* add sp, 2 */ tick(s,UINT32_C(0x3c380e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3811): { /* jmp 0x3c35f4 */ tick(s,UINT32_C(0x3c3811),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c35f4))&65535u));return; }
case UINT32_C(0x3c3814): { /* cmp byte ptr [bp + 0xc], 1 */ tick(s,UINT32_C(0x3c3814),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c3818): { /* jne 0x3c3840 */ tick(s,UINT32_C(0x3c3818),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3840))&65535u));return;} }
case UINT32_C(0x3c381a): { /* push 0xd0 */ tick(s,UINT32_C(0x3c381a),3); push(s,UINT32_C(0xd0),16); }
case UINT32_C(0x3c381d): { /* push cs */ tick(s,UINT32_C(0x3c381d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c381e): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c381e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3821),16);s->ip=target;return; }
case UINT32_C(0x3c3821): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3821),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3824): { /* mov es, word ptr [0x6f24] */ tick(s,UINT32_C(0x3c3824),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f24))&65535u)),16)); }
case UINT32_C(0x3c3828): { /* push 0 */ tick(s,UINT32_C(0x3c3828),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c382a): { /* push word ptr es:[0xad6] */ tick(s,UINT32_C(0x3c382a),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),16); }
case UINT32_C(0x3c382f): { /* push cs */ tick(s,UINT32_C(0x3c382f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3830): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c3830),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x3833),16);s->ip=target;return; }
case UINT32_C(0x3c3833): { /* add sp, 4 */ tick(s,UINT32_C(0x3c3833),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3836): { /* push 0xa6 */ tick(s,UINT32_C(0x3c3836),3); push(s,UINT32_C(0xa6),16); }
case UINT32_C(0x3c3839): { /* push cs */ tick(s,UINT32_C(0x3c3839),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c383a): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c383a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x383d),16);s->ip=target;return; }
case UINT32_C(0x3c383d): { /* add sp, 2 */ tick(s,UINT32_C(0x3c383d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3840): { /* cmp byte ptr [bp + 0xe], 1 */ tick(s,UINT32_C(0x3c3840),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c3844): { /* jne 0x3c387f */ tick(s,UINT32_C(0x3c3844),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c387f))&65535u));return;} }
case UINT32_C(0x3c3846): { /* push 0xd0 */ tick(s,UINT32_C(0x3c3846),3); push(s,UINT32_C(0xd0),16); }
case UINT32_C(0x3c3849): { /* push cs */ tick(s,UINT32_C(0x3c3849),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c384a): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c384a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x384d),16);s->ip=target;return; }
case UINT32_C(0x3c384d): { /* add sp, 2 */ tick(s,UINT32_C(0x3c384d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3850): { /* mov es, word ptr [0x6f24] */ tick(s,UINT32_C(0x3c3850),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f24))&65535u)),16)); }
case UINT32_C(0x3c3854): { /* push 0 */ tick(s,UINT32_C(0x3c3854),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c3856): { /* push word ptr es:[0xad6] */ tick(s,UINT32_C(0x3c3856),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),16); }
case UINT32_C(0x3c385b): { /* push cs */ tick(s,UINT32_C(0x3c385b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c385c): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c385c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x385f),16);s->ip=target;return; }
case UINT32_C(0x3c385f): { /* add sp, 4 */ tick(s,UINT32_C(0x3c385f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3862): { /* push 2 */ tick(s,UINT32_C(0x3c3862),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x3c3864): { /* push cs */ tick(s,UINT32_C(0x3c3864),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3865): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3865),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3868),16);s->ip=target;return; }
case UINT32_C(0x3c3868): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3868),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c386b): { /* push 0xa6 */ tick(s,UINT32_C(0x3c386b),3); push(s,UINT32_C(0xa6),16); }
case UINT32_C(0x3c386e): { /* push cs */ tick(s,UINT32_C(0x3c386e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c386f): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c386f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3872),16);s->ip=target;return; }
case UINT32_C(0x3c3872): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3872),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3875): { /* push 0xa6 */ tick(s,UINT32_C(0x3c3875),3); push(s,UINT32_C(0xa6),16); }
case UINT32_C(0x3c3878): { /* push cs */ tick(s,UINT32_C(0x3c3878),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3879): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3879),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x387c),16);s->ip=target;return; }
case UINT32_C(0x3c387c): { /* add sp, 2 */ tick(s,UINT32_C(0x3c387c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c387f): { /* cmp word ptr [bp + 0x12], 0 */ tick(s,UINT32_C(0x3c387f),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x12) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c3883): { /* je 0x3c38a3 */ tick(s,UINT32_C(0x3c3883),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c38a3))&65535u));return;} }
case UINT32_C(0x3c3885): { /* push -0x28 */ tick(s,UINT32_C(0x3c3885),2); push(s,UINT32_C(0xffffffd8),16); }
case UINT32_C(0x3c3887): { /* push cs */ tick(s,UINT32_C(0x3c3887),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3888): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3888),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x388b),16);s->ip=target;return; }
case UINT32_C(0x3c388b): { /* add sp, 2 */ tick(s,UINT32_C(0x3c388b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c388e): { /* push 0 */ tick(s,UINT32_C(0x3c388e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c3890): { /* push word ptr [bp + 0x12] */ tick(s,UINT32_C(0x3c3890),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x12) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c3893): { /* push cs */ tick(s,UINT32_C(0x3c3893),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3894): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c3894),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x3897),16);s->ip=target;return; }
case UINT32_C(0x3c3897): { /* add sp, 4 */ tick(s,UINT32_C(0x3c3897),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c389a): { /* push -0x5b */ tick(s,UINT32_C(0x3c389a),2); push(s,UINT32_C(0xffffffa5),16); }
case UINT32_C(0x3c389c): { /* push cs */ tick(s,UINT32_C(0x3c389c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c389d): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c389d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x38a0),16);s->ip=target;return; }
case UINT32_C(0x3c38a0): { /* add sp, 2 */ tick(s,UINT32_C(0x3c38a0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c38a3): { /* cmp byte ptr [bp + 6], 3 */ tick(s,UINT32_C(0x3c38a3),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c38a7): { /* jne 0x3c38ae */ tick(s,UINT32_C(0x3c38a7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c38ae))&65535u));return;} }
case UINT32_C(0x3c38a9): { /* pop ds */ tick(s,UINT32_C(0x3c38a9),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c38aa): { /* pop si */ tick(s,UINT32_C(0x3c38aa),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c38ab): { /* pop di */ tick(s,UINT32_C(0x3c38ab),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c38ac): { /* leave  */ tick(s,UINT32_C(0x3c38ac),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c38ad): { /* retf  */ tick(s,UINT32_C(0x3c38ad),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c38ae): { /* cmp byte ptr [bp + 0x10], 4 */ tick(s,UINT32_C(0x3c38ae),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c38b2): { /* je 0x3c38c3 */ tick(s,UINT32_C(0x3c38b2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c38c3))&65535u));return;} }
case UINT32_C(0x3c38b4): { /* mov al, byte ptr [bp + 0x10] */ tick(s,UINT32_C(0x3c38b4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c38b7): { /* sub ah, ah */ tick(s,UINT32_C(0x3c38b7),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c38b9): { /* push 0 */ tick(s,UINT32_C(0x3c38b9),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c38bb): { /* push ax */ tick(s,UINT32_C(0x3c38bb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c38bc): { /* push cs */ tick(s,UINT32_C(0x3c38bc),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c38bd): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c38bd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x38c0),16);s->ip=target;return; }
case UINT32_C(0x3c38c0): { /* add sp, 4 */ tick(s,UINT32_C(0x3c38c0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c38c3): { /* cmp byte ptr [bp + 6], 0 */ tick(s,UINT32_C(0x3c38c3),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c38c7): { /* jne 0x3c38d8 */ tick(s,UINT32_C(0x3c38c7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c38d8))&65535u));return;} }
case UINT32_C(0x3c38c9): { /* push 0xbb */ tick(s,UINT32_C(0x3c38c9),3); push(s,UINT32_C(0xbb),16); }
case UINT32_C(0x3c38cc): { /* push cs */ tick(s,UINT32_C(0x3c38cc),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c38cd): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c38cd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x38d0),16);s->ip=target;return; }
case UINT32_C(0x3c38d0): { /* add sp, 2 */ tick(s,UINT32_C(0x3c38d0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c38d3): { /* pop ds */ tick(s,UINT32_C(0x3c38d3),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c38d4): { /* pop si */ tick(s,UINT32_C(0x3c38d4),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c38d5): { /* pop di */ tick(s,UINT32_C(0x3c38d5),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c38d6): { /* leave  */ tick(s,UINT32_C(0x3c38d6),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c38d7): { /* retf  */ tick(s,UINT32_C(0x3c38d7),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c38d8): { /* cmp byte ptr [bp + 6], 1 */ tick(s,UINT32_C(0x3c38d8),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c38dc): { /* jne 0x3c38ee */ tick(s,UINT32_C(0x3c38dc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c38ee))&65535u));return;} }
case UINT32_C(0x3c38de): { /* push 0xbd */ tick(s,UINT32_C(0x3c38de),3); push(s,UINT32_C(0xbd),16); }
case UINT32_C(0x3c38e1): { /* push cs */ tick(s,UINT32_C(0x3c38e1),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c38e2): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c38e2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x38e5),16);s->ip=target;return; }
case UINT32_C(0x3c38e5): { /* add sp, 2 */ tick(s,UINT32_C(0x3c38e5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c38e8): { /* pop ds */ tick(s,UINT32_C(0x3c38e8),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c38e9): { /* pop si */ tick(s,UINT32_C(0x3c38e9),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c38ea): { /* pop di */ tick(s,UINT32_C(0x3c38ea),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c38eb): { /* leave  */ tick(s,UINT32_C(0x3c38eb),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c38ec): { /* retf  */ tick(s,UINT32_C(0x3c38ec),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c38ed): { /* nop  */ tick(s,UINT32_C(0x3c38ed),1);  }
case UINT32_C(0x3c38ee): { /* push 0xbf */ tick(s,UINT32_C(0x3c38ee),3); push(s,UINT32_C(0xbf),16); }
case UINT32_C(0x3c38f1): { /* push cs */ tick(s,UINT32_C(0x3c38f1),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c38f2): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c38f2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x38f5),16);s->ip=target;return; }
case UINT32_C(0x3c38f5): { /* add sp, 2 */ tick(s,UINT32_C(0x3c38f5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c38f8): { /* pop ds */ tick(s,UINT32_C(0x3c38f8),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c38f9): { /* pop si */ tick(s,UINT32_C(0x3c38f9),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c38fa): { /* pop di */ tick(s,UINT32_C(0x3c38fa),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c38fb): { /* leave  */ tick(s,UINT32_C(0x3c38fb),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c38fc): { /* retf  */ tick(s,UINT32_C(0x3c38fc),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c38fd): { /* nop  */ tick(s,UINT32_C(0x3c38fd),1);  }
case UINT32_C(0x3c38fe): { /* enter 0xa, 0 */ tick(s,UINT32_C(0x3c38fe),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-10); }
case UINT32_C(0x3c3902): { /* push ds */ tick(s,UINT32_C(0x3c3902),1); push(s,s->seg[3],16); }
case UINT32_C(0x3c3903): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3c3903),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3906): { /* mov ds, ax */ tick(s,UINT32_C(0x3c3906),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c3908): { /* cmp word ptr [0x284e], 0 */ tick(s,UINT32_C(0x3c3908),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x284e))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c390d): { /* je 0x3c3962 */ tick(s,UINT32_C(0x3c390d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3962))&65535u));return;} }
case UINT32_C(0x3c390f): { /* mov es, word ptr [0x6f26] */ tick(s,UINT32_C(0x3c390f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f26))&65535u)),16)); }
case UINT32_C(0x3c3913): { /* cmp byte ptr es:[0x3409], 1 */ tick(s,UINT32_C(0x3c3913),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3409))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c3919): { /* sbb ax, ax */ tick(s,UINT32_C(0x3c3919),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c391b): { /* and al, 0xf7 */ tick(s,UINT32_C(0x3c391b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c391d): { /* add ax, 0xed */ tick(s,UINT32_C(0x3c391d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xed),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3920): { /* push ax */ tick(s,UINT32_C(0x3c3920),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3921): { /* push cs */ tick(s,UINT32_C(0x3c3921),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3922): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3922),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3925),16);s->ip=target;return; }
case UINT32_C(0x3c3925): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3925),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3928): { /* mov ax, word ptr [0x284e] */ tick(s,UINT32_C(0x3c3928),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x284e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c392b): { /* cdq  */ tick(s,UINT32_C(0x3c392b),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c392c): { /* push dx */ tick(s,UINT32_C(0x3c392c),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c392d): { /* push ax */ tick(s,UINT32_C(0x3c392d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c392e): { /* push cs */ tick(s,UINT32_C(0x3c392e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c392f): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c392f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x3932),16);s->ip=target;return; }
case UINT32_C(0x3c3932): { /* add sp, 4 */ tick(s,UINT32_C(0x3c3932),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3935): { /* mov word ptr [bp - 4], 0x738a */ tick(s,UINT32_C(0x3c3935),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x738a),16); }
case UINT32_C(0x3c393a): { /* mov word ptr [bp - 2], ds */ tick(s,UINT32_C(0x3c393a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[3],16); }
case UINT32_C(0x3c393d): { /* mov ax, word ptr [0x284e] */ tick(s,UINT32_C(0x3c393d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x284e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3940): { /* dec word ptr [0x284e] */ tick(s,UINT32_C(0x3c3940),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0x284e))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x284e))&65535u)),v,16); }
case UINT32_C(0x3c3944): { /* or ax, ax */ tick(s,UINT32_C(0x3c3944),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3946): { /* je 0x3c395c */ tick(s,UINT32_C(0x3c3946),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c395c))&65535u));return;} }
case UINT32_C(0x3c3948): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x3c3948),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c394b): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x3c394b),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3c394e): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3c394e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3951): { /* cwde  */ tick(s,UINT32_C(0x3c3951),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3952): { /* push ax */ tick(s,UINT32_C(0x3c3952),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3953): { /* push cs */ tick(s,UINT32_C(0x3c3953),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3954): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3954),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3957),16);s->ip=target;return; }
case UINT32_C(0x3c3957): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3957),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c395a): { /* jmp 0x3c393d */ if(rd(s,UINT32_C(0x3c395a),16)==0x9090){record_tick(s,UINT32_C(0x3c395a));record_tick(s,UINT32_C(0x3c395b));s->ip=UINT32_C(0x3c395c);return;}tick(s,UINT32_C(0x3c395a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c393d))&65535u));return; }
case UINT32_C(0x3c395c): { /* mov word ptr [0x284e], 0 */ tick(s,UINT32_C(0x3c395c),6); wr(s,(sb(s,3)+((UINT32_C(0x284e))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3c3962): { /* pop ds */ tick(s,UINT32_C(0x3c3962),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c3963): { /* leave  */ tick(s,UINT32_C(0x3c3963),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3964): { /* retf  */ tick(s,UINT32_C(0x3c3964),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c3965): { /* nop  */ tick(s,UINT32_C(0x3c3965),1);  }
case UINT32_C(0x3c3966): { /* push bp */ tick(s,UINT32_C(0x3c3966),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3967): { /* mov bp, sp */ tick(s,UINT32_C(0x3c3967),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3969): { /* push ds */ tick(s,UINT32_C(0x3c3969),1); push(s,s->seg[3],16); }
case UINT32_C(0x3c396a): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3c396a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c396d): { /* mov ds, ax */ tick(s,UINT32_C(0x3c396d),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c396f): { /* cmp word ptr [0x284e], 0x7f */ tick(s,UINT32_C(0x3c396f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x284e))&65535u)),16),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c3974): { /* jl 0x3c397a */ tick(s,UINT32_C(0x3c3974),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3c397a))&65535u));return;} }
case UINT32_C(0x3c3976): { /* push cs */ tick(s,UINT32_C(0x3c3976),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3977): { /* call 0x3c38fe */ tick(s,UINT32_C(0x3c3977),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c38fe))&65535u));push(s,UINT32_C(0x397a),16);s->ip=target;return; }
case UINT32_C(0x3c397a): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x3c397a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c397d): { /* mov bx, word ptr [0x284e] */ tick(s,UINT32_C(0x3c397d),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x284e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3981): { /* mov byte ptr [bx + 0x738a], al */ tick(s,UINT32_C(0x3c3981),4); wr(s,(sb(s,3)+((UINT32_C(0x738a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c3985): { /* inc word ptr [0x284e] */ tick(s,UINT32_C(0x3c3985),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x284e))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x284e))&65535u)),v,16); }
case UINT32_C(0x3c3989): { /* pop ds */ tick(s,UINT32_C(0x3c3989),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c398a): { /* leave  */ tick(s,UINT32_C(0x3c398a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c398b): { /* retf  */ tick(s,UINT32_C(0x3c398b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c398c): { /* enter 6, 0 */ tick(s,UINT32_C(0x3c398c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-6); }
case UINT32_C(0x3c3990): { /* push di */ tick(s,UINT32_C(0x3c3990),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3991): { /* push si */ tick(s,UINT32_C(0x3c3991),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3992): { /* push ds */ tick(s,UINT32_C(0x3c3992),1); push(s,s->seg[3],16); }
case UINT32_C(0x3c3993): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3c3993),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3996): { /* mov ds, ax */ tick(s,UINT32_C(0x3c3996),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c3998): { /* mov es, word ptr [0x6f28] */ tick(s,UINT32_C(0x3c3998),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f28))&65535u)),16)); }
case UINT32_C(0x3c399c): { /* cmp byte ptr es:[0x8fa], 5 */ tick(s,UINT32_C(0x3c399c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c39a2): { /* jne 0x3c39c0 */ tick(s,UINT32_C(0x3c39a2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c39c0))&65535u));return;} }
case UINT32_C(0x3c39a4): { /* mov es, word ptr [0x6f2a] */ tick(s,UINT32_C(0x3c39a4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f2a))&65535u)),16)); }
case UINT32_C(0x3c39a8): { /* cmp word ptr es:[0x165e], 1 */ tick(s,UINT32_C(0x3c39a8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x165e))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c39ae): { /* jne 0x3c39b8 */ tick(s,UINT32_C(0x3c39ae),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c39b8))&65535u));return;} }
case UINT32_C(0x3c39b0): { /* cmp word ptr es:[0x1660], 0 */ tick(s,UINT32_C(0x3c39b0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1660))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c39b6): { /* je 0x3c39c0 */ tick(s,UINT32_C(0x3c39b6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c39c0))&65535u));return;} }
case UINT32_C(0x3c39b8): { /* mov word ptr [bp - 2], 1 */ tick(s,UINT32_C(0x3c39b8),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x3c39bd): { /* jmp 0x3c39c5 */ if(rd(s,UINT32_C(0x3c39bd),16)==0x9090){record_tick(s,UINT32_C(0x3c39bd));record_tick(s,UINT32_C(0x3c39be));s->ip=UINT32_C(0x3c39bf);return;}tick(s,UINT32_C(0x3c39bd),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c39c5))&65535u));return; }
case UINT32_C(0x3c39bf): { /* nop  */ tick(s,UINT32_C(0x3c39bf),1);  }
case UINT32_C(0x3c39c0): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x3c39c0),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3c39c5): { /* cmp byte ptr [0x2850], 0 */ tick(s,UINT32_C(0x3c39c5),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2850))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c39ca): { /* je 0x3c39cf */ tick(s,UINT32_C(0x3c39ca),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c39cf))&65535u));return;} }
case UINT32_C(0x3c39cc): { /* jmp 0x3c3a79 */ tick(s,UINT32_C(0x3c39cc),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c3a79))&65535u));return; }
case UINT32_C(0x3c39cf): { /* push cs */ tick(s,UINT32_C(0x3c39cf),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c39d0): { /* call 0x3c38fe */ tick(s,UINT32_C(0x3c39d0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c38fe))&65535u));push(s,UINT32_C(0x39d3),16);s->ip=target;return; }
case UINT32_C(0x3c39d3): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c39d3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c39d7): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c39d7),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c39dc): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c39dc),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c39e1): { /* lcall 0x290, 0x1666 */ tick(s,UINT32_C(0x3c39e1),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1666);push(s,s->seg[CS],16);push(s,UINT32_C(0x39e6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c39e6): { /* add sp, 4 */ tick(s,UINT32_C(0x3c39e6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c39e9): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3c39e9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c39ec): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x3c39ec),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c39ef): { /* push 0 */ tick(s,UINT32_C(0x3c39ef),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c39f1): { /* push word ptr [0x7326] */ tick(s,UINT32_C(0x3c39f1),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7326))&65535u)),16),16); }
case UINT32_C(0x3c39f5): { /* push word ptr [0x7324] */ tick(s,UINT32_C(0x3c39f5),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7324))&65535u)),16),16); }
case UINT32_C(0x3c39f9): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c39f9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c39fd): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c39fd),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c3a02): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c3a02),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c3a07): { /* lcall 0x290, 0x15e4 */ tick(s,UINT32_C(0x3c3a07),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x15e4);push(s,s->seg[CS],16);push(s,UINT32_C(0x3a0c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c3a0c): { /* add sp, 0xa */ tick(s,UINT32_C(0x3c3a0c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3a0f): { /* mov al, byte ptr [0x733f] */ tick(s,UINT32_C(0x3c3a0f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x733f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3a12): { /* cwde  */ tick(s,UINT32_C(0x3c3a12),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3a13): { /* push ax */ tick(s,UINT32_C(0x3c3a13),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3a14): { /* push cs */ tick(s,UINT32_C(0x3c3a14),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3a15): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3a15),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3a18),16);s->ip=target;return; }
case UINT32_C(0x3c3a18): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3a18),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3a1b): { /* push word ptr [0x733e] */ tick(s,UINT32_C(0x3c3a1b),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x733e))&65535u)),16),16); }
case UINT32_C(0x3c3a1f): { /* push cs */ tick(s,UINT32_C(0x3c3a1f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3a20): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3a20),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3a23),16);s->ip=target;return; }
case UINT32_C(0x3c3a23): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3a23),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3a26): { /* mov al, byte ptr [0x733d] */ tick(s,UINT32_C(0x3c3a26),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x733d))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3a29): { /* cwde  */ tick(s,UINT32_C(0x3c3a29),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3a2a): { /* push ax */ tick(s,UINT32_C(0x3c3a2a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3a2b): { /* push cs */ tick(s,UINT32_C(0x3c3a2b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3a2c): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3a2c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3a2f),16);s->ip=target;return; }
case UINT32_C(0x3c3a2f): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3a2f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3a32): { /* push word ptr [0x733c] */ tick(s,UINT32_C(0x3c3a32),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x733c))&65535u)),16),16); }
case UINT32_C(0x3c3a36): { /* push cs */ tick(s,UINT32_C(0x3c3a36),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3a37): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3a37),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3a3a),16);s->ip=target;return; }
case UINT32_C(0x3c3a3a): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3a3a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3a3d): { /* push 0 */ tick(s,UINT32_C(0x3c3a3d),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c3a3f): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x3c3a3f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c3a42): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x3c3a42),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c3a45): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c3a45),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c3a49): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c3a49),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c3a4e): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c3a4e),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c3a53): { /* lcall 0x290, 0x15e4 */ tick(s,UINT32_C(0x3c3a53),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x15e4);push(s,s->seg[CS],16);push(s,UINT32_C(0x3a58),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c3a58): { /* add sp, 0xa */ tick(s,UINT32_C(0x3c3a58),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3a5b): { /* push 0 */ tick(s,UINT32_C(0x3c3a5b),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c3a5d): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x3c3a5d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c3a60): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x3c3a60),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c3a63): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c3a63),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c3a67): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c3a67),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c3a6c): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c3a6c),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c3a71): { /* lcall 0x290, 0x15e4 */ tick(s,UINT32_C(0x3c3a71),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x15e4);push(s,s->seg[CS],16);push(s,UINT32_C(0x3a76),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c3a76): { /* add sp, 0xa */ tick(s,UINT32_C(0x3c3a76),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3a79): { /* mov al, byte ptr [0x2850] */ tick(s,UINT32_C(0x3c3a79),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2850))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3a7c): { /* sub ah, ah */ tick(s,UINT32_C(0x3c3a7c),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c3a7e): { /* mov es, word ptr [0x6f24] */ tick(s,UINT32_C(0x3c3a7e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f24))&65535u)),16)); }
case UINT32_C(0x3c3a82): { /* cmp word ptr es:[0xad6], ax */ tick(s,UINT32_C(0x3c3a82),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c3a87): { /* je 0x3c3aa9 */ tick(s,UINT32_C(0x3c3a87),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3aa9))&65535u));return;} }
case UINT32_C(0x3c3a89): { /* push cs */ tick(s,UINT32_C(0x3c3a89),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3a8a): { /* call 0x3c38fe */ tick(s,UINT32_C(0x3c3a8a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c38fe))&65535u));push(s,UINT32_C(0x3a8d),16);s->ip=target;return; }
case UINT32_C(0x3c3a8d): { /* push 0xe5 */ tick(s,UINT32_C(0x3c3a8d),3); push(s,UINT32_C(0xe5),16); }
case UINT32_C(0x3c3a90): { /* push cs */ tick(s,UINT32_C(0x3c3a90),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3a91): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3a91),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3a94),16);s->ip=target;return; }
case UINT32_C(0x3c3a94): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3a94),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3a97): { /* mov es, word ptr [0x6f24] */ tick(s,UINT32_C(0x3c3a97),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f24))&65535u)),16)); }
case UINT32_C(0x3c3a9b): { /* push 0 */ tick(s,UINT32_C(0x3c3a9b),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c3a9d): { /* push word ptr es:[0xad6] */ tick(s,UINT32_C(0x3c3a9d),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),16); }
case UINT32_C(0x3c3aa2): { /* push cs */ tick(s,UINT32_C(0x3c3aa2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3aa3): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c3aa3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x3aa6),16);s->ip=target;return; }
case UINT32_C(0x3c3aa6): { /* add sp, 4 */ tick(s,UINT32_C(0x3c3aa6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3aa9): { /* mov al, byte ptr [0x2850] */ tick(s,UINT32_C(0x3c3aa9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2850))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3aac): { /* sub ah, ah */ tick(s,UINT32_C(0x3c3aac),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c3aae): { /* mov es, word ptr [0x6f24] */ tick(s,UINT32_C(0x3c3aae),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f24))&65535u)),16)); }
case UINT32_C(0x3c3ab2): { /* cmp word ptr es:[0xad6], ax */ tick(s,UINT32_C(0x3c3ab2),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c3ab7): { /* jne 0x3c3adb */ tick(s,UINT32_C(0x3c3ab7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3adb))&65535u));return;} }
case UINT32_C(0x3c3ab9): { /* mov es, word ptr [0x6f2c] */ tick(s,UINT32_C(0x3c3ab9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f2c))&65535u)),16)); }
case UINT32_C(0x3c3abd): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x3c3abd),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3ac1): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x3c3ac1),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3ac6): { /* add ax, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x3c3ac6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3ac9): { /* adc dx, word ptr [bp + 0x10] */ tick(s,UINT32_C(0x3c3ac9),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3acc): { /* cmp ax, word ptr [0x2852] */ tick(s,UINT32_C(0x3c3acc),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x2852))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c3ad0): { /* jne 0x3c3adb */ tick(s,UINT32_C(0x3c3ad0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3adb))&65535u));return;} }
case UINT32_C(0x3c3ad2): { /* cmp dx, word ptr [0x2854] */ tick(s,UINT32_C(0x3c3ad2),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x2854))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c3ad6): { /* jne 0x3c3adb */ tick(s,UINT32_C(0x3c3ad6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3adb))&65535u));return;} }
case UINT32_C(0x3c3ad8): { /* jmp 0x3c3c02 */ tick(s,UINT32_C(0x3c3ad8),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c3c02))&65535u));return; }
case UINT32_C(0x3c3adb): { /* push cs */ tick(s,UINT32_C(0x3c3adb),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3adc): { /* call 0x3c38fe */ tick(s,UINT32_C(0x3c3adc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c38fe))&65535u));push(s,UINT32_C(0x3adf),16);s->ip=target;return; }
case UINT32_C(0x3c3adf): { /* push 0xe2 */ tick(s,UINT32_C(0x3c3adf),3); push(s,UINT32_C(0xe2),16); }
case UINT32_C(0x3c3ae2): { /* push cs */ tick(s,UINT32_C(0x3c3ae2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3ae3): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3ae3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3ae6),16);s->ip=target;return; }
case UINT32_C(0x3c3ae6): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3ae6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3ae9): { /* push 0xd0 */ tick(s,UINT32_C(0x3c3ae9),3); push(s,UINT32_C(0xd0),16); }
case UINT32_C(0x3c3aec): { /* push cs */ tick(s,UINT32_C(0x3c3aec),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3aed): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3aed),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3af0),16);s->ip=target;return; }
case UINT32_C(0x3c3af0): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3af0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3af3): { /* mov es, word ptr [0x6f24] */ tick(s,UINT32_C(0x3c3af3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f24))&65535u)),16)); }
case UINT32_C(0x3c3af7): { /* push 0 */ tick(s,UINT32_C(0x3c3af7),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c3af9): { /* push word ptr es:[0xad6] */ tick(s,UINT32_C(0x3c3af9),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),16); }
case UINT32_C(0x3c3afe): { /* push cs */ tick(s,UINT32_C(0x3c3afe),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3aff): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c3aff),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x3b02),16);s->ip=target;return; }
case UINT32_C(0x3c3b02): { /* add sp, 4 */ tick(s,UINT32_C(0x3c3b02),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3b05): { /* mov es, word ptr [0x6f24] */ tick(s,UINT32_C(0x3c3b05),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f24))&65535u)),16)); }
case UINT32_C(0x3c3b09): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x3c3b09),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3b0f): { /* mov es, word ptr [0x6f06] */ tick(s,UINT32_C(0x3c3b0f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f06))&65535u)),16)); }
case UINT32_C(0x3c3b13): { /* mov ax, word ptr es:[bx + 0x179a] */ tick(s,UINT32_C(0x3c3b13),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3b18): { /* mov cx, ax */ tick(s,UINT32_C(0x3c3b18),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3b1a): { /* test al, 0x20 */ tick(s,UINT32_C(0x3c3b1a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x3c3b1c): { /* je 0x3c3b8c */ tick(s,UINT32_C(0x3c3b1c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3b8c))&65535u));return;} }
case UINT32_C(0x3c3b1e): { /* and cl, 6 */ tick(s,UINT32_C(0x3c3b1e),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3b21): { /* cmp cl, 2 */ tick(s,UINT32_C(0x3c3b21),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c3b24): { /* jne 0x3c3b32 */ tick(s,UINT32_C(0x3c3b24),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3b32))&65535u));return;} }
case UINT32_C(0x3c3b26): { /* push -0x34 */ tick(s,UINT32_C(0x3c3b26),2); push(s,UINT32_C(0xffffffcc),16); }
case UINT32_C(0x3c3b28): { /* push cs */ tick(s,UINT32_C(0x3c3b28),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3b29): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3b29),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3b2c),16);s->ip=target;return; }
case UINT32_C(0x3c3b2c): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3b2c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3b2f): { /* jmp 0x3c3b3b */ if(rd(s,UINT32_C(0x3c3b2f),16)==0x9090){record_tick(s,UINT32_C(0x3c3b2f));record_tick(s,UINT32_C(0x3c3b30));s->ip=UINT32_C(0x3c3b31);return;}tick(s,UINT32_C(0x3c3b2f),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c3b3b))&65535u));return; }
case UINT32_C(0x3c3b31): { /* nop  */ tick(s,UINT32_C(0x3c3b31),1);  }
case UINT32_C(0x3c3b32): { /* push -0x2e */ tick(s,UINT32_C(0x3c3b32),2); push(s,UINT32_C(0xffffffd2),16); }
case UINT32_C(0x3c3b34): { /* push cs */ tick(s,UINT32_C(0x3c3b34),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3b35): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3b35),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3b38),16);s->ip=target;return; }
case UINT32_C(0x3c3b38): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3b38),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3b3b): { /* mov es, word ptr [0x6f24] */ tick(s,UINT32_C(0x3c3b3b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f24))&65535u)),16)); }
case UINT32_C(0x3c3b3f): { /* push 0 */ tick(s,UINT32_C(0x3c3b3f),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c3b41): { /* push word ptr es:[0xad6] */ tick(s,UINT32_C(0x3c3b41),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),16); }
case UINT32_C(0x3c3b46): { /* push cs */ tick(s,UINT32_C(0x3c3b46),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3b47): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c3b47),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x3b4a),16);s->ip=target;return; }
case UINT32_C(0x3c3b4a): { /* add sp, 4 */ tick(s,UINT32_C(0x3c3b4a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3b4d): { /* mov es, word ptr [0x6f2c] */ tick(s,UINT32_C(0x3c3b4d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f2c))&65535u)),16)); }
case UINT32_C(0x3c3b51): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x3c3b51),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3b55): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x3c3b55),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3b5a): { /* add ax, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x3c3b5a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3b5d): { /* adc dx, word ptr [bp + 0x10] */ tick(s,UINT32_C(0x3c3b5d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3b60): { /* mov cx, ax */ tick(s,UINT32_C(0x3c3b60),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3b62): { /* mov bx, dx */ tick(s,UINT32_C(0x3c3b62),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3b64): { /* or dx, ax */ tick(s,UINT32_C(0x3c3b64),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3b66): { /* je 0x3c3b8a */ tick(s,UINT32_C(0x3c3b66),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3b8a))&65535u));return;} }
case UINT32_C(0x3c3b68): { /* push bx */ tick(s,UINT32_C(0x3c3b68),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3b69): { /* push cx */ tick(s,UINT32_C(0x3c3b69),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3b6a): { /* push cs */ tick(s,UINT32_C(0x3c3b6a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3b6b): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c3b6b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x3b6e),16);s->ip=target;return; }
case UINT32_C(0x3c3b6e): { /* add sp, 4 */ tick(s,UINT32_C(0x3c3b6e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3b71): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c3b71),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c3b75): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c3b75),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c3b7a): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c3b7a),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c3b7f): { /* push 0xa5 */ tick(s,UINT32_C(0x3c3b7f),3); push(s,UINT32_C(0xa5),16); }
case UINT32_C(0x3c3b82): { /* lcall 0x290, 0xfee */ tick(s,UINT32_C(0x3c3b82),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xfee);push(s,s->seg[CS],16);push(s,UINT32_C(0x3b87),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c3b87): { /* add sp, 6 */ tick(s,UINT32_C(0x3c3b87),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3b8a): { /* jmp 0x3c3c02 */ if(rd(s,UINT32_C(0x3c3b8a),16)==0x9090){record_tick(s,UINT32_C(0x3c3b8a));record_tick(s,UINT32_C(0x3c3b8b));s->ip=UINT32_C(0x3c3b8c);return;}tick(s,UINT32_C(0x3c3b8a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c3c02))&65535u));return; }
case UINT32_C(0x3c3b8c): { /* push -0x2e */ tick(s,UINT32_C(0x3c3b8c),2); push(s,UINT32_C(0xffffffd2),16); }
case UINT32_C(0x3c3b8e): { /* push cs */ tick(s,UINT32_C(0x3c3b8e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3b8f): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3b8f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3b92),16);s->ip=target;return; }
case UINT32_C(0x3c3b92): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3b92),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3b95): { /* mov es, word ptr [0x6f24] */ tick(s,UINT32_C(0x3c3b95),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f24))&65535u)),16)); }
case UINT32_C(0x3c3b99): { /* push 0 */ tick(s,UINT32_C(0x3c3b99),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c3b9b): { /* push word ptr es:[0xad6] */ tick(s,UINT32_C(0x3c3b9b),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),16); }
case UINT32_C(0x3c3ba0): { /* push cs */ tick(s,UINT32_C(0x3c3ba0),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3ba1): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c3ba1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x3ba4),16);s->ip=target;return; }
case UINT32_C(0x3c3ba4): { /* add sp, 4 */ tick(s,UINT32_C(0x3c3ba4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3ba7): { /* mov es, word ptr [0x6f2c] */ tick(s,UINT32_C(0x3c3ba7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f2c))&65535u)),16)); }
case UINT32_C(0x3c3bab): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x3c3bab),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3baf): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x3c3baf),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3bb4): { /* mov es, word ptr [0x6f24] */ tick(s,UINT32_C(0x3c3bb4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f24))&65535u)),16)); }
case UINT32_C(0x3c3bb8): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x3c3bb8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3bbe): { /* mov es, word ptr [0x6f06] */ tick(s,UINT32_C(0x3c3bbe),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f06))&65535u)),16)); }
case UINT32_C(0x3c3bc2): { /* cmp word ptr es:[bx + 0x178e], ax */ tick(s,UINT32_C(0x3c3bc2),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x178e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c3bc7): { /* jne 0x3c3bd0 */ tick(s,UINT32_C(0x3c3bc7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3bd0))&65535u));return;} }
case UINT32_C(0x3c3bc9): { /* cmp word ptr es:[bx + 0x1790], dx */ tick(s,UINT32_C(0x3c3bc9),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1790) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c3bce): { /* je 0x3c3c02 */ tick(s,UINT32_C(0x3c3bce),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3c02))&65535u));return;} }
case UINT32_C(0x3c3bd0): { /* sub ax, word ptr es:[bx + 0x178e] */ tick(s,UINT32_C(0x3c3bd0),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x178e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3bd5): { /* sbb dx, word ptr es:[bx + 0x1790] */ tick(s,UINT32_C(0x3c3bd5),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x1790) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3bda): { /* add ax, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x3c3bda),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3bdd): { /* adc dx, word ptr [bp + 0x10] */ tick(s,UINT32_C(0x3c3bdd),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3be0): { /* push dx */ tick(s,UINT32_C(0x3c3be0),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3be1): { /* push ax */ tick(s,UINT32_C(0x3c3be1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3be2): { /* push cs */ tick(s,UINT32_C(0x3c3be2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3be3): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c3be3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x3be6),16);s->ip=target;return; }
case UINT32_C(0x3c3be6): { /* add sp, 4 */ tick(s,UINT32_C(0x3c3be6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3be9): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c3be9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c3bed): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c3bed),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c3bf2): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c3bf2),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c3bf7): { /* push 0xa5 */ tick(s,UINT32_C(0x3c3bf7),3); push(s,UINT32_C(0xa5),16); }
case UINT32_C(0x3c3bfa): { /* lcall 0x290, 0xfee */ tick(s,UINT32_C(0x3c3bfa),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xfee);push(s,s->seg[CS],16);push(s,UINT32_C(0x3bff),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c3bff): { /* add sp, 6 */ tick(s,UINT32_C(0x3c3bff),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3c02): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x3c3c02),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c3c06): { /* je 0x3c3c2b */ tick(s,UINT32_C(0x3c3c06),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3c2b))&65535u));return;} }
case UINT32_C(0x3c3c08): { /* push cs */ tick(s,UINT32_C(0x3c3c08),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3c09): { /* call 0x3c38fe */ tick(s,UINT32_C(0x3c3c09),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c38fe))&65535u));push(s,UINT32_C(0x3c0c),16);s->ip=target;return; }
case UINT32_C(0x3c3c0c): { /* push 0xf7 */ tick(s,UINT32_C(0x3c3c0c),3); push(s,UINT32_C(0xf7),16); }
case UINT32_C(0x3c3c0f): { /* push cs */ tick(s,UINT32_C(0x3c3c0f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3c10): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3c10),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3c13),16);s->ip=target;return; }
case UINT32_C(0x3c3c13): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3c13),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3c16): { /* mov es, word ptr [0x6f2a] */ tick(s,UINT32_C(0x3c3c16),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f2a))&65535u)),16)); }
case UINT32_C(0x3c3c1a): { /* push word ptr es:[0x1660] */ tick(s,UINT32_C(0x3c3c1a),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1660))&65535u)),16),16); }
case UINT32_C(0x3c3c1f): { /* push word ptr es:[0x165e] */ tick(s,UINT32_C(0x3c3c1f),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x165e))&65535u)),16),16); }
case UINT32_C(0x3c3c24): { /* push cs */ tick(s,UINT32_C(0x3c3c24),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3c25): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c3c25),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x3c28),16);s->ip=target;return; }
case UINT32_C(0x3c3c28): { /* add sp, 4 */ tick(s,UINT32_C(0x3c3c28),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3c2b): { /* mov al, byte ptr [0x2850] */ tick(s,UINT32_C(0x3c3c2b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2850))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3c2e): { /* sub ah, ah */ tick(s,UINT32_C(0x3c3c2e),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c3c30): { /* mov es, word ptr [0x6f24] */ tick(s,UINT32_C(0x3c3c30),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f24))&65535u)),16)); }
case UINT32_C(0x3c3c34): { /* cmp word ptr es:[0xad6], ax */ tick(s,UINT32_C(0x3c3c34),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c3c39): { /* jne 0x3c3c47 */ tick(s,UINT32_C(0x3c3c39),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3c47))&65535u));return;} }
case UINT32_C(0x3c3c3b): { /* cmp byte ptr [0x2856], ah */ tick(s,UINT32_C(0x3c3c3b),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2856))&65535u)),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c3c3f): { /* jne 0x3c3c47 */ tick(s,UINT32_C(0x3c3c3f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3c47))&65535u));return;} }
case UINT32_C(0x3c3c41): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x3c3c41),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c3c45): { /* je 0x3c3c4b */ tick(s,UINT32_C(0x3c3c45),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3c4b))&65535u));return;} }
case UINT32_C(0x3c3c47): { /* push cs */ tick(s,UINT32_C(0x3c3c47),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3c48): { /* call 0x3c38fe */ tick(s,UINT32_C(0x3c3c48),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c38fe))&65535u));push(s,UINT32_C(0x3c4b),16);s->ip=target;return; }
case UINT32_C(0x3c3c4b): { /* mov es, word ptr [0x6f24] */ tick(s,UINT32_C(0x3c3c4b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f24))&65535u)),16)); }
case UINT32_C(0x3c3c4f): { /* mov al, byte ptr es:[0xad6] */ tick(s,UINT32_C(0x3c3c4f),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3c53): { /* mov byte ptr [0x2850], al */ tick(s,UINT32_C(0x3c3c53),3); wr(s,(sb(s,3)+((UINT32_C(0x2850))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c3c56): { /* mov es, word ptr [0x6f2c] */ tick(s,UINT32_C(0x3c3c56),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f2c))&65535u)),16)); }
case UINT32_C(0x3c3c5a): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x3c3c5a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3c5e): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x3c3c5e),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3c63): { /* add ax, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x3c3c63),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3c66): { /* adc dx, word ptr [bp + 0x10] */ tick(s,UINT32_C(0x3c3c66),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3c69): { /* mov word ptr [0x2852], ax */ tick(s,UINT32_C(0x3c3c69),3); wr(s,(sb(s,3)+((UINT32_C(0x2852))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3c6c): { /* mov word ptr [0x2854], dx */ tick(s,UINT32_C(0x3c3c6c),4); wr(s,(sb(s,3)+((UINT32_C(0x2854))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3c70): { /* sub di, di */ tick(s,UINT32_C(0x3c3c70),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3c72): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x3c3c72),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3c75): { /* sub ah, ah */ tick(s,UINT32_C(0x3c3c75),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c3c77): { /* mov si, ax */ tick(s,UINT32_C(0x3c3c77),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3c79): { /* jmp 0x3c3c7d */ if(rd(s,UINT32_C(0x3c3c79),16)==0x9090){record_tick(s,UINT32_C(0x3c3c79));record_tick(s,UINT32_C(0x3c3c7a));s->ip=UINT32_C(0x3c3c7b);return;}tick(s,UINT32_C(0x3c3c79),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c3c7d))&65535u));return; }
case UINT32_C(0x3c3c7b): { /* nop  */ tick(s,UINT32_C(0x3c3c7b),1);  }
case UINT32_C(0x3c3c7c): { /* inc si */ tick(s,UINT32_C(0x3c3c7c),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3c7d): { /* mov al, byte ptr [bp + 8] */ tick(s,UINT32_C(0x3c3c7d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3c80): { /* sub ah, ah */ tick(s,UINT32_C(0x3c3c80),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c3c82): { /* cmp ax, si */ tick(s,UINT32_C(0x3c3c82),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c3c84): { /* jg 0x3c3c89 */ tick(s,UINT32_C(0x3c3c84),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3c3c89))&65535u));return;} }
case UINT32_C(0x3c3c86): { /* jmp 0x3c3d60 */ tick(s,UINT32_C(0x3c3c86),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c3d60))&65535u));return; }
case UINT32_C(0x3c3c89): { /* mov ax, di */ tick(s,UINT32_C(0x3c3c89),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3c8b): { /* cdq  */ tick(s,UINT32_C(0x3c3c8b),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3c8c): { /* mov es, word ptr [0x6f2e] */ tick(s,UINT32_C(0x3c3c8c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f2e))&65535u)),16)); }
case UINT32_C(0x3c3c90): { /* mov bx, si */ tick(s,UINT32_C(0x3c3c90),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3c92): { /* shl bx, 3 */ tick(s,UINT32_C(0x3c3c92),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x3),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3c95): { /* mov cx, word ptr es:[bx + 0x3706] */ tick(s,UINT32_C(0x3c3c95),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3706) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3c9a): { /* sub bx, bx */ tick(s,UINT32_C(0x3c3c9a),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3c9c): { /* sub cx, ax */ tick(s,UINT32_C(0x3c3c9c),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3c9e): { /* sbb bx, dx */ tick(s,UINT32_C(0x3c3c9e),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3ca0): { /* cmp cx, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x3c3ca0),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c3ca3): { /* jne 0x3c3caa */ tick(s,UINT32_C(0x3c3ca3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3caa))&65535u));return;} }
case UINT32_C(0x3c3ca5): { /* cmp bx, word ptr [bp + 0x10] */ tick(s,UINT32_C(0x3c3ca5),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c3ca8): { /* je 0x3c3cd2 */ tick(s,UINT32_C(0x3c3ca8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3cd2))&65535u));return;} }
case UINT32_C(0x3c3caa): { /* jmp 0x3c3cad */ if(rd(s,UINT32_C(0x3c3caa),16)==0x9090){record_tick(s,UINT32_C(0x3c3caa));record_tick(s,UINT32_C(0x3c3cab));s->ip=UINT32_C(0x3c3cac);return;}tick(s,UINT32_C(0x3c3caa),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c3cad))&65535u));return; }
case UINT32_C(0x3c3cac): { /* inc di */ tick(s,UINT32_C(0x3c3cac),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3cad): { /* mov es, word ptr [0x6f2e] */ tick(s,UINT32_C(0x3c3cad),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f2e))&65535u)),16)); }
case UINT32_C(0x3c3cb1): { /* mov bx, si */ tick(s,UINT32_C(0x3c3cb1),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3cb3): { /* shl bx, 3 */ tick(s,UINT32_C(0x3c3cb3),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x3),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3cb6): { /* cmp word ptr es:[bx + 0x3706], di */ tick(s,UINT32_C(0x3c3cb6),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3706) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c3cbb): { /* jbe 0x3c3cd2 */ tick(s,UINT32_C(0x3c3cbb),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3c3cd2))&65535u));return;} }
case UINT32_C(0x3c3cbd): { /* mov es, word ptr [0x6f30] */ tick(s,UINT32_C(0x3c3cbd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f30))&65535u)),16)); }
case UINT32_C(0x3c3cc1): { /* mov al, byte ptr es:[di + 0x93c] */ tick(s,UINT32_C(0x3c3cc1),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3cc6): { /* sub ah, ah */ tick(s,UINT32_C(0x3c3cc6),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c3cc8): { /* push ax */ tick(s,UINT32_C(0x3c3cc8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3cc9): { /* push cs */ tick(s,UINT32_C(0x3c3cc9),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3cca): { /* call 0x3c3966 */ tick(s,UINT32_C(0x3c3cca),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c3966))&65535u));push(s,UINT32_C(0x3ccd),16);s->ip=target;return; }
case UINT32_C(0x3c3ccd): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3ccd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3cd0): { /* jmp 0x3c3cac */ if(rd(s,UINT32_C(0x3c3cd0),16)==0x9090){record_tick(s,UINT32_C(0x3c3cd0));record_tick(s,UINT32_C(0x3c3cd1));s->ip=UINT32_C(0x3c3cd2);return;}tick(s,UINT32_C(0x3c3cd0),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c3cac))&65535u));return; }
case UINT32_C(0x3c3cd2): { /* cmp word ptr [0x284e], 0 */ tick(s,UINT32_C(0x3c3cd2),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x284e))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c3cd7): { /* je 0x3c3ce0 */ tick(s,UINT32_C(0x3c3cd7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3ce0))&65535u));return;} }
case UINT32_C(0x3c3cd9): { /* push cs */ tick(s,UINT32_C(0x3c3cd9),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3cda): { /* call 0x3c38fe */ tick(s,UINT32_C(0x3c3cda),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c38fe))&65535u));push(s,UINT32_C(0x3cdd),16);s->ip=target;return; }
case UINT32_C(0x3c3cdd): { /* jmp 0x3c3d02 */ if(rd(s,UINT32_C(0x3c3cdd),16)==0x9090){record_tick(s,UINT32_C(0x3c3cdd));record_tick(s,UINT32_C(0x3c3cde));s->ip=UINT32_C(0x3c3cdf);return;}tick(s,UINT32_C(0x3c3cdd),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c3d02))&65535u));return; }
case UINT32_C(0x3c3cdf): { /* nop  */ tick(s,UINT32_C(0x3c3cdf),1);  }
case UINT32_C(0x3c3ce0): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x3c3ce0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3ce3): { /* sub ah, ah */ tick(s,UINT32_C(0x3c3ce3),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c3ce5): { /* cmp ax, si */ tick(s,UINT32_C(0x3c3ce5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c3ce7): { /* jne 0x3c3d02 */ tick(s,UINT32_C(0x3c3ce7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3d02))&65535u));return;} }
case UINT32_C(0x3c3ce9): { /* mov es, word ptr [0x6f26] */ tick(s,UINT32_C(0x3c3ce9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f26))&65535u)),16)); }
case UINT32_C(0x3c3ced): { /* cmp byte ptr es:[0x3409], 1 */ tick(s,UINT32_C(0x3c3ced),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3409))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c3cf3): { /* sbb ax, ax */ tick(s,UINT32_C(0x3c3cf3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3cf5): { /* and al, 0xf7 */ tick(s,UINT32_C(0x3c3cf5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3cf7): { /* add ax, 0xed */ tick(s,UINT32_C(0x3c3cf7),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xed),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3cfa): { /* push ax */ tick(s,UINT32_C(0x3c3cfa),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3cfb): { /* push cs */ tick(s,UINT32_C(0x3c3cfb),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3cfc): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3cfc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3cff),16);s->ip=target;return; }
case UINT32_C(0x3c3cff): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3cff),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3d02): { /* mov es, word ptr [0x6f2e] */ tick(s,UINT32_C(0x3c3d02),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f2e))&65535u)),16)); }
case UINT32_C(0x3c3d06): { /* mov bx, si */ tick(s,UINT32_C(0x3c3d06),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3d08): { /* shl bx, 3 */ tick(s,UINT32_C(0x3c3d08),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x3),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3d0b): { /* mov ax, word ptr es:[bx + 0x3708] */ tick(s,UINT32_C(0x3c3d0b),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3708) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3d10): { /* mov cx, ax */ tick(s,UINT32_C(0x3c3d10),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3d12): { /* and ax, 0x380 */ tick(s,UINT32_C(0x3c3d12),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x380),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3d15): { /* shr ax, 7 */ tick(s,UINT32_C(0x3c3d15),3); uint32_t v=shift(s,1,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x7),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3d18): { /* push ax */ tick(s,UINT32_C(0x3c3d18),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3d19): { /* mov ax, cx */ tick(s,UINT32_C(0x3c3d19),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3d1b): { /* shr cx, 2 */ tick(s,UINT32_C(0x3c3d1b),3); uint32_t v=shift(s,1,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3d1e): { /* and cl, 7 */ tick(s,UINT32_C(0x3c3d1e),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3d21): { /* push cx */ tick(s,UINT32_C(0x3c3d21),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3d22): { /* mov cx, ax */ tick(s,UINT32_C(0x3c3d22),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3d24): { /* shr ax, 1 */ tick(s,UINT32_C(0x3c3d24),2); uint32_t v=shift(s,1,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3d26): { /* and al, 1 */ tick(s,UINT32_C(0x3c3d26),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3d28): { /* push ax */ tick(s,UINT32_C(0x3c3d28),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3d29): { /* mov ax, cx */ tick(s,UINT32_C(0x3c3d29),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3d2b): { /* and cl, 1 */ tick(s,UINT32_C(0x3c3d2b),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3d2e): { /* push cx */ tick(s,UINT32_C(0x3c3d2e),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3d2f): { /* push word ptr es:[bx + 0x370c] */ tick(s,UINT32_C(0x3c3d2f),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x370c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c3d34): { /* push word ptr es:[bx + 0x370a] */ tick(s,UINT32_C(0x3c3d34),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x370a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c3d39): { /* shr ax, 5 */ tick(s,UINT32_C(0x3c3d39),3); uint32_t v=shift(s,1,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x5),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3d3c): { /* and al, 3 */ tick(s,UINT32_C(0x3c3d3c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3d3e): { /* push ax */ tick(s,UINT32_C(0x3c3d3e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3d3f): { /* mov word ptr [bp - 6], bx */ tick(s,UINT32_C(0x3c3d3f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3d42): { /* push cs */ tick(s,UINT32_C(0x3c3d42),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3d43): { /* call 0x3c35a4 */ tick(s,UINT32_C(0x3c3d43),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c35a4))&65535u));push(s,UINT32_C(0x3d46),16);s->ip=target;return; }
case UINT32_C(0x3c3d46): { /* add sp, 0xe */ tick(s,UINT32_C(0x3c3d46),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3d49): { /* mov es, word ptr [0x6f2e] */ tick(s,UINT32_C(0x3c3d49),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f2e))&65535u)),16)); }
case UINT32_C(0x3c3d4d): { /* mov bx, word ptr [bp - 6] */ tick(s,UINT32_C(0x3c3d4d),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3d50): { /* mov al, byte ptr es:[bx + 0x3708] */ tick(s,UINT32_C(0x3c3d50),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3708) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3d55): { /* and ax, 0x1c */ tick(s,UINT32_C(0x3c3d55),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1c),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3d58): { /* shr al, 2 */ tick(s,UINT32_C(0x3c3d58),3); uint32_t v=shift(s,1,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x2),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3d5b): { /* add di, ax */ tick(s,UINT32_C(0x3c3d5b),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3d5d): { /* jmp 0x3c3c7c */ tick(s,UINT32_C(0x3c3d5d),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c3c7c))&65535u));return; }
case UINT32_C(0x3c3d60): { /* mov ax, di */ tick(s,UINT32_C(0x3c3d60),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3d62): { /* cdq  */ tick(s,UINT32_C(0x3c3d62),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3d63): { /* cmp dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x3c3d63),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c3d66): { /* ja 0x3c3d9e */ tick(s,UINT32_C(0x3c3d66),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3c3d9e))&65535u));return;} }
case UINT32_C(0x3c3d68): { /* jb 0x3c3d6f */ tick(s,UINT32_C(0x3c3d68),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3d6f))&65535u));return;} }
case UINT32_C(0x3c3d6a): { /* cmp ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3c3d6a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c3d6d): { /* jae 0x3c3d9e */ tick(s,UINT32_C(0x3c3d6d),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3d9e))&65535u));return;} }
case UINT32_C(0x3c3d6f): { /* jmp 0x3c3d73 */ if(rd(s,UINT32_C(0x3c3d6f),16)==0x9090){record_tick(s,UINT32_C(0x3c3d6f));record_tick(s,UINT32_C(0x3c3d70));s->ip=UINT32_C(0x3c3d71);return;}tick(s,UINT32_C(0x3c3d6f),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c3d73))&65535u));return; }
case UINT32_C(0x3c3d71): { /* nop  */ tick(s,UINT32_C(0x3c3d71),1);  }
case UINT32_C(0x3c3d72): { /* inc di */ tick(s,UINT32_C(0x3c3d72),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3d73): { /* mov ax, di */ tick(s,UINT32_C(0x3c3d73),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3d75): { /* cdq  */ tick(s,UINT32_C(0x3c3d75),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3d76): { /* cmp dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x3c3d76),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c3d79): { /* ja 0x3c3d9e */ tick(s,UINT32_C(0x3c3d79),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3c3d9e))&65535u));return;} }
case UINT32_C(0x3c3d7b): { /* jb 0x3c3d82 */ tick(s,UINT32_C(0x3c3d7b),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3d82))&65535u));return;} }
case UINT32_C(0x3c3d7d): { /* cmp ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3c3d7d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c3d80): { /* jae 0x3c3d9e */ tick(s,UINT32_C(0x3c3d80),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3d9e))&65535u));return;} }
case UINT32_C(0x3c3d82): { /* mov bl, byte ptr [bp + 0xe] */ tick(s,UINT32_C(0x3c3d82),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3d85): { /* sub bh, bh */ tick(s,UINT32_C(0x3c3d85),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c3d87): { /* add bx, di */ tick(s,UINT32_C(0x3c3d87),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3d89): { /* mov es, word ptr [0x6f30] */ tick(s,UINT32_C(0x3c3d89),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f30))&65535u)),16)); }
case UINT32_C(0x3c3d8d): { /* mov al, byte ptr es:[bx + 0x93c] */ tick(s,UINT32_C(0x3c3d8d),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3d92): { /* sub ah, ah */ tick(s,UINT32_C(0x3c3d92),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c3d94): { /* push ax */ tick(s,UINT32_C(0x3c3d94),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3d95): { /* push cs */ tick(s,UINT32_C(0x3c3d95),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3d96): { /* call 0x3c3966 */ tick(s,UINT32_C(0x3c3d96),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c3966))&65535u));push(s,UINT32_C(0x3d99),16);s->ip=target;return; }
case UINT32_C(0x3c3d99): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3d99),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3d9c): { /* jmp 0x3c3d72 */ if(rd(s,UINT32_C(0x3c3d9c),16)==0x9090){record_tick(s,UINT32_C(0x3c3d9c));record_tick(s,UINT32_C(0x3c3d9d));s->ip=UINT32_C(0x3c3d9e);return;}tick(s,UINT32_C(0x3c3d9c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c3d72))&65535u));return; }
case UINT32_C(0x3c3d9e): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x3c3d9e),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c3da2): { /* je 0x3c3dd0 */ tick(s,UINT32_C(0x3c3da2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3dd0))&65535u));return;} }
case UINT32_C(0x3c3da4): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x3c3da4),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c3da7): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3c3da7),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c3daa): { /* mov es, word ptr [0x6f2a] */ tick(s,UINT32_C(0x3c3daa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f2a))&65535u)),16)); }
case UINT32_C(0x3c3dae): { /* push word ptr es:[0x1660] */ tick(s,UINT32_C(0x3c3dae),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1660))&65535u)),16),16); }
case UINT32_C(0x3c3db3): { /* push word ptr es:[0x165e] */ tick(s,UINT32_C(0x3c3db3),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x165e))&65535u)),16),16); }
case UINT32_C(0x3c3db8): { /* lcall 0x290, 0x2256 */ tick(s,UINT32_C(0x3c3db8),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x2256);push(s,s->seg[CS],16);push(s,UINT32_C(0x3dbd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c3dbd): { /* add word ptr [0x2852], ax */ tick(s,UINT32_C(0x3c3dbd),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2852))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x2852))&65535u)),v,16); }
case UINT32_C(0x3c3dc1): { /* adc word ptr [0x2854], dx */ tick(s,UINT32_C(0x3c3dc1),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2854))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x2854))&65535u)),v,16); }
case UINT32_C(0x3c3dc5): { /* mov byte ptr [0x2856], 1 */ tick(s,UINT32_C(0x3c3dc5),5); wr(s,(sb(s,3)+((UINT32_C(0x2856))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3c3dca): { /* pop ds */ tick(s,UINT32_C(0x3c3dca),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c3dcb): { /* pop si */ tick(s,UINT32_C(0x3c3dcb),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3dcc): { /* pop di */ tick(s,UINT32_C(0x3c3dcc),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3dcd): { /* leave  */ tick(s,UINT32_C(0x3c3dcd),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3dce): { /* retf  */ tick(s,UINT32_C(0x3c3dce),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c3dcf): { /* nop  */ tick(s,UINT32_C(0x3c3dcf),1);  }
case UINT32_C(0x3c3dd0): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3c3dd0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3dd3): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x3c3dd3),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3dd6): { /* add word ptr [0x2852], ax */ tick(s,UINT32_C(0x3c3dd6),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2852))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x2852))&65535u)),v,16); }
case UINT32_C(0x3c3dda): { /* adc word ptr [0x2854], dx */ tick(s,UINT32_C(0x3c3dda),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2854))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x2854))&65535u)),v,16); }
case UINT32_C(0x3c3dde): { /* mov byte ptr [0x2856], 0 */ tick(s,UINT32_C(0x3c3dde),5); wr(s,(sb(s,3)+((UINT32_C(0x2856))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3c3de3): { /* pop ds */ tick(s,UINT32_C(0x3c3de3),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c3de4): { /* pop si */ tick(s,UINT32_C(0x3c3de4),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3de5): { /* pop di */ tick(s,UINT32_C(0x3c3de5),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3de6): { /* leave  */ tick(s,UINT32_C(0x3c3de6),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3de7): { /* retf  */ tick(s,UINT32_C(0x3c3de7),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c3de8): { /* enter 6, 0 */ tick(s,UINT32_C(0x3c3de8),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-6); }
case UINT32_C(0x3c3dec): { /* push ds */ tick(s,UINT32_C(0x3c3dec),1); push(s,s->seg[3],16); }
case UINT32_C(0x3c3ded): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3c3ded),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3df0): { /* mov ds, ax */ tick(s,UINT32_C(0x3c3df0),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c3df2): { /* push cs */ tick(s,UINT32_C(0x3c3df2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3df3): { /* call 0x3c38fe */ tick(s,UINT32_C(0x3c3df3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c38fe))&65535u));push(s,UINT32_C(0x3df6),16);s->ip=target;return; }
case UINT32_C(0x3c3df6): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c3df6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c3dfa): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c3dfa),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c3dff): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c3dff),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c3e04): { /* lcall 0x290, 0x1666 */ tick(s,UINT32_C(0x3c3e04),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1666);push(s,s->seg[CS],16);push(s,UINT32_C(0x3e09),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c3e09): { /* add sp, 4 */ tick(s,UINT32_C(0x3c3e09),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3e0c): { /* mov word ptr [0x733c], ax */ tick(s,UINT32_C(0x3c3e0c),3); wr(s,(sb(s,3)+((UINT32_C(0x733c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3e0f): { /* mov word ptr [0x733e], dx */ tick(s,UINT32_C(0x3c3e0f),4); wr(s,(sb(s,3)+((UINT32_C(0x733e))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3e13): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c3e13),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c3e17): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c3e17),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c3e1c): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c3e1c),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c3e21): { /* lcall 0x290, 0x1666 */ tick(s,UINT32_C(0x3c3e21),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1666);push(s,s->seg[CS],16);push(s,UINT32_C(0x3e26),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c3e26): { /* add sp, 4 */ tick(s,UINT32_C(0x3c3e26),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3e29): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3c3e29),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3e2c): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x3c3e2c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3e2f): { /* push 0 */ tick(s,UINT32_C(0x3c3e2f),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c3e31): { /* push word ptr [0x7332] */ tick(s,UINT32_C(0x3c3e31),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7332))&65535u)),16),16); }
case UINT32_C(0x3c3e35): { /* push word ptr [0x7330] */ tick(s,UINT32_C(0x3c3e35),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7330))&65535u)),16),16); }
case UINT32_C(0x3c3e39): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c3e39),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c3e3d): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c3e3d),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c3e42): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c3e42),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c3e47): { /* lcall 0x290, 0x15e4 */ tick(s,UINT32_C(0x3c3e47),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x15e4);push(s,s->seg[CS],16);push(s,UINT32_C(0x3e4c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c3e4c): { /* add sp, 0xa */ tick(s,UINT32_C(0x3c3e4c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3e4f): { /* mov al, byte ptr [0x733f] */ tick(s,UINT32_C(0x3c3e4f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x733f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3e52): { /* cwde  */ tick(s,UINT32_C(0x3c3e52),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3e53): { /* push ax */ tick(s,UINT32_C(0x3c3e53),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3e54): { /* push cs */ tick(s,UINT32_C(0x3c3e54),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3e55): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3e55),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3e58),16);s->ip=target;return; }
case UINT32_C(0x3c3e58): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3e58),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3e5b): { /* push word ptr [0x733e] */ tick(s,UINT32_C(0x3c3e5b),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x733e))&65535u)),16),16); }
case UINT32_C(0x3c3e5f): { /* push cs */ tick(s,UINT32_C(0x3c3e5f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3e60): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3e60),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3e63),16);s->ip=target;return; }
case UINT32_C(0x3c3e63): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3e63),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3e66): { /* mov al, byte ptr [0x733d] */ tick(s,UINT32_C(0x3c3e66),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x733d))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3e69): { /* cwde  */ tick(s,UINT32_C(0x3c3e69),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3e6a): { /* push ax */ tick(s,UINT32_C(0x3c3e6a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3e6b): { /* push cs */ tick(s,UINT32_C(0x3c3e6b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3e6c): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3e6c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3e6f),16);s->ip=target;return; }
case UINT32_C(0x3c3e6f): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3e6f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3e72): { /* push word ptr [0x733c] */ tick(s,UINT32_C(0x3c3e72),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x733c))&65535u)),16),16); }
case UINT32_C(0x3c3e76): { /* push cs */ tick(s,UINT32_C(0x3c3e76),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3e77): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3e77),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3e7a),16);s->ip=target;return; }
case UINT32_C(0x3c3e7a): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3e7a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3e7d): { /* push 0 */ tick(s,UINT32_C(0x3c3e7d),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c3e7f): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x3c3e7f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c3e82): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x3c3e82),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c3e85): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c3e85),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c3e89): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c3e89),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c3e8e): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c3e8e),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c3e93): { /* lcall 0x290, 0x15e4 */ tick(s,UINT32_C(0x3c3e93),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x15e4);push(s,s->seg[CS],16);push(s,UINT32_C(0x3e98),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c3e98): { /* add sp, 0xa */ tick(s,UINT32_C(0x3c3e98),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3e9b): { /* mov es, word ptr [0x6f32] */ tick(s,UINT32_C(0x3c3e9b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f32))&65535u)),16)); }
case UINT32_C(0x3c3e9f): { /* cmp byte ptr es:[0x3492], 0 */ tick(s,UINT32_C(0x3c3e9f),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3492))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c3ea5): { /* je 0x3c3ed2 */ tick(s,UINT32_C(0x3c3ea5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3ed2))&65535u));return;} }
case UINT32_C(0x3c3ea7): { /* push 0xe2 */ tick(s,UINT32_C(0x3c3ea7),3); push(s,UINT32_C(0xe2),16); }
case UINT32_C(0x3c3eaa): { /* push cs */ tick(s,UINT32_C(0x3c3eaa),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3eab): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3eab),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3eae),16);s->ip=target;return; }
case UINT32_C(0x3c3eae): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3eae),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3eb1): { /* push 0xc7 */ tick(s,UINT32_C(0x3c3eb1),3); push(s,UINT32_C(0xc7),16); }
case UINT32_C(0x3c3eb4): { /* push cs */ tick(s,UINT32_C(0x3c3eb4),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3eb5): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3eb5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3eb8),16);s->ip=target;return; }
case UINT32_C(0x3c3eb8): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3eb8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3ebb): { /* push 0 */ tick(s,UINT32_C(0x3c3ebb),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c3ebd): { /* push 4 */ tick(s,UINT32_C(0x3c3ebd),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x3c3ebf): { /* push 0 */ tick(s,UINT32_C(0x3c3ebf),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c3ec1): { /* push 0 */ tick(s,UINT32_C(0x3c3ec1),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c3ec3): { /* push 0x338 */ tick(s,UINT32_C(0x3c3ec3),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3c3ec6): { /* push 0x13fe */ tick(s,UINT32_C(0x3c3ec6),3); push(s,UINT32_C(0x13fe),16); }
case UINT32_C(0x3c3ec9): { /* push 2 */ tick(s,UINT32_C(0x3c3ec9),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x3c3ecb): { /* push cs */ tick(s,UINT32_C(0x3c3ecb),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3ecc): { /* call 0x3c35a4 */ tick(s,UINT32_C(0x3c3ecc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c35a4))&65535u));push(s,UINT32_C(0x3ecf),16);s->ip=target;return; }
case UINT32_C(0x3c3ecf): { /* add sp, 0xe */ tick(s,UINT32_C(0x3c3ecf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3ed2): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c3ed2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c3ed6): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c3ed6),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c3edb): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c3edb),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c3ee0): { /* lcall 0x290, 0x1666 */ tick(s,UINT32_C(0x3c3ee0),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1666);push(s,s->seg[CS],16);push(s,UINT32_C(0x3ee5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c3ee5): { /* add sp, 4 */ tick(s,UINT32_C(0x3c3ee5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3ee8): { /* mov word ptr [0x733c], ax */ tick(s,UINT32_C(0x3c3ee8),3); wr(s,(sb(s,3)+((UINT32_C(0x733c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3eeb): { /* mov word ptr [0x733e], dx */ tick(s,UINT32_C(0x3c3eeb),4); wr(s,(sb(s,3)+((UINT32_C(0x733e))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3eef): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c3eef),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c3ef3): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c3ef3),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c3ef8): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c3ef8),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c3efd): { /* lcall 0x290, 0x1666 */ tick(s,UINT32_C(0x3c3efd),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1666);push(s,s->seg[CS],16);push(s,UINT32_C(0x3f02),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c3f02): { /* add sp, 4 */ tick(s,UINT32_C(0x3c3f02),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3f05): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3c3f05),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3f08): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x3c3f08),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3f0b): { /* push 0 */ tick(s,UINT32_C(0x3c3f0b),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c3f0d): { /* push word ptr [0x7346] */ tick(s,UINT32_C(0x3c3f0d),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7346))&65535u)),16),16); }
case UINT32_C(0x3c3f11): { /* push word ptr [0x7344] */ tick(s,UINT32_C(0x3c3f11),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7344))&65535u)),16),16); }
case UINT32_C(0x3c3f15): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c3f15),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c3f19): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c3f19),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c3f1e): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c3f1e),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c3f23): { /* lcall 0x290, 0x15e4 */ tick(s,UINT32_C(0x3c3f23),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x15e4);push(s,s->seg[CS],16);push(s,UINT32_C(0x3f28),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c3f28): { /* add sp, 0xa */ tick(s,UINT32_C(0x3c3f28),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3f2b): { /* mov al, byte ptr [0x733f] */ tick(s,UINT32_C(0x3c3f2b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x733f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3f2e): { /* cwde  */ tick(s,UINT32_C(0x3c3f2e),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3f2f): { /* push ax */ tick(s,UINT32_C(0x3c3f2f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3f30): { /* push cs */ tick(s,UINT32_C(0x3c3f30),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3f31): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3f31),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3f34),16);s->ip=target;return; }
case UINT32_C(0x3c3f34): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3f34),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3f37): { /* push word ptr [0x733e] */ tick(s,UINT32_C(0x3c3f37),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x733e))&65535u)),16),16); }
case UINT32_C(0x3c3f3b): { /* push cs */ tick(s,UINT32_C(0x3c3f3b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3f3c): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3f3c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3f3f),16);s->ip=target;return; }
case UINT32_C(0x3c3f3f): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3f3f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3f42): { /* mov al, byte ptr [0x733d] */ tick(s,UINT32_C(0x3c3f42),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x733d))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3f45): { /* cwde  */ tick(s,UINT32_C(0x3c3f45),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3f46): { /* push ax */ tick(s,UINT32_C(0x3c3f46),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3f47): { /* push cs */ tick(s,UINT32_C(0x3c3f47),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3f48): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3f48),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3f4b),16);s->ip=target;return; }
case UINT32_C(0x3c3f4b): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3f4b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3f4e): { /* push word ptr [0x733c] */ tick(s,UINT32_C(0x3c3f4e),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x733c))&65535u)),16),16); }
case UINT32_C(0x3c3f52): { /* push cs */ tick(s,UINT32_C(0x3c3f52),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3f53): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3f53),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3f56),16);s->ip=target;return; }
case UINT32_C(0x3c3f56): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3f56),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3f59): { /* push 0 */ tick(s,UINT32_C(0x3c3f59),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c3f5b): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x3c3f5b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c3f5e): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x3c3f5e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c3f61): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c3f61),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c3f65): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c3f65),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c3f6a): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c3f6a),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c3f6f): { /* lcall 0x290, 0x15e4 */ tick(s,UINT32_C(0x3c3f6f),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x15e4);push(s,s->seg[CS],16);push(s,UINT32_C(0x3f74),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c3f74): { /* add sp, 0xa */ tick(s,UINT32_C(0x3c3f74),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3f77): { /* push 0xe1 */ tick(s,UINT32_C(0x3c3f77),3); push(s,UINT32_C(0xe1),16); }
case UINT32_C(0x3c3f7a): { /* push cs */ tick(s,UINT32_C(0x3c3f7a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3f7b): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3f7b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3f7e),16);s->ip=target;return; }
case UINT32_C(0x3c3f7e): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3f7e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3f81): { /* push 0 */ tick(s,UINT32_C(0x3c3f81),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c3f83): { /* push word ptr [0x732e] */ tick(s,UINT32_C(0x3c3f83),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x732e))&65535u)),16),16); }
case UINT32_C(0x3c3f87): { /* push word ptr [0x732c] */ tick(s,UINT32_C(0x3c3f87),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x732c))&65535u)),16),16); }
case UINT32_C(0x3c3f8b): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c3f8b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c3f8f): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c3f8f),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c3f94): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c3f94),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c3f99): { /* lcall 0x290, 0x15e4 */ tick(s,UINT32_C(0x3c3f99),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x15e4);push(s,s->seg[CS],16);push(s,UINT32_C(0x3f9e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c3f9e): { /* add sp, 0xa */ tick(s,UINT32_C(0x3c3f9e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3fa1): { /* mov es, word ptr [0x6f34] */ tick(s,UINT32_C(0x3c3fa1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f34))&65535u)),16)); }
case UINT32_C(0x3c3fa5): { /* cmp word ptr es:[0x33fc], 0 */ tick(s,UINT32_C(0x3c3fa5),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33fc))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c3fab): { /* jne 0x3c3fbe */ tick(s,UINT32_C(0x3c3fab),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3fbe))&65535u));return;} }
case UINT32_C(0x3c3fad): { /* mov es, word ptr [0x6f36] */ tick(s,UINT32_C(0x3c3fad),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f36))&65535u)),16)); }
case UINT32_C(0x3c3fb1): { /* cmp word ptr es:[0x33fe], 1 */ tick(s,UINT32_C(0x3c3fb1),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33fe))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c3fb7): { /* sbb al, al */ tick(s,UINT32_C(0x3c3fb7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3fb9): { /* inc al */ tick(s,UINT32_C(0x3c3fb9),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3fbb): { /* jmp 0x3c3fc0 */ if(rd(s,UINT32_C(0x3c3fbb),16)==0x9090){record_tick(s,UINT32_C(0x3c3fbb));record_tick(s,UINT32_C(0x3c3fbc));s->ip=UINT32_C(0x3c3fbd);return;}tick(s,UINT32_C(0x3c3fbb),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c3fc0))&65535u));return; }
case UINT32_C(0x3c3fbd): { /* nop  */ tick(s,UINT32_C(0x3c3fbd),1);  }
case UINT32_C(0x3c3fbe): { /* mov al, 2 */ tick(s,UINT32_C(0x3c3fbe),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3fc0): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x3c3fc0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c3fc3): { /* cwde  */ tick(s,UINT32_C(0x3c3fc3),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3fc4): { /* push ax */ tick(s,UINT32_C(0x3c3fc4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3fc5): { /* push cs */ tick(s,UINT32_C(0x3c3fc5),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c3fc6): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c3fc6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x3fc9),16);s->ip=target;return; }
case UINT32_C(0x3c3fc9): { /* add sp, 2 */ tick(s,UINT32_C(0x3c3fc9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3fcc): { /* pop ds */ tick(s,UINT32_C(0x3c3fcc),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c3fcd): { /* leave  */ tick(s,UINT32_C(0x3c3fcd),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3fce): { /* retf  */ tick(s,UINT32_C(0x3c3fce),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c3fcf): { /* nop  */ tick(s,UINT32_C(0x3c3fcf),1);  }
case UINT32_C(0x3c3fd0): { /* enter 0x14, 0 */ tick(s,UINT32_C(0x3c3fd0),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-20); }
case UINT32_C(0x3c3fd4): { /* push si */ tick(s,UINT32_C(0x3c3fd4),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3fd5): { /* push ds */ tick(s,UINT32_C(0x3c3fd5),1); push(s,s->seg[3],16); }
case UINT32_C(0x3c3fd6): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3c3fd6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3fd9): { /* mov ds, ax */ tick(s,UINT32_C(0x3c3fd9),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c3fdb): { /* mov es, word ptr [0x6f38] */ tick(s,UINT32_C(0x3c3fdb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f38))&65535u)),16)); }
case UINT32_C(0x3c3fdf): { /* les bx, ptr es:[0x280] */ tick(s,UINT32_C(0x3c3fdf),5); uint32_t a=(sb(s,0)+((UINT32_C(0x280))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c3fe4): { /* mov word ptr [bp - 0x14], bx */ tick(s,UINT32_C(0x3c3fe4),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3fe7): { /* mov word ptr [bp - 0x12], es */ tick(s,UINT32_C(0x3c3fe7),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3c3fea): { /* cmp byte ptr es:[bx + 0x12], 0 */ tick(s,UINT32_C(0x3c3fea),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x12) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c3fef): { /* jne 0x3c3ffc */ tick(s,UINT32_C(0x3c3fef),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c3ffc))&65535u));return;} }
case UINT32_C(0x3c3ff1): { /* sub ax, ax */ tick(s,UINT32_C(0x3c3ff1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c3ff3): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3c3ff3),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3ff6): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x3c3ff6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c3ff9): { /* jmp 0x3c400d */ if(rd(s,UINT32_C(0x3c3ff9),16)==0x9090){record_tick(s,UINT32_C(0x3c3ff9));record_tick(s,UINT32_C(0x3c3ffa));s->ip=UINT32_C(0x3c3ffb);return;}tick(s,UINT32_C(0x3c3ff9),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c400d))&65535u));return; }
case UINT32_C(0x3c3ffb): { /* nop  */ tick(s,UINT32_C(0x3c3ffb),1);  }
case UINT32_C(0x3c3ffc): { /* mov es, word ptr [0x6f38] */ tick(s,UINT32_C(0x3c3ffc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f38))&65535u)),16)); }
s->ip=UINT32_C(0x3c4000);return;
default: fail(s,"untranslated instruction address"); }}
