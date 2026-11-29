static void page_3c1(CPU *s) { switch(s->ip) {
case UINT32_C(0x3c1001): { /* jmp 0x3c0dd6 */ tick(s,UINT32_C(0x3c1001),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c0dd6))&65535u));return; }
case UINT32_C(0x3c1004): { /* jmp 0x3c1006 */ if(rd(s,UINT32_C(0x3c1004),16)==0x9090){record_tick(s,UINT32_C(0x3c1004));record_tick(s,UINT32_C(0x3c1005));s->ip=UINT32_C(0x3c1006);return;}tick(s,UINT32_C(0x3c1004),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c1006))&65535u));return; }
case UINT32_C(0x3c1006): { /* jmp 0x3c0a35 */ tick(s,UINT32_C(0x3c1006),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c0a35))&65535u));return; }
case UINT32_C(0x3c1009): { /* nop  */ tick(s,UINT32_C(0x3c1009),1);  }
case UINT32_C(0x3c100a): { /* push -7 */ tick(s,UINT32_C(0x3c100a),2); push(s,UINT32_C(0xfffffff9),16); }
case UINT32_C(0x3c100c): { /* push cs */ tick(s,UINT32_C(0x3c100c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c100d): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c100d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1010),16);s->ip=target;return; }
case UINT32_C(0x3c1010): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1010),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1013): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c1013),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c1017): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c1017),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c101c): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c101c),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c1021): { /* lcall 0x290, 0x1666 */ tick(s,UINT32_C(0x3c1021),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1666);push(s,s->seg[CS],16);push(s,UINT32_C(0x1026),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c1026): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1026),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1029): { /* mov word ptr [bp - 0x1a], ax */ tick(s,UINT32_C(0x3c1029),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c102c): { /* mov word ptr [bp - 0x18], dx */ tick(s,UINT32_C(0x3c102c),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c102f): { /* push 0 */ tick(s,UINT32_C(0x3c102f),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c1031): { /* push word ptr [bp - 0x1c] */ tick(s,UINT32_C(0x3c1031),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1034): { /* push word ptr [bp - 0x1e] */ tick(s,UINT32_C(0x3c1034),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1037): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c1037),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c103b): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c103b),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c1040): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c1040),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c1045): { /* lcall 0x290, 0x15e4 */ tick(s,UINT32_C(0x3c1045),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x15e4);push(s,s->seg[CS],16);push(s,UINT32_C(0x104a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c104a): { /* add sp, 0xa */ tick(s,UINT32_C(0x3c104a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c104d): { /* mov ax, word ptr [bp - 0x1a] */ tick(s,UINT32_C(0x3c104d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1050): { /* mov dx, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x3c1050),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1053): { /* sub ax, word ptr [bp - 0x1e] */ tick(s,UINT32_C(0x3c1053),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1056): { /* sbb dx, word ptr [bp - 0x1c] */ tick(s,UINT32_C(0x3c1056),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1059): { /* add ax, 3 */ tick(s,UINT32_C(0x3c1059),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c105c): { /* adc dx, 0 */ tick(s,UINT32_C(0x3c105c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c105f): { /* mov word ptr [bp - 0x26], ax */ tick(s,UINT32_C(0x3c105f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1062): { /* mov word ptr [bp - 0x24], dx */ tick(s,UINT32_C(0x3c1062),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1065): { /* mov dl, dh */ tick(s,UINT32_C(0x3c1065),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c1067): { /* sub dh, dh */ tick(s,UINT32_C(0x3c1067),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c1069): { /* push dx */ tick(s,UINT32_C(0x3c1069),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c106a): { /* push cs */ tick(s,UINT32_C(0x3c106a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c106b): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c106b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x106e),16);s->ip=target;return; }
case UINT32_C(0x3c106e): { /* add sp, 2 */ tick(s,UINT32_C(0x3c106e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1071): { /* push word ptr [bp - 0x24] */ tick(s,UINT32_C(0x3c1071),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1074): { /* push cs */ tick(s,UINT32_C(0x3c1074),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1075): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1075),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1078),16);s->ip=target;return; }
case UINT32_C(0x3c1078): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1078),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c107b): { /* mov ax, word ptr [bp - 0x26] */ tick(s,UINT32_C(0x3c107b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c107e): { /* mov cx, ax */ tick(s,UINT32_C(0x3c107e),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1080): { /* mov al, ah */ tick(s,UINT32_C(0x3c1080),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c1082): { /* cwde  */ tick(s,UINT32_C(0x3c1082),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1083): { /* push ax */ tick(s,UINT32_C(0x3c1083),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1084): { /* mov si, cx */ tick(s,UINT32_C(0x3c1084),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1086): { /* push cs */ tick(s,UINT32_C(0x3c1086),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1087): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1087),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x108a),16);s->ip=target;return; }
case UINT32_C(0x3c108a): { /* add sp, 2 */ tick(s,UINT32_C(0x3c108a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c108d): { /* push si */ tick(s,UINT32_C(0x3c108d),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c108e): { /* push cs */ tick(s,UINT32_C(0x3c108e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c108f): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c108f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1092),16);s->ip=target;return; }
case UINT32_C(0x3c1092): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1092),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1095): { /* push 0 */ tick(s,UINT32_C(0x3c1095),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c1097): { /* push word ptr [bp - 0x18] */ tick(s,UINT32_C(0x3c1097),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c109a): { /* push word ptr [bp - 0x1a] */ tick(s,UINT32_C(0x3c109a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c109d): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c109d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c10a1): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c10a1),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c10a6): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c10a6),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c10ab): { /* lcall 0x290, 0x15e4 */ tick(s,UINT32_C(0x3c10ab),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x15e4);push(s,s->seg[CS],16);push(s,UINT32_C(0x10b0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c10b0): { /* add sp, 0xa */ tick(s,UINT32_C(0x3c10b0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c10b3): { /* mov es, word ptr [0x6f0a] */ tick(s,UINT32_C(0x3c10b3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f0a))&65535u)),16)); }
case UINT32_C(0x3c10b7): { /* cmp word ptr es:[0x12], 0 */ tick(s,UINT32_C(0x3c10b7),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x12))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c10bd): { /* jg 0x3c10c2 */ tick(s,UINT32_C(0x3c10bd),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3c10c2))&65535u));return;} }
case UINT32_C(0x3c10bf): { /* jmp 0x3c1d5b */ tick(s,UINT32_C(0x3c10bf),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1d5b))&65535u));return; }
case UINT32_C(0x3c10c2): { /* push -8 */ tick(s,UINT32_C(0x3c10c2),2); push(s,UINT32_C(0xfffffff8),16); }
case UINT32_C(0x3c10c4): { /* push cs */ tick(s,UINT32_C(0x3c10c4),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c10c5): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c10c5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x10c8),16);s->ip=target;return; }
case UINT32_C(0x3c10c8): { /* add sp, 2 */ tick(s,UINT32_C(0x3c10c8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c10cb): { /* push 0 */ tick(s,UINT32_C(0x3c10cb),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c10cd): { /* push 3 */ tick(s,UINT32_C(0x3c10cd),2); push(s,UINT32_C(0x3),16); }
case UINT32_C(0x3c10cf): { /* push cs */ tick(s,UINT32_C(0x3c10cf),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c10d0): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c10d0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x10d3),16);s->ip=target;return; }
case UINT32_C(0x3c10d3): { /* add sp, 4 */ tick(s,UINT32_C(0x3c10d3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c10d6): { /* push 0x84 */ tick(s,UINT32_C(0x3c10d6),3); push(s,UINT32_C(0x84),16); }
case UINT32_C(0x3c10d9): { /* push cs */ tick(s,UINT32_C(0x3c10d9),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c10da): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c10da),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x10dd),16);s->ip=target;return; }
case UINT32_C(0x3c10dd): { /* add sp, 2 */ tick(s,UINT32_C(0x3c10dd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c10e0): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c10e0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c10e4): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c10e4),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c10e9): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c10e9),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c10ee): { /* lcall 0x290, 0x1666 */ tick(s,UINT32_C(0x3c10ee),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1666);push(s,s->seg[CS],16);push(s,UINT32_C(0x10f3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c10f3): { /* add sp, 4 */ tick(s,UINT32_C(0x3c10f3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c10f6): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x3c10f6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c10f9): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x3c10f9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c10fc): { /* push 0 */ tick(s,UINT32_C(0x3c10fc),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c10fe): { /* push cs */ tick(s,UINT32_C(0x3c10fe),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c10ff): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c10ff),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1102),16);s->ip=target;return; }
case UINT32_C(0x3c1102): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1102),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1105): { /* push 0 */ tick(s,UINT32_C(0x3c1105),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c1107): { /* push cs */ tick(s,UINT32_C(0x3c1107),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1108): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1108),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x110b),16);s->ip=target;return; }
case UINT32_C(0x3c110b): { /* add sp, 2 */ tick(s,UINT32_C(0x3c110b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c110e): { /* push 0 */ tick(s,UINT32_C(0x3c110e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c1110): { /* push cs */ tick(s,UINT32_C(0x3c1110),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1111): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1111),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1114),16);s->ip=target;return; }
case UINT32_C(0x3c1114): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1114),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1117): { /* push 0 */ tick(s,UINT32_C(0x3c1117),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c1119): { /* push cs */ tick(s,UINT32_C(0x3c1119),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c111a): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c111a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x111d),16);s->ip=target;return; }
case UINT32_C(0x3c111d): { /* add sp, 2 */ tick(s,UINT32_C(0x3c111d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1120): { /* mov es, word ptr [0x6efe] */ tick(s,UINT32_C(0x3c1120),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efe))&65535u)),16)); }
case UINT32_C(0x3c1124): { /* mov ax, word ptr es:[0x3458] */ tick(s,UINT32_C(0x3c1124),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3458))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1128): { /* or ax, word ptr es:[0x3456] */ tick(s,UINT32_C(0x3c1128),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x3456))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c112d): { /* jne 0x3c1140 */ tick(s,UINT32_C(0x3c112d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c1140))&65535u));return;} }
case UINT32_C(0x3c112f): { /* push word ptr [0x27ca] */ tick(s,UINT32_C(0x3c112f),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x27ca))&65535u)),16),16); }
case UINT32_C(0x3c1133): { /* push word ptr [0x27c8] */ tick(s,UINT32_C(0x3c1133),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x27c8))&65535u)),16),16); }
case UINT32_C(0x3c1137): { /* push cs */ tick(s,UINT32_C(0x3c1137),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1138): { /* call 0x3c0182 */ tick(s,UINT32_C(0x3c1138),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0182))&65535u));push(s,UINT32_C(0x113b),16);s->ip=target;return; }
case UINT32_C(0x3c113b): { /* add sp, 4 */ tick(s,UINT32_C(0x3c113b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c113e): { /* jmp 0x3c115b */ if(rd(s,UINT32_C(0x3c113e),16)==0x9090){record_tick(s,UINT32_C(0x3c113e));record_tick(s,UINT32_C(0x3c113f));s->ip=UINT32_C(0x3c1140);return;}tick(s,UINT32_C(0x3c113e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c115b))&65535u));return; }
case UINT32_C(0x3c1140): { /* mov ax, word ptr es:[0x3456] */ tick(s,UINT32_C(0x3c1140),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3456))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1144): { /* mov dx, word ptr es:[0x3458] */ tick(s,UINT32_C(0x3c1144),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3458))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1149): { /* mov word ptr [bp - 0x3e], ax */ tick(s,UINT32_C(0x3c1149),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffc2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c114c): { /* mov word ptr [bp - 0x3c], dx */ tick(s,UINT32_C(0x3c114c),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffc4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c114f): { /* add ax, 0x1c */ tick(s,UINT32_C(0x3c114f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1c),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1152): { /* push dx */ tick(s,UINT32_C(0x3c1152),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1153): { /* push ax */ tick(s,UINT32_C(0x3c1153),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1154): { /* push cs */ tick(s,UINT32_C(0x3c1154),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1155): { /* call 0x3c0182 */ tick(s,UINT32_C(0x3c1155),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0182))&65535u));push(s,UINT32_C(0x1158),16);s->ip=target;return; }
case UINT32_C(0x3c1158): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1158),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c115b): { /* mov ax, word ptr [0x7334] */ tick(s,UINT32_C(0x3c115b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c115e): { /* mov dx, word ptr [0x7336] */ tick(s,UINT32_C(0x3c115e),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1162): { /* mov word ptr [bp - 0x52], ax */ tick(s,UINT32_C(0x3c1162),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffae) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1165): { /* mov word ptr [bp - 0x50], dx */ tick(s,UINT32_C(0x3c1165),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1168): { /* push 1 */ tick(s,UINT32_C(0x3c1168),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x3c116a): { /* lcall 0x140, 0x594 */ tick(s,UINT32_C(0x3c116a),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x594);push(s,s->seg[CS],16);push(s,UINT32_C(0x116f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c116f): { /* add sp, 2 */ tick(s,UINT32_C(0x3c116f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1172): { /* mov word ptr [bp - 0x5c], ax */ tick(s,UINT32_C(0x3c1172),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1175): { /* mov word ptr [bp - 0x5a], dx */ tick(s,UINT32_C(0x3c1175),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1178): { /* or dx, ax */ tick(s,UINT32_C(0x3c1178),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c117a): { /* jne 0x3c117f */ tick(s,UINT32_C(0x3c117a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c117f))&65535u));return;} }
case UINT32_C(0x3c117c): { /* jmp 0x3c1cb2 */ tick(s,UINT32_C(0x3c117c),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1cb2))&65535u));return; }
case UINT32_C(0x3c117f): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c117f),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1182): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c1182),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1186): { /* mov word ptr [bp - 0x54], ax */ tick(s,UINT32_C(0x3c1186),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffac) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1189): { /* jmp 0x3c1c1c */ tick(s,UINT32_C(0x3c1189),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1c1c))&65535u));return; }
case UINT32_C(0x3c118c): { /* push -8 */ tick(s,UINT32_C(0x3c118c),2); push(s,UINT32_C(0xfffffff8),16); }
case UINT32_C(0x3c118e): { /* push cs */ tick(s,UINT32_C(0x3c118e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c118f): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c118f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1192),16);s->ip=target;return; }
case UINT32_C(0x3c1192): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1192),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1195): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c1195),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1198): { /* cmp word ptr es:[bx + 8], 1 */ tick(s,UINT32_C(0x3c1198),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c119d): { /* jne 0x3c11a4 */ tick(s,UINT32_C(0x3c119d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c11a4))&65535u));return;} }
case UINT32_C(0x3c119f): { /* mov ax, 4 */ tick(s,UINT32_C(0x3c119f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c11a2): { /* jmp 0x3c11a7 */ if(rd(s,UINT32_C(0x3c11a2),16)==0x9090){record_tick(s,UINT32_C(0x3c11a2));record_tick(s,UINT32_C(0x3c11a3));s->ip=UINT32_C(0x3c11a4);return;}tick(s,UINT32_C(0x3c11a2),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c11a7))&65535u));return; }
case UINT32_C(0x3c11a4): { /* mov ax, 6 */ tick(s,UINT32_C(0x3c11a4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c11a7): { /* cdq  */ tick(s,UINT32_C(0x3c11a7),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c11a8): { /* push dx */ tick(s,UINT32_C(0x3c11a8),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c11a9): { /* push ax */ tick(s,UINT32_C(0x3c11a9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c11aa): { /* push cs */ tick(s,UINT32_C(0x3c11aa),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c11ab): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c11ab),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x11ae),16);s->ip=target;return; }
case UINT32_C(0x3c11ae): { /* add sp, 4 */ tick(s,UINT32_C(0x3c11ae),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c11b1): { /* push 0 */ tick(s,UINT32_C(0x3c11b1),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c11b3): { /* push cs */ tick(s,UINT32_C(0x3c11b3),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c11b4): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c11b4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x11b7),16);s->ip=target;return; }
case UINT32_C(0x3c11b7): { /* add sp, 2 */ tick(s,UINT32_C(0x3c11b7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c11ba): { /* mov ax, word ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c11ba),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c11bd): { /* mov dx, word ptr [bp - 0x5a] */ tick(s,UINT32_C(0x3c11bd),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c11c0): { /* add ax, 0x12 */ tick(s,UINT32_C(0x3c11c0),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x12),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c11c3): { /* push dx */ tick(s,UINT32_C(0x3c11c3),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c11c4): { /* push ax */ tick(s,UINT32_C(0x3c11c4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c11c5): { /* mov si, ax */ tick(s,UINT32_C(0x3c11c5),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c11c7): { /* mov di, dx */ tick(s,UINT32_C(0x3c11c7),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c11c9): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x3c11c9),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x11ce),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c11ce): { /* add sp, 4 */ tick(s,UINT32_C(0x3c11ce),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c11d1): { /* mov word ptr [bp - 0x62], ax */ tick(s,UINT32_C(0x3c11d1),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff9e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c11d4): { /* push di */ tick(s,UINT32_C(0x3c11d4),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c11d5): { /* push si */ tick(s,UINT32_C(0x3c11d5),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c11d6): { /* push cs */ tick(s,UINT32_C(0x3c11d6),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c11d7): { /* call 0x3c0182 */ tick(s,UINT32_C(0x3c11d7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0182))&65535u));push(s,UINT32_C(0x11da),16);s->ip=target;return; }
case UINT32_C(0x3c11da): { /* add sp, 4 */ tick(s,UINT32_C(0x3c11da),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c11dd): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c11dd),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c11e0): { /* les si, ptr es:[bx + 0xe] */ tick(s,UINT32_C(0x3c11e0),4); uint32_t a=(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c11e4): { /* mov word ptr [bp - 0x22], si */ tick(s,UINT32_C(0x3c11e4),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c11e7): { /* mov word ptr [bp - 0x20], es */ tick(s,UINT32_C(0x3c11e7),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3c11ea): { /* push word ptr es:[si + 2] */ tick(s,UINT32_C(0x3c11ea),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c11ee): { /* push word ptr es:[si] */ tick(s,UINT32_C(0x3c11ee),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c11f1): { /* push cs */ tick(s,UINT32_C(0x3c11f1),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c11f2): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c11f2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x11f5),16);s->ip=target;return; }
case UINT32_C(0x3c11f5): { /* add sp, 4 */ tick(s,UINT32_C(0x3c11f5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c11f8): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c11f8),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c11fb): { /* mov ax, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c11fb),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c11ff): { /* cdq  */ tick(s,UINT32_C(0x3c11ff),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1200): { /* push dx */ tick(s,UINT32_C(0x3c1200),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1201): { /* push ax */ tick(s,UINT32_C(0x3c1201),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1202): { /* push cs */ tick(s,UINT32_C(0x3c1202),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1203): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1203),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1206),16);s->ip=target;return; }
case UINT32_C(0x3c1206): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1206),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1209): { /* mov word ptr [bp - 0x16], 2 */ tick(s,UINT32_C(0x3c1209),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),16); }
case UINT32_C(0x3c120e): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c120e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1211): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c1211),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1215): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3c1215),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1218): { /* imul bx, ax, 0x16 */ tick(s,UINT32_C(0x3c1218),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c121b): { /* mov es, word ptr [0x6f06] */ tick(s,UINT32_C(0x3c121b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f06))&65535u)),16)); }
case UINT32_C(0x3c121f): { /* test byte ptr es:[bx + 0x179a], 0x20 */ tick(s,UINT32_C(0x3c121f),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x3c1225): { /* jne 0x3c122e */ tick(s,UINT32_C(0x3c1225),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c122e))&65535u));return;} }
case UINT32_C(0x3c1227): { /* mov word ptr [bp - 0x16], 0 */ tick(s,UINT32_C(0x3c1227),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3c122c): { /* jmp 0x3c1241 */ if(rd(s,UINT32_C(0x3c122c),16)==0x9090){record_tick(s,UINT32_C(0x3c122c));record_tick(s,UINT32_C(0x3c122d));s->ip=UINT32_C(0x3c122e);return;}tick(s,UINT32_C(0x3c122c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c1241))&65535u));return; }
case UINT32_C(0x3c122e): { /* imul bx, ax, 0x16 */ tick(s,UINT32_C(0x3c122e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1231): { /* mov al, byte ptr es:[bx + 0x179a] */ tick(s,UINT32_C(0x3c1231),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c1236): { /* and al, 6 */ tick(s,UINT32_C(0x3c1236),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c1238): { /* cmp al, 2 */ tick(s,UINT32_C(0x3c1238),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c123a): { /* jne 0x3c1241 */ tick(s,UINT32_C(0x3c123a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c1241))&65535u));return;} }
case UINT32_C(0x3c123c): { /* mov word ptr [bp - 0x16], 1 */ tick(s,UINT32_C(0x3c123c),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x3c1241): { /* mov es, word ptr [0x6f0c] */ tick(s,UINT32_C(0x3c1241),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f0c))&65535u)),16)); }
case UINT32_C(0x3c1245): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x3c1245),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c124b): { /* je 0x3c127c */ tick(s,UINT32_C(0x3c124b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c127c))&65535u));return;} }
case UINT32_C(0x3c124d): { /* les bx, ptr [bp - 0x22] */ tick(s,UINT32_C(0x3c124d),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1250): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c1250),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1254): { /* mov dx, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c1254),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1258): { /* mov word ptr [bp - 0x6a], ax */ tick(s,UINT32_C(0x3c1258),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff96) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c125b): { /* mov word ptr [bp - 0x68], dx */ tick(s,UINT32_C(0x3c125b),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff98) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c125e): { /* mov word ptr [bp - 0x66], ax */ tick(s,UINT32_C(0x3c125e),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff9a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1261): { /* mov word ptr [bp - 0x64], dx */ tick(s,UINT32_C(0x3c1261),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff9c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1264): { /* mov cx, es */ tick(s,UINT32_C(0x3c1264),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1266): { /* mov es, dx */ tick(s,UINT32_C(0x3c1266),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c1268): { /* mov si, ax */ tick(s,UINT32_C(0x3c1268),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c126a): { /* mov ax, word ptr es:[si + 8] */ tick(s,UINT32_C(0x3c126a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c126e): { /* mov dx, word ptr es:[si + 0xa] */ tick(s,UINT32_C(0x3c126e),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1272): { /* mov es, cx */ tick(s,UINT32_C(0x3c1272),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c1274): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x3c1274),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1278): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x3c1278),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c127c): { /* cmp word ptr [bp - 0x16], 0 */ tick(s,UINT32_C(0x3c127c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c1280): { /* jne 0x3c1296 */ tick(s,UINT32_C(0x3c1280),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c1296))&65535u));return;} }
case UINT32_C(0x3c1282): { /* les bx, ptr [bp - 0x22] */ tick(s,UINT32_C(0x3c1282),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1285): { /* push word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c1285),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1289): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c1289),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c128d): { /* push cs */ tick(s,UINT32_C(0x3c128d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c128e): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c128e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1291),16);s->ip=target;return; }
case UINT32_C(0x3c1291): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1291),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1294): { /* jmp 0x3c12d9 */ if(rd(s,UINT32_C(0x3c1294),16)==0x9090){record_tick(s,UINT32_C(0x3c1294));record_tick(s,UINT32_C(0x3c1295));s->ip=UINT32_C(0x3c1296);return;}tick(s,UINT32_C(0x3c1294),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c12d9))&65535u));return; }
case UINT32_C(0x3c1296): { /* cmp word ptr [bp - 0x16], 1 */ tick(s,UINT32_C(0x3c1296),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c129a): { /* jne 0x3c12a8 */ tick(s,UINT32_C(0x3c129a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c12a8))&65535u));return;} }
case UINT32_C(0x3c129c): { /* push -0x34 */ tick(s,UINT32_C(0x3c129c),2); push(s,UINT32_C(0xffffffcc),16); }
case UINT32_C(0x3c129e): { /* push cs */ tick(s,UINT32_C(0x3c129e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c129f): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c129f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x12a2),16);s->ip=target;return; }
case UINT32_C(0x3c12a2): { /* add sp, 2 */ tick(s,UINT32_C(0x3c12a2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c12a5): { /* jmp 0x3c12b1 */ if(rd(s,UINT32_C(0x3c12a5),16)==0x9090){record_tick(s,UINT32_C(0x3c12a5));record_tick(s,UINT32_C(0x3c12a6));s->ip=UINT32_C(0x3c12a7);return;}tick(s,UINT32_C(0x3c12a5),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c12b1))&65535u));return; }
case UINT32_C(0x3c12a7): { /* nop  */ tick(s,UINT32_C(0x3c12a7),1);  }
case UINT32_C(0x3c12a8): { /* push -0x2e */ tick(s,UINT32_C(0x3c12a8),2); push(s,UINT32_C(0xffffffd2),16); }
case UINT32_C(0x3c12aa): { /* push cs */ tick(s,UINT32_C(0x3c12aa),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c12ab): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c12ab),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x12ae),16);s->ip=target;return; }
case UINT32_C(0x3c12ae): { /* add sp, 2 */ tick(s,UINT32_C(0x3c12ae),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c12b1): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3c12b1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c12b4): { /* cdq  */ tick(s,UINT32_C(0x3c12b4),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c12b5): { /* push dx */ tick(s,UINT32_C(0x3c12b5),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c12b6): { /* push ax */ tick(s,UINT32_C(0x3c12b6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c12b7): { /* push cs */ tick(s,UINT32_C(0x3c12b7),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c12b8): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c12b8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x12bb),16);s->ip=target;return; }
case UINT32_C(0x3c12bb): { /* add sp, 4 */ tick(s,UINT32_C(0x3c12bb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c12be): { /* les bx, ptr [bp - 0x22] */ tick(s,UINT32_C(0x3c12be),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c12c1): { /* push word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c12c1),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c12c5): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c12c5),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c12c9): { /* push cs */ tick(s,UINT32_C(0x3c12c9),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c12ca): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c12ca),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x12cd),16);s->ip=target;return; }
case UINT32_C(0x3c12cd): { /* add sp, 4 */ tick(s,UINT32_C(0x3c12cd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c12d0): { /* push -0x5b */ tick(s,UINT32_C(0x3c12d0),2); push(s,UINT32_C(0xffffffa5),16); }
case UINT32_C(0x3c12d2): { /* push cs */ tick(s,UINT32_C(0x3c12d2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c12d3): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c12d3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x12d6),16);s->ip=target;return; }
case UINT32_C(0x3c12d6): { /* add sp, 2 */ tick(s,UINT32_C(0x3c12d6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c12d9): { /* mov es, word ptr [0x6f0e] */ tick(s,UINT32_C(0x3c12d9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f0e))&65535u)),16)); }
case UINT32_C(0x3c12dd): { /* cmp byte ptr es:[0x33f9], 0 */ tick(s,UINT32_C(0x3c12dd),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33f9))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c12e3): { /* je 0x3c130b */ tick(s,UINT32_C(0x3c12e3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c130b))&65535u));return;} }
case UINT32_C(0x3c12e5): { /* cmp word ptr [bp - 0x62], 0 */ tick(s,UINT32_C(0x3c12e5),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff9e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c12e9): { /* je 0x3c130b */ tick(s,UINT32_C(0x3c12e9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c130b))&65535u));return;} }
case UINT32_C(0x3c12eb): { /* les bx, ptr [bp - 0x22] */ tick(s,UINT32_C(0x3c12eb),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c12ee): { /* push word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c12ee),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c12f2): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c12f2),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c12f6): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x3c12f6),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c12f9): { /* mov ax, word ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c12f9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c12fc): { /* mov dx, word ptr [bp - 0x5a] */ tick(s,UINT32_C(0x3c12fc),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c12ff): { /* add ax, 0x12 */ tick(s,UINT32_C(0x3c12ff),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x12),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1302): { /* push dx */ tick(s,UINT32_C(0x3c1302),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1303): { /* push ax */ tick(s,UINT32_C(0x3c1303),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1304): { /* push cs */ tick(s,UINT32_C(0x3c1304),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1305): { /* call 0x3c2118 */ tick(s,UINT32_C(0x3c1305),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c2118))&65535u));push(s,UINT32_C(0x1308),16);s->ip=target;return; }
case UINT32_C(0x3c1308): { /* add sp, 0xa */ tick(s,UINT32_C(0x3c1308),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c130b): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c130b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c130e): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c130e),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1312): { /* les bx, ptr [bp - 0x22] */ tick(s,UINT32_C(0x3c1312),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1315): { /* push word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c1315),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1319): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c1319),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c131d): { /* push cs */ tick(s,UINT32_C(0x3c131d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c131e): { /* call 0x3c3fd0 */ tick(s,UINT32_C(0x3c131e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c3fd0))&65535u));push(s,UINT32_C(0x1321),16);s->ip=target;return; }
case UINT32_C(0x3c1321): { /* add sp, 6 */ tick(s,UINT32_C(0x3c1321),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1324): { /* jmp 0x3c1cae */ tick(s,UINT32_C(0x3c1324),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1cae))&65535u));return; }
case UINT32_C(0x3c1327): { /* nop  */ tick(s,UINT32_C(0x3c1327),1);  }
case UINT32_C(0x3c1328): { /* push -0x10 */ tick(s,UINT32_C(0x3c1328),2); push(s,UINT32_C(0xfffffff0),16); }
case UINT32_C(0x3c132a): { /* push cs */ tick(s,UINT32_C(0x3c132a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c132b): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c132b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x132e),16);s->ip=target;return; }
case UINT32_C(0x3c132e): { /* add sp, 2 */ tick(s,UINT32_C(0x3c132e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1331): { /* add word ptr [0x7334], 1 */ tick(s,UINT32_C(0x3c1331),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),v,16); }
case UINT32_C(0x3c1336): { /* adc word ptr [0x7336], 0 */ tick(s,UINT32_C(0x3c1336),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),v,16); }
case UINT32_C(0x3c133b): { /* push word ptr [0x7336] */ tick(s,UINT32_C(0x3c133b),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),16); }
case UINT32_C(0x3c133f): { /* push word ptr [0x7334] */ tick(s,UINT32_C(0x3c133f),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),16); }
case UINT32_C(0x3c1343): { /* push cs */ tick(s,UINT32_C(0x3c1343),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1344): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1344),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1347),16);s->ip=target;return; }
case UINT32_C(0x3c1347): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1347),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c134a): { /* mov ax, word ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c134a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c134d): { /* mov dx, word ptr [bp - 0x5a] */ tick(s,UINT32_C(0x3c134d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1350): { /* add ax, 0x12 */ tick(s,UINT32_C(0x3c1350),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x12),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1353): { /* push dx */ tick(s,UINT32_C(0x3c1353),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1354): { /* push ax */ tick(s,UINT32_C(0x3c1354),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1355): { /* push cs */ tick(s,UINT32_C(0x3c1355),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1356): { /* call 0x3c0182 */ tick(s,UINT32_C(0x3c1356),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0182))&65535u));push(s,UINT32_C(0x1359),16);s->ip=target;return; }
case UINT32_C(0x3c1359): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1359),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c135c): { /* push -0xf */ tick(s,UINT32_C(0x3c135c),2); push(s,UINT32_C(0xfffffff1),16); }
case UINT32_C(0x3c135e): { /* push cs */ tick(s,UINT32_C(0x3c135e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c135f): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c135f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1362),16);s->ip=target;return; }
case UINT32_C(0x3c1362): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1362),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1365): { /* push -0x32 */ tick(s,UINT32_C(0x3c1365),2); push(s,UINT32_C(0xffffffce),16); }
case UINT32_C(0x3c1367): { /* push cs */ tick(s,UINT32_C(0x3c1367),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1368): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1368),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x136b),16);s->ip=target;return; }
case UINT32_C(0x3c136b): { /* add sp, 2 */ tick(s,UINT32_C(0x3c136b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c136e): { /* push word ptr [0x7336] */ tick(s,UINT32_C(0x3c136e),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),16); }
case UINT32_C(0x3c1372): { /* push word ptr [0x7334] */ tick(s,UINT32_C(0x3c1372),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),16); }
case UINT32_C(0x3c1376): { /* push cs */ tick(s,UINT32_C(0x3c1376),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1377): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1377),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x137a),16);s->ip=target;return; }
case UINT32_C(0x3c137a): { /* add sp, 4 */ tick(s,UINT32_C(0x3c137a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c137d): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c137d),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1380): { /* mov ax, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c1380),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1384): { /* cdq  */ tick(s,UINT32_C(0x3c1384),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1385): { /* push dx */ tick(s,UINT32_C(0x3c1385),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1386): { /* push ax */ tick(s,UINT32_C(0x3c1386),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1387): { /* push cs */ tick(s,UINT32_C(0x3c1387),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1388): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1388),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x138b),16);s->ip=target;return; }
case UINT32_C(0x3c138b): { /* add sp, 4 */ tick(s,UINT32_C(0x3c138b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c138e): { /* cmp word ptr [bp - 0x54], 4 */ tick(s,UINT32_C(0x3c138e),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffac) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c1392): { /* jne 0x3c13a0 */ tick(s,UINT32_C(0x3c1392),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c13a0))&65535u));return;} }
case UINT32_C(0x3c1394): { /* push 8 */ tick(s,UINT32_C(0x3c1394),2); push(s,UINT32_C(0x8),16); }
case UINT32_C(0x3c1396): { /* push cs */ tick(s,UINT32_C(0x3c1396),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1397): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1397),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x139a),16);s->ip=target;return; }
case UINT32_C(0x3c139a): { /* add sp, 2 */ tick(s,UINT32_C(0x3c139a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c139d): { /* jmp 0x3c13a9 */ if(rd(s,UINT32_C(0x3c139d),16)==0x9090){record_tick(s,UINT32_C(0x3c139d));record_tick(s,UINT32_C(0x3c139e));s->ip=UINT32_C(0x3c139f);return;}tick(s,UINT32_C(0x3c139d),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c13a9))&65535u));return; }
case UINT32_C(0x3c139f): { /* nop  */ tick(s,UINT32_C(0x3c139f),1);  }
case UINT32_C(0x3c13a0): { /* push 3 */ tick(s,UINT32_C(0x3c13a0),2); push(s,UINT32_C(0x3),16); }
case UINT32_C(0x3c13a2): { /* push cs */ tick(s,UINT32_C(0x3c13a2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c13a3): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c13a3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x13a6),16);s->ip=target;return; }
case UINT32_C(0x3c13a6): { /* add sp, 2 */ tick(s,UINT32_C(0x3c13a6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c13a9): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c13a9),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c13ac): { /* mov ax, word ptr es:[bx + 0xe] */ tick(s,UINT32_C(0x3c13ac),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c13b0): { /* mov dx, word ptr es:[bx + 0x10] */ tick(s,UINT32_C(0x3c13b0),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c13b4): { /* mov word ptr [bp - 0x60], ax */ tick(s,UINT32_C(0x3c13b4),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c13b7): { /* mov word ptr [bp - 0x5e], dx */ tick(s,UINT32_C(0x3c13b7),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c13ba): { /* mov es, word ptr [0x6f10] */ tick(s,UINT32_C(0x3c13ba),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f10))&65535u)),16)); }
case UINT32_C(0x3c13be): { /* mov word ptr es:[0x2ab0], ax */ tick(s,UINT32_C(0x3c13be),4); wr(s,(sb(s,0)+((UINT32_C(0x2ab0))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c13c2): { /* mov word ptr es:[0x2ab2], dx */ tick(s,UINT32_C(0x3c13c2),5); wr(s,(sb(s,0)+((UINT32_C(0x2ab2))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c13c7): { /* push -0x1e */ tick(s,UINT32_C(0x3c13c7),2); push(s,UINT32_C(0xffffffe2),16); }
case UINT32_C(0x3c13c9): { /* push cs */ tick(s,UINT32_C(0x3c13c9),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c13ca): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c13ca),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x13cd),16);s->ip=target;return; }
case UINT32_C(0x3c13cd): { /* add sp, 2 */ tick(s,UINT32_C(0x3c13cd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c13d0): { /* push -0x32 */ tick(s,UINT32_C(0x3c13d0),2); push(s,UINT32_C(0xffffffce),16); }
case UINT32_C(0x3c13d2): { /* push cs */ tick(s,UINT32_C(0x3c13d2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c13d3): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c13d3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x13d6),16);s->ip=target;return; }
case UINT32_C(0x3c13d6): { /* add sp, 2 */ tick(s,UINT32_C(0x3c13d6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c13d9): { /* push word ptr [0x7336] */ tick(s,UINT32_C(0x3c13d9),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),16); }
case UINT32_C(0x3c13dd): { /* push word ptr [0x7334] */ tick(s,UINT32_C(0x3c13dd),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),16); }
case UINT32_C(0x3c13e1): { /* push cs */ tick(s,UINT32_C(0x3c13e1),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c13e2): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c13e2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x13e5),16);s->ip=target;return; }
case UINT32_C(0x3c13e5): { /* add sp, 4 */ tick(s,UINT32_C(0x3c13e5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c13e8): { /* mov es, word ptr [0x6f10] */ tick(s,UINT32_C(0x3c13e8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f10))&65535u)),16)); }
case UINT32_C(0x3c13ec): { /* les bx, ptr es:[0x2ab0] */ tick(s,UINT32_C(0x3c13ec),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2ab0))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c13f1): { /* mov ax, word ptr es:[bx + 0x14] */ tick(s,UINT32_C(0x3c13f1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c13f5): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3c13f5),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c13f8): { /* mov word ptr [bp - 0x16], 2 */ tick(s,UINT32_C(0x3c13f8),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),16); }
case UINT32_C(0x3c13fd): { /* imul bx, ax, 0x16 */ tick(s,UINT32_C(0x3c13fd),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3c1400);return;
case UINT32_C(0x3c13fe): { /* fcom dword ptr [0x68e] */ tick(s,UINT32_C(0x3c13fe),4); fp_compare(s,s->fp[s->top],fp_load(s,(sb(s,3)+((UINT32_C(0x68e))&65535u)),4)); }
s->ip=UINT32_C(0x3c1402);return;
case UINT32_C(0x3c1400): { /* mov es, word ptr [0x6f06] */ tick(s,UINT32_C(0x3c1400),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f06))&65535u)),16)); }
s->ip=UINT32_C(0x3c1404);return;
case UINT32_C(0x3c1402): { /* push es */ tick(s,UINT32_C(0x3c1402),1); push(s,s->seg[0],16); }
case UINT32_C(0x3c1403): { /* outsw dx, word ptr [si] */ tick(s,UINT32_C(0x3c1403),1); fail(s,"unsupported outsw"); }
case UINT32_C(0x3c1404): { /* test byte ptr es:[bx + 0x179a], 0x20 */ tick(s,UINT32_C(0x3c1404),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x3c140a): { /* jne 0x3c1414 */ tick(s,UINT32_C(0x3c140a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c1414))&65535u));return;} }
case UINT32_C(0x3c140c): { /* mov word ptr [bp - 0x16], 0 */ tick(s,UINT32_C(0x3c140c),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3c1411): { /* jmp 0x3c1427 */ if(rd(s,UINT32_C(0x3c1411),16)==0x9090){record_tick(s,UINT32_C(0x3c1411));record_tick(s,UINT32_C(0x3c1412));s->ip=UINT32_C(0x3c1413);return;}tick(s,UINT32_C(0x3c1411),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c1427))&65535u));return; }
case UINT32_C(0x3c1413): { /* nop  */ tick(s,UINT32_C(0x3c1413),1);  }
case UINT32_C(0x3c1414): { /* imul bx, ax, 0x16 */ tick(s,UINT32_C(0x3c1414),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1417): { /* mov al, byte ptr es:[bx + 0x179a] */ tick(s,UINT32_C(0x3c1417),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c141c): { /* and al, 6 */ tick(s,UINT32_C(0x3c141c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c141e): { /* cmp al, 2 */ tick(s,UINT32_C(0x3c141e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c1420): { /* jne 0x3c1427 */ tick(s,UINT32_C(0x3c1420),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c1427))&65535u));return;} }
case UINT32_C(0x3c1422): { /* mov word ptr [bp - 0x16], 1 */ tick(s,UINT32_C(0x3c1422),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x3c1427): { /* cmp word ptr [bp - 0x16], 0 */ tick(s,UINT32_C(0x3c1427),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c142b): { /* jne 0x3c1448 */ tick(s,UINT32_C(0x3c142b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c1448))&65535u));return;} }
case UINT32_C(0x3c142d): { /* mov es, word ptr [0x6f10] */ tick(s,UINT32_C(0x3c142d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f10))&65535u)),16)); }
case UINT32_C(0x3c1431): { /* les bx, ptr es:[0x2ab0] */ tick(s,UINT32_C(0x3c1431),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2ab0))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1436): { /* push word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c1436),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c143a): { /* push word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c143a),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c143e): { /* push cs */ tick(s,UINT32_C(0x3c143e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c143f): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c143f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1442),16);s->ip=target;return; }
case UINT32_C(0x3c1442): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1442),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1445): { /* jmp 0x3c1491 */ if(rd(s,UINT32_C(0x3c1445),16)==0x9090){record_tick(s,UINT32_C(0x3c1445));record_tick(s,UINT32_C(0x3c1446));s->ip=UINT32_C(0x3c1447);return;}tick(s,UINT32_C(0x3c1445),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c1491))&65535u));return; }
case UINT32_C(0x3c1447): { /* nop  */ tick(s,UINT32_C(0x3c1447),1);  }
case UINT32_C(0x3c1448): { /* cmp word ptr [bp - 0x16], 1 */ tick(s,UINT32_C(0x3c1448),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c144c): { /* jne 0x3c145a */ tick(s,UINT32_C(0x3c144c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c145a))&65535u));return;} }
case UINT32_C(0x3c144e): { /* push -0x34 */ tick(s,UINT32_C(0x3c144e),2); push(s,UINT32_C(0xffffffcc),16); }
case UINT32_C(0x3c1450): { /* push cs */ tick(s,UINT32_C(0x3c1450),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1451): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1451),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1454),16);s->ip=target;return; }
case UINT32_C(0x3c1454): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1454),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1457): { /* jmp 0x3c1463 */ if(rd(s,UINT32_C(0x3c1457),16)==0x9090){record_tick(s,UINT32_C(0x3c1457));record_tick(s,UINT32_C(0x3c1458));s->ip=UINT32_C(0x3c1459);return;}tick(s,UINT32_C(0x3c1457),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c1463))&65535u));return; }
case UINT32_C(0x3c1459): { /* nop  */ tick(s,UINT32_C(0x3c1459),1);  }
case UINT32_C(0x3c145a): { /* push -0x2e */ tick(s,UINT32_C(0x3c145a),2); push(s,UINT32_C(0xffffffd2),16); }
case UINT32_C(0x3c145c): { /* push cs */ tick(s,UINT32_C(0x3c145c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c145d): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c145d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1460),16);s->ip=target;return; }
case UINT32_C(0x3c1460): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1460),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1463): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3c1463),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1466): { /* cdq  */ tick(s,UINT32_C(0x3c1466),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1467): { /* push dx */ tick(s,UINT32_C(0x3c1467),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1468): { /* push ax */ tick(s,UINT32_C(0x3c1468),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1469): { /* push cs */ tick(s,UINT32_C(0x3c1469),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c146a): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c146a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x146d),16);s->ip=target;return; }
case UINT32_C(0x3c146d): { /* add sp, 4 */ tick(s,UINT32_C(0x3c146d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1470): { /* mov es, word ptr [0x6f10] */ tick(s,UINT32_C(0x3c1470),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f10))&65535u)),16)); }
case UINT32_C(0x3c1474): { /* les bx, ptr es:[0x2ab0] */ tick(s,UINT32_C(0x3c1474),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2ab0))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1479): { /* push word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c1479),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c147d): { /* push word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c147d),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1481): { /* push cs */ tick(s,UINT32_C(0x3c1481),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1482): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1482),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1485),16);s->ip=target;return; }
case UINT32_C(0x3c1485): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1485),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1488): { /* push -0x5b */ tick(s,UINT32_C(0x3c1488),2); push(s,UINT32_C(0xffffffa5),16); }
case UINT32_C(0x3c148a): { /* push cs */ tick(s,UINT32_C(0x3c148a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c148b): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c148b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x148e),16);s->ip=target;return; }
case UINT32_C(0x3c148e): { /* add sp, 2 */ tick(s,UINT32_C(0x3c148e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1491): { /* mov es, word ptr [0x6f0e] */ tick(s,UINT32_C(0x3c1491),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f0e))&65535u)),16)); }
case UINT32_C(0x3c1495): { /* cmp byte ptr es:[0x33f9], 0 */ tick(s,UINT32_C(0x3c1495),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33f9))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c149b): { /* je 0x3c14c3 */ tick(s,UINT32_C(0x3c149b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c14c3))&65535u));return;} }
case UINT32_C(0x3c149d): { /* mov es, word ptr [0x6f10] */ tick(s,UINT32_C(0x3c149d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f10))&65535u)),16)); }
case UINT32_C(0x3c14a1): { /* les bx, ptr es:[0x2ab0] */ tick(s,UINT32_C(0x3c14a1),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2ab0))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c14a6): { /* push word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c14a6),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c14aa): { /* push word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c14aa),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c14ae): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x3c14ae),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c14b1): { /* mov ax, word ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c14b1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c14b4): { /* mov dx, word ptr [bp - 0x5a] */ tick(s,UINT32_C(0x3c14b4),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c14b7): { /* add ax, 0x12 */ tick(s,UINT32_C(0x3c14b7),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x12),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c14ba): { /* push dx */ tick(s,UINT32_C(0x3c14ba),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c14bb): { /* push ax */ tick(s,UINT32_C(0x3c14bb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c14bc): { /* push cs */ tick(s,UINT32_C(0x3c14bc),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c14bd): { /* call 0x3c2118 */ tick(s,UINT32_C(0x3c14bd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c2118))&65535u));push(s,UINT32_C(0x14c0),16);s->ip=target;return; }
case UINT32_C(0x3c14c0): { /* add sp, 0xa */ tick(s,UINT32_C(0x3c14c0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c14c3): { /* jmp 0x3c1cae */ tick(s,UINT32_C(0x3c14c3),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1cae))&65535u));return; }
case UINT32_C(0x3c14c6): { /* push -0x10 */ tick(s,UINT32_C(0x3c14c6),2); push(s,UINT32_C(0xfffffff0),16); }
case UINT32_C(0x3c14c8): { /* push cs */ tick(s,UINT32_C(0x3c14c8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c14c9): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c14c9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x14cc),16);s->ip=target;return; }
case UINT32_C(0x3c14cc): { /* add sp, 2 */ tick(s,UINT32_C(0x3c14cc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c14cf): { /* add word ptr [0x7334], 1 */ tick(s,UINT32_C(0x3c14cf),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),v,16); }
case UINT32_C(0x3c14d4): { /* adc word ptr [0x7336], 0 */ tick(s,UINT32_C(0x3c14d4),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),v,16); }
case UINT32_C(0x3c14d9): { /* push word ptr [0x7336] */ tick(s,UINT32_C(0x3c14d9),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),16); }
case UINT32_C(0x3c14dd): { /* push word ptr [0x7334] */ tick(s,UINT32_C(0x3c14dd),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),16); }
case UINT32_C(0x3c14e1): { /* push cs */ tick(s,UINT32_C(0x3c14e1),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c14e2): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c14e2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x14e5),16);s->ip=target;return; }
case UINT32_C(0x3c14e5): { /* add sp, 4 */ tick(s,UINT32_C(0x3c14e5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c14e8): { /* mov ax, word ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c14e8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c14eb): { /* mov dx, word ptr [bp - 0x5a] */ tick(s,UINT32_C(0x3c14eb),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c14ee): { /* add ax, 0x12 */ tick(s,UINT32_C(0x3c14ee),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x12),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c14f1): { /* push dx */ tick(s,UINT32_C(0x3c14f1),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c14f2): { /* push ax */ tick(s,UINT32_C(0x3c14f2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c14f3): { /* push cs */ tick(s,UINT32_C(0x3c14f3),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c14f4): { /* call 0x3c0182 */ tick(s,UINT32_C(0x3c14f4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0182))&65535u));push(s,UINT32_C(0x14f7),16);s->ip=target;return; }
case UINT32_C(0x3c14f7): { /* add sp, 4 */ tick(s,UINT32_C(0x3c14f7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c14fa): { /* push -0xf */ tick(s,UINT32_C(0x3c14fa),2); push(s,UINT32_C(0xfffffff1),16); }
case UINT32_C(0x3c14fc): { /* push cs */ tick(s,UINT32_C(0x3c14fc),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c14fd): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c14fd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1500),16);s->ip=target;return; }
case UINT32_C(0x3c1500): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1500),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1503): { /* push -0x32 */ tick(s,UINT32_C(0x3c1503),2); push(s,UINT32_C(0xffffffce),16); }
case UINT32_C(0x3c1505): { /* push cs */ tick(s,UINT32_C(0x3c1505),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1506): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1506),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1509),16);s->ip=target;return; }
case UINT32_C(0x3c1509): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1509),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c150c): { /* push word ptr [0x7336] */ tick(s,UINT32_C(0x3c150c),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),16); }
case UINT32_C(0x3c1510): { /* push word ptr [0x7334] */ tick(s,UINT32_C(0x3c1510),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),16); }
case UINT32_C(0x3c1514): { /* push cs */ tick(s,UINT32_C(0x3c1514),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1515): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1515),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1518),16);s->ip=target;return; }
case UINT32_C(0x3c1518): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1518),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c151b): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c151b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c151e): { /* mov ax, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c151e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1522): { /* cdq  */ tick(s,UINT32_C(0x3c1522),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1523): { /* push dx */ tick(s,UINT32_C(0x3c1523),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1524): { /* push ax */ tick(s,UINT32_C(0x3c1524),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1525): { /* push cs */ tick(s,UINT32_C(0x3c1525),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1526): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1526),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1529),16);s->ip=target;return; }
case UINT32_C(0x3c1529): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1529),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c152c): { /* push 0xc */ tick(s,UINT32_C(0x3c152c),2); push(s,UINT32_C(0xc),16); }
case UINT32_C(0x3c152e): { /* push cs */ tick(s,UINT32_C(0x3c152e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c152f): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c152f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1532),16);s->ip=target;return; }
case UINT32_C(0x3c1532): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1532),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1535): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c1535),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1538): { /* les si, ptr es:[bx + 0xe] */ tick(s,UINT32_C(0x3c1538),4); uint32_t a=(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c153c): { /* mov word ptr [bp - 0x6a], si */ tick(s,UINT32_C(0x3c153c),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff96) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c153f): { /* mov word ptr [bp - 0x68], es */ tick(s,UINT32_C(0x3c153f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff98) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3c1542): { /* push word ptr es:[si + 6] */ tick(s,UINT32_C(0x3c1542),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1546): { /* push word ptr es:[si + 4] */ tick(s,UINT32_C(0x3c1546),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c154a): { /* push cs */ tick(s,UINT32_C(0x3c154a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c154b): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c154b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x154e),16);s->ip=target;return; }
case UINT32_C(0x3c154e): { /* add sp, 4 */ tick(s,UINT32_C(0x3c154e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1551): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c1551),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1554): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c1554),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1558): { /* cdq  */ tick(s,UINT32_C(0x3c1558),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1559): { /* push dx */ tick(s,UINT32_C(0x3c1559),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c155a): { /* push ax */ tick(s,UINT32_C(0x3c155a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c155b): { /* push cs */ tick(s,UINT32_C(0x3c155b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c155c): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c155c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x155f),16);s->ip=target;return; }
case UINT32_C(0x3c155f): { /* add sp, 4 */ tick(s,UINT32_C(0x3c155f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1562): { /* les bx, ptr [bp - 0x6a] */ tick(s,UINT32_C(0x3c1562),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff96) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1565): { /* mov al, byte ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c1565),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c1569): { /* sub ah, ah */ tick(s,UINT32_C(0x3c1569),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c156b): { /* push 0 */ tick(s,UINT32_C(0x3c156b),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c156d): { /* push ax */ tick(s,UINT32_C(0x3c156d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c156e): { /* push cs */ tick(s,UINT32_C(0x3c156e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c156f): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c156f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1572),16);s->ip=target;return; }
case UINT32_C(0x3c1572): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1572),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1575): { /* les bx, ptr [bp - 0x6a] */ tick(s,UINT32_C(0x3c1575),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff96) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1578): { /* cmp word ptr es:[bx + 8], -1 */ tick(s,UINT32_C(0x3c1578),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c157d): { /* jle 0x3c158d */ tick(s,UINT32_C(0x3c157d),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3c158d))&65535u));return;} }
case UINT32_C(0x3c157f): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c157f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1583): { /* cdq  */ tick(s,UINT32_C(0x3c1583),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1584): { /* push dx */ tick(s,UINT32_C(0x3c1584),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1585): { /* push ax */ tick(s,UINT32_C(0x3c1585),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1586): { /* push cs */ tick(s,UINT32_C(0x3c1586),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1587): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1587),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x158a),16);s->ip=target;return; }
case UINT32_C(0x3c158a): { /* add sp, 4 */ tick(s,UINT32_C(0x3c158a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c158d): { /* les bx, ptr [bp - 0x6a] */ tick(s,UINT32_C(0x3c158d),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff96) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1590): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3c1590),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1594): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x3c1594),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1597): { /* lea ax, [bp - 0x2c2] */ tick(s,UINT32_C(0x3c1597),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd3e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c159b): { /* push ss */ tick(s,UINT32_C(0x3c159b),1); push(s,s->seg[2],16); }
case UINT32_C(0x3c159c): { /* push ax */ tick(s,UINT32_C(0x3c159c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c159d): { /* lcall 0x250, 0x11a4 */ tick(s,UINT32_C(0x3c159d),5); uint32_t selector=UINT32_C(0x250),offset=UINT32_C(0x11a4);push(s,s->seg[CS],16);push(s,UINT32_C(0x15a2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c15a2): { /* add sp, 8 */ tick(s,UINT32_C(0x3c15a2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c15a5): { /* lea ax, [bp - 0x2c2] */ tick(s,UINT32_C(0x3c15a5),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd3e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c15a9): { /* push ss */ tick(s,UINT32_C(0x3c15a9),1); push(s,s->seg[2],16); }
case UINT32_C(0x3c15aa): { /* push ax */ tick(s,UINT32_C(0x3c15aa),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c15ab): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x3c15ab),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x15b0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c15b0): { /* add sp, 4 */ tick(s,UINT32_C(0x3c15b0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c15b3): { /* sub ah, ah */ tick(s,UINT32_C(0x3c15b3),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c15b5): { /* mov es, word ptr [0x6f08] */ tick(s,UINT32_C(0x3c15b5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f08))&65535u)),16)); }
case UINT32_C(0x3c15b9): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x3c15b9),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c15bd): { /* push -0x1e */ tick(s,UINT32_C(0x3c15bd),2); push(s,UINT32_C(0xffffffe2),16); }
case UINT32_C(0x3c15bf): { /* push cs */ tick(s,UINT32_C(0x3c15bf),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c15c0): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c15c0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x15c3),16);s->ip=target;return; }
case UINT32_C(0x3c15c3): { /* add sp, 2 */ tick(s,UINT32_C(0x3c15c3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c15c6): { /* push -0x32 */ tick(s,UINT32_C(0x3c15c6),2); push(s,UINT32_C(0xffffffce),16); }
case UINT32_C(0x3c15c8): { /* push cs */ tick(s,UINT32_C(0x3c15c8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c15c9): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c15c9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x15cc),16);s->ip=target;return; }
case UINT32_C(0x3c15cc): { /* add sp, 2 */ tick(s,UINT32_C(0x3c15cc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c15cf): { /* push word ptr [0x7336] */ tick(s,UINT32_C(0x3c15cf),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),16); }
case UINT32_C(0x3c15d3): { /* push word ptr [0x7334] */ tick(s,UINT32_C(0x3c15d3),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),16); }
case UINT32_C(0x3c15d7): { /* push cs */ tick(s,UINT32_C(0x3c15d7),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c15d8): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c15d8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x15db),16);s->ip=target;return; }
case UINT32_C(0x3c15db): { /* add sp, 4 */ tick(s,UINT32_C(0x3c15db),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c15de): { /* push 0 */ tick(s,UINT32_C(0x3c15de),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c15e0): { /* push 4 */ tick(s,UINT32_C(0x3c15e0),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x3c15e2): { /* push 0 */ tick(s,UINT32_C(0x3c15e2),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c15e4): { /* push 0 */ tick(s,UINT32_C(0x3c15e4),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c15e6): { /* lea ax, [bp - 0x2c2] */ tick(s,UINT32_C(0x3c15e6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd3e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c15ea): { /* push ss */ tick(s,UINT32_C(0x3c15ea),1); push(s,s->seg[2],16); }
case UINT32_C(0x3c15eb): { /* push ax */ tick(s,UINT32_C(0x3c15eb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c15ec): { /* push 3 */ tick(s,UINT32_C(0x3c15ec),2); push(s,UINT32_C(0x3),16); }
case UINT32_C(0x3c15ee): { /* push cs */ tick(s,UINT32_C(0x3c15ee),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c15ef): { /* call 0x3c35a4 */ tick(s,UINT32_C(0x3c15ef),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c35a4))&65535u));push(s,UINT32_C(0x15f2),16);s->ip=target;return; }
case UINT32_C(0x3c15f2): { /* add sp, 0xe */ tick(s,UINT32_C(0x3c15f2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c15f5): { /* jmp 0x3c1cae */ tick(s,UINT32_C(0x3c15f5),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1cae))&65535u));return; }
case UINT32_C(0x3c15f8): { /* push -0x10 */ tick(s,UINT32_C(0x3c15f8),2); push(s,UINT32_C(0xfffffff0),16); }
case UINT32_C(0x3c15fa): { /* push cs */ tick(s,UINT32_C(0x3c15fa),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c15fb): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c15fb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x15fe),16);s->ip=target;return; }
case UINT32_C(0x3c15fe): { /* add sp, 2 */ tick(s,UINT32_C(0x3c15fe),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1601): { /* add word ptr [0x7334], 1 */ tick(s,UINT32_C(0x3c1601),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),v,16); }
case UINT32_C(0x3c1606): { /* adc word ptr [0x7336], 0 */ tick(s,UINT32_C(0x3c1606),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),v,16); }
case UINT32_C(0x3c160b): { /* push word ptr [0x7336] */ tick(s,UINT32_C(0x3c160b),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),16); }
case UINT32_C(0x3c160f): { /* push word ptr [0x7334] */ tick(s,UINT32_C(0x3c160f),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),16); }
case UINT32_C(0x3c1613): { /* push cs */ tick(s,UINT32_C(0x3c1613),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1614): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1614),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1617),16);s->ip=target;return; }
case UINT32_C(0x3c1617): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1617),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c161a): { /* mov ax, word ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c161a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c161d): { /* mov dx, word ptr [bp - 0x5a] */ tick(s,UINT32_C(0x3c161d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1620): { /* add ax, 0x12 */ tick(s,UINT32_C(0x3c1620),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x12),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1623): { /* push dx */ tick(s,UINT32_C(0x3c1623),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1624): { /* push ax */ tick(s,UINT32_C(0x3c1624),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1625): { /* push cs */ tick(s,UINT32_C(0x3c1625),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1626): { /* call 0x3c0182 */ tick(s,UINT32_C(0x3c1626),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0182))&65535u));push(s,UINT32_C(0x1629),16);s->ip=target;return; }
case UINT32_C(0x3c1629): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1629),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c162c): { /* push -0xf */ tick(s,UINT32_C(0x3c162c),2); push(s,UINT32_C(0xfffffff1),16); }
case UINT32_C(0x3c162e): { /* push cs */ tick(s,UINT32_C(0x3c162e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c162f): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c162f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1632),16);s->ip=target;return; }
case UINT32_C(0x3c1632): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1632),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1635): { /* push -0x32 */ tick(s,UINT32_C(0x3c1635),2); push(s,UINT32_C(0xffffffce),16); }
case UINT32_C(0x3c1637): { /* push cs */ tick(s,UINT32_C(0x3c1637),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1638): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1638),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x163b),16);s->ip=target;return; }
case UINT32_C(0x3c163b): { /* add sp, 2 */ tick(s,UINT32_C(0x3c163b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c163e): { /* push word ptr [0x7336] */ tick(s,UINT32_C(0x3c163e),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),16); }
case UINT32_C(0x3c1642): { /* push word ptr [0x7334] */ tick(s,UINT32_C(0x3c1642),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),16); }
case UINT32_C(0x3c1646): { /* push cs */ tick(s,UINT32_C(0x3c1646),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1647): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1647),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x164a),16);s->ip=target;return; }
case UINT32_C(0x3c164a): { /* add sp, 4 */ tick(s,UINT32_C(0x3c164a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c164d): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c164d),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1650): { /* mov ax, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c1650),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1654): { /* cdq  */ tick(s,UINT32_C(0x3c1654),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1655): { /* push dx */ tick(s,UINT32_C(0x3c1655),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1656): { /* push ax */ tick(s,UINT32_C(0x3c1656),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1657): { /* push cs */ tick(s,UINT32_C(0x3c1657),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1658): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1658),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x165b),16);s->ip=target;return; }
case UINT32_C(0x3c165b): { /* add sp, 4 */ tick(s,UINT32_C(0x3c165b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c165e): { /* push 0xb */ tick(s,UINT32_C(0x3c165e),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x3c1660): { /* push cs */ tick(s,UINT32_C(0x3c1660),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1661): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1661),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1664),16);s->ip=target;return; }
case UINT32_C(0x3c1664): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1664),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1667): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c1667),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c166a): { /* les bx, ptr es:[bx + 0xe] */ tick(s,UINT32_C(0x3c166a),4); uint32_t a=(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c166e): { /* mov word ptr [bp - 0x22], bx */ tick(s,UINT32_C(0x3c166e),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1671): { /* mov word ptr [bp - 0x20], es */ tick(s,UINT32_C(0x3c1671),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3c1674): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x3c1674),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1677): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3c1677),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c167b): { /* mov word ptr [bp - 0x60], ax */ tick(s,UINT32_C(0x3c167b),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c167e): { /* mov word ptr [bp - 0x5e], dx */ tick(s,UINT32_C(0x3c167e),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1681): { /* mov es, word ptr [0x6f10] */ tick(s,UINT32_C(0x3c1681),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f10))&65535u)),16)); }
case UINT32_C(0x3c1685): { /* mov word ptr es:[0x2ab0], ax */ tick(s,UINT32_C(0x3c1685),4); wr(s,(sb(s,0)+((UINT32_C(0x2ab0))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1689): { /* mov word ptr es:[0x2ab2], dx */ tick(s,UINT32_C(0x3c1689),5); wr(s,(sb(s,0)+((UINT32_C(0x2ab2))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c168e): { /* push -0x1e */ tick(s,UINT32_C(0x3c168e),2); push(s,UINT32_C(0xffffffe2),16); }
case UINT32_C(0x3c1690): { /* push cs */ tick(s,UINT32_C(0x3c1690),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1691): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1691),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1694),16);s->ip=target;return; }
case UINT32_C(0x3c1694): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1694),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1697): { /* push -0x32 */ tick(s,UINT32_C(0x3c1697),2); push(s,UINT32_C(0xffffffce),16); }
case UINT32_C(0x3c1699): { /* push cs */ tick(s,UINT32_C(0x3c1699),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c169a): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c169a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x169d),16);s->ip=target;return; }
case UINT32_C(0x3c169d): { /* add sp, 2 */ tick(s,UINT32_C(0x3c169d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c16a0): { /* push word ptr [0x7336] */ tick(s,UINT32_C(0x3c16a0),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),16); }
case UINT32_C(0x3c16a4): { /* push word ptr [0x7334] */ tick(s,UINT32_C(0x3c16a4),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),16); }
case UINT32_C(0x3c16a8): { /* push cs */ tick(s,UINT32_C(0x3c16a8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c16a9): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c16a9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x16ac),16);s->ip=target;return; }
case UINT32_C(0x3c16ac): { /* add sp, 4 */ tick(s,UINT32_C(0x3c16ac),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c16af): { /* push -0x34 */ tick(s,UINT32_C(0x3c16af),2); push(s,UINT32_C(0xffffffcc),16); }
case UINT32_C(0x3c16b1): { /* push cs */ tick(s,UINT32_C(0x3c16b1),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c16b2): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c16b2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x16b5),16);s->ip=target;return; }
case UINT32_C(0x3c16b5): { /* add sp, 2 */ tick(s,UINT32_C(0x3c16b5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c16b8): { /* mov es, word ptr [0x6f10] */ tick(s,UINT32_C(0x3c16b8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f10))&65535u)),16)); }
case UINT32_C(0x3c16bc): { /* les bx, ptr es:[0x2ab0] */ tick(s,UINT32_C(0x3c16bc),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2ab0))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c16c1): { /* push 0 */ tick(s,UINT32_C(0x3c16c1),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c16c3): { /* push word ptr es:[bx + 0x14] */ tick(s,UINT32_C(0x3c16c3),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c16c7): { /* push cs */ tick(s,UINT32_C(0x3c16c7),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c16c8): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c16c8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x16cb),16);s->ip=target;return; }
case UINT32_C(0x3c16cb): { /* add sp, 4 */ tick(s,UINT32_C(0x3c16cb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c16ce): { /* mov es, word ptr [0x6f10] */ tick(s,UINT32_C(0x3c16ce),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f10))&65535u)),16)); }
case UINT32_C(0x3c16d2): { /* les bx, ptr es:[0x2ab0] */ tick(s,UINT32_C(0x3c16d2),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2ab0))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c16d7): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c16d7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c16db): { /* mov dx, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c16db),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c16df): { /* les bx, ptr [bp - 0x22] */ tick(s,UINT32_C(0x3c16df),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c16e2): { /* add ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c16e2),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c16e6): { /* adc dx, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c16e6),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c16ea): { /* push dx */ tick(s,UINT32_C(0x3c16ea),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c16eb): { /* push ax */ tick(s,UINT32_C(0x3c16eb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c16ec): { /* push cs */ tick(s,UINT32_C(0x3c16ec),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c16ed): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c16ed),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x16f0),16);s->ip=target;return; }
case UINT32_C(0x3c16f0): { /* add sp, 4 */ tick(s,UINT32_C(0x3c16f0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c16f3): { /* push -0x5b */ tick(s,UINT32_C(0x3c16f3),2); push(s,UINT32_C(0xffffffa5),16); }
case UINT32_C(0x3c16f5): { /* push cs */ tick(s,UINT32_C(0x3c16f5),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c16f6): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c16f6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x16f9),16);s->ip=target;return; }
case UINT32_C(0x3c16f9): { /* add sp, 2 */ tick(s,UINT32_C(0x3c16f9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c16fc): { /* jmp 0x3c1cae */ tick(s,UINT32_C(0x3c16fc),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1cae))&65535u));return; }
case UINT32_C(0x3c16ff): { /* nop  */ tick(s,UINT32_C(0x3c16ff),1);  }
case UINT32_C(0x3c1700): { /* push -0x10 */ tick(s,UINT32_C(0x3c1700),2); push(s,UINT32_C(0xfffffff0),16); }
case UINT32_C(0x3c1702): { /* push cs */ tick(s,UINT32_C(0x3c1702),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1703): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1703),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1706),16);s->ip=target;return; }
case UINT32_C(0x3c1706): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1706),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1709): { /* add word ptr [0x7334], 1 */ tick(s,UINT32_C(0x3c1709),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),v,16); }
case UINT32_C(0x3c170e): { /* adc word ptr [0x7336], 0 */ tick(s,UINT32_C(0x3c170e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),v,16); }
case UINT32_C(0x3c1713): { /* push word ptr [0x7336] */ tick(s,UINT32_C(0x3c1713),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),16); }
case UINT32_C(0x3c1717): { /* push word ptr [0x7334] */ tick(s,UINT32_C(0x3c1717),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),16); }
case UINT32_C(0x3c171b): { /* push cs */ tick(s,UINT32_C(0x3c171b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c171c): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c171c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x171f),16);s->ip=target;return; }
case UINT32_C(0x3c171f): { /* add sp, 4 */ tick(s,UINT32_C(0x3c171f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1722): { /* mov ax, word ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c1722),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1725): { /* mov dx, word ptr [bp - 0x5a] */ tick(s,UINT32_C(0x3c1725),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1728): { /* add ax, 0x12 */ tick(s,UINT32_C(0x3c1728),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x12),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c172b): { /* push dx */ tick(s,UINT32_C(0x3c172b),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c172c): { /* push ax */ tick(s,UINT32_C(0x3c172c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c172d): { /* push cs */ tick(s,UINT32_C(0x3c172d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c172e): { /* call 0x3c0182 */ tick(s,UINT32_C(0x3c172e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0182))&65535u));push(s,UINT32_C(0x1731),16);s->ip=target;return; }
case UINT32_C(0x3c1731): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1731),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1734): { /* push -0xf */ tick(s,UINT32_C(0x3c1734),2); push(s,UINT32_C(0xfffffff1),16); }
case UINT32_C(0x3c1736): { /* push cs */ tick(s,UINT32_C(0x3c1736),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1737): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1737),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x173a),16);s->ip=target;return; }
case UINT32_C(0x3c173a): { /* add sp, 2 */ tick(s,UINT32_C(0x3c173a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c173d): { /* push -0x32 */ tick(s,UINT32_C(0x3c173d),2); push(s,UINT32_C(0xffffffce),16); }
case UINT32_C(0x3c173f): { /* push cs */ tick(s,UINT32_C(0x3c173f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1740): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1740),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1743),16);s->ip=target;return; }
case UINT32_C(0x3c1743): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1743),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1746): { /* push word ptr [0x7336] */ tick(s,UINT32_C(0x3c1746),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),16); }
case UINT32_C(0x3c174a): { /* push word ptr [0x7334] */ tick(s,UINT32_C(0x3c174a),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),16); }
case UINT32_C(0x3c174e): { /* push cs */ tick(s,UINT32_C(0x3c174e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c174f): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c174f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1752),16);s->ip=target;return; }
case UINT32_C(0x3c1752): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1752),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1755): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c1755),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1758): { /* mov ax, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c1758),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c175c): { /* cdq  */ tick(s,UINT32_C(0x3c175c),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c175d): { /* push dx */ tick(s,UINT32_C(0x3c175d),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c175e): { /* push ax */ tick(s,UINT32_C(0x3c175e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c175f): { /* push cs */ tick(s,UINT32_C(0x3c175f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1760): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1760),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1763),16);s->ip=target;return; }
case UINT32_C(0x3c1763): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1763),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1766): { /* push 1 */ tick(s,UINT32_C(0x3c1766),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x3c1768): { /* push cs */ tick(s,UINT32_C(0x3c1768),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1769): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1769),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x176c),16);s->ip=target;return; }
case UINT32_C(0x3c176c): { /* add sp, 2 */ tick(s,UINT32_C(0x3c176c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c176f): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c176f),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1772): { /* push word ptr es:[bx + 0xc] */ tick(s,UINT32_C(0x3c1772),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1776): { /* push word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c1776),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c177a): { /* push cs */ tick(s,UINT32_C(0x3c177a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c177b): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c177b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x177e),16);s->ip=target;return; }
case UINT32_C(0x3c177e): { /* add sp, 4 */ tick(s,UINT32_C(0x3c177e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1781): { /* jmp 0x3c1cae */ tick(s,UINT32_C(0x3c1781),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1cae))&65535u));return; }
case UINT32_C(0x3c1784): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c1784),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1787): { /* mov ax, word ptr es:[bx + 0xe] */ tick(s,UINT32_C(0x3c1787),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c178b): { /* mov dx, word ptr es:[bx + 0x10] */ tick(s,UINT32_C(0x3c178b),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c178f): { /* mov word ptr [bp - 0x60], ax */ tick(s,UINT32_C(0x3c178f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1792): { /* mov word ptr [bp - 0x5e], dx */ tick(s,UINT32_C(0x3c1792),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1795): { /* mov word ptr [bp - 0x22], ax */ tick(s,UINT32_C(0x3c1795),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1798): { /* mov word ptr [bp - 0x20], dx */ tick(s,UINT32_C(0x3c1798),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c179b): { /* mov ax, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c179b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c179f): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3c179f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c17a2): { /* or ax, ax */ tick(s,UINT32_C(0x3c17a2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c17a4): { /* jl 0x3c17aa */ tick(s,UINT32_C(0x3c17a4),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3c17aa))&65535u));return;} }
case UINT32_C(0x3c17a6): { /* cdq  */ tick(s,UINT32_C(0x3c17a6),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c17a7): { /* jmp 0x3c17ba */ if(rd(s,UINT32_C(0x3c17a7),16)==0x9090){record_tick(s,UINT32_C(0x3c17a7));record_tick(s,UINT32_C(0x3c17a8));s->ip=UINT32_C(0x3c17a9);return;}tick(s,UINT32_C(0x3c17a7),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c17ba))&65535u));return; }
case UINT32_C(0x3c17a9): { /* nop  */ tick(s,UINT32_C(0x3c17a9),1);  }
case UINT32_C(0x3c17aa): { /* les bx, ptr [bp - 0x22] */ tick(s,UINT32_C(0x3c17aa),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c17ad): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x3c17ad),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c17b0): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3c17b0),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c17b4): { /* add ax, word ptr [bp - 0x52] */ tick(s,UINT32_C(0x3c17b4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffae) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c17b7): { /* adc dx, word ptr [bp - 0x50] */ tick(s,UINT32_C(0x3c17b7),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffb0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c17ba): { /* mov word ptr [bp - 0x26], ax */ tick(s,UINT32_C(0x3c17ba),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c17bd): { /* mov word ptr [bp - 0x24], dx */ tick(s,UINT32_C(0x3c17bd),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c17c0): { /* push -0xf */ tick(s,UINT32_C(0x3c17c0),2); push(s,UINT32_C(0xfffffff1),16); }
case UINT32_C(0x3c17c2): { /* push cs */ tick(s,UINT32_C(0x3c17c2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c17c3): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c17c3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x17c6),16);s->ip=target;return; }
case UINT32_C(0x3c17c6): { /* add sp, 2 */ tick(s,UINT32_C(0x3c17c6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c17c9): { /* push -0x32 */ tick(s,UINT32_C(0x3c17c9),2); push(s,UINT32_C(0xffffffce),16); }
case UINT32_C(0x3c17cb): { /* push cs */ tick(s,UINT32_C(0x3c17cb),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c17cc): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c17cc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x17cf),16);s->ip=target;return; }
case UINT32_C(0x3c17cf): { /* add sp, 2 */ tick(s,UINT32_C(0x3c17cf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c17d2): { /* push word ptr [bp - 0x24] */ tick(s,UINT32_C(0x3c17d2),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c17d5): { /* push word ptr [bp - 0x26] */ tick(s,UINT32_C(0x3c17d5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c17d8): { /* push cs */ tick(s,UINT32_C(0x3c17d8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c17d9): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c17d9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x17dc),16);s->ip=target;return; }
case UINT32_C(0x3c17dc): { /* add sp, 4 */ tick(s,UINT32_C(0x3c17dc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c17df): { /* push 0 */ tick(s,UINT32_C(0x3c17df),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c17e1): { /* push 0 */ tick(s,UINT32_C(0x3c17e1),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c17e3): { /* push cs */ tick(s,UINT32_C(0x3c17e3),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c17e4): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c17e4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x17e7),16);s->ip=target;return; }
case UINT32_C(0x3c17e7): { /* add sp, 4 */ tick(s,UINT32_C(0x3c17e7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c17ea): { /* push 9 */ tick(s,UINT32_C(0x3c17ea),2); push(s,UINT32_C(0x9),16); }
case UINT32_C(0x3c17ec): { /* push cs */ tick(s,UINT32_C(0x3c17ec),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c17ed): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c17ed),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x17f0),16);s->ip=target;return; }
case UINT32_C(0x3c17f0): { /* add sp, 2 */ tick(s,UINT32_C(0x3c17f0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c17f3): { /* push cs */ tick(s,UINT32_C(0x3c17f3),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c17f4): { /* call 0x3c42fe */ tick(s,UINT32_C(0x3c17f4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c42fe))&65535u));push(s,UINT32_C(0x17f7),16);s->ip=target;return; }
case UINT32_C(0x3c17f7): { /* mov word ptr [bp - 0x26], ax */ tick(s,UINT32_C(0x3c17f7),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c17fa): { /* mov word ptr [bp - 0x24], dx */ tick(s,UINT32_C(0x3c17fa),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c17fd): { /* mov es, word ptr [0x6f0c] */ tick(s,UINT32_C(0x3c17fd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f0c))&65535u)),16)); }
case UINT32_C(0x3c1801): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x3c1801),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c1807): { /* je 0x3c183c */ tick(s,UINT32_C(0x3c1807),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c183c))&65535u));return;} }
case UINT32_C(0x3c1809): { /* les bx, ptr [bp - 0x22] */ tick(s,UINT32_C(0x3c1809),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c180c): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c180c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1810): { /* mov dx, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c1810),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1814): { /* mov word ptr [bp - 0x6a], ax */ tick(s,UINT32_C(0x3c1814),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff96) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1817): { /* mov word ptr [bp - 0x68], dx */ tick(s,UINT32_C(0x3c1817),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff98) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c181a): { /* mov word ptr [bp - 0x2c2], ax */ tick(s,UINT32_C(0x3c181a),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd3e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c181e): { /* mov word ptr [bp - 0x2c0], dx */ tick(s,UINT32_C(0x3c181e),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd40) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1822): { /* mov es, dx */ tick(s,UINT32_C(0x3c1822),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c1824): { /* mov bx, ax */ tick(s,UINT32_C(0x3c1824),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1826): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c1826),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c182a): { /* mov dx, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c182a),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c182e): { /* sub ax, word ptr [bp - 0x26] */ tick(s,UINT32_C(0x3c182e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1831): { /* sbb dx, word ptr [bp - 0x24] */ tick(s,UINT32_C(0x3c1831),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1834): { /* mov word ptr [bp - 0x26], ax */ tick(s,UINT32_C(0x3c1834),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1837): { /* mov word ptr [bp - 0x24], dx */ tick(s,UINT32_C(0x3c1837),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c183a): { /* jmp 0x3c1853 */ if(rd(s,UINT32_C(0x3c183a),16)==0x9090){record_tick(s,UINT32_C(0x3c183a));record_tick(s,UINT32_C(0x3c183b));s->ip=UINT32_C(0x3c183c);return;}tick(s,UINT32_C(0x3c183a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c1853))&65535u));return; }
case UINT32_C(0x3c183c): { /* les bx, ptr [bp - 0x22] */ tick(s,UINT32_C(0x3c183c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c183f): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c183f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1843): { /* mov dx, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c1843),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1847): { /* sub ax, word ptr [bp - 0x26] */ tick(s,UINT32_C(0x3c1847),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c184a): { /* sbb dx, word ptr [bp - 0x24] */ tick(s,UINT32_C(0x3c184a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c184d): { /* mov word ptr [bp - 0x26], ax */ tick(s,UINT32_C(0x3c184d),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1850): { /* mov word ptr [bp - 0x24], dx */ tick(s,UINT32_C(0x3c1850),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1853): { /* push dx */ tick(s,UINT32_C(0x3c1853),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1854): { /* push ax */ tick(s,UINT32_C(0x3c1854),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1855): { /* push cs */ tick(s,UINT32_C(0x3c1855),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1856): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1856),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1859),16);s->ip=target;return; }
case UINT32_C(0x3c1859): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1859),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c185c): { /* jmp 0x3c1cae */ tick(s,UINT32_C(0x3c185c),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1cae))&65535u));return; }
case UINT32_C(0x3c185f): { /* nop  */ tick(s,UINT32_C(0x3c185f),1);  }
case UINT32_C(0x3c1860): { /* push -0x10 */ tick(s,UINT32_C(0x3c1860),2); push(s,UINT32_C(0xfffffff0),16); }
case UINT32_C(0x3c1862): { /* push cs */ tick(s,UINT32_C(0x3c1862),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1863): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1863),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1866),16);s->ip=target;return; }
case UINT32_C(0x3c1866): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1866),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1869): { /* add word ptr [0x7334], 1 */ tick(s,UINT32_C(0x3c1869),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),v,16); }
case UINT32_C(0x3c186e): { /* adc word ptr [0x7336], 0 */ tick(s,UINT32_C(0x3c186e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),v,16); }
case UINT32_C(0x3c1873): { /* push word ptr [0x7336] */ tick(s,UINT32_C(0x3c1873),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),16); }
case UINT32_C(0x3c1877): { /* push word ptr [0x7334] */ tick(s,UINT32_C(0x3c1877),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),16); }
case UINT32_C(0x3c187b): { /* push cs */ tick(s,UINT32_C(0x3c187b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c187c): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c187c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x187f),16);s->ip=target;return; }
case UINT32_C(0x3c187f): { /* add sp, 4 */ tick(s,UINT32_C(0x3c187f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1882): { /* mov ax, word ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c1882),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1885): { /* mov dx, word ptr [bp - 0x5a] */ tick(s,UINT32_C(0x3c1885),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1888): { /* add ax, 0x12 */ tick(s,UINT32_C(0x3c1888),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x12),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c188b): { /* push dx */ tick(s,UINT32_C(0x3c188b),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c188c): { /* push ax */ tick(s,UINT32_C(0x3c188c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c188d): { /* push cs */ tick(s,UINT32_C(0x3c188d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c188e): { /* call 0x3c0182 */ tick(s,UINT32_C(0x3c188e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0182))&65535u));push(s,UINT32_C(0x1891),16);s->ip=target;return; }
case UINT32_C(0x3c1891): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1891),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1894): { /* push -0xf */ tick(s,UINT32_C(0x3c1894),2); push(s,UINT32_C(0xfffffff1),16); }
case UINT32_C(0x3c1896): { /* push cs */ tick(s,UINT32_C(0x3c1896),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1897): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1897),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x189a),16);s->ip=target;return; }
case UINT32_C(0x3c189a): { /* add sp, 2 */ tick(s,UINT32_C(0x3c189a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c189d): { /* push -0x32 */ tick(s,UINT32_C(0x3c189d),2); push(s,UINT32_C(0xffffffce),16); }
case UINT32_C(0x3c189f): { /* push cs */ tick(s,UINT32_C(0x3c189f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c18a0): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c18a0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x18a3),16);s->ip=target;return; }
case UINT32_C(0x3c18a3): { /* add sp, 2 */ tick(s,UINT32_C(0x3c18a3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c18a6): { /* push word ptr [0x7336] */ tick(s,UINT32_C(0x3c18a6),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),16); }
case UINT32_C(0x3c18aa): { /* push word ptr [0x7334] */ tick(s,UINT32_C(0x3c18aa),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),16); }
case UINT32_C(0x3c18ae): { /* push cs */ tick(s,UINT32_C(0x3c18ae),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c18af): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c18af),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x18b2),16);s->ip=target;return; }
case UINT32_C(0x3c18b2): { /* add sp, 4 */ tick(s,UINT32_C(0x3c18b2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c18b5): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c18b5),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c18b8): { /* mov ax, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c18b8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c18bc): { /* cdq  */ tick(s,UINT32_C(0x3c18bc),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c18bd): { /* push dx */ tick(s,UINT32_C(0x3c18bd),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c18be): { /* push ax */ tick(s,UINT32_C(0x3c18be),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c18bf): { /* push cs */ tick(s,UINT32_C(0x3c18bf),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c18c0): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c18c0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x18c3),16);s->ip=target;return; }
case UINT32_C(0x3c18c3): { /* add sp, 4 */ tick(s,UINT32_C(0x3c18c3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c18c6): { /* cmp word ptr [bp - 0x54], 0xa */ tick(s,UINT32_C(0x3c18c6),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffac) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c18ca): { /* jne 0x3c18d8 */ tick(s,UINT32_C(0x3c18ca),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c18d8))&65535u));return;} }
case UINT32_C(0x3c18cc): { /* push 2 */ tick(s,UINT32_C(0x3c18cc),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x3c18ce): { /* push cs */ tick(s,UINT32_C(0x3c18ce),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c18cf): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c18cf),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x18d2),16);s->ip=target;return; }
case UINT32_C(0x3c18d2): { /* add sp, 2 */ tick(s,UINT32_C(0x3c18d2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c18d5): { /* jmp 0x3c18e1 */ if(rd(s,UINT32_C(0x3c18d5),16)==0x9090){record_tick(s,UINT32_C(0x3c18d5));record_tick(s,UINT32_C(0x3c18d6));s->ip=UINT32_C(0x3c18d7);return;}tick(s,UINT32_C(0x3c18d5),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c18e1))&65535u));return; }
case UINT32_C(0x3c18d7): { /* nop  */ tick(s,UINT32_C(0x3c18d7),1);  }
case UINT32_C(0x3c18d8): { /* push 0xa */ tick(s,UINT32_C(0x3c18d8),2); push(s,UINT32_C(0xa),16); }
case UINT32_C(0x3c18da): { /* push cs */ tick(s,UINT32_C(0x3c18da),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c18db): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c18db),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x18de),16);s->ip=target;return; }
case UINT32_C(0x3c18de): { /* add sp, 2 */ tick(s,UINT32_C(0x3c18de),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c18e1): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c18e1),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c18e4): { /* mov ax, word ptr es:[bx + 0xe] */ tick(s,UINT32_C(0x3c18e4),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c18e8): { /* mov dx, word ptr es:[bx + 0x10] */ tick(s,UINT32_C(0x3c18e8),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c18ec): { /* mov word ptr [bp - 0x26], ax */ tick(s,UINT32_C(0x3c18ec),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c18ef): { /* mov word ptr [bp - 0x24], dx */ tick(s,UINT32_C(0x3c18ef),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c18f2): { /* push dx */ tick(s,UINT32_C(0x3c18f2),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c18f3): { /* push ax */ tick(s,UINT32_C(0x3c18f3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c18f4): { /* push cs */ tick(s,UINT32_C(0x3c18f4),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c18f5): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c18f5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x18f8),16);s->ip=target;return; }
case UINT32_C(0x3c18f8): { /* add sp, 4 */ tick(s,UINT32_C(0x3c18f8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c18fb): { /* cmp word ptr [bp - 0x54], 9 */ tick(s,UINT32_C(0x3c18fb),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffac) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c18ff): { /* jne 0x3c1913 */ tick(s,UINT32_C(0x3c18ff),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c1913))&65535u));return;} }
case UINT32_C(0x3c1901): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c1901),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1904): { /* push word ptr es:[bx + 0xc] */ tick(s,UINT32_C(0x3c1904),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1908): { /* push word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c1908),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c190c): { /* push cs */ tick(s,UINT32_C(0x3c190c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c190d): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c190d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1910),16);s->ip=target;return; }
case UINT32_C(0x3c1910): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1910),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1913): { /* jmp 0x3c1cae */ tick(s,UINT32_C(0x3c1913),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1cae))&65535u));return; }
case UINT32_C(0x3c1916): { /* push -0x10 */ tick(s,UINT32_C(0x3c1916),2); push(s,UINT32_C(0xfffffff0),16); }
case UINT32_C(0x3c1918): { /* push cs */ tick(s,UINT32_C(0x3c1918),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1919): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1919),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x191c),16);s->ip=target;return; }
case UINT32_C(0x3c191c): { /* add sp, 2 */ tick(s,UINT32_C(0x3c191c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c191f): { /* add word ptr [0x7334], 1 */ tick(s,UINT32_C(0x3c191f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),v,16); }
case UINT32_C(0x3c1924): { /* adc word ptr [0x7336], 0 */ tick(s,UINT32_C(0x3c1924),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),v,16); }
case UINT32_C(0x3c1929): { /* push word ptr [0x7336] */ tick(s,UINT32_C(0x3c1929),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),16); }
case UINT32_C(0x3c192d): { /* push word ptr [0x7334] */ tick(s,UINT32_C(0x3c192d),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),16); }
case UINT32_C(0x3c1931): { /* push cs */ tick(s,UINT32_C(0x3c1931),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1932): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1932),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1935),16);s->ip=target;return; }
case UINT32_C(0x3c1935): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1935),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1938): { /* mov ax, word ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c1938),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c193b): { /* mov dx, word ptr [bp - 0x5a] */ tick(s,UINT32_C(0x3c193b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c193e): { /* add ax, 0x12 */ tick(s,UINT32_C(0x3c193e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x12),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1941): { /* push dx */ tick(s,UINT32_C(0x3c1941),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1942): { /* push ax */ tick(s,UINT32_C(0x3c1942),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1943): { /* push cs */ tick(s,UINT32_C(0x3c1943),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1944): { /* call 0x3c0182 */ tick(s,UINT32_C(0x3c1944),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0182))&65535u));push(s,UINT32_C(0x1947),16);s->ip=target;return; }
case UINT32_C(0x3c1947): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1947),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c194a): { /* push -0xf */ tick(s,UINT32_C(0x3c194a),2); push(s,UINT32_C(0xfffffff1),16); }
case UINT32_C(0x3c194c): { /* push cs */ tick(s,UINT32_C(0x3c194c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c194d): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c194d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1950),16);s->ip=target;return; }
case UINT32_C(0x3c1950): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1950),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1953): { /* push -0x32 */ tick(s,UINT32_C(0x3c1953),2); push(s,UINT32_C(0xffffffce),16); }
case UINT32_C(0x3c1955): { /* push cs */ tick(s,UINT32_C(0x3c1955),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1956): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1956),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1959),16);s->ip=target;return; }
case UINT32_C(0x3c1959): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1959),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c195c): { /* push word ptr [0x7336] */ tick(s,UINT32_C(0x3c195c),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),16); }
case UINT32_C(0x3c1960): { /* push word ptr [0x7334] */ tick(s,UINT32_C(0x3c1960),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),16); }
case UINT32_C(0x3c1964): { /* push cs */ tick(s,UINT32_C(0x3c1964),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1965): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1965),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1968),16);s->ip=target;return; }
case UINT32_C(0x3c1968): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1968),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c196b): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c196b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c196e): { /* mov ax, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c196e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1972): { /* cdq  */ tick(s,UINT32_C(0x3c1972),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1973): { /* push dx */ tick(s,UINT32_C(0x3c1973),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1974): { /* push ax */ tick(s,UINT32_C(0x3c1974),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1975): { /* push cs */ tick(s,UINT32_C(0x3c1975),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1976): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1976),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1979),16);s->ip=target;return; }
case UINT32_C(0x3c1979): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1979),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c197c): { /* push 4 */ tick(s,UINT32_C(0x3c197c),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x3c197e): { /* push cs */ tick(s,UINT32_C(0x3c197e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c197f): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c197f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1982),16);s->ip=target;return; }
case UINT32_C(0x3c1982): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1982),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1985): { /* jmp 0x3c1cae */ tick(s,UINT32_C(0x3c1985),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1cae))&65535u));return; }
case UINT32_C(0x3c1988): { /* push -0x10 */ tick(s,UINT32_C(0x3c1988),2); push(s,UINT32_C(0xfffffff0),16); }
case UINT32_C(0x3c198a): { /* push cs */ tick(s,UINT32_C(0x3c198a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c198b): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c198b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x198e),16);s->ip=target;return; }
case UINT32_C(0x3c198e): { /* add sp, 2 */ tick(s,UINT32_C(0x3c198e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1991): { /* add word ptr [0x7334], 1 */ tick(s,UINT32_C(0x3c1991),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),v,16); }
case UINT32_C(0x3c1996): { /* adc word ptr [0x7336], 0 */ tick(s,UINT32_C(0x3c1996),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),v,16); }
case UINT32_C(0x3c199b): { /* push word ptr [0x7336] */ tick(s,UINT32_C(0x3c199b),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),16); }
case UINT32_C(0x3c199f): { /* push word ptr [0x7334] */ tick(s,UINT32_C(0x3c199f),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),16); }
case UINT32_C(0x3c19a3): { /* push cs */ tick(s,UINT32_C(0x3c19a3),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c19a4): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c19a4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x19a7),16);s->ip=target;return; }
case UINT32_C(0x3c19a7): { /* add sp, 4 */ tick(s,UINT32_C(0x3c19a7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c19aa): { /* mov ax, word ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c19aa),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c19ad): { /* mov dx, word ptr [bp - 0x5a] */ tick(s,UINT32_C(0x3c19ad),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c19b0): { /* add ax, 0x12 */ tick(s,UINT32_C(0x3c19b0),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x12),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c19b3): { /* push dx */ tick(s,UINT32_C(0x3c19b3),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c19b4): { /* push ax */ tick(s,UINT32_C(0x3c19b4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c19b5): { /* push cs */ tick(s,UINT32_C(0x3c19b5),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c19b6): { /* call 0x3c0182 */ tick(s,UINT32_C(0x3c19b6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0182))&65535u));push(s,UINT32_C(0x19b9),16);s->ip=target;return; }
case UINT32_C(0x3c19b9): { /* add sp, 4 */ tick(s,UINT32_C(0x3c19b9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c19bc): { /* push -0xf */ tick(s,UINT32_C(0x3c19bc),2); push(s,UINT32_C(0xfffffff1),16); }
case UINT32_C(0x3c19be): { /* push cs */ tick(s,UINT32_C(0x3c19be),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c19bf): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c19bf),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x19c2),16);s->ip=target;return; }
case UINT32_C(0x3c19c2): { /* add sp, 2 */ tick(s,UINT32_C(0x3c19c2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c19c5): { /* push -0x32 */ tick(s,UINT32_C(0x3c19c5),2); push(s,UINT32_C(0xffffffce),16); }
case UINT32_C(0x3c19c7): { /* push cs */ tick(s,UINT32_C(0x3c19c7),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c19c8): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c19c8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x19cb),16);s->ip=target;return; }
case UINT32_C(0x3c19cb): { /* add sp, 2 */ tick(s,UINT32_C(0x3c19cb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c19ce): { /* push word ptr [0x7336] */ tick(s,UINT32_C(0x3c19ce),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),16); }
case UINT32_C(0x3c19d2): { /* push word ptr [0x7334] */ tick(s,UINT32_C(0x3c19d2),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),16); }
case UINT32_C(0x3c19d6): { /* push cs */ tick(s,UINT32_C(0x3c19d6),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c19d7): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c19d7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x19da),16);s->ip=target;return; }
case UINT32_C(0x3c19da): { /* add sp, 4 */ tick(s,UINT32_C(0x3c19da),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c19dd): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c19dd),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c19e0): { /* mov ax, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c19e0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c19e4): { /* cdq  */ tick(s,UINT32_C(0x3c19e4),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c19e5): { /* push dx */ tick(s,UINT32_C(0x3c19e5),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c19e6): { /* push ax */ tick(s,UINT32_C(0x3c19e6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c19e7): { /* push cs */ tick(s,UINT32_C(0x3c19e7),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c19e8): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c19e8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x19eb),16);s->ip=target;return; }
case UINT32_C(0x3c19eb): { /* add sp, 4 */ tick(s,UINT32_C(0x3c19eb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c19ee): { /* push 5 */ tick(s,UINT32_C(0x3c19ee),2); push(s,UINT32_C(0x5),16); }
case UINT32_C(0x3c19f0): { /* push cs */ tick(s,UINT32_C(0x3c19f0),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c19f1): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c19f1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x19f4),16);s->ip=target;return; }
case UINT32_C(0x3c19f4): { /* add sp, 2 */ tick(s,UINT32_C(0x3c19f4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c19f7): { /* jmp 0x3c1cae */ tick(s,UINT32_C(0x3c19f7),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1cae))&65535u));return; }
case UINT32_C(0x3c19fa): { /* push -0x10 */ tick(s,UINT32_C(0x3c19fa),2); push(s,UINT32_C(0xfffffff0),16); }
case UINT32_C(0x3c19fc): { /* push cs */ tick(s,UINT32_C(0x3c19fc),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c19fd): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c19fd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1a00),16);s->ip=target;return; }
case UINT32_C(0x3c1a00): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1a00),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1a03): { /* add word ptr [0x7334], 1 */ tick(s,UINT32_C(0x3c1a03),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),v,16); }
case UINT32_C(0x3c1a08): { /* adc word ptr [0x7336], 0 */ tick(s,UINT32_C(0x3c1a08),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),v,16); }
case UINT32_C(0x3c1a0d): { /* push word ptr [0x7336] */ tick(s,UINT32_C(0x3c1a0d),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),16); }
case UINT32_C(0x3c1a11): { /* push word ptr [0x7334] */ tick(s,UINT32_C(0x3c1a11),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),16); }
case UINT32_C(0x3c1a15): { /* push cs */ tick(s,UINT32_C(0x3c1a15),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1a16): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1a16),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1a19),16);s->ip=target;return; }
case UINT32_C(0x3c1a19): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1a19),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1a1c): { /* mov ax, word ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c1a1c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1a1f): { /* mov dx, word ptr [bp - 0x5a] */ tick(s,UINT32_C(0x3c1a1f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1a22): { /* add ax, 0x12 */ tick(s,UINT32_C(0x3c1a22),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x12),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1a25): { /* push dx */ tick(s,UINT32_C(0x3c1a25),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1a26): { /* push ax */ tick(s,UINT32_C(0x3c1a26),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1a27): { /* push cs */ tick(s,UINT32_C(0x3c1a27),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1a28): { /* call 0x3c0182 */ tick(s,UINT32_C(0x3c1a28),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0182))&65535u));push(s,UINT32_C(0x1a2b),16);s->ip=target;return; }
case UINT32_C(0x3c1a2b): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1a2b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1a2e): { /* push -0xf */ tick(s,UINT32_C(0x3c1a2e),2); push(s,UINT32_C(0xfffffff1),16); }
case UINT32_C(0x3c1a30): { /* push cs */ tick(s,UINT32_C(0x3c1a30),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1a31): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1a31),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1a34),16);s->ip=target;return; }
case UINT32_C(0x3c1a34): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1a34),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1a37): { /* push -0x32 */ tick(s,UINT32_C(0x3c1a37),2); push(s,UINT32_C(0xffffffce),16); }
case UINT32_C(0x3c1a39): { /* push cs */ tick(s,UINT32_C(0x3c1a39),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1a3a): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1a3a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1a3d),16);s->ip=target;return; }
case UINT32_C(0x3c1a3d): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1a3d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1a40): { /* push word ptr [0x7336] */ tick(s,UINT32_C(0x3c1a40),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),16); }
case UINT32_C(0x3c1a44): { /* push word ptr [0x7334] */ tick(s,UINT32_C(0x3c1a44),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),16); }
case UINT32_C(0x3c1a48): { /* push cs */ tick(s,UINT32_C(0x3c1a48),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1a49): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1a49),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1a4c),16);s->ip=target;return; }
case UINT32_C(0x3c1a4c): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1a4c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1a4f): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c1a4f),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1a52): { /* mov ax, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c1a52),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1a56): { /* cdq  */ tick(s,UINT32_C(0x3c1a56),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1a57): { /* push dx */ tick(s,UINT32_C(0x3c1a57),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1a58): { /* push ax */ tick(s,UINT32_C(0x3c1a58),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1a59): { /* push cs */ tick(s,UINT32_C(0x3c1a59),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1a5a): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1a5a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1a5d),16);s->ip=target;return; }
case UINT32_C(0x3c1a5d): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1a5d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1a60): { /* push 0x10 */ tick(s,UINT32_C(0x3c1a60),2); push(s,UINT32_C(0x10),16); }
case UINT32_C(0x3c1a62): { /* push cs */ tick(s,UINT32_C(0x3c1a62),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1a63): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1a63),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1a66),16);s->ip=target;return; }
case UINT32_C(0x3c1a66): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1a66),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1a69): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c1a69),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1a6c): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c1a6c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1a70): { /* cdq  */ tick(s,UINT32_C(0x3c1a70),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1a71): { /* push dx */ tick(s,UINT32_C(0x3c1a71),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1a72): { /* push ax */ tick(s,UINT32_C(0x3c1a72),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1a73): { /* push cs */ tick(s,UINT32_C(0x3c1a73),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1a74): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1a74),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1a77),16);s->ip=target;return; }
case UINT32_C(0x3c1a77): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1a77),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1a7a): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c1a7a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1a7d): { /* mov ax, word ptr es:[bx + 0xe] */ tick(s,UINT32_C(0x3c1a7d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1a81): { /* mov dx, word ptr es:[bx + 0x10] */ tick(s,UINT32_C(0x3c1a81),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1a85): { /* mov word ptr [bp - 0x2c2], ax */ tick(s,UINT32_C(0x3c1a85),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd3e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1a89): { /* mov word ptr [bp - 0x2c0], dx */ tick(s,UINT32_C(0x3c1a89),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd40) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1a8d): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c1a8d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c1a91): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c1a91),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c1a96): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c1a96),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c1a9b): { /* mov es, dx */ tick(s,UINT32_C(0x3c1a9b),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c1a9d): { /* mov bx, ax */ tick(s,UINT32_C(0x3c1a9d),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1a9f): { /* mov al, byte ptr es:[bx + 9] */ tick(s,UINT32_C(0x3c1a9f),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x9) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c1aa3): { /* cwde  */ tick(s,UINT32_C(0x3c1aa3),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1aa4): { /* push ax */ tick(s,UINT32_C(0x3c1aa4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1aa5): { /* lcall 0x290, 0xfee */ tick(s,UINT32_C(0x3c1aa5),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xfee);push(s,s->seg[CS],16);push(s,UINT32_C(0x1aaa),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c1aaa): { /* add sp, 6 */ tick(s,UINT32_C(0x3c1aaa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1aad): { /* les bx, ptr [bp - 0x2c2] */ tick(s,UINT32_C(0x3c1aad),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffd3e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1ab1): { /* cmp byte ptr es:[bx + 8], 0 */ tick(s,UINT32_C(0x3c1ab1),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c1ab6): { /* je 0x3c1ac8 */ tick(s,UINT32_C(0x3c1ab6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c1ac8))&65535u));return;} }
case UINT32_C(0x3c1ab8): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3c1ab8),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1abc): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x3c1abc),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1abf): { /* push cs */ tick(s,UINT32_C(0x3c1abf),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1ac0): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1ac0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1ac3),16);s->ip=target;return; }
case UINT32_C(0x3c1ac3): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1ac3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1ac6): { /* jmp 0x3c1aec */ if(rd(s,UINT32_C(0x3c1ac6),16)==0x9090){record_tick(s,UINT32_C(0x3c1ac6));record_tick(s,UINT32_C(0x3c1ac7));s->ip=UINT32_C(0x3c1ac8);return;}tick(s,UINT32_C(0x3c1ac6),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c1aec))&65535u));return; }
case UINT32_C(0x3c1ac8): { /* push 0x80 */ tick(s,UINT32_C(0x3c1ac8),3); push(s,UINT32_C(0x80),16); }
case UINT32_C(0x3c1acb): { /* push cs */ tick(s,UINT32_C(0x3c1acb),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1acc): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1acc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1acf),16);s->ip=target;return; }
case UINT32_C(0x3c1acf): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1acf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1ad2): { /* les bx, ptr [bp - 0x2c2] */ tick(s,UINT32_C(0x3c1ad2),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffd3e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1ad6): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x3c1ad6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1ad9): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3c1ad9),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1add): { /* mov word ptr [bp - 0x6a], ax */ tick(s,UINT32_C(0x3c1add),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff96) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1ae0): { /* mov word ptr [bp - 0x68], dx */ tick(s,UINT32_C(0x3c1ae0),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff98) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1ae3): { /* push dx */ tick(s,UINT32_C(0x3c1ae3),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1ae4): { /* push ax */ tick(s,UINT32_C(0x3c1ae4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1ae5): { /* push cs */ tick(s,UINT32_C(0x3c1ae5),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1ae6): { /* call 0x3c0182 */ tick(s,UINT32_C(0x3c1ae6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0182))&65535u));push(s,UINT32_C(0x1ae9),16);s->ip=target;return; }
case UINT32_C(0x3c1ae9): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1ae9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1aec): { /* jmp 0x3c1cae */ tick(s,UINT32_C(0x3c1aec),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1cae))&65535u));return; }
case UINT32_C(0x3c1aef): { /* nop  */ tick(s,UINT32_C(0x3c1aef),1);  }
case UINT32_C(0x3c1af0): { /* push -7 */ tick(s,UINT32_C(0x3c1af0),2); push(s,UINT32_C(0xfffffff9),16); }
case UINT32_C(0x3c1af2): { /* push cs */ tick(s,UINT32_C(0x3c1af2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1af3): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1af3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1af6),16);s->ip=target;return; }
case UINT32_C(0x3c1af6): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1af6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1af9): { /* mov word ptr [bp - 0x16], 2 */ tick(s,UINT32_C(0x3c1af9),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),16); }
case UINT32_C(0x3c1afe): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c1afe),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1b01): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c1b01),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1b05): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3c1b05),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1b08): { /* imul bx, ax, 0x16 */ tick(s,UINT32_C(0x3c1b08),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1b0b): { /* mov es, word ptr [0x6f06] */ tick(s,UINT32_C(0x3c1b0b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f06))&65535u)),16)); }
case UINT32_C(0x3c1b0f): { /* test byte ptr es:[bx + 0x179a], 0x20 */ tick(s,UINT32_C(0x3c1b0f),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x3c1b15): { /* jne 0x3c1b1e */ tick(s,UINT32_C(0x3c1b15),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c1b1e))&65535u));return;} }
case UINT32_C(0x3c1b17): { /* mov word ptr [bp - 0x16], 0 */ tick(s,UINT32_C(0x3c1b17),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3c1b1c): { /* jmp 0x3c1b31 */ if(rd(s,UINT32_C(0x3c1b1c),16)==0x9090){record_tick(s,UINT32_C(0x3c1b1c));record_tick(s,UINT32_C(0x3c1b1d));s->ip=UINT32_C(0x3c1b1e);return;}tick(s,UINT32_C(0x3c1b1c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c1b31))&65535u));return; }
case UINT32_C(0x3c1b1e): { /* imul bx, ax, 0x16 */ tick(s,UINT32_C(0x3c1b1e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1b21): { /* mov al, byte ptr es:[bx + 0x179a] */ tick(s,UINT32_C(0x3c1b21),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c1b26): { /* and al, 6 */ tick(s,UINT32_C(0x3c1b26),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c1b28): { /* cmp al, 2 */ tick(s,UINT32_C(0x3c1b28),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c1b2a): { /* jne 0x3c1b31 */ tick(s,UINT32_C(0x3c1b2a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c1b31))&65535u));return;} }
case UINT32_C(0x3c1b2c): { /* mov word ptr [bp - 0x16], 1 */ tick(s,UINT32_C(0x3c1b2c),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x3c1b31): { /* mov es, word ptr [0x6f0c] */ tick(s,UINT32_C(0x3c1b31),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f0c))&65535u)),16)); }
case UINT32_C(0x3c1b35): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x3c1b35),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c1b3b): { /* je 0x3c1b80 */ tick(s,UINT32_C(0x3c1b3b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c1b80))&65535u));return;} }
case UINT32_C(0x3c1b3d): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c1b3d),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1b40): { /* mov ax, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c1b40),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1b44): { /* mov dx, word ptr es:[bx + 0xc] */ tick(s,UINT32_C(0x3c1b44),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1b48): { /* mov word ptr [bp - 0x6a], ax */ tick(s,UINT32_C(0x3c1b48),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff96) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1b4b): { /* mov word ptr [bp - 0x68], dx */ tick(s,UINT32_C(0x3c1b4b),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff98) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1b4e): { /* mov word ptr [bp - 0x2c2], ax */ tick(s,UINT32_C(0x3c1b4e),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd3e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1b52): { /* mov word ptr [bp - 0x2c0], dx */ tick(s,UINT32_C(0x3c1b52),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd40) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1b56): { /* mov es, dx */ tick(s,UINT32_C(0x3c1b56),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c1b58): { /* mov bx, ax */ tick(s,UINT32_C(0x3c1b58),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1b5a): { /* mov ax, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c1b5a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1b5e): { /* or ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c1b5e),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1b62): { /* jne 0x3c1b6a */ tick(s,UINT32_C(0x3c1b62),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c1b6a))&65535u));return;} }
case UINT32_C(0x3c1b64): { /* sub ax, ax */ tick(s,UINT32_C(0x3c1b64),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1b66): { /* cdq  */ tick(s,UINT32_C(0x3c1b66),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1b67): { /* jmp 0x3c1b78 */ if(rd(s,UINT32_C(0x3c1b67),16)==0x9090){record_tick(s,UINT32_C(0x3c1b67));record_tick(s,UINT32_C(0x3c1b68));s->ip=UINT32_C(0x3c1b69);return;}tick(s,UINT32_C(0x3c1b67),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c1b78))&65535u));return; }
case UINT32_C(0x3c1b69): { /* nop  */ tick(s,UINT32_C(0x3c1b69),1);  }
case UINT32_C(0x3c1b6a): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c1b6a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1b6e): { /* mov dx, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c1b6e),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1b72): { /* sub ax, 1 */ tick(s,UINT32_C(0x3c1b72),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1b75): { /* sbb dx, 0 */ tick(s,UINT32_C(0x3c1b75),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1b78): { /* mov word ptr [bp - 0x26], ax */ tick(s,UINT32_C(0x3c1b78),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1b7b): { /* mov word ptr [bp - 0x24], dx */ tick(s,UINT32_C(0x3c1b7b),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1b7e): { /* jmp 0x3c1b91 */ if(rd(s,UINT32_C(0x3c1b7e),16)==0x9090){record_tick(s,UINT32_C(0x3c1b7e));record_tick(s,UINT32_C(0x3c1b7f));s->ip=UINT32_C(0x3c1b80);return;}tick(s,UINT32_C(0x3c1b7e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c1b91))&65535u));return; }
case UINT32_C(0x3c1b80): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c1b80),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1b83): { /* mov ax, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c1b83),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1b87): { /* mov dx, word ptr es:[bx + 0xc] */ tick(s,UINT32_C(0x3c1b87),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1b8b): { /* mov word ptr [bp - 0x26], ax */ tick(s,UINT32_C(0x3c1b8b),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1b8e): { /* mov word ptr [bp - 0x24], dx */ tick(s,UINT32_C(0x3c1b8e),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1b91): { /* cmp word ptr [bp - 0x16], 0 */ tick(s,UINT32_C(0x3c1b91),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c1b95): { /* jne 0x3c1ba2 */ tick(s,UINT32_C(0x3c1b95),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c1ba2))&65535u));return;} }
case UINT32_C(0x3c1b97): { /* push dx */ tick(s,UINT32_C(0x3c1b97),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1b98): { /* push ax */ tick(s,UINT32_C(0x3c1b98),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1b99): { /* push cs */ tick(s,UINT32_C(0x3c1b99),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1b9a): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1b9a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1b9d),16);s->ip=target;return; }
case UINT32_C(0x3c1b9d): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1b9d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1ba0): { /* jmp 0x3c1be0 */ if(rd(s,UINT32_C(0x3c1ba0),16)==0x9090){record_tick(s,UINT32_C(0x3c1ba0));record_tick(s,UINT32_C(0x3c1ba1));s->ip=UINT32_C(0x3c1ba2);return;}tick(s,UINT32_C(0x3c1ba0),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c1be0))&65535u));return; }
case UINT32_C(0x3c1ba2): { /* cmp word ptr [bp - 0x16], 1 */ tick(s,UINT32_C(0x3c1ba2),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c1ba6): { /* jne 0x3c1bb4 */ tick(s,UINT32_C(0x3c1ba6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c1bb4))&65535u));return;} }
case UINT32_C(0x3c1ba8): { /* push -0x34 */ tick(s,UINT32_C(0x3c1ba8),2); push(s,UINT32_C(0xffffffcc),16); }
case UINT32_C(0x3c1baa): { /* push cs */ tick(s,UINT32_C(0x3c1baa),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1bab): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1bab),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1bae),16);s->ip=target;return; }
case UINT32_C(0x3c1bae): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1bae),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1bb1): { /* jmp 0x3c1bbd */ if(rd(s,UINT32_C(0x3c1bb1),16)==0x9090){record_tick(s,UINT32_C(0x3c1bb1));record_tick(s,UINT32_C(0x3c1bb2));s->ip=UINT32_C(0x3c1bb3);return;}tick(s,UINT32_C(0x3c1bb1),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c1bbd))&65535u));return; }
case UINT32_C(0x3c1bb3): { /* nop  */ tick(s,UINT32_C(0x3c1bb3),1);  }
case UINT32_C(0x3c1bb4): { /* push -0x2e */ tick(s,UINT32_C(0x3c1bb4),2); push(s,UINT32_C(0xffffffd2),16); }
case UINT32_C(0x3c1bb6): { /* push cs */ tick(s,UINT32_C(0x3c1bb6),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1bb7): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1bb7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1bba),16);s->ip=target;return; }
case UINT32_C(0x3c1bba): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1bba),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1bbd): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3c1bbd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1bc0): { /* cdq  */ tick(s,UINT32_C(0x3c1bc0),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1bc1): { /* push dx */ tick(s,UINT32_C(0x3c1bc1),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1bc2): { /* push ax */ tick(s,UINT32_C(0x3c1bc2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1bc3): { /* push cs */ tick(s,UINT32_C(0x3c1bc3),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1bc4): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1bc4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1bc7),16);s->ip=target;return; }
case UINT32_C(0x3c1bc7): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1bc7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1bca): { /* push word ptr [bp - 0x24] */ tick(s,UINT32_C(0x3c1bca),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1bcd): { /* push word ptr [bp - 0x26] */ tick(s,UINT32_C(0x3c1bcd),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1bd0): { /* push cs */ tick(s,UINT32_C(0x3c1bd0),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1bd1): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1bd1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1bd4),16);s->ip=target;return; }
case UINT32_C(0x3c1bd4): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1bd4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1bd7): { /* push -0x5b */ tick(s,UINT32_C(0x3c1bd7),2); push(s,UINT32_C(0xffffffa5),16); }
case UINT32_C(0x3c1bd9): { /* push cs */ tick(s,UINT32_C(0x3c1bd9),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1bda): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1bda),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1bdd),16);s->ip=target;return; }
case UINT32_C(0x3c1bdd): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1bdd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1be0): { /* mov es, word ptr [0x6f0e] */ tick(s,UINT32_C(0x3c1be0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f0e))&65535u)),16)); }
case UINT32_C(0x3c1be4): { /* cmp byte ptr es:[0x33f9], 0 */ tick(s,UINT32_C(0x3c1be4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33f9))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c1bea): { /* je 0x3c1c00 */ tick(s,UINT32_C(0x3c1bea),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c1c00))&65535u));return;} }
case UINT32_C(0x3c1bec): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c1bec),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1bef): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c1bef),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1bf3): { /* push word ptr [bp - 0x24] */ tick(s,UINT32_C(0x3c1bf3),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1bf6): { /* push word ptr [bp - 0x26] */ tick(s,UINT32_C(0x3c1bf6),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1bf9): { /* push cs */ tick(s,UINT32_C(0x3c1bf9),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1bfa): { /* call 0x3c4270 */ tick(s,UINT32_C(0x3c1bfa),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c4270))&65535u));push(s,UINT32_C(0x1bfd),16);s->ip=target;return; }
case UINT32_C(0x3c1bfd): { /* add sp, 6 */ tick(s,UINT32_C(0x3c1bfd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1c00): { /* push cs */ tick(s,UINT32_C(0x3c1c00),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1c01): { /* call 0x3c413a */ tick(s,UINT32_C(0x3c1c01),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c413a))&65535u));push(s,UINT32_C(0x1c04),16);s->ip=target;return; }
case UINT32_C(0x3c1c04): { /* jmp 0x3c1cae */ tick(s,UINT32_C(0x3c1c04),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1cae))&65535u));return; }
case UINT32_C(0x3c1c07): { /* nop  */ tick(s,UINT32_C(0x3c1c07),1);  }
case UINT32_C(0x3c1c08): { /* push word ptr [bp - 0x5a] */ tick(s,UINT32_C(0x3c1c08),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffa6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1c0b): { /* push word ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c1c0b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1c0e): { /* push cs */ tick(s,UINT32_C(0x3c1c0e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1c0f): { /* call 0x3c05da */ tick(s,UINT32_C(0x3c1c0f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c05da))&65535u));push(s,UINT32_C(0x1c12),16);s->ip=target;return; }
case UINT32_C(0x3c1c12): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1c12),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1c15): { /* jmp 0x3c1cae */ tick(s,UINT32_C(0x3c1c15),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1cae))&65535u));return; }
case UINT32_C(0x3c1c18): { /* jmp 0x3c1cae */ tick(s,UINT32_C(0x3c1c18),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1cae))&65535u));return; }
case UINT32_C(0x3c1c1b): { /* nop  */ tick(s,UINT32_C(0x3c1c1b),1);  }
case UINT32_C(0x3c1c1c): { /* dec ax */ tick(s,UINT32_C(0x3c1c1c),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1c1d): { /* cmp ax, 0x3f */ tick(s,UINT32_C(0x3c1c1d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3f),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c1c20): { /* jbe 0x3c1c25 */ tick(s,UINT32_C(0x3c1c20),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3c1c25))&65535u));return;} }
case UINT32_C(0x3c1c22): { /* jmp 0x3c1cae */ tick(s,UINT32_C(0x3c1c22),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1cae))&65535u));return; }
case UINT32_C(0x3c1c25): { /* shl ax, 1 */ tick(s,UINT32_C(0x3c1c25),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1c27): { /* xchg bx, ax */ tick(s,UINT32_C(0x3c1c27),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1c28): { /* jmp word ptr cs:[bx + 0x1c2e] */ tick(s,UINT32_C(0x3c1c28),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x1c2e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x3c1c2d): { /* nop  */ tick(s,UINT32_C(0x3c1c2d),1);  }
case UINT32_C(0x3c1c2e): { /* mov word ptr [bx + di], ss */ tick(s,UINT32_C(0x3c1c2e),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),s->seg[2],16); }
case UINT32_C(0x3c1c30): { /* mov word ptr [bx + di], ss */ tick(s,UINT32_C(0x3c1c30),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),s->seg[2],16); }
case UINT32_C(0x3c1c32): { /* sub byte ptr [bp + di], dl */ tick(s,UINT32_C(0x3c1c32),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x3c1c34): { /* sub byte ptr [bp + di], dl */ tick(s,UINT32_C(0x3c1c34),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x3c1c36): { /* add byte ptr [bx], dl */ tick(s,UINT32_C(0x3c1c36),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3c1c38): { /* push ss */ tick(s,UINT32_C(0x3c1c38),1); push(s,s->seg[2],16); }
case UINT32_C(0x3c1c39): { /* sbb word ptr [bx + si - 0x5e7], cx */ tick(s,UINT32_C(0x3c1c39),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xfffffa19) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xfffffa19) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x3c1c3d): { /* sbb word ptr [bx + si + 0x18], sp */ tick(s,UINT32_C(0x3c1c3d),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[4] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x3c1c40): { /* pushaw  */ tick(s,UINT32_C(0x3c1c40),1); uint32_t old=s->r[ESP];push(s,s->r[0],16);push(s,s->r[1],16);push(s,s->r[2],16);push(s,s->r[3],16);push(s,old,16);push(s,s->r[5],16);push(s,s->r[6],16);push(s,s->r[7],16); }
case UINT32_C(0x3c1c41): { /* sbb byte ptr [si - 0xfe9], al */ tick(s,UINT32_C(0x3c1c41),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xfffff017) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xfffff017) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3c1c45): { /* sbb bh, al */ tick(s,UINT32_C(0x3c1c45),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c1c47): { /* adc ax, 0x14c6 */ tick(s,UINT32_C(0x3c1c47),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x14c6),v=alu(s,1,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1c4a): { /* push 0x6811 */ tick(s,UINT32_C(0x3c1c4a),3); push(s,UINT32_C(0x6811),16); }
case UINT32_C(0x3c1c4d): { /* adc word ptr [bx + si + 0x11], bp */ tick(s,UINT32_C(0x3c1c4d),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x11) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[5] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x11) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x3c1c50): { /* push 0x6811 */ tick(s,UINT32_C(0x3c1c50),3); push(s,UINT32_C(0x6811),16); }
case UINT32_C(0x3c1c53): { /* adc word ptr [bx + si + 0x11], bp */ tick(s,UINT32_C(0x3c1c53),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x11) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[5] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x11) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x3c1c56): { /* push 0x6811 */ tick(s,UINT32_C(0x3c1c56),3); push(s,UINT32_C(0x6811),16); }
case UINT32_C(0x3c1c59): { /* adc word ptr [bx + si + 0x11], bp */ tick(s,UINT32_C(0x3c1c59),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x11) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[5] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x11) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x3c1c5c): { /* push 0x6811 */ tick(s,UINT32_C(0x3c1c5c),3); push(s,UINT32_C(0x6811),16); }
case UINT32_C(0x3c1c5f): { /* adc word ptr [bx + si + 0x11], bp */ tick(s,UINT32_C(0x3c1c5f),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x11) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[5] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x11) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x3c1c62): { /* push 0x6811 */ tick(s,UINT32_C(0x3c1c62),3); push(s,UINT32_C(0x6811),16); }
case UINT32_C(0x3c1c65): { /* adc word ptr [bx + si + 0x11], bp */ tick(s,UINT32_C(0x3c1c65),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x11) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[5] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x11) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x3c1c68): { /* push 0x6811 */ tick(s,UINT32_C(0x3c1c68),3); push(s,UINT32_C(0x6811),16); }
case UINT32_C(0x3c1c6b): { /* adc word ptr [bx + si + 0x11], bp */ tick(s,UINT32_C(0x3c1c6b),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x11) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[5] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x11) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x3c1c6e): { /* push 0x6811 */ tick(s,UINT32_C(0x3c1c6e),3); push(s,UINT32_C(0x6811),16); }
case UINT32_C(0x3c1c71): { /* adc word ptr [bx + si + 0x11], bp */ tick(s,UINT32_C(0x3c1c71),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x11) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[5] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x11) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x3c1c74): { /* push 0x6811 */ tick(s,UINT32_C(0x3c1c74),3); push(s,UINT32_C(0x6811),16); }
case UINT32_C(0x3c1c77): { /* adc word ptr [bx + si + 0x11], bp */ tick(s,UINT32_C(0x3c1c77),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x11) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[5] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x11) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x3c1c7a): { /* push 0x6811 */ tick(s,UINT32_C(0x3c1c7a),3); push(s,UINT32_C(0x6811),16); }
case UINT32_C(0x3c1c7d): { /* adc word ptr [bx + si + 0x11], bp */ tick(s,UINT32_C(0x3c1c7d),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x11) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[5] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x11) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x3c1c80): { /* push 0x6811 */ tick(s,UINT32_C(0x3c1c80),3); push(s,UINT32_C(0x6811),16); }
case UINT32_C(0x3c1c83): { /* adc word ptr [bx + si + 0x11], bp */ tick(s,UINT32_C(0x3c1c83),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x11) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[5] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x11) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x3c1c86): { /* push 0x6811 */ tick(s,UINT32_C(0x3c1c86),3); push(s,UINT32_C(0x6811),16); }
case UINT32_C(0x3c1c89): { /* adc word ptr [bx + si + 0x11], bp */ tick(s,UINT32_C(0x3c1c89),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x11) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[5] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x11) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x3c1c8c): { /* push 0x6811 */ tick(s,UINT32_C(0x3c1c8c),3); push(s,UINT32_C(0x6811),16); }
case UINT32_C(0x3c1c8f): { /* adc word ptr [bx + si + 0x11], bp */ tick(s,UINT32_C(0x3c1c8f),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x11) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[5] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x11) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x3c1c92): { /* push 0x6811 */ tick(s,UINT32_C(0x3c1c92),3); push(s,UINT32_C(0x6811),16); }
case UINT32_C(0x3c1c95): { /* adc word ptr [bx + si + 0x11], bp */ tick(s,UINT32_C(0x3c1c95),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x11) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[5] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x11) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x3c1c98): { /* push 0x6811 */ tick(s,UINT32_C(0x3c1c98),3); push(s,UINT32_C(0x6811),16); }
case UINT32_C(0x3c1c9b): { /* adc word ptr [bx + si + 0x11], bp */ tick(s,UINT32_C(0x3c1c9b),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x11) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[5] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x11) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x3c1c9e): { /* push 0x6811 */ tick(s,UINT32_C(0x3c1c9e),3); push(s,UINT32_C(0x6811),16); }
case UINT32_C(0x3c1ca1): { /* adc word ptr [bx + si + 0x11], bp */ tick(s,UINT32_C(0x3c1ca1),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x11) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[5] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x11) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x3c1ca4): { /* push 0x6811 */ tick(s,UINT32_C(0x3c1ca4),3); push(s,UINT32_C(0x6811),16); }
case UINT32_C(0x3c1ca7): { /* adc word ptr [bx + si], cx */ tick(s,UINT32_C(0x3c1ca7),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x3c1ca9): { /* sbb al, 8 */ tick(s,UINT32_C(0x3c1ca9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c1cab): { /* sbb al, 8 */ tick(s,UINT32_C(0x3c1cab),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c1cad): { /* sbb al, 0xe9 */ tick(s,UINT32_C(0x3c1cad),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe9),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3c1caf);return;
case UINT32_C(0x3c1cae): { /* jmp 0x3c1168 */ tick(s,UINT32_C(0x3c1cae),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1168))&65535u));return; }
case UINT32_C(0x3c1caf): { /* mov bh, 0xf4 */ tick(s,UINT32_C(0x3c1caf),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xf4)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c1cb1): { /* nop  */ tick(s,UINT32_C(0x3c1cb1),1);  }
case UINT32_C(0x3c1cb2): { /* push -7 */ tick(s,UINT32_C(0x3c1cb2),2); push(s,UINT32_C(0xfffffff9),16); }
case UINT32_C(0x3c1cb4): { /* push cs */ tick(s,UINT32_C(0x3c1cb4),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1cb5): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1cb5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1cb8),16);s->ip=target;return; }
case UINT32_C(0x3c1cb8): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1cb8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1cbb): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c1cbb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c1cbf): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c1cbf),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c1cc4): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c1cc4),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c1cc9): { /* lcall 0x290, 0x1666 */ tick(s,UINT32_C(0x3c1cc9),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1666);push(s,s->seg[CS],16);push(s,UINT32_C(0x1cce),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c1cce): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1cce),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1cd1): { /* mov word ptr [bp - 0x1a], ax */ tick(s,UINT32_C(0x3c1cd1),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1cd4): { /* mov word ptr [bp - 0x18], dx */ tick(s,UINT32_C(0x3c1cd4),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1cd7): { /* push 0 */ tick(s,UINT32_C(0x3c1cd7),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c1cd9): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x3c1cd9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1cdc): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3c1cdc),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1cdf): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c1cdf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c1ce3): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c1ce3),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c1ce8): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c1ce8),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c1ced): { /* lcall 0x290, 0x15e4 */ tick(s,UINT32_C(0x3c1ced),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x15e4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1cf2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c1cf2): { /* add sp, 0xa */ tick(s,UINT32_C(0x3c1cf2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1cf5): { /* mov ax, word ptr [bp - 0x1a] */ tick(s,UINT32_C(0x3c1cf5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1cf8): { /* mov dx, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x3c1cf8),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1cfb): { /* sub ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3c1cfb),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1cfe): { /* sbb dx, word ptr [bp - 8] */ tick(s,UINT32_C(0x3c1cfe),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1d01): { /* add ax, 3 */ tick(s,UINT32_C(0x3c1d01),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1d04): { /* adc dx, 0 */ tick(s,UINT32_C(0x3c1d04),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1d07): { /* mov word ptr [bp - 0x26], ax */ tick(s,UINT32_C(0x3c1d07),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1d0a): { /* mov word ptr [bp - 0x24], dx */ tick(s,UINT32_C(0x3c1d0a),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1d0d): { /* mov dl, dh */ tick(s,UINT32_C(0x3c1d0d),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c1d0f): { /* sub dh, dh */ tick(s,UINT32_C(0x3c1d0f),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c1d11): { /* push dx */ tick(s,UINT32_C(0x3c1d11),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1d12): { /* push cs */ tick(s,UINT32_C(0x3c1d12),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1d13): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1d13),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1d16),16);s->ip=target;return; }
case UINT32_C(0x3c1d16): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1d16),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1d19): { /* push word ptr [bp - 0x24] */ tick(s,UINT32_C(0x3c1d19),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1d1c): { /* push cs */ tick(s,UINT32_C(0x3c1d1c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1d1d): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1d1d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1d20),16);s->ip=target;return; }
case UINT32_C(0x3c1d20): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1d20),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1d23): { /* mov ax, word ptr [bp - 0x26] */ tick(s,UINT32_C(0x3c1d23),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1d26): { /* mov cx, ax */ tick(s,UINT32_C(0x3c1d26),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1d28): { /* mov al, ah */ tick(s,UINT32_C(0x3c1d28),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c1d2a): { /* cwde  */ tick(s,UINT32_C(0x3c1d2a),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1d2b): { /* push ax */ tick(s,UINT32_C(0x3c1d2b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1d2c): { /* mov si, cx */ tick(s,UINT32_C(0x3c1d2c),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1d2e): { /* push cs */ tick(s,UINT32_C(0x3c1d2e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1d2f): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1d2f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1d32),16);s->ip=target;return; }
case UINT32_C(0x3c1d32): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1d32),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1d35): { /* push si */ tick(s,UINT32_C(0x3c1d35),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1d36): { /* push cs */ tick(s,UINT32_C(0x3c1d36),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1d37): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1d37),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1d3a),16);s->ip=target;return; }
case UINT32_C(0x3c1d3a): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1d3a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1d3d): { /* push 0 */ tick(s,UINT32_C(0x3c1d3d),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c1d3f): { /* push word ptr [bp - 0x18] */ tick(s,UINT32_C(0x3c1d3f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1d42): { /* push word ptr [bp - 0x1a] */ tick(s,UINT32_C(0x3c1d42),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1d45): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c1d45),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c1d49): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c1d49),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c1d4e): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c1d4e),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c1d53): { /* lcall 0x290, 0x15e4 */ tick(s,UINT32_C(0x3c1d53),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x15e4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d58),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c1d58): { /* add sp, 0xa */ tick(s,UINT32_C(0x3c1d58),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1d5b): { /* sub ax, ax */ tick(s,UINT32_C(0x3c1d5b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1d5d): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x3c1d5d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1d60): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3c1d60),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1d63): { /* mov word ptr [bp - 0x34], ax */ tick(s,UINT32_C(0x3c1d63),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffcc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1d66): { /* mov word ptr [bp - 0x3a], 0xffff */ tick(s,UINT32_C(0x3c1d66),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x3c1d6b): { /* mov word ptr [bp - 0x38], 0xffff */ tick(s,UINT32_C(0x3c1d6b),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffc8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x3c1d70): { /* mov es, word ptr [0x6f0a] */ tick(s,UINT32_C(0x3c1d70),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f0a))&65535u)),16)); }
case UINT32_C(0x3c1d74): { /* cmp word ptr es:[0x10], ax */ tick(s,UINT32_C(0x3c1d74),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x10))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c1d79): { /* jg 0x3c1d7e */ tick(s,UINT32_C(0x3c1d79),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3c1d7e))&65535u));return;} }
case UINT32_C(0x3c1d7b): { /* jmp 0x3c20d4 */ tick(s,UINT32_C(0x3c1d7b),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c20d4))&65535u));return; }
case UINT32_C(0x3c1d7e): { /* push 0 */ tick(s,UINT32_C(0x3c1d7e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c1d80): { /* lcall 0x140, 0x594 */ tick(s,UINT32_C(0x3c1d80),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x594);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d85),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c1d85): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1d85),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1d88): { /* mov word ptr [bp - 0x5c], ax */ tick(s,UINT32_C(0x3c1d88),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1d8b): { /* mov word ptr [bp - 0x5a], dx */ tick(s,UINT32_C(0x3c1d8b),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1d8e): { /* or dx, ax */ tick(s,UINT32_C(0x3c1d8e),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1d90): { /* jne 0x3c1d95 */ tick(s,UINT32_C(0x3c1d90),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c1d95))&65535u));return;} }
case UINT32_C(0x3c1d92): { /* jmp 0x3c20d4 */ tick(s,UINT32_C(0x3c1d92),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c20d4))&65535u));return; }
case UINT32_C(0x3c1d95): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c1d95),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1d98): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c1d98),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1d9c): { /* jmp 0x3c20be */ tick(s,UINT32_C(0x3c1d9c),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c20be))&65535u));return; }
case UINT32_C(0x3c1d9f): { /* nop  */ tick(s,UINT32_C(0x3c1d9f),1);  }
case UINT32_C(0x3c1da0): { /* inc word ptr [bp - 0x34] */ tick(s,UINT32_C(0x3c1da0),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffcc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffcc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3c1da3): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x3c1da3),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c1da7): { /* jl 0x3c1dd0 */ tick(s,UINT32_C(0x3c1da7),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3c1dd0))&65535u));return;} }
case UINT32_C(0x3c1da9): { /* jg 0x3c1db1 */ tick(s,UINT32_C(0x3c1da9),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3c1db1))&65535u));return;} }
case UINT32_C(0x3c1dab): { /* cmp word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x3c1dab),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c1daf): { /* je 0x3c1dd0 */ tick(s,UINT32_C(0x3c1daf),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c1dd0))&65535u));return;} }
case UINT32_C(0x3c1db1): { /* push -8 */ tick(s,UINT32_C(0x3c1db1),2); push(s,UINT32_C(0xfffffff8),16); }
case UINT32_C(0x3c1db3): { /* push cs */ tick(s,UINT32_C(0x3c1db3),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1db4): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1db4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1db7),16);s->ip=target;return; }
case UINT32_C(0x3c1db7): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1db7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1dba): { /* push 0 */ tick(s,UINT32_C(0x3c1dba),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c1dbc): { /* push 5 */ tick(s,UINT32_C(0x3c1dbc),2); push(s,UINT32_C(0x5),16); }
case UINT32_C(0x3c1dbe): { /* push cs */ tick(s,UINT32_C(0x3c1dbe),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1dbf): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1dbf),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1dc2),16);s->ip=target;return; }
case UINT32_C(0x3c1dc2): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1dc2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1dc5): { /* push 0 */ tick(s,UINT32_C(0x3c1dc5),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c1dc7): { /* push cs */ tick(s,UINT32_C(0x3c1dc7),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1dc8): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1dc8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1dcb),16);s->ip=target;return; }
case UINT32_C(0x3c1dcb): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1dcb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1dce): { /* jmp 0x3c1e2e */ if(rd(s,UINT32_C(0x3c1dce),16)==0x9090){record_tick(s,UINT32_C(0x3c1dce));record_tick(s,UINT32_C(0x3c1dcf));s->ip=UINT32_C(0x3c1dd0);return;}tick(s,UINT32_C(0x3c1dce),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c1e2e))&65535u));return; }
case UINT32_C(0x3c1dd0): { /* push -8 */ tick(s,UINT32_C(0x3c1dd0),2); push(s,UINT32_C(0xfffffff8),16); }
case UINT32_C(0x3c1dd2): { /* push cs */ tick(s,UINT32_C(0x3c1dd2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1dd3): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1dd3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1dd6),16);s->ip=target;return; }
case UINT32_C(0x3c1dd6): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1dd6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1dd9): { /* push 0 */ tick(s,UINT32_C(0x3c1dd9),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c1ddb): { /* push 5 */ tick(s,UINT32_C(0x3c1ddb),2); push(s,UINT32_C(0x5),16); }
case UINT32_C(0x3c1ddd): { /* push cs */ tick(s,UINT32_C(0x3c1ddd),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1dde): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1dde),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1de1),16);s->ip=target;return; }
case UINT32_C(0x3c1de1): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1de1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1de4): { /* push 0x84 */ tick(s,UINT32_C(0x3c1de4),3); push(s,UINT32_C(0x84),16); }
case UINT32_C(0x3c1de7): { /* push cs */ tick(s,UINT32_C(0x3c1de7),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1de8): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1de8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1deb),16);s->ip=target;return; }
case UINT32_C(0x3c1deb): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1deb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1dee): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c1dee),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c1df2): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c1df2),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c1df7): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c1df7),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c1dfc): { /* lcall 0x290, 0x1666 */ tick(s,UINT32_C(0x3c1dfc),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1666);push(s,s->seg[CS],16);push(s,UINT32_C(0x1e01),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c1e01): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1e01),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1e04): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3c1e04),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1e07): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3c1e07),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1e0a): { /* push 0 */ tick(s,UINT32_C(0x3c1e0a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c1e0c): { /* push cs */ tick(s,UINT32_C(0x3c1e0c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1e0d): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1e0d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1e10),16);s->ip=target;return; }
case UINT32_C(0x3c1e10): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1e10),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1e13): { /* push 0 */ tick(s,UINT32_C(0x3c1e13),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c1e15): { /* push cs */ tick(s,UINT32_C(0x3c1e15),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1e16): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1e16),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1e19),16);s->ip=target;return; }
case UINT32_C(0x3c1e19): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1e19),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1e1c): { /* push 0 */ tick(s,UINT32_C(0x3c1e1c),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c1e1e): { /* push cs */ tick(s,UINT32_C(0x3c1e1e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1e1f): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1e1f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1e22),16);s->ip=target;return; }
case UINT32_C(0x3c1e22): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1e22),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1e25): { /* push 0 */ tick(s,UINT32_C(0x3c1e25),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c1e27): { /* push cs */ tick(s,UINT32_C(0x3c1e27),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1e28): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1e28),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1e2b),16);s->ip=target;return; }
case UINT32_C(0x3c1e2b): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1e2b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1e2e): { /* mov ax, word ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c1e2e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1e31): { /* mov dx, word ptr [bp - 0x5a] */ tick(s,UINT32_C(0x3c1e31),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1e34): { /* add ax, 0x12 */ tick(s,UINT32_C(0x3c1e34),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x12),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1e37): { /* push dx */ tick(s,UINT32_C(0x3c1e37),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1e38): { /* push ax */ tick(s,UINT32_C(0x3c1e38),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1e39): { /* push cs */ tick(s,UINT32_C(0x3c1e39),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1e3a): { /* call 0x3c0182 */ tick(s,UINT32_C(0x3c1e3a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0182))&65535u));push(s,UINT32_C(0x1e3d),16);s->ip=target;return; }
case UINT32_C(0x3c1e3d): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1e3d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1e40): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c1e40),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1e43): { /* mov ax, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c1e43),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1e47): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3c1e47),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1e4a): { /* or ax, ax */ tick(s,UINT32_C(0x3c1e4a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1e4c): { /* jle 0x3c1ec8 */ tick(s,UINT32_C(0x3c1e4c),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3c1ec8))&65535u));return;} }
case UINT32_C(0x3c1e4e): { /* cdq  */ tick(s,UINT32_C(0x3c1e4e),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1e4f): { /* push dx */ tick(s,UINT32_C(0x3c1e4f),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1e50): { /* push ax */ tick(s,UINT32_C(0x3c1e50),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1e51): { /* push cs */ tick(s,UINT32_C(0x3c1e51),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1e52): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1e52),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1e55),16);s->ip=target;return; }
case UINT32_C(0x3c1e55): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1e55),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1e58): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c1e58),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1e5b): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c1e5b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1e5f): { /* mov cx, ax */ tick(s,UINT32_C(0x3c1e5f),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1e61): { /* mov al, ah */ tick(s,UINT32_C(0x3c1e61),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c1e63): { /* cwde  */ tick(s,UINT32_C(0x3c1e63),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1e64): { /* mov word ptr [bp - 0x2c2], ax */ tick(s,UINT32_C(0x3c1e64),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd3e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1e68): { /* sub ch, ch */ tick(s,UINT32_C(0x3c1e68),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c1e6a): { /* mov word ptr [bp - 0x2c0], cx */ tick(s,UINT32_C(0x3c1e6a),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd40) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1e6e): { /* mov ax, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c1e6e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1e72): { /* mov dx, word ptr es:[bx + 0xc] */ tick(s,UINT32_C(0x3c1e72),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1e76): { /* mov word ptr [bp - 0x26], ax */ tick(s,UINT32_C(0x3c1e76),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1e79): { /* mov word ptr [bp - 0x24], dx */ tick(s,UINT32_C(0x3c1e79),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1e7c): { /* mov cx, ax */ tick(s,UINT32_C(0x3c1e7c),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1e7e): { /* mov bx, dx */ tick(s,UINT32_C(0x3c1e7e),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1e80): { /* mov word ptr [bp - 0x2be], dx */ tick(s,UINT32_C(0x3c1e80),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd42) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1e84): { /* mov al, ah */ tick(s,UINT32_C(0x3c1e84),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c1e86): { /* mov dl, dh */ tick(s,UINT32_C(0x3c1e86),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c1e88): { /* sub dh, dh */ tick(s,UINT32_C(0x3c1e88),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c1e8a): { /* sub ah, ah */ tick(s,UINT32_C(0x3c1e8a),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c1e8c): { /* mov word ptr [bp - 0x2bc], ax */ tick(s,UINT32_C(0x3c1e8c),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd44) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1e90): { /* sub ch, ch */ tick(s,UINT32_C(0x3c1e90),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c1e92): { /* mov word ptr [bp - 0x2ba], cx */ tick(s,UINT32_C(0x3c1e92),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1e96): { /* mov word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x3c1e96),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3c1e9b): { /* jmp 0x3c1ea1 */ if(rd(s,UINT32_C(0x3c1e9b),16)==0x9090){record_tick(s,UINT32_C(0x3c1e9b));record_tick(s,UINT32_C(0x3c1e9c));s->ip=UINT32_C(0x3c1e9d);return;}tick(s,UINT32_C(0x3c1e9b),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c1ea1))&65535u));return; }
case UINT32_C(0x3c1e9d): { /* nop  */ tick(s,UINT32_C(0x3c1e9d),1);  }
case UINT32_C(0x3c1e9e): { /* inc word ptr [bp - 6] */ tick(s,UINT32_C(0x3c1e9e),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3c1ea1): { /* cmp word ptr [bp - 6], 5 */ tick(s,UINT32_C(0x3c1ea1),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c1ea5): { /* jge 0x3c1ec8 */ tick(s,UINT32_C(0x3c1ea5),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3c1ec8))&65535u));return;} }
case UINT32_C(0x3c1ea7): { /* mov bx, word ptr [bp - 6] */ tick(s,UINT32_C(0x3c1ea7),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1eaa): { /* shl bx, 1 */ tick(s,UINT32_C(0x3c1eaa),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1eac): { /* mov ax, word ptr [bx + 0x2808] */ tick(s,UINT32_C(0x3c1eac),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2808) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1eb0): { /* mov si, bx */ tick(s,UINT32_C(0x3c1eb0),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1eb2): { /* cmp word ptr [bp + si - 0x2c2], ax */ tick(s,UINT32_C(0x3c1eb2),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffd3e) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c1eb6): { /* jge 0x3c1ec8 */ tick(s,UINT32_C(0x3c1eb6),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3c1ec8))&65535u));return;} }
case UINT32_C(0x3c1eb8): { /* mov ax, word ptr [bp + si - 0x2c2] */ tick(s,UINT32_C(0x3c1eb8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd3e) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1ebc): { /* cdq  */ tick(s,UINT32_C(0x3c1ebc),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1ebd): { /* push dx */ tick(s,UINT32_C(0x3c1ebd),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1ebe): { /* push ax */ tick(s,UINT32_C(0x3c1ebe),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1ebf): { /* push cs */ tick(s,UINT32_C(0x3c1ebf),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1ec0): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1ec0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1ec3),16);s->ip=target;return; }
case UINT32_C(0x3c1ec3): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1ec3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1ec6): { /* jmp 0x3c1e9e */ if(rd(s,UINT32_C(0x3c1ec6),16)==0x9090){record_tick(s,UINT32_C(0x3c1ec6));record_tick(s,UINT32_C(0x3c1ec7));s->ip=UINT32_C(0x3c1ec8);return;}tick(s,UINT32_C(0x3c1ec6),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c1e9e))&65535u));return; }
case UINT32_C(0x3c1ec8): { /* push -0x10 */ tick(s,UINT32_C(0x3c1ec8),2); push(s,UINT32_C(0xfffffff0),16); }
case UINT32_C(0x3c1eca): { /* push cs */ tick(s,UINT32_C(0x3c1eca),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1ecb): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1ecb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1ece),16);s->ip=target;return; }
case UINT32_C(0x3c1ece): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1ece),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1ed1): { /* add word ptr [0x7334], 1 */ tick(s,UINT32_C(0x3c1ed1),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),v,16); }
case UINT32_C(0x3c1ed6): { /* adc word ptr [0x7336], 0 */ tick(s,UINT32_C(0x3c1ed6),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),v,16); }
case UINT32_C(0x3c1edb): { /* push word ptr [0x7336] */ tick(s,UINT32_C(0x3c1edb),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),16); }
case UINT32_C(0x3c1edf): { /* push word ptr [0x7334] */ tick(s,UINT32_C(0x3c1edf),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),16); }
case UINT32_C(0x3c1ee3): { /* push cs */ tick(s,UINT32_C(0x3c1ee3),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1ee4): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1ee4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1ee7),16);s->ip=target;return; }
case UINT32_C(0x3c1ee7): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1ee7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1eea): { /* mov ax, word ptr [0x7334] */ tick(s,UINT32_C(0x3c1eea),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1eed): { /* mov dx, word ptr [0x7336] */ tick(s,UINT32_C(0x3c1eed),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1ef1): { /* mov word ptr [bp - 0x3a], ax */ tick(s,UINT32_C(0x3c1ef1),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1ef4): { /* mov word ptr [bp - 0x38], dx */ tick(s,UINT32_C(0x3c1ef4),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffc8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1ef7): { /* push 0 */ tick(s,UINT32_C(0x3c1ef7),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c1ef9): { /* push cs */ tick(s,UINT32_C(0x3c1ef9),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1efa): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1efa),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1efd),16);s->ip=target;return; }
case UINT32_C(0x3c1efd): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1efd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1f00): { /* jmp 0x3c20d0 */ tick(s,UINT32_C(0x3c1f00),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c20d0))&65535u));return; }
case UINT32_C(0x3c1f03): { /* nop  */ tick(s,UINT32_C(0x3c1f03),1);  }
case UINT32_C(0x3c1f04): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c1f04),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1f07): { /* mov ax, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c1f07),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1f0b): { /* mov dx, word ptr es:[bx + 0xc] */ tick(s,UINT32_C(0x3c1f0b),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1f0f): { /* mov word ptr [bp - 0x6a], ax */ tick(s,UINT32_C(0x3c1f0f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff96) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1f12): { /* mov word ptr [bp - 0x68], dx */ tick(s,UINT32_C(0x3c1f12),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff98) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1f15): { /* push -0xf */ tick(s,UINT32_C(0x3c1f15),2); push(s,UINT32_C(0xfffffff1),16); }
case UINT32_C(0x3c1f17): { /* push cs */ tick(s,UINT32_C(0x3c1f17),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1f18): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1f18),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1f1b),16);s->ip=target;return; }
case UINT32_C(0x3c1f1b): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1f1b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1f1e): { /* push -0x32 */ tick(s,UINT32_C(0x3c1f1e),2); push(s,UINT32_C(0xffffffce),16); }
case UINT32_C(0x3c1f20): { /* push cs */ tick(s,UINT32_C(0x3c1f20),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1f21): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1f21),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1f24),16);s->ip=target;return; }
case UINT32_C(0x3c1f24): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1f24),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1f27): { /* push word ptr [bp - 0x38] */ tick(s,UINT32_C(0x3c1f27),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffc8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1f2a): { /* push word ptr [bp - 0x3a] */ tick(s,UINT32_C(0x3c1f2a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1f2d): { /* push cs */ tick(s,UINT32_C(0x3c1f2d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1f2e): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1f2e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1f31),16);s->ip=target;return; }
case UINT32_C(0x3c1f31): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1f31),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1f34): { /* push 0 */ tick(s,UINT32_C(0x3c1f34),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c1f36): { /* push 0 */ tick(s,UINT32_C(0x3c1f36),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c1f38): { /* push cs */ tick(s,UINT32_C(0x3c1f38),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1f39): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1f39),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1f3c),16);s->ip=target;return; }
case UINT32_C(0x3c1f3c): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1f3c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1f3f): { /* push 7 */ tick(s,UINT32_C(0x3c1f3f),2); push(s,UINT32_C(0x7),16); }
case UINT32_C(0x3c1f41): { /* push cs */ tick(s,UINT32_C(0x3c1f41),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1f42): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1f42),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1f45),16);s->ip=target;return; }
case UINT32_C(0x3c1f45): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1f45),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1f48): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c1f48),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1f4b): { /* mov ax, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c1f4b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1f4f): { /* cdq  */ tick(s,UINT32_C(0x3c1f4f),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1f50): { /* push dx */ tick(s,UINT32_C(0x3c1f50),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1f51): { /* push ax */ tick(s,UINT32_C(0x3c1f51),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1f52): { /* push cs */ tick(s,UINT32_C(0x3c1f52),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1f53): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1f53),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1f56),16);s->ip=target;return; }
case UINT32_C(0x3c1f56): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1f56),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1f59): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c1f59),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1f5c): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c1f5c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1f60): { /* cdq  */ tick(s,UINT32_C(0x3c1f60),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1f61): { /* push dx */ tick(s,UINT32_C(0x3c1f61),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1f62): { /* push ax */ tick(s,UINT32_C(0x3c1f62),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1f63): { /* push cs */ tick(s,UINT32_C(0x3c1f63),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1f64): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1f64),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1f67),16);s->ip=target;return; }
case UINT32_C(0x3c1f67): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1f67),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1f6a): { /* les bx, ptr [bp - 0x6a] */ tick(s,UINT32_C(0x3c1f6a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff96) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1f6d): { /* cmp byte ptr es:[bx + 0xc], 0 */ tick(s,UINT32_C(0x3c1f6d),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c1f72): { /* je 0x3c1f82 */ tick(s,UINT32_C(0x3c1f72),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c1f82))&65535u));return;} }
case UINT32_C(0x3c1f74): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3c1f74),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1f78): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x3c1f78),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1f7b): { /* push cs */ tick(s,UINT32_C(0x3c1f7b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1f7c): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1f7c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1f7f),16);s->ip=target;return; }
case UINT32_C(0x3c1f7f): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1f7f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1f82): { /* les bx, ptr [bp - 0x6a] */ tick(s,UINT32_C(0x3c1f82),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff96) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1f85): { /* cmp byte ptr es:[bx + 0xd], 0 */ tick(s,UINT32_C(0x3c1f85),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c1f8a): { /* je 0x3c1f9b */ tick(s,UINT32_C(0x3c1f8a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c1f9b))&65535u));return;} }
case UINT32_C(0x3c1f8c): { /* push word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c1f8c),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1f90): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c1f90),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1f94): { /* push cs */ tick(s,UINT32_C(0x3c1f94),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1f95): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1f95),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1f98),16);s->ip=target;return; }
case UINT32_C(0x3c1f98): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1f98),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1f9b): { /* les bx, ptr [bp - 0x6a] */ tick(s,UINT32_C(0x3c1f9b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff96) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1f9e): { /* les bx, ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c1f9e),4); uint32_t a=(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1fa2): { /* mov word ptr [bp - 0x66], bx */ tick(s,UINT32_C(0x3c1fa2),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff9a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1fa5): { /* mov word ptr [bp - 0x64], es */ tick(s,UINT32_C(0x3c1fa5),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff9c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3c1fa8): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c1fa8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1fac): { /* mov dx, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c1fac),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1fb0): { /* mov word ptr [bp - 0x2c6], ax */ tick(s,UINT32_C(0x3c1fb0),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd3a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1fb4): { /* mov word ptr [bp - 0x2c4], dx */ tick(s,UINT32_C(0x3c1fb4),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd3c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1fb8): { /* mov ax, word ptr es:[bx + 0x14] */ tick(s,UINT32_C(0x3c1fb8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1fbc): { /* mov word ptr [bp - 0x2c2], ax */ tick(s,UINT32_C(0x3c1fbc),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd3e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1fc0): { /* push -0x1e */ tick(s,UINT32_C(0x3c1fc0),2); push(s,UINT32_C(0xffffffe2),16); }
case UINT32_C(0x3c1fc2): { /* push cs */ tick(s,UINT32_C(0x3c1fc2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1fc3): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1fc3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1fc6),16);s->ip=target;return; }
case UINT32_C(0x3c1fc6): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1fc6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1fc9): { /* push -0x32 */ tick(s,UINT32_C(0x3c1fc9),2); push(s,UINT32_C(0xffffffce),16); }
case UINT32_C(0x3c1fcb): { /* push cs */ tick(s,UINT32_C(0x3c1fcb),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1fcc): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c1fcc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1fcf),16);s->ip=target;return; }
case UINT32_C(0x3c1fcf): { /* add sp, 2 */ tick(s,UINT32_C(0x3c1fcf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1fd2): { /* push word ptr [bp - 0x38] */ tick(s,UINT32_C(0x3c1fd2),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffc8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1fd5): { /* push word ptr [bp - 0x3a] */ tick(s,UINT32_C(0x3c1fd5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c1fd8): { /* push cs */ tick(s,UINT32_C(0x3c1fd8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c1fd9): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c1fd9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x1fdc),16);s->ip=target;return; }
case UINT32_C(0x3c1fdc): { /* add sp, 4 */ tick(s,UINT32_C(0x3c1fdc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1fdf): { /* mov es, word ptr [0x6f0e] */ tick(s,UINT32_C(0x3c1fdf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f0e))&65535u)),16)); }
case UINT32_C(0x3c1fe3): { /* cmp byte ptr es:[0x33f9], 0 */ tick(s,UINT32_C(0x3c1fe3),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33f9))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c1fe9): { /* je 0x3c2023 */ tick(s,UINT32_C(0x3c1fe9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2023))&65535u));return;} }
case UINT32_C(0x3c1feb): { /* cmp word ptr [bp - 0x34], 1 */ tick(s,UINT32_C(0x3c1feb),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffcc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c1fef): { /* jg 0x3c2023 */ tick(s,UINT32_C(0x3c1fef),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3c2023))&65535u));return;} }
case UINT32_C(0x3c1ff1): { /* mov byte ptr [bp - 0x2d0], 0x23 */ tick(s,UINT32_C(0x3c1ff1),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffd30) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x23),8); }
case UINT32_C(0x3c1ff6): { /* lea ax, [bp - 0x2cf] */ tick(s,UINT32_C(0x3c1ff6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd31) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c1ffa): { /* push ss */ tick(s,UINT32_C(0x3c1ffa),1); push(s,s->seg[2],16); }
case UINT32_C(0x3c1ffb): { /* push ax */ tick(s,UINT32_C(0x3c1ffb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c1ffc): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c1ffc),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c1fff): { /* push word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c1fff),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
s->ip=UINT32_C(0x3c2003);return;
default: fail(s,"untranslated instruction address"); }}
