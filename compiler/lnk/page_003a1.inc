static void page_3a1(CPU *s) { switch(s->ip) {
case UINT32_C(0x3a1001): { /* sub ax, ax */ tick(s,UINT32_C(0x3a1001),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1003): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x3a1003),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1006): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x3a1006),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1009): { /* push ax */ tick(s,UINT32_C(0x3a1009),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a100a): { /* push ax */ tick(s,UINT32_C(0x3a100a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a100b): { /* mov es, word ptr [0x43fc] */ tick(s,UINT32_C(0x3a100b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43fc))&65535u)),16)); }
case UINT32_C(0x3a100f): { /* mov bx, si */ tick(s,UINT32_C(0x3a100f),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1011): { /* shl bx, 2 */ tick(s,UINT32_C(0x3a1011),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1014): { /* push word ptr es:[bx + 0x3e] */ tick(s,UINT32_C(0x3a1014),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1019): { /* push word ptr es:[bx + 0x3c] */ tick(s,UINT32_C(0x3a1019),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a101e): { /* push word ptr es:[bx + 0x42] */ tick(s,UINT32_C(0x3a101e),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x42) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1023): { /* push word ptr es:[bx + 0x40] */ tick(s,UINT32_C(0x3a1023),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x40) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1028): { /* cdq  */ tick(s,UINT32_C(0x3a1028),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1029): { /* push cs */ tick(s,UINT32_C(0x3a1029),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a102a): { /* call 0x3a0e3e */ tick(s,UINT32_C(0x3a102a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0e3e))&65535u));push(s,UINT32_C(0x102d),16);s->ip=target;return; }
case UINT32_C(0x3a102d): { /* mov word ptr [bp - 0x14], ax */ tick(s,UINT32_C(0x3a102d),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1030): { /* inc si */ tick(s,UINT32_C(0x3a1030),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1031): { /* jmp 0x3a17da */ tick(s,UINT32_C(0x3a1031),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a17da))&65535u));return; }
case UINT32_C(0x3a1034): { /* mov bx, si */ tick(s,UINT32_C(0x3a1034),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1036): { /* shl bx, 1 */ tick(s,UINT32_C(0x3a1036),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1038): { /* cmp word ptr es:[bx], 2 */ tick(s,UINT32_C(0x3a1038),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a103e): { /* jne 0x3a1070 */ tick(s,UINT32_C(0x3a103e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1070))&65535u));return;} }
case UINT32_C(0x3a1040): { /* mov es, word ptr [0x43fc] */ tick(s,UINT32_C(0x3a1040),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43fc))&65535u)),16)); }
case UINT32_C(0x3a1044): { /* mov bx, si */ tick(s,UINT32_C(0x3a1044),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1046): { /* shl bx, 2 */ tick(s,UINT32_C(0x3a1046),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1049): { /* push word ptr es:[bx + 0x3e] */ tick(s,UINT32_C(0x3a1049),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a104e): { /* push word ptr es:[bx + 0x3c] */ tick(s,UINT32_C(0x3a104e),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1053): { /* push 0 */ tick(s,UINT32_C(0x3a1053),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1055): { /* push 0 */ tick(s,UINT32_C(0x3a1055),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1057): { /* push 0 */ tick(s,UINT32_C(0x3a1057),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1059): { /* push 0 */ tick(s,UINT32_C(0x3a1059),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a105b): { /* mov ax, word ptr es:[bx + 0x3c] */ tick(s,UINT32_C(0x3a105b),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1060): { /* mov dx, word ptr es:[bx + 0x3e] */ tick(s,UINT32_C(0x3a1060),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1065): { /* push cs */ tick(s,UINT32_C(0x3a1065),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a1066): { /* call 0x3a0e3e */ tick(s,UINT32_C(0x3a1066),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0e3e))&65535u));push(s,UINT32_C(0x1069),16);s->ip=target;return; }
case UINT32_C(0x3a1069): { /* mov word ptr [bp - 0x14], ax */ tick(s,UINT32_C(0x3a1069),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a106c): { /* jmp 0x3a17da */ tick(s,UINT32_C(0x3a106c),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a17da))&65535u));return; }
case UINT32_C(0x3a106f): { /* nop  */ tick(s,UINT32_C(0x3a106f),1);  }
case UINT32_C(0x3a1070): { /* mov es, word ptr [0x43fc] */ tick(s,UINT32_C(0x3a1070),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43fc))&65535u)),16)); }
case UINT32_C(0x3a1074): { /* mov bx, si */ tick(s,UINT32_C(0x3a1074),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1076): { /* shl bx, 2 */ tick(s,UINT32_C(0x3a1076),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1079): { /* mov ax, word ptr es:[bx + 0x3c] */ tick(s,UINT32_C(0x3a1079),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a107e): { /* jmp 0x3a179c */ tick(s,UINT32_C(0x3a107e),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a179c))&65535u));return; }
case UINT32_C(0x3a1081): { /* nop  */ tick(s,UINT32_C(0x3a1081),1);  }
case UINT32_C(0x3a1082): { /* mov es, word ptr [0x43fc] */ tick(s,UINT32_C(0x3a1082),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43fc))&65535u)),16)); }
case UINT32_C(0x3a1086): { /* mov bx, si */ tick(s,UINT32_C(0x3a1086),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1088): { /* shl bx, 2 */ tick(s,UINT32_C(0x3a1088),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a108b): { /* push word ptr es:[bx + 0x3e] */ tick(s,UINT32_C(0x3a108b),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1090): { /* push word ptr es:[bx + 0x3c] */ tick(s,UINT32_C(0x3a1090),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1095): { /* mov di, bx */ tick(s,UINT32_C(0x3a1095),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1097): { /* lea bx, [bp - 0x18] */ tick(s,UINT32_C(0x3a1097),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a109a): { /* lea ax, [bp - 0x12] */ tick(s,UINT32_C(0x3a109a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a109d): { /* push cs */ tick(s,UINT32_C(0x3a109d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a109e): { /* call 0x3a0f02 */ tick(s,UINT32_C(0x3a109e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0f02))&65535u));push(s,UINT32_C(0x10a1),16);s->ip=target;return; }
case UINT32_C(0x3a10a1): { /* mov es, word ptr [0x43fc] */ tick(s,UINT32_C(0x3a10a1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43fc))&65535u)),16)); }
case UINT32_C(0x3a10a5): { /* push word ptr es:[di + 0x3e] */ tick(s,UINT32_C(0x3a10a5),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3e) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a10aa): { /* push word ptr es:[di + 0x3c] */ tick(s,UINT32_C(0x3a10aa),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a10af): { /* lea bx, [bp - 0xe] */ tick(s,UINT32_C(0x3a10af),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a10b2): { /* lea ax, [bp - 0xa] */ tick(s,UINT32_C(0x3a10b2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a10b5): { /* push cs */ tick(s,UINT32_C(0x3a10b5),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a10b6): { /* call 0x3a0f02 */ tick(s,UINT32_C(0x3a10b6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0f02))&65535u));push(s,UINT32_C(0x10b9),16);s->ip=target;return; }
case UINT32_C(0x3a10b9): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3a10b9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a10bc): { /* mov dx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3a10bc),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a10bf): { /* add word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x3a10bf),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a10c2): { /* adc word ptr [bp - 8], dx */ tick(s,UINT32_C(0x3a10c2),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a10c5): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x3a10c5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a10c8): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3a10c8),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a10cb): { /* push 0 */ tick(s,UINT32_C(0x3a10cb),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a10cd): { /* push 0 */ tick(s,UINT32_C(0x3a10cd),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a10cf): { /* push 0 */ tick(s,UINT32_C(0x3a10cf),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a10d1): { /* push 0 */ tick(s,UINT32_C(0x3a10d1),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a10d3): { /* mov ax, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x3a10d3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a10d6): { /* mov dx, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x3a10d6),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a10d9): { /* add word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x3a10d9),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a10dc): { /* adc word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x3a10dc),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a10df): { /* mov ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3a10df),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a10e2): { /* mov dx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a10e2),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a10e5): { /* push cs */ tick(s,UINT32_C(0x3a10e5),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a10e6): { /* call 0x3a0e3e */ tick(s,UINT32_C(0x3a10e6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0e3e))&65535u));push(s,UINT32_C(0x10e9),16);s->ip=target;return; }
case UINT32_C(0x3a10e9): { /* mov word ptr [bp - 0x14], ax */ tick(s,UINT32_C(0x3a10e9),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a10ec): { /* jmp 0x3a17da */ tick(s,UINT32_C(0x3a10ec),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a17da))&65535u));return; }
case UINT32_C(0x3a10ef): { /* nop  */ tick(s,UINT32_C(0x3a10ef),1);  }
case UINT32_C(0x3a10f0): { /* mov es, word ptr [0x43fc] */ tick(s,UINT32_C(0x3a10f0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43fc))&65535u)),16)); }
case UINT32_C(0x3a10f4): { /* mov bx, si */ tick(s,UINT32_C(0x3a10f4),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a10f6): { /* shl bx, 2 */ tick(s,UINT32_C(0x3a10f6),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a10f9): { /* push word ptr es:[bx + 0x3e] */ tick(s,UINT32_C(0x3a10f9),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a10fe): { /* push word ptr es:[bx + 0x3c] */ tick(s,UINT32_C(0x3a10fe),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1103): { /* mov di, bx */ tick(s,UINT32_C(0x3a1103),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1105): { /* lea bx, [bp - 0x18] */ tick(s,UINT32_C(0x3a1105),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1108): { /* lea ax, [bp - 0x12] */ tick(s,UINT32_C(0x3a1108),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a110b): { /* push cs */ tick(s,UINT32_C(0x3a110b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a110c): { /* call 0x3a0f02 */ tick(s,UINT32_C(0x3a110c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0f02))&65535u));push(s,UINT32_C(0x110f),16);s->ip=target;return; }
case UINT32_C(0x3a110f): { /* mov es, word ptr [0x43fc] */ tick(s,UINT32_C(0x3a110f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43fc))&65535u)),16)); }
case UINT32_C(0x3a1113): { /* push word ptr es:[di + 0x3e] */ tick(s,UINT32_C(0x3a1113),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3e) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1118): { /* push word ptr es:[di + 0x3c] */ tick(s,UINT32_C(0x3a1118),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a111d): { /* lea bx, [bp - 0xe] */ tick(s,UINT32_C(0x3a111d),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1120): { /* lea ax, [bp - 0xa] */ tick(s,UINT32_C(0x3a1120),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1123): { /* push cs */ tick(s,UINT32_C(0x3a1123),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a1124): { /* call 0x3a0f02 */ tick(s,UINT32_C(0x3a1124),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0f02))&65535u));push(s,UINT32_C(0x1127),16);s->ip=target;return; }
case UINT32_C(0x3a1127): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3a1127),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a112a): { /* mov dx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3a112a),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a112d): { /* sub word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x3a112d),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a1130): { /* sbb word ptr [bp - 8], dx */ tick(s,UINT32_C(0x3a1130),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a1133): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x3a1133),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1136): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3a1136),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1139): { /* push 0 */ tick(s,UINT32_C(0x3a1139),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a113b): { /* push 0 */ tick(s,UINT32_C(0x3a113b),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a113d): { /* push 0 */ tick(s,UINT32_C(0x3a113d),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a113f): { /* push 0 */ tick(s,UINT32_C(0x3a113f),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1141): { /* mov ax, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x3a1141),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1144): { /* mov dx, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x3a1144),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1147): { /* sub word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x3a1147),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a114a): { /* sbb word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x3a114a),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a114d): { /* mov ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3a114d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1150): { /* mov dx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a1150),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1153): { /* push cs */ tick(s,UINT32_C(0x3a1153),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a1154): { /* call 0x3a0e3e */ tick(s,UINT32_C(0x3a1154),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0e3e))&65535u));push(s,UINT32_C(0x1157),16);s->ip=target;return; }
case UINT32_C(0x3a1157): { /* mov word ptr [bp - 0x14], ax */ tick(s,UINT32_C(0x3a1157),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a115a): { /* jmp 0x3a17da */ tick(s,UINT32_C(0x3a115a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a17da))&65535u));return; }
case UINT32_C(0x3a115d): { /* nop  */ tick(s,UINT32_C(0x3a115d),1);  }
case UINT32_C(0x3a115e): { /* mov es, word ptr [0x43fc] */ tick(s,UINT32_C(0x3a115e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43fc))&65535u)),16)); }
case UINT32_C(0x3a1162): { /* mov bx, si */ tick(s,UINT32_C(0x3a1162),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1164): { /* shl bx, 2 */ tick(s,UINT32_C(0x3a1164),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1167): { /* push word ptr es:[bx + 0x3e] */ tick(s,UINT32_C(0x3a1167),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a116c): { /* push word ptr es:[bx + 0x3c] */ tick(s,UINT32_C(0x3a116c),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1171): { /* mov di, bx */ tick(s,UINT32_C(0x3a1171),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1173): { /* lea bx, [bp - 0x18] */ tick(s,UINT32_C(0x3a1173),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1176): { /* lea ax, [bp - 0x12] */ tick(s,UINT32_C(0x3a1176),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1179): { /* push cs */ tick(s,UINT32_C(0x3a1179),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a117a): { /* call 0x3a0f02 */ tick(s,UINT32_C(0x3a117a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0f02))&65535u));push(s,UINT32_C(0x117d),16);s->ip=target;return; }
case UINT32_C(0x3a117d): { /* mov es, word ptr [0x43fc] */ tick(s,UINT32_C(0x3a117d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43fc))&65535u)),16)); }
case UINT32_C(0x3a1181): { /* push word ptr es:[di + 0x3e] */ tick(s,UINT32_C(0x3a1181),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3e) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1186): { /* push word ptr es:[di + 0x3c] */ tick(s,UINT32_C(0x3a1186),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a118b): { /* lea bx, [bp - 0xe] */ tick(s,UINT32_C(0x3a118b),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a118e): { /* lea ax, [bp - 0xa] */ tick(s,UINT32_C(0x3a118e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1191): { /* push cs */ tick(s,UINT32_C(0x3a1191),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a1192): { /* call 0x3a0f02 */ tick(s,UINT32_C(0x3a1192),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0f02))&65535u));push(s,UINT32_C(0x1195),16);s->ip=target;return; }
case UINT32_C(0x3a1195): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3a1195),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1198): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3a1198),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a119b): { /* lea ax, [bp - 0xa] */ tick(s,UINT32_C(0x3a119b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a119e): { /* push ax */ tick(s,UINT32_C(0x3a119e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a119f): { /* lcall 0x218, 0x1c0c */ tick(s,UINT32_C(0x3a119f),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1c0c);push(s,s->seg[CS],16);push(s,UINT32_C(0x11a4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a11a4): { /* push dx */ tick(s,UINT32_C(0x3a11a4),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a11a5): { /* push ax */ tick(s,UINT32_C(0x3a11a5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a11a6): { /* push 0 */ tick(s,UINT32_C(0x3a11a6),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a11a8): { /* push 0 */ tick(s,UINT32_C(0x3a11a8),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a11aa): { /* push 0 */ tick(s,UINT32_C(0x3a11aa),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a11ac): { /* push 0 */ tick(s,UINT32_C(0x3a11ac),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a11ae): { /* push word ptr [bp - 0x16] */ tick(s,UINT32_C(0x3a11ae),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a11b1): { /* push word ptr [bp - 0x18] */ tick(s,UINT32_C(0x3a11b1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a11b4): { /* lea ax, [bp - 0xe] */ tick(s,UINT32_C(0x3a11b4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a11b7): { /* push ax */ tick(s,UINT32_C(0x3a11b7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a11b8): { /* lcall 0x218, 0x1c0c */ tick(s,UINT32_C(0x3a11b8),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1c0c);push(s,s->seg[CS],16);push(s,UINT32_C(0x11bd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a11bd): { /* mov bx, dx */ tick(s,UINT32_C(0x3a11bd),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a11bf): { /* push cs */ tick(s,UINT32_C(0x3a11bf),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a11c0): { /* call 0x3a0e3e */ tick(s,UINT32_C(0x3a11c0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0e3e))&65535u));push(s,UINT32_C(0x11c3),16);s->ip=target;return; }
case UINT32_C(0x3a11c3): { /* mov word ptr [bp - 0x14], ax */ tick(s,UINT32_C(0x3a11c3),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a11c6): { /* jmp 0x3a17da */ tick(s,UINT32_C(0x3a11c6),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a17da))&65535u));return; }
case UINT32_C(0x3a11c9): { /* nop  */ tick(s,UINT32_C(0x3a11c9),1);  }
case UINT32_C(0x3a11ca): { /* mov es, word ptr [0x43fc] */ tick(s,UINT32_C(0x3a11ca),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43fc))&65535u)),16)); }
case UINT32_C(0x3a11ce): { /* mov bx, si */ tick(s,UINT32_C(0x3a11ce),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a11d0): { /* shl bx, 2 */ tick(s,UINT32_C(0x3a11d0),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a11d3): { /* push word ptr es:[bx + 0x3e] */ tick(s,UINT32_C(0x3a11d3),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a11d8): { /* push word ptr es:[bx + 0x3c] */ tick(s,UINT32_C(0x3a11d8),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a11dd): { /* mov di, bx */ tick(s,UINT32_C(0x3a11dd),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a11df): { /* lea bx, [bp - 0x18] */ tick(s,UINT32_C(0x3a11df),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a11e2): { /* lea ax, [bp - 0x12] */ tick(s,UINT32_C(0x3a11e2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a11e5): { /* push cs */ tick(s,UINT32_C(0x3a11e5),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a11e6): { /* call 0x3a0f02 */ tick(s,UINT32_C(0x3a11e6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0f02))&65535u));push(s,UINT32_C(0x11e9),16);s->ip=target;return; }
case UINT32_C(0x3a11e9): { /* mov es, word ptr [0x43fc] */ tick(s,UINT32_C(0x3a11e9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43fc))&65535u)),16)); }
case UINT32_C(0x3a11ed): { /* push word ptr es:[di + 0x3e] */ tick(s,UINT32_C(0x3a11ed),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3e) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a11f2): { /* push word ptr es:[di + 0x3c] */ tick(s,UINT32_C(0x3a11f2),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a11f7): { /* lea bx, [bp - 0xe] */ tick(s,UINT32_C(0x3a11f7),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a11fa): { /* lea ax, [bp - 0xa] */ tick(s,UINT32_C(0x3a11fa),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a11fd): { /* push cs */ tick(s,UINT32_C(0x3a11fd),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a11fe): { /* call 0x3a0f02 */ tick(s,UINT32_C(0x3a11fe),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0f02))&65535u));push(s,UINT32_C(0x1201),16);s->ip=target;return; }
case UINT32_C(0x3a1201): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3a1201),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1204): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3a1204),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1207): { /* lea ax, [bp - 0xa] */ tick(s,UINT32_C(0x3a1207),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a120a): { /* push ax */ tick(s,UINT32_C(0x3a120a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a120b): { /* lcall 0x218, 0x1bce */ tick(s,UINT32_C(0x3a120b),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1bce);push(s,s->seg[CS],16);push(s,UINT32_C(0x1210),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1210): { /* push dx */ tick(s,UINT32_C(0x3a1210),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1211): { /* push ax */ tick(s,UINT32_C(0x3a1211),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1212): { /* push 0 */ tick(s,UINT32_C(0x3a1212),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1214): { /* push 0 */ tick(s,UINT32_C(0x3a1214),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1216): { /* push 0 */ tick(s,UINT32_C(0x3a1216),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1218): { /* push 0 */ tick(s,UINT32_C(0x3a1218),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a121a): { /* push word ptr [bp - 0x16] */ tick(s,UINT32_C(0x3a121a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a121d): { /* push word ptr [bp - 0x18] */ tick(s,UINT32_C(0x3a121d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1220): { /* lea ax, [bp - 0xe] */ tick(s,UINT32_C(0x3a1220),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1223): { /* push ax */ tick(s,UINT32_C(0x3a1223),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1224): { /* lcall 0x218, 0x1bce */ tick(s,UINT32_C(0x3a1224),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1bce);push(s,s->seg[CS],16);push(s,UINT32_C(0x1229),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1229): { /* mov bx, dx */ tick(s,UINT32_C(0x3a1229),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a122b): { /* push cs */ tick(s,UINT32_C(0x3a122b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a122c): { /* call 0x3a0e3e */ tick(s,UINT32_C(0x3a122c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0e3e))&65535u));push(s,UINT32_C(0x122f),16);s->ip=target;return; }
case UINT32_C(0x3a122f): { /* mov word ptr [bp - 0x14], ax */ tick(s,UINT32_C(0x3a122f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1232): { /* jmp 0x3a17da */ tick(s,UINT32_C(0x3a1232),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a17da))&65535u));return; }
case UINT32_C(0x3a1235): { /* nop  */ tick(s,UINT32_C(0x3a1235),1);  }
case UINT32_C(0x3a1236): { /* mov es, word ptr [0x43fc] */ tick(s,UINT32_C(0x3a1236),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43fc))&65535u)),16)); }
case UINT32_C(0x3a123a): { /* mov bx, si */ tick(s,UINT32_C(0x3a123a),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a123c): { /* shl bx, 2 */ tick(s,UINT32_C(0x3a123c),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a123f): { /* push word ptr es:[bx + 0x3e] */ tick(s,UINT32_C(0x3a123f),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1244): { /* push word ptr es:[bx + 0x3c] */ tick(s,UINT32_C(0x3a1244),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1249): { /* lea bx, [bp - 0xe] */ tick(s,UINT32_C(0x3a1249),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a124c): { /* lea ax, [bp - 0xa] */ tick(s,UINT32_C(0x3a124c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a124f): { /* push cs */ tick(s,UINT32_C(0x3a124f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a1250): { /* call 0x3a0f02 */ tick(s,UINT32_C(0x3a1250),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0f02))&65535u));push(s,UINT32_C(0x1253),16);s->ip=target;return; }
case UINT32_C(0x3a1253): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3a1253),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1256): { /* mov dx, word ptr [bp - 8] */ tick(s,UINT32_C(0x3a1256),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1259): { /* neg ax */ tick(s,UINT32_C(0x3a1259),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a125b): { /* adc dx, 0 */ tick(s,UINT32_C(0x3a125b),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a125e): { /* neg dx */ tick(s,UINT32_C(0x3a125e),2); uint32_t v=alu(s,2,0,((s->r[2] >> 0) & UINT32_C(0xffff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1260): { /* push dx */ tick(s,UINT32_C(0x3a1260),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1261): { /* push ax */ tick(s,UINT32_C(0x3a1261),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1262): { /* push 0 */ tick(s,UINT32_C(0x3a1262),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1264): { /* push 0 */ tick(s,UINT32_C(0x3a1264),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1266): { /* push 0 */ tick(s,UINT32_C(0x3a1266),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1268): { /* push 0 */ tick(s,UINT32_C(0x3a1268),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a126a): { /* mov ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3a126a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a126d): { /* mov dx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a126d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1270): { /* neg ax */ tick(s,UINT32_C(0x3a1270),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1272): { /* adc dx, 0 */ tick(s,UINT32_C(0x3a1272),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1275): { /* neg dx */ tick(s,UINT32_C(0x3a1275),2); uint32_t v=alu(s,2,0,((s->r[2] >> 0) & UINT32_C(0xffff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1277): { /* push cs */ tick(s,UINT32_C(0x3a1277),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a1278): { /* call 0x3a0e3e */ tick(s,UINT32_C(0x3a1278),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0e3e))&65535u));push(s,UINT32_C(0x127b),16);s->ip=target;return; }
case UINT32_C(0x3a127b): { /* mov word ptr [bp - 0x14], ax */ tick(s,UINT32_C(0x3a127b),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a127e): { /* jmp 0x3a17da */ tick(s,UINT32_C(0x3a127e),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a17da))&65535u));return; }
case UINT32_C(0x3a1281): { /* nop  */ tick(s,UINT32_C(0x3a1281),1);  }
case UINT32_C(0x3a1282): { /* mov es, word ptr [0x43fc] */ tick(s,UINT32_C(0x3a1282),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43fc))&65535u)),16)); }
case UINT32_C(0x3a1286): { /* mov bx, si */ tick(s,UINT32_C(0x3a1286),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1288): { /* shl bx, 2 */ tick(s,UINT32_C(0x3a1288),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a128b): { /* push word ptr es:[bx + 0x3e] */ tick(s,UINT32_C(0x3a128b),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1290): { /* push word ptr es:[bx + 0x3c] */ tick(s,UINT32_C(0x3a1290),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1295): { /* lea bx, [bp - 0xe] */ tick(s,UINT32_C(0x3a1295),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1298): { /* lea ax, [bp - 0xa] */ tick(s,UINT32_C(0x3a1298),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a129b): { /* push cs */ tick(s,UINT32_C(0x3a129b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a129c): { /* call 0x3a0f02 */ tick(s,UINT32_C(0x3a129c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0f02))&65535u));push(s,UINT32_C(0x129f),16);s->ip=target;return; }
case UINT32_C(0x3a129f): { /* mov ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3a129f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a12a2): { /* jmp 0x3a1530 */ tick(s,UINT32_C(0x3a12a2),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a1530))&65535u));return; }
case UINT32_C(0x3a12a5): { /* nop  */ tick(s,UINT32_C(0x3a12a5),1);  }
case UINT32_C(0x3a12a6): { /* mov byte ptr [bp - 2], 1 */ tick(s,UINT32_C(0x3a12a6),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3a12aa): { /* mov es, word ptr [0x43fc] */ tick(s,UINT32_C(0x3a12aa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43fc))&65535u)),16)); }
case UINT32_C(0x3a12ae): { /* mov bx, si */ tick(s,UINT32_C(0x3a12ae),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a12b0): { /* shl bx, 2 */ tick(s,UINT32_C(0x3a12b0),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a12b3): { /* cmp word ptr es:[bx + 0x34], 0xa5 */ tick(s,UINT32_C(0x3a12b3),7); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x34) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xa5),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a12ba): { /* jne 0x3a1330 */ tick(s,UINT32_C(0x3a12ba),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1330))&65535u));return;} }
case UINT32_C(0x3a12bc): { /* cmp word ptr es:[bx + 0x36], 0 */ tick(s,UINT32_C(0x3a12bc),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x36) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a12c2): { /* jne 0x3a1330 */ tick(s,UINT32_C(0x3a12c2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1330))&65535u));return;} }
case UINT32_C(0x3a12c4): { /* mov es, word ptr [0x43fa] */ tick(s,UINT32_C(0x3a12c4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43fa))&65535u)),16)); }
case UINT32_C(0x3a12c8): { /* mov bx, si */ tick(s,UINT32_C(0x3a12c8),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a12ca): { /* shl bx, 1 */ tick(s,UINT32_C(0x3a12ca),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a12cc): { /* cmp word ptr es:[bx - 6], 2 */ tick(s,UINT32_C(0x3a12cc),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xfffffffa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a12d2): { /* jne 0x3a132d */ tick(s,UINT32_C(0x3a12d2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a132d))&65535u));return;} }
case UINT32_C(0x3a12d4): { /* cmp word ptr es:[bx - 8], 2 */ tick(s,UINT32_C(0x3a12d4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xfffffff8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a12da): { /* jne 0x3a132d */ tick(s,UINT32_C(0x3a12da),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a132d))&65535u));return;} }
case UINT32_C(0x3a12dc): { /* cmp word ptr es:[bx - 0xa], 1 */ tick(s,UINT32_C(0x3a12dc),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xfffffff6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a12e2): { /* jne 0x3a132d */ tick(s,UINT32_C(0x3a12e2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a132d))&65535u));return;} }
case UINT32_C(0x3a12e4): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a12e4),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a12e7): { /* push word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3a12e7),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a12ea): { /* lea bx, [bp - 0x18] */ tick(s,UINT32_C(0x3a12ea),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3a12ed);return;
case UINT32_C(0x3a12eb): { /* pop si */ tick(s,UINT32_C(0x3a12eb),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a12ec): { /* call 0x3a597c */ tick(s,UINT32_C(0x3a12ec),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a597c))&65535u));push(s,UINT32_C(0x12ef),16);s->ip=target;return; }
case UINT32_C(0x3a12ed): { /* lea ax, [bp - 0x12] */ tick(s,UINT32_C(0x3a12ed),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3a12f0);return;
case UINT32_C(0x3a12ef): { /* out dx, al */ tick(s,UINT32_C(0x3a12ef),1); fail(s,"unsupported out"); }
case UINT32_C(0x3a12f0): { /* push cs */ tick(s,UINT32_C(0x3a12f0),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a12f1): { /* call 0x3a0f02 */ tick(s,UINT32_C(0x3a12f1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0f02))&65535u));push(s,UINT32_C(0x12f4),16);s->ip=target;return; }
case UINT32_C(0x3a12f4): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a12f4),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a12f7): { /* push word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3a12f7),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a12fa): { /* lea bx, [bp - 0xe] */ tick(s,UINT32_C(0x3a12fa),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a12fd): { /* lea ax, [bp - 0xa] */ tick(s,UINT32_C(0x3a12fd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1300): { /* push cs */ tick(s,UINT32_C(0x3a1300),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a1301): { /* call 0x3a0f02 */ tick(s,UINT32_C(0x3a1301),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0f02))&65535u));push(s,UINT32_C(0x1304),16);s->ip=target;return; }
case UINT32_C(0x3a1304): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3a1304),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1307): { /* mov dx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3a1307),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a130a): { /* add word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x3a130a),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a130d): { /* adc word ptr [bp - 8], dx */ tick(s,UINT32_C(0x3a130d),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a1310): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3a1310),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1313): { /* mov dx, word ptr [bp - 8] */ tick(s,UINT32_C(0x3a1313),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1316): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x3a1316),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1319): { /* mov word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x3a1319),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a131c): { /* push dx */ tick(s,UINT32_C(0x3a131c),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a131d): { /* push ax */ tick(s,UINT32_C(0x3a131d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a131e): { /* push 0 */ tick(s,UINT32_C(0x3a131e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1320): { /* push 0 */ tick(s,UINT32_C(0x3a1320),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1322): { /* push 0 */ tick(s,UINT32_C(0x3a1322),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1324): { /* push 0 */ tick(s,UINT32_C(0x3a1324),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1326): { /* push cs */ tick(s,UINT32_C(0x3a1326),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a1327): { /* call 0x3a0e3e */ tick(s,UINT32_C(0x3a1327),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0e3e))&65535u));push(s,UINT32_C(0x132a),16);s->ip=target;return; }
case UINT32_C(0x3a132a): { /* mov word ptr [bp - 0x14], ax */ tick(s,UINT32_C(0x3a132a),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a132d): { /* jmp 0x3a138d */ if(rd(s,UINT32_C(0x3a132d),16)==0x9090){record_tick(s,UINT32_C(0x3a132d));record_tick(s,UINT32_C(0x3a132e));s->ip=UINT32_C(0x3a132f);return;}tick(s,UINT32_C(0x3a132d),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a138d))&65535u));return; }
case UINT32_C(0x3a132f): { /* nop  */ tick(s,UINT32_C(0x3a132f),1);  }
case UINT32_C(0x3a1330): { /* mov es, word ptr [0x43fa] */ tick(s,UINT32_C(0x3a1330),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43fa))&65535u)),16)); }
case UINT32_C(0x3a1334): { /* mov bx, si */ tick(s,UINT32_C(0x3a1334),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1336): { /* shl bx, 1 */ tick(s,UINT32_C(0x3a1336),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1338): { /* cmp word ptr es:[bx - 4], 2 */ tick(s,UINT32_C(0x3a1338),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xfffffffc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a133e): { /* jne 0x3a138d */ tick(s,UINT32_C(0x3a133e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a138d))&65535u));return;} }
case UINT32_C(0x3a1340): { /* cmp word ptr es:[bx - 6], 2 */ tick(s,UINT32_C(0x3a1340),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xfffffffa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a1346): { /* jne 0x3a138d */ tick(s,UINT32_C(0x3a1346),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a138d))&65535u));return;} }
case UINT32_C(0x3a1348): { /* cmp word ptr es:[bx - 8], 1 */ tick(s,UINT32_C(0x3a1348),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xfffffff8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a134e): { /* jne 0x3a138d */ tick(s,UINT32_C(0x3a134e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a138d))&65535u));return;} }
case UINT32_C(0x3a1350): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a1350),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1353): { /* push word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3a1353),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1356): { /* lea bx, [bp - 0xe] */ tick(s,UINT32_C(0x3a1356),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1359): { /* lea ax, [bp - 0xa] */ tick(s,UINT32_C(0x3a1359),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a135c): { /* push cs */ tick(s,UINT32_C(0x3a135c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a135d): { /* call 0x3a0f02 */ tick(s,UINT32_C(0x3a135d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0f02))&65535u));push(s,UINT32_C(0x1360),16);s->ip=target;return; }
case UINT32_C(0x3a1360): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a1360),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1363): { /* push word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3a1363),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1366): { /* lea bx, [bp - 0xe] */ tick(s,UINT32_C(0x3a1366),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1369): { /* lea ax, [bp - 0xa] */ tick(s,UINT32_C(0x3a1369),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a136c): { /* push cs */ tick(s,UINT32_C(0x3a136c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a136d): { /* call 0x3a0f02 */ tick(s,UINT32_C(0x3a136d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0f02))&65535u));push(s,UINT32_C(0x1370),16);s->ip=target;return; }
case UINT32_C(0x3a1370): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3a1370),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1373): { /* mov dx, word ptr [bp - 8] */ tick(s,UINT32_C(0x3a1373),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1376): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x3a1376),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1379): { /* mov word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x3a1379),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a137c): { /* push dx */ tick(s,UINT32_C(0x3a137c),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a137d): { /* push ax */ tick(s,UINT32_C(0x3a137d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a137e): { /* push 0 */ tick(s,UINT32_C(0x3a137e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1380): { /* push 0 */ tick(s,UINT32_C(0x3a1380),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1382): { /* push 0 */ tick(s,UINT32_C(0x3a1382),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1384): { /* push 0 */ tick(s,UINT32_C(0x3a1384),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1386): { /* push cs */ tick(s,UINT32_C(0x3a1386),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a1387): { /* call 0x3a0e3e */ tick(s,UINT32_C(0x3a1387),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0e3e))&65535u));push(s,UINT32_C(0x138a),16);s->ip=target;return; }
case UINT32_C(0x3a138a): { /* mov word ptr [bp - 0x14], ax */ tick(s,UINT32_C(0x3a138a),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a138d): { /* jmp 0x3a1540 */ tick(s,UINT32_C(0x3a138d),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a1540))&65535u));return; }
case UINT32_C(0x3a1390): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a1390),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1393): { /* push word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3a1393),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1396): { /* lea bx, [bp - 0x28] */ tick(s,UINT32_C(0x3a1396),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1399): { /* lea ax, [bp - 0x24] */ tick(s,UINT32_C(0x3a1399),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a139c): { /* push cs */ tick(s,UINT32_C(0x3a139c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a139d): { /* call 0x3a0f02 */ tick(s,UINT32_C(0x3a139d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0f02))&65535u));push(s,UINT32_C(0x13a0),16);s->ip=target;return; }
case UINT32_C(0x3a13a0): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a13a0),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a13a3): { /* push word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3a13a3),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a13a6): { /* lea bx, [bp - 0x20] */ tick(s,UINT32_C(0x3a13a6),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a13a9): { /* lea ax, [bp - 0x1c] */ tick(s,UINT32_C(0x3a13a9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a13ac): { /* push cs */ tick(s,UINT32_C(0x3a13ac),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a13ad): { /* call 0x3a0f02 */ tick(s,UINT32_C(0x3a13ad),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0f02))&65535u));push(s,UINT32_C(0x13b0),16);s->ip=target;return; }
case UINT32_C(0x3a13b0): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a13b0),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a13b3): { /* push word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3a13b3),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a13b6): { /* lea bx, [bp - 0x18] */ tick(s,UINT32_C(0x3a13b6),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a13b9): { /* lea ax, [bp - 0x12] */ tick(s,UINT32_C(0x3a13b9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a13bc): { /* push cs */ tick(s,UINT32_C(0x3a13bc),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a13bd): { /* call 0x3a0f02 */ tick(s,UINT32_C(0x3a13bd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0f02))&65535u));push(s,UINT32_C(0x13c0),16);s->ip=target;return; }
case UINT32_C(0x3a13c0): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a13c0),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a13c3): { /* push word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3a13c3),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a13c6): { /* lea bx, [bp - 0xe] */ tick(s,UINT32_C(0x3a13c6),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a13c9): { /* lea ax, [bp - 0xa] */ tick(s,UINT32_C(0x3a13c9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a13cc): { /* push cs */ tick(s,UINT32_C(0x3a13cc),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a13cd): { /* call 0x3a0f02 */ tick(s,UINT32_C(0x3a13cd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0f02))&65535u));push(s,UINT32_C(0x13d0),16);s->ip=target;return; }
case UINT32_C(0x3a13d0): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3a13d0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a13d3): { /* mov dx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3a13d3),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a13d6): { /* mov cl, byte ptr [bp - 0x1c] */ tick(s,UINT32_C(0x3a13d6),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a13d9): { /* or cl, cl */ tick(s,UINT32_C(0x3a13d9),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a13db): { /* je 0x3a13e8 */ tick(s,UINT32_C(0x3a13db),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a13e8))&65535u));return;} }
case UINT32_C(0x3a13dd): { /* shl ax, 1 */ tick(s,UINT32_C(0x3a13dd),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a13df): { /* rcl dx, 1 */ tick(s,UINT32_C(0x3a13df),2); uint32_t v=shift(s,5,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a13e1): { /* dec cl */ tick(s,UINT32_C(0x3a13e1),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a13e3): { /* je 0x3a13e8 */ tick(s,UINT32_C(0x3a13e3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a13e8))&65535u));return;} }
case UINT32_C(0x3a13e5): { /* jmp 0x3a13dd */ if(rd(s,UINT32_C(0x3a13e5),16)==0x9090){record_tick(s,UINT32_C(0x3a13e5));record_tick(s,UINT32_C(0x3a13e6));s->ip=UINT32_C(0x3a13e7);return;}tick(s,UINT32_C(0x3a13e5),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a13dd))&65535u));return; }
case UINT32_C(0x3a13e7): { /* nop  */ tick(s,UINT32_C(0x3a13e7),1);  }
case UINT32_C(0x3a13e8): { /* mov bx, 0xffff */ tick(s,UINT32_C(0x3a13e8),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a13eb): { /* mov di, bx */ tick(s,UINT32_C(0x3a13eb),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a13ed): { /* mov cl, byte ptr [bp - 0x24] */ tick(s,UINT32_C(0x3a13ed),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a13f0): { /* inc cl */ tick(s,UINT32_C(0x3a13f0),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a13f2): { /* mov word ptr [bp - 0x36], cx */ tick(s,UINT32_C(0x3a13f2),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a13f5): { /* or cl, cl */ tick(s,UINT32_C(0x3a13f5),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a13f7): { /* je 0x3a1404 */ tick(s,UINT32_C(0x3a13f7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1404))&65535u));return;} }
case UINT32_C(0x3a13f9): { /* shl bx, 1 */ tick(s,UINT32_C(0x3a13f9),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a13fb): { /* rcl di, 1 */ tick(s,UINT32_C(0x3a13fb),2); uint32_t v=shift(s,5,((s->r[7] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a13fd): { /* dec cl */ tick(s,UINT32_C(0x3a13fd),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a13ff): { /* je 0x3a1404 */ tick(s,UINT32_C(0x3a13ff),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1404))&65535u));return;} }
case UINT32_C(0x3a1401): { /* jmp 0x3a13f9 */ if(rd(s,UINT32_C(0x3a1401),16)==0x9090){record_tick(s,UINT32_C(0x3a1401));record_tick(s,UINT32_C(0x3a1402));s->ip=UINT32_C(0x3a1403);return;}tick(s,UINT32_C(0x3a1401),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a13f9))&65535u));return; }
case UINT32_C(0x3a1403): { /* nop  */ tick(s,UINT32_C(0x3a1403),1);  }
case UINT32_C(0x3a1404): { /* not bx */ tick(s,UINT32_C(0x3a1404),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((~(((s->r[3] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1406): { /* not di */ tick(s,UINT32_C(0x3a1406),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((~(((s->r[7] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1408): { /* and ax, bx */ tick(s,UINT32_C(0x3a1408),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a140a): { /* and dx, di */ tick(s,UINT32_C(0x3a140a),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a140c): { /* mov bx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3a140c),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a140f): { /* mov di, word ptr [bp - 8] */ tick(s,UINT32_C(0x3a140f),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1412): { /* mov cl, byte ptr [bp - 0x1c] */ tick(s,UINT32_C(0x3a1412),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1415): { /* mov word ptr [bp - 0x3a], ax */ tick(s,UINT32_C(0x3a1415),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1418): { /* mov word ptr [bp - 0x38], dx */ tick(s,UINT32_C(0x3a1418),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffc8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a141b): { /* or cl, cl */ tick(s,UINT32_C(0x3a141b),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a141d): { /* je 0x3a142a */ tick(s,UINT32_C(0x3a141d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a142a))&65535u));return;} }
case UINT32_C(0x3a141f): { /* shr di, 1 */ tick(s,UINT32_C(0x3a141f),2); uint32_t v=shift(s,1,((s->r[7] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1421): { /* rcr bx, 1 */ tick(s,UINT32_C(0x3a1421),2); uint32_t v=shift(s,6,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1423): { /* dec cl */ tick(s,UINT32_C(0x3a1423),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1425): { /* je 0x3a142a */ tick(s,UINT32_C(0x3a1425),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a142a))&65535u));return;} }
case UINT32_C(0x3a1427): { /* jmp 0x3a141f */ if(rd(s,UINT32_C(0x3a1427),16)==0x9090){record_tick(s,UINT32_C(0x3a1427));record_tick(s,UINT32_C(0x3a1428));s->ip=UINT32_C(0x3a1429);return;}tick(s,UINT32_C(0x3a1427),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a141f))&65535u));return; }
case UINT32_C(0x3a1429): { /* nop  */ tick(s,UINT32_C(0x3a1429),1);  }
case UINT32_C(0x3a142a): { /* mov cl, byte ptr [bp - 0x36] */ tick(s,UINT32_C(0x3a142a),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a142d): { /* or cl, cl */ tick(s,UINT32_C(0x3a142d),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a142f): { /* je 0x3a143c */ tick(s,UINT32_C(0x3a142f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a143c))&65535u));return;} }
case UINT32_C(0x3a1431): { /* shl bx, 1 */ tick(s,UINT32_C(0x3a1431),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1433): { /* rcl di, 1 */ tick(s,UINT32_C(0x3a1433),2); uint32_t v=shift(s,5,((s->r[7] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1435): { /* dec cl */ tick(s,UINT32_C(0x3a1435),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1437): { /* je 0x3a143c */ tick(s,UINT32_C(0x3a1437),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a143c))&65535u));return;} }
case UINT32_C(0x3a1439): { /* jmp 0x3a1431 */ if(rd(s,UINT32_C(0x3a1439),16)==0x9090){record_tick(s,UINT32_C(0x3a1439));record_tick(s,UINT32_C(0x3a143a));s->ip=UINT32_C(0x3a143b);return;}tick(s,UINT32_C(0x3a1439),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a1431))&65535u));return; }
case UINT32_C(0x3a143b): { /* nop  */ tick(s,UINT32_C(0x3a143b),1);  }
case UINT32_C(0x3a143c): { /* or bx, word ptr [bp - 0x3a] */ tick(s,UINT32_C(0x3a143c),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a143f): { /* or di, word ptr [bp - 0x38] */ tick(s,UINT32_C(0x3a143f),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffc8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1442): { /* mov cl, byte ptr [bp - 0x1c] */ tick(s,UINT32_C(0x3a1442),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1445): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x3a1445),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1448): { /* cdq  */ tick(s,UINT32_C(0x3a1448),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1449): { /* or cl, cl */ tick(s,UINT32_C(0x3a1449),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a144b): { /* je 0x3a1458 */ tick(s,UINT32_C(0x3a144b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1458))&65535u));return;} }
case UINT32_C(0x3a144d): { /* shl ax, 1 */ tick(s,UINT32_C(0x3a144d),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a144f): { /* rcl dx, 1 */ tick(s,UINT32_C(0x3a144f),2); uint32_t v=shift(s,5,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1451): { /* dec cl */ tick(s,UINT32_C(0x3a1451),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1453): { /* je 0x3a1458 */ tick(s,UINT32_C(0x3a1453),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1458))&65535u));return;} }
case UINT32_C(0x3a1455): { /* jmp 0x3a144d */ if(rd(s,UINT32_C(0x3a1455),16)==0x9090){record_tick(s,UINT32_C(0x3a1455));record_tick(s,UINT32_C(0x3a1456));s->ip=UINT32_C(0x3a1457);return;}tick(s,UINT32_C(0x3a1455),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a144d))&65535u));return; }
case UINT32_C(0x3a1457): { /* nop  */ tick(s,UINT32_C(0x3a1457),1);  }
case UINT32_C(0x3a1458): { /* not ax */ tick(s,UINT32_C(0x3a1458),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((~(((s->r[0] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a145a): { /* not dx */ tick(s,UINT32_C(0x3a145a),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((~(((s->r[2] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a145c): { /* and ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3a145c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a145f): { /* and dx, word ptr [bp - 8] */ tick(s,UINT32_C(0x3a145f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,4,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1462): { /* or bx, ax */ tick(s,UINT32_C(0x3a1462),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1464): { /* or di, dx */ tick(s,UINT32_C(0x3a1464),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1466): { /* mov word ptr [bp - 0x2c], bx */ tick(s,UINT32_C(0x3a1466),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1469): { /* mov word ptr [bp - 0x2a], di */ tick(s,UINT32_C(0x3a1469),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a146c): { /* push di */ tick(s,UINT32_C(0x3a146c),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a146d): { /* push bx */ tick(s,UINT32_C(0x3a146d),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a146e): { /* push 0 */ tick(s,UINT32_C(0x3a146e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1470): { /* push 0 */ tick(s,UINT32_C(0x3a1470),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1472): { /* push 0 */ tick(s,UINT32_C(0x3a1472),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1474): { /* push 0 */ tick(s,UINT32_C(0x3a1474),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1476): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x3a1476),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1479): { /* cdq  */ tick(s,UINT32_C(0x3a1479),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a147a): { /* mov cl, byte ptr [bp - 0x20] */ tick(s,UINT32_C(0x3a147a),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a147d): { /* or cl, cl */ tick(s,UINT32_C(0x3a147d),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a147f): { /* je 0x3a148c */ tick(s,UINT32_C(0x3a147f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a148c))&65535u));return;} }
case UINT32_C(0x3a1481): { /* shl ax, 1 */ tick(s,UINT32_C(0x3a1481),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1483): { /* rcl dx, 1 */ tick(s,UINT32_C(0x3a1483),2); uint32_t v=shift(s,5,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1485): { /* dec cl */ tick(s,UINT32_C(0x3a1485),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1487): { /* je 0x3a148c */ tick(s,UINT32_C(0x3a1487),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a148c))&65535u));return;} }
case UINT32_C(0x3a1489): { /* jmp 0x3a1481 */ if(rd(s,UINT32_C(0x3a1489),16)==0x9090){record_tick(s,UINT32_C(0x3a1489));record_tick(s,UINT32_C(0x3a148a));s->ip=UINT32_C(0x3a148b);return;}tick(s,UINT32_C(0x3a1489),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a1481))&65535u));return; }
case UINT32_C(0x3a148b): { /* nop  */ tick(s,UINT32_C(0x3a148b),1);  }
case UINT32_C(0x3a148c): { /* not ax */ tick(s,UINT32_C(0x3a148c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((~(((s->r[0] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a148e): { /* not dx */ tick(s,UINT32_C(0x3a148e),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((~(((s->r[2] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1490): { /* and ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3a1490),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1493): { /* and dx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a1493),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,4,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1496): { /* mov cl, byte ptr [bp - 0x28] */ tick(s,UINT32_C(0x3a1496),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1499): { /* inc cl */ tick(s,UINT32_C(0x3a1499),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a149b): { /* mov bx, 0xffff */ tick(s,UINT32_C(0x3a149b),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a149e): { /* mov di, bx */ tick(s,UINT32_C(0x3a149e),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a14a0): { /* mov word ptr [bp - 0x3c], cx */ tick(s,UINT32_C(0x3a14a0),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffc4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a14a3): { /* or cl, cl */ tick(s,UINT32_C(0x3a14a3),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a14a5): { /* je 0x3a14b2 */ tick(s,UINT32_C(0x3a14a5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a14b2))&65535u));return;} }
case UINT32_C(0x3a14a7): { /* shl bx, 1 */ tick(s,UINT32_C(0x3a14a7),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a14a9): { /* rcl di, 1 */ tick(s,UINT32_C(0x3a14a9),2); uint32_t v=shift(s,5,((s->r[7] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a14ab): { /* dec cl */ tick(s,UINT32_C(0x3a14ab),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a14ad): { /* je 0x3a14b2 */ tick(s,UINT32_C(0x3a14ad),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a14b2))&65535u));return;} }
case UINT32_C(0x3a14af): { /* jmp 0x3a14a7 */ if(rd(s,UINT32_C(0x3a14af),16)==0x9090){record_tick(s,UINT32_C(0x3a14af));record_tick(s,UINT32_C(0x3a14b0));s->ip=UINT32_C(0x3a14b1);return;}tick(s,UINT32_C(0x3a14af),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a14a7))&65535u));return; }
case UINT32_C(0x3a14b1): { /* nop  */ tick(s,UINT32_C(0x3a14b1),1);  }
case UINT32_C(0x3a14b2): { /* not bx */ tick(s,UINT32_C(0x3a14b2),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((~(((s->r[3] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a14b4): { /* not di */ tick(s,UINT32_C(0x3a14b4),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((~(((s->r[7] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a14b6): { /* mov word ptr [bp - 0x40], ax */ tick(s,UINT32_C(0x3a14b6),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffc0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a14b9): { /* mov word ptr [bp - 0x3e], dx */ tick(s,UINT32_C(0x3a14b9),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffc2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a14bc): { /* mov ax, bx */ tick(s,UINT32_C(0x3a14bc),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a14be): { /* mov dx, di */ tick(s,UINT32_C(0x3a14be),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a14c0): { /* mov bx, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x3a14c0),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a14c3): { /* mov di, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x3a14c3),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a14c6): { /* mov cl, byte ptr [bp - 0x20] */ tick(s,UINT32_C(0x3a14c6),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a14c9): { /* or cl, cl */ tick(s,UINT32_C(0x3a14c9),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a14cb): { /* je 0x3a14d8 */ tick(s,UINT32_C(0x3a14cb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a14d8))&65535u));return;} }
case UINT32_C(0x3a14cd): { /* shl bx, 1 */ tick(s,UINT32_C(0x3a14cd),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a14cf): { /* rcl di, 1 */ tick(s,UINT32_C(0x3a14cf),2); uint32_t v=shift(s,5,((s->r[7] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a14d1): { /* dec cl */ tick(s,UINT32_C(0x3a14d1),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a14d3): { /* je 0x3a14d8 */ tick(s,UINT32_C(0x3a14d3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a14d8))&65535u));return;} }
case UINT32_C(0x3a14d5): { /* jmp 0x3a14cd */ if(rd(s,UINT32_C(0x3a14d5),16)==0x9090){record_tick(s,UINT32_C(0x3a14d5));record_tick(s,UINT32_C(0x3a14d6));s->ip=UINT32_C(0x3a14d7);return;}tick(s,UINT32_C(0x3a14d5),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a14cd))&65535u));return; }
case UINT32_C(0x3a14d7): { /* nop  */ tick(s,UINT32_C(0x3a14d7),1);  }
case UINT32_C(0x3a14d8): { /* and ax, bx */ tick(s,UINT32_C(0x3a14d8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a14da): { /* and dx, di */ tick(s,UINT32_C(0x3a14da),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a14dc): { /* mov bx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3a14dc),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a14df): { /* mov di, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a14df),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a14e2): { /* mov cl, byte ptr [bp - 0x20] */ tick(s,UINT32_C(0x3a14e2),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a14e5): { /* or cl, cl */ tick(s,UINT32_C(0x3a14e5),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a14e7): { /* je 0x3a14f4 */ tick(s,UINT32_C(0x3a14e7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a14f4))&65535u));return;} }
case UINT32_C(0x3a14e9): { /* shr di, 1 */ tick(s,UINT32_C(0x3a14e9),2); uint32_t v=shift(s,1,((s->r[7] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a14eb): { /* rcr bx, 1 */ tick(s,UINT32_C(0x3a14eb),2); uint32_t v=shift(s,6,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a14ed): { /* dec cl */ tick(s,UINT32_C(0x3a14ed),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a14ef): { /* je 0x3a14f4 */ tick(s,UINT32_C(0x3a14ef),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a14f4))&65535u));return;} }
case UINT32_C(0x3a14f1): { /* jmp 0x3a14e9 */ if(rd(s,UINT32_C(0x3a14f1),16)==0x9090){record_tick(s,UINT32_C(0x3a14f1));record_tick(s,UINT32_C(0x3a14f2));s->ip=UINT32_C(0x3a14f3);return;}tick(s,UINT32_C(0x3a14f1),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a14e9))&65535u));return; }
case UINT32_C(0x3a14f3): { /* nop  */ tick(s,UINT32_C(0x3a14f3),1);  }
case UINT32_C(0x3a14f4): { /* mov cl, byte ptr [bp - 0x3c] */ tick(s,UINT32_C(0x3a14f4),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a14f7): { /* or cl, cl */ tick(s,UINT32_C(0x3a14f7),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a14f9): { /* je 0x3a1506 */ tick(s,UINT32_C(0x3a14f9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1506))&65535u));return;} }
case UINT32_C(0x3a14fb): { /* shl bx, 1 */ tick(s,UINT32_C(0x3a14fb),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a14fd): { /* rcl di, 1 */ tick(s,UINT32_C(0x3a14fd),2); uint32_t v=shift(s,5,((s->r[7] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a14ff): { /* dec cl */ tick(s,UINT32_C(0x3a14ff),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1501): { /* je 0x3a1506 */ tick(s,UINT32_C(0x3a1501),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1506))&65535u));return;} }
case UINT32_C(0x3a1503): { /* jmp 0x3a14fb */ if(rd(s,UINT32_C(0x3a1503),16)==0x9090){record_tick(s,UINT32_C(0x3a1503));record_tick(s,UINT32_C(0x3a1504));s->ip=UINT32_C(0x3a1505);return;}tick(s,UINT32_C(0x3a1503),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a14fb))&65535u));return; }
case UINT32_C(0x3a1505): { /* nop  */ tick(s,UINT32_C(0x3a1505),1);  }
case UINT32_C(0x3a1506): { /* or ax, bx */ tick(s,UINT32_C(0x3a1506),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1508): { /* or dx, di */ tick(s,UINT32_C(0x3a1508),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a150a): { /* or ax, word ptr [bp - 0x40] */ tick(s,UINT32_C(0x3a150a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffc0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a150d): { /* or dx, word ptr [bp - 0x3e] */ tick(s,UINT32_C(0x3a150d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffc2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1510): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3a1510),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1513): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x3a1513),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1516): { /* push cs */ tick(s,UINT32_C(0x3a1516),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a1517): { /* call 0x3a0e3e */ tick(s,UINT32_C(0x3a1517),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0e3e))&65535u));push(s,UINT32_C(0x151a),16);s->ip=target;return; }
case UINT32_C(0x3a151a): { /* mov word ptr [bp - 0x14], ax */ tick(s,UINT32_C(0x3a151a),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a151d): { /* jmp 0x3a1540 */ if(rd(s,UINT32_C(0x3a151d),16)==0x9090){record_tick(s,UINT32_C(0x3a151d));record_tick(s,UINT32_C(0x3a151e));s->ip=UINT32_C(0x3a151f);return;}tick(s,UINT32_C(0x3a151d),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a1540))&65535u));return; }
case UINT32_C(0x3a151f): { /* nop  */ tick(s,UINT32_C(0x3a151f),1);  }
case UINT32_C(0x3a1520): { /* mov ax, 0x12 */ tick(s,UINT32_C(0x3a1520),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x12)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1523): { /* lea bx, [0x353b] */ tick(s,UINT32_C(0x3a1523),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x353b))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1527): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a1527),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x152c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a152c): { /* jmp 0x3a1540 */ if(rd(s,UINT32_C(0x3a152c),16)==0x9090){record_tick(s,UINT32_C(0x3a152c));record_tick(s,UINT32_C(0x3a152d));s->ip=UINT32_C(0x3a152e);return;}tick(s,UINT32_C(0x3a152c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a1540))&65535u));return; }
case UINT32_C(0x3a152e): { /* jmp 0x3a1540 */ if(rd(s,UINT32_C(0x3a152e),16)==0x9090){record_tick(s,UINT32_C(0x3a152e));record_tick(s,UINT32_C(0x3a152f));s->ip=UINT32_C(0x3a1530);return;}tick(s,UINT32_C(0x3a152e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a1540))&65535u));return; }
case UINT32_C(0x3a1530): { /* dec ax */ tick(s,UINT32_C(0x3a1530),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1531): { /* dec ax */ tick(s,UINT32_C(0x3a1531),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1532): { /* jne 0x3a1537 */ tick(s,UINT32_C(0x3a1532),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1537))&65535u));return;} }
case UINT32_C(0x3a1534): { /* jmp 0x3a12a6 */ tick(s,UINT32_C(0x3a1534),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a12a6))&65535u));return; }
case UINT32_C(0x3a1537): { /* dec ax */ tick(s,UINT32_C(0x3a1537),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1538): { /* jne 0x3a153d */ tick(s,UINT32_C(0x3a1538),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a153d))&65535u));return;} }
case UINT32_C(0x3a153a): { /* jmp 0x3a1390 */ tick(s,UINT32_C(0x3a153a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a1390))&65535u));return; }
case UINT32_C(0x3a153d): { /* jmp 0x3a1520 */ if(rd(s,UINT32_C(0x3a153d),16)==0x9090){record_tick(s,UINT32_C(0x3a153d));record_tick(s,UINT32_C(0x3a153e));s->ip=UINT32_C(0x3a153f);return;}tick(s,UINT32_C(0x3a153d),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a1520))&65535u));return; }
case UINT32_C(0x3a153f): { /* nop  */ tick(s,UINT32_C(0x3a153f),1);  }
case UINT32_C(0x3a1540): { /* jmp 0x3a17da */ tick(s,UINT32_C(0x3a1540),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a17da))&65535u));return; }
case UINT32_C(0x3a1543): { /* nop  */ tick(s,UINT32_C(0x3a1543),1);  }
case UINT32_C(0x3a1544): { /* mov es, word ptr [0x43fc] */ tick(s,UINT32_C(0x3a1544),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43fc))&65535u)),16)); }
case UINT32_C(0x3a1548): { /* mov bx, si */ tick(s,UINT32_C(0x3a1548),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a154a): { /* shl bx, 2 */ tick(s,UINT32_C(0x3a154a),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a154d): { /* push word ptr es:[bx + 0x3e] */ tick(s,UINT32_C(0x3a154d),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1552): { /* push word ptr es:[bx + 0x3c] */ tick(s,UINT32_C(0x3a1552),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1557): { /* mov di, bx */ tick(s,UINT32_C(0x3a1557),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1559): { /* lea bx, [bp - 0x18] */ tick(s,UINT32_C(0x3a1559),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a155c): { /* lea ax, [bp - 0x12] */ tick(s,UINT32_C(0x3a155c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a155f): { /* push cs */ tick(s,UINT32_C(0x3a155f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a1560): { /* call 0x3a0f02 */ tick(s,UINT32_C(0x3a1560),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0f02))&65535u));push(s,UINT32_C(0x1563),16);s->ip=target;return; }
case UINT32_C(0x3a1563): { /* mov es, word ptr [0x43fc] */ tick(s,UINT32_C(0x3a1563),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43fc))&65535u)),16)); }
case UINT32_C(0x3a1567): { /* push word ptr es:[di + 0x3e] */ tick(s,UINT32_C(0x3a1567),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3e) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a156c): { /* push word ptr es:[di + 0x3c] */ tick(s,UINT32_C(0x3a156c),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1571): { /* lea bx, [bp - 0xe] */ tick(s,UINT32_C(0x3a1571),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1574): { /* lea ax, [bp - 0xa] */ tick(s,UINT32_C(0x3a1574),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1577): { /* push cs */ tick(s,UINT32_C(0x3a1577),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a1578): { /* call 0x3a0f02 */ tick(s,UINT32_C(0x3a1578),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0f02))&65535u));push(s,UINT32_C(0x157b),16);s->ip=target;return; }
case UINT32_C(0x3a157b): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3a157b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a157e): { /* mov dx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3a157e),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1581): { /* and word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x3a1581),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a1584): { /* and word ptr [bp - 8], dx */ tick(s,UINT32_C(0x3a1584),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a1587): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x3a1587),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a158a): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3a158a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a158d): { /* push 0 */ tick(s,UINT32_C(0x3a158d),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a158f): { /* push 0 */ tick(s,UINT32_C(0x3a158f),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1591): { /* push 0 */ tick(s,UINT32_C(0x3a1591),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1593): { /* push 0 */ tick(s,UINT32_C(0x3a1593),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1595): { /* mov ax, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x3a1595),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1598): { /* mov dx, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x3a1598),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a159b): { /* and word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x3a159b),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a159e): { /* and word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x3a159e),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a15a1): { /* mov ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3a15a1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a15a4): { /* mov dx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a15a4),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a15a7): { /* push cs */ tick(s,UINT32_C(0x3a15a7),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a15a8): { /* call 0x3a0e3e */ tick(s,UINT32_C(0x3a15a8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0e3e))&65535u));push(s,UINT32_C(0x15ab),16);s->ip=target;return; }
case UINT32_C(0x3a15ab): { /* mov word ptr [bp - 0x14], ax */ tick(s,UINT32_C(0x3a15ab),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a15ae): { /* jmp 0x3a17da */ tick(s,UINT32_C(0x3a15ae),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a17da))&65535u));return; }
case UINT32_C(0x3a15b1): { /* nop  */ tick(s,UINT32_C(0x3a15b1),1);  }
case UINT32_C(0x3a15b2): { /* mov es, word ptr [0x43fc] */ tick(s,UINT32_C(0x3a15b2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43fc))&65535u)),16)); }
case UINT32_C(0x3a15b6): { /* mov bx, si */ tick(s,UINT32_C(0x3a15b6),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a15b8): { /* shl bx, 2 */ tick(s,UINT32_C(0x3a15b8),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a15bb): { /* push word ptr es:[bx + 0x3e] */ tick(s,UINT32_C(0x3a15bb),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a15c0): { /* push word ptr es:[bx + 0x3c] */ tick(s,UINT32_C(0x3a15c0),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a15c5): { /* mov di, bx */ tick(s,UINT32_C(0x3a15c5),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a15c7): { /* lea bx, [bp - 0x18] */ tick(s,UINT32_C(0x3a15c7),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a15ca): { /* lea ax, [bp - 0x12] */ tick(s,UINT32_C(0x3a15ca),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a15cd): { /* push cs */ tick(s,UINT32_C(0x3a15cd),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a15ce): { /* call 0x3a0f02 */ tick(s,UINT32_C(0x3a15ce),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0f02))&65535u));push(s,UINT32_C(0x15d1),16);s->ip=target;return; }
case UINT32_C(0x3a15d1): { /* mov es, word ptr [0x43fc] */ tick(s,UINT32_C(0x3a15d1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43fc))&65535u)),16)); }
case UINT32_C(0x3a15d5): { /* push word ptr es:[di + 0x3e] */ tick(s,UINT32_C(0x3a15d5),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3e) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a15da): { /* push word ptr es:[di + 0x3c] */ tick(s,UINT32_C(0x3a15da),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a15df): { /* lea bx, [bp - 0xe] */ tick(s,UINT32_C(0x3a15df),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a15e2): { /* lea ax, [bp - 0xa] */ tick(s,UINT32_C(0x3a15e2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a15e5): { /* push cs */ tick(s,UINT32_C(0x3a15e5),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a15e6): { /* call 0x3a0f02 */ tick(s,UINT32_C(0x3a15e6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0f02))&65535u));push(s,UINT32_C(0x15e9),16);s->ip=target;return; }
case UINT32_C(0x3a15e9): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3a15e9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a15ec): { /* mov dx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3a15ec),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a15ef): { /* or word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x3a15ef),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a15f2): { /* or word ptr [bp - 8], dx */ tick(s,UINT32_C(0x3a15f2),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a15f5): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x3a15f5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a15f8): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3a15f8),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a15fb): { /* push 0 */ tick(s,UINT32_C(0x3a15fb),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a15fd): { /* push 0 */ tick(s,UINT32_C(0x3a15fd),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a15ff): { /* push 0 */ tick(s,UINT32_C(0x3a15ff),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1601): { /* push 0 */ tick(s,UINT32_C(0x3a1601),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1603): { /* mov ax, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x3a1603),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1606): { /* mov dx, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x3a1606),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1609): { /* or word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x3a1609),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a160c): { /* or word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x3a160c),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a160f): { /* mov ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3a160f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1612): { /* mov dx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a1612),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1615): { /* push cs */ tick(s,UINT32_C(0x3a1615),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a1616): { /* call 0x3a0e3e */ tick(s,UINT32_C(0x3a1616),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0e3e))&65535u));push(s,UINT32_C(0x1619),16);s->ip=target;return; }
case UINT32_C(0x3a1619): { /* mov word ptr [bp - 0x14], ax */ tick(s,UINT32_C(0x3a1619),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a161c): { /* jmp 0x3a17da */ tick(s,UINT32_C(0x3a161c),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a17da))&65535u));return; }
case UINT32_C(0x3a161f): { /* nop  */ tick(s,UINT32_C(0x3a161f),1);  }
case UINT32_C(0x3a1620): { /* mov es, word ptr [0x43fc] */ tick(s,UINT32_C(0x3a1620),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43fc))&65535u)),16)); }
case UINT32_C(0x3a1624): { /* mov bx, si */ tick(s,UINT32_C(0x3a1624),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1626): { /* shl bx, 2 */ tick(s,UINT32_C(0x3a1626),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1629): { /* push word ptr es:[bx + 0x3e] */ tick(s,UINT32_C(0x3a1629),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a162e): { /* push word ptr es:[bx + 0x3c] */ tick(s,UINT32_C(0x3a162e),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1633): { /* mov di, bx */ tick(s,UINT32_C(0x3a1633),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1635): { /* lea bx, [bp - 0x18] */ tick(s,UINT32_C(0x3a1635),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1638): { /* lea ax, [bp - 0x12] */ tick(s,UINT32_C(0x3a1638),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a163b): { /* push cs */ tick(s,UINT32_C(0x3a163b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a163c): { /* call 0x3a0f02 */ tick(s,UINT32_C(0x3a163c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0f02))&65535u));push(s,UINT32_C(0x163f),16);s->ip=target;return; }
case UINT32_C(0x3a163f): { /* mov es, word ptr [0x43fc] */ tick(s,UINT32_C(0x3a163f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43fc))&65535u)),16)); }
case UINT32_C(0x3a1643): { /* push word ptr es:[di + 0x3e] */ tick(s,UINT32_C(0x3a1643),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3e) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1648): { /* push word ptr es:[di + 0x3c] */ tick(s,UINT32_C(0x3a1648),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a164d): { /* lea bx, [bp - 0xe] */ tick(s,UINT32_C(0x3a164d),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1650): { /* lea ax, [bp - 0xa] */ tick(s,UINT32_C(0x3a1650),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1653): { /* push cs */ tick(s,UINT32_C(0x3a1653),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a1654): { /* call 0x3a0f02 */ tick(s,UINT32_C(0x3a1654),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0f02))&65535u));push(s,UINT32_C(0x1657),16);s->ip=target;return; }
case UINT32_C(0x3a1657): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3a1657),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a165a): { /* mov dx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3a165a),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a165d): { /* xor word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x3a165d),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a1660): { /* xor word ptr [bp - 8], dx */ tick(s,UINT32_C(0x3a1660),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a1663): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x3a1663),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1666): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3a1666),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1669): { /* push 0 */ tick(s,UINT32_C(0x3a1669),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a166b): { /* push 0 */ tick(s,UINT32_C(0x3a166b),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a166d): { /* push 0 */ tick(s,UINT32_C(0x3a166d),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a166f): { /* push 0 */ tick(s,UINT32_C(0x3a166f),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1671): { /* mov ax, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x3a1671),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1674): { /* mov dx, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x3a1674),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1677): { /* xor word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x3a1677),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a167a): { /* xor word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x3a167a),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a167d): { /* mov ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3a167d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1680): { /* mov dx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a1680),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1683): { /* push cs */ tick(s,UINT32_C(0x3a1683),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a1684): { /* call 0x3a0e3e */ tick(s,UINT32_C(0x3a1684),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0e3e))&65535u));push(s,UINT32_C(0x1687),16);s->ip=target;return; }
case UINT32_C(0x3a1687): { /* mov word ptr [bp - 0x14], ax */ tick(s,UINT32_C(0x3a1687),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a168a): { /* jmp 0x3a17da */ tick(s,UINT32_C(0x3a168a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a17da))&65535u));return; }
case UINT32_C(0x3a168d): { /* nop  */ tick(s,UINT32_C(0x3a168d),1);  }
case UINT32_C(0x3a168e): { /* mov es, word ptr [0x43fc] */ tick(s,UINT32_C(0x3a168e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43fc))&65535u)),16)); }
case UINT32_C(0x3a1692): { /* mov bx, si */ tick(s,UINT32_C(0x3a1692),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1694): { /* shl bx, 2 */ tick(s,UINT32_C(0x3a1694),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1697): { /* push word ptr es:[bx + 0x3e] */ tick(s,UINT32_C(0x3a1697),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a169c): { /* push word ptr es:[bx + 0x3c] */ tick(s,UINT32_C(0x3a169c),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a16a1): { /* mov di, bx */ tick(s,UINT32_C(0x3a16a1),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a16a3): { /* lea bx, [bp - 0x20] */ tick(s,UINT32_C(0x3a16a3),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a16a6): { /* lea ax, [bp - 0x1c] */ tick(s,UINT32_C(0x3a16a6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a16a9): { /* push cs */ tick(s,UINT32_C(0x3a16a9),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a16aa): { /* call 0x3a0f02 */ tick(s,UINT32_C(0x3a16aa),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0f02))&65535u));push(s,UINT32_C(0x16ad),16);s->ip=target;return; }
case UINT32_C(0x3a16ad): { /* mov es, word ptr [0x43fc] */ tick(s,UINT32_C(0x3a16ad),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43fc))&65535u)),16)); }
case UINT32_C(0x3a16b1): { /* push word ptr es:[di + 0x3e] */ tick(s,UINT32_C(0x3a16b1),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3e) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a16b6): { /* push word ptr es:[di + 0x3c] */ tick(s,UINT32_C(0x3a16b6),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a16bb): { /* lea bx, [bp - 0x18] */ tick(s,UINT32_C(0x3a16bb),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a16be): { /* lea ax, [bp - 0x12] */ tick(s,UINT32_C(0x3a16be),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a16c1): { /* push cs */ tick(s,UINT32_C(0x3a16c1),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a16c2): { /* call 0x3a0f02 */ tick(s,UINT32_C(0x3a16c2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0f02))&65535u));push(s,UINT32_C(0x16c5),16);s->ip=target;return; }
case UINT32_C(0x3a16c5): { /* mov es, word ptr [0x43fc] */ tick(s,UINT32_C(0x3a16c5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43fc))&65535u)),16)); }
case UINT32_C(0x3a16c9): { /* push word ptr es:[di + 0x3e] */ tick(s,UINT32_C(0x3a16c9),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3e) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a16ce): { /* push word ptr es:[di + 0x3c] */ tick(s,UINT32_C(0x3a16ce),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a16d3): { /* lea bx, [bp - 0xe] */ tick(s,UINT32_C(0x3a16d3),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a16d6): { /* lea ax, [bp - 0xa] */ tick(s,UINT32_C(0x3a16d6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a16d9): { /* push cs */ tick(s,UINT32_C(0x3a16d9),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a16da): { /* call 0x3a0f02 */ tick(s,UINT32_C(0x3a16da),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0f02))&65535u));push(s,UINT32_C(0x16dd),16);s->ip=target;return; }
case UINT32_C(0x3a16dd): { /* mov ax, 1 */ tick(s,UINT32_C(0x3a16dd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a16e0): { /* mov cl, byte ptr [bp - 0x1c] */ tick(s,UINT32_C(0x3a16e0),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a16e3): { /* mov dl, byte ptr [bp - 0x12] */ tick(s,UINT32_C(0x3a16e3),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a16e6): { /* sub cl, dl */ tick(s,UINT32_C(0x3a16e6),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a16e8): { /* shl ax, cl */ tick(s,UINT32_C(0x3a16e8),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a16ea): { /* cdq  */ tick(s,UINT32_C(0x3a16ea),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a16eb): { /* mov word ptr [bp - 0x2c], ax */ tick(s,UINT32_C(0x3a16eb),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a16ee): { /* mov word ptr [bp - 0x2a], dx */ tick(s,UINT32_C(0x3a16ee),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a16f1): { /* mov cx, ax */ tick(s,UINT32_C(0x3a16f1),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a16f3): { /* mov word ptr [bp - 0x40], ax */ tick(s,UINT32_C(0x3a16f3),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffc0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a16f6): { /* mov word ptr [bp - 0x3e], dx */ tick(s,UINT32_C(0x3a16f6),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffc2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a16f9): { /* mov ax, 1 */ tick(s,UINT32_C(0x3a16f9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a16fc): { /* mov cl, byte ptr [bp - 0x20] */ tick(s,UINT32_C(0x3a16fc),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a16ff): { /* mov dl, byte ptr [bp - 0x18] */ tick(s,UINT32_C(0x3a16ff),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1702): { /* sub cl, dl */ tick(s,UINT32_C(0x3a1702),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1704): { /* shl ax, cl */ tick(s,UINT32_C(0x3a1704),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1706): { /* cdq  */ tick(s,UINT32_C(0x3a1706),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1707): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3a1707),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a170a): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x3a170a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a170d): { /* shl ax, 1 */ tick(s,UINT32_C(0x3a170d),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a170f): { /* rcl dx, 1 */ tick(s,UINT32_C(0x3a170f),2); uint32_t v=shift(s,5,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1711): { /* sub ax, 1 */ tick(s,UINT32_C(0x3a1711),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1714): { /* sbb dx, 0 */ tick(s,UINT32_C(0x3a1714),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1717): { /* mov word ptr [bp - 0x30], ax */ tick(s,UINT32_C(0x3a1717),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a171a): { /* mov word ptr [bp - 0x2e], dx */ tick(s,UINT32_C(0x3a171a),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a171d): { /* mov cx, word ptr [bp - 0x40] */ tick(s,UINT32_C(0x3a171d),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1720): { /* mov bx, word ptr [bp - 0x3e] */ tick(s,UINT32_C(0x3a1720),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1723): { /* shl cx, 1 */ tick(s,UINT32_C(0x3a1723),2); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1725): { /* rcl bx, 1 */ tick(s,UINT32_C(0x3a1725),2); uint32_t v=shift(s,5,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1727): { /* sub cx, 1 */ tick(s,UINT32_C(0x3a1727),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a172a): { /* sbb bx, 0 */ tick(s,UINT32_C(0x3a172a),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a172d): { /* mov word ptr [bp - 0x34], cx */ tick(s,UINT32_C(0x3a172d),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffcc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1730): { /* mov word ptr [bp - 0x32], bx */ tick(s,UINT32_C(0x3a1730),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffce) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1733): { /* mov word ptr [bp - 0x3a], ax */ tick(s,UINT32_C(0x3a1733),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1736): { /* mov word ptr [bp - 0x38], dx */ tick(s,UINT32_C(0x3a1736),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffc8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1739): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3a1739),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a173c): { /* mov dx, word ptr [bp - 8] */ tick(s,UINT32_C(0x3a173c),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a173f): { /* mov di, cx */ tick(s,UINT32_C(0x3a173f),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1741): { /* mov cl, byte ptr [bp - 0x12] */ tick(s,UINT32_C(0x3a1741),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1744): { /* or cl, cl */ tick(s,UINT32_C(0x3a1744),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1746): { /* je 0x3a1752 */ tick(s,UINT32_C(0x3a1746),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1752))&65535u));return;} }
case UINT32_C(0x3a1748): { /* shr dx, 1 */ tick(s,UINT32_C(0x3a1748),2); uint32_t v=shift(s,1,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a174a): { /* rcr ax, 1 */ tick(s,UINT32_C(0x3a174a),2); uint32_t v=shift(s,6,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a174c): { /* dec cl */ tick(s,UINT32_C(0x3a174c),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a174e): { /* je 0x3a1752 */ tick(s,UINT32_C(0x3a174e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1752))&65535u));return;} }
case UINT32_C(0x3a1750): { /* jmp 0x3a1748 */ if(rd(s,UINT32_C(0x3a1750),16)==0x9090){record_tick(s,UINT32_C(0x3a1750));record_tick(s,UINT32_C(0x3a1751));s->ip=UINT32_C(0x3a1752);return;}tick(s,UINT32_C(0x3a1750),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a1748))&65535u));return; }
case UINT32_C(0x3a1752): { /* and di, ax */ tick(s,UINT32_C(0x3a1752),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1754): { /* and bx, dx */ tick(s,UINT32_C(0x3a1754),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1756): { /* mov word ptr [bp - 0xa], di */ tick(s,UINT32_C(0x3a1756),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1759): { /* mov word ptr [bp - 8], bx */ tick(s,UINT32_C(0x3a1759),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a175c): { /* push bx */ tick(s,UINT32_C(0x3a175c),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a175d): { /* push di */ tick(s,UINT32_C(0x3a175d),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a175e): { /* push 0 */ tick(s,UINT32_C(0x3a175e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1760): { /* push 0 */ tick(s,UINT32_C(0x3a1760),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1762): { /* push 0 */ tick(s,UINT32_C(0x3a1762),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1764): { /* push 0 */ tick(s,UINT32_C(0x3a1764),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1766): { /* mov ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3a1766),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1769): { /* mov dx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a1769),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a176c): { /* mov cl, byte ptr [bp - 0x18] */ tick(s,UINT32_C(0x3a176c),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a176f): { /* or cl, cl */ tick(s,UINT32_C(0x3a176f),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1771): { /* je 0x3a177e */ tick(s,UINT32_C(0x3a1771),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a177e))&65535u));return;} }
case UINT32_C(0x3a1773): { /* shr dx, 1 */ tick(s,UINT32_C(0x3a1773),2); uint32_t v=shift(s,1,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1775): { /* rcr ax, 1 */ tick(s,UINT32_C(0x3a1775),2); uint32_t v=shift(s,6,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1777): { /* dec cl */ tick(s,UINT32_C(0x3a1777),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1779): { /* je 0x3a177e */ tick(s,UINT32_C(0x3a1779),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a177e))&65535u));return;} }
case UINT32_C(0x3a177b): { /* jmp 0x3a1773 */ if(rd(s,UINT32_C(0x3a177b),16)==0x9090){record_tick(s,UINT32_C(0x3a177b));record_tick(s,UINT32_C(0x3a177c));s->ip=UINT32_C(0x3a177d);return;}tick(s,UINT32_C(0x3a177b),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a1773))&65535u));return; }
case UINT32_C(0x3a177d): { /* nop  */ tick(s,UINT32_C(0x3a177d),1);  }
case UINT32_C(0x3a177e): { /* and ax, word ptr [bp - 0x3a] */ tick(s,UINT32_C(0x3a177e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1781): { /* and dx, word ptr [bp - 0x38] */ tick(s,UINT32_C(0x3a1781),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffc8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,4,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1784): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x3a1784),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1787): { /* mov word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x3a1787),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a178a): { /* push cs */ tick(s,UINT32_C(0x3a178a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a178b): { /* call 0x3a0e3e */ tick(s,UINT32_C(0x3a178b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0e3e))&65535u));push(s,UINT32_C(0x178e),16);s->ip=target;return; }
case UINT32_C(0x3a178e): { /* mov word ptr [bp - 0x14], ax */ tick(s,UINT32_C(0x3a178e),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1791): { /* jmp 0x3a17da */ if(rd(s,UINT32_C(0x3a1791),16)==0x9090){record_tick(s,UINT32_C(0x3a1791));record_tick(s,UINT32_C(0x3a1792));s->ip=UINT32_C(0x3a1793);return;}tick(s,UINT32_C(0x3a1791),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a17da))&65535u));return; }
case UINT32_C(0x3a1793): { /* nop  */ tick(s,UINT32_C(0x3a1793),1);  }
case UINT32_C(0x3a1794): { /* mov word ptr [bp - 0x14], 0 */ tick(s,UINT32_C(0x3a1794),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3a1799): { /* jmp 0x3a17da */ if(rd(s,UINT32_C(0x3a1799),16)==0x9090){record_tick(s,UINT32_C(0x3a1799));record_tick(s,UINT32_C(0x3a179a));s->ip=UINT32_C(0x3a179b);return;}tick(s,UINT32_C(0x3a1799),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a17da))&65535u));return; }
case UINT32_C(0x3a179b): { /* nop  */ tick(s,UINT32_C(0x3a179b),1);  }
case UINT32_C(0x3a179c): { /* sub ax, 0xa3 */ tick(s,UINT32_C(0x3a179c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa3),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a179f): { /* cmp ax, 0x16 */ tick(s,UINT32_C(0x3a179f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a17a2): { /* ja 0x3a1794 */ tick(s,UINT32_C(0x3a17a2),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3a1794))&65535u));return;} }
case UINT32_C(0x3a17a4): { /* shl ax, 1 */ tick(s,UINT32_C(0x3a17a4),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a17a6): { /* xchg bx, ax */ tick(s,UINT32_C(0x3a17a6),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a17a7): { /* jmp word ptr cs:[bx + 0x17ac] */ tick(s,UINT32_C(0x3a17a7),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x17ac) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x3a17ac): { /* adc dl, byte ptr ss:[si - 0x7de9] */ tick(s,UINT32_C(0x3a17ac),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffff8217) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,1,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a17b1): { /* adc al, dh */ tick(s,UINT32_C(0x3a17b1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,1,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a17b3): { /* adc byte ptr [bp + 0x11], bl */ tick(s,UINT32_C(0x3a17b3),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x11) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,1,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x11) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3a17b6): { /* retf 0x9411 */ tick(s,UINT32_C(0x3a17b6),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,37905);return; }
case UINT32_C(0x3a17b9): { /* pop ss */ tick(s,UINT32_C(0x3a17b9),1); uint32_t v=pop(s,16);s->seg[2]=(uint16_t)(v); }
case UINT32_C(0x3a17ba): { /* xchg sp, ax */ tick(s,UINT32_C(0x3a17ba),1); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a17bb): { /* pop ss */ tick(s,UINT32_C(0x3a17bb),1); uint32_t v=pop(s,16);s->seg[2]=(uint16_t)(v); }
case UINT32_C(0x3a17bc): { /* xchg sp, ax */ tick(s,UINT32_C(0x3a17bc),1); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a17bd): { /* pop ss */ tick(s,UINT32_C(0x3a17bd),1); uint32_t v=pop(s,16);s->seg[2]=(uint16_t)(v); }
case UINT32_C(0x3a17be): { /* xchg sp, ax */ tick(s,UINT32_C(0x3a17be),1); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a17bf): { /* pop ss */ tick(s,UINT32_C(0x3a17bf),1); uint32_t v=pop(s,16);s->seg[2]=(uint16_t)(v); }
case UINT32_C(0x3a17c0): { /* xchg sp, ax */ tick(s,UINT32_C(0x3a17c0),1); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a17c1): { /* pop ss */ tick(s,UINT32_C(0x3a17c1),1); uint32_t v=pop(s,16);s->seg[2]=(uint16_t)(v); }
case UINT32_C(0x3a17c2): { /* xchg sp, ax */ tick(s,UINT32_C(0x3a17c2),1); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a17c3): { /* pop ss */ tick(s,UINT32_C(0x3a17c3),1); uint32_t v=pop(s,16);s->seg[2]=(uint16_t)(v); }
case UINT32_C(0x3a17c4): { /* xchg sp, ax */ tick(s,UINT32_C(0x3a17c4),1); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a17c5): { /* pop ss */ tick(s,UINT32_C(0x3a17c5),1); uint32_t v=pop(s,16);s->seg[2]=(uint16_t)(v); }
case UINT32_C(0x3a17c6): { /* inc sp */ tick(s,UINT32_C(0x3a17c6),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[4] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a17c7): { /* adc ax, 0x15b2 */ tick(s,UINT32_C(0x3a17c7),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x15b2),v=alu(s,1,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a17ca): { /* and byte ptr [0x168e], dl */ tick(s,UINT32_C(0x3a17ca),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x168e))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x168e))&65535u)),v,8); }
case UINT32_C(0x3a17ce): { /* xchg sp, ax */ tick(s,UINT32_C(0x3a17ce),1); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a17cf): { /* pop ss */ tick(s,UINT32_C(0x3a17cf),1); uint32_t v=pop(s,16);s->seg[2]=(uint16_t)(v); }
case UINT32_C(0x3a17d0): { /* xchg sp, ax */ tick(s,UINT32_C(0x3a17d0),1); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a17d1): { /* pop ss */ tick(s,UINT32_C(0x3a17d1),1); uint32_t v=pop(s,16);s->seg[2]=(uint16_t)(v); }
case UINT32_C(0x3a17d2): { /* xchg sp, ax */ tick(s,UINT32_C(0x3a17d2),1); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a17d3): { /* pop ss */ tick(s,UINT32_C(0x3a17d3),1); uint32_t v=pop(s,16);s->seg[2]=(uint16_t)(v); }
case UINT32_C(0x3a17d4): { /* xchg sp, ax */ tick(s,UINT32_C(0x3a17d4),1); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a17d5): { /* pop ss */ tick(s,UINT32_C(0x3a17d5),1); uint32_t v=pop(s,16);s->seg[2]=(uint16_t)(v); }
case UINT32_C(0x3a17d6): { /* xchg sp, ax */ tick(s,UINT32_C(0x3a17d6),1); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a17d7): { /* pop ss */ tick(s,UINT32_C(0x3a17d7),1); uint32_t v=pop(s,16);s->seg[2]=(uint16_t)(v); }
case UINT32_C(0x3a17d8): { /* adc byte ptr [bp + si], 0x46 */ tick(s,UINT32_C(0x3a17d8),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x46),v=alu(s,1,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x3a17db);return;
case UINT32_C(0x3a17da): { /* inc si */ tick(s,UINT32_C(0x3a17da),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a17db): { /* jmp 0x3a0fdf */ tick(s,UINT32_C(0x3a17db),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a0fdf))&65535u));return; }
case UINT32_C(0x3a17de): { /* push 0 */ tick(s,UINT32_C(0x3a17de),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a17e0): { /* push 0xa5 */ tick(s,UINT32_C(0x3a17e0),3); push(s,UINT32_C(0xa5),16); }
case UINT32_C(0x3a17e3): { /* lea bx, [bp - 0xe] */ tick(s,UINT32_C(0x3a17e3),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a17e6): { /* lea ax, [bp - 0xa] */ tick(s,UINT32_C(0x3a17e6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a17e9): { /* push cs */ tick(s,UINT32_C(0x3a17e9),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a17ea): { /* call 0x3a0f02 */ tick(s,UINT32_C(0x3a17ea),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0f02))&65535u));push(s,UINT32_C(0x17ed),16);s->ip=target;return; }
case UINT32_C(0x3a17ed): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x3a17ed),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a17f0): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3a17f0),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a17f3): { /* push 0 */ tick(s,UINT32_C(0x3a17f3),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a17f5): { /* push 0 */ tick(s,UINT32_C(0x3a17f5),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a17f7): { /* push 0 */ tick(s,UINT32_C(0x3a17f7),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a17f9): { /* push 0 */ tick(s,UINT32_C(0x3a17f9),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a17fb): { /* mov ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3a17fb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a17fe): { /* mov dx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a17fe),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1801): { /* push cs */ tick(s,UINT32_C(0x3a1801),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a1802): { /* call 0x3a0e3e */ tick(s,UINT32_C(0x3a1802),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0e3e))&65535u));push(s,UINT32_C(0x1805),16);s->ip=target;return; }
case UINT32_C(0x3a1805): { /* cmp word ptr [0xc888], 1 */ tick(s,UINT32_C(0x3a1805),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc888))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a180a): { /* je 0x3a1810 */ tick(s,UINT32_C(0x3a180a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1810))&65535u));return;} }
case UINT32_C(0x3a180c): { /* push cs */ tick(s,UINT32_C(0x3a180c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a180d): { /* call 0x3a0eb6 */ tick(s,UINT32_C(0x3a180d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0eb6))&65535u));push(s,UINT32_C(0x1810),16);s->ip=target;return; }
case UINT32_C(0x3a1810): { /* cmp byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x3a1810),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a1814): { /* je 0x3a181a */ tick(s,UINT32_C(0x3a1814),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a181a))&65535u));return;} }
case UINT32_C(0x3a1816): { /* push cs */ tick(s,UINT32_C(0x3a1816),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a1817): { /* call 0x3a0fa4 */ tick(s,UINT32_C(0x3a1817),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0fa4))&65535u));push(s,UINT32_C(0x181a),16);s->ip=target;return; }
case UINT32_C(0x3a181a): { /* mov ax, word ptr [bp - 0x14] */ tick(s,UINT32_C(0x3a181a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a181d): { /* pop si */ tick(s,UINT32_C(0x3a181d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a181e): { /* pop di */ tick(s,UINT32_C(0x3a181e),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a181f): { /* leave  */ tick(s,UINT32_C(0x3a181f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1820): { /* retf  */ tick(s,UINT32_C(0x3a1820),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a1821): { /* pop si */ tick(s,UINT32_C(0x3a1821),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1822): { /* pop di */ tick(s,UINT32_C(0x3a1822),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1823): { /* leave  */ tick(s,UINT32_C(0x3a1823),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1824): { /* retf  */ tick(s,UINT32_C(0x3a1824),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a1825): { /* nop  */ tick(s,UINT32_C(0x3a1825),1);  }
case UINT32_C(0x3a1826): { /* enter 0x18, 0 */ tick(s,UINT32_C(0x3a1826),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-24); }
case UINT32_C(0x3a182a): { /* push si */ tick(s,UINT32_C(0x3a182a),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a182b): { /* sub si, si */ tick(s,UINT32_C(0x3a182b),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a182d): { /* mov word ptr [0x34da], si */ tick(s,UINT32_C(0x3a182d),4); wr(s,(sb(s,3)+((UINT32_C(0x34da))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1831): { /* cmp word ptr [0xcae8], si */ tick(s,UINT32_C(0x3a1831),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffcae8))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a1835): { /* jg 0x3a183a */ tick(s,UINT32_C(0x3a1835),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3a183a))&65535u));return;} }
case UINT32_C(0x3a1837): { /* jmp 0x3a1af8 */ tick(s,UINT32_C(0x3a1837),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a1af8))&65535u));return; }
case UINT32_C(0x3a183a): { /* mov es, word ptr [0x43fa] */ tick(s,UINT32_C(0x3a183a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43fa))&65535u)),16)); }
case UINT32_C(0x3a183e): { /* mov bx, si */ tick(s,UINT32_C(0x3a183e),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1840): { /* shl bx, 1 */ tick(s,UINT32_C(0x3a1840),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1842): { /* cmp word ptr es:[bx], 1 */ tick(s,UINT32_C(0x3a1842),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a1848): { /* je 0x3a184d */ tick(s,UINT32_C(0x3a1848),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a184d))&65535u));return;} }
case UINT32_C(0x3a184a): { /* jmp 0x3a1ab8 */ tick(s,UINT32_C(0x3a184a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a1ab8))&65535u));return; }
case UINT32_C(0x3a184d): { /* mov es, word ptr [0x43fc] */ tick(s,UINT32_C(0x3a184d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43fc))&65535u)),16)); }
case UINT32_C(0x3a1851): { /* mov bx, si */ tick(s,UINT32_C(0x3a1851),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1853): { /* shl bx, 2 */ tick(s,UINT32_C(0x3a1853),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1856): { /* mov ax, word ptr es:[bx + 0x40] */ tick(s,UINT32_C(0x3a1856),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x40) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a185b): { /* mov dx, word ptr es:[bx + 0x42] */ tick(s,UINT32_C(0x3a185b),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x42) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1860): { /* mov word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x3a1860),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1863): { /* mov word ptr [bp - 0x10], dx */ tick(s,UINT32_C(0x3a1863),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1866): { /* mov ax, word ptr es:[bx + 0x3c] */ tick(s,UINT32_C(0x3a1866),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a186b): { /* jmp 0x3a18a0 */ if(rd(s,UINT32_C(0x3a186b),16)==0x9090){record_tick(s,UINT32_C(0x3a186b));record_tick(s,UINT32_C(0x3a186c));s->ip=UINT32_C(0x3a186d);return;}tick(s,UINT32_C(0x3a186b),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a18a0))&65535u));return; }
case UINT32_C(0x3a186d): { /* nop  */ tick(s,UINT32_C(0x3a186d),1);  }
case UINT32_C(0x3a186e): { /* mov word ptr [bp - 0x18], 0xc9 */ tick(s,UINT32_C(0x3a186e),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xc9),16); }
case UINT32_C(0x3a1873): { /* jmp 0x3a18d0 */ if(rd(s,UINT32_C(0x3a1873),16)==0x9090){record_tick(s,UINT32_C(0x3a1873));record_tick(s,UINT32_C(0x3a1874));s->ip=UINT32_C(0x3a1875);return;}tick(s,UINT32_C(0x3a1873),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a18d0))&65535u));return; }
case UINT32_C(0x3a1875): { /* nop  */ tick(s,UINT32_C(0x3a1875),1);  }
case UINT32_C(0x3a1876): { /* mov word ptr [bp - 0x18], 0xd8 */ tick(s,UINT32_C(0x3a1876),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xd8),16); }
case UINT32_C(0x3a187b): { /* jmp 0x3a18d0 */ if(rd(s,UINT32_C(0x3a187b),16)==0x9090){record_tick(s,UINT32_C(0x3a187b));record_tick(s,UINT32_C(0x3a187c));s->ip=UINT32_C(0x3a187d);return;}tick(s,UINT32_C(0x3a187b),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a18d0))&65535u));return; }
case UINT32_C(0x3a187d): { /* nop  */ tick(s,UINT32_C(0x3a187d),1);  }
case UINT32_C(0x3a187e): { /* mov word ptr [bp - 0x18], 0xcc */ tick(s,UINT32_C(0x3a187e),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xcc),16); }
case UINT32_C(0x3a1883): { /* jmp 0x3a18d0 */ if(rd(s,UINT32_C(0x3a1883),16)==0x9090){record_tick(s,UINT32_C(0x3a1883));record_tick(s,UINT32_C(0x3a1884));s->ip=UINT32_C(0x3a1885);return;}tick(s,UINT32_C(0x3a1883),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a18d0))&65535u));return; }
case UINT32_C(0x3a1885): { /* nop  */ tick(s,UINT32_C(0x3a1885),1);  }
case UINT32_C(0x3a1886): { /* mov word ptr [bp - 0x18], 0xd0 */ tick(s,UINT32_C(0x3a1886),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xd0),16); }
case UINT32_C(0x3a188b): { /* jmp 0x3a18d0 */ if(rd(s,UINT32_C(0x3a188b),16)==0x9090){record_tick(s,UINT32_C(0x3a188b));record_tick(s,UINT32_C(0x3a188c));s->ip=UINT32_C(0x3a188d);return;}tick(s,UINT32_C(0x3a188b),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a18d0))&65535u));return; }
case UINT32_C(0x3a188d): { /* nop  */ tick(s,UINT32_C(0x3a188d),1);  }
case UINT32_C(0x3a188e): { /* mov word ptr [bp - 0x18], 0xd2 */ tick(s,UINT32_C(0x3a188e),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xd2),16); }
case UINT32_C(0x3a1893): { /* jmp 0x3a18d0 */ if(rd(s,UINT32_C(0x3a1893),16)==0x9090){record_tick(s,UINT32_C(0x3a1893));record_tick(s,UINT32_C(0x3a1894));s->ip=UINT32_C(0x3a1895);return;}tick(s,UINT32_C(0x3a1893),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a18d0))&65535u));return; }
case UINT32_C(0x3a1895): { /* nop  */ tick(s,UINT32_C(0x3a1895),1);  }
case UINT32_C(0x3a1896): { /* mov word ptr [bp - 0x18], 0xd3 */ tick(s,UINT32_C(0x3a1896),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xd3),16); }
case UINT32_C(0x3a189b): { /* jmp 0x3a18d0 */ if(rd(s,UINT32_C(0x3a189b),16)==0x9090){record_tick(s,UINT32_C(0x3a189b));record_tick(s,UINT32_C(0x3a189c));s->ip=UINT32_C(0x3a189d);return;}tick(s,UINT32_C(0x3a189b),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a18d0))&65535u));return; }
case UINT32_C(0x3a189d): { /* nop  */ tick(s,UINT32_C(0x3a189d),1);  }
case UINT32_C(0x3a189e): { /* jmp 0x3a18d0 */ if(rd(s,UINT32_C(0x3a189e),16)==0x9090){record_tick(s,UINT32_C(0x3a189e));record_tick(s,UINT32_C(0x3a189f));s->ip=UINT32_C(0x3a18a0);return;}tick(s,UINT32_C(0x3a189e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a18d0))&65535u));return; }
case UINT32_C(0x3a18a0): { /* sub ax, 0x49 */ tick(s,UINT32_C(0x3a18a0),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x49),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a18a3): { /* cmp ax, 0xf */ tick(s,UINT32_C(0x3a18a3),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a18a6): { /* ja 0x3a189e */ tick(s,UINT32_C(0x3a18a6),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3a189e))&65535u));return;} }
case UINT32_C(0x3a18a8): { /* shl ax, 1 */ tick(s,UINT32_C(0x3a18a8),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a18aa): { /* xchg bx, ax */ tick(s,UINT32_C(0x3a18aa),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a18ab): { /* jmp word ptr cs:[bx + 0x18b0] */ tick(s,UINT32_C(0x3a18ab),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x18b0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x3a18b0): { /* outsb dx, byte ptr [si] */ tick(s,UINT32_C(0x3a18b0),1); fail(s,"unsupported outsb"); }
case UINT32_C(0x3a18b1): { /* sbb al, dl */ tick(s,UINT32_C(0x3a18b1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a18b3): { /* sbb al, dl */ tick(s,UINT32_C(0x3a18b3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a18b5): { /* sbb byte ptr [bp + 0x18], bh */ tick(s,UINT32_C(0x3a18b5),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x18) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,3,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x18) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3a18b8): { /* rcr byte ptr [bx + si], 1 */ tick(s,UINT32_C(0x3a18b8),2); uint32_t v=shift(s,6,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),UINT32_C(0x1),8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x3a18ba): { /* rcr byte ptr [bx + si], 1 */ tick(s,UINT32_C(0x3a18ba),2); uint32_t v=shift(s,6,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),UINT32_C(0x1),8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x3a18bc): { /* rcr byte ptr [bx + si], 1 */ tick(s,UINT32_C(0x3a18bc),2); uint32_t v=shift(s,6,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),UINT32_C(0x1),8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x3a18be): { /* xchg byte ptr [bx + si], bl */ tick(s,UINT32_C(0x3a18be),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff));wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((a) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a18c0): { /* rcr byte ptr [bx + si], 1 */ tick(s,UINT32_C(0x3a18c0),2); uint32_t v=shift(s,6,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),UINT32_C(0x1),8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x3a18c2): { /* mov ds, word ptr [bx + si] */ tick(s,UINT32_C(0x3a18c2),2); s->seg[3]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16)); }
case UINT32_C(0x3a18c4): { /* xchg si, ax */ tick(s,UINT32_C(0x3a18c4),1); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a18c5): { /* sbb al, dl */ tick(s,UINT32_C(0x3a18c5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a18c7): { /* sbb al, dl */ tick(s,UINT32_C(0x3a18c7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a18c9): { /* sbb al, dl */ tick(s,UINT32_C(0x3a18c9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a18cb): { /* sbb al, dl */ tick(s,UINT32_C(0x3a18cb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a18cd): { /* sbb byte ptr [bp + 0x18], dh */ tick(s,UINT32_C(0x3a18cd),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x18) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,3,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x18) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3a18d0): { /* mov ax, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x3a18d0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a18d3): { /* jmp 0x3a1a84 */ tick(s,UINT32_C(0x3a18d3),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a1a84))&65535u));return; }
case UINT32_C(0x3a18d6): { /* lea ax, [bp - 0xe] */ tick(s,UINT32_C(0x3a18d6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a18d9): { /* push ax */ tick(s,UINT32_C(0x3a18d9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a18da): { /* lea cx, [bp - 4] */ tick(s,UINT32_C(0x3a18da),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a18dd): { /* push cx */ tick(s,UINT32_C(0x3a18dd),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a18de): { /* lea cx, [bp - 0x16] */ tick(s,UINT32_C(0x3a18de),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a18e1): { /* push ss */ tick(s,UINT32_C(0x3a18e1),1); push(s,s->seg[2],16); }
case UINT32_C(0x3a18e2): { /* push cx */ tick(s,UINT32_C(0x3a18e2),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a18e3): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3a18e3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a18e6): { /* mov dx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3a18e6),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a18e9): { /* lea bx, [0x25dc] */ tick(s,UINT32_C(0x3a18e9),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x25dc))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a18ed): { /* lcall 0x118, 0x710 */ tick(s,UINT32_C(0x3a18ed),5); uint32_t selector=UINT32_C(0x118),offset=UINT32_C(0x710);push(s,s->seg[CS],16);push(s,UINT32_C(0x18f2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a18f2): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x3a18f2),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a18f5): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x3a18f5),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a18f8): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a18f8),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a18fb): { /* push word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3a18fb),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a18fe): { /* mov al, byte ptr [bp - 0x18] */ tick(s,UINT32_C(0x3a18fe),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1901): { /* lcall 0x1d8, 0x24e6 */ tick(s,UINT32_C(0x3a1901),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x24e6);push(s,s->seg[CS],16);push(s,UINT32_C(0x1906),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1906): { /* jmp 0x3a1ab4 */ tick(s,UINT32_C(0x3a1906),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a1ab4))&65535u));return; }
case UINT32_C(0x3a1909): { /* nop  */ tick(s,UINT32_C(0x3a1909),1);  }
case UINT32_C(0x3a190a): { /* cmp byte ptr [0x25a0], 0 */ tick(s,UINT32_C(0x3a190a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25a0))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a190f): { /* jne 0x3a195a */ tick(s,UINT32_C(0x3a190f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a195a))&65535u));return;} }
case UINT32_C(0x3a1911): { /* lea ax, [bp - 0xe] */ tick(s,UINT32_C(0x3a1911),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1914): { /* push ax */ tick(s,UINT32_C(0x3a1914),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1915): { /* lea cx, [bp - 0xa] */ tick(s,UINT32_C(0x3a1915),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1918): { /* push cx */ tick(s,UINT32_C(0x3a1918),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1919): { /* lea dx, [bp - 4] */ tick(s,UINT32_C(0x3a1919),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a191c): { /* push dx */ tick(s,UINT32_C(0x3a191c),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a191d): { /* lea dx, [bp - 0x16] */ tick(s,UINT32_C(0x3a191d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1920): { /* push ss */ tick(s,UINT32_C(0x3a1920),1); push(s,s->seg[2],16); }
case UINT32_C(0x3a1921): { /* push dx */ tick(s,UINT32_C(0x3a1921),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1922): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3a1922),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1925): { /* mov dx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3a1925),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1928): { /* lea bx, [0x25dc] */ tick(s,UINT32_C(0x3a1928),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x25dc))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a192c): { /* lcall 0x118, 0x6ea */ tick(s,UINT32_C(0x3a192c),5); uint32_t selector=UINT32_C(0x118),offset=UINT32_C(0x6ea);push(s,s->seg[CS],16);push(s,UINT32_C(0x1931),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1931): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x3a1931),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1934): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x3a1934),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1937): { /* cmp byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x3a1937),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a193b): { /* je 0x3a194c */ tick(s,UINT32_C(0x3a193b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a194c))&65535u));return;} }
case UINT32_C(0x3a193d): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a193d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1940): { /* push word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3a1940),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1943): { /* mov al, 0xc9 */ tick(s,UINT32_C(0x3a1943),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xc9)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1945): { /* lcall 0x1d8, 0x24e6 */ tick(s,UINT32_C(0x3a1945),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x24e6);push(s,s->seg[CS],16);push(s,UINT32_C(0x194a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a194a): { /* jmp 0x3a195a */ if(rd(s,UINT32_C(0x3a194a),16)==0x9090){record_tick(s,UINT32_C(0x3a194a));record_tick(s,UINT32_C(0x3a194b));s->ip=UINT32_C(0x3a194c);return;}tick(s,UINT32_C(0x3a194a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a195a))&65535u));return; }
case UINT32_C(0x3a194c): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a194c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a194f): { /* push word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3a194f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1952): { /* mov al, byte ptr [bp - 0x18] */ tick(s,UINT32_C(0x3a1952),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1955): { /* lcall 0x1d8, 0x24e6 */ tick(s,UINT32_C(0x3a1955),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x24e6);push(s,s->seg[CS],16);push(s,UINT32_C(0x195a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a195a): { /* jmp 0x3a1ab4 */ tick(s,UINT32_C(0x3a195a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a1ab4))&65535u));return; }
case UINT32_C(0x3a195d): { /* nop  */ tick(s,UINT32_C(0x3a195d),1);  }
case UINT32_C(0x3a195e): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3a195e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1961): { /* mov dx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3a1961),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1964): { /* push cs */ tick(s,UINT32_C(0x3a1964),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a1965): { /* call 0x3a0012 */ tick(s,UINT32_C(0x3a1965),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0012))&65535u));push(s,UINT32_C(0x1968),16);s->ip=target;return; }
case UINT32_C(0x3a1968): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x3a1968),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a196b): { /* mov word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x3a196b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a196e): { /* push dx */ tick(s,UINT32_C(0x3a196e),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a196f): { /* push ax */ tick(s,UINT32_C(0x3a196f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1970): { /* mov al, byte ptr [bp - 0x18] */ tick(s,UINT32_C(0x3a1970),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1973): { /* lcall 0x1d8, 0x24e6 */ tick(s,UINT32_C(0x3a1973),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x24e6);push(s,s->seg[CS],16);push(s,UINT32_C(0x1978),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1978): { /* jmp 0x3a1ab4 */ tick(s,UINT32_C(0x3a1978),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a1ab4))&65535u));return; }
case UINT32_C(0x3a197b): { /* nop  */ tick(s,UINT32_C(0x3a197b),1);  }
case UINT32_C(0x3a197c): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3a197c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a197f): { /* mov dx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3a197f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1982): { /* push cs */ tick(s,UINT32_C(0x3a1982),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a1983): { /* call 0x3a0012 */ tick(s,UINT32_C(0x3a1983),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0012))&65535u));push(s,UINT32_C(0x1986),16);s->ip=target;return; }
case UINT32_C(0x3a1986): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x3a1986),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1989): { /* mov word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x3a1989),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a198c): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x3a198c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a198f): { /* jne 0x3a19a6 */ tick(s,UINT32_C(0x3a198f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a19a6))&65535u));return;} }
case UINT32_C(0x3a1991): { /* cmp dx, ax */ tick(s,UINT32_C(0x3a1991),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a1993): { /* jne 0x3a19a6 */ tick(s,UINT32_C(0x3a1993),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a19a6))&65535u));return;} }
case UINT32_C(0x3a1995): { /* mov ax, 0x12 */ tick(s,UINT32_C(0x3a1995),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x12)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1998): { /* lea bx, [0x3554] */ tick(s,UINT32_C(0x3a1998),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x3554))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a199c): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a199c),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x19a1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a19a1): { /* sub ax, ax */ tick(s,UINT32_C(0x3a19a1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a19a3): { /* pop si */ tick(s,UINT32_C(0x3a19a3),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a19a4): { /* leave  */ tick(s,UINT32_C(0x3a19a4),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a19a5): { /* retf  */ tick(s,UINT32_C(0x3a19a5),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a19a6): { /* push dx */ tick(s,UINT32_C(0x3a19a6),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a19a7): { /* push ax */ tick(s,UINT32_C(0x3a19a7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a19a8): { /* mov al, byte ptr [bp - 0x18] */ tick(s,UINT32_C(0x3a19a8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a19ab): { /* lcall 0x1d8, 0x24e6 */ tick(s,UINT32_C(0x3a19ab),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x24e6);push(s,s->seg[CS],16);push(s,UINT32_C(0x19b0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a19b0): { /* jmp 0x3a1ab4 */ tick(s,UINT32_C(0x3a19b0),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a1ab4))&65535u));return; }
case UINT32_C(0x3a19b3): { /* nop  */ tick(s,UINT32_C(0x3a19b3),1);  }
case UINT32_C(0x3a19b4): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3a19b4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a19b7): { /* mov dx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3a19b7),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a19ba): { /* push cs */ tick(s,UINT32_C(0x3a19ba),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a19bb): { /* call 0x3a0012 */ tick(s,UINT32_C(0x3a19bb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0012))&65535u));push(s,UINT32_C(0x19be),16);s->ip=target;return; }
case UINT32_C(0x3a19be): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x3a19be),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a19c1): { /* mov word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x3a19c1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a19c4): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x3a19c4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a19c7): { /* jne 0x3a19de */ tick(s,UINT32_C(0x3a19c7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a19de))&65535u));return;} }
case UINT32_C(0x3a19c9): { /* cmp dx, ax */ tick(s,UINT32_C(0x3a19c9),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a19cb): { /* jne 0x3a19de */ tick(s,UINT32_C(0x3a19cb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a19de))&65535u));return;} }
case UINT32_C(0x3a19cd): { /* mov ax, 0x12 */ tick(s,UINT32_C(0x3a19cd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x12)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a19d0): { /* lea bx, [0x357a] */ tick(s,UINT32_C(0x3a19d0),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x357a))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a19d4): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a19d4),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x19d9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a19d9): { /* sub ax, ax */ tick(s,UINT32_C(0x3a19d9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a19db): { /* pop si */ tick(s,UINT32_C(0x3a19db),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a19dc): { /* leave  */ tick(s,UINT32_C(0x3a19dc),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a19dd): { /* retf  */ tick(s,UINT32_C(0x3a19dd),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a19de): { /* cmp byte ptr [0x265f], 0 */ tick(s,UINT32_C(0x3a19de),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265f))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a19e3): { /* je 0x3a1a0a */ tick(s,UINT32_C(0x3a19e3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1a0a))&65535u));return;} }
case UINT32_C(0x3a19e5): { /* push 0 */ tick(s,UINT32_C(0x3a19e5),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a19e7): { /* push 0 */ tick(s,UINT32_C(0x3a19e7),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a19e9): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3a19e9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a19ec): { /* mov dx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3a19ec),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a19ef): { /* push cs */ tick(s,UINT32_C(0x3a19ef),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a19f0): { /* call 0x3a0060 */ tick(s,UINT32_C(0x3a19f0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0060))&65535u));push(s,UINT32_C(0x19f3),16);s->ip=target;return; }
case UINT32_C(0x3a19f3): { /* mov word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x3a19f3),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a19f6): { /* mov word ptr [bp - 0x14], dx */ tick(s,UINT32_C(0x3a19f6),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a19f9): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a19f9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a19fc): { /* push word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3a19fc),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a19ff): { /* push dx */ tick(s,UINT32_C(0x3a19ff),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1a00): { /* push ax */ tick(s,UINT32_C(0x3a1a00),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1a01): { /* mov al, 0xcc */ tick(s,UINT32_C(0x3a1a01),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xcc)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1a03): { /* lcall 0x1d8, 0xa2a */ tick(s,UINT32_C(0x3a1a03),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0xa2a);push(s,s->seg[CS],16);push(s,UINT32_C(0x1a08),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1a08): { /* jmp 0x3a1a7f */ if(rd(s,UINT32_C(0x3a1a08),16)==0x9090){record_tick(s,UINT32_C(0x3a1a08));record_tick(s,UINT32_C(0x3a1a09));s->ip=UINT32_C(0x3a1a0a);return;}tick(s,UINT32_C(0x3a1a08),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a1a7f))&65535u));return; }
case UINT32_C(0x3a1a0a): { /* push 0 */ tick(s,UINT32_C(0x3a1a0a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1a0c): { /* push 0 */ tick(s,UINT32_C(0x3a1a0c),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1a0e): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3a1a0e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1a11): { /* mov dx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3a1a11),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1a14): { /* push cs */ tick(s,UINT32_C(0x3a1a14),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a1a15): { /* call 0x3a0060 */ tick(s,UINT32_C(0x3a1a15),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0060))&65535u));push(s,UINT32_C(0x1a18),16);s->ip=target;return; }
case UINT32_C(0x3a1a18): { /* mov word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x3a1a18),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1a1b): { /* mov word ptr [bp - 0x14], dx */ tick(s,UINT32_C(0x3a1a1b),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1a1e): { /* mov es, word ptr [0x43fa] */ tick(s,UINT32_C(0x3a1a1e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43fa))&65535u)),16)); }
case UINT32_C(0x3a1a22): { /* mov bx, si */ tick(s,UINT32_C(0x3a1a22),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1a24): { /* shl bx, 1 */ tick(s,UINT32_C(0x3a1a24),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1a26): { /* cmp word ptr es:[bx + 4], 2 */ tick(s,UINT32_C(0x3a1a26),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a1a2c): { /* jne 0x3a1a6b */ tick(s,UINT32_C(0x3a1a2c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1a6b))&65535u));return;} }
case UINT32_C(0x3a1a2e): { /* cmp word ptr es:[bx + 6], 3 */ tick(s,UINT32_C(0x3a1a2e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a1a34): { /* jne 0x3a1a6b */ tick(s,UINT32_C(0x3a1a34),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1a6b))&65535u));return;} }
case UINT32_C(0x3a1a36): { /* mov es, word ptr [0x43fc] */ tick(s,UINT32_C(0x3a1a36),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43fc))&65535u)),16)); }
case UINT32_C(0x3a1a3a): { /* mov bx, si */ tick(s,UINT32_C(0x3a1a3a),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1a3c): { /* shl bx, 2 */ tick(s,UINT32_C(0x3a1a3c),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1a3f): { /* cmp word ptr es:[bx + 0x48], 0xa5 */ tick(s,UINT32_C(0x3a1a3f),7); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x48) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xa5),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a1a46): { /* jne 0x3a1a6b */ tick(s,UINT32_C(0x3a1a46),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1a6b))&65535u));return;} }
case UINT32_C(0x3a1a48): { /* cmp word ptr es:[bx + 0x4a], 0 */ tick(s,UINT32_C(0x3a1a48),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a1a4e): { /* jne 0x3a1a6b */ tick(s,UINT32_C(0x3a1a4e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1a6b))&65535u));return;} }
case UINT32_C(0x3a1a50): { /* lea ax, [si + 3] */ tick(s,UINT32_C(0x3a1a50),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x3) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1a53): { /* cmp ax, word ptr [0xcae8] */ tick(s,UINT32_C(0x3a1a53),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffcae8))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a1a57): { /* jge 0x3a1a6b */ tick(s,UINT32_C(0x3a1a57),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3a1a6b))&65535u));return;} }
case UINT32_C(0x3a1a59): { /* mov ax, word ptr es:[bx + 0x44] */ tick(s,UINT32_C(0x3a1a59),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x44) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1a5e): { /* mov dx, word ptr es:[bx + 0x46] */ tick(s,UINT32_C(0x3a1a5e),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x46) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1a63): { /* add word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x3a1a63),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a1a66): { /* adc word ptr [bp - 0x14], dx */ tick(s,UINT32_C(0x3a1a66),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a1a69): { /* inc si */ tick(s,UINT32_C(0x3a1a69),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1a6a): { /* inc si */ tick(s,UINT32_C(0x3a1a6a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1a6b): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a1a6b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1a6e): { /* push word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3a1a6e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1a71): { /* push word ptr [bp - 0x14] */ tick(s,UINT32_C(0x3a1a71),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1a74): { /* push word ptr [bp - 0x16] */ tick(s,UINT32_C(0x3a1a74),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1a77): { /* mov al, byte ptr [bp - 0x18] */ tick(s,UINT32_C(0x3a1a77),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1a7a): { /* lcall 0x1d8, 0xa2a */ tick(s,UINT32_C(0x3a1a7a),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0xa2a);push(s,s->seg[CS],16);push(s,UINT32_C(0x1a7f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1a7f): { /* jmp 0x3a1ab4 */ if(rd(s,UINT32_C(0x3a1a7f),16)==0x9090){record_tick(s,UINT32_C(0x3a1a7f));record_tick(s,UINT32_C(0x3a1a80));s->ip=UINT32_C(0x3a1a81);return;}tick(s,UINT32_C(0x3a1a7f),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a1ab4))&65535u));return; }
case UINT32_C(0x3a1a81): { /* jmp 0x3a1ab4 */ if(rd(s,UINT32_C(0x3a1a81),16)==0x9090){record_tick(s,UINT32_C(0x3a1a81));record_tick(s,UINT32_C(0x3a1a82));s->ip=UINT32_C(0x3a1a83);return;}tick(s,UINT32_C(0x3a1a81),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a1ab4))&65535u));return; }
case UINT32_C(0x3a1a83): { /* nop  */ tick(s,UINT32_C(0x3a1a83),1);  }
case UINT32_C(0x3a1a84): { /* sub ax, 0xc9 */ tick(s,UINT32_C(0x3a1a84),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc9),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1a87): { /* cmp ax, 0xf */ tick(s,UINT32_C(0x3a1a87),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a1a8a): { /* ja 0x3a1ab4 */ tick(s,UINT32_C(0x3a1a8a),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3a1ab4))&65535u));return;} }
case UINT32_C(0x3a1a8c): { /* shl ax, 1 */ tick(s,UINT32_C(0x3a1a8c),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1a8e): { /* xchg bx, ax */ tick(s,UINT32_C(0x3a1a8e),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1a8f): { /* jmp word ptr cs:[bx + 0x1a94] */ tick(s,UINT32_C(0x3a1a8f),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x1a94) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x3a1a94): { /* salc  */ tick(s,UINT32_C(0x3a1a94),1); fail(s,"unsupported salc"); }
case UINT32_C(0x3a1a95): { /* sbb byte ptr [si - 0x4be6], dh */ tick(s,UINT32_C(0x3a1a95),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffb41a) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,3,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffb41a) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3a1a99): { /* sbb bh, byte ptr [si + 0x19] */ tick(s,UINT32_C(0x3a1a99),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x19) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,3,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a1a9c): { /* mov ah, 0x1a */ tick(s,UINT32_C(0x3a1a9c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1a)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a1a9e): { /* mov ah, 0x1a */ tick(s,UINT32_C(0x3a1a9e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1a)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a1aa0): { /* mov ah, 0x1a */ tick(s,UINT32_C(0x3a1aa0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1a)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a1aa2): { /* jl 0x3a1abd */ tick(s,UINT32_C(0x3a1aa2),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3a1abd))&65535u));return;} }
case UINT32_C(0x3a1aa4): { /* mov ah, 0x1a */ tick(s,UINT32_C(0x3a1aa4),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1a)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a1aa6): { /* mov ah, 0x19 */ tick(s,UINT32_C(0x3a1aa6),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x19)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a1aa8): { /* pop si */ tick(s,UINT32_C(0x3a1aa8),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1aa9): { /* sbb word ptr [si - 0x4be6], si */ tick(s,UINT32_C(0x3a1aa9),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffb41a) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffb41a) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a1aad): { /* sbb dh, byte ptr [si - 0x4be6] */ tick(s,UINT32_C(0x3a1aad),4); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffb41a) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,3,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a1ab1): { /* sbb cl, byte ptr [bp + si] */ tick(s,UINT32_C(0x3a1ab1),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,3,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1ab3): { /* sbb word ptr [bp + 0x46], ax */ tick(s,UINT32_C(0x3a1ab3),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x3a1ab6);return;
case UINT32_C(0x3a1ab4): { /* inc si */ tick(s,UINT32_C(0x3a1ab4),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1ab5): { /* inc si */ tick(s,UINT32_C(0x3a1ab5),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1ab6): { /* jmp 0x3a1af4 */ if(rd(s,UINT32_C(0x3a1ab6),16)==0x9090){record_tick(s,UINT32_C(0x3a1ab6));record_tick(s,UINT32_C(0x3a1ab7));s->ip=UINT32_C(0x3a1ab8);return;}tick(s,UINT32_C(0x3a1ab6),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a1af4))&65535u));return; }
case UINT32_C(0x3a1ab8): { /* mov bx, si */ tick(s,UINT32_C(0x3a1ab8),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1aba): { /* shl bx, 1 */ tick(s,UINT32_C(0x3a1aba),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1abc): { /* cmp word ptr es:[bx], 2 */ tick(s,UINT32_C(0x3a1abc),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x3a1ac2);return;
case UINT32_C(0x3a1abd): { /* cmp word ptr [bx], 2 */ tick(s,UINT32_C(0x3a1abd),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a1ac2): { /* jne 0x3a1ae0 */ tick(s,UINT32_C(0x3a1ac2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1ae0))&65535u));return;} }
case UINT32_C(0x3a1ac4): { /* mov es, word ptr [0x43fc] */ tick(s,UINT32_C(0x3a1ac4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43fc))&65535u)),16)); }
case UINT32_C(0x3a1ac8): { /* mov bx, si */ tick(s,UINT32_C(0x3a1ac8),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1aca): { /* shl bx, 2 */ tick(s,UINT32_C(0x3a1aca),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1acd): { /* mov ax, word ptr es:[bx + 0x3c] */ tick(s,UINT32_C(0x3a1acd),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1ad2): { /* mov dx, word ptr es:[bx + 0x3e] */ tick(s,UINT32_C(0x3a1ad2),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1ad7): { /* lcall 0x1d8, 0x2574 */ tick(s,UINT32_C(0x3a1ad7),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x2574);push(s,s->seg[CS],16);push(s,UINT32_C(0x1adc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1adc): { /* inc si */ tick(s,UINT32_C(0x3a1adc),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1add): { /* jmp 0x3a1af4 */ if(rd(s,UINT32_C(0x3a1add),16)==0x9090){record_tick(s,UINT32_C(0x3a1add));record_tick(s,UINT32_C(0x3a1ade));s->ip=UINT32_C(0x3a1adf);return;}tick(s,UINT32_C(0x3a1add),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a1af4))&65535u));return; }
case UINT32_C(0x3a1adf): { /* nop  */ tick(s,UINT32_C(0x3a1adf),1);  }
case UINT32_C(0x3a1ae0): { /* mov es, word ptr [0x43fc] */ tick(s,UINT32_C(0x3a1ae0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43fc))&65535u)),16)); }
case UINT32_C(0x3a1ae4): { /* mov bx, si */ tick(s,UINT32_C(0x3a1ae4),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1ae6): { /* shl bx, 2 */ tick(s,UINT32_C(0x3a1ae6),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1ae9): { /* mov ax, word ptr es:[bx + 0x3c] */ tick(s,UINT32_C(0x3a1ae9),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1aee): { /* lcall 0x1d8, 0x2598 */ tick(s,UINT32_C(0x3a1aee),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x2598);push(s,s->seg[CS],16);push(s,UINT32_C(0x1af3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1af3): { /* inc si */ tick(s,UINT32_C(0x3a1af3),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1af4): { /* jmp 0x3a1831 */ tick(s,UINT32_C(0x3a1af4),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a1831))&65535u));return; }
case UINT32_C(0x3a1af7): { /* nop  */ tick(s,UINT32_C(0x3a1af7),1);  }
case UINT32_C(0x3a1af8): { /* mov ax, 1 */ tick(s,UINT32_C(0x3a1af8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1afb): { /* pop si */ tick(s,UINT32_C(0x3a1afb),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1afc): { /* leave  */ tick(s,UINT32_C(0x3a1afc),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1afd): { /* retf  */ tick(s,UINT32_C(0x3a1afd),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a1afe): { /* pop si */ tick(s,UINT32_C(0x3a1afe),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1aff): { /* leave  */ tick(s,UINT32_C(0x3a1aff),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1b00): { /* retf  */ tick(s,UINT32_C(0x3a1b00),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a1b01): { /* nop  */ tick(s,UINT32_C(0x3a1b01),1);  }
case UINT32_C(0x3a1b02): { /* enter 0x32, 0 */ tick(s,UINT32_C(0x3a1b02),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-50); }
case UINT32_C(0x3a1b06): { /* mov word ptr [bp - 0x1c], 1 */ tick(s,UINT32_C(0x3a1b06),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x3a1b0b): { /* sub al, al */ tick(s,UINT32_C(0x3a1b0b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1b0d): { /* mov byte ptr [bp - 8], al */ tick(s,UINT32_C(0x3a1b0d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a1b10): { /* mov byte ptr [0xd00d], al */ tick(s,UINT32_C(0x3a1b10),3); wr(s,(sb(s,3)+((UINT32_C(0xd00d))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a1b13): { /* mov word ptr [bp - 0x20], 1 */ tick(s,UINT32_C(0x3a1b13),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x3a1b18): { /* mov word ptr [bp - 0x1e], 0 */ tick(s,UINT32_C(0x3a1b18),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3a1b1d): { /* sub ax, ax */ tick(s,UINT32_C(0x3a1b1d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1b1f): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3a1b1f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1b22): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3a1b22),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1b25): { /* cdq  */ tick(s,UINT32_C(0x3a1b25),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1b26): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x3a1b26),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1b2b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1b2b): { /* mov es, dx */ tick(s,UINT32_C(0x3a1b2b),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a1b2d): { /* mov bx, ax */ tick(s,UINT32_C(0x3a1b2d),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1b2f): { /* mov ax, word ptr es:[bx + 0x2c] */ tick(s,UINT32_C(0x3a1b2f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1b33): { /* mov dx, word ptr es:[bx + 0x2e] */ tick(s,UINT32_C(0x3a1b33),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1b37): { /* mov word ptr [bp - 0x1a], ax */ tick(s,UINT32_C(0x3a1b37),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1b3a): { /* mov word ptr [bp - 0x18], dx */ tick(s,UINT32_C(0x3a1b3a),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1b3d): { /* mov byte ptr [0xd00d], 0 */ tick(s,UINT32_C(0x3a1b3d),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd00d))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3a1b42): { /* lcall 0x180, 0x5e */ tick(s,UINT32_C(0x3a1b42),5); uint32_t selector=UINT32_C(0x180),offset=UINT32_C(0x5e);push(s,s->seg[CS],16);push(s,UINT32_C(0x1b47),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1b47): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x3a1b47),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1b4a): { /* inc ax */ tick(s,UINT32_C(0x3a1b4a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1b4b): { /* jne 0x3a1b5a */ tick(s,UINT32_C(0x3a1b4b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1b5a))&65535u));return;} }
case UINT32_C(0x3a1b4d): { /* lea bx, [0x359b] */ tick(s,UINT32_C(0x3a1b4d),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x359b))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1b51): { /* lcall 0x100, 0x2d0 */ tick(s,UINT32_C(0x3a1b51),5); uint32_t selector=UINT32_C(0x100),offset=UINT32_C(0x2d0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1b56),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1b56): { /* jmp 0x3a229a */ tick(s,UINT32_C(0x3a1b56),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a229a))&65535u));return; }
case UINT32_C(0x3a1b59): { /* nop  */ tick(s,UINT32_C(0x3a1b59),1);  }
case UINT32_C(0x3a1b5a): { /* cmp byte ptr [0x25a0], 0 */ tick(s,UINT32_C(0x3a1b5a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25a0))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a1b5f): { /* je 0x3a1b68 */ tick(s,UINT32_C(0x3a1b5f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1b68))&65535u));return;} }
case UINT32_C(0x3a1b61): { /* jmp 0x3a229a */ tick(s,UINT32_C(0x3a1b61),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a229a))&65535u));return; }
case UINT32_C(0x3a1b64): { /* jmp 0x3a229a */ tick(s,UINT32_C(0x3a1b64),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a229a))&65535u));return; }
case UINT32_C(0x3a1b67): { /* nop  */ tick(s,UINT32_C(0x3a1b67),1);  }
case UINT32_C(0x3a1b68): { /* mov al, byte ptr [0xd00c] */ tick(s,UINT32_C(0x3a1b68),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd00c))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1b6b): { /* sub ah, ah */ tick(s,UINT32_C(0x3a1b6b),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a1b6d): { /* jmp 0x3a2260 */ tick(s,UINT32_C(0x3a1b6d),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a2260))&65535u));return; }
case UINT32_C(0x3a1b70): { /* sub ax, ax */ tick(s,UINT32_C(0x3a1b70),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1b72): { /* mov word ptr [bp - 0x28], ax */ tick(s,UINT32_C(0x3a1b72),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1b75): { /* mov word ptr [bp - 0x2a], ax */ tick(s,UINT32_C(0x3a1b75),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1b78): { /* jmp 0x3a1b82 */ if(rd(s,UINT32_C(0x3a1b78),16)==0x9090){record_tick(s,UINT32_C(0x3a1b78));record_tick(s,UINT32_C(0x3a1b79));s->ip=UINT32_C(0x3a1b7a);return;}tick(s,UINT32_C(0x3a1b78),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a1b82))&65535u));return; }
case UINT32_C(0x3a1b7a): { /* add word ptr [bp - 0x2a], 1 */ tick(s,UINT32_C(0x3a1b7a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a1b7e): { /* adc word ptr [bp - 0x28], 0 */ tick(s,UINT32_C(0x3a1b7e),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a1b82): { /* mov ax, word ptr [0x258e] */ tick(s,UINT32_C(0x3a1b82),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x258e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1b85): { /* cdq  */ tick(s,UINT32_C(0x3a1b85),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1b86): { /* cmp dx, word ptr [bp - 0x28] */ tick(s,UINT32_C(0x3a1b86),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a1b89): { /* jb 0x3a1ba8 */ tick(s,UINT32_C(0x3a1b89),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1ba8))&65535u));return;} }
case UINT32_C(0x3a1b8b): { /* ja 0x3a1b92 */ tick(s,UINT32_C(0x3a1b8b),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3a1b92))&65535u));return;} }
case UINT32_C(0x3a1b8d): { /* cmp ax, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3a1b8d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a1b90): { /* jbe 0x3a1ba8 */ tick(s,UINT32_C(0x3a1b90),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3a1ba8))&65535u));return;} }
case UINT32_C(0x3a1b92): { /* mov ax, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3a1b92),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1b95): { /* mov dx, word ptr [bp - 0x28] */ tick(s,UINT32_C(0x3a1b95),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1b98): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x3a1b98),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1b9d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1b9d): { /* mov es, dx */ tick(s,UINT32_C(0x3a1b9d),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a1b9f): { /* mov bx, ax */ tick(s,UINT32_C(0x3a1b9f),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1ba1): { /* and byte ptr es:[bx + 0x3f], 0xf7 */ tick(s,UINT32_C(0x3a1ba1),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3f) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xf7),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x3f) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3a1ba6): { /* jmp 0x3a1b7a */ if(rd(s,UINT32_C(0x3a1ba6),16)==0x9090){record_tick(s,UINT32_C(0x3a1ba6));record_tick(s,UINT32_C(0x3a1ba7));s->ip=UINT32_C(0x3a1ba8);return;}tick(s,UINT32_C(0x3a1ba6),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a1b7a))&65535u));return; }
case UINT32_C(0x3a1ba8): { /* jmp 0x3a229a */ tick(s,UINT32_C(0x3a1ba8),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a229a))&65535u));return; }
case UINT32_C(0x3a1bab): { /* nop  */ tick(s,UINT32_C(0x3a1bab),1);  }
case UINT32_C(0x3a1bac): { /* mov byte ptr [0xc82e], 1 */ tick(s,UINT32_C(0x3a1bac),5); wr(s,(sb(s,3)+((UINT32_C(0xffffc82e))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3a1bb1): { /* mov al, byte ptr [0xd00d] */ tick(s,UINT32_C(0x3a1bb1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd00d))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1bb4): { /* sub ah, ah */ tick(s,UINT32_C(0x3a1bb4),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a1bb6): { /* jmp 0x3a1e08 */ tick(s,UINT32_C(0x3a1bb6),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a1e08))&65535u));return; }
case UINT32_C(0x3a1bb9): { /* nop  */ tick(s,UINT32_C(0x3a1bb9),1);  }
case UINT32_C(0x3a1bba): { /* mov word ptr [0x34e0], 0xffff */ tick(s,UINT32_C(0x3a1bba),6); wr(s,(sb(s,3)+((UINT32_C(0x34e0))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x3a1bc0): { /* mov word ptr [0x34e2], 0xffff */ tick(s,UINT32_C(0x3a1bc0),6); wr(s,(sb(s,3)+((UINT32_C(0x34e2))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x3a1bc6): { /* mov ax, word ptr [0xd016] */ tick(s,UINT32_C(0x3a1bc6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd016))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1bc9): { /* mov dx, word ptr [0xd018] */ tick(s,UINT32_C(0x3a1bc9),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd018))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1bcd): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x3a1bcd),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1bd0): { /* mov word ptr [bp - 0xe], dx */ tick(s,UINT32_C(0x3a1bd0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1bd3): { /* push cs */ tick(s,UINT32_C(0x3a1bd3),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a1bd4): { /* call 0x3a0012 */ tick(s,UINT32_C(0x3a1bd4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0012))&65535u));push(s,UINT32_C(0x1bd7),16);s->ip=target;return; }
case UINT32_C(0x3a1bd7): { /* mov word ptr [0x2652], ax */ tick(s,UINT32_C(0x3a1bd7),3); wr(s,(sb(s,3)+((UINT32_C(0x2652))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1bda): { /* mov word ptr [0x2654], dx */ tick(s,UINT32_C(0x3a1bda),4); wr(s,(sb(s,3)+((UINT32_C(0x2654))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1bde): { /* push cs */ tick(s,UINT32_C(0x3a1bde),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a1bdf): { /* call 0x3a0fca */ tick(s,UINT32_C(0x3a1bdf),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0fca))&65535u));push(s,UINT32_C(0x1be2),16);s->ip=target;return; }
case UINT32_C(0x3a1be2): { /* or ax, ax */ tick(s,UINT32_C(0x3a1be2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1be4): { /* jne 0x3a1be8 */ tick(s,UINT32_C(0x3a1be4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1be8))&65535u));return;} }
case UINT32_C(0x3a1be6): { /* leave  */ tick(s,UINT32_C(0x3a1be6),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1be7): { /* retf  */ tick(s,UINT32_C(0x3a1be7),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a1be8): { /* mov ax, word ptr [0x2652] */ tick(s,UINT32_C(0x3a1be8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2652))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1beb): { /* mov dx, word ptr [0x2654] */ tick(s,UINT32_C(0x3a1beb),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2654))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1bef): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x3a1bef),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1bf4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1bf4): { /* mov es, dx */ tick(s,UINT32_C(0x3a1bf4),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a1bf6): { /* mov bx, ax */ tick(s,UINT32_C(0x3a1bf6),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1bf8): { /* mov ax, word ptr es:[bx + 0x2c] */ tick(s,UINT32_C(0x3a1bf8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1bfc): { /* mov dx, word ptr es:[bx + 0x2e] */ tick(s,UINT32_C(0x3a1bfc),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1c00): { /* mov word ptr [bp - 0x24], ax */ tick(s,UINT32_C(0x3a1c00),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1c03): { /* mov word ptr [bp - 0x22], dx */ tick(s,UINT32_C(0x3a1c03),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1c06): { /* mov ax, word ptr [0x2652] */ tick(s,UINT32_C(0x3a1c06),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2652))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1c09): { /* mov dx, word ptr [0x2654] */ tick(s,UINT32_C(0x3a1c09),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2654))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1c0d): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x3a1c0d),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1c12),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1c12): { /* mov word ptr [bp - 0x2e], ax */ tick(s,UINT32_C(0x3a1c12),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1c15): { /* mov word ptr [bp - 0x2c], dx */ tick(s,UINT32_C(0x3a1c15),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1c18): { /* mov ax, word ptr [0xabb0] */ tick(s,UINT32_C(0x3a1c18),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xabb0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1c1b): { /* mov dx, word ptr [0xabb2] */ tick(s,UINT32_C(0x3a1c1b),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffabb2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1c1f): { /* les bx, ptr [bp - 0x2e] */ tick(s,UINT32_C(0x3a1c1f),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3a1c22): { /* mov word ptr es:[bx + 0x2c], ax */ tick(s,UINT32_C(0x3a1c22),4); wr(s,(sb(s,0)+((UINT32_C(0x2c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1c26): { /* mov word ptr es:[bx + 0x2e], dx */ tick(s,UINT32_C(0x3a1c26),4); wr(s,(sb(s,0)+((UINT32_C(0x2e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1c2a): { /* mov word ptr [bp - 0x1a], ax */ tick(s,UINT32_C(0x3a1c2a),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1c2d): { /* mov word ptr [bp - 0x18], dx */ tick(s,UINT32_C(0x3a1c2d),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1c30): { /* mov ax, word ptr [0x2652] */ tick(s,UINT32_C(0x3a1c30),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2652))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1c33): { /* mov dx, word ptr [0x2654] */ tick(s,UINT32_C(0x3a1c33),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2654))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1c37): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x3a1c37),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1c3c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1c3c): { /* mov es, dx */ tick(s,UINT32_C(0x3a1c3c),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a1c3e): { /* mov bx, ax */ tick(s,UINT32_C(0x3a1c3e),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1c40): { /* mov ax, word ptr es:[bx + 0x3c] */ tick(s,UINT32_C(0x3a1c40),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1c44): { /* lcall 0x160, 0xda4 */ tick(s,UINT32_C(0x3a1c44),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xda4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1c49),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1c49): { /* or al, al */ tick(s,UINT32_C(0x3a1c49),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1c4b): { /* je 0x3a1c6c */ tick(s,UINT32_C(0x3a1c4b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1c6c))&65535u));return;} }
case UINT32_C(0x3a1c4d): { /* push word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3a1c4d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1c50): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3a1c50),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1c53): { /* lea ax, [bp - 0x14] */ tick(s,UINT32_C(0x3a1c53),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1c56): { /* push ss */ tick(s,UINT32_C(0x3a1c56),1); push(s,s->seg[2],16); }
case UINT32_C(0x3a1c57): { /* push ax */ tick(s,UINT32_C(0x3a1c57),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1c58): { /* push 0 */ tick(s,UINT32_C(0x3a1c58),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1c5a): { /* push 0xa5 */ tick(s,UINT32_C(0x3a1c5a),3); push(s,UINT32_C(0xa5),16); }
case UINT32_C(0x3a1c5d): { /* mov ax, 0xcc */ tick(s,UINT32_C(0x3a1c5d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xcc)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1c60): { /* push cs */ tick(s,UINT32_C(0x3a1c60),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a1c61): { /* call 0x3a0c28 */ tick(s,UINT32_C(0x3a1c61),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0c28))&65535u));push(s,UINT32_C(0x1c64),16);s->ip=target;return; }
case UINT32_C(0x3a1c64): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x3a1c64),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1c67): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x3a1c67),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1c6a): { /* jmp 0x3a1c89 */ if(rd(s,UINT32_C(0x3a1c6a),16)==0x9090){record_tick(s,UINT32_C(0x3a1c6a));record_tick(s,UINT32_C(0x3a1c6b));s->ip=UINT32_C(0x3a1c6c);return;}tick(s,UINT32_C(0x3a1c6a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a1c89))&65535u));return; }
case UINT32_C(0x3a1c6c): { /* push word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3a1c6c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1c6f): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3a1c6f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1c72): { /* lea ax, [bp - 0x14] */ tick(s,UINT32_C(0x3a1c72),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1c75): { /* push ss */ tick(s,UINT32_C(0x3a1c75),1); push(s,s->seg[2],16); }
case UINT32_C(0x3a1c76): { /* push ax */ tick(s,UINT32_C(0x3a1c76),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1c77): { /* push 0 */ tick(s,UINT32_C(0x3a1c77),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a1c79): { /* push 0xa5 */ tick(s,UINT32_C(0x3a1c79),3); push(s,UINT32_C(0xa5),16); }
case UINT32_C(0x3a1c7c): { /* mov ax, 0xd2 */ tick(s,UINT32_C(0x3a1c7c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xd2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1c7f): { /* push cs */ tick(s,UINT32_C(0x3a1c7f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a1c80): { /* call 0x3a0c28 */ tick(s,UINT32_C(0x3a1c80),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0c28))&65535u));push(s,UINT32_C(0x1c83),16);s->ip=target;return; }
case UINT32_C(0x3a1c83): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x3a1c83),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1c86): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x3a1c86),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1c89): { /* mov ax, word ptr [bp - 0x1a] */ tick(s,UINT32_C(0x3a1c89),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1c8c): { /* mov dx, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x3a1c8c),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1c8f): { /* sub ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a1c8f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1c92): { /* sbb dx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3a1c92),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1c95): { /* mov word ptr [0x25a8], ax */ tick(s,UINT32_C(0x3a1c95),3); wr(s,(sb(s,3)+((UINT32_C(0x25a8))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1c98): { /* mov word ptr [0x25aa], dx */ tick(s,UINT32_C(0x3a1c98),4); wr(s,(sb(s,3)+((UINT32_C(0x25aa))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1c9c): { /* cmp byte ptr [0x265f], 0 */ tick(s,UINT32_C(0x3a1c9c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265f))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a1ca1): { /* je 0x3a1cee */ tick(s,UINT32_C(0x3a1ca1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1cee))&65535u));return;} }
case UINT32_C(0x3a1ca3): { /* mov ax, word ptr [0x2652] */ tick(s,UINT32_C(0x3a1ca3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2652))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1ca6): { /* mov dx, word ptr [0x2654] */ tick(s,UINT32_C(0x3a1ca6),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2654))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1caa): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x3a1caa),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1caf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1caf): { /* mov es, dx */ tick(s,UINT32_C(0x3a1caf),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a1cb1): { /* mov bx, ax */ tick(s,UINT32_C(0x3a1cb1),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1cb3): { /* mov ax, word ptr [bp - 0x1a] */ tick(s,UINT32_C(0x3a1cb3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1cb6): { /* mov dx, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x3a1cb6),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1cb9): { /* sub ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x3a1cb9),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1cbd): { /* sbb dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x3a1cbd),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1cc1): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x3a1cc1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1cc4): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x3a1cc4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1cc7): { /* mov word ptr [0x25a8], ax */ tick(s,UINT32_C(0x3a1cc7),3); wr(s,(sb(s,3)+((UINT32_C(0x25a8))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1cca): { /* mov word ptr [0x25aa], dx */ tick(s,UINT32_C(0x3a1cca),4); wr(s,(sb(s,3)+((UINT32_C(0x25aa))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1cce): { /* push dx */ tick(s,UINT32_C(0x3a1cce),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1ccf): { /* push ax */ tick(s,UINT32_C(0x3a1ccf),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1cd0): { /* mov ax, word ptr [0x2652] */ tick(s,UINT32_C(0x3a1cd0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2652))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1cd3): { /* mov dx, word ptr [0x2654] */ tick(s,UINT32_C(0x3a1cd3),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2654))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1cd7): { /* lcall 0x1d8, 0x1510 */ tick(s,UINT32_C(0x3a1cd7),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1510);push(s,s->seg[CS],16);push(s,UINT32_C(0x1cdc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1cdc): { /* mov ax, word ptr [0x2652] */ tick(s,UINT32_C(0x3a1cdc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2652))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1cdf): { /* mov dx, word ptr [0x2654] */ tick(s,UINT32_C(0x3a1cdf),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2654))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1ce3): { /* mov word ptr [0x34dc], ax */ tick(s,UINT32_C(0x3a1ce3),3); wr(s,(sb(s,3)+((UINT32_C(0x34dc))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1ce6): { /* mov word ptr [0x34de], dx */ tick(s,UINT32_C(0x3a1ce6),4); wr(s,(sb(s,3)+((UINT32_C(0x34de))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1cea): { /* jmp 0x3a1dc4 */ tick(s,UINT32_C(0x3a1cea),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a1dc4))&65535u));return; }
case UINT32_C(0x3a1ced): { /* nop  */ tick(s,UINT32_C(0x3a1ced),1);  }
case UINT32_C(0x3a1cee): { /* cmp byte ptr [0x265e], 0 */ tick(s,UINT32_C(0x3a1cee),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a1cf3): { /* je 0x3a1d18 */ tick(s,UINT32_C(0x3a1cf3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1d18))&65535u));return;} }
case UINT32_C(0x3a1cf5): { /* push word ptr [bp - 0x18] */ tick(s,UINT32_C(0x3a1cf5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1cf8): { /* push word ptr [bp - 0x1a] */ tick(s,UINT32_C(0x3a1cf8),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1cfb): { /* mov ax, word ptr [0x2652] */ tick(s,UINT32_C(0x3a1cfb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2652))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1cfe): { /* mov dx, word ptr [0x2654] */ tick(s,UINT32_C(0x3a1cfe),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2654))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1d02): { /* lcall 0x1d8, 0x1510 */ tick(s,UINT32_C(0x3a1d02),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1510);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d07),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1d07): { /* mov ax, word ptr [0x2652] */ tick(s,UINT32_C(0x3a1d07),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2652))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1d0a): { /* mov dx, word ptr [0x2654] */ tick(s,UINT32_C(0x3a1d0a),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2654))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1d0e): { /* mov word ptr [0x34dc], ax */ tick(s,UINT32_C(0x3a1d0e),3); wr(s,(sb(s,3)+((UINT32_C(0x34dc))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1d11): { /* mov word ptr [0x34de], dx */ tick(s,UINT32_C(0x3a1d11),4); wr(s,(sb(s,3)+((UINT32_C(0x34de))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1d15): { /* jmp 0x3a1dc4 */ tick(s,UINT32_C(0x3a1d15),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a1dc4))&65535u));return; }
case UINT32_C(0x3a1d18): { /* cmp byte ptr [bp - 8], 0 */ tick(s,UINT32_C(0x3a1d18),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a1d1c): { /* jne 0x3a1d21 */ tick(s,UINT32_C(0x3a1d1c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1d21))&65535u));return;} }
case UINT32_C(0x3a1d1e): { /* jmp 0x3a1db2 */ tick(s,UINT32_C(0x3a1d1e),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a1db2))&65535u));return; }
case UINT32_C(0x3a1d21): { /* mov ax, word ptr [bp - 0x1a] */ tick(s,UINT32_C(0x3a1d21),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1d24): { /* sub ax, word ptr [bp - 0x24] */ tick(s,UINT32_C(0x3a1d24),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1d27): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x3a1d27),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1d2a): { /* cmp word ptr [bp - 0x22], 0 */ tick(s,UINT32_C(0x3a1d2a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a1d2e): { /* jne 0x3a1d36 */ tick(s,UINT32_C(0x3a1d2e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1d36))&65535u));return;} }
case UINT32_C(0x3a1d30): { /* cmp word ptr [bp - 0x24], 0 */ tick(s,UINT32_C(0x3a1d30),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a1d34): { /* je 0x3a1d58 */ tick(s,UINT32_C(0x3a1d34),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1d58))&65535u));return;} }
case UINT32_C(0x3a1d36): { /* or ax, ax */ tick(s,UINT32_C(0x3a1d36),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1d38): { /* je 0x3a1d58 */ tick(s,UINT32_C(0x3a1d38),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1d58))&65535u));return;} }
case UINT32_C(0x3a1d3a): { /* mov ax, word ptr [0x2652] */ tick(s,UINT32_C(0x3a1d3a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2652))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1d3d): { /* mov dx, word ptr [0x2654] */ tick(s,UINT32_C(0x3a1d3d),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2654))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1d41): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x3a1d41),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d46),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1d46): { /* mov es, dx */ tick(s,UINT32_C(0x3a1d46),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a1d48): { /* mov bx, ax */ tick(s,UINT32_C(0x3a1d48),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1d4a): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a1d4a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1d4d): { /* cdq  */ tick(s,UINT32_C(0x3a1d4d),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1d4e): { /* add word ptr es:[bx + 0x30], ax */ tick(s,UINT32_C(0x3a1d4e),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x30) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x30) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a1d52): { /* adc word ptr es:[bx + 0x32], dx */ tick(s,UINT32_C(0x3a1d52),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x32) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x32) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a1d56): { /* jmp 0x3a1d8e */ if(rd(s,UINT32_C(0x3a1d56),16)==0x9090){record_tick(s,UINT32_C(0x3a1d56));record_tick(s,UINT32_C(0x3a1d57));s->ip=UINT32_C(0x3a1d58);return;}tick(s,UINT32_C(0x3a1d56),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a1d8e))&65535u));return; }
case UINT32_C(0x3a1d58): { /* mov ax, word ptr [bp - 0x22] */ tick(s,UINT32_C(0x3a1d58),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1d5b): { /* or ax, word ptr [bp - 0x24] */ tick(s,UINT32_C(0x3a1d5b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1d5e): { /* jne 0x3a1d8e */ tick(s,UINT32_C(0x3a1d5e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1d8e))&65535u));return;} }
case UINT32_C(0x3a1d60): { /* or dx, dx */ tick(s,UINT32_C(0x3a1d60),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1d62): { /* jne 0x3a1d6a */ tick(s,UINT32_C(0x3a1d62),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1d6a))&65535u));return;} }
case UINT32_C(0x3a1d64): { /* cmp word ptr [0x25a8], dx */ tick(s,UINT32_C(0x3a1d64),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25a8))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a1d68): { /* je 0x3a1d8e */ tick(s,UINT32_C(0x3a1d68),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1d8e))&65535u));return;} }
case UINT32_C(0x3a1d6a): { /* mov ax, word ptr [0x2652] */ tick(s,UINT32_C(0x3a1d6a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2652))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1d6d): { /* mov dx, word ptr [0x2654] */ tick(s,UINT32_C(0x3a1d6d),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2654))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1d71): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x3a1d71),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d76),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1d76): { /* mov word ptr [bp - 0x2e], ax */ tick(s,UINT32_C(0x3a1d76),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1d79): { /* mov word ptr [bp - 0x2c], dx */ tick(s,UINT32_C(0x3a1d79),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1d7c): { /* mov ax, word ptr [0x25a8] */ tick(s,UINT32_C(0x3a1d7c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25a8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1d7f): { /* mov dx, word ptr [0x25aa] */ tick(s,UINT32_C(0x3a1d7f),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25aa))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1d83): { /* les bx, ptr [bp - 0x2e] */ tick(s,UINT32_C(0x3a1d83),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3a1d86): { /* add word ptr es:[bx + 0x30], ax */ tick(s,UINT32_C(0x3a1d86),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x30) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x30) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a1d8a): { /* adc word ptr es:[bx + 0x32], dx */ tick(s,UINT32_C(0x3a1d8a),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x32) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x32) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a1d8e): { /* mov ax, word ptr [0x2652] */ tick(s,UINT32_C(0x3a1d8e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2652))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1d91): { /* mov dx, word ptr [0x2654] */ tick(s,UINT32_C(0x3a1d91),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2654))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1d95): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x3a1d95),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d9a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1d9a): { /* mov es, dx */ tick(s,UINT32_C(0x3a1d9a),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a1d9c): { /* mov bx, ax */ tick(s,UINT32_C(0x3a1d9c),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1d9e): { /* push word ptr es:[bx + 0x32] */ tick(s,UINT32_C(0x3a1d9e),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x32) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1da2): { /* push word ptr es:[bx + 0x30] */ tick(s,UINT32_C(0x3a1da2),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x30) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1da6): { /* mov ax, word ptr [0x2586] */ tick(s,UINT32_C(0x3a1da6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2586))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1da9): { /* cdq  */ tick(s,UINT32_C(0x3a1da9),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1daa): { /* lcall 0x1d8, 0x1510 */ tick(s,UINT32_C(0x3a1daa),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1510);push(s,s->seg[CS],16);push(s,UINT32_C(0x1daf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1daf): { /* jmp 0x3a1dc4 */ if(rd(s,UINT32_C(0x3a1daf),16)==0x9090){record_tick(s,UINT32_C(0x3a1daf));record_tick(s,UINT32_C(0x3a1db0));s->ip=UINT32_C(0x3a1db1);return;}tick(s,UINT32_C(0x3a1daf),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a1dc4))&65535u));return; }
case UINT32_C(0x3a1db1): { /* nop  */ tick(s,UINT32_C(0x3a1db1),1);  }
case UINT32_C(0x3a1db2): { /* push word ptr [bp - 0x18] */ tick(s,UINT32_C(0x3a1db2),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1db5): { /* push word ptr [bp - 0x1a] */ tick(s,UINT32_C(0x3a1db5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a1db8): { /* mov ax, word ptr [0x2652] */ tick(s,UINT32_C(0x3a1db8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2652))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1dbb): { /* mov dx, word ptr [0x2654] */ tick(s,UINT32_C(0x3a1dbb),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2654))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1dbf): { /* lcall 0x1d8, 0x1510 */ tick(s,UINT32_C(0x3a1dbf),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1510);push(s,s->seg[CS],16);push(s,UINT32_C(0x1dc4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1dc4): { /* jmp 0x3a1e1c */ if(rd(s,UINT32_C(0x3a1dc4),16)==0x9090){record_tick(s,UINT32_C(0x3a1dc4));record_tick(s,UINT32_C(0x3a1dc5));s->ip=UINT32_C(0x3a1dc6);return;}tick(s,UINT32_C(0x3a1dc4),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a1e1c))&65535u));return; }
case UINT32_C(0x3a1dc6): { /* push cs */ tick(s,UINT32_C(0x3a1dc6),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a1dc7): { /* call 0x3a3c44 */ tick(s,UINT32_C(0x3a1dc7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a3c44))&65535u));push(s,UINT32_C(0x1dca),16);s->ip=target;return; }
case UINT32_C(0x3a1dca): { /* jmp 0x3a1e1c */ if(rd(s,UINT32_C(0x3a1dca),16)==0x9090){record_tick(s,UINT32_C(0x3a1dca));record_tick(s,UINT32_C(0x3a1dcb));s->ip=UINT32_C(0x3a1dcc);return;}tick(s,UINT32_C(0x3a1dca),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a1e1c))&65535u));return; }
case UINT32_C(0x3a1dcc): { /* mov ax, word ptr [0xd0d6] */ tick(s,UINT32_C(0x3a1dcc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0d6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1dcf): { /* mov dx, word ptr [0xd0d8] */ tick(s,UINT32_C(0x3a1dcf),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0d8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1dd3): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x3a1dd3),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1dd6): { /* mov word ptr [bp - 0xe], dx */ tick(s,UINT32_C(0x3a1dd6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1dd9): { /* lea bx, [bp - 0x10] */ tick(s,UINT32_C(0x3a1dd9),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1ddc): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x3a1ddc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1ddf): { /* lcall 0x100, 0x440 */ tick(s,UINT32_C(0x3a1ddf),5); uint32_t selector=UINT32_C(0x100),offset=UINT32_C(0x440);push(s,s->seg[CS],16);push(s,UINT32_C(0x1de4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1de4): { /* mov ax, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3a1de4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1de7): { /* mov dx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3a1de7),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1dea): { /* lcall 0x138, 6 */ tick(s,UINT32_C(0x3a1dea),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x6);push(s,s->seg[CS],16);push(s,UINT32_C(0x1def),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1def): { /* mov word ptr [bp - 0x2e], ax */ tick(s,UINT32_C(0x3a1def),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1df2): { /* mov word ptr [bp - 0x2c], dx */ tick(s,UINT32_C(0x3a1df2),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1df5): { /* mov ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a1df5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1df8): { /* mov dx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3a1df8),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1dfb): { /* les bx, ptr [bp - 0x2e] */ tick(s,UINT32_C(0x3a1dfb),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3a1dfe): { /* add word ptr es:[bx + 0x10], ax */ tick(s,UINT32_C(0x3a1dfe),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a1e02): { /* adc word ptr es:[bx + 0x12], dx */ tick(s,UINT32_C(0x3a1e02),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x12) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x12) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a1e06): { /* jmp 0x3a1e1c */ if(rd(s,UINT32_C(0x3a1e06),16)==0x9090){record_tick(s,UINT32_C(0x3a1e06));record_tick(s,UINT32_C(0x3a1e07));s->ip=UINT32_C(0x3a1e08);return;}tick(s,UINT32_C(0x3a1e06),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a1e1c))&65535u));return; }
case UINT32_C(0x3a1e08): { /* sub ax, 0xc7 */ tick(s,UINT32_C(0x3a1e08),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc7),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1e0b): { /* je 0x3a1dc6 */ tick(s,UINT32_C(0x3a1e0b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1dc6))&65535u));return;} }
case UINT32_C(0x3a1e0d): { /* sub ax, 9 */ tick(s,UINT32_C(0x3a1e0d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1e10): { /* jne 0x3a1e15 */ tick(s,UINT32_C(0x3a1e10),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1e15))&65535u));return;} }
case UINT32_C(0x3a1e12): { /* jmp 0x3a1bba */ tick(s,UINT32_C(0x3a1e12),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a1bba))&65535u));return; }
case UINT32_C(0x3a1e15): { /* dec ax */ tick(s,UINT32_C(0x3a1e15),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1e16): { /* dec ax */ tick(s,UINT32_C(0x3a1e16),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1e17): { /* je 0x3a1dcc */ tick(s,UINT32_C(0x3a1e17),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1dcc))&65535u));return;} }
case UINT32_C(0x3a1e19): { /* jmp 0x3a1e1c */ if(rd(s,UINT32_C(0x3a1e19),16)==0x9090){record_tick(s,UINT32_C(0x3a1e19));record_tick(s,UINT32_C(0x3a1e1a));s->ip=UINT32_C(0x3a1e1b);return;}tick(s,UINT32_C(0x3a1e19),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a1e1c))&65535u));return; }
case UINT32_C(0x3a1e1b): { /* nop  */ tick(s,UINT32_C(0x3a1e1b),1);  }
case UINT32_C(0x3a1e1c): { /* jmp 0x3a229a */ tick(s,UINT32_C(0x3a1e1c),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a229a))&65535u));return; }
case UINT32_C(0x3a1e1f): { /* nop  */ tick(s,UINT32_C(0x3a1e1f),1);  }
case UINT32_C(0x3a1e20): { /* mov byte ptr [0xc82e], 1 */ tick(s,UINT32_C(0x3a1e20),5); wr(s,(sb(s,3)+((UINT32_C(0xffffc82e))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3a1e25): { /* mov word ptr [0x34e0], 0xffff */ tick(s,UINT32_C(0x3a1e25),6); wr(s,(sb(s,3)+((UINT32_C(0x34e0))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x3a1e2b): { /* mov word ptr [0x34e2], 0xffff */ tick(s,UINT32_C(0x3a1e2b),6); wr(s,(sb(s,3)+((UINT32_C(0x34e2))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x3a1e31): { /* mov ax, word ptr [0xd016] */ tick(s,UINT32_C(0x3a1e31),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd016))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1e34): { /* mov dx, word ptr [0xd018] */ tick(s,UINT32_C(0x3a1e34),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd018))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1e38): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3a1e38),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1e3b): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x3a1e3b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1e3e): { /* push cs */ tick(s,UINT32_C(0x3a1e3e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a1e3f): { /* call 0x3a0012 */ tick(s,UINT32_C(0x3a1e3f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0012))&65535u));push(s,UINT32_C(0x1e42),16);s->ip=target;return; }
case UINT32_C(0x3a1e42): { /* mov word ptr [0x2652], ax */ tick(s,UINT32_C(0x3a1e42),3); wr(s,(sb(s,3)+((UINT32_C(0x2652))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1e45): { /* mov word ptr [0x2654], dx */ tick(s,UINT32_C(0x3a1e45),4); wr(s,(sb(s,3)+((UINT32_C(0x2654))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1e49): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x3a1e49),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1e4e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1e4e): { /* mov es, dx */ tick(s,UINT32_C(0x3a1e4e),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a1e50): { /* mov bx, ax */ tick(s,UINT32_C(0x3a1e50),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1e52): { /* cmp word ptr es:[bx + 0x30], -1 */ tick(s,UINT32_C(0x3a1e52),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x30) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a1e57): { /* jne 0x3a1e60 */ tick(s,UINT32_C(0x3a1e57),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1e60))&65535u));return;} }
case UINT32_C(0x3a1e59): { /* cmp word ptr es:[bx + 0x32], -1 */ tick(s,UINT32_C(0x3a1e59),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x32) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a1e5e): { /* je 0x3a1e64 */ tick(s,UINT32_C(0x3a1e5e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1e64))&65535u));return;} }
case UINT32_C(0x3a1e60): { /* mov al, 1 */ tick(s,UINT32_C(0x3a1e60),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1e62): { /* jmp 0x3a1e66 */ if(rd(s,UINT32_C(0x3a1e62),16)==0x9090){record_tick(s,UINT32_C(0x3a1e62));record_tick(s,UINT32_C(0x3a1e63));s->ip=UINT32_C(0x3a1e64);return;}tick(s,UINT32_C(0x3a1e62),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a1e66))&65535u));return; }
case UINT32_C(0x3a1e64): { /* sub al, al */ tick(s,UINT32_C(0x3a1e64),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1e66): { /* mov byte ptr [bp - 8], al */ tick(s,UINT32_C(0x3a1e66),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a1e69): { /* mov byte ptr [0x265d], 1 */ tick(s,UINT32_C(0x3a1e69),5); wr(s,(sb(s,3)+((UINT32_C(0x265d))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3a1e6e): { /* cmp byte ptr [0x265c], 0 */ tick(s,UINT32_C(0x3a1e6e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a1e73): { /* je 0x3a1e97 */ tick(s,UINT32_C(0x3a1e73),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1e97))&65535u));return;} }
case UINT32_C(0x3a1e75): { /* mov ax, word ptr [0x2652] */ tick(s,UINT32_C(0x3a1e75),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2652))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1e78): { /* mov dx, word ptr [0x2654] */ tick(s,UINT32_C(0x3a1e78),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2654))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1e7c): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x3a1e7c),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1e81),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1e81): { /* mov es, dx */ tick(s,UINT32_C(0x3a1e81),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a1e83): { /* mov bx, ax */ tick(s,UINT32_C(0x3a1e83),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1e85): { /* test byte ptr es:[bx + 0x3f], 0x10 */ tick(s,UINT32_C(0x3a1e85),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3f) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x3a1e8a): { /* jne 0x3a1e97 */ tick(s,UINT32_C(0x3a1e8a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1e97))&65535u));return;} }
case UINT32_C(0x3a1e8c): { /* cmp byte ptr [bp - 8], 0 */ tick(s,UINT32_C(0x3a1e8c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a1e90): { /* jne 0x3a1e97 */ tick(s,UINT32_C(0x3a1e90),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1e97))&65535u));return;} }
case UINT32_C(0x3a1e92): { /* mov byte ptr [0x265d], 0 */ tick(s,UINT32_C(0x3a1e92),5); wr(s,(sb(s,3)+((UINT32_C(0x265d))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3a1e97): { /* cmp byte ptr [bp - 8], 0 */ tick(s,UINT32_C(0x3a1e97),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a1e9b): { /* je 0x3a1eb6 */ tick(s,UINT32_C(0x3a1e9b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1eb6))&65535u));return;} }
case UINT32_C(0x3a1e9d): { /* mov ax, word ptr [0x2586] */ tick(s,UINT32_C(0x3a1e9d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2586))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1ea0): { /* cdq  */ tick(s,UINT32_C(0x3a1ea0),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1ea1): { /* mov bl, byte ptr [0x265d] */ tick(s,UINT32_C(0x3a1ea1),4); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x265d))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1ea5): { /* lcall 0x150, 0xb04 */ tick(s,UINT32_C(0x3a1ea5),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0xb04);push(s,s->seg[CS],16);push(s,UINT32_C(0x1eaa),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1eaa): { /* mov ax, word ptr [0x2586] */ tick(s,UINT32_C(0x3a1eaa),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2586))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1ead): { /* cdq  */ tick(s,UINT32_C(0x3a1ead),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1eae): { /* lcall 0x1d8, 0x14dc */ tick(s,UINT32_C(0x3a1eae),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x14dc);push(s,s->seg[CS],16);push(s,UINT32_C(0x1eb3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1eb3): { /* jmp 0x3a1ed2 */ if(rd(s,UINT32_C(0x3a1eb3),16)==0x9090){record_tick(s,UINT32_C(0x3a1eb3));record_tick(s,UINT32_C(0x3a1eb4));s->ip=UINT32_C(0x3a1eb5);return;}tick(s,UINT32_C(0x3a1eb3),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a1ed2))&65535u));return; }
case UINT32_C(0x3a1eb5): { /* nop  */ tick(s,UINT32_C(0x3a1eb5),1);  }
case UINT32_C(0x3a1eb6): { /* mov ax, word ptr [0x2652] */ tick(s,UINT32_C(0x3a1eb6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2652))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1eb9): { /* mov dx, word ptr [0x2654] */ tick(s,UINT32_C(0x3a1eb9),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2654))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1ebd): { /* mov bl, byte ptr [0x265d] */ tick(s,UINT32_C(0x3a1ebd),4); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x265d))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1ec1): { /* lcall 0x150, 0xb04 */ tick(s,UINT32_C(0x3a1ec1),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0xb04);push(s,s->seg[CS],16);push(s,UINT32_C(0x1ec6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1ec6): { /* mov ax, word ptr [0x2652] */ tick(s,UINT32_C(0x3a1ec6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2652))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1ec9): { /* mov dx, word ptr [0x2654] */ tick(s,UINT32_C(0x3a1ec9),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2654))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1ecd): { /* lcall 0x1d8, 0x14dc */ tick(s,UINT32_C(0x3a1ecd),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x14dc);push(s,s->seg[CS],16);push(s,UINT32_C(0x1ed2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1ed2): { /* mov ax, word ptr [0x2652] */ tick(s,UINT32_C(0x3a1ed2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2652))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1ed5): { /* mov dx, word ptr [0x2654] */ tick(s,UINT32_C(0x3a1ed5),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2654))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1ed9): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x3a1ed9),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1ede),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1ede): { /* mov es, dx */ tick(s,UINT32_C(0x3a1ede),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a1ee0): { /* mov bx, ax */ tick(s,UINT32_C(0x3a1ee0),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1ee2): { /* mov ax, word ptr es:[bx + 0x3c] */ tick(s,UINT32_C(0x3a1ee2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1ee6): { /* lcall 0x160, 0xda4 */ tick(s,UINT32_C(0x3a1ee6),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xda4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1eeb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1eeb): { /* or al, al */ tick(s,UINT32_C(0x3a1eeb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1eed): { /* je 0x3a1f54 */ tick(s,UINT32_C(0x3a1eed),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1f54))&65535u));return;} }
case UINT32_C(0x3a1eef): { /* mov ax, word ptr [0x2652] */ tick(s,UINT32_C(0x3a1eef),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2652))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1ef2): { /* mov dx, word ptr [0x2654] */ tick(s,UINT32_C(0x3a1ef2),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2654))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1ef6): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x3a1ef6),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1efb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1efb): { /* mov es, dx */ tick(s,UINT32_C(0x3a1efb),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a1efd): { /* mov bx, ax */ tick(s,UINT32_C(0x3a1efd),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1eff): { /* mov al, byte ptr es:[bx + 0x3f] */ tick(s,UINT32_C(0x3a1eff),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3f) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1f03): { /* and al, 4 */ tick(s,UINT32_C(0x3a1f03),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1f05): { /* cmp al, 4 */ tick(s,UINT32_C(0x3a1f05),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a1f07): { /* jne 0x3a1f3f */ tick(s,UINT32_C(0x3a1f07),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1f3f))&65535u));return;} }
case UINT32_C(0x3a1f09): { /* mov ax, word ptr [0x2652] */ tick(s,UINT32_C(0x3a1f09),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2652))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1f0c): { /* mov dx, word ptr [0x2654] */ tick(s,UINT32_C(0x3a1f0c),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2654))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1f10): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x3a1f10),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1f15),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1f15): { /* mov es, dx */ tick(s,UINT32_C(0x3a1f15),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a1f17): { /* mov bx, ax */ tick(s,UINT32_C(0x3a1f17),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1f19): { /* test byte ptr es:[bx + 0x3f], 8 */ tick(s,UINT32_C(0x3a1f19),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3f) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x3a1f1e): { /* jne 0x3a1f3f */ tick(s,UINT32_C(0x3a1f1e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1f3f))&65535u));return;} }
case UINT32_C(0x3a1f20): { /* mov ax, word ptr [0x2652] */ tick(s,UINT32_C(0x3a1f20),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2652))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1f23): { /* mov dx, word ptr [0x2654] */ tick(s,UINT32_C(0x3a1f23),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2654))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1f27): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x3a1f27),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1f2c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1f2c): { /* mov es, dx */ tick(s,UINT32_C(0x3a1f2c),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a1f2e): { /* mov bx, ax */ tick(s,UINT32_C(0x3a1f2e),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1f30): { /* or byte ptr es:[bx + 0x3f], 8 */ tick(s,UINT32_C(0x3a1f30),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3f) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x3f) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3a1f35): { /* mov ax, 0x1d */ tick(s,UINT32_C(0x3a1f35),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1d)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1f38): { /* sub bx, bx */ tick(s,UINT32_C(0x3a1f38),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1f3a): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a1f3a),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x1f3f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1f3f): { /* mov ax, word ptr [0x2652] */ tick(s,UINT32_C(0x3a1f3f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2652))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1f42): { /* mov dx, word ptr [0x2654] */ tick(s,UINT32_C(0x3a1f42),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2654))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1f46): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x3a1f46),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1f4b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1f4b): { /* mov es, dx */ tick(s,UINT32_C(0x3a1f4b),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a1f4d): { /* mov bx, ax */ tick(s,UINT32_C(0x3a1f4d),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1f4f): { /* or byte ptr es:[bx + 0x3f], 4 */ tick(s,UINT32_C(0x3a1f4f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3f) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x3f) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3a1f54): { /* jmp 0x3a229a */ tick(s,UINT32_C(0x3a1f54),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a229a))&65535u));return; }
case UINT32_C(0x3a1f57): { /* nop  */ tick(s,UINT32_C(0x3a1f57),1);  }
case UINT32_C(0x3a1f58): { /* mov byte ptr [0xc82e], 1 */ tick(s,UINT32_C(0x3a1f58),5); wr(s,(sb(s,3)+((UINT32_C(0xffffc82e))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3a1f5d): { /* cmp byte ptr [0x265d], 0 */ tick(s,UINT32_C(0x3a1f5d),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265d))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a1f62): { /* je 0x3a1f7f */ tick(s,UINT32_C(0x3a1f62),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1f7f))&65535u));return;} }
case UINT32_C(0x3a1f64): { /* push word ptr [0xd028] */ tick(s,UINT32_C(0x3a1f64),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffd028))&65535u)),16),16); }
case UINT32_C(0x3a1f68): { /* push word ptr [0xd026] */ tick(s,UINT32_C(0x3a1f68),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffd026))&65535u)),16),16); }
case UINT32_C(0x3a1f6c): { /* mov ax, word ptr [bp - 0x1c] */ tick(s,UINT32_C(0x3a1f6c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1f6f): { /* cdq  */ tick(s,UINT32_C(0x3a1f6f),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1f70): { /* push dx */ tick(s,UINT32_C(0x3a1f70),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1f71): { /* push ax */ tick(s,UINT32_C(0x3a1f71),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1f72): { /* push 0xd016 */ tick(s,UINT32_C(0x3a1f72),3); push(s,UINT32_C(0xd016),16); }
case UINT32_C(0x3a1f75): { /* lcall 0x218, 0x1bce */ tick(s,UINT32_C(0x3a1f75),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1bce);push(s,s->seg[CS],16);push(s,UINT32_C(0x1f7a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1f7a): { /* lcall 0x1d8, 0x1684 */ tick(s,UINT32_C(0x3a1f7a),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1684);push(s,s->seg[CS],16);push(s,UINT32_C(0x1f7f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1f7f): { /* jmp 0x3a229a */ tick(s,UINT32_C(0x3a1f7f),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a229a))&65535u));return; }
case UINT32_C(0x3a1f82): { /* mov byte ptr [0xc82e], 1 */ tick(s,UINT32_C(0x3a1f82),5); wr(s,(sb(s,3)+((UINT32_C(0xffffc82e))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3a1f87): { /* lea bx, [bp - 0x10] */ tick(s,UINT32_C(0x3a1f87),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1f8a): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x3a1f8a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1f8d): { /* lcall 0x100, 0x440 */ tick(s,UINT32_C(0x3a1f8d),5); uint32_t selector=UINT32_C(0x100),offset=UINT32_C(0x440);push(s,s->seg[CS],16);push(s,UINT32_C(0x1f92),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1f92): { /* mov ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a1f92),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1f95): { /* mov dx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3a1f95),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1f98): { /* mov word ptr [bp - 0x20], ax */ tick(s,UINT32_C(0x3a1f98),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1f9b): { /* mov word ptr [bp - 0x1e], dx */ tick(s,UINT32_C(0x3a1f9b),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a1f9e): { /* cmp byte ptr [0x265d], 0 */ tick(s,UINT32_C(0x3a1f9e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265d))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a1fa3): { /* je 0x3a1fd0 */ tick(s,UINT32_C(0x3a1fa3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1fd0))&65535u));return;} }
case UINT32_C(0x3a1fa5): { /* lcall 0x1d8, 0x182e */ tick(s,UINT32_C(0x3a1fa5),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x182e);push(s,s->seg[CS],16);push(s,UINT32_C(0x1faa),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1faa): { /* mov ax, word ptr [0x34dc] */ tick(s,UINT32_C(0x3a1faa),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x34dc))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1fad): { /* mov dx, word ptr [0x34de] */ tick(s,UINT32_C(0x3a1fad),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x34de))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1fb1): { /* cmp word ptr [0x34e0], ax */ tick(s,UINT32_C(0x3a1fb1),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x34e0))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a1fb5): { /* jne 0x3a1fd0 */ tick(s,UINT32_C(0x3a1fb5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1fd0))&65535u));return;} }
case UINT32_C(0x3a1fb7): { /* cmp word ptr [0x34e2], dx */ tick(s,UINT32_C(0x3a1fb7),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x34e2))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a1fbb): { /* jne 0x3a1fd0 */ tick(s,UINT32_C(0x3a1fbb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1fd0))&65535u));return;} }
case UINT32_C(0x3a1fbd): { /* cmp byte ptr [0x265e], 0 */ tick(s,UINT32_C(0x3a1fbd),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a1fc2): { /* jne 0x3a1fcb */ tick(s,UINT32_C(0x3a1fc2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1fcb))&65535u));return;} }
case UINT32_C(0x3a1fc4): { /* cmp byte ptr [0x265f], 0 */ tick(s,UINT32_C(0x3a1fc4),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265f))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a1fc9): { /* je 0x3a1fd0 */ tick(s,UINT32_C(0x3a1fc9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1fd0))&65535u));return;} }
case UINT32_C(0x3a1fcb): { /* lcall 0x1d8, 0x2516 */ tick(s,UINT32_C(0x3a1fcb),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x2516);push(s,s->seg[CS],16);push(s,UINT32_C(0x1fd0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a1fd0): { /* jmp 0x3a229a */ tick(s,UINT32_C(0x3a1fd0),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a229a))&65535u));return; }
case UINT32_C(0x3a1fd3): { /* nop  */ tick(s,UINT32_C(0x3a1fd3),1);  }
case UINT32_C(0x3a1fd4): { /* mov byte ptr [0xc82e], 1 */ tick(s,UINT32_C(0x3a1fd4),5); wr(s,(sb(s,3)+((UINT32_C(0xffffc82e))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3a1fd9): { /* jmp 0x3a229a */ tick(s,UINT32_C(0x3a1fd9),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a229a))&65535u));return; }
case UINT32_C(0x3a1fdc): { /* mov byte ptr [0xc82e], 1 */ tick(s,UINT32_C(0x3a1fdc),5); wr(s,(sb(s,3)+((UINT32_C(0xffffc82e))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3a1fe1): { /* cmp byte ptr [0x265e], 0 */ tick(s,UINT32_C(0x3a1fe1),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a1fe6): { /* jne 0x3a1fef */ tick(s,UINT32_C(0x3a1fe6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a1fef))&65535u));return;} }
case UINT32_C(0x3a1fe8): { /* cmp byte ptr [0x265f], 0 */ tick(s,UINT32_C(0x3a1fe8),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265f))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a1fed): { /* je 0x3a2015 */ tick(s,UINT32_C(0x3a1fed),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2015))&65535u));return;} }
case UINT32_C(0x3a1fef): { /* mov ax, word ptr [0x34dc] */ tick(s,UINT32_C(0x3a1fef),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x34dc))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1ff2): { /* mov dx, word ptr [0x34de] */ tick(s,UINT32_C(0x3a1ff2),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x34de))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a1ff6): { /* cmp word ptr [0x34e0], ax */ tick(s,UINT32_C(0x3a1ff6),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x34e0))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a1ffa): { /* jne 0x3a2002 */ tick(s,UINT32_C(0x3a1ffa),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2002))&65535u));return;} }
case UINT32_C(0x3a1ffc): { /* cmp word ptr [0x34e2], dx */ tick(s,UINT32_C(0x3a1ffc),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x34e2))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x3a2000);return;
default: fail(s,"untranslated instruction address"); }}
