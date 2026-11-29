static void page_3b1(CPU *s) { switch(s->ip) {
case UINT32_C(0x3b1000): { /* mov ax, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3b1000),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1003): { /* mov dx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3b1003),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1006): { /* push cs */ tick(s,UINT32_C(0x3b1006),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1007): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b1007),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x100a),16);s->ip=target;return; }
case UINT32_C(0x3b100a): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x3b100a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b100d): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x3b100d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1011): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x3b1011),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1015): { /* push cs */ tick(s,UINT32_C(0x3b1015),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1016): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b1016),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x1019),16);s->ip=target;return; }
case UINT32_C(0x3b1019): { /* pop si */ tick(s,UINT32_C(0x3b1019),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b101a): { /* pop di */ tick(s,UINT32_C(0x3b101a),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b101b): { /* leave  */ tick(s,UINT32_C(0x3b101b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b101c): { /* retf  */ tick(s,UINT32_C(0x3b101c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b101d): { /* nop  */ tick(s,UINT32_C(0x3b101d),1);  }
case UINT32_C(0x3b101e): { /* enter 0x34, 0 */ tick(s,UINT32_C(0x3b101e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-52); }
case UINT32_C(0x3b1022): { /* push bx */ tick(s,UINT32_C(0x3b1022),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1023): { /* push dx */ tick(s,UINT32_C(0x3b1023),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1024): { /* push ax */ tick(s,UINT32_C(0x3b1024),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1025): { /* push di */ tick(s,UINT32_C(0x3b1025),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1026): { /* push si */ tick(s,UINT32_C(0x3b1026),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1027): { /* mov si, ax */ tick(s,UINT32_C(0x3b1027),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1029): { /* mov al, 0xe8 */ tick(s,UINT32_C(0x3b1029),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xe8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b102b): { /* mov di, dx */ tick(s,UINT32_C(0x3b102b),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b102d): { /* mov word ptr [bp - 2], bx */ tick(s,UINT32_C(0x3b102d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1030): { /* push cs */ tick(s,UINT32_C(0x3b1030),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1031): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b1031),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x1034),16);s->ip=target;return; }
case UINT32_C(0x3b1034): { /* mov ax, si */ tick(s,UINT32_C(0x3b1034),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1036): { /* mov dx, di */ tick(s,UINT32_C(0x3b1036),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1038): { /* push cs */ tick(s,UINT32_C(0x3b1038),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1039): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b1039),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x103c),16);s->ip=target;return; }
case UINT32_C(0x3b103c): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3b103c),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b103f): { /* push cs */ tick(s,UINT32_C(0x3b103f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1040): { /* call 0x3b09be */ tick(s,UINT32_C(0x3b1040),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b09be))&65535u));push(s,UINT32_C(0x1043),16);s->ip=target;return; }
case UINT32_C(0x3b1043): { /* mov al, 0xf1 */ tick(s,UINT32_C(0x3b1043),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1045): { /* mov dl, 0xc9 */ tick(s,UINT32_C(0x3b1045),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xc9)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1047): { /* push cs */ tick(s,UINT32_C(0x3b1047),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1048): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b1048),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0x104b),16);s->ip=target;return; }
case UINT32_C(0x3b104b): { /* mov ax, si */ tick(s,UINT32_C(0x3b104b),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b104d): { /* mov dx, di */ tick(s,UINT32_C(0x3b104d),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b104f): { /* push cs */ tick(s,UINT32_C(0x3b104f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1050): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b1050),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x1053),16);s->ip=target;return; }
case UINT32_C(0x3b1053): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3b1053),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b1056): { /* mov al, byte ptr es:[bx + 0x28] */ tick(s,UINT32_C(0x3b1056),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b105a): { /* mov dl, byte ptr es:[bx + 0x24] */ tick(s,UINT32_C(0x3b105a),4); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x24) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b105e): { /* push cs */ tick(s,UINT32_C(0x3b105e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b105f): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b105f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0x1062),16);s->ip=target;return; }
case UINT32_C(0x3b1062): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3b1062),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b1065): { /* mov ax, word ptr es:[bx + 0x2a] */ tick(s,UINT32_C(0x3b1065),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1069): { /* or ax, word ptr es:[bx + 0x28] */ tick(s,UINT32_C(0x3b1069),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x28) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b106d): { /* je 0x3b1078 */ tick(s,UINT32_C(0x3b106d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1078))&65535u));return;} }
case UINT32_C(0x3b106f): { /* mov ax, word ptr es:[bx + 0x26] */ tick(s,UINT32_C(0x3b106f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x26) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1073): { /* cdq  */ tick(s,UINT32_C(0x3b1073),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1074): { /* push cs */ tick(s,UINT32_C(0x3b1074),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1075): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b1075),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x1078),16);s->ip=target;return; }
case UINT32_C(0x3b1078): { /* mov al, 0xe2 */ tick(s,UINT32_C(0x3b1078),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xe2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b107a): { /* mov dl, 0xc9 */ tick(s,UINT32_C(0x3b107a),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xc9)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b107c): { /* push cs */ tick(s,UINT32_C(0x3b107c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b107d): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b107d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0x1080),16);s->ip=target;return; }
case UINT32_C(0x3b1080): { /* mov ax, word ptr [bp - 0x3a] */ tick(s,UINT32_C(0x3b1080),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1083): { /* mov dx, word ptr [bp - 0x38] */ tick(s,UINT32_C(0x3b1083),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1086): { /* push cs */ tick(s,UINT32_C(0x3b1086),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1087): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b1087),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x108a),16);s->ip=target;return; }
case UINT32_C(0x3b108a): { /* cmp byte ptr [0x265e], 0 */ tick(s,UINT32_C(0x3b108a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b108f): { /* je 0x3b10c8 */ tick(s,UINT32_C(0x3b108f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b10c8))&65535u));return;} }
case UINT32_C(0x3b1091): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3b1091),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b1094): { /* mov ax, word ptr es:[bx + 0x2c] */ tick(s,UINT32_C(0x3b1094),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1098): { /* mov dx, word ptr es:[bx + 0x2e] */ tick(s,UINT32_C(0x3b1098),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b109c): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x3b109c),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x10a1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b10a1): { /* mov es, dx */ tick(s,UINT32_C(0x3b10a1),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3b10a3): { /* mov bx, ax */ tick(s,UINT32_C(0x3b10a3),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b10a5): { /* test byte ptr es:[bx + 0x3c], 0x10 */ tick(s,UINT32_C(0x3b10a5),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b10aa): { /* je 0x3b10c8 */ tick(s,UINT32_C(0x3b10aa),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b10c8))&65535u));return;} }
case UINT32_C(0x3b10ac): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3b10ac),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b10af): { /* push word ptr es:[bx + 0x2e] */ tick(s,UINT32_C(0x3b10af),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b10b3): { /* push word ptr es:[bx + 0x2c] */ tick(s,UINT32_C(0x3b10b3),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b10b7): { /* push word ptr es:[bx + 0x1e] */ tick(s,UINT32_C(0x3b10b7),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b10bb): { /* push word ptr es:[bx + 0x1c] */ tick(s,UINT32_C(0x3b10bb),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b10bf): { /* mov al, 0xd2 */ tick(s,UINT32_C(0x3b10bf),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b10c1): { /* push cs */ tick(s,UINT32_C(0x3b10c1),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b10c2): { /* call 0x3b0a2a */ tick(s,UINT32_C(0x3b10c2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0a2a))&65535u));push(s,UINT32_C(0x10c5),16);s->ip=target;return; }
case UINT32_C(0x3b10c5): { /* jmp 0x3b1121 */ if(rd(s,UINT32_C(0x3b10c5),16)==0x9090){record_tick(s,UINT32_C(0x3b10c5));record_tick(s,UINT32_C(0x3b10c6));s->ip=UINT32_C(0x3b10c7);return;}tick(s,UINT32_C(0x3b10c5),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1121))&65535u));return; }
case UINT32_C(0x3b10c7): { /* nop  */ tick(s,UINT32_C(0x3b10c7),1);  }
case UINT32_C(0x3b10c8): { /* cmp byte ptr [0x265f], 0 */ tick(s,UINT32_C(0x3b10c8),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265f))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b10cd): { /* je 0x3b1108 */ tick(s,UINT32_C(0x3b10cd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1108))&65535u));return;} }
case UINT32_C(0x3b10cf): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3b10cf),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b10d2): { /* push word ptr es:[bx + 0x2e] */ tick(s,UINT32_C(0x3b10d2),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b10d6): { /* push word ptr es:[bx + 0x2c] */ tick(s,UINT32_C(0x3b10d6),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b10da): { /* mov ax, word ptr es:[bx + 0x2c] */ tick(s,UINT32_C(0x3b10da),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b10de): { /* mov dx, word ptr es:[bx + 0x2e] */ tick(s,UINT32_C(0x3b10de),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b10e2): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x3b10e2),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x10e7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b10e7): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3b10e7),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b10ea): { /* mov cx, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x3b10ea),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b10ee): { /* mov si, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x3b10ee),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b10f2): { /* mov es, dx */ tick(s,UINT32_C(0x3b10f2),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3b10f4): { /* mov bx, ax */ tick(s,UINT32_C(0x3b10f4),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b10f6): { /* sub cx, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x3b10f6),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b10fa): { /* sbb si, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x3b10fa),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,3,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b10fe): { /* push si */ tick(s,UINT32_C(0x3b10fe),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b10ff): { /* push cx */ tick(s,UINT32_C(0x3b10ff),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1100): { /* mov al, 0xcc */ tick(s,UINT32_C(0x3b1100),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xcc)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1102): { /* push cs */ tick(s,UINT32_C(0x3b1102),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1103): { /* call 0x3b0a2a */ tick(s,UINT32_C(0x3b1103),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0a2a))&65535u));push(s,UINT32_C(0x1106),16);s->ip=target;return; }
case UINT32_C(0x3b1106): { /* jmp 0x3b1121 */ if(rd(s,UINT32_C(0x3b1106),16)==0x9090){record_tick(s,UINT32_C(0x3b1106));record_tick(s,UINT32_C(0x3b1107));s->ip=UINT32_C(0x3b1108);return;}tick(s,UINT32_C(0x3b1106),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1121))&65535u));return; }
case UINT32_C(0x3b1108): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3b1108),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b110b): { /* push word ptr es:[bx + 0x2e] */ tick(s,UINT32_C(0x3b110b),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b110f): { /* push word ptr es:[bx + 0x2c] */ tick(s,UINT32_C(0x3b110f),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1113): { /* push word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x3b1113),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1117): { /* push word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x3b1117),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b111b): { /* mov al, 0xd2 */ tick(s,UINT32_C(0x3b111b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b111d): { /* push cs */ tick(s,UINT32_C(0x3b111d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b111e): { /* call 0x3b0a2a */ tick(s,UINT32_C(0x3b111e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0a2a))&65535u));push(s,UINT32_C(0x1121),16);s->ip=target;return; }
case UINT32_C(0x3b1121): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3b1121),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b1124): { /* test byte ptr es:[bx + 0x35], 2 */ tick(s,UINT32_C(0x3b1124),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x35) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b1129): { /* je 0x3b116b */ tick(s,UINT32_C(0x3b1129),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b116b))&65535u));return;} }
case UINT32_C(0x3b112b): { /* sub ax, ax */ tick(s,UINT32_C(0x3b112b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b112d): { /* mov word ptr [bp - 0x30], ax */ tick(s,UINT32_C(0x3b112d),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1130): { /* mov word ptr [bp - 0x32], ax */ tick(s,UINT32_C(0x3b1130),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffce) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1133): { /* mov word ptr [bp - 0x2a], 0x3e */ tick(s,UINT32_C(0x3b1133),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3e),16); }
case UINT32_C(0x3b1138): { /* mov word ptr [bp - 0x28], ax */ tick(s,UINT32_C(0x3b1138),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b113b): { /* mov word ptr [bp - 0x24], ax */ tick(s,UINT32_C(0x3b113b),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b113e): { /* mov word ptr [bp - 0x26], ax */ tick(s,UINT32_C(0x3b113e),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1141): { /* push ax */ tick(s,UINT32_C(0x3b1141),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1142): { /* push ax */ tick(s,UINT32_C(0x3b1142),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1143): { /* lea ax, [bp - 0x2a] */ tick(s,UINT32_C(0x3b1143),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1146): { /* push ax */ tick(s,UINT32_C(0x3b1146),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1147): { /* mov ax, 2 */ tick(s,UINT32_C(0x3b1147),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b114a): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x3b114a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b114d): { /* push ax */ tick(s,UINT32_C(0x3b114d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b114e): { /* mov ax, word ptr es:[bx + 0x10] */ tick(s,UINT32_C(0x3b114e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1152): { /* mov dx, word ptr es:[bx + 0x12] */ tick(s,UINT32_C(0x3b1152),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x12) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1156): { /* lcall 0x128, 0xa7e */ tick(s,UINT32_C(0x3b1156),5); uint32_t selector=UINT32_C(0x128),offset=UINT32_C(0xa7e);push(s,s->seg[CS],16);push(s,UINT32_C(0x115b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b115b): { /* mov word ptr [bp - 0x2e], ax */ tick(s,UINT32_C(0x3b115b),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b115e): { /* mov word ptr [bp - 0x2c], dx */ tick(s,UINT32_C(0x3b115e),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1161): { /* mov bx, 0x3f */ tick(s,UINT32_C(0x3b1161),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3f)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1164): { /* mov word ptr [bp - 0x34], bx */ tick(s,UINT32_C(0x3b1164),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffcc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1167): { /* push cs */ tick(s,UINT32_C(0x3b1167),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1168): { /* call 0x3b266c */ tick(s,UINT32_C(0x3b1168),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b266c))&65535u));push(s,UINT32_C(0x116b),16);s->ip=target;return; }
case UINT32_C(0x3b116b): { /* mov ax, word ptr [bp - 0x3a] */ tick(s,UINT32_C(0x3b116b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b116e): { /* mov dx, word ptr [bp - 0x38] */ tick(s,UINT32_C(0x3b116e),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3b1171);return;
case UINT32_C(0x3b1170): { /* enter 0x105, 0 */ tick(s,UINT32_C(0x3b1170),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-261); }
s->ip=UINT32_C(0x3b1174);return;
case UINT32_C(0x3b1171): { /* add ax, 1 */ tick(s,UINT32_C(0x3b1171),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1174): { /* adc dx, 0 */ tick(s,UINT32_C(0x3b1174),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1177): { /* pop si */ tick(s,UINT32_C(0x3b1177),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1178): { /* pop di */ tick(s,UINT32_C(0x3b1178),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1179): { /* leave  */ tick(s,UINT32_C(0x3b1179),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b117a): { /* retf 4 */ tick(s,UINT32_C(0x3b117a),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b117d): { /* pop si */ tick(s,UINT32_C(0x3b117d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b117e): { /* pop di */ tick(s,UINT32_C(0x3b117e),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b117f): { /* leave  */ tick(s,UINT32_C(0x3b117f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1180): { /* retf 4 */ tick(s,UINT32_C(0x3b1180),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b1183): { /* nop  */ tick(s,UINT32_C(0x3b1183),1);  }
case UINT32_C(0x3b1184): { /* enter 0x34, 0 */ tick(s,UINT32_C(0x3b1184),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-52); }
case UINT32_C(0x3b1188): { /* push bx */ tick(s,UINT32_C(0x3b1188),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1189): { /* push dx */ tick(s,UINT32_C(0x3b1189),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b118a): { /* push ax */ tick(s,UINT32_C(0x3b118a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b118b): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b118b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b118e): { /* jmp 0x3b129e */ tick(s,UINT32_C(0x3b118e),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b129e))&65535u));return; }
case UINT32_C(0x3b1191): { /* nop  */ tick(s,UINT32_C(0x3b1191),1);  }
case UINT32_C(0x3b1192): { /* mov al, 0xe9 */ tick(s,UINT32_C(0x3b1192),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xe9)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1194): { /* push cs */ tick(s,UINT32_C(0x3b1194),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1195): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b1195),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x1198),16);s->ip=target;return; }
case UINT32_C(0x3b1198): { /* mov ax, word ptr [bp - 0x3a] */ tick(s,UINT32_C(0x3b1198),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b119b): { /* mov dx, word ptr [bp - 0x38] */ tick(s,UINT32_C(0x3b119b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b119e): { /* push cs */ tick(s,UINT32_C(0x3b119e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b119f): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b119f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x11a2),16);s->ip=target;return; }
case UINT32_C(0x3b11a2): { /* mov bx, word ptr [bp - 0x36] */ tick(s,UINT32_C(0x3b11a2),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b11a5): { /* push cs */ tick(s,UINT32_C(0x3b11a5),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b11a6): { /* call 0x3b09be */ tick(s,UINT32_C(0x3b11a6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b09be))&65535u));push(s,UINT32_C(0x11a9),16);s->ip=target;return; }
case UINT32_C(0x3b11a9): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3b11a9),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b11ac): { /* mov ax, word ptr es:[bx + 0x34] */ tick(s,UINT32_C(0x3b11ac),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x34) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b11b0): { /* mov cx, ax */ tick(s,UINT32_C(0x3b11b0),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b11b2): { /* test ah, 2 */ tick(s,UINT32_C(0x3b11b2),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b11b5): { /* jne 0x3b120a */ tick(s,UINT32_C(0x3b11b5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b120a))&65535u));return;} }
case UINT32_C(0x3b11b7): { /* cmp word ptr es:[bx + 0x2c], -1 */ tick(s,UINT32_C(0x3b11b7),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b11bc): { /* jne 0x3b11ca */ tick(s,UINT32_C(0x3b11bc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b11ca))&65535u));return;} }
case UINT32_C(0x3b11be): { /* cmp word ptr es:[bx + 0x2e], -1 */ tick(s,UINT32_C(0x3b11be),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b11c3): { /* jne 0x3b11ca */ tick(s,UINT32_C(0x3b11c3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b11ca))&65535u));return;} }
case UINT32_C(0x3b11c5): { /* test ch, 1 */ tick(s,UINT32_C(0x3b11c5),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b11c8): { /* je 0x3b120a */ tick(s,UINT32_C(0x3b11c8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b120a))&65535u));return;} }
case UINT32_C(0x3b11ca): { /* mov al, 0xf1 */ tick(s,UINT32_C(0x3b11ca),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b11cc): { /* mov dl, 0xd8 */ tick(s,UINT32_C(0x3b11cc),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b11ce): { /* push cs */ tick(s,UINT32_C(0x3b11ce),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b11cf): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b11cf),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0x11d2),16);s->ip=target;return; }
case UINT32_C(0x3b11d2): { /* mov ax, word ptr [bp - 0x3a] */ tick(s,UINT32_C(0x3b11d2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b11d5): { /* mov dx, word ptr [bp - 0x38] */ tick(s,UINT32_C(0x3b11d5),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b11d8): { /* push cs */ tick(s,UINT32_C(0x3b11d8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b11d9): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b11d9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x11dc),16);s->ip=target;return; }
case UINT32_C(0x3b11dc): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3b11dc),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b11df): { /* mov al, byte ptr es:[bx + 0x28] */ tick(s,UINT32_C(0x3b11df),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b11e3): { /* push cs */ tick(s,UINT32_C(0x3b11e3),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b11e4): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b11e4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x11e7),16);s->ip=target;return; }
case UINT32_C(0x3b11e7): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3b11e7),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b11ea): { /* mov ax, word ptr es:[bx + 0x2c] */ tick(s,UINT32_C(0x3b11ea),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b11ee): { /* mov dx, word ptr es:[bx + 0x2e] */ tick(s,UINT32_C(0x3b11ee),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b11f2): { /* push cs */ tick(s,UINT32_C(0x3b11f2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b11f3): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b11f3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x11f6),16);s->ip=target;return; }
case UINT32_C(0x3b11f6): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3b11f6),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b11f9): { /* mov al, byte ptr es:[bx + 0x35] */ tick(s,UINT32_C(0x3b11f9),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x35) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b11fd): { /* and ax, 1 */ tick(s,UINT32_C(0x3b11fd),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1200): { /* sub dx, dx */ tick(s,UINT32_C(0x3b1200),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1202): { /* push cs */ tick(s,UINT32_C(0x3b1202),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1203): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b1203),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x1206),16);s->ip=target;return; }
case UINT32_C(0x3b1206): { /* jmp 0x3b1297 */ tick(s,UINT32_C(0x3b1206),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b1297))&65535u));return; }
case UINT32_C(0x3b1209): { /* nop  */ tick(s,UINT32_C(0x3b1209),1);  }
case UINT32_C(0x3b120a): { /* test byte ptr es:[bx + 0x35], 2 */ tick(s,UINT32_C(0x3b120a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x35) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b120f): { /* jne 0x3b1214 */ tick(s,UINT32_C(0x3b120f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1214))&65535u));return;} }
case UINT32_C(0x3b1211): { /* jmp 0x3b1297 */ tick(s,UINT32_C(0x3b1211),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b1297))&65535u));return; }
case UINT32_C(0x3b1214): { /* mov ax, word ptr es:[bx + 0x10] */ tick(s,UINT32_C(0x3b1214),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1218): { /* mov dx, word ptr es:[bx + 0x12] */ tick(s,UINT32_C(0x3b1218),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x12) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b121c): { /* lcall 0x128, 0xa7e */ tick(s,UINT32_C(0x3b121c),5); uint32_t selector=UINT32_C(0x128),offset=UINT32_C(0xa7e);push(s,s->seg[CS],16);push(s,UINT32_C(0x1221),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b1221): { /* mov word ptr [bp - 0x2c], ax */ tick(s,UINT32_C(0x3b1221),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1224): { /* mov word ptr [bp - 0x2a], dx */ tick(s,UINT32_C(0x3b1224),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1227): { /* sub ax, ax */ tick(s,UINT32_C(0x3b1227),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1229): { /* mov word ptr [bp - 0x2e], ax */ tick(s,UINT32_C(0x3b1229),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b122c): { /* mov word ptr [bp - 0x30], ax */ tick(s,UINT32_C(0x3b122c),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b122f): { /* mov word ptr [bp - 0x28], 0x3e */ tick(s,UINT32_C(0x3b122f),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3e),16); }
case UINT32_C(0x3b1234): { /* mov word ptr [bp - 0x26], ax */ tick(s,UINT32_C(0x3b1234),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1237): { /* mov word ptr [bp - 0x22], ax */ tick(s,UINT32_C(0x3b1237),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b123a): { /* mov word ptr [bp - 0x24], ax */ tick(s,UINT32_C(0x3b123a),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b123d): { /* mov al, 0xf1 */ tick(s,UINT32_C(0x3b123d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b123f): { /* mov dl, 0xd8 */ tick(s,UINT32_C(0x3b123f),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1241): { /* push cs */ tick(s,UINT32_C(0x3b1241),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1242): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b1242),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0x1245),16);s->ip=target;return; }
case UINT32_C(0x3b1245): { /* mov ax, word ptr [bp - 0x3a] */ tick(s,UINT32_C(0x3b1245),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1248): { /* mov dx, word ptr [bp - 0x38] */ tick(s,UINT32_C(0x3b1248),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b124b): { /* push cs */ tick(s,UINT32_C(0x3b124b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b124c): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b124c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x124f),16);s->ip=target;return; }
case UINT32_C(0x3b124f): { /* mov al, 0x80 */ tick(s,UINT32_C(0x3b124f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x80)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1251): { /* mov dl, al */ tick(s,UINT32_C(0x3b1251),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1253): { /* mov bl, al */ tick(s,UINT32_C(0x3b1253),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1255): { /* push cs */ tick(s,UINT32_C(0x3b1255),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1256): { /* call 0x3b00ec */ tick(s,UINT32_C(0x3b1256),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ec))&65535u));push(s,UINT32_C(0x1259),16);s->ip=target;return; }
case UINT32_C(0x3b1259): { /* mov al, 0xf4 */ tick(s,UINT32_C(0x3b1259),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b125b): { /* push cs */ tick(s,UINT32_C(0x3b125b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b125c): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b125c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x125f),16);s->ip=target;return; }
case UINT32_C(0x3b125f): { /* mov ax, word ptr [bp - 0x3a] */ tick(s,UINT32_C(0x3b125f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1262): { /* mov dx, word ptr [bp - 0x38] */ tick(s,UINT32_C(0x3b1262),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1265): { /* push cs */ tick(s,UINT32_C(0x3b1265),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1266): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b1266),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x1269),16);s->ip=target;return; }
case UINT32_C(0x3b1269): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3b1269),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b126c): { /* mov ax, word ptr es:[bx + 0x20] */ tick(s,UINT32_C(0x3b126c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x20) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1270): { /* mov dx, word ptr es:[bx + 0x22] */ tick(s,UINT32_C(0x3b1270),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x22) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1274): { /* push cs */ tick(s,UINT32_C(0x3b1274),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1275): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b1275),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x1278),16);s->ip=target;return; }
case UINT32_C(0x3b1278): { /* push 0 */ tick(s,UINT32_C(0x3b1278),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3b127a): { /* push 0 */ tick(s,UINT32_C(0x3b127a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3b127c): { /* lea ax, [bp - 0x28] */ tick(s,UINT32_C(0x3b127c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b127f): { /* push ax */ tick(s,UINT32_C(0x3b127f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1280): { /* mov ax, 2 */ tick(s,UINT32_C(0x3b1280),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1283): { /* mov word ptr [bp - 0x32], ax */ tick(s,UINT32_C(0x3b1283),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffce) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1286): { /* push ax */ tick(s,UINT32_C(0x3b1286),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1287): { /* mov bx, 0x3f */ tick(s,UINT32_C(0x3b1287),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3f)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b128a): { /* mov word ptr [bp - 0x34], bx */ tick(s,UINT32_C(0x3b128a),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffcc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b128d): { /* mov ax, word ptr [bp - 0x2c] */ tick(s,UINT32_C(0x3b128d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1290): { /* mov dx, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3b1290),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1293): { /* push cs */ tick(s,UINT32_C(0x3b1293),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1294): { /* call 0x3b266c */ tick(s,UINT32_C(0x3b1294),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b266c))&65535u));push(s,UINT32_C(0x1297),16);s->ip=target;return; }
case UINT32_C(0x3b1297): { /* jmp 0x3b12a8 */ if(rd(s,UINT32_C(0x3b1297),16)==0x9090){record_tick(s,UINT32_C(0x3b1297));record_tick(s,UINT32_C(0x3b1298));s->ip=UINT32_C(0x3b1299);return;}tick(s,UINT32_C(0x3b1297),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b12a8))&65535u));return; }
case UINT32_C(0x3b1299): { /* nop  */ tick(s,UINT32_C(0x3b1299),1);  }
case UINT32_C(0x3b129a): { /* jmp 0x3b12a8 */ if(rd(s,UINT32_C(0x3b129a),16)==0x9090){record_tick(s,UINT32_C(0x3b129a));record_tick(s,UINT32_C(0x3b129b));s->ip=UINT32_C(0x3b129c);return;}tick(s,UINT32_C(0x3b129a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b12a8))&65535u));return; }
case UINT32_C(0x3b129c): { /* jmp 0x3b12a8 */ if(rd(s,UINT32_C(0x3b129c),16)==0x9090){record_tick(s,UINT32_C(0x3b129c));record_tick(s,UINT32_C(0x3b129d));s->ip=UINT32_C(0x3b129e);return;}tick(s,UINT32_C(0x3b129c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b12a8))&65535u));return; }
case UINT32_C(0x3b129e): { /* dec ax */ tick(s,UINT32_C(0x3b129e),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b129f): { /* dec ax */ tick(s,UINT32_C(0x3b129f),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b12a0): { /* jne 0x3b12a5 */ tick(s,UINT32_C(0x3b12a0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b12a5))&65535u));return;} }
case UINT32_C(0x3b12a2): { /* jmp 0x3b1192 */ tick(s,UINT32_C(0x3b12a2),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b1192))&65535u));return; }
case UINT32_C(0x3b12a5): { /* jmp 0x3b129a */ if(rd(s,UINT32_C(0x3b12a5),16)==0x9090){record_tick(s,UINT32_C(0x3b12a5));record_tick(s,UINT32_C(0x3b12a6));s->ip=UINT32_C(0x3b12a7);return;}tick(s,UINT32_C(0x3b12a5),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b129a))&65535u));return; }
case UINT32_C(0x3b12a7): { /* nop  */ tick(s,UINT32_C(0x3b12a7),1);  }
case UINT32_C(0x3b12a8): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3b12a8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b12ab): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x3b12ab),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b12ae): { /* leave  */ tick(s,UINT32_C(0x3b12ae),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b12af): { /* retf 8 */ tick(s,UINT32_C(0x3b12af),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x3b12b2): { /* leave  */ tick(s,UINT32_C(0x3b12b2),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b12b3): { /* retf 8 */ tick(s,UINT32_C(0x3b12b3),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x3b12b6): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b12b6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b12b9): { /* jmp 0x3b12f4 */ if(rd(s,UINT32_C(0x3b12b9),16)==0x9090){record_tick(s,UINT32_C(0x3b12b9));record_tick(s,UINT32_C(0x3b12ba));s->ip=UINT32_C(0x3b12bb);return;}tick(s,UINT32_C(0x3b12b9),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b12f4))&65535u));return; }
case UINT32_C(0x3b12bb): { /* nop  */ tick(s,UINT32_C(0x3b12bb),1);  }
case UINT32_C(0x3b12bc): { /* test byte ptr [0xc832], 8 */ tick(s,UINT32_C(0x3b12bc),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b12c1): { /* jne 0x3b12c4 */ tick(s,UINT32_C(0x3b12c1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b12c4))&65535u));return;} }
case UINT32_C(0x3b12c3): { /* retf  */ tick(s,UINT32_C(0x3b12c3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b12c4): { /* test byte ptr [0xc832], 1 */ tick(s,UINT32_C(0x3b12c4),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b12c9): { /* je 0x3b12d2 */ tick(s,UINT32_C(0x3b12c9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b12d2))&65535u));return;} }
case UINT32_C(0x3b12cb): { /* test byte ptr [0xc832], 0x20 */ tick(s,UINT32_C(0x3b12cb),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b12d0): { /* jne 0x3b12d9 */ tick(s,UINT32_C(0x3b12d0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b12d9))&65535u));return;} }
case UINT32_C(0x3b12d2): { /* test byte ptr [0xc832], 0x40 */ tick(s,UINT32_C(0x3b12d2),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b12d7): { /* je 0x3b12ee */ tick(s,UINT32_C(0x3b12d7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b12ee))&65535u));return;} }
case UINT32_C(0x3b12d9): { /* cmp word ptr [0x3a18], 4 */ tick(s,UINT32_C(0x3b12d9),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a18))&65535u)),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b12de): { /* je 0x3b12ee */ tick(s,UINT32_C(0x3b12de),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b12ee))&65535u));return;} }
case UINT32_C(0x3b12e0): { /* lea bx, [0x3aa8] */ tick(s,UINT32_C(0x3b12e0),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x3aa8))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b12e4): { /* push cs */ tick(s,UINT32_C(0x3b12e4),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b12e5): { /* call 0x3b027c */ tick(s,UINT32_C(0x3b12e5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b027c))&65535u));push(s,UINT32_C(0x12e8),16);s->ip=target;return; }
case UINT32_C(0x3b12e8): { /* mov word ptr [0x3a18], 4 */ tick(s,UINT32_C(0x3b12e8),6); wr(s,(sb(s,3)+((UINT32_C(0x3a18))&65535u)),UINT32_C(0x4),16); }
case UINT32_C(0x3b12ee): { /* jmp 0x3b12fe */ if(rd(s,UINT32_C(0x3b12ee),16)==0x9090){record_tick(s,UINT32_C(0x3b12ee));record_tick(s,UINT32_C(0x3b12ef));s->ip=UINT32_C(0x3b12f0);return;}tick(s,UINT32_C(0x3b12ee),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b12fe))&65535u));return; }
case UINT32_C(0x3b12f0): { /* jmp 0x3b12fe */ if(rd(s,UINT32_C(0x3b12f0),16)==0x9090){record_tick(s,UINT32_C(0x3b12f0));record_tick(s,UINT32_C(0x3b12f1));s->ip=UINT32_C(0x3b12f2);return;}tick(s,UINT32_C(0x3b12f0),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b12fe))&65535u));return; }
case UINT32_C(0x3b12f2): { /* jmp 0x3b12fe */ if(rd(s,UINT32_C(0x3b12f2),16)==0x9090){record_tick(s,UINT32_C(0x3b12f2));record_tick(s,UINT32_C(0x3b12f3));s->ip=UINT32_C(0x3b12f4);return;}tick(s,UINT32_C(0x3b12f2),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b12fe))&65535u));return; }
case UINT32_C(0x3b12f4): { /* sub ax, 3 */ tick(s,UINT32_C(0x3b12f4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b12f7): { /* jl 0x3b12f0 */ tick(s,UINT32_C(0x3b12f7),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b12f0))&65535u));return;} }
case UINT32_C(0x3b12f9): { /* dec ax */ tick(s,UINT32_C(0x3b12f9),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b12fa): { /* jle 0x3b12bc */ tick(s,UINT32_C(0x3b12fa),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3b12bc))&65535u));return;} }
case UINT32_C(0x3b12fc): { /* jmp 0x3b12f0 */ if(rd(s,UINT32_C(0x3b12fc),16)==0x9090){record_tick(s,UINT32_C(0x3b12fc));record_tick(s,UINT32_C(0x3b12fd));s->ip=UINT32_C(0x3b12fe);return;}tick(s,UINT32_C(0x3b12fc),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b12f0))&65535u));return; }
case UINT32_C(0x3b12fe): { /* retf  */ tick(s,UINT32_C(0x3b12fe),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b12ff): { /* retf  */ tick(s,UINT32_C(0x3b12ff),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b1300): { /* push bp */ tick(s,UINT32_C(0x3b1300),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1301): { /* mov bp, sp */ tick(s,UINT32_C(0x3b1301),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1303): { /* push bx */ tick(s,UINT32_C(0x3b1303),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1304): { /* test byte ptr [0xc832], 8 */ tick(s,UINT32_C(0x3b1304),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b1309): { /* jne 0x3b130e */ tick(s,UINT32_C(0x3b1309),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b130e))&65535u));return;} }
case UINT32_C(0x3b130b): { /* leave  */ tick(s,UINT32_C(0x3b130b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b130c): { /* retf  */ tick(s,UINT32_C(0x3b130c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b130d): { /* nop  */ tick(s,UINT32_C(0x3b130d),1);  }
case UINT32_C(0x3b130e): { /* push cs */ tick(s,UINT32_C(0x3b130e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b130f): { /* call 0x3b0394 */ tick(s,UINT32_C(0x3b130f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0394))&65535u));push(s,UINT32_C(0x1312),16);s->ip=target;return; }
case UINT32_C(0x3b1312): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b1312),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1315): { /* jmp 0x3b1370 */ if(rd(s,UINT32_C(0x3b1315),16)==0x9090){record_tick(s,UINT32_C(0x3b1315));record_tick(s,UINT32_C(0x3b1316));s->ip=UINT32_C(0x3b1317);return;}tick(s,UINT32_C(0x3b1315),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1370))&65535u));return; }
case UINT32_C(0x3b1317): { /* nop  */ tick(s,UINT32_C(0x3b1317),1);  }
case UINT32_C(0x3b1318): { /* test byte ptr [0xc832], 1 */ tick(s,UINT32_C(0x3b1318),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b131d): { /* je 0x3b1326 */ tick(s,UINT32_C(0x3b131d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1326))&65535u));return;} }
case UINT32_C(0x3b131f): { /* test byte ptr [0xc832], 0x20 */ tick(s,UINT32_C(0x3b131f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b1324): { /* jne 0x3b132d */ tick(s,UINT32_C(0x3b1324),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b132d))&65535u));return;} }
case UINT32_C(0x3b1326): { /* test byte ptr [0xc832], 0x40 */ tick(s,UINT32_C(0x3b1326),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b132b): { /* je 0x3b136a */ tick(s,UINT32_C(0x3b132b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b136a))&65535u));return;} }
case UINT32_C(0x3b132d): { /* cmp word ptr [0x3a18], 4 */ tick(s,UINT32_C(0x3b132d),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a18))&65535u)),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b1332): { /* je 0x3b1342 */ tick(s,UINT32_C(0x3b1332),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1342))&65535u));return;} }
case UINT32_C(0x3b1334): { /* lea bx, [0x3aab] */ tick(s,UINT32_C(0x3b1334),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x3aab))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1338): { /* push cs */ tick(s,UINT32_C(0x3b1338),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1339): { /* call 0x3b027c */ tick(s,UINT32_C(0x3b1339),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b027c))&65535u));push(s,UINT32_C(0x133c),16);s->ip=target;return; }
case UINT32_C(0x3b133c): { /* mov word ptr [0x3a18], 4 */ tick(s,UINT32_C(0x3b133c),6); wr(s,(sb(s,3)+((UINT32_C(0x3a18))&65535u)),UINT32_C(0x4),16); }
case UINT32_C(0x3b1342): { /* push 0x3aae */ tick(s,UINT32_C(0x3b1342),3); push(s,UINT32_C(0x3aae),16); }
case UINT32_C(0x3b1345): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x3b1345),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1348): { /* push 0x3ab1 */ tick(s,UINT32_C(0x3b1348),3); push(s,UINT32_C(0x3ab1),16); }
case UINT32_C(0x3b134b): { /* push 0xc424 */ tick(s,UINT32_C(0x3b134b),3); push(s,UINT32_C(0xc424),16); }
case UINT32_C(0x3b134e): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3b134e),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x1353),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b1353): { /* add sp, 8 */ tick(s,UINT32_C(0x3b1353),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1356): { /* lea bx, [0xc424] */ tick(s,UINT32_C(0x3b1356),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffc424))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b135a): { /* push cs */ tick(s,UINT32_C(0x3b135a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b135b): { /* call 0x3b027c */ tick(s,UINT32_C(0x3b135b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b027c))&65535u));push(s,UINT32_C(0x135e),16);s->ip=target;return; }
case UINT32_C(0x3b135e): { /* mov word ptr [0x3a18], 4 */ tick(s,UINT32_C(0x3b135e),6); wr(s,(sb(s,3)+((UINT32_C(0x3a18))&65535u)),UINT32_C(0x4),16); }
case UINT32_C(0x3b1364): { /* mov word ptr [0x3a28], 0 */ tick(s,UINT32_C(0x3b1364),6); wr(s,(sb(s,3)+((UINT32_C(0x3a28))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3b136a): { /* jmp 0x3b137a */ if(rd(s,UINT32_C(0x3b136a),16)==0x9090){record_tick(s,UINT32_C(0x3b136a));record_tick(s,UINT32_C(0x3b136b));s->ip=UINT32_C(0x3b136c);return;}tick(s,UINT32_C(0x3b136a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b137a))&65535u));return; }
case UINT32_C(0x3b136c): { /* jmp 0x3b137a */ if(rd(s,UINT32_C(0x3b136c),16)==0x9090){record_tick(s,UINT32_C(0x3b136c));record_tick(s,UINT32_C(0x3b136d));s->ip=UINT32_C(0x3b136e);return;}tick(s,UINT32_C(0x3b136c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b137a))&65535u));return; }
case UINT32_C(0x3b136e): { /* jmp 0x3b137a */ if(rd(s,UINT32_C(0x3b136e),16)==0x9090){record_tick(s,UINT32_C(0x3b136e));record_tick(s,UINT32_C(0x3b136f));s->ip=UINT32_C(0x3b1370);return;}tick(s,UINT32_C(0x3b136e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b137a))&65535u));return; }
case UINT32_C(0x3b1370): { /* sub ax, 3 */ tick(s,UINT32_C(0x3b1370),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1373): { /* jl 0x3b136c */ tick(s,UINT32_C(0x3b1373),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b136c))&65535u));return;} }
case UINT32_C(0x3b1375): { /* dec ax */ tick(s,UINT32_C(0x3b1375),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1376): { /* jle 0x3b1318 */ tick(s,UINT32_C(0x3b1376),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3b1318))&65535u));return;} }
case UINT32_C(0x3b1378): { /* jmp 0x3b136c */ if(rd(s,UINT32_C(0x3b1378),16)==0x9090){record_tick(s,UINT32_C(0x3b1378));record_tick(s,UINT32_C(0x3b1379));s->ip=UINT32_C(0x3b137a);return;}tick(s,UINT32_C(0x3b1378),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b136c))&65535u));return; }
case UINT32_C(0x3b137a): { /* leave  */ tick(s,UINT32_C(0x3b137a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b137b): { /* retf  */ tick(s,UINT32_C(0x3b137b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b137c): { /* leave  */ tick(s,UINT32_C(0x3b137c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b137d): { /* retf  */ tick(s,UINT32_C(0x3b137d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b137e): { /* enter 4, 0 */ tick(s,UINT32_C(0x3b137e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x3b1382): { /* push dx */ tick(s,UINT32_C(0x3b1382),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1383): { /* push ax */ tick(s,UINT32_C(0x3b1383),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1384): { /* push bx */ tick(s,UINT32_C(0x3b1384),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1385): { /* push si */ tick(s,UINT32_C(0x3b1385),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1386): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3b1386),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1389): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3b1389),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b138c): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3b138c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b138f): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3b138f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1392): { /* push bx */ tick(s,UINT32_C(0x3b1392),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1393): { /* mov si, bx */ tick(s,UINT32_C(0x3b1393),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1395): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x3b1395),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x139a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b139a): { /* add sp, 2 */ tick(s,UINT32_C(0x3b139a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b139d): { /* cmp ax, 0xf */ tick(s,UINT32_C(0x3b139d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b13a0): { /* jbe 0x3b13a6 */ tick(s,UINT32_C(0x3b13a0),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b13a6))&65535u));return;} }
case UINT32_C(0x3b13a2): { /* mov byte ptr [si + 0xf], 0 */ tick(s,UINT32_C(0x3b13a2),4); wr(s,(sb(s,3)+((UINT32_C(0xf) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3b13a6): { /* push ds */ tick(s,UINT32_C(0x3b13a6),1); push(s,s->seg[3],16); }
case UINT32_C(0x3b13a7): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3b13a7),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b13aa): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x3b13aa),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b13ad): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x3b13ad),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b13b0): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3b13b0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b13b3): { /* lea bx, [0x25ba] */ tick(s,UINT32_C(0x3b13b3),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x25ba))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b13b7): { /* lcall 0x178, 0x6c2 */ tick(s,UINT32_C(0x3b13b7),5); uint32_t selector=UINT32_C(0x178),offset=UINT32_C(0x6c2);push(s,s->seg[CS],16);push(s,UINT32_C(0x13bc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b13bc): { /* pop si */ tick(s,UINT32_C(0x3b13bc),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b13bd): { /* leave  */ tick(s,UINT32_C(0x3b13bd),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b13be): { /* retf 4 */ tick(s,UINT32_C(0x3b13be),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b13c1): { /* pop si */ tick(s,UINT32_C(0x3b13c1),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b13c2): { /* leave  */ tick(s,UINT32_C(0x3b13c2),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b13c3): { /* retf 4 */ tick(s,UINT32_C(0x3b13c3),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b13c6): { /* enter 0x82, 0 */ tick(s,UINT32_C(0x3b13c6),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-130); }
case UINT32_C(0x3b13ca): { /* push dx */ tick(s,UINT32_C(0x3b13ca),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b13cb): { /* push ax */ tick(s,UINT32_C(0x3b13cb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b13cc): { /* push bx */ tick(s,UINT32_C(0x3b13cc),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b13cd): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b13cd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b13d0): { /* jmp 0x3b14ca */ tick(s,UINT32_C(0x3b13d0),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b14ca))&65535u));return; }
case UINT32_C(0x3b13d3): { /* nop  */ tick(s,UINT32_C(0x3b13d3),1);  }
case UINT32_C(0x3b13d4): { /* push word ptr [bp - 0x88] */ tick(s,UINT32_C(0x3b13d4),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b13d8): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x3b13d8),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x13dd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b13dd): { /* add sp, 2 */ tick(s,UINT32_C(0x3b13dd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b13e0): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x3b13e0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b13e3): { /* cmp ax, 0x7f */ tick(s,UINT32_C(0x3b13e3),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b13e6): { /* jle 0x3b140c */ tick(s,UINT32_C(0x3b13e6),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3b140c))&65535u));return;} }
case UINT32_C(0x3b13e8): { /* mov word ptr [bp - 2], 0x7f */ tick(s,UINT32_C(0x3b13e8),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x7f),16); }
case UINT32_C(0x3b13ed): { /* push 0x7f */ tick(s,UINT32_C(0x3b13ed),2); push(s,UINT32_C(0x7f),16); }
case UINT32_C(0x3b13ef): { /* push word ptr [bp - 0x88] */ tick(s,UINT32_C(0x3b13ef),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b13f3): { /* lea ax, [bp - 0x82] */ tick(s,UINT32_C(0x3b13f3),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b13f7): { /* push ax */ tick(s,UINT32_C(0x3b13f7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b13f8): { /* lcall 0x218, 0xece */ tick(s,UINT32_C(0x3b13f8),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xece);push(s,s->seg[CS],16);push(s,UINT32_C(0x13fd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b13fd): { /* add sp, 6 */ tick(s,UINT32_C(0x3b13fd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1400): { /* mov byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x3b1400),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3b1404): { /* lea ax, [bp - 0x82] */ tick(s,UINT32_C(0x3b1404),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1408): { /* mov word ptr [bp - 0x88], ax */ tick(s,UINT32_C(0x3b1408),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b140c): { /* cmp word ptr [0x3a18], 4 */ tick(s,UINT32_C(0x3b140c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a18))&65535u)),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b1411): { /* jne 0x3b1440 */ tick(s,UINT32_C(0x3b1411),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1440))&65535u));return;} }
case UINT32_C(0x3b1413): { /* push word ptr [bp - 0x84] */ tick(s,UINT32_C(0x3b1413),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1417): { /* push word ptr [bp - 0x86] */ tick(s,UINT32_C(0x3b1417),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b141b): { /* push word ptr [bp - 0x88] */ tick(s,UINT32_C(0x3b141b),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b141f): { /* push 0x3ab9 */ tick(s,UINT32_C(0x3b141f),3); push(s,UINT32_C(0x3ab9),16); }
case UINT32_C(0x3b1422): { /* push 0xc424 */ tick(s,UINT32_C(0x3b1422),3); push(s,UINT32_C(0xc424),16); }
case UINT32_C(0x3b1425): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3b1425),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x142a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b142a): { /* add sp, 0xa */ tick(s,UINT32_C(0x3b142a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b142d): { /* lea bx, [0xc424] */ tick(s,UINT32_C(0x3b142d),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffc424))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1431): { /* push cs */ tick(s,UINT32_C(0x3b1431),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1432): { /* call 0x3b027c */ tick(s,UINT32_C(0x3b1432),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b027c))&65535u));push(s,UINT32_C(0x1435),16);s->ip=target;return; }
case UINT32_C(0x3b1435): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x3b1435),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1438): { /* add ax, 0xc */ tick(s,UINT32_C(0x3b1438),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b143b): { /* mov word ptr [0x3a28], ax */ tick(s,UINT32_C(0x3b143b),3); wr(s,(sb(s,3)+((UINT32_C(0x3a28))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b143e): { /* jmp 0x3b14b0 */ if(rd(s,UINT32_C(0x3b143e),16)==0x9090){record_tick(s,UINT32_C(0x3b143e));record_tick(s,UINT32_C(0x3b143f));s->ip=UINT32_C(0x3b1440);return;}tick(s,UINT32_C(0x3b143e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b14b0))&65535u));return; }
case UINT32_C(0x3b1440): { /* mov ax, word ptr [0x3a28] */ tick(s,UINT32_C(0x3b1440),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a28))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1443): { /* add ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x3b1443),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1446): { /* add ax, 0xc */ tick(s,UINT32_C(0x3b1446),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1449): { /* cmp ax, 0x50 */ tick(s,UINT32_C(0x3b1449),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x50),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b144c): { /* jl 0x3b1484 */ tick(s,UINT32_C(0x3b144c),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b1484))&65535u));return;} }
case UINT32_C(0x3b144e): { /* push word ptr [bp - 0x84] */ tick(s,UINT32_C(0x3b144e),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1452): { /* push word ptr [bp - 0x86] */ tick(s,UINT32_C(0x3b1452),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1456): { /* push word ptr [bp - 0x88] */ tick(s,UINT32_C(0x3b1456),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b145a): { /* push 0x3ac6 */ tick(s,UINT32_C(0x3b145a),3); push(s,UINT32_C(0x3ac6),16); }
case UINT32_C(0x3b145d): { /* push 0x3ac9 */ tick(s,UINT32_C(0x3b145d),3); push(s,UINT32_C(0x3ac9),16); }
case UINT32_C(0x3b1460): { /* push 0xc424 */ tick(s,UINT32_C(0x3b1460),3); push(s,UINT32_C(0xc424),16); }
case UINT32_C(0x3b1463): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3b1463),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x1468),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b1468): { /* add sp, 0xc */ tick(s,UINT32_C(0x3b1468),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b146b): { /* lea bx, [0xc424] */ tick(s,UINT32_C(0x3b146b),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffc424))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b146f): { /* push cs */ tick(s,UINT32_C(0x3b146f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1470): { /* call 0x3b027c */ tick(s,UINT32_C(0x3b1470),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b027c))&65535u));push(s,UINT32_C(0x1473),16);s->ip=target;return; }
case UINT32_C(0x3b1473): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x3b1473),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1476): { /* add ax, 0xc */ tick(s,UINT32_C(0x3b1476),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1479): { /* mov word ptr [0x3a28], ax */ tick(s,UINT32_C(0x3b1479),3); wr(s,(sb(s,3)+((UINT32_C(0x3a28))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b147c): { /* mov word ptr [0x3a18], 4 */ tick(s,UINT32_C(0x3b147c),6); wr(s,(sb(s,3)+((UINT32_C(0x3a18))&65535u)),UINT32_C(0x4),16); }
case UINT32_C(0x3b1482): { /* jmp 0x3b14b0 */ if(rd(s,UINT32_C(0x3b1482),16)==0x9090){record_tick(s,UINT32_C(0x3b1482));record_tick(s,UINT32_C(0x3b1483));s->ip=UINT32_C(0x3b1484);return;}tick(s,UINT32_C(0x3b1482),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b14b0))&65535u));return; }
case UINT32_C(0x3b1484): { /* push word ptr [bp - 0x84] */ tick(s,UINT32_C(0x3b1484),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1488): { /* push word ptr [bp - 0x86] */ tick(s,UINT32_C(0x3b1488),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b148c): { /* push word ptr [bp - 0x88] */ tick(s,UINT32_C(0x3b148c),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1490): { /* push 0x3ad8 */ tick(s,UINT32_C(0x3b1490),3); push(s,UINT32_C(0x3ad8),16); }
case UINT32_C(0x3b1493): { /* push 0xc424 */ tick(s,UINT32_C(0x3b1493),3); push(s,UINT32_C(0xc424),16); }
case UINT32_C(0x3b1496): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3b1496),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x149b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b149b): { /* add sp, 0xa */ tick(s,UINT32_C(0x3b149b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b149e): { /* lea bx, [0xc424] */ tick(s,UINT32_C(0x3b149e),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffc424))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b14a2): { /* push cs */ tick(s,UINT32_C(0x3b14a2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b14a3): { /* call 0x3b027c */ tick(s,UINT32_C(0x3b14a3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b027c))&65535u));push(s,UINT32_C(0x14a6),16);s->ip=target;return; }
case UINT32_C(0x3b14a6): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x3b14a6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b14a9): { /* add ax, 0xa */ tick(s,UINT32_C(0x3b14a9),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b14ac): { /* add word ptr [0x3a28], ax */ tick(s,UINT32_C(0x3b14ac),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a28))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x3a28))&65535u)),v,16); }
case UINT32_C(0x3b14b0): { /* dec word ptr [0x3a18] */ tick(s,UINT32_C(0x3b14b0),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0x3a18))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x3a18))&65535u)),v,16); }
case UINT32_C(0x3b14b4): { /* jne 0x3b14c4 */ tick(s,UINT32_C(0x3b14b4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b14c4))&65535u));return;} }
case UINT32_C(0x3b14b6): { /* lea bx, [0x3ae3] */ tick(s,UINT32_C(0x3b14b6),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x3ae3))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b14ba): { /* push cs */ tick(s,UINT32_C(0x3b14ba),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b14bb): { /* call 0x3b027c */ tick(s,UINT32_C(0x3b14bb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b027c))&65535u));push(s,UINT32_C(0x14be),16);s->ip=target;return; }
case UINT32_C(0x3b14be): { /* mov word ptr [0x3a18], 4 */ tick(s,UINT32_C(0x3b14be),6); wr(s,(sb(s,3)+((UINT32_C(0x3a18))&65535u)),UINT32_C(0x4),16); }
case UINT32_C(0x3b14c4): { /* jmp 0x3b14d8 */ if(rd(s,UINT32_C(0x3b14c4),16)==0x9090){record_tick(s,UINT32_C(0x3b14c4));record_tick(s,UINT32_C(0x3b14c5));s->ip=UINT32_C(0x3b14c6);return;}tick(s,UINT32_C(0x3b14c4),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b14d8))&65535u));return; }
case UINT32_C(0x3b14c6): { /* jmp 0x3b14d8 */ if(rd(s,UINT32_C(0x3b14c6),16)==0x9090){record_tick(s,UINT32_C(0x3b14c6));record_tick(s,UINT32_C(0x3b14c7));s->ip=UINT32_C(0x3b14c8);return;}tick(s,UINT32_C(0x3b14c6),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b14d8))&65535u));return; }
case UINT32_C(0x3b14c8): { /* jmp 0x3b14d8 */ if(rd(s,UINT32_C(0x3b14c8),16)==0x9090){record_tick(s,UINT32_C(0x3b14c8));record_tick(s,UINT32_C(0x3b14c9));s->ip=UINT32_C(0x3b14ca);return;}tick(s,UINT32_C(0x3b14c8),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b14d8))&65535u));return; }
case UINT32_C(0x3b14ca): { /* sub ax, 3 */ tick(s,UINT32_C(0x3b14ca),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b14cd): { /* jl 0x3b14c6 */ tick(s,UINT32_C(0x3b14cd),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b14c6))&65535u));return;} }
case UINT32_C(0x3b14cf): { /* dec ax */ tick(s,UINT32_C(0x3b14cf),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b14d0): { /* jg 0x3b14d5 */ tick(s,UINT32_C(0x3b14d0),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3b14d5))&65535u));return;} }
case UINT32_C(0x3b14d2): { /* jmp 0x3b13d4 */ tick(s,UINT32_C(0x3b14d2),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b13d4))&65535u));return; }
case UINT32_C(0x3b14d5): { /* jmp 0x3b14c6 */ if(rd(s,UINT32_C(0x3b14d5),16)==0x9090){record_tick(s,UINT32_C(0x3b14d5));record_tick(s,UINT32_C(0x3b14d6));s->ip=UINT32_C(0x3b14d7);return;}tick(s,UINT32_C(0x3b14d5),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b14c6))&65535u));return; }
case UINT32_C(0x3b14d7): { /* nop  */ tick(s,UINT32_C(0x3b14d7),1);  }
case UINT32_C(0x3b14d8): { /* leave  */ tick(s,UINT32_C(0x3b14d8),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b14d9): { /* retf  */ tick(s,UINT32_C(0x3b14d9),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b14da): { /* leave  */ tick(s,UINT32_C(0x3b14da),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b14db): { /* retf  */ tick(s,UINT32_C(0x3b14db),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b14dc): { /* push bp */ tick(s,UINT32_C(0x3b14dc),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b14dd): { /* mov bp, sp */ tick(s,UINT32_C(0x3b14dd),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b14df): { /* push dx */ tick(s,UINT32_C(0x3b14df),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b14e0): { /* push ax */ tick(s,UINT32_C(0x3b14e0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b14e1): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b14e1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b14e4): { /* jmp 0x3b1506 */ if(rd(s,UINT32_C(0x3b14e4),16)==0x9090){record_tick(s,UINT32_C(0x3b14e4));record_tick(s,UINT32_C(0x3b14e5));s->ip=UINT32_C(0x3b14e6);return;}tick(s,UINT32_C(0x3b14e4),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1506))&65535u));return; }
case UINT32_C(0x3b14e6): { /* cmp byte ptr [0x265d], 0 */ tick(s,UINT32_C(0x3b14e6),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265d))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b14eb): { /* jne 0x3b14f0 */ tick(s,UINT32_C(0x3b14eb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b14f0))&65535u));return;} }
case UINT32_C(0x3b14ed): { /* leave  */ tick(s,UINT32_C(0x3b14ed),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b14ee): { /* retf  */ tick(s,UINT32_C(0x3b14ee),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b14ef): { /* nop  */ tick(s,UINT32_C(0x3b14ef),1);  }
case UINT32_C(0x3b14f0): { /* mov al, 0xe5 */ tick(s,UINT32_C(0x3b14f0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xe5)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b14f2): { /* push cs */ tick(s,UINT32_C(0x3b14f2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b14f3): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b14f3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x14f6),16);s->ip=target;return; }
case UINT32_C(0x3b14f6): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3b14f6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b14f9): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3b14f9),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b14fc): { /* push cs */ tick(s,UINT32_C(0x3b14fc),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b14fd): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b14fd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x1500),16);s->ip=target;return; }
case UINT32_C(0x3b1500): { /* jmp 0x3b150c */ if(rd(s,UINT32_C(0x3b1500),16)==0x9090){record_tick(s,UINT32_C(0x3b1500));record_tick(s,UINT32_C(0x3b1501));s->ip=UINT32_C(0x3b1502);return;}tick(s,UINT32_C(0x3b1500),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b150c))&65535u));return; }
case UINT32_C(0x3b1502): { /* jmp 0x3b150c */ if(rd(s,UINT32_C(0x3b1502),16)==0x9090){record_tick(s,UINT32_C(0x3b1502));record_tick(s,UINT32_C(0x3b1503));s->ip=UINT32_C(0x3b1504);return;}tick(s,UINT32_C(0x3b1502),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b150c))&65535u));return; }
case UINT32_C(0x3b1504): { /* jmp 0x3b150c */ if(rd(s,UINT32_C(0x3b1504),16)==0x9090){record_tick(s,UINT32_C(0x3b1504));record_tick(s,UINT32_C(0x3b1505));s->ip=UINT32_C(0x3b1506);return;}tick(s,UINT32_C(0x3b1504),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b150c))&65535u));return; }
case UINT32_C(0x3b1506): { /* dec ax */ tick(s,UINT32_C(0x3b1506),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1507): { /* dec ax */ tick(s,UINT32_C(0x3b1507),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1508): { /* je 0x3b14e6 */ tick(s,UINT32_C(0x3b1508),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b14e6))&65535u));return;} }
case UINT32_C(0x3b150a): { /* jmp 0x3b1502 */ if(rd(s,UINT32_C(0x3b150a),16)==0x9090){record_tick(s,UINT32_C(0x3b150a));record_tick(s,UINT32_C(0x3b150b));s->ip=UINT32_C(0x3b150c);return;}tick(s,UINT32_C(0x3b150a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1502))&65535u));return; }
case UINT32_C(0x3b150c): { /* leave  */ tick(s,UINT32_C(0x3b150c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b150d): { /* retf  */ tick(s,UINT32_C(0x3b150d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b150e): { /* leave  */ tick(s,UINT32_C(0x3b150e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b150f): { /* retf  */ tick(s,UINT32_C(0x3b150f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b1510): { /* push bp */ tick(s,UINT32_C(0x3b1510),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1511): { /* mov bp, sp */ tick(s,UINT32_C(0x3b1511),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1513): { /* push dx */ tick(s,UINT32_C(0x3b1513),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1514): { /* push ax */ tick(s,UINT32_C(0x3b1514),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1515): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b1515),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1518): { /* jmp 0x3b15d4 */ tick(s,UINT32_C(0x3b1518),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b15d4))&65535u));return; }
case UINT32_C(0x3b151b): { /* nop  */ tick(s,UINT32_C(0x3b151b),1);  }
case UINT32_C(0x3b151c): { /* cmp byte ptr [0x265d], 0 */ tick(s,UINT32_C(0x3b151c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265d))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b1521): { /* jne 0x3b1528 */ tick(s,UINT32_C(0x3b1521),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1528))&65535u));return;} }
case UINT32_C(0x3b1523): { /* leave  */ tick(s,UINT32_C(0x3b1523),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1524): { /* retf 4 */ tick(s,UINT32_C(0x3b1524),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b1527): { /* nop  */ tick(s,UINT32_C(0x3b1527),1);  }
case UINT32_C(0x3b1528): { /* mov ax, word ptr [0xc7d6] */ tick(s,UINT32_C(0x3b1528),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc7d6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b152b): { /* mov dx, word ptr [0xc7d8] */ tick(s,UINT32_C(0x3b152b),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc7d8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b152f): { /* cmp word ptr [bp + 6], ax */ tick(s,UINT32_C(0x3b152f),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b1532): { /* jne 0x3b1539 */ tick(s,UINT32_C(0x3b1532),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1539))&65535u));return;} }
case UINT32_C(0x3b1534): { /* cmp word ptr [bp + 8], dx */ tick(s,UINT32_C(0x3b1534),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b1537): { /* je 0x3b154a */ tick(s,UINT32_C(0x3b1537),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b154a))&65535u));return;} }
case UINT32_C(0x3b1539): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3b1539),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b153c): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3b153c),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b153f): { /* mov word ptr [0xc7d6], ax */ tick(s,UINT32_C(0x3b153f),3); wr(s,(sb(s,3)+((UINT32_C(0xc7d6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1542): { /* mov word ptr [0xc7d8], dx */ tick(s,UINT32_C(0x3b1542),4); wr(s,(sb(s,3)+((UINT32_C(0xffffc7d8))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1546): { /* push cs */ tick(s,UINT32_C(0x3b1546),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1547): { /* call 0x3b0394 */ tick(s,UINT32_C(0x3b1547),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0394))&65535u));push(s,UINT32_C(0x154a),16);s->ip=target;return; }
case UINT32_C(0x3b154a): { /* jmp 0x3b15e8 */ tick(s,UINT32_C(0x3b154a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b15e8))&65535u));return; }
case UINT32_C(0x3b154d): { /* nop  */ tick(s,UINT32_C(0x3b154d),1);  }
case UINT32_C(0x3b154e): { /* cmp byte ptr [0x265d], 0 */ tick(s,UINT32_C(0x3b154e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265d))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b1553): { /* jne 0x3b155a */ tick(s,UINT32_C(0x3b1553),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b155a))&65535u));return;} }
case UINT32_C(0x3b1555): { /* leave  */ tick(s,UINT32_C(0x3b1555),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1556): { /* retf 4 */ tick(s,UINT32_C(0x3b1556),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b1559): { /* nop  */ tick(s,UINT32_C(0x3b1559),1);  }
case UINT32_C(0x3b155a): { /* mov al, 0xe2 */ tick(s,UINT32_C(0x3b155a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xe2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b155c): { /* mov dl, 0xd0 */ tick(s,UINT32_C(0x3b155c),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd0)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b155e): { /* push cs */ tick(s,UINT32_C(0x3b155e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b155f): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b155f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0x1562),16);s->ip=target;return; }
case UINT32_C(0x3b1562): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3b1562),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1565): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3b1565),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1568): { /* push cs */ tick(s,UINT32_C(0x3b1568),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1569): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b1569),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x156c),16);s->ip=target;return; }
case UINT32_C(0x3b156c): { /* cmp byte ptr [0x265f], 0 */ tick(s,UINT32_C(0x3b156c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265f))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b1571): { /* jne 0x3b158f */ tick(s,UINT32_C(0x3b1571),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b158f))&65535u));return;} }
case UINT32_C(0x3b1573): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3b1573),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1576): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3b1576),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1579): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x3b1579),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x157e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b157e): { /* mov es, dx */ tick(s,UINT32_C(0x3b157e),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3b1580): { /* mov bx, ax */ tick(s,UINT32_C(0x3b1580),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1582): { /* mov ax, word ptr es:[bx + 0x3c] */ tick(s,UINT32_C(0x3b1582),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1586): { /* lcall 0x160, 0xda4 */ tick(s,UINT32_C(0x3b1586),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xda4);push(s,s->seg[CS],16);push(s,UINT32_C(0x158b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b158b): { /* or al, al */ tick(s,UINT32_C(0x3b158b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b158d): { /* je 0x3b15a4 */ tick(s,UINT32_C(0x3b158d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b15a4))&65535u));return;} }
case UINT32_C(0x3b158f): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x3b158f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1592): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x3b1592),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1595): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3b1595),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1598): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3b1598),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b159b): { /* mov al, 0xcc */ tick(s,UINT32_C(0x3b159b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xcc)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b159d): { /* push cs */ tick(s,UINT32_C(0x3b159d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b159e): { /* call 0x3b0a2a */ tick(s,UINT32_C(0x3b159e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0a2a))&65535u));push(s,UINT32_C(0x15a1),16);s->ip=target;return; }
case UINT32_C(0x3b15a1): { /* jmp 0x3b15b6 */ if(rd(s,UINT32_C(0x3b15a1),16)==0x9090){record_tick(s,UINT32_C(0x3b15a1));record_tick(s,UINT32_C(0x3b15a2));s->ip=UINT32_C(0x3b15a3);return;}tick(s,UINT32_C(0x3b15a1),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b15b6))&65535u));return; }
case UINT32_C(0x3b15a3): { /* nop  */ tick(s,UINT32_C(0x3b15a3),1);  }
case UINT32_C(0x3b15a4): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x3b15a4),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b15a7): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x3b15a7),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b15aa): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3b15aa),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b15ad): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3b15ad),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b15b0): { /* mov al, 0xd2 */ tick(s,UINT32_C(0x3b15b0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b15b2): { /* push cs */ tick(s,UINT32_C(0x3b15b2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b15b3): { /* call 0x3b0a2a */ tick(s,UINT32_C(0x3b15b3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0a2a))&65535u));push(s,UINT32_C(0x15b6),16);s->ip=target;return; }
case UINT32_C(0x3b15b6): { /* jmp 0x3b15e8 */ if(rd(s,UINT32_C(0x3b15b6),16)==0x9090){record_tick(s,UINT32_C(0x3b15b6));record_tick(s,UINT32_C(0x3b15b7));s->ip=UINT32_C(0x3b15b8);return;}tick(s,UINT32_C(0x3b15b6),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b15e8))&65535u));return; }
case UINT32_C(0x3b15b8): { /* push cs */ tick(s,UINT32_C(0x3b15b8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b15b9): { /* call 0x3b0836 */ tick(s,UINT32_C(0x3b15b9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0836))&65535u));push(s,UINT32_C(0x15bc),16);s->ip=target;return; }
case UINT32_C(0x3b15bc): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3b15bc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b15bf): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3b15bf),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b15c2): { /* mov word ptr [0x3a1e], ax */ tick(s,UINT32_C(0x3b15c2),3); wr(s,(sb(s,3)+((UINT32_C(0x3a1e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b15c5): { /* mov word ptr [0x3a20], dx */ tick(s,UINT32_C(0x3b15c5),4); wr(s,(sb(s,3)+((UINT32_C(0x3a20))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b15c9): { /* mov word ptr [0x3a22], ax */ tick(s,UINT32_C(0x3b15c9),3); wr(s,(sb(s,3)+((UINT32_C(0x3a22))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b15cc): { /* mov word ptr [0x3a24], dx */ tick(s,UINT32_C(0x3b15cc),4); wr(s,(sb(s,3)+((UINT32_C(0x3a24))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b15d0): { /* jmp 0x3b15e8 */ if(rd(s,UINT32_C(0x3b15d0),16)==0x9090){record_tick(s,UINT32_C(0x3b15d0));record_tick(s,UINT32_C(0x3b15d1));s->ip=UINT32_C(0x3b15d2);return;}tick(s,UINT32_C(0x3b15d0),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b15e8))&65535u));return; }
case UINT32_C(0x3b15d2): { /* jmp 0x3b15e8 */ if(rd(s,UINT32_C(0x3b15d2),16)==0x9090){record_tick(s,UINT32_C(0x3b15d2));record_tick(s,UINT32_C(0x3b15d3));s->ip=UINT32_C(0x3b15d4);return;}tick(s,UINT32_C(0x3b15d2),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b15e8))&65535u));return; }
case UINT32_C(0x3b15d4): { /* dec ax */ tick(s,UINT32_C(0x3b15d4),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b15d5): { /* je 0x3b15b8 */ tick(s,UINT32_C(0x3b15d5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b15b8))&65535u));return;} }
case UINT32_C(0x3b15d7): { /* dec ax */ tick(s,UINT32_C(0x3b15d7),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b15d8): { /* jne 0x3b15dd */ tick(s,UINT32_C(0x3b15d8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b15dd))&65535u));return;} }
case UINT32_C(0x3b15da): { /* jmp 0x3b154e */ tick(s,UINT32_C(0x3b15da),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b154e))&65535u));return; }
case UINT32_C(0x3b15dd): { /* dec ax */ tick(s,UINT32_C(0x3b15dd),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b15de): { /* jl 0x3b15e8 */ tick(s,UINT32_C(0x3b15de),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b15e8))&65535u));return;} }
case UINT32_C(0x3b15e0): { /* dec ax */ tick(s,UINT32_C(0x3b15e0),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b15e1): { /* jg 0x3b15e6 */ tick(s,UINT32_C(0x3b15e1),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3b15e6))&65535u));return;} }
case UINT32_C(0x3b15e3): { /* jmp 0x3b151c */ tick(s,UINT32_C(0x3b15e3),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b151c))&65535u));return; }
case UINT32_C(0x3b15e6): { /* jmp 0x3b15e8 */ if(rd(s,UINT32_C(0x3b15e6),16)==0x9090){record_tick(s,UINT32_C(0x3b15e6));record_tick(s,UINT32_C(0x3b15e7));s->ip=UINT32_C(0x3b15e8);return;}tick(s,UINT32_C(0x3b15e6),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b15e8))&65535u));return; }
case UINT32_C(0x3b15e8): { /* leave  */ tick(s,UINT32_C(0x3b15e8),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b15e9): { /* retf 4 */ tick(s,UINT32_C(0x3b15e9),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b15ec): { /* leave  */ tick(s,UINT32_C(0x3b15ec),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b15ed): { /* retf 4 */ tick(s,UINT32_C(0x3b15ed),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b15f0): { /* push bp */ tick(s,UINT32_C(0x3b15f0),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b15f1): { /* mov bp, sp */ tick(s,UINT32_C(0x3b15f1),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b15f3): { /* push dx */ tick(s,UINT32_C(0x3b15f3),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b15f4): { /* push ax */ tick(s,UINT32_C(0x3b15f4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b15f5): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b15f5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b15f8): { /* jmp 0x3b1632 */ if(rd(s,UINT32_C(0x3b15f8),16)==0x9090){record_tick(s,UINT32_C(0x3b15f8));record_tick(s,UINT32_C(0x3b15f9));s->ip=UINT32_C(0x3b15fa);return;}tick(s,UINT32_C(0x3b15f8),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1632))&65535u));return; }
case UINT32_C(0x3b15fa): { /* mov al, 0xe2 */ tick(s,UINT32_C(0x3b15fa),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xe2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b15fc): { /* mov dl, 0xd2 */ tick(s,UINT32_C(0x3b15fc),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b15fe): { /* push cs */ tick(s,UINT32_C(0x3b15fe),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b15ff): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b15ff),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0x1602),16);s->ip=target;return; }
case UINT32_C(0x3b1602): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3b1602),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1605): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3b1605),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1608): { /* push cs */ tick(s,UINT32_C(0x3b1608),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1609): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b1609),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x160c),16);s->ip=target;return; }
case UINT32_C(0x3b160c): { /* mov al, 0xd2 */ tick(s,UINT32_C(0x3b160c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b160e): { /* push cs */ tick(s,UINT32_C(0x3b160e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b160f): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b160f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x1612),16);s->ip=target;return; }
case UINT32_C(0x3b1612): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3b1612),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1615): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3b1615),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1618): { /* push cs */ tick(s,UINT32_C(0x3b1618),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1619): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b1619),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x161c),16);s->ip=target;return; }
case UINT32_C(0x3b161c): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3b161c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b161f): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3b161f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1622): { /* push cs */ tick(s,UINT32_C(0x3b1622),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1623): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b1623),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x1626),16);s->ip=target;return; }
case UINT32_C(0x3b1626): { /* mov al, 0xa5 */ tick(s,UINT32_C(0x3b1626),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xa5)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1628): { /* push cs */ tick(s,UINT32_C(0x3b1628),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1629): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b1629),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x162c),16);s->ip=target;return; }
case UINT32_C(0x3b162c): { /* jmp 0x3b1638 */ if(rd(s,UINT32_C(0x3b162c),16)==0x9090){record_tick(s,UINT32_C(0x3b162c));record_tick(s,UINT32_C(0x3b162d));s->ip=UINT32_C(0x3b162e);return;}tick(s,UINT32_C(0x3b162c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1638))&65535u));return; }
case UINT32_C(0x3b162e): { /* jmp 0x3b1638 */ if(rd(s,UINT32_C(0x3b162e),16)==0x9090){record_tick(s,UINT32_C(0x3b162e));record_tick(s,UINT32_C(0x3b162f));s->ip=UINT32_C(0x3b1630);return;}tick(s,UINT32_C(0x3b162e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1638))&65535u));return; }
case UINT32_C(0x3b1630): { /* jmp 0x3b1638 */ if(rd(s,UINT32_C(0x3b1630),16)==0x9090){record_tick(s,UINT32_C(0x3b1630));record_tick(s,UINT32_C(0x3b1631));s->ip=UINT32_C(0x3b1632);return;}tick(s,UINT32_C(0x3b1630),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1638))&65535u));return; }
case UINT32_C(0x3b1632): { /* dec ax */ tick(s,UINT32_C(0x3b1632),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1633): { /* dec ax */ tick(s,UINT32_C(0x3b1633),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1634): { /* je 0x3b15fa */ tick(s,UINT32_C(0x3b1634),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b15fa))&65535u));return;} }
case UINT32_C(0x3b1636): { /* jmp 0x3b162e */ if(rd(s,UINT32_C(0x3b1636),16)==0x9090){record_tick(s,UINT32_C(0x3b1636));record_tick(s,UINT32_C(0x3b1637));s->ip=UINT32_C(0x3b1638);return;}tick(s,UINT32_C(0x3b1636),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b162e))&65535u));return; }
case UINT32_C(0x3b1638): { /* leave  */ tick(s,UINT32_C(0x3b1638),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1639): { /* retf 4 */ tick(s,UINT32_C(0x3b1639),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b163c): { /* leave  */ tick(s,UINT32_C(0x3b163c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b163d): { /* retf 4 */ tick(s,UINT32_C(0x3b163d),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b1640): { /* push bp */ tick(s,UINT32_C(0x3b1640),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1641): { /* mov bp, sp */ tick(s,UINT32_C(0x3b1641),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1643): { /* push ax */ tick(s,UINT32_C(0x3b1643),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1644): { /* push si */ tick(s,UINT32_C(0x3b1644),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1645): { /* push cs */ tick(s,UINT32_C(0x3b1645),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1646): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b1646),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x1649),16);s->ip=target;return; }
case UINT32_C(0x3b1649): { /* sub si, si */ tick(s,UINT32_C(0x3b1649),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b164b): { /* jmp 0x3b164f */ if(rd(s,UINT32_C(0x3b164b),16)==0x9090){record_tick(s,UINT32_C(0x3b164b));record_tick(s,UINT32_C(0x3b164c));s->ip=UINT32_C(0x3b164d);return;}tick(s,UINT32_C(0x3b164b),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b164f))&65535u));return; }
case UINT32_C(0x3b164d): { /* nop  */ tick(s,UINT32_C(0x3b164d),1);  }
case UINT32_C(0x3b164e): { /* inc si */ tick(s,UINT32_C(0x3b164e),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b164f): { /* cmp word ptr [bp - 2], si */ tick(s,UINT32_C(0x3b164f),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b1652): { /* jle 0x3b167e */ tick(s,UINT32_C(0x3b1652),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3b167e))&65535u));return;} }
case UINT32_C(0x3b1654): { /* add word ptr [0x3a2e], 1 */ tick(s,UINT32_C(0x3b1654),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a2e))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x3a2e))&65535u)),v,16); }
case UINT32_C(0x3b1659): { /* adc word ptr [0x3a30], 0 */ tick(s,UINT32_C(0x3b1659),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a30))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x3a30))&65535u)),v,16); }
case UINT32_C(0x3b165e): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3b165e),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b1661): { /* mov al, byte ptr es:[bx + si] */ tick(s,UINT32_C(0x3b1661),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1664): { /* mov bx, word ptr [0x3a2c] */ tick(s,UINT32_C(0x3b1664),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1668): { /* mov byte ptr [bx - 0x4bdc], al */ tick(s,UINT32_C(0x3b1668),4); wr(s,(sb(s,3)+((UINT32_C(0xffffb424) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b166c): { /* inc word ptr [0x3a2c] */ tick(s,UINT32_C(0x3b166c),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),v,16); }
case UINT32_C(0x3b1670): { /* cmp word ptr [0x3a2c], 0x1000 */ tick(s,UINT32_C(0x3b1670),6); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16),b=UINT32_C(0x1000),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b1676): { /* jl 0x3b167c */ tick(s,UINT32_C(0x3b1676),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b167c))&65535u));return;} }
case UINT32_C(0x3b1678): { /* push cs */ tick(s,UINT32_C(0x3b1678),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1679): { /* call 0x3b0042 */ tick(s,UINT32_C(0x3b1679),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0042))&65535u));push(s,UINT32_C(0x167c),16);s->ip=target;return; }
case UINT32_C(0x3b167c): { /* jmp 0x3b164e */ if(rd(s,UINT32_C(0x3b167c),16)==0x9090){record_tick(s,UINT32_C(0x3b167c));record_tick(s,UINT32_C(0x3b167d));s->ip=UINT32_C(0x3b167e);return;}tick(s,UINT32_C(0x3b167c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b164e))&65535u));return; }
case UINT32_C(0x3b167e): { /* pop si */ tick(s,UINT32_C(0x3b167e),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b167f): { /* leave  */ tick(s,UINT32_C(0x3b167f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1680): { /* retf 4 */ tick(s,UINT32_C(0x3b1680),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b1683): { /* nop  */ tick(s,UINT32_C(0x3b1683),1);  }
case UINT32_C(0x3b1684): { /* enter 4, 0 */ tick(s,UINT32_C(0x3b1684),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x3b1688): { /* push ax */ tick(s,UINT32_C(0x3b1688),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1689): { /* push si */ tick(s,UINT32_C(0x3b1689),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b168a): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b168a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b168d): { /* jmp 0x3b172c */ tick(s,UINT32_C(0x3b168d),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b172c))&65535u));return; }
case UINT32_C(0x3b1690): { /* mov dl, byte ptr [bp - 6] */ tick(s,UINT32_C(0x3b1690),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1693): { /* mov al, 0xed */ tick(s,UINT32_C(0x3b1693),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xed)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1695): { /* push cs */ tick(s,UINT32_C(0x3b1695),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1696): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b1696),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0x1699),16);s->ip=target;return; }
case UINT32_C(0x3b1699): { /* sub si, si */ tick(s,UINT32_C(0x3b1699),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b169b): { /* jmp 0x3b169f */ if(rd(s,UINT32_C(0x3b169b),16)==0x9090){record_tick(s,UINT32_C(0x3b169b));record_tick(s,UINT32_C(0x3b169c));s->ip=UINT32_C(0x3b169d);return;}tick(s,UINT32_C(0x3b169b),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b169f))&65535u));return; }
case UINT32_C(0x3b169d): { /* nop  */ tick(s,UINT32_C(0x3b169d),1);  }
case UINT32_C(0x3b169e): { /* inc si */ tick(s,UINT32_C(0x3b169e),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b169f): { /* cmp word ptr [bp - 6], si */ tick(s,UINT32_C(0x3b169f),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b16a2): { /* jle 0x3b16ce */ tick(s,UINT32_C(0x3b16a2),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3b16ce))&65535u));return;} }
case UINT32_C(0x3b16a4): { /* add word ptr [0x3a2e], 1 */ tick(s,UINT32_C(0x3b16a4),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a2e))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x3a2e))&65535u)),v,16); }
case UINT32_C(0x3b16a9): { /* adc word ptr [0x3a30], 0 */ tick(s,UINT32_C(0x3b16a9),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a30))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x3a30))&65535u)),v,16); }
case UINT32_C(0x3b16ae): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3b16ae),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b16b1): { /* mov al, byte ptr es:[bx + si] */ tick(s,UINT32_C(0x3b16b1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b16b4): { /* mov bx, word ptr [0x3a2c] */ tick(s,UINT32_C(0x3b16b4),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b16b8): { /* mov byte ptr [bx - 0x4bdc], al */ tick(s,UINT32_C(0x3b16b8),4); wr(s,(sb(s,3)+((UINT32_C(0xffffb424) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b16bc): { /* inc word ptr [0x3a2c] */ tick(s,UINT32_C(0x3b16bc),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),v,16); }
case UINT32_C(0x3b16c0): { /* cmp word ptr [0x3a2c], 0x1000 */ tick(s,UINT32_C(0x3b16c0),6); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16),b=UINT32_C(0x1000),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b16c6): { /* jl 0x3b16cc */ tick(s,UINT32_C(0x3b16c6),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b16cc))&65535u));return;} }
case UINT32_C(0x3b16c8): { /* push cs */ tick(s,UINT32_C(0x3b16c8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b16c9): { /* call 0x3b0042 */ tick(s,UINT32_C(0x3b16c9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0042))&65535u));push(s,UINT32_C(0x16cc),16);s->ip=target;return; }
case UINT32_C(0x3b16cc): { /* jmp 0x3b169e */ if(rd(s,UINT32_C(0x3b16cc),16)==0x9090){record_tick(s,UINT32_C(0x3b16cc));record_tick(s,UINT32_C(0x3b16cd));s->ip=UINT32_C(0x3b16ce);return;}tick(s,UINT32_C(0x3b16cc),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b169e))&65535u));return; }
case UINT32_C(0x3b16ce): { /* pop si */ tick(s,UINT32_C(0x3b16ce),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b16cf): { /* leave  */ tick(s,UINT32_C(0x3b16cf),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b16d0): { /* retf 4 */ tick(s,UINT32_C(0x3b16d0),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b16d3): { /* nop  */ tick(s,UINT32_C(0x3b16d3),1);  }
case UINT32_C(0x3b16d4): { /* sub ax, ax */ tick(s,UINT32_C(0x3b16d4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b16d6): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x3b16d6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b16d9): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3b16d9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b16dc): { /* jmp 0x3b16e6 */ if(rd(s,UINT32_C(0x3b16dc),16)==0x9090){record_tick(s,UINT32_C(0x3b16dc));record_tick(s,UINT32_C(0x3b16dd));s->ip=UINT32_C(0x3b16de);return;}tick(s,UINT32_C(0x3b16dc),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b16e6))&65535u));return; }
case UINT32_C(0x3b16de): { /* add word ptr [bp - 4], 1 */ tick(s,UINT32_C(0x3b16de),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b16e2): { /* adc word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x3b16e2),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b16e6): { /* mov ax, word ptr [0x3a12] */ tick(s,UINT32_C(0x3b16e6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a12))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b16e9): { /* mov dx, word ptr [0x3a14] */ tick(s,UINT32_C(0x3b16e9),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a14))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b16ed): { /* cmp word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3b16ed),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b16f0): { /* ja 0x3b1716 */ tick(s,UINT32_C(0x3b16f0),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b1716))&65535u));return;} }
case UINT32_C(0x3b16f2): { /* jb 0x3b16f9 */ tick(s,UINT32_C(0x3b16f2),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b16f9))&65535u));return;} }
case UINT32_C(0x3b16f4): { /* cmp word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3b16f4),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b16f7): { /* jae 0x3b1716 */ tick(s,UINT32_C(0x3b16f7),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1716))&65535u));return;} }
case UINT32_C(0x3b16f9): { /* sub si, si */ tick(s,UINT32_C(0x3b16f9),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b16fb): { /* jmp 0x3b16ff */ if(rd(s,UINT32_C(0x3b16fb),16)==0x9090){record_tick(s,UINT32_C(0x3b16fb));record_tick(s,UINT32_C(0x3b16fc));s->ip=UINT32_C(0x3b16fd);return;}tick(s,UINT32_C(0x3b16fb),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b16ff))&65535u));return; }
case UINT32_C(0x3b16fd): { /* nop  */ tick(s,UINT32_C(0x3b16fd),1);  }
case UINT32_C(0x3b16fe): { /* inc si */ tick(s,UINT32_C(0x3b16fe),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b16ff): { /* cmp word ptr [bp - 6], si */ tick(s,UINT32_C(0x3b16ff),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b1702): { /* jle 0x3b1714 */ tick(s,UINT32_C(0x3b1702),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3b1714))&65535u));return;} }
case UINT32_C(0x3b1704): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3b1704),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b1707): { /* mov al, byte ptr es:[bx + si] */ tick(s,UINT32_C(0x3b1707),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b170a): { /* sub ah, ah */ tick(s,UINT32_C(0x3b170a),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b170c): { /* sub dx, dx */ tick(s,UINT32_C(0x3b170c),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b170e): { /* push cs */ tick(s,UINT32_C(0x3b170e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b170f): { /* call 0x3b04ac */ tick(s,UINT32_C(0x3b170f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b04ac))&65535u));push(s,UINT32_C(0x1712),16);s->ip=target;return; }
case UINT32_C(0x3b1712): { /* jmp 0x3b16fe */ if(rd(s,UINT32_C(0x3b1712),16)==0x9090){record_tick(s,UINT32_C(0x3b1712));record_tick(s,UINT32_C(0x3b1713));s->ip=UINT32_C(0x3b1714);return;}tick(s,UINT32_C(0x3b1712),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b16fe))&65535u));return; }
case UINT32_C(0x3b1714): { /* jmp 0x3b16de */ if(rd(s,UINT32_C(0x3b1714),16)==0x9090){record_tick(s,UINT32_C(0x3b1714));record_tick(s,UINT32_C(0x3b1715));s->ip=UINT32_C(0x3b1716);return;}tick(s,UINT32_C(0x3b1714),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b16de))&65535u));return; }
case UINT32_C(0x3b1716): { /* mov word ptr [0x3a12], 1 */ tick(s,UINT32_C(0x3b1716),6); wr(s,(sb(s,3)+((UINT32_C(0x3a12))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x3b171c): { /* mov word ptr [0x3a14], 0 */ tick(s,UINT32_C(0x3b171c),6); wr(s,(sb(s,3)+((UINT32_C(0x3a14))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3b1722): { /* pop si */ tick(s,UINT32_C(0x3b1722),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1723): { /* leave  */ tick(s,UINT32_C(0x3b1723),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1724): { /* retf 4 */ tick(s,UINT32_C(0x3b1724),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b1727): { /* pop si */ tick(s,UINT32_C(0x3b1727),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1728): { /* leave  */ tick(s,UINT32_C(0x3b1728),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1729): { /* retf 4 */ tick(s,UINT32_C(0x3b1729),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b172c): { /* dec ax */ tick(s,UINT32_C(0x3b172c),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b172d): { /* je 0x3b16d4 */ tick(s,UINT32_C(0x3b172d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b16d4))&65535u));return;} }
case UINT32_C(0x3b172f): { /* dec ax */ tick(s,UINT32_C(0x3b172f),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1730): { /* jne 0x3b1735 */ tick(s,UINT32_C(0x3b1730),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1735))&65535u));return;} }
case UINT32_C(0x3b1732): { /* jmp 0x3b1690 */ tick(s,UINT32_C(0x3b1732),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b1690))&65535u));return; }
case UINT32_C(0x3b1735): { /* dec ax */ tick(s,UINT32_C(0x3b1735),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1736): { /* jl 0x3b1740 */ tick(s,UINT32_C(0x3b1736),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b1740))&65535u));return;} }
case UINT32_C(0x3b1738): { /* dec ax */ tick(s,UINT32_C(0x3b1738),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1739): { /* jle 0x3b16d4 */ tick(s,UINT32_C(0x3b1739),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3b16d4))&65535u));return;} }
case UINT32_C(0x3b173b): { /* pop si */ tick(s,UINT32_C(0x3b173b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b173c): { /* leave  */ tick(s,UINT32_C(0x3b173c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b173d): { /* retf 4 */ tick(s,UINT32_C(0x3b173d),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b1740): { /* pop si */ tick(s,UINT32_C(0x3b1740),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1741): { /* leave  */ tick(s,UINT32_C(0x3b1741),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1742): { /* retf 4 */ tick(s,UINT32_C(0x3b1742),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b1745): { /* nop  */ tick(s,UINT32_C(0x3b1745),1);  }
case UINT32_C(0x3b1746): { /* enter 4, 0 */ tick(s,UINT32_C(0x3b1746),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x3b174a): { /* push bx */ tick(s,UINT32_C(0x3b174a),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b174b): { /* push dx */ tick(s,UINT32_C(0x3b174b),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b174c): { /* push ax */ tick(s,UINT32_C(0x3b174c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b174d): { /* push si */ tick(s,UINT32_C(0x3b174d),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b174e): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b174e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1751): { /* jmp 0x3b1818 */ tick(s,UINT32_C(0x3b1751),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b1818))&65535u));return; }
case UINT32_C(0x3b1754): { /* mov dl, byte ptr [bp - 6] */ tick(s,UINT32_C(0x3b1754),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1757): { /* mov al, 0xed */ tick(s,UINT32_C(0x3b1757),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xed)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1759): { /* push cs */ tick(s,UINT32_C(0x3b1759),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b175a): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b175a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0x175d),16);s->ip=target;return; }
case UINT32_C(0x3b175d): { /* mov si, 1 */ tick(s,UINT32_C(0x3b175d),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1760): { /* jmp 0x3b1763 */ if(rd(s,UINT32_C(0x3b1760),16)==0x9090){record_tick(s,UINT32_C(0x3b1760));record_tick(s,UINT32_C(0x3b1761));s->ip=UINT32_C(0x3b1762);return;}tick(s,UINT32_C(0x3b1760),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1763))&65535u));return; }
case UINT32_C(0x3b1762): { /* inc si */ tick(s,UINT32_C(0x3b1762),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1763): { /* cmp word ptr [bp - 6], si */ tick(s,UINT32_C(0x3b1763),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b1766): { /* jl 0x3b17aa */ tick(s,UINT32_C(0x3b1766),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b17aa))&65535u));return;} }
case UINT32_C(0x3b1768): { /* add word ptr [0x3a2e], 1 */ tick(s,UINT32_C(0x3b1768),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a2e))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x3a2e))&65535u)),v,16); }
case UINT32_C(0x3b176d): { /* adc word ptr [0x3a30], 0 */ tick(s,UINT32_C(0x3b176d),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a30))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x3a30))&65535u)),v,16); }
case UINT32_C(0x3b1772): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3b1772),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1775): { /* mov dx, word ptr [bp - 8] */ tick(s,UINT32_C(0x3b1775),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1778): { /* mov cl, byte ptr [bp - 6] */ tick(s,UINT32_C(0x3b1778),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b177b): { /* mov bx, si */ tick(s,UINT32_C(0x3b177b),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b177d): { /* sub cl, bl */ tick(s,UINT32_C(0x3b177d),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b177f): { /* shl cl, 3 */ tick(s,UINT32_C(0x3b177f),3); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xff)),UINT32_C(0x3),8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1782): { /* or cl, cl */ tick(s,UINT32_C(0x3b1782),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1784): { /* je 0x3b1790 */ tick(s,UINT32_C(0x3b1784),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1790))&65535u));return;} }
case UINT32_C(0x3b1786): { /* shr dx, 1 */ tick(s,UINT32_C(0x3b1786),2); uint32_t v=shift(s,1,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1788): { /* rcr ax, 1 */ tick(s,UINT32_C(0x3b1788),2); uint32_t v=shift(s,6,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b178a): { /* dec cl */ tick(s,UINT32_C(0x3b178a),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b178c): { /* je 0x3b1790 */ tick(s,UINT32_C(0x3b178c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1790))&65535u));return;} }
case UINT32_C(0x3b178e): { /* jmp 0x3b1786 */ if(rd(s,UINT32_C(0x3b178e),16)==0x9090){record_tick(s,UINT32_C(0x3b178e));record_tick(s,UINT32_C(0x3b178f));s->ip=UINT32_C(0x3b1790);return;}tick(s,UINT32_C(0x3b178e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1786))&65535u));return; }
case UINT32_C(0x3b1790): { /* mov bx, word ptr [0x3a2c] */ tick(s,UINT32_C(0x3b1790),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1794): { /* mov byte ptr [bx - 0x4bdc], al */ tick(s,UINT32_C(0x3b1794),4); wr(s,(sb(s,3)+((UINT32_C(0xffffb424) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b1798): { /* inc word ptr [0x3a2c] */ tick(s,UINT32_C(0x3b1798),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),v,16); }
case UINT32_C(0x3b179c): { /* cmp word ptr [0x3a2c], 0x1000 */ tick(s,UINT32_C(0x3b179c),6); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16),b=UINT32_C(0x1000),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b17a2): { /* jl 0x3b17a8 */ tick(s,UINT32_C(0x3b17a2),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b17a8))&65535u));return;} }
case UINT32_C(0x3b17a4): { /* push cs */ tick(s,UINT32_C(0x3b17a4),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b17a5): { /* call 0x3b0042 */ tick(s,UINT32_C(0x3b17a5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0042))&65535u));push(s,UINT32_C(0x17a8),16);s->ip=target;return; }
case UINT32_C(0x3b17a8): { /* jmp 0x3b1762 */ if(rd(s,UINT32_C(0x3b17a8),16)==0x9090){record_tick(s,UINT32_C(0x3b17a8));record_tick(s,UINT32_C(0x3b17a9));s->ip=UINT32_C(0x3b17aa);return;}tick(s,UINT32_C(0x3b17a8),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1762))&65535u));return; }
case UINT32_C(0x3b17aa): { /* pop si */ tick(s,UINT32_C(0x3b17aa),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b17ab): { /* leave  */ tick(s,UINT32_C(0x3b17ab),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b17ac): { /* retf  */ tick(s,UINT32_C(0x3b17ac),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b17ad): { /* nop  */ tick(s,UINT32_C(0x3b17ad),1);  }
case UINT32_C(0x3b17ae): { /* sub ax, ax */ tick(s,UINT32_C(0x3b17ae),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b17b0): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x3b17b0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b17b3): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3b17b3),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b17b6): { /* jmp 0x3b17c0 */ if(rd(s,UINT32_C(0x3b17b6),16)==0x9090){record_tick(s,UINT32_C(0x3b17b6));record_tick(s,UINT32_C(0x3b17b7));s->ip=UINT32_C(0x3b17b8);return;}tick(s,UINT32_C(0x3b17b6),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b17c0))&65535u));return; }
case UINT32_C(0x3b17b8): { /* add word ptr [bp - 4], 1 */ tick(s,UINT32_C(0x3b17b8),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b17bc): { /* adc word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x3b17bc),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b17c0): { /* mov ax, word ptr [0x3a12] */ tick(s,UINT32_C(0x3b17c0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a12))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b17c3): { /* mov dx, word ptr [0x3a14] */ tick(s,UINT32_C(0x3b17c3),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a14))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b17c7): { /* cmp word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3b17c7),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b17ca): { /* ja 0x3b1806 */ tick(s,UINT32_C(0x3b17ca),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b1806))&65535u));return;} }
case UINT32_C(0x3b17cc): { /* jb 0x3b17d3 */ tick(s,UINT32_C(0x3b17cc),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b17d3))&65535u));return;} }
case UINT32_C(0x3b17ce): { /* cmp word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3b17ce),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b17d1): { /* jae 0x3b1806 */ tick(s,UINT32_C(0x3b17d1),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1806))&65535u));return;} }
case UINT32_C(0x3b17d3): { /* mov si, 1 */ tick(s,UINT32_C(0x3b17d3),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b17d6): { /* jmp 0x3b17d9 */ if(rd(s,UINT32_C(0x3b17d6),16)==0x9090){record_tick(s,UINT32_C(0x3b17d6));record_tick(s,UINT32_C(0x3b17d7));s->ip=UINT32_C(0x3b17d8);return;}tick(s,UINT32_C(0x3b17d6),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b17d9))&65535u));return; }
case UINT32_C(0x3b17d8): { /* inc si */ tick(s,UINT32_C(0x3b17d8),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b17d9): { /* cmp word ptr [bp - 6], si */ tick(s,UINT32_C(0x3b17d9),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b17dc): { /* jl 0x3b1804 */ tick(s,UINT32_C(0x3b17dc),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b1804))&65535u));return;} }
case UINT32_C(0x3b17de): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3b17de),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b17e1): { /* mov dx, word ptr [bp - 8] */ tick(s,UINT32_C(0x3b17e1),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b17e4): { /* mov cl, byte ptr [bp - 6] */ tick(s,UINT32_C(0x3b17e4),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b17e7): { /* mov bx, si */ tick(s,UINT32_C(0x3b17e7),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b17e9): { /* sub cl, bl */ tick(s,UINT32_C(0x3b17e9),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b17eb): { /* shl cl, 3 */ tick(s,UINT32_C(0x3b17eb),3); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xff)),UINT32_C(0x3),8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b17ee): { /* or cl, cl */ tick(s,UINT32_C(0x3b17ee),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b17f0): { /* je 0x3b17fc */ tick(s,UINT32_C(0x3b17f0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b17fc))&65535u));return;} }
case UINT32_C(0x3b17f2): { /* shr dx, 1 */ tick(s,UINT32_C(0x3b17f2),2); uint32_t v=shift(s,1,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b17f4): { /* rcr ax, 1 */ tick(s,UINT32_C(0x3b17f4),2); uint32_t v=shift(s,6,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b17f6): { /* dec cl */ tick(s,UINT32_C(0x3b17f6),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b17f8): { /* je 0x3b17fc */ tick(s,UINT32_C(0x3b17f8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b17fc))&65535u));return;} }
case UINT32_C(0x3b17fa): { /* jmp 0x3b17f2 */ if(rd(s,UINT32_C(0x3b17fa),16)==0x9090){record_tick(s,UINT32_C(0x3b17fa));record_tick(s,UINT32_C(0x3b17fb));s->ip=UINT32_C(0x3b17fc);return;}tick(s,UINT32_C(0x3b17fa),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b17f2))&65535u));return; }
case UINT32_C(0x3b17fc): { /* cwde  */ tick(s,UINT32_C(0x3b17fc),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b17fd): { /* cdq  */ tick(s,UINT32_C(0x3b17fd),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b17fe): { /* push cs */ tick(s,UINT32_C(0x3b17fe),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b17ff): { /* call 0x3b04ac */ tick(s,UINT32_C(0x3b17ff),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b04ac))&65535u));push(s,UINT32_C(0x1802),16);s->ip=target;return; }
case UINT32_C(0x3b1802): { /* jmp 0x3b17d8 */ if(rd(s,UINT32_C(0x3b1802),16)==0x9090){record_tick(s,UINT32_C(0x3b1802));record_tick(s,UINT32_C(0x3b1803));s->ip=UINT32_C(0x3b1804);return;}tick(s,UINT32_C(0x3b1802),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b17d8))&65535u));return; }
case UINT32_C(0x3b1804): { /* jmp 0x3b17b8 */ if(rd(s,UINT32_C(0x3b1804),16)==0x9090){record_tick(s,UINT32_C(0x3b1804));record_tick(s,UINT32_C(0x3b1805));s->ip=UINT32_C(0x3b1806);return;}tick(s,UINT32_C(0x3b1804),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b17b8))&65535u));return; }
case UINT32_C(0x3b1806): { /* mov word ptr [0x3a12], 1 */ tick(s,UINT32_C(0x3b1806),6); wr(s,(sb(s,3)+((UINT32_C(0x3a12))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x3b180c): { /* mov word ptr [0x3a14], 0 */ tick(s,UINT32_C(0x3b180c),6); wr(s,(sb(s,3)+((UINT32_C(0x3a14))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3b1812): { /* pop si */ tick(s,UINT32_C(0x3b1812),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1813): { /* leave  */ tick(s,UINT32_C(0x3b1813),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1814): { /* retf  */ tick(s,UINT32_C(0x3b1814),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b1815): { /* pop si */ tick(s,UINT32_C(0x3b1815),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1816): { /* leave  */ tick(s,UINT32_C(0x3b1816),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1817): { /* retf  */ tick(s,UINT32_C(0x3b1817),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b1818): { /* dec ax */ tick(s,UINT32_C(0x3b1818),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1819): { /* je 0x3b17ae */ tick(s,UINT32_C(0x3b1819),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b17ae))&65535u));return;} }
case UINT32_C(0x3b181b): { /* dec ax */ tick(s,UINT32_C(0x3b181b),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b181c): { /* jne 0x3b1821 */ tick(s,UINT32_C(0x3b181c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1821))&65535u));return;} }
case UINT32_C(0x3b181e): { /* jmp 0x3b1754 */ tick(s,UINT32_C(0x3b181e),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b1754))&65535u));return; }
case UINT32_C(0x3b1821): { /* dec ax */ tick(s,UINT32_C(0x3b1821),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1822): { /* jl 0x3b182a */ tick(s,UINT32_C(0x3b1822),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b182a))&65535u));return;} }
case UINT32_C(0x3b1824): { /* dec ax */ tick(s,UINT32_C(0x3b1824),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1825): { /* jle 0x3b17ae */ tick(s,UINT32_C(0x3b1825),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3b17ae))&65535u));return;} }
case UINT32_C(0x3b1827): { /* pop si */ tick(s,UINT32_C(0x3b1827),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1828): { /* leave  */ tick(s,UINT32_C(0x3b1828),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1829): { /* retf  */ tick(s,UINT32_C(0x3b1829),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b182a): { /* pop si */ tick(s,UINT32_C(0x3b182a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b182b): { /* leave  */ tick(s,UINT32_C(0x3b182b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b182c): { /* retf  */ tick(s,UINT32_C(0x3b182c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b182d): { /* nop  */ tick(s,UINT32_C(0x3b182d),1);  }
case UINT32_C(0x3b182e): { /* push bp */ tick(s,UINT32_C(0x3b182e),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b182f): { /* mov bp, sp */ tick(s,UINT32_C(0x3b182f),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1831): { /* push dx */ tick(s,UINT32_C(0x3b1831),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1832): { /* push ax */ tick(s,UINT32_C(0x3b1832),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1833): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b1833),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1836): { /* jmp 0x3b185c */ if(rd(s,UINT32_C(0x3b1836),16)==0x9090){record_tick(s,UINT32_C(0x3b1836));record_tick(s,UINT32_C(0x3b1837));s->ip=UINT32_C(0x3b1838);return;}tick(s,UINT32_C(0x3b1836),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b185c))&65535u));return; }
case UINT32_C(0x3b1838): { /* mov al, 0xf7 */ tick(s,UINT32_C(0x3b1838),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf7)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b183a): { /* push cs */ tick(s,UINT32_C(0x3b183a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b183b): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b183b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x183e),16);s->ip=target;return; }
case UINT32_C(0x3b183e): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3b183e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1841): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3b1841),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1844): { /* push cs */ tick(s,UINT32_C(0x3b1844),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1845): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b1845),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x1848),16);s->ip=target;return; }
case UINT32_C(0x3b1848): { /* jmp 0x3b1862 */ if(rd(s,UINT32_C(0x3b1848),16)==0x9090){record_tick(s,UINT32_C(0x3b1848));record_tick(s,UINT32_C(0x3b1849));s->ip=UINT32_C(0x3b184a);return;}tick(s,UINT32_C(0x3b1848),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1862))&65535u));return; }
case UINT32_C(0x3b184a): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3b184a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b184d): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3b184d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1850): { /* mov word ptr [0x3a12], ax */ tick(s,UINT32_C(0x3b1850),3); wr(s,(sb(s,3)+((UINT32_C(0x3a12))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1853): { /* mov word ptr [0x3a14], dx */ tick(s,UINT32_C(0x3b1853),4); wr(s,(sb(s,3)+((UINT32_C(0x3a14))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1857): { /* jmp 0x3b1862 */ if(rd(s,UINT32_C(0x3b1857),16)==0x9090){record_tick(s,UINT32_C(0x3b1857));record_tick(s,UINT32_C(0x3b1858));s->ip=UINT32_C(0x3b1859);return;}tick(s,UINT32_C(0x3b1857),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1862))&65535u));return; }
case UINT32_C(0x3b1859): { /* jmp 0x3b1862 */ if(rd(s,UINT32_C(0x3b1859),16)==0x9090){record_tick(s,UINT32_C(0x3b1859));record_tick(s,UINT32_C(0x3b185a));s->ip=UINT32_C(0x3b185b);return;}tick(s,UINT32_C(0x3b1859),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1862))&65535u));return; }
case UINT32_C(0x3b185b): { /* nop  */ tick(s,UINT32_C(0x3b185b),1);  }
case UINT32_C(0x3b185c): { /* dec ax */ tick(s,UINT32_C(0x3b185c),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b185d): { /* dec ax */ tick(s,UINT32_C(0x3b185d),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b185e): { /* je 0x3b1838 */ tick(s,UINT32_C(0x3b185e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1838))&65535u));return;} }
case UINT32_C(0x3b1860): { /* jmp 0x3b184a */ if(rd(s,UINT32_C(0x3b1860),16)==0x9090){record_tick(s,UINT32_C(0x3b1860));record_tick(s,UINT32_C(0x3b1861));s->ip=UINT32_C(0x3b1862);return;}tick(s,UINT32_C(0x3b1860),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b184a))&65535u));return; }
case UINT32_C(0x3b1862): { /* leave  */ tick(s,UINT32_C(0x3b1862),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1863): { /* retf  */ tick(s,UINT32_C(0x3b1863),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b1864): { /* leave  */ tick(s,UINT32_C(0x3b1864),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1865): { /* retf  */ tick(s,UINT32_C(0x3b1865),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b1866): { /* push bp */ tick(s,UINT32_C(0x3b1866),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1867): { /* mov bp, sp */ tick(s,UINT32_C(0x3b1867),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1869): { /* push dx */ tick(s,UINT32_C(0x3b1869),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b186a): { /* push ax */ tick(s,UINT32_C(0x3b186a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b186b): { /* push di */ tick(s,UINT32_C(0x3b186b),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b186c): { /* push si */ tick(s,UINT32_C(0x3b186c),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b186d): { /* mov si, ax */ tick(s,UINT32_C(0x3b186d),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b186f): { /* mov al, 0xe2 */ tick(s,UINT32_C(0x3b186f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xe2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1871): { /* mov di, dx */ tick(s,UINT32_C(0x3b1871),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1873): { /* mov dl, 0xc7 */ tick(s,UINT32_C(0x3b1873),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xc7)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1875): { /* mov bl, 0xbe */ tick(s,UINT32_C(0x3b1875),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0xbe)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1877): { /* push cs */ tick(s,UINT32_C(0x3b1877),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1878): { /* call 0x3b00ec */ tick(s,UINT32_C(0x3b1878),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ec))&65535u));push(s,UINT32_C(0x187b),16);s->ip=target;return; }
case UINT32_C(0x3b187b): { /* cmp byte ptr [0x265f], 0 */ tick(s,UINT32_C(0x3b187b),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265f))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b1880): { /* je 0x3b1892 */ tick(s,UINT32_C(0x3b1880),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1892))&65535u));return;} }
case UINT32_C(0x3b1882): { /* push di */ tick(s,UINT32_C(0x3b1882),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1883): { /* push si */ tick(s,UINT32_C(0x3b1883),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1884): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3b1884),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1887): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3b1887),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b188a): { /* mov al, 0xcc */ tick(s,UINT32_C(0x3b188a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xcc)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b188c): { /* push cs */ tick(s,UINT32_C(0x3b188c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b188d): { /* call 0x3b0a2a */ tick(s,UINT32_C(0x3b188d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0a2a))&65535u));push(s,UINT32_C(0x1890),16);s->ip=target;return; }
case UINT32_C(0x3b1890): { /* jmp 0x3b18a4 */ if(rd(s,UINT32_C(0x3b1890),16)==0x9090){record_tick(s,UINT32_C(0x3b1890));record_tick(s,UINT32_C(0x3b1891));s->ip=UINT32_C(0x3b1892);return;}tick(s,UINT32_C(0x3b1890),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b18a4))&65535u));return; }
case UINT32_C(0x3b1892): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x3b1892),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1895): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x3b1895),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1898): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3b1898),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b189b): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3b189b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b189e): { /* mov al, 0xd2 */ tick(s,UINT32_C(0x3b189e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b18a0): { /* push cs */ tick(s,UINT32_C(0x3b18a0),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b18a1): { /* call 0x3b0a2a */ tick(s,UINT32_C(0x3b18a1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0a2a))&65535u));push(s,UINT32_C(0x18a4),16);s->ip=target;return; }
case UINT32_C(0x3b18a4): { /* mov al, 0xbf */ tick(s,UINT32_C(0x3b18a4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xbf)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b18a6): { /* push cs */ tick(s,UINT32_C(0x3b18a6),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b18a7): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b18a7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x18aa),16);s->ip=target;return; }
case UINT32_C(0x3b18aa): { /* pop si */ tick(s,UINT32_C(0x3b18aa),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b18ab): { /* pop di */ tick(s,UINT32_C(0x3b18ab),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b18ac): { /* leave  */ tick(s,UINT32_C(0x3b18ac),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b18ad): { /* retf 4 */ tick(s,UINT32_C(0x3b18ad),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b18b0): { /* mov al, 0xe1 */ tick(s,UINT32_C(0x3b18b0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xe1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b18b2): { /* push cs */ tick(s,UINT32_C(0x3b18b2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b18b3): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b18b3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x18b6),16);s->ip=target;return; }
case UINT32_C(0x3b18b6): { /* retf  */ tick(s,UINT32_C(0x3b18b6),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b18b7): { /* retf  */ tick(s,UINT32_C(0x3b18b7),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b18b8): { /* mov ax, word ptr [0x3a2e] */ tick(s,UINT32_C(0x3b18b8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a2e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b18bb): { /* mov dx, word ptr [0x3a30] */ tick(s,UINT32_C(0x3b18bb),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a30))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b18bf): { /* mov bx, word ptr [0x3a2a] */ tick(s,UINT32_C(0x3b18bf),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a2a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b18c3): { /* shl bx, 2 */ tick(s,UINT32_C(0x3b18c3),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b18c6): { /* mov word ptr [bx - 0x4f22], ax */ tick(s,UINT32_C(0x3b18c6),4); wr(s,(sb(s,3)+((UINT32_C(0xffffb0de) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b18ca): { /* mov word ptr [bx - 0x4f20], dx */ tick(s,UINT32_C(0x3b18ca),4); wr(s,(sb(s,3)+((UINT32_C(0xffffb0e0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b18ce): { /* inc word ptr [0x3a2a] */ tick(s,UINT32_C(0x3b18ce),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x3a2a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x3a2a))&65535u)),v,16); }
case UINT32_C(0x3b18d2): { /* retf  */ tick(s,UINT32_C(0x3b18d2),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b18d3): { /* nop  */ tick(s,UINT32_C(0x3b18d3),1);  }
case UINT32_C(0x3b18d4): { /* enter 8, 0 */ tick(s,UINT32_C(0x3b18d4),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-8); }
case UINT32_C(0x3b18d8): { /* push di */ tick(s,UINT32_C(0x3b18d8),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b18d9): { /* push si */ tick(s,UINT32_C(0x3b18d9),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b18da): { /* mov ax, word ptr [0x3a2e] */ tick(s,UINT32_C(0x3b18da),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a2e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b18dd): { /* mov dx, word ptr [0x3a30] */ tick(s,UINT32_C(0x3b18dd),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a30))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b18e1): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3b18e1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b18e4): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3b18e4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b18e7): { /* dec word ptr [0x3a2a] */ tick(s,UINT32_C(0x3b18e7),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0x3a2a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x3a2a))&65535u)),v,16); }
case UINT32_C(0x3b18eb): { /* mov bx, word ptr [0x3a2a] */ tick(s,UINT32_C(0x3b18eb),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a2a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b18ef): { /* shl bx, 2 */ tick(s,UINT32_C(0x3b18ef),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b18f2): { /* sub ax, word ptr [bx - 0x4f22] */ tick(s,UINT32_C(0x3b18f2),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffb0de) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b18f6): { /* sbb dx, word ptr [bx - 0x4f20] */ tick(s,UINT32_C(0x3b18f6),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffb0e0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b18fa): { /* add ax, 2 */ tick(s,UINT32_C(0x3b18fa),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b18fd): { /* adc dx, 0 */ tick(s,UINT32_C(0x3b18fd),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1900): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x3b1900),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1903): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x3b1903),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1906): { /* mov cx, ax */ tick(s,UINT32_C(0x3b1906),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1908): { /* mov si, dx */ tick(s,UINT32_C(0x3b1908),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b190a): { /* push dx */ tick(s,UINT32_C(0x3b190a),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b190b): { /* mov al, ah */ tick(s,UINT32_C(0x3b190b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b190d): { /* mov ah, dl */ tick(s,UINT32_C(0x3b190d),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b190f): { /* mov dl, dh */ tick(s,UINT32_C(0x3b190f),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1911): { /* sub dh, dh */ tick(s,UINT32_C(0x3b1911),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b1913): { /* push ax */ tick(s,UINT32_C(0x3b1913),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1914): { /* mov di, si */ tick(s,UINT32_C(0x3b1914),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1916): { /* push cx */ tick(s,UINT32_C(0x3b1916),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1917): { /* mov ax, word ptr [bx - 0x4f22] */ tick(s,UINT32_C(0x3b1917),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffb0de) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b191b): { /* mov dx, word ptr [bx - 0x4f20] */ tick(s,UINT32_C(0x3b191b),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffb0e0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b191f): { /* add ax, 1 */ tick(s,UINT32_C(0x3b191f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1922): { /* adc dx, 0 */ tick(s,UINT32_C(0x3b1922),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1925): { /* mov bx, si */ tick(s,UINT32_C(0x3b1925),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1927): { /* mov bl, bh */ tick(s,UINT32_C(0x3b1927),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1929): { /* sub bh, bh */ tick(s,UINT32_C(0x3b1929),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b192b): { /* push cs */ tick(s,UINT32_C(0x3b192b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b192c): { /* call 0x3b0196 */ tick(s,UINT32_C(0x3b192c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0196))&65535u));push(s,UINT32_C(0x192f),16);s->ip=target;return; }
case UINT32_C(0x3b192f): { /* pop si */ tick(s,UINT32_C(0x3b192f),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1930): { /* pop di */ tick(s,UINT32_C(0x3b1930),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1931): { /* leave  */ tick(s,UINT32_C(0x3b1931),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1932): { /* retf  */ tick(s,UINT32_C(0x3b1932),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b1933): { /* nop  */ tick(s,UINT32_C(0x3b1933),1);  }
case UINT32_C(0x3b1934): { /* push bp */ tick(s,UINT32_C(0x3b1934),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1935): { /* mov bp, sp */ tick(s,UINT32_C(0x3b1935),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1937): { /* push bx */ tick(s,UINT32_C(0x3b1937),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1938): { /* push ax */ tick(s,UINT32_C(0x3b1938),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1939): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b1939),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b193c): { /* jmp 0x3b1966 */ if(rd(s,UINT32_C(0x3b193c),16)==0x9090){record_tick(s,UINT32_C(0x3b193c));record_tick(s,UINT32_C(0x3b193d));s->ip=UINT32_C(0x3b193e);return;}tick(s,UINT32_C(0x3b193c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1966))&65535u));return; }
case UINT32_C(0x3b193e): { /* mov al, 0xf8 */ tick(s,UINT32_C(0x3b193e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1940): { /* push cs */ tick(s,UINT32_C(0x3b1940),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1941): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b1941),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x1944),16);s->ip=target;return; }
case UINT32_C(0x3b1944): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3b1944),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1947): { /* cdq  */ tick(s,UINT32_C(0x3b1947),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1948): { /* push cs */ tick(s,UINT32_C(0x3b1948),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1949): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b1949),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x194c),16);s->ip=target;return; }
case UINT32_C(0x3b194c): { /* push cs */ tick(s,UINT32_C(0x3b194c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b194d): { /* call 0x3b18b8 */ tick(s,UINT32_C(0x3b194d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b18b8))&65535u));push(s,UINT32_C(0x1950),16);s->ip=target;return; }
case UINT32_C(0x3b1950): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x3b1950),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1953): { /* cdq  */ tick(s,UINT32_C(0x3b1953),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1954): { /* push cs */ tick(s,UINT32_C(0x3b1954),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1955): { /* call 0x3b0870 */ tick(s,UINT32_C(0x3b1955),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0870))&65535u));push(s,UINT32_C(0x1958),16);s->ip=target;return; }
case UINT32_C(0x3b1958): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3b1958),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b195b): { /* push cs */ tick(s,UINT32_C(0x3b195b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b195c): { /* call 0x3b09be */ tick(s,UINT32_C(0x3b195c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b09be))&65535u));push(s,UINT32_C(0x195f),16);s->ip=target;return; }
case UINT32_C(0x3b195f): { /* jmp 0x3b196c */ if(rd(s,UINT32_C(0x3b195f),16)==0x9090){record_tick(s,UINT32_C(0x3b195f));record_tick(s,UINT32_C(0x3b1960));s->ip=UINT32_C(0x3b1961);return;}tick(s,UINT32_C(0x3b195f),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b196c))&65535u));return; }
case UINT32_C(0x3b1961): { /* nop  */ tick(s,UINT32_C(0x3b1961),1);  }
case UINT32_C(0x3b1962): { /* jmp 0x3b196c */ if(rd(s,UINT32_C(0x3b1962),16)==0x9090){record_tick(s,UINT32_C(0x3b1962));record_tick(s,UINT32_C(0x3b1963));s->ip=UINT32_C(0x3b1964);return;}tick(s,UINT32_C(0x3b1962),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b196c))&65535u));return; }
case UINT32_C(0x3b1964): { /* jmp 0x3b196c */ if(rd(s,UINT32_C(0x3b1964),16)==0x9090){record_tick(s,UINT32_C(0x3b1964));record_tick(s,UINT32_C(0x3b1965));s->ip=UINT32_C(0x3b1966);return;}tick(s,UINT32_C(0x3b1964),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b196c))&65535u));return; }
case UINT32_C(0x3b1966): { /* dec ax */ tick(s,UINT32_C(0x3b1966),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1967): { /* dec ax */ tick(s,UINT32_C(0x3b1967),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1968): { /* je 0x3b193e */ tick(s,UINT32_C(0x3b1968),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b193e))&65535u));return;} }
case UINT32_C(0x3b196a): { /* jmp 0x3b1962 */ if(rd(s,UINT32_C(0x3b196a),16)==0x9090){record_tick(s,UINT32_C(0x3b196a));record_tick(s,UINT32_C(0x3b196b));s->ip=UINT32_C(0x3b196c);return;}tick(s,UINT32_C(0x3b196a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1962))&65535u));return; }
case UINT32_C(0x3b196c): { /* leave  */ tick(s,UINT32_C(0x3b196c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b196d): { /* retf  */ tick(s,UINT32_C(0x3b196d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b196e): { /* leave  */ tick(s,UINT32_C(0x3b196e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b196f): { /* retf  */ tick(s,UINT32_C(0x3b196f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b1970): { /* push bp */ tick(s,UINT32_C(0x3b1970),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1971): { /* mov bp, sp */ tick(s,UINT32_C(0x3b1971),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1973): { /* push dx */ tick(s,UINT32_C(0x3b1973),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1974): { /* push ax */ tick(s,UINT32_C(0x3b1974),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1975): { /* push bx */ tick(s,UINT32_C(0x3b1975),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1976): { /* push di */ tick(s,UINT32_C(0x3b1976),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1977): { /* push si */ tick(s,UINT32_C(0x3b1977),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1978): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b1978),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b197b): { /* jmp 0x3b19be */ if(rd(s,UINT32_C(0x3b197b),16)==0x9090){record_tick(s,UINT32_C(0x3b197b));record_tick(s,UINT32_C(0x3b197c));s->ip=UINT32_C(0x3b197d);return;}tick(s,UINT32_C(0x3b197b),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b19be))&65535u));return; }
case UINT32_C(0x3b197d): { /* nop  */ tick(s,UINT32_C(0x3b197d),1);  }
case UINT32_C(0x3b197e): { /* mov al, 0xf8 */ tick(s,UINT32_C(0x3b197e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1980): { /* mov dl, 5 */ tick(s,UINT32_C(0x3b1980),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x5)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1982): { /* push cs */ tick(s,UINT32_C(0x3b1982),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1983): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b1983),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0x1986),16);s->ip=target;return; }
case UINT32_C(0x3b1986): { /* push cs */ tick(s,UINT32_C(0x3b1986),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1987): { /* call 0x3b18b8 */ tick(s,UINT32_C(0x3b1987),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b18b8))&65535u));push(s,UINT32_C(0x198a),16);s->ip=target;return; }
case UINT32_C(0x3b198a): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x3b198a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b198d): { /* cdq  */ tick(s,UINT32_C(0x3b198d),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b198e): { /* push cs */ tick(s,UINT32_C(0x3b198e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b198f): { /* call 0x3b0870 */ tick(s,UINT32_C(0x3b198f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0870))&65535u));push(s,UINT32_C(0x1992),16);s->ip=target;return; }
case UINT32_C(0x3b1992): { /* mov bx, word ptr [bp - 6] */ tick(s,UINT32_C(0x3b1992),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1995): { /* push cs */ tick(s,UINT32_C(0x3b1995),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1996): { /* call 0x3b09be */ tick(s,UINT32_C(0x3b1996),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b09be))&65535u));push(s,UINT32_C(0x1999),16);s->ip=target;return; }
case UINT32_C(0x3b1999): { /* sub si, si */ tick(s,UINT32_C(0x3b1999),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b199b): { /* jmp 0x3b199f */ if(rd(s,UINT32_C(0x3b199b),16)==0x9090){record_tick(s,UINT32_C(0x3b199b));record_tick(s,UINT32_C(0x3b199c));s->ip=UINT32_C(0x3b199d);return;}tick(s,UINT32_C(0x3b199b),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b199f))&65535u));return; }
case UINT32_C(0x3b199d): { /* nop  */ tick(s,UINT32_C(0x3b199d),1);  }
case UINT32_C(0x3b199e): { /* inc si */ tick(s,UINT32_C(0x3b199e),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b199f): { /* cmp word ptr [bp - 2], si */ tick(s,UINT32_C(0x3b199f),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b19a2): { /* jle 0x3b19b8 */ tick(s,UINT32_C(0x3b19a2),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3b19b8))&65535u));return;} }
case UINT32_C(0x3b19a4): { /* mov bx, si */ tick(s,UINT32_C(0x3b19a4),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b19a6): { /* shl bx, 2 */ tick(s,UINT32_C(0x3b19a6),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b19a9): { /* mov di, word ptr [bp - 4] */ tick(s,UINT32_C(0x3b19a9),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b19ac): { /* mov ax, word ptr [bx + di] */ tick(s,UINT32_C(0x3b19ac),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b19ae): { /* mov dx, word ptr [bx + di + 2] */ tick(s,UINT32_C(0x3b19ae),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b19b1): { /* push cs */ tick(s,UINT32_C(0x3b19b1),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b19b2): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b19b2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x19b5),16);s->ip=target;return; }
case UINT32_C(0x3b19b5): { /* jmp 0x3b199e */ if(rd(s,UINT32_C(0x3b19b5),16)==0x9090){record_tick(s,UINT32_C(0x3b19b5));record_tick(s,UINT32_C(0x3b19b6));s->ip=UINT32_C(0x3b19b7);return;}tick(s,UINT32_C(0x3b19b5),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b199e))&65535u));return; }
case UINT32_C(0x3b19b7): { /* nop  */ tick(s,UINT32_C(0x3b19b7),1);  }
case UINT32_C(0x3b19b8): { /* jmp 0x3b19c4 */ if(rd(s,UINT32_C(0x3b19b8),16)==0x9090){record_tick(s,UINT32_C(0x3b19b8));record_tick(s,UINT32_C(0x3b19b9));s->ip=UINT32_C(0x3b19ba);return;}tick(s,UINT32_C(0x3b19b8),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b19c4))&65535u));return; }
case UINT32_C(0x3b19ba): { /* jmp 0x3b19c4 */ if(rd(s,UINT32_C(0x3b19ba),16)==0x9090){record_tick(s,UINT32_C(0x3b19ba));record_tick(s,UINT32_C(0x3b19bb));s->ip=UINT32_C(0x3b19bc);return;}tick(s,UINT32_C(0x3b19ba),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b19c4))&65535u));return; }
case UINT32_C(0x3b19bc): { /* jmp 0x3b19c4 */ if(rd(s,UINT32_C(0x3b19bc),16)==0x9090){record_tick(s,UINT32_C(0x3b19bc));record_tick(s,UINT32_C(0x3b19bd));s->ip=UINT32_C(0x3b19be);return;}tick(s,UINT32_C(0x3b19bc),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b19c4))&65535u));return; }
case UINT32_C(0x3b19be): { /* dec ax */ tick(s,UINT32_C(0x3b19be),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b19bf): { /* dec ax */ tick(s,UINT32_C(0x3b19bf),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b19c0): { /* je 0x3b197e */ tick(s,UINT32_C(0x3b19c0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b197e))&65535u));return;} }
case UINT32_C(0x3b19c2): { /* jmp 0x3b19ba */ if(rd(s,UINT32_C(0x3b19c2),16)==0x9090){record_tick(s,UINT32_C(0x3b19c2));record_tick(s,UINT32_C(0x3b19c3));s->ip=UINT32_C(0x3b19c4);return;}tick(s,UINT32_C(0x3b19c2),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b19ba))&65535u));return; }
case UINT32_C(0x3b19c4): { /* pop si */ tick(s,UINT32_C(0x3b19c4),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b19c5): { /* pop di */ tick(s,UINT32_C(0x3b19c5),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b19c6): { /* leave  */ tick(s,UINT32_C(0x3b19c6),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b19c7): { /* retf  */ tick(s,UINT32_C(0x3b19c7),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b19c8): { /* pop si */ tick(s,UINT32_C(0x3b19c8),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b19c9): { /* pop di */ tick(s,UINT32_C(0x3b19c9),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b19ca): { /* leave  */ tick(s,UINT32_C(0x3b19ca),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b19cb): { /* retf  */ tick(s,UINT32_C(0x3b19cb),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b19cc): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b19cc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b19cf): { /* jmp 0x3b19e2 */ if(rd(s,UINT32_C(0x3b19cf),16)==0x9090){record_tick(s,UINT32_C(0x3b19cf));record_tick(s,UINT32_C(0x3b19d0));s->ip=UINT32_C(0x3b19d1);return;}tick(s,UINT32_C(0x3b19cf),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b19e2))&65535u));return; }
case UINT32_C(0x3b19d1): { /* nop  */ tick(s,UINT32_C(0x3b19d1),1);  }
case UINT32_C(0x3b19d2): { /* mov al, 0xf9 */ tick(s,UINT32_C(0x3b19d2),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf9)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b19d4): { /* push cs */ tick(s,UINT32_C(0x3b19d4),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b19d5): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b19d5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x19d8),16);s->ip=target;return; }
case UINT32_C(0x3b19d8): { /* push cs */ tick(s,UINT32_C(0x3b19d8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b19d9): { /* call 0x3b18d4 */ tick(s,UINT32_C(0x3b19d9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b18d4))&65535u));push(s,UINT32_C(0x19dc),16);s->ip=target;return; }
case UINT32_C(0x3b19dc): { /* jmp 0x3b19e8 */ if(rd(s,UINT32_C(0x3b19dc),16)==0x9090){record_tick(s,UINT32_C(0x3b19dc));record_tick(s,UINT32_C(0x3b19dd));s->ip=UINT32_C(0x3b19de);return;}tick(s,UINT32_C(0x3b19dc),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b19e8))&65535u));return; }
case UINT32_C(0x3b19de): { /* jmp 0x3b19e8 */ if(rd(s,UINT32_C(0x3b19de),16)==0x9090){record_tick(s,UINT32_C(0x3b19de));record_tick(s,UINT32_C(0x3b19df));s->ip=UINT32_C(0x3b19e0);return;}tick(s,UINT32_C(0x3b19de),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b19e8))&65535u));return; }
case UINT32_C(0x3b19e0): { /* jmp 0x3b19e8 */ if(rd(s,UINT32_C(0x3b19e0),16)==0x9090){record_tick(s,UINT32_C(0x3b19e0));record_tick(s,UINT32_C(0x3b19e1));s->ip=UINT32_C(0x3b19e2);return;}tick(s,UINT32_C(0x3b19e0),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b19e8))&65535u));return; }
case UINT32_C(0x3b19e2): { /* dec ax */ tick(s,UINT32_C(0x3b19e2),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b19e3): { /* dec ax */ tick(s,UINT32_C(0x3b19e3),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b19e4): { /* je 0x3b19d2 */ tick(s,UINT32_C(0x3b19e4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b19d2))&65535u));return;} }
case UINT32_C(0x3b19e6): { /* jmp 0x3b19de */ if(rd(s,UINT32_C(0x3b19e6),16)==0x9090){record_tick(s,UINT32_C(0x3b19e6));record_tick(s,UINT32_C(0x3b19e7));s->ip=UINT32_C(0x3b19e8);return;}tick(s,UINT32_C(0x3b19e6),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b19de))&65535u));return; }
case UINT32_C(0x3b19e8): { /* retf  */ tick(s,UINT32_C(0x3b19e8),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b19e9): { /* retf  */ tick(s,UINT32_C(0x3b19e9),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b19ea): { /* push bp */ tick(s,UINT32_C(0x3b19ea),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b19eb): { /* mov bp, sp */ tick(s,UINT32_C(0x3b19eb),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b19ed): { /* push bx */ tick(s,UINT32_C(0x3b19ed),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b19ee): { /* push ax */ tick(s,UINT32_C(0x3b19ee),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b19ef): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b19ef),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b19f2): { /* jmp 0x3b1a66 */ if(rd(s,UINT32_C(0x3b19f2),16)==0x9090){record_tick(s,UINT32_C(0x3b19f2));record_tick(s,UINT32_C(0x3b19f3));s->ip=UINT32_C(0x3b19f4);return;}tick(s,UINT32_C(0x3b19f2),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1a66))&65535u));return; }
case UINT32_C(0x3b19f4): { /* cmp word ptr [bp - 4], 4 */ tick(s,UINT32_C(0x3b19f4),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b19f8): { /* jne 0x3b1a04 */ tick(s,UINT32_C(0x3b19f8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1a04))&65535u));return;} }
case UINT32_C(0x3b19fa): { /* mov al, 0xf8 */ tick(s,UINT32_C(0x3b19fa),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b19fc): { /* mov dl, 4 */ tick(s,UINT32_C(0x3b19fc),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b19fe): { /* push cs */ tick(s,UINT32_C(0x3b19fe),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b19ff): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b19ff),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0x1a02),16);s->ip=target;return; }
case UINT32_C(0x3b1a02): { /* jmp 0x3b1a0c */ if(rd(s,UINT32_C(0x3b1a02),16)==0x9090){record_tick(s,UINT32_C(0x3b1a02));record_tick(s,UINT32_C(0x3b1a03));s->ip=UINT32_C(0x3b1a04);return;}tick(s,UINT32_C(0x3b1a02),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1a0c))&65535u));return; }
case UINT32_C(0x3b1a04): { /* mov al, 0xf8 */ tick(s,UINT32_C(0x3b1a04),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1a06): { /* mov dl, 6 */ tick(s,UINT32_C(0x3b1a06),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x6)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1a08): { /* push cs */ tick(s,UINT32_C(0x3b1a08),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1a09): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b1a09),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0x1a0c),16);s->ip=target;return; }
case UINT32_C(0x3b1a0c): { /* push cs */ tick(s,UINT32_C(0x3b1a0c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1a0d): { /* call 0x3b18b8 */ tick(s,UINT32_C(0x3b1a0d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b18b8))&65535u));push(s,UINT32_C(0x1a10),16);s->ip=target;return; }
case UINT32_C(0x3b1a10): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x3b1a10),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1a13): { /* cdq  */ tick(s,UINT32_C(0x3b1a13),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1a14): { /* push cs */ tick(s,UINT32_C(0x3b1a14),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1a15): { /* call 0x3b0870 */ tick(s,UINT32_C(0x3b1a15),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0870))&65535u));push(s,UINT32_C(0x1a18),16);s->ip=target;return; }
case UINT32_C(0x3b1a18): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3b1a18),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1a1b): { /* push cs */ tick(s,UINT32_C(0x3b1a1b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1a1c): { /* call 0x3b09be */ tick(s,UINT32_C(0x3b1a1c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b09be))&65535u));push(s,UINT32_C(0x1a1f),16);s->ip=target;return; }
case UINT32_C(0x3b1a1f): { /* mov ax, word ptr [bp + 0x12] */ tick(s,UINT32_C(0x3b1a1f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x12) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1a22): { /* mov dx, word ptr [bp + 0x14] */ tick(s,UINT32_C(0x3b1a22),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x14) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1a25): { /* push cs */ tick(s,UINT32_C(0x3b1a25),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1a26): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b1a26),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x1a29),16);s->ip=target;return; }
case UINT32_C(0x3b1a29): { /* mov ax, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x3b1a29),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1a2c): { /* mov dx, word ptr [bp + 0x10] */ tick(s,UINT32_C(0x3b1a2c),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1a2f): { /* push cs */ tick(s,UINT32_C(0x3b1a2f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1a30): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b1a30),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x1a33),16);s->ip=target;return; }
case UINT32_C(0x3b1a33): { /* cmp byte ptr [0x265f], 0 */ tick(s,UINT32_C(0x3b1a33),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265f))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b1a38): { /* je 0x3b1a4e */ tick(s,UINT32_C(0x3b1a38),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1a4e))&65535u));return;} }
case UINT32_C(0x3b1a3a): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3b1a3a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1a3d): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3b1a3d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1a40): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x3b1a40),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1a43): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3b1a43),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1a46): { /* mov al, 0xcc */ tick(s,UINT32_C(0x3b1a46),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xcc)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1a48): { /* push cs */ tick(s,UINT32_C(0x3b1a48),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1a49): { /* call 0x3b0a2a */ tick(s,UINT32_C(0x3b1a49),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0a2a))&65535u));push(s,UINT32_C(0x1a4c),16);s->ip=target;return; }
case UINT32_C(0x3b1a4c): { /* jmp 0x3b1a60 */ if(rd(s,UINT32_C(0x3b1a4c),16)==0x9090){record_tick(s,UINT32_C(0x3b1a4c));record_tick(s,UINT32_C(0x3b1a4d));s->ip=UINT32_C(0x3b1a4e);return;}tick(s,UINT32_C(0x3b1a4c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1a60))&65535u));return; }
case UINT32_C(0x3b1a4e): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3b1a4e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1a51): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3b1a51),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1a54): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x3b1a54),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1a57): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3b1a57),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1a5a): { /* mov al, 0xd2 */ tick(s,UINT32_C(0x3b1a5a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1a5c): { /* push cs */ tick(s,UINT32_C(0x3b1a5c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1a5d): { /* call 0x3b0a2a */ tick(s,UINT32_C(0x3b1a5d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0a2a))&65535u));push(s,UINT32_C(0x1a60),16);s->ip=target;return; }
case UINT32_C(0x3b1a60): { /* jmp 0x3b1a6c */ if(rd(s,UINT32_C(0x3b1a60),16)==0x9090){record_tick(s,UINT32_C(0x3b1a60));record_tick(s,UINT32_C(0x3b1a61));s->ip=UINT32_C(0x3b1a62);return;}tick(s,UINT32_C(0x3b1a60),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1a6c))&65535u));return; }
case UINT32_C(0x3b1a62): { /* jmp 0x3b1a6c */ if(rd(s,UINT32_C(0x3b1a62),16)==0x9090){record_tick(s,UINT32_C(0x3b1a62));record_tick(s,UINT32_C(0x3b1a63));s->ip=UINT32_C(0x3b1a64);return;}tick(s,UINT32_C(0x3b1a62),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1a6c))&65535u));return; }
case UINT32_C(0x3b1a64): { /* jmp 0x3b1a6c */ if(rd(s,UINT32_C(0x3b1a64),16)==0x9090){record_tick(s,UINT32_C(0x3b1a64));record_tick(s,UINT32_C(0x3b1a65));s->ip=UINT32_C(0x3b1a66);return;}tick(s,UINT32_C(0x3b1a64),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1a6c))&65535u));return; }
case UINT32_C(0x3b1a66): { /* dec ax */ tick(s,UINT32_C(0x3b1a66),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1a67): { /* dec ax */ tick(s,UINT32_C(0x3b1a67),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1a68): { /* je 0x3b19f4 */ tick(s,UINT32_C(0x3b1a68),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b19f4))&65535u));return;} }
case UINT32_C(0x3b1a6a): { /* jmp 0x3b1a62 */ if(rd(s,UINT32_C(0x3b1a6a),16)==0x9090){record_tick(s,UINT32_C(0x3b1a6a));record_tick(s,UINT32_C(0x3b1a6b));s->ip=UINT32_C(0x3b1a6c);return;}tick(s,UINT32_C(0x3b1a6a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1a62))&65535u));return; }
case UINT32_C(0x3b1a6c): { /* leave  */ tick(s,UINT32_C(0x3b1a6c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1a6d): { /* retf 0x10 */ tick(s,UINT32_C(0x3b1a6d),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,16);return; }
case UINT32_C(0x3b1a70): { /* leave  */ tick(s,UINT32_C(0x3b1a70),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1a71): { /* retf 0x10 */ tick(s,UINT32_C(0x3b1a71),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,16);return; }
case UINT32_C(0x3b1a74): { /* push bp */ tick(s,UINT32_C(0x3b1a74),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1a75): { /* mov bp, sp */ tick(s,UINT32_C(0x3b1a75),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1a77): { /* push dx */ tick(s,UINT32_C(0x3b1a77),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1a78): { /* push ax */ tick(s,UINT32_C(0x3b1a78),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1a79): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b1a79),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1a7c): { /* jmp 0x3b1abc */ if(rd(s,UINT32_C(0x3b1a7c),16)==0x9090){record_tick(s,UINT32_C(0x3b1a7c));record_tick(s,UINT32_C(0x3b1a7d));s->ip=UINT32_C(0x3b1a7e);return;}tick(s,UINT32_C(0x3b1a7c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1abc))&65535u));return; }
case UINT32_C(0x3b1a7e): { /* mov al, 0xf9 */ tick(s,UINT32_C(0x3b1a7e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf9)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1a80): { /* push cs */ tick(s,UINT32_C(0x3b1a80),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1a81): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b1a81),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x1a84),16);s->ip=target;return; }
case UINT32_C(0x3b1a84): { /* cmp byte ptr [0x265f], 0 */ tick(s,UINT32_C(0x3b1a84),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265f))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b1a89): { /* je 0x3b1aa0 */ tick(s,UINT32_C(0x3b1a89),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1aa0))&65535u));return;} }
case UINT32_C(0x3b1a8b): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3b1a8b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1a8e): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3b1a8e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1a91): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x3b1a91),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1a94): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x3b1a94),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1a97): { /* mov al, 0xcc */ tick(s,UINT32_C(0x3b1a97),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xcc)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1a99): { /* push cs */ tick(s,UINT32_C(0x3b1a99),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1a9a): { /* call 0x3b0a2a */ tick(s,UINT32_C(0x3b1a9a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0a2a))&65535u));push(s,UINT32_C(0x1a9d),16);s->ip=target;return; }
case UINT32_C(0x3b1a9d): { /* jmp 0x3b1ab2 */ if(rd(s,UINT32_C(0x3b1a9d),16)==0x9090){record_tick(s,UINT32_C(0x3b1a9d));record_tick(s,UINT32_C(0x3b1a9e));s->ip=UINT32_C(0x3b1a9f);return;}tick(s,UINT32_C(0x3b1a9d),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1ab2))&65535u));return; }
case UINT32_C(0x3b1a9f): { /* nop  */ tick(s,UINT32_C(0x3b1a9f),1);  }
case UINT32_C(0x3b1aa0): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3b1aa0),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1aa3): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3b1aa3),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1aa6): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x3b1aa6),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1aa9): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x3b1aa9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1aac): { /* mov al, 0xd2 */ tick(s,UINT32_C(0x3b1aac),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1aae): { /* push cs */ tick(s,UINT32_C(0x3b1aae),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1aaf): { /* call 0x3b0a2a */ tick(s,UINT32_C(0x3b1aaf),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0a2a))&65535u));push(s,UINT32_C(0x1ab2),16);s->ip=target;return; }
case UINT32_C(0x3b1ab2): { /* push cs */ tick(s,UINT32_C(0x3b1ab2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1ab3): { /* call 0x3b18d4 */ tick(s,UINT32_C(0x3b1ab3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b18d4))&65535u));push(s,UINT32_C(0x1ab6),16);s->ip=target;return; }
case UINT32_C(0x3b1ab6): { /* jmp 0x3b1ac2 */ if(rd(s,UINT32_C(0x3b1ab6),16)==0x9090){record_tick(s,UINT32_C(0x3b1ab6));record_tick(s,UINT32_C(0x3b1ab7));s->ip=UINT32_C(0x3b1ab8);return;}tick(s,UINT32_C(0x3b1ab6),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1ac2))&65535u));return; }
case UINT32_C(0x3b1ab8): { /* jmp 0x3b1ac2 */ if(rd(s,UINT32_C(0x3b1ab8),16)==0x9090){record_tick(s,UINT32_C(0x3b1ab8));record_tick(s,UINT32_C(0x3b1ab9));s->ip=UINT32_C(0x3b1aba);return;}tick(s,UINT32_C(0x3b1ab8),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1ac2))&65535u));return; }
case UINT32_C(0x3b1aba): { /* jmp 0x3b1ac2 */ if(rd(s,UINT32_C(0x3b1aba),16)==0x9090){record_tick(s,UINT32_C(0x3b1aba));record_tick(s,UINT32_C(0x3b1abb));s->ip=UINT32_C(0x3b1abc);return;}tick(s,UINT32_C(0x3b1aba),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1ac2))&65535u));return; }
case UINT32_C(0x3b1abc): { /* dec ax */ tick(s,UINT32_C(0x3b1abc),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1abd): { /* dec ax */ tick(s,UINT32_C(0x3b1abd),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1abe): { /* je 0x3b1a7e */ tick(s,UINT32_C(0x3b1abe),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1a7e))&65535u));return;} }
case UINT32_C(0x3b1ac0): { /* jmp 0x3b1ab8 */ if(rd(s,UINT32_C(0x3b1ac0),16)==0x9090){record_tick(s,UINT32_C(0x3b1ac0));record_tick(s,UINT32_C(0x3b1ac1));s->ip=UINT32_C(0x3b1ac2);return;}tick(s,UINT32_C(0x3b1ac0),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1ab8))&65535u));return; }
case UINT32_C(0x3b1ac2): { /* leave  */ tick(s,UINT32_C(0x3b1ac2),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1ac3): { /* retf 4 */ tick(s,UINT32_C(0x3b1ac3),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b1ac6): { /* leave  */ tick(s,UINT32_C(0x3b1ac6),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1ac7): { /* retf 4 */ tick(s,UINT32_C(0x3b1ac7),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b1aca): { /* push bp */ tick(s,UINT32_C(0x3b1aca),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1acb): { /* mov bp, sp */ tick(s,UINT32_C(0x3b1acb),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1acd): { /* push dx */ tick(s,UINT32_C(0x3b1acd),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1ace): { /* push ax */ tick(s,UINT32_C(0x3b1ace),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1acf): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b1acf),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1ad2): { /* jmp 0x3b1b5e */ tick(s,UINT32_C(0x3b1ad2),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b1b5e))&65535u));return; }
case UINT32_C(0x3b1ad5): { /* nop  */ tick(s,UINT32_C(0x3b1ad5),1);  }
case UINT32_C(0x3b1ad6): { /* mov al, 0xf8 */ tick(s,UINT32_C(0x3b1ad6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1ad8): { /* mov dl, 0xb */ tick(s,UINT32_C(0x3b1ad8),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xb)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1ada): { /* push cs */ tick(s,UINT32_C(0x3b1ada),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1adb): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b1adb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0x1ade),16);s->ip=target;return; }
case UINT32_C(0x3b1ade): { /* push cs */ tick(s,UINT32_C(0x3b1ade),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1adf): { /* call 0x3b18b8 */ tick(s,UINT32_C(0x3b1adf),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b18b8))&65535u));push(s,UINT32_C(0x1ae2),16);s->ip=target;return; }
case UINT32_C(0x3b1ae2): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x3b1ae2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1ae5): { /* cdq  */ tick(s,UINT32_C(0x3b1ae5),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1ae6): { /* push cs */ tick(s,UINT32_C(0x3b1ae6),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1ae7): { /* call 0x3b0870 */ tick(s,UINT32_C(0x3b1ae7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0870))&65535u));push(s,UINT32_C(0x1aea),16);s->ip=target;return; }
case UINT32_C(0x3b1aea): { /* lea bx, [0x3ae6] */ tick(s,UINT32_C(0x3b1aea),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x3ae6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1aee): { /* push cs */ tick(s,UINT32_C(0x3b1aee),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1aef): { /* call 0x3b09be */ tick(s,UINT32_C(0x3b1aef),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b09be))&65535u));push(s,UINT32_C(0x1af2),16);s->ip=target;return; }
case UINT32_C(0x3b1af2): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3b1af2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1af5): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3b1af5),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1af8): { /* push cs */ tick(s,UINT32_C(0x3b1af8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1af9): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b1af9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x1afc),16);s->ip=target;return; }
case UINT32_C(0x3b1afc): { /* mov ax, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x3b1afc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1aff): { /* mov dx, word ptr [bp + 0x10] */ tick(s,UINT32_C(0x3b1aff),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1b02): { /* push cs */ tick(s,UINT32_C(0x3b1b02),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1b03): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b1b03),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x1b06),16);s->ip=target;return; }
case UINT32_C(0x3b1b06): { /* cmp byte ptr [0x265f], 0 */ tick(s,UINT32_C(0x3b1b06),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265f))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b1b0b): { /* je 0x3b1b22 */ tick(s,UINT32_C(0x3b1b0b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1b22))&65535u));return;} }
case UINT32_C(0x3b1b0d): { /* push word ptr [bp + 0x10] */ tick(s,UINT32_C(0x3b1b0d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1b10): { /* push word ptr [bp + 0xe] */ tick(s,UINT32_C(0x3b1b10),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1b13): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x3b1b13),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1b16): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3b1b16),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1b19): { /* mov al, 0xcc */ tick(s,UINT32_C(0x3b1b19),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xcc)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1b1b): { /* push cs */ tick(s,UINT32_C(0x3b1b1b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1b1c): { /* call 0x3b0a2a */ tick(s,UINT32_C(0x3b1b1c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0a2a))&65535u));push(s,UINT32_C(0x1b1f),16);s->ip=target;return; }
case UINT32_C(0x3b1b1f): { /* jmp 0x3b1b34 */ if(rd(s,UINT32_C(0x3b1b1f),16)==0x9090){record_tick(s,UINT32_C(0x3b1b1f));record_tick(s,UINT32_C(0x3b1b20));s->ip=UINT32_C(0x3b1b21);return;}tick(s,UINT32_C(0x3b1b1f),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1b34))&65535u));return; }
case UINT32_C(0x3b1b21): { /* nop  */ tick(s,UINT32_C(0x3b1b21),1);  }
case UINT32_C(0x3b1b22): { /* push word ptr [bp + 0x10] */ tick(s,UINT32_C(0x3b1b22),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1b25): { /* push word ptr [bp + 0xe] */ tick(s,UINT32_C(0x3b1b25),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1b28): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x3b1b28),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1b2b): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3b1b2b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1b2e): { /* mov al, 0xd2 */ tick(s,UINT32_C(0x3b1b2e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1b30): { /* push cs */ tick(s,UINT32_C(0x3b1b30),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1b31): { /* call 0x3b0a2a */ tick(s,UINT32_C(0x3b1b31),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0a2a))&65535u));push(s,UINT32_C(0x1b34),16);s->ip=target;return; }
case UINT32_C(0x3b1b34): { /* cmp byte ptr [0x265e], 0 */ tick(s,UINT32_C(0x3b1b34),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b1b39): { /* je 0x3b1b57 */ tick(s,UINT32_C(0x3b1b39),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1b57))&65535u));return;} }
case UINT32_C(0x3b1b3b): { /* cmp word ptr [bp + 6], -1 */ tick(s,UINT32_C(0x3b1b3b),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b1b3f): { /* jne 0x3b1b47 */ tick(s,UINT32_C(0x3b1b3f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1b47))&65535u));return;} }
case UINT32_C(0x3b1b41): { /* cmp word ptr [bp + 8], -1 */ tick(s,UINT32_C(0x3b1b41),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b1b45): { /* je 0x3b1b57 */ tick(s,UINT32_C(0x3b1b45),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1b57))&65535u));return;} }
case UINT32_C(0x3b1b47): { /* mov al, 0x90 */ tick(s,UINT32_C(0x3b1b47),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x90)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1b49): { /* push cs */ tick(s,UINT32_C(0x3b1b49),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1b4a): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b1b4a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x1b4d),16);s->ip=target;return; }
case UINT32_C(0x3b1b4d): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3b1b4d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1b50): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3b1b50),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1b53): { /* push cs */ tick(s,UINT32_C(0x3b1b53),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1b54): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b1b54),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x1b57),16);s->ip=target;return; }
case UINT32_C(0x3b1b57): { /* jmp 0x3b1b68 */ if(rd(s,UINT32_C(0x3b1b57),16)==0x9090){record_tick(s,UINT32_C(0x3b1b57));record_tick(s,UINT32_C(0x3b1b58));s->ip=UINT32_C(0x3b1b59);return;}tick(s,UINT32_C(0x3b1b57),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1b68))&65535u));return; }
case UINT32_C(0x3b1b59): { /* nop  */ tick(s,UINT32_C(0x3b1b59),1);  }
case UINT32_C(0x3b1b5a): { /* jmp 0x3b1b68 */ if(rd(s,UINT32_C(0x3b1b5a),16)==0x9090){record_tick(s,UINT32_C(0x3b1b5a));record_tick(s,UINT32_C(0x3b1b5b));s->ip=UINT32_C(0x3b1b5c);return;}tick(s,UINT32_C(0x3b1b5a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1b68))&65535u));return; }
case UINT32_C(0x3b1b5c): { /* jmp 0x3b1b68 */ if(rd(s,UINT32_C(0x3b1b5c),16)==0x9090){record_tick(s,UINT32_C(0x3b1b5c));record_tick(s,UINT32_C(0x3b1b5d));s->ip=UINT32_C(0x3b1b5e);return;}tick(s,UINT32_C(0x3b1b5c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1b68))&65535u));return; }
case UINT32_C(0x3b1b5e): { /* dec ax */ tick(s,UINT32_C(0x3b1b5e),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1b5f): { /* dec ax */ tick(s,UINT32_C(0x3b1b5f),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1b60): { /* jne 0x3b1b65 */ tick(s,UINT32_C(0x3b1b60),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1b65))&65535u));return;} }
case UINT32_C(0x3b1b62): { /* jmp 0x3b1ad6 */ tick(s,UINT32_C(0x3b1b62),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b1ad6))&65535u));return; }
case UINT32_C(0x3b1b65): { /* jmp 0x3b1b5a */ if(rd(s,UINT32_C(0x3b1b65),16)==0x9090){record_tick(s,UINT32_C(0x3b1b65));record_tick(s,UINT32_C(0x3b1b66));s->ip=UINT32_C(0x3b1b67);return;}tick(s,UINT32_C(0x3b1b65),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1b5a))&65535u));return; }
case UINT32_C(0x3b1b67): { /* nop  */ tick(s,UINT32_C(0x3b1b67),1);  }
case UINT32_C(0x3b1b68): { /* leave  */ tick(s,UINT32_C(0x3b1b68),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1b69): { /* retf 0xc */ tick(s,UINT32_C(0x3b1b69),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,12);return; }
case UINT32_C(0x3b1b6c): { /* leave  */ tick(s,UINT32_C(0x3b1b6c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1b6d): { /* retf 0xc */ tick(s,UINT32_C(0x3b1b6d),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,12);return; }
case UINT32_C(0x3b1b70): { /* push bp */ tick(s,UINT32_C(0x3b1b70),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1b71): { /* mov bp, sp */ tick(s,UINT32_C(0x3b1b71),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1b73): { /* push dx */ tick(s,UINT32_C(0x3b1b73),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1b74): { /* push ax */ tick(s,UINT32_C(0x3b1b74),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1b75): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b1b75),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1b78): { /* jmp 0x3b1b94 */ if(rd(s,UINT32_C(0x3b1b78),16)==0x9090){record_tick(s,UINT32_C(0x3b1b78));record_tick(s,UINT32_C(0x3b1b79));s->ip=UINT32_C(0x3b1b7a);return;}tick(s,UINT32_C(0x3b1b78),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1b94))&65535u));return; }
case UINT32_C(0x3b1b7a): { /* mov al, 0xf9 */ tick(s,UINT32_C(0x3b1b7a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf9)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1b7c): { /* push cs */ tick(s,UINT32_C(0x3b1b7c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1b7d): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b1b7d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x1b80),16);s->ip=target;return; }
case UINT32_C(0x3b1b80): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3b1b80),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1b83): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3b1b83),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1b86): { /* push cs */ tick(s,UINT32_C(0x3b1b86),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1b87): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b1b87),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x1b8a),16);s->ip=target;return; }
case UINT32_C(0x3b1b8a): { /* push cs */ tick(s,UINT32_C(0x3b1b8a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1b8b): { /* call 0x3b18d4 */ tick(s,UINT32_C(0x3b1b8b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b18d4))&65535u));push(s,UINT32_C(0x1b8e),16);s->ip=target;return; }
case UINT32_C(0x3b1b8e): { /* jmp 0x3b1b9a */ if(rd(s,UINT32_C(0x3b1b8e),16)==0x9090){record_tick(s,UINT32_C(0x3b1b8e));record_tick(s,UINT32_C(0x3b1b8f));s->ip=UINT32_C(0x3b1b90);return;}tick(s,UINT32_C(0x3b1b8e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1b9a))&65535u));return; }
case UINT32_C(0x3b1b90): { /* jmp 0x3b1b9a */ if(rd(s,UINT32_C(0x3b1b90),16)==0x9090){record_tick(s,UINT32_C(0x3b1b90));record_tick(s,UINT32_C(0x3b1b91));s->ip=UINT32_C(0x3b1b92);return;}tick(s,UINT32_C(0x3b1b90),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1b9a))&65535u));return; }
case UINT32_C(0x3b1b92): { /* jmp 0x3b1b9a */ if(rd(s,UINT32_C(0x3b1b92),16)==0x9090){record_tick(s,UINT32_C(0x3b1b92));record_tick(s,UINT32_C(0x3b1b93));s->ip=UINT32_C(0x3b1b94);return;}tick(s,UINT32_C(0x3b1b92),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1b9a))&65535u));return; }
case UINT32_C(0x3b1b94): { /* dec ax */ tick(s,UINT32_C(0x3b1b94),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1b95): { /* dec ax */ tick(s,UINT32_C(0x3b1b95),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1b96): { /* je 0x3b1b7a */ tick(s,UINT32_C(0x3b1b96),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1b7a))&65535u));return;} }
case UINT32_C(0x3b1b98): { /* jmp 0x3b1b90 */ if(rd(s,UINT32_C(0x3b1b98),16)==0x9090){record_tick(s,UINT32_C(0x3b1b98));record_tick(s,UINT32_C(0x3b1b99));s->ip=UINT32_C(0x3b1b9a);return;}tick(s,UINT32_C(0x3b1b98),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1b90))&65535u));return; }
case UINT32_C(0x3b1b9a): { /* leave  */ tick(s,UINT32_C(0x3b1b9a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1b9b): { /* retf  */ tick(s,UINT32_C(0x3b1b9b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b1b9c): { /* leave  */ tick(s,UINT32_C(0x3b1b9c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1b9d): { /* retf  */ tick(s,UINT32_C(0x3b1b9d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b1b9e): { /* push bp */ tick(s,UINT32_C(0x3b1b9e),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1b9f): { /* mov bp, sp */ tick(s,UINT32_C(0x3b1b9f),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1ba1): { /* push bx */ tick(s,UINT32_C(0x3b1ba1),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1ba2): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b1ba2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1ba5): { /* jmp 0x3b1bca */ if(rd(s,UINT32_C(0x3b1ba5),16)==0x9090){record_tick(s,UINT32_C(0x3b1ba5));record_tick(s,UINT32_C(0x3b1ba6));s->ip=UINT32_C(0x3b1ba7);return;}tick(s,UINT32_C(0x3b1ba5),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1bca))&65535u));return; }
case UINT32_C(0x3b1ba7): { /* nop  */ tick(s,UINT32_C(0x3b1ba7),1);  }
case UINT32_C(0x3b1ba8): { /* mov al, 0xf8 */ tick(s,UINT32_C(0x3b1ba8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1baa): { /* mov dl, 3 */ tick(s,UINT32_C(0x3b1baa),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1bac): { /* push cs */ tick(s,UINT32_C(0x3b1bac),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1bad): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b1bad),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0x1bb0),16);s->ip=target;return; }
case UINT32_C(0x3b1bb0): { /* push cs */ tick(s,UINT32_C(0x3b1bb0),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1bb1): { /* call 0x3b18b8 */ tick(s,UINT32_C(0x3b1bb1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b18b8))&65535u));push(s,UINT32_C(0x1bb4),16);s->ip=target;return; }
case UINT32_C(0x3b1bb4): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x3b1bb4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1bb7): { /* cdq  */ tick(s,UINT32_C(0x3b1bb7),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1bb8): { /* push cs */ tick(s,UINT32_C(0x3b1bb8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1bb9): { /* call 0x3b0870 */ tick(s,UINT32_C(0x3b1bb9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0870))&65535u));push(s,UINT32_C(0x1bbc),16);s->ip=target;return; }
case UINT32_C(0x3b1bbc): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3b1bbc),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1bbf): { /* push cs */ tick(s,UINT32_C(0x3b1bbf),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1bc0): { /* call 0x3b09be */ tick(s,UINT32_C(0x3b1bc0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b09be))&65535u));push(s,UINT32_C(0x1bc3),16);s->ip=target;return; }
case UINT32_C(0x3b1bc3): { /* jmp 0x3b1bd0 */ if(rd(s,UINT32_C(0x3b1bc3),16)==0x9090){record_tick(s,UINT32_C(0x3b1bc3));record_tick(s,UINT32_C(0x3b1bc4));s->ip=UINT32_C(0x3b1bc5);return;}tick(s,UINT32_C(0x3b1bc3),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1bd0))&65535u));return; }
case UINT32_C(0x3b1bc5): { /* nop  */ tick(s,UINT32_C(0x3b1bc5),1);  }
case UINT32_C(0x3b1bc6): { /* jmp 0x3b1bd0 */ if(rd(s,UINT32_C(0x3b1bc6),16)==0x9090){record_tick(s,UINT32_C(0x3b1bc6));record_tick(s,UINT32_C(0x3b1bc7));s->ip=UINT32_C(0x3b1bc8);return;}tick(s,UINT32_C(0x3b1bc6),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1bd0))&65535u));return; }
case UINT32_C(0x3b1bc8): { /* jmp 0x3b1bd0 */ if(rd(s,UINT32_C(0x3b1bc8),16)==0x9090){record_tick(s,UINT32_C(0x3b1bc8));record_tick(s,UINT32_C(0x3b1bc9));s->ip=UINT32_C(0x3b1bca);return;}tick(s,UINT32_C(0x3b1bc8),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1bd0))&65535u));return; }
case UINT32_C(0x3b1bca): { /* dec ax */ tick(s,UINT32_C(0x3b1bca),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1bcb): { /* dec ax */ tick(s,UINT32_C(0x3b1bcb),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1bcc): { /* je 0x3b1ba8 */ tick(s,UINT32_C(0x3b1bcc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1ba8))&65535u));return;} }
case UINT32_C(0x3b1bce): { /* jmp 0x3b1bc6 */ if(rd(s,UINT32_C(0x3b1bce),16)==0x9090){record_tick(s,UINT32_C(0x3b1bce));record_tick(s,UINT32_C(0x3b1bcf));s->ip=UINT32_C(0x3b1bd0);return;}tick(s,UINT32_C(0x3b1bce),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1bc6))&65535u));return; }
case UINT32_C(0x3b1bd0): { /* leave  */ tick(s,UINT32_C(0x3b1bd0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1bd1): { /* retf  */ tick(s,UINT32_C(0x3b1bd1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b1bd2): { /* leave  */ tick(s,UINT32_C(0x3b1bd2),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1bd3): { /* retf  */ tick(s,UINT32_C(0x3b1bd3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b1bd4): { /* enter 0xa, 0 */ tick(s,UINT32_C(0x3b1bd4),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-10); }
case UINT32_C(0x3b1bd8): { /* push dx */ tick(s,UINT32_C(0x3b1bd8),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1bd9): { /* push ax */ tick(s,UINT32_C(0x3b1bd9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1bda): { /* push bx */ tick(s,UINT32_C(0x3b1bda),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1bdb): { /* push di */ tick(s,UINT32_C(0x3b1bdb),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1bdc): { /* push si */ tick(s,UINT32_C(0x3b1bdc),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1bdd): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b1bdd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1be0): { /* jmp 0x3b1c6a */ tick(s,UINT32_C(0x3b1be0),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b1c6a))&65535u));return; }
case UINT32_C(0x3b1be3): { /* nop  */ tick(s,UINT32_C(0x3b1be3),1);  }
case UINT32_C(0x3b1be4): { /* mov al, 0xf8 */ tick(s,UINT32_C(0x3b1be4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1be6): { /* mov dl, 0xa */ tick(s,UINT32_C(0x3b1be6),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xa)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1be8): { /* push cs */ tick(s,UINT32_C(0x3b1be8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1be9): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b1be9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0x1bec),16);s->ip=target;return; }
case UINT32_C(0x3b1bec): { /* push cs */ tick(s,UINT32_C(0x3b1bec),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1bed): { /* call 0x3b18b8 */ tick(s,UINT32_C(0x3b1bed),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b18b8))&65535u));push(s,UINT32_C(0x1bf0),16);s->ip=target;return; }
case UINT32_C(0x3b1bf0): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x3b1bf0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1bf3): { /* cdq  */ tick(s,UINT32_C(0x3b1bf3),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1bf4): { /* push cs */ tick(s,UINT32_C(0x3b1bf4),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1bf5): { /* call 0x3b0870 */ tick(s,UINT32_C(0x3b1bf5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0870))&65535u));push(s,UINT32_C(0x1bf8),16);s->ip=target;return; }
case UINT32_C(0x3b1bf8): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3b1bf8),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1bfb): { /* push cs */ tick(s,UINT32_C(0x3b1bfb),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1bfc): { /* call 0x3b09be */ tick(s,UINT32_C(0x3b1bfc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b09be))&65535u));push(s,UINT32_C(0x1bff),16);s->ip=target;return; }
case UINT32_C(0x3b1bff): { /* mov bx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3b1bff),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c02): { /* push cs */ tick(s,UINT32_C(0x3b1c02),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1c03): { /* call 0x3b09be */ tick(s,UINT32_C(0x3b1c03),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b09be))&65535u));push(s,UINT32_C(0x1c06),16);s->ip=target;return; }
case UINT32_C(0x3b1c06): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3b1c06),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c09): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x3b1c09),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c0c): { /* push cs */ tick(s,UINT32_C(0x3b1c0c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1c0d): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b1c0d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x1c10),16);s->ip=target;return; }
case UINT32_C(0x3b1c10): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3b1c10),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1c13): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3b1c13),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1c16): { /* lea bx, [bp - 0xa] */ tick(s,UINT32_C(0x3b1c16),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c19): { /* mov ax, 0xa */ tick(s,UINT32_C(0x3b1c19),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xa)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c1c): { /* lcall 0x148, 0x20e */ tick(s,UINT32_C(0x3b1c1c),5); uint32_t selector=UINT32_C(0x148),offset=UINT32_C(0x20e);push(s,s->seg[CS],16);push(s,UINT32_C(0x1c21),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b1c21): { /* cmp byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x3b1c21),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b1c25): { /* jne 0x3b1c2e */ tick(s,UINT32_C(0x3b1c25),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1c2e))&65535u));return;} }
case UINT32_C(0x3b1c27): { /* pop si */ tick(s,UINT32_C(0x3b1c27),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c28): { /* pop di */ tick(s,UINT32_C(0x3b1c28),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c29): { /* leave  */ tick(s,UINT32_C(0x3b1c29),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c2a): { /* retf 8 */ tick(s,UINT32_C(0x3b1c2a),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x3b1c2d): { /* nop  */ tick(s,UINT32_C(0x3b1c2d),1);  }
case UINT32_C(0x3b1c2e): { /* lea bx, [bp - 0xa] */ tick(s,UINT32_C(0x3b1c2e),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c31): { /* push cs */ tick(s,UINT32_C(0x3b1c31),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1c32): { /* call 0x3b09be */ tick(s,UINT32_C(0x3b1c32),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b09be))&65535u));push(s,UINT32_C(0x1c35),16);s->ip=target;return; }
case UINT32_C(0x3b1c35): { /* sub si, si */ tick(s,UINT32_C(0x3b1c35),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c37): { /* jmp 0x3b1c3b */ if(rd(s,UINT32_C(0x3b1c37),16)==0x9090){record_tick(s,UINT32_C(0x3b1c37));record_tick(s,UINT32_C(0x3b1c38));s->ip=UINT32_C(0x3b1c39);return;}tick(s,UINT32_C(0x3b1c37),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1c3b))&65535u));return; }
case UINT32_C(0x3b1c39): { /* nop  */ tick(s,UINT32_C(0x3b1c39),1);  }
case UINT32_C(0x3b1c3a): { /* inc si */ tick(s,UINT32_C(0x3b1c3a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c3b): { /* cmp si, 6 */ tick(s,UINT32_C(0x3b1c3b),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b1c3e): { /* jge 0x3b1c64 */ tick(s,UINT32_C(0x3b1c3e),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b1c64))&65535u));return;} }
case UINT32_C(0x3b1c40): { /* mov bx, si */ tick(s,UINT32_C(0x3b1c40),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c42): { /* shl bx, 2 */ tick(s,UINT32_C(0x3b1c42),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c45): { /* mov di, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3b1c45),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c48): { /* cmp word ptr [bx + di + 2], 0 */ tick(s,UINT32_C(0x3b1c48),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b1c4c): { /* jge 0x3b1c54 */ tick(s,UINT32_C(0x3b1c4c),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b1c54))&65535u));return;} }
case UINT32_C(0x3b1c4e): { /* pop si */ tick(s,UINT32_C(0x3b1c4e),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c4f): { /* pop di */ tick(s,UINT32_C(0x3b1c4f),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c50): { /* leave  */ tick(s,UINT32_C(0x3b1c50),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c51): { /* retf 8 */ tick(s,UINT32_C(0x3b1c51),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x3b1c54): { /* mov bx, si */ tick(s,UINT32_C(0x3b1c54),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c56): { /* shl bx, 2 */ tick(s,UINT32_C(0x3b1c56),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c59): { /* mov ax, word ptr [bx + di] */ tick(s,UINT32_C(0x3b1c59),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c5b): { /* mov dx, word ptr [bx + di + 2] */ tick(s,UINT32_C(0x3b1c5b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c5e): { /* push cs */ tick(s,UINT32_C(0x3b1c5e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1c5f): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b1c5f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x1c62),16);s->ip=target;return; }
case UINT32_C(0x3b1c62): { /* jmp 0x3b1c3a */ if(rd(s,UINT32_C(0x3b1c62),16)==0x9090){record_tick(s,UINT32_C(0x3b1c62));record_tick(s,UINT32_C(0x3b1c63));s->ip=UINT32_C(0x3b1c64);return;}tick(s,UINT32_C(0x3b1c62),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1c3a))&65535u));return; }
case UINT32_C(0x3b1c64): { /* jmp 0x3b1c74 */ if(rd(s,UINT32_C(0x3b1c64),16)==0x9090){record_tick(s,UINT32_C(0x3b1c64));record_tick(s,UINT32_C(0x3b1c65));s->ip=UINT32_C(0x3b1c66);return;}tick(s,UINT32_C(0x3b1c64),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1c74))&65535u));return; }
case UINT32_C(0x3b1c66): { /* jmp 0x3b1c74 */ if(rd(s,UINT32_C(0x3b1c66),16)==0x9090){record_tick(s,UINT32_C(0x3b1c66));record_tick(s,UINT32_C(0x3b1c67));s->ip=UINT32_C(0x3b1c68);return;}tick(s,UINT32_C(0x3b1c66),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1c74))&65535u));return; }
case UINT32_C(0x3b1c68): { /* jmp 0x3b1c74 */ if(rd(s,UINT32_C(0x3b1c68),16)==0x9090){record_tick(s,UINT32_C(0x3b1c68));record_tick(s,UINT32_C(0x3b1c69));s->ip=UINT32_C(0x3b1c6a);return;}tick(s,UINT32_C(0x3b1c68),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1c74))&65535u));return; }
case UINT32_C(0x3b1c6a): { /* dec ax */ tick(s,UINT32_C(0x3b1c6a),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c6b): { /* dec ax */ tick(s,UINT32_C(0x3b1c6b),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c6c): { /* jne 0x3b1c71 */ tick(s,UINT32_C(0x3b1c6c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1c71))&65535u));return;} }
case UINT32_C(0x3b1c6e): { /* jmp 0x3b1be4 */ tick(s,UINT32_C(0x3b1c6e),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b1be4))&65535u));return; }
case UINT32_C(0x3b1c71): { /* jmp 0x3b1c66 */ if(rd(s,UINT32_C(0x3b1c71),16)==0x9090){record_tick(s,UINT32_C(0x3b1c71));record_tick(s,UINT32_C(0x3b1c72));s->ip=UINT32_C(0x3b1c73);return;}tick(s,UINT32_C(0x3b1c71),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1c66))&65535u));return; }
case UINT32_C(0x3b1c73): { /* nop  */ tick(s,UINT32_C(0x3b1c73),1);  }
case UINT32_C(0x3b1c74): { /* pop si */ tick(s,UINT32_C(0x3b1c74),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c75): { /* pop di */ tick(s,UINT32_C(0x3b1c75),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c76): { /* leave  */ tick(s,UINT32_C(0x3b1c76),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c77): { /* retf 8 */ tick(s,UINT32_C(0x3b1c77),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x3b1c7a): { /* pop si */ tick(s,UINT32_C(0x3b1c7a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c7b): { /* pop di */ tick(s,UINT32_C(0x3b1c7b),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c7c): { /* leave  */ tick(s,UINT32_C(0x3b1c7c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c7d): { /* retf 8 */ tick(s,UINT32_C(0x3b1c7d),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x3b1c80): { /* push bp */ tick(s,UINT32_C(0x3b1c80),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1c81): { /* mov bp, sp */ tick(s,UINT32_C(0x3b1c81),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c83): { /* push dx */ tick(s,UINT32_C(0x3b1c83),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1c84): { /* push ax */ tick(s,UINT32_C(0x3b1c84),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1c85): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b1c85),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c88): { /* jmp 0x3b1caa */ if(rd(s,UINT32_C(0x3b1c88),16)==0x9090){record_tick(s,UINT32_C(0x3b1c88));record_tick(s,UINT32_C(0x3b1c89));s->ip=UINT32_C(0x3b1c8a);return;}tick(s,UINT32_C(0x3b1c88),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1caa))&65535u));return; }
case UINT32_C(0x3b1c8a): { /* mov al, 0xf0 */ tick(s,UINT32_C(0x3b1c8a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf0)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1c8c): { /* push cs */ tick(s,UINT32_C(0x3b1c8c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1c8d): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b1c8d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x1c90),16);s->ip=target;return; }
case UINT32_C(0x3b1c90): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3b1c90),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c93): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3b1c93),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1c96): { /* push cs */ tick(s,UINT32_C(0x3b1c96),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1c97): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b1c97),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x1c9a),16);s->ip=target;return; }
case UINT32_C(0x3b1c9a): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3b1c9a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1c9d): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3b1c9d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1ca0): { /* push cs */ tick(s,UINT32_C(0x3b1ca0),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1ca1): { /* call 0x3b094c */ tick(s,UINT32_C(0x3b1ca1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b094c))&65535u));push(s,UINT32_C(0x1ca4),16);s->ip=target;return; }
case UINT32_C(0x3b1ca4): { /* jmp 0x3b1cb0 */ if(rd(s,UINT32_C(0x3b1ca4),16)==0x9090){record_tick(s,UINT32_C(0x3b1ca4));record_tick(s,UINT32_C(0x3b1ca5));s->ip=UINT32_C(0x3b1ca6);return;}tick(s,UINT32_C(0x3b1ca4),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1cb0))&65535u));return; }
case UINT32_C(0x3b1ca6): { /* jmp 0x3b1cb0 */ if(rd(s,UINT32_C(0x3b1ca6),16)==0x9090){record_tick(s,UINT32_C(0x3b1ca6));record_tick(s,UINT32_C(0x3b1ca7));s->ip=UINT32_C(0x3b1ca8);return;}tick(s,UINT32_C(0x3b1ca6),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1cb0))&65535u));return; }
case UINT32_C(0x3b1ca8): { /* jmp 0x3b1cb0 */ if(rd(s,UINT32_C(0x3b1ca8),16)==0x9090){record_tick(s,UINT32_C(0x3b1ca8));record_tick(s,UINT32_C(0x3b1ca9));s->ip=UINT32_C(0x3b1caa);return;}tick(s,UINT32_C(0x3b1ca8),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1cb0))&65535u));return; }
case UINT32_C(0x3b1caa): { /* dec ax */ tick(s,UINT32_C(0x3b1caa),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1cab): { /* dec ax */ tick(s,UINT32_C(0x3b1cab),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1cac): { /* je 0x3b1c8a */ tick(s,UINT32_C(0x3b1cac),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1c8a))&65535u));return;} }
case UINT32_C(0x3b1cae): { /* jmp 0x3b1ca6 */ if(rd(s,UINT32_C(0x3b1cae),16)==0x9090){record_tick(s,UINT32_C(0x3b1cae));record_tick(s,UINT32_C(0x3b1caf));s->ip=UINT32_C(0x3b1cb0);return;}tick(s,UINT32_C(0x3b1cae),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1ca6))&65535u));return; }
case UINT32_C(0x3b1cb0): { /* leave  */ tick(s,UINT32_C(0x3b1cb0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1cb1): { /* retf 4 */ tick(s,UINT32_C(0x3b1cb1),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b1cb4): { /* leave  */ tick(s,UINT32_C(0x3b1cb4),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1cb5): { /* retf 4 */ tick(s,UINT32_C(0x3b1cb5),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b1cb8): { /* push bp */ tick(s,UINT32_C(0x3b1cb8),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1cb9): { /* mov bp, sp */ tick(s,UINT32_C(0x3b1cb9),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1cbb): { /* push bx */ tick(s,UINT32_C(0x3b1cbb),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1cbc): { /* push dx */ tick(s,UINT32_C(0x3b1cbc),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1cbd): { /* push ax */ tick(s,UINT32_C(0x3b1cbd),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1cbe): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b1cbe),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1cc1): { /* jmp 0x3b1ce2 */ if(rd(s,UINT32_C(0x3b1cc1),16)==0x9090){record_tick(s,UINT32_C(0x3b1cc1));record_tick(s,UINT32_C(0x3b1cc2));s->ip=UINT32_C(0x3b1cc3);return;}tick(s,UINT32_C(0x3b1cc1),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1ce2))&65535u));return; }
case UINT32_C(0x3b1cc3): { /* nop  */ tick(s,UINT32_C(0x3b1cc3),1);  }
case UINT32_C(0x3b1cc4): { /* mov al, 0xf0 */ tick(s,UINT32_C(0x3b1cc4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf0)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1cc6): { /* push cs */ tick(s,UINT32_C(0x3b1cc6),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1cc7): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b1cc7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x1cca),16);s->ip=target;return; }
case UINT32_C(0x3b1cca): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3b1cca),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1ccd): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3b1ccd),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1cd0): { /* push cs */ tick(s,UINT32_C(0x3b1cd0),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1cd1): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b1cd1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x1cd4),16);s->ip=target;return; }
case UINT32_C(0x3b1cd4): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3b1cd4),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1cd7): { /* push cs */ tick(s,UINT32_C(0x3b1cd7),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1cd8): { /* call 0x3b09be */ tick(s,UINT32_C(0x3b1cd8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b09be))&65535u));push(s,UINT32_C(0x1cdb),16);s->ip=target;return; }
case UINT32_C(0x3b1cdb): { /* jmp 0x3b1ce8 */ if(rd(s,UINT32_C(0x3b1cdb),16)==0x9090){record_tick(s,UINT32_C(0x3b1cdb));record_tick(s,UINT32_C(0x3b1cdc));s->ip=UINT32_C(0x3b1cdd);return;}tick(s,UINT32_C(0x3b1cdb),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1ce8))&65535u));return; }
case UINT32_C(0x3b1cdd): { /* nop  */ tick(s,UINT32_C(0x3b1cdd),1);  }
case UINT32_C(0x3b1cde): { /* jmp 0x3b1ce8 */ if(rd(s,UINT32_C(0x3b1cde),16)==0x9090){record_tick(s,UINT32_C(0x3b1cde));record_tick(s,UINT32_C(0x3b1cdf));s->ip=UINT32_C(0x3b1ce0);return;}tick(s,UINT32_C(0x3b1cde),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1ce8))&65535u));return; }
case UINT32_C(0x3b1ce0): { /* jmp 0x3b1ce8 */ if(rd(s,UINT32_C(0x3b1ce0),16)==0x9090){record_tick(s,UINT32_C(0x3b1ce0));record_tick(s,UINT32_C(0x3b1ce1));s->ip=UINT32_C(0x3b1ce2);return;}tick(s,UINT32_C(0x3b1ce0),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1ce8))&65535u));return; }
case UINT32_C(0x3b1ce2): { /* dec ax */ tick(s,UINT32_C(0x3b1ce2),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1ce3): { /* dec ax */ tick(s,UINT32_C(0x3b1ce3),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1ce4): { /* je 0x3b1cc4 */ tick(s,UINT32_C(0x3b1ce4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1cc4))&65535u));return;} }
case UINT32_C(0x3b1ce6): { /* jmp 0x3b1cde */ if(rd(s,UINT32_C(0x3b1ce6),16)==0x9090){record_tick(s,UINT32_C(0x3b1ce6));record_tick(s,UINT32_C(0x3b1ce7));s->ip=UINT32_C(0x3b1ce8);return;}tick(s,UINT32_C(0x3b1ce6),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1cde))&65535u));return; }
case UINT32_C(0x3b1ce8): { /* leave  */ tick(s,UINT32_C(0x3b1ce8),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1ce9): { /* retf  */ tick(s,UINT32_C(0x3b1ce9),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b1cea): { /* leave  */ tick(s,UINT32_C(0x3b1cea),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1ceb): { /* retf  */ tick(s,UINT32_C(0x3b1ceb),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b1cec): { /* push bp */ tick(s,UINT32_C(0x3b1cec),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1ced): { /* mov bp, sp */ tick(s,UINT32_C(0x3b1ced),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1cef): { /* push bx */ tick(s,UINT32_C(0x3b1cef),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1cf0): { /* push dx */ tick(s,UINT32_C(0x3b1cf0),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1cf1): { /* push ax */ tick(s,UINT32_C(0x3b1cf1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1cf2): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b1cf2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1cf5): { /* jmp 0x3b1d36 */ if(rd(s,UINT32_C(0x3b1cf5),16)==0x9090){record_tick(s,UINT32_C(0x3b1cf5));record_tick(s,UINT32_C(0x3b1cf6));s->ip=UINT32_C(0x3b1cf7);return;}tick(s,UINT32_C(0x3b1cf5),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1d36))&65535u));return; }
case UINT32_C(0x3b1cf7): { /* nop  */ tick(s,UINT32_C(0x3b1cf7),1);  }
case UINT32_C(0x3b1cf8): { /* mov al, 0xf0 */ tick(s,UINT32_C(0x3b1cf8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf0)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1cfa): { /* push cs */ tick(s,UINT32_C(0x3b1cfa),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1cfb): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b1cfb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x1cfe),16);s->ip=target;return; }
case UINT32_C(0x3b1cfe): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3b1cfe),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1d01): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3b1d01),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1d04): { /* push cs */ tick(s,UINT32_C(0x3b1d04),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1d05): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b1d05),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x1d08),16);s->ip=target;return; }
case UINT32_C(0x3b1d08): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3b1d08),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1d0b): { /* push cs */ tick(s,UINT32_C(0x3b1d0b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1d0c): { /* call 0x3b09be */ tick(s,UINT32_C(0x3b1d0c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b09be))&65535u));push(s,UINT32_C(0x1d0f),16);s->ip=target;return; }
case UINT32_C(0x3b1d0f): { /* mov al, 0xf2 */ tick(s,UINT32_C(0x3b1d0f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1d11): { /* push cs */ tick(s,UINT32_C(0x3b1d11),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1d12): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b1d12),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x1d15),16);s->ip=target;return; }
case UINT32_C(0x3b1d15): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3b1d15),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1d18): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3b1d18),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1d1b): { /* push cs */ tick(s,UINT32_C(0x3b1d1b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1d1c): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b1d1c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x1d1f),16);s->ip=target;return; }
case UINT32_C(0x3b1d1f): { /* mov al, 0xce */ tick(s,UINT32_C(0x3b1d1f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xce)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1d21): { /* push cs */ tick(s,UINT32_C(0x3b1d21),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1d22): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b1d22),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x1d25),16);s->ip=target;return; }
case UINT32_C(0x3b1d25): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3b1d25),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1d28): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3b1d28),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1d2b): { /* push cs */ tick(s,UINT32_C(0x3b1d2b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1d2c): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b1d2c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x1d2f),16);s->ip=target;return; }
case UINT32_C(0x3b1d2f): { /* jmp 0x3b1d3c */ if(rd(s,UINT32_C(0x3b1d2f),16)==0x9090){record_tick(s,UINT32_C(0x3b1d2f));record_tick(s,UINT32_C(0x3b1d30));s->ip=UINT32_C(0x3b1d31);return;}tick(s,UINT32_C(0x3b1d2f),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1d3c))&65535u));return; }
case UINT32_C(0x3b1d31): { /* nop  */ tick(s,UINT32_C(0x3b1d31),1);  }
case UINT32_C(0x3b1d32): { /* jmp 0x3b1d3c */ if(rd(s,UINT32_C(0x3b1d32),16)==0x9090){record_tick(s,UINT32_C(0x3b1d32));record_tick(s,UINT32_C(0x3b1d33));s->ip=UINT32_C(0x3b1d34);return;}tick(s,UINT32_C(0x3b1d32),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1d3c))&65535u));return; }
case UINT32_C(0x3b1d34): { /* jmp 0x3b1d3c */ if(rd(s,UINT32_C(0x3b1d34),16)==0x9090){record_tick(s,UINT32_C(0x3b1d34));record_tick(s,UINT32_C(0x3b1d35));s->ip=UINT32_C(0x3b1d36);return;}tick(s,UINT32_C(0x3b1d34),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1d3c))&65535u));return; }
case UINT32_C(0x3b1d36): { /* dec ax */ tick(s,UINT32_C(0x3b1d36),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1d37): { /* dec ax */ tick(s,UINT32_C(0x3b1d37),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1d38): { /* je 0x3b1cf8 */ tick(s,UINT32_C(0x3b1d38),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1cf8))&65535u));return;} }
case UINT32_C(0x3b1d3a): { /* jmp 0x3b1d32 */ if(rd(s,UINT32_C(0x3b1d3a),16)==0x9090){record_tick(s,UINT32_C(0x3b1d3a));record_tick(s,UINT32_C(0x3b1d3b));s->ip=UINT32_C(0x3b1d3c);return;}tick(s,UINT32_C(0x3b1d3a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1d32))&65535u));return; }
case UINT32_C(0x3b1d3c): { /* leave  */ tick(s,UINT32_C(0x3b1d3c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1d3d): { /* retf 4 */ tick(s,UINT32_C(0x3b1d3d),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b1d40): { /* leave  */ tick(s,UINT32_C(0x3b1d40),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1d41): { /* retf 4 */ tick(s,UINT32_C(0x3b1d41),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b1d44): { /* push bp */ tick(s,UINT32_C(0x3b1d44),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1d45): { /* mov bp, sp */ tick(s,UINT32_C(0x3b1d45),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1d47): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b1d47),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1d4a): { /* jmp 0x3b1d62 */ if(rd(s,UINT32_C(0x3b1d4a),16)==0x9090){record_tick(s,UINT32_C(0x3b1d4a));record_tick(s,UINT32_C(0x3b1d4b));s->ip=UINT32_C(0x3b1d4c);return;}tick(s,UINT32_C(0x3b1d4a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1d62))&65535u));return; }
case UINT32_C(0x3b1d4c): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3b1d4c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1d4f): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3b1d4f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1d52): { /* push cs */ tick(s,UINT32_C(0x3b1d52),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1d53): { /* call 0x3b094c */ tick(s,UINT32_C(0x3b1d53),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b094c))&65535u));push(s,UINT32_C(0x1d56),16);s->ip=target;return; }
case UINT32_C(0x3b1d56): { /* leave  */ tick(s,UINT32_C(0x3b1d56),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1d57): { /* retf 4 */ tick(s,UINT32_C(0x3b1d57),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b1d5a): { /* leave  */ tick(s,UINT32_C(0x3b1d5a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1d5b): { /* retf 4 */ tick(s,UINT32_C(0x3b1d5b),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b1d5e): { /* leave  */ tick(s,UINT32_C(0x3b1d5e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1d5f): { /* retf 4 */ tick(s,UINT32_C(0x3b1d5f),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b1d62): { /* dec ax */ tick(s,UINT32_C(0x3b1d62),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1d63): { /* dec ax */ tick(s,UINT32_C(0x3b1d63),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1d64): { /* je 0x3b1d4c */ tick(s,UINT32_C(0x3b1d64),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1d4c))&65535u));return;} }
case UINT32_C(0x3b1d66): { /* jmp 0x3b1d5a */ if(rd(s,UINT32_C(0x3b1d66),16)==0x9090){record_tick(s,UINT32_C(0x3b1d66));record_tick(s,UINT32_C(0x3b1d67));s->ip=UINT32_C(0x3b1d68);return;}tick(s,UINT32_C(0x3b1d66),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1d5a))&65535u));return; }
case UINT32_C(0x3b1d68): { /* enter 4, 0 */ tick(s,UINT32_C(0x3b1d68),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x3b1d6c): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b1d6c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1d6f): { /* jmp 0x3b1dba */ if(rd(s,UINT32_C(0x3b1d6f),16)==0x9090){record_tick(s,UINT32_C(0x3b1d6f));record_tick(s,UINT32_C(0x3b1d70));s->ip=UINT32_C(0x3b1d71);return;}tick(s,UINT32_C(0x3b1d6f),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1dba))&65535u));return; }
case UINT32_C(0x3b1d71): { /* nop  */ tick(s,UINT32_C(0x3b1d71),1);  }
case UINT32_C(0x3b1d72): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3b1d72),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1d75): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x3b1d75),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1d78): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3b1d78),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1d7b): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3b1d7b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1d7e): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3b1d7e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1d81): { /* dec ax */ tick(s,UINT32_C(0x3b1d81),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1d82): { /* cmp ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3b1d82),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b1d85): { /* jb 0x3b1db4 */ tick(s,UINT32_C(0x3b1d85),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1db4))&65535u));return;} }
case UINT32_C(0x3b1d87): { /* add word ptr [0x3a2e], 1 */ tick(s,UINT32_C(0x3b1d87),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a2e))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x3a2e))&65535u)),v,16); }
case UINT32_C(0x3b1d8c): { /* adc word ptr [0x3a30], 0 */ tick(s,UINT32_C(0x3b1d8c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a30))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x3a30))&65535u)),v,16); }
case UINT32_C(0x3b1d91): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x3b1d91),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b1d94): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3b1d94),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1d97): { /* mov bx, word ptr [0x3a2c] */ tick(s,UINT32_C(0x3b1d97),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1d9b): { /* mov byte ptr [bx - 0x4bdc], al */ tick(s,UINT32_C(0x3b1d9b),4); wr(s,(sb(s,3)+((UINT32_C(0xffffb424) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b1d9f): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x3b1d9f),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b1da2): { /* inc word ptr [0x3a2c] */ tick(s,UINT32_C(0x3b1da2),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),v,16); }
case UINT32_C(0x3b1da6): { /* cmp word ptr [0x3a2c], 0x1000 */ tick(s,UINT32_C(0x3b1da6),6); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16),b=UINT32_C(0x1000),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b1dac): { /* jl 0x3b1db2 */ tick(s,UINT32_C(0x3b1dac),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b1db2))&65535u));return;} }
case UINT32_C(0x3b1dae): { /* push cs */ tick(s,UINT32_C(0x3b1dae),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b1daf): { /* call 0x3b0042 */ tick(s,UINT32_C(0x3b1daf),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0042))&65535u));push(s,UINT32_C(0x1db2),16);s->ip=target;return; }
case UINT32_C(0x3b1db2): { /* jmp 0x3b1d7e */ if(rd(s,UINT32_C(0x3b1db2),16)==0x9090){record_tick(s,UINT32_C(0x3b1db2));record_tick(s,UINT32_C(0x3b1db3));s->ip=UINT32_C(0x3b1db4);return;}tick(s,UINT32_C(0x3b1db2),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1d7e))&65535u));return; }
case UINT32_C(0x3b1db4): { /* jmp 0x3b1dc0 */ if(rd(s,UINT32_C(0x3b1db4),16)==0x9090){record_tick(s,UINT32_C(0x3b1db4));record_tick(s,UINT32_C(0x3b1db5));s->ip=UINT32_C(0x3b1db6);return;}tick(s,UINT32_C(0x3b1db4),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1dc0))&65535u));return; }
case UINT32_C(0x3b1db6): { /* jmp 0x3b1dc0 */ if(rd(s,UINT32_C(0x3b1db6),16)==0x9090){record_tick(s,UINT32_C(0x3b1db6));record_tick(s,UINT32_C(0x3b1db7));s->ip=UINT32_C(0x3b1db8);return;}tick(s,UINT32_C(0x3b1db6),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1dc0))&65535u));return; }
case UINT32_C(0x3b1db8): { /* jmp 0x3b1dc0 */ if(rd(s,UINT32_C(0x3b1db8),16)==0x9090){record_tick(s,UINT32_C(0x3b1db8));record_tick(s,UINT32_C(0x3b1db9));s->ip=UINT32_C(0x3b1dba);return;}tick(s,UINT32_C(0x3b1db8),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1dc0))&65535u));return; }
case UINT32_C(0x3b1dba): { /* dec ax */ tick(s,UINT32_C(0x3b1dba),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1dbb): { /* dec ax */ tick(s,UINT32_C(0x3b1dbb),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1dbc): { /* je 0x3b1d72 */ tick(s,UINT32_C(0x3b1dbc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1d72))&65535u));return;} }
case UINT32_C(0x3b1dbe): { /* jmp 0x3b1db6 */ if(rd(s,UINT32_C(0x3b1dbe),16)==0x9090){record_tick(s,UINT32_C(0x3b1dbe));record_tick(s,UINT32_C(0x3b1dbf));s->ip=UINT32_C(0x3b1dc0);return;}tick(s,UINT32_C(0x3b1dbe),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1db6))&65535u));return; }
case UINT32_C(0x3b1dc0): { /* leave  */ tick(s,UINT32_C(0x3b1dc0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1dc1): { /* retf 8 */ tick(s,UINT32_C(0x3b1dc1),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x3b1dc4): { /* leave  */ tick(s,UINT32_C(0x3b1dc4),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1dc5): { /* retf 8 */ tick(s,UINT32_C(0x3b1dc5),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x3b1dc8): { /* push bp */ tick(s,UINT32_C(0x3b1dc8),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1dc9): { /* mov bp, sp */ tick(s,UINT32_C(0x3b1dc9),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1dcb): { /* push ax */ tick(s,UINT32_C(0x3b1dcb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1dcc): { /* mov bx, ax */ tick(s,UINT32_C(0x3b1dcc),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1dce): { /* shl bx, 2 */ tick(s,UINT32_C(0x3b1dce),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1dd1): { /* mov ax, word ptr [0x3a2e] */ tick(s,UINT32_C(0x3b1dd1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a2e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1dd4): { /* mov dx, word ptr [0x3a30] */ tick(s,UINT32_C(0x3b1dd4),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a30))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1dd8): { /* mov word ptr [bx - 0x4c00], ax */ tick(s,UINT32_C(0x3b1dd8),4); wr(s,(sb(s,3)+((UINT32_C(0xffffb400) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1ddc): { /* mov word ptr [bx - 0x4bfe], dx */ tick(s,UINT32_C(0x3b1ddc),4); wr(s,(sb(s,3)+((UINT32_C(0xffffb402) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1de0): { /* leave  */ tick(s,UINT32_C(0x3b1de0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1de1): { /* retf  */ tick(s,UINT32_C(0x3b1de1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b1de2): { /* leave  */ tick(s,UINT32_C(0x3b1de2),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1de3): { /* retf  */ tick(s,UINT32_C(0x3b1de3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b1de4): { /* push di */ tick(s,UINT32_C(0x3b1de4),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1de5): { /* push si */ tick(s,UINT32_C(0x3b1de5),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1de6): { /* push 0 */ tick(s,UINT32_C(0x3b1de6),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3b1de8): { /* push word ptr [0xafde] */ tick(s,UINT32_C(0x3b1de8),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffafde))&65535u)),16),16); }
case UINT32_C(0x3b1dec): { /* push word ptr [0xafdc] */ tick(s,UINT32_C(0x3b1dec),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffafdc))&65535u)),16),16); }
case UINT32_C(0x3b1df0): { /* push word ptr [0x25b8] */ tick(s,UINT32_C(0x3b1df0),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16),16); }
case UINT32_C(0x3b1df4): { /* lcall 0x218, 0x1096 */ tick(s,UINT32_C(0x3b1df4),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1096);push(s,s->seg[CS],16);push(s,UINT32_C(0x1df9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b1df9): { /* add sp, 8 */ tick(s,UINT32_C(0x3b1df9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1dfc): { /* cmp word ptr [0x2658], 0 */ tick(s,UINT32_C(0x3b1dfc),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2658))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b1e01): { /* je 0x3b1e30 */ tick(s,UINT32_C(0x3b1e01),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1e30))&65535u));return;} }
case UINT32_C(0x3b1e03): { /* mov bx, word ptr [0x25b8] */ tick(s,UINT32_C(0x3b1e03),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1e07): { /* dec word ptr [bx + 2] */ tick(s,UINT32_C(0x3b1e07),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b1e0a): { /* mov bx, word ptr [0x25b8] */ tick(s,UINT32_C(0x3b1e0a),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1e0e): { /* cmp word ptr [bx + 2], 0 */ tick(s,UINT32_C(0x3b1e0e),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b1e12): { /* jl 0x3b1e22 */ tick(s,UINT32_C(0x3b1e12),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b1e22))&65535u));return;} }
case UINT32_C(0x3b1e14): { /* mov bx, word ptr [bx] */ tick(s,UINT32_C(0x3b1e14),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1e16): { /* mov byte ptr [bx], 2 */ tick(s,UINT32_C(0x3b1e16),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x3b1e19): { /* mov bx, word ptr [0x25b8] */ tick(s,UINT32_C(0x3b1e19),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1e1d): { /* inc word ptr [bx] */ tick(s,UINT32_C(0x3b1e1d),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b1e1f): { /* jmp 0x3b1e2d */ if(rd(s,UINT32_C(0x3b1e1f),16)==0x9090){record_tick(s,UINT32_C(0x3b1e1f));record_tick(s,UINT32_C(0x3b1e20));s->ip=UINT32_C(0x3b1e21);return;}tick(s,UINT32_C(0x3b1e1f),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1e2d))&65535u));return; }
case UINT32_C(0x3b1e21): { /* nop  */ tick(s,UINT32_C(0x3b1e21),1);  }
case UINT32_C(0x3b1e22): { /* push bx */ tick(s,UINT32_C(0x3b1e22),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1e23): { /* push 2 */ tick(s,UINT32_C(0x3b1e23),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x3b1e25): { /* lcall 0x218, 0xbae */ tick(s,UINT32_C(0x3b1e25),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xbae);push(s,s->seg[CS],16);push(s,UINT32_C(0x1e2a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b1e2a): { /* add sp, 4 */ tick(s,UINT32_C(0x3b1e2a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1e2d): { /* jmp 0x3b1e8d */ if(rd(s,UINT32_C(0x3b1e2d),16)==0x9090){record_tick(s,UINT32_C(0x3b1e2d));record_tick(s,UINT32_C(0x3b1e2e));s->ip=UINT32_C(0x3b1e2f);return;}tick(s,UINT32_C(0x3b1e2d),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1e8d))&65535u));return; }
case UINT32_C(0x3b1e2f): { /* nop  */ tick(s,UINT32_C(0x3b1e2f),1);  }
case UINT32_C(0x3b1e30): { /* cmp word ptr [0x265a], 0 */ tick(s,UINT32_C(0x3b1e30),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265a))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b1e35): { /* je 0x3b1e64 */ tick(s,UINT32_C(0x3b1e35),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1e64))&65535u));return;} }
case UINT32_C(0x3b1e37): { /* mov bx, word ptr [0x25b8] */ tick(s,UINT32_C(0x3b1e37),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1e3b): { /* dec word ptr [bx + 2] */ tick(s,UINT32_C(0x3b1e3b),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b1e3e): { /* mov bx, word ptr [0x25b8] */ tick(s,UINT32_C(0x3b1e3e),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1e42): { /* cmp word ptr [bx + 2], 0 */ tick(s,UINT32_C(0x3b1e42),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b1e46): { /* jl 0x3b1e56 */ tick(s,UINT32_C(0x3b1e46),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b1e56))&65535u));return;} }
case UINT32_C(0x3b1e48): { /* mov bx, word ptr [bx] */ tick(s,UINT32_C(0x3b1e48),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1e4a): { /* mov byte ptr [bx], 1 */ tick(s,UINT32_C(0x3b1e4a),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3b1e4d): { /* mov bx, word ptr [0x25b8] */ tick(s,UINT32_C(0x3b1e4d),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1e51): { /* inc word ptr [bx] */ tick(s,UINT32_C(0x3b1e51),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b1e53): { /* jmp 0x3b1e61 */ if(rd(s,UINT32_C(0x3b1e53),16)==0x9090){record_tick(s,UINT32_C(0x3b1e53));record_tick(s,UINT32_C(0x3b1e54));s->ip=UINT32_C(0x3b1e55);return;}tick(s,UINT32_C(0x3b1e53),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1e61))&65535u));return; }
case UINT32_C(0x3b1e55): { /* nop  */ tick(s,UINT32_C(0x3b1e55),1);  }
case UINT32_C(0x3b1e56): { /* push bx */ tick(s,UINT32_C(0x3b1e56),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1e57): { /* push 1 */ tick(s,UINT32_C(0x3b1e57),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x3b1e59): { /* lcall 0x218, 0xbae */ tick(s,UINT32_C(0x3b1e59),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xbae);push(s,s->seg[CS],16);push(s,UINT32_C(0x1e5e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b1e5e): { /* add sp, 4 */ tick(s,UINT32_C(0x3b1e5e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1e61): { /* jmp 0x3b1e8d */ if(rd(s,UINT32_C(0x3b1e61),16)==0x9090){record_tick(s,UINT32_C(0x3b1e61));record_tick(s,UINT32_C(0x3b1e62));s->ip=UINT32_C(0x3b1e63);return;}tick(s,UINT32_C(0x3b1e61),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1e8d))&65535u));return; }
case UINT32_C(0x3b1e63): { /* nop  */ tick(s,UINT32_C(0x3b1e63),1);  }
case UINT32_C(0x3b1e64): { /* mov bx, word ptr [0x25b8] */ tick(s,UINT32_C(0x3b1e64),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1e68): { /* dec word ptr [bx + 2] */ tick(s,UINT32_C(0x3b1e68),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b1e6b): { /* mov bx, word ptr [0x25b8] */ tick(s,UINT32_C(0x3b1e6b),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1e6f): { /* cmp word ptr [bx + 2], 0 */ tick(s,UINT32_C(0x3b1e6f),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b1e73): { /* jl 0x3b1e82 */ tick(s,UINT32_C(0x3b1e73),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b1e82))&65535u));return;} }
case UINT32_C(0x3b1e75): { /* mov bx, word ptr [bx] */ tick(s,UINT32_C(0x3b1e75),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1e77): { /* mov byte ptr [bx], 0 */ tick(s,UINT32_C(0x3b1e77),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3b1e7a): { /* mov bx, word ptr [0x25b8] */ tick(s,UINT32_C(0x3b1e7a),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1e7e): { /* inc word ptr [bx] */ tick(s,UINT32_C(0x3b1e7e),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b1e80): { /* jmp 0x3b1e8d */ if(rd(s,UINT32_C(0x3b1e80),16)==0x9090){record_tick(s,UINT32_C(0x3b1e80));record_tick(s,UINT32_C(0x3b1e81));s->ip=UINT32_C(0x3b1e82);return;}tick(s,UINT32_C(0x3b1e80),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1e8d))&65535u));return; }
case UINT32_C(0x3b1e82): { /* push bx */ tick(s,UINT32_C(0x3b1e82),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1e83): { /* push 0 */ tick(s,UINT32_C(0x3b1e83),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3b1e85): { /* lcall 0x218, 0xbae */ tick(s,UINT32_C(0x3b1e85),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xbae);push(s,s->seg[CS],16);push(s,UINT32_C(0x1e8a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b1e8a): { /* add sp, 4 */ tick(s,UINT32_C(0x3b1e8a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1e8d): { /* push word ptr [0x25b8] */ tick(s,UINT32_C(0x3b1e8d),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16),16); }
case UINT32_C(0x3b1e91): { /* lcall 0x218, 0x1116 */ tick(s,UINT32_C(0x3b1e91),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1116);push(s,s->seg[CS],16);push(s,UINT32_C(0x1e96),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b1e96): { /* add sp, 2 */ tick(s,UINT32_C(0x3b1e96),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1e99): { /* mov word ptr [0xb420], ax */ tick(s,UINT32_C(0x3b1e99),3); wr(s,(sb(s,3)+((UINT32_C(0xb420))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1e9c): { /* mov word ptr [0xb422], dx */ tick(s,UINT32_C(0x3b1e9c),4); wr(s,(sb(s,3)+((UINT32_C(0xffffb422))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1ea0): { /* sub si, si */ tick(s,UINT32_C(0x3b1ea0),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1ea2): { /* jmp 0x3b1ea5 */ if(rd(s,UINT32_C(0x3b1ea2),16)==0x9090){record_tick(s,UINT32_C(0x3b1ea2));record_tick(s,UINT32_C(0x3b1ea3));s->ip=UINT32_C(0x3b1ea4);return;}tick(s,UINT32_C(0x3b1ea2),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1ea5))&65535u));return; }
case UINT32_C(0x3b1ea4): { /* inc si */ tick(s,UINT32_C(0x3b1ea4),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1ea5): { /* cmp si, 8 */ tick(s,UINT32_C(0x3b1ea5),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b1ea8): { /* jl 0x3b1ead */ tick(s,UINT32_C(0x3b1ea8),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b1ead))&65535u));return;} }
case UINT32_C(0x3b1eaa): { /* jmp 0x3b1fea */ tick(s,UINT32_C(0x3b1eaa),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b1fea))&65535u));return; }
case UINT32_C(0x3b1ead): { /* mov bx, si */ tick(s,UINT32_C(0x3b1ead),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1eaf): { /* shl bx, 2 */ tick(s,UINT32_C(0x3b1eaf),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1eb2): { /* mov ax, word ptr [bx - 0x4bfe] */ tick(s,UINT32_C(0x3b1eb2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffb402) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1eb6): { /* or ax, word ptr [bx - 0x4c00] */ tick(s,UINT32_C(0x3b1eb6),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffb400) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1eba): { /* jne 0x3b1ebe */ tick(s,UINT32_C(0x3b1eba),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1ebe))&65535u));return;} }
case UINT32_C(0x3b1ebc): { /* jmp 0x3b1ea4 */ if(rd(s,UINT32_C(0x3b1ebc),16)==0x9090){record_tick(s,UINT32_C(0x3b1ebc));record_tick(s,UINT32_C(0x3b1ebd));s->ip=UINT32_C(0x3b1ebe);return;}tick(s,UINT32_C(0x3b1ebc),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1ea4))&65535u));return; }
case UINT32_C(0x3b1ebe): { /* cmp si, 5 */ tick(s,UINT32_C(0x3b1ebe),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b1ec1): { /* jne 0x3b1ecc */ tick(s,UINT32_C(0x3b1ec1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1ecc))&65535u));return;} }
case UINT32_C(0x3b1ec3): { /* cmp byte ptr [0xc82e], 0 */ tick(s,UINT32_C(0x3b1ec3),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc82e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b1ec8): { /* jne 0x3b1ecc */ tick(s,UINT32_C(0x3b1ec8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1ecc))&65535u));return;} }
case UINT32_C(0x3b1eca): { /* jmp 0x3b1ea4 */ if(rd(s,UINT32_C(0x3b1eca),16)==0x9090){record_tick(s,UINT32_C(0x3b1eca));record_tick(s,UINT32_C(0x3b1ecb));s->ip=UINT32_C(0x3b1ecc);return;}tick(s,UINT32_C(0x3b1eca),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1ea4))&65535u));return; }
case UINT32_C(0x3b1ecc): { /* push 0 */ tick(s,UINT32_C(0x3b1ecc),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3b1ece): { /* mov bx, si */ tick(s,UINT32_C(0x3b1ece),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1ed0): { /* shl bx, 2 */ tick(s,UINT32_C(0x3b1ed0),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1ed3): { /* push word ptr [bx - 0x5092] */ tick(s,UINT32_C(0x3b1ed3),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffaf6e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1ed7): { /* push word ptr [bx - 0x5094] */ tick(s,UINT32_C(0x3b1ed7),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffaf6c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b1edb): { /* push word ptr [0x25b8] */ tick(s,UINT32_C(0x3b1edb),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16),16); }
case UINT32_C(0x3b1edf): { /* mov di, bx */ tick(s,UINT32_C(0x3b1edf),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1ee1): { /* lcall 0x218, 0x1096 */ tick(s,UINT32_C(0x3b1ee1),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1096);push(s,s->seg[CS],16);push(s,UINT32_C(0x1ee6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b1ee6): { /* add sp, 8 */ tick(s,UINT32_C(0x3b1ee6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1ee9): { /* mov bx, word ptr [0x25b8] */ tick(s,UINT32_C(0x3b1ee9),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1eed): { /* dec word ptr [bx + 2] */ tick(s,UINT32_C(0x3b1eed),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b1ef0): { /* mov bx, word ptr [0x25b8] */ tick(s,UINT32_C(0x3b1ef0),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1ef4): { /* cmp word ptr [bx + 2], 0 */ tick(s,UINT32_C(0x3b1ef4),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b1ef8): { /* jl 0x3b1f0c */ tick(s,UINT32_C(0x3b1ef8),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b1f0c))&65535u));return;} }
case UINT32_C(0x3b1efa): { /* mov al, byte ptr [di - 0x4bfd] */ tick(s,UINT32_C(0x3b1efa),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffb403) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1efe): { /* cwde  */ tick(s,UINT32_C(0x3b1efe),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1eff): { /* mov bx, word ptr [bx] */ tick(s,UINT32_C(0x3b1eff),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1f01): { /* mov byte ptr [bx], al */ tick(s,UINT32_C(0x3b1f01),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b1f03): { /* mov bx, word ptr [0x25b8] */ tick(s,UINT32_C(0x3b1f03),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1f07): { /* inc word ptr [bx] */ tick(s,UINT32_C(0x3b1f07),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b1f09): { /* jmp 0x3b1f21 */ if(rd(s,UINT32_C(0x3b1f09),16)==0x9090){record_tick(s,UINT32_C(0x3b1f09));record_tick(s,UINT32_C(0x3b1f0a));s->ip=UINT32_C(0x3b1f0b);return;}tick(s,UINT32_C(0x3b1f09),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1f21))&65535u));return; }
case UINT32_C(0x3b1f0b): { /* nop  */ tick(s,UINT32_C(0x3b1f0b),1);  }
case UINT32_C(0x3b1f0c): { /* push bx */ tick(s,UINT32_C(0x3b1f0c),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1f0d): { /* mov bx, si */ tick(s,UINT32_C(0x3b1f0d),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1f0f): { /* shl bx, 2 */ tick(s,UINT32_C(0x3b1f0f),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1f12): { /* mov al, byte ptr [bx - 0x4bfd] */ tick(s,UINT32_C(0x3b1f12),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffb403) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1f16): { /* cwde  */ tick(s,UINT32_C(0x3b1f16),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1f17): { /* cwde  */ tick(s,UINT32_C(0x3b1f17),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1f18): { /* push ax */ tick(s,UINT32_C(0x3b1f18),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1f19): { /* lcall 0x218, 0xbae */ tick(s,UINT32_C(0x3b1f19),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xbae);push(s,s->seg[CS],16);push(s,UINT32_C(0x1f1e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b1f1e): { /* add sp, 4 */ tick(s,UINT32_C(0x3b1f1e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1f21): { /* mov bx, word ptr [0x25b8] */ tick(s,UINT32_C(0x3b1f21),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1f25): { /* dec word ptr [bx + 2] */ tick(s,UINT32_C(0x3b1f25),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b1f28): { /* mov bx, word ptr [0x25b8] */ tick(s,UINT32_C(0x3b1f28),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1f2c): { /* cmp word ptr [bx + 2], 0 */ tick(s,UINT32_C(0x3b1f2c),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b1f30): { /* jl 0x3b1f48 */ tick(s,UINT32_C(0x3b1f30),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b1f48))&65535u));return;} }
case UINT32_C(0x3b1f32): { /* mov di, si */ tick(s,UINT32_C(0x3b1f32),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1f34): { /* shl di, 2 */ tick(s,UINT32_C(0x3b1f34),3); uint32_t v=shift(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1f37): { /* mov al, byte ptr [di - 0x4bfe] */ tick(s,UINT32_C(0x3b1f37),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffb402) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1f3b): { /* mov bx, word ptr [bx] */ tick(s,UINT32_C(0x3b1f3b),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1f3d): { /* mov byte ptr [bx], al */ tick(s,UINT32_C(0x3b1f3d),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b1f3f): { /* mov bx, word ptr [0x25b8] */ tick(s,UINT32_C(0x3b1f3f),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1f43): { /* inc word ptr [bx] */ tick(s,UINT32_C(0x3b1f43),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b1f45): { /* jmp 0x3b1f5c */ if(rd(s,UINT32_C(0x3b1f45),16)==0x9090){record_tick(s,UINT32_C(0x3b1f45));record_tick(s,UINT32_C(0x3b1f46));s->ip=UINT32_C(0x3b1f47);return;}tick(s,UINT32_C(0x3b1f45),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1f5c))&65535u));return; }
case UINT32_C(0x3b1f47): { /* nop  */ tick(s,UINT32_C(0x3b1f47),1);  }
case UINT32_C(0x3b1f48): { /* push bx */ tick(s,UINT32_C(0x3b1f48),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1f49): { /* mov bx, si */ tick(s,UINT32_C(0x3b1f49),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1f4b): { /* shl bx, 2 */ tick(s,UINT32_C(0x3b1f4b),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1f4e): { /* mov al, byte ptr [bx - 0x4bfe] */ tick(s,UINT32_C(0x3b1f4e),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffb402) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1f52): { /* cwde  */ tick(s,UINT32_C(0x3b1f52),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1f53): { /* push ax */ tick(s,UINT32_C(0x3b1f53),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1f54): { /* lcall 0x218, 0xbae */ tick(s,UINT32_C(0x3b1f54),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xbae);push(s,s->seg[CS],16);push(s,UINT32_C(0x1f59),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b1f59): { /* add sp, 4 */ tick(s,UINT32_C(0x3b1f59),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1f5c): { /* mov bx, word ptr [0x25b8] */ tick(s,UINT32_C(0x3b1f5c),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1f60): { /* dec word ptr [bx + 2] */ tick(s,UINT32_C(0x3b1f60),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b1f63): { /* mov bx, word ptr [0x25b8] */ tick(s,UINT32_C(0x3b1f63),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1f67): { /* cmp word ptr [bx + 2], 0 */ tick(s,UINT32_C(0x3b1f67),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b1f6b): { /* jl 0x3b1f90 */ tick(s,UINT32_C(0x3b1f6b),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b1f90))&65535u));return;} }
case UINT32_C(0x3b1f6d): { /* mov di, si */ tick(s,UINT32_C(0x3b1f6d),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1f6f): { /* shl di, 2 */ tick(s,UINT32_C(0x3b1f6f),3); uint32_t v=shift(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1f72): { /* mov ax, word ptr [di - 0x4c00] */ tick(s,UINT32_C(0x3b1f72),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffb400) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1f76): { /* mov dx, word ptr [di - 0x4bfe] */ tick(s,UINT32_C(0x3b1f76),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffb402) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1f7a): { /* mov al, ah */ tick(s,UINT32_C(0x3b1f7a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1f7c): { /* mov ah, dl */ tick(s,UINT32_C(0x3b1f7c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b1f7e): { /* mov dl, dh */ tick(s,UINT32_C(0x3b1f7e),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1f80): { /* shl dh, 1 */ tick(s,UINT32_C(0x3b1f80),2); uint32_t v=shift(s,0,((s->r[2] >> 8) & UINT32_C(0xff)),UINT32_C(0x1),8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b1f82): { /* sbb dh, dh */ tick(s,UINT32_C(0x3b1f82),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,3,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b1f84): { /* mov bx, word ptr [bx] */ tick(s,UINT32_C(0x3b1f84),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1f86): { /* mov byte ptr [bx], al */ tick(s,UINT32_C(0x3b1f86),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b1f88): { /* mov bx, word ptr [0x25b8] */ tick(s,UINT32_C(0x3b1f88),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1f8c): { /* inc word ptr [bx] */ tick(s,UINT32_C(0x3b1f8c),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b1f8e): { /* jmp 0x3b1fac */ if(rd(s,UINT32_C(0x3b1f8e),16)==0x9090){record_tick(s,UINT32_C(0x3b1f8e));record_tick(s,UINT32_C(0x3b1f8f));s->ip=UINT32_C(0x3b1f90);return;}tick(s,UINT32_C(0x3b1f8e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1fac))&65535u));return; }
case UINT32_C(0x3b1f90): { /* push bx */ tick(s,UINT32_C(0x3b1f90),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1f91): { /* mov bx, si */ tick(s,UINT32_C(0x3b1f91),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1f93): { /* shl bx, 2 */ tick(s,UINT32_C(0x3b1f93),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1f96): { /* mov ax, word ptr [bx - 0x4c00] */ tick(s,UINT32_C(0x3b1f96),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffb400) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1f9a): { /* mov dx, word ptr [bx - 0x4bfe] */ tick(s,UINT32_C(0x3b1f9a),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffb402) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1f9e): { /* mov al, ah */ tick(s,UINT32_C(0x3b1f9e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1fa0): { /* mov ah, dl */ tick(s,UINT32_C(0x3b1fa0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b1fa2): { /* cwde  */ tick(s,UINT32_C(0x3b1fa2),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1fa3): { /* push ax */ tick(s,UINT32_C(0x3b1fa3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1fa4): { /* lcall 0x218, 0xbae */ tick(s,UINT32_C(0x3b1fa4),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xbae);push(s,s->seg[CS],16);push(s,UINT32_C(0x1fa9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b1fa9): { /* add sp, 4 */ tick(s,UINT32_C(0x3b1fa9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1fac): { /* mov bx, word ptr [0x25b8] */ tick(s,UINT32_C(0x3b1fac),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1fb0): { /* dec word ptr [bx + 2] */ tick(s,UINT32_C(0x3b1fb0),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b1fb3): { /* mov bx, word ptr [0x25b8] */ tick(s,UINT32_C(0x3b1fb3),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1fb7): { /* cmp word ptr [bx + 2], 0 */ tick(s,UINT32_C(0x3b1fb7),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b1fbb): { /* jl 0x3b1fd2 */ tick(s,UINT32_C(0x3b1fbb),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b1fd2))&65535u));return;} }
case UINT32_C(0x3b1fbd): { /* mov di, si */ tick(s,UINT32_C(0x3b1fbd),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1fbf): { /* shl di, 2 */ tick(s,UINT32_C(0x3b1fbf),3); uint32_t v=shift(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1fc2): { /* mov al, byte ptr [di - 0x4c00] */ tick(s,UINT32_C(0x3b1fc2),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffb400) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1fc6): { /* mov bx, word ptr [bx] */ tick(s,UINT32_C(0x3b1fc6),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1fc8): { /* mov byte ptr [bx], al */ tick(s,UINT32_C(0x3b1fc8),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b1fca): { /* mov bx, word ptr [0x25b8] */ tick(s,UINT32_C(0x3b1fca),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1fce): { /* inc word ptr [bx] */ tick(s,UINT32_C(0x3b1fce),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b1fd0): { /* jmp 0x3b1fe6 */ if(rd(s,UINT32_C(0x3b1fd0),16)==0x9090){record_tick(s,UINT32_C(0x3b1fd0));record_tick(s,UINT32_C(0x3b1fd1));s->ip=UINT32_C(0x3b1fd2);return;}tick(s,UINT32_C(0x3b1fd0),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b1fe6))&65535u));return; }
case UINT32_C(0x3b1fd2): { /* push bx */ tick(s,UINT32_C(0x3b1fd2),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1fd3): { /* mov bx, si */ tick(s,UINT32_C(0x3b1fd3),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1fd5): { /* shl bx, 2 */ tick(s,UINT32_C(0x3b1fd5),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1fd8): { /* mov al, byte ptr [bx - 0x4c00] */ tick(s,UINT32_C(0x3b1fd8),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffb400) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1fdc): { /* cwde  */ tick(s,UINT32_C(0x3b1fdc),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1fdd): { /* push ax */ tick(s,UINT32_C(0x3b1fdd),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b1fde): { /* lcall 0x218, 0xbae */ tick(s,UINT32_C(0x3b1fde),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xbae);push(s,s->seg[CS],16);push(s,UINT32_C(0x1fe3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b1fe3): { /* add sp, 4 */ tick(s,UINT32_C(0x3b1fe3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b1fe6): { /* jmp 0x3b1ea4 */ tick(s,UINT32_C(0x3b1fe6),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b1ea4))&65535u));return; }
case UINT32_C(0x3b1fe9): { /* nop  */ tick(s,UINT32_C(0x3b1fe9),1);  }
case UINT32_C(0x3b1fea): { /* push 0 */ tick(s,UINT32_C(0x3b1fea),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3b1fec): { /* push word ptr [0xb422] */ tick(s,UINT32_C(0x3b1fec),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffb422))&65535u)),16),16); }
case UINT32_C(0x3b1ff0): { /* push word ptr [0xb420] */ tick(s,UINT32_C(0x3b1ff0),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffb420))&65535u)),16),16); }
case UINT32_C(0x3b1ff4): { /* push word ptr [0x25b8] */ tick(s,UINT32_C(0x3b1ff4),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16),16); }
case UINT32_C(0x3b1ff8): { /* lcall 0x218, 0x1096 */ tick(s,UINT32_C(0x3b1ff8),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1096);push(s,s->seg[CS],16);push(s,UINT32_C(0x1ffd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b1ffd): { /* add sp, 8 */ tick(s,UINT32_C(0x3b1ffd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3b2000);return;
default: fail(s,"untranslated instruction address"); }}
