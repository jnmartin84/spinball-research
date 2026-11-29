static void page_2f1(CPU *s) { switch(s->ip) {
case UINT32_C(0x2f1000): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f1000),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1005),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1005): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1005),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1008): { /* push 0x7e */ tick(s,UINT32_C(0x2f1008),2); push(s,UINT32_C(0x7e),16); }
case UINT32_C(0x2f100a): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f100a),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x100f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f100f): { /* add sp, 2 */ tick(s,UINT32_C(0x2f100f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1012): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f1012),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1015): { /* pop ds */ tick(s,UINT32_C(0x2f1015),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f1016): { /* leave  */ tick(s,UINT32_C(0x2f1016),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1017): { /* retf  */ tick(s,UINT32_C(0x2f1017),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f1018): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f1018),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f101c): { /* push word ptr es:[0x2d52] */ tick(s,UINT32_C(0x2f101c),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16),16); }
case UINT32_C(0x2f1021): { /* push word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f1021),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),16); }
case UINT32_C(0x2f1026): { /* push word ptr [bp - 0x8e] */ tick(s,UINT32_C(0x2f1026),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2f102a): { /* push word ptr [bp - 0x90] */ tick(s,UINT32_C(0x2f102a),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2f102e): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2f102e),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x1033),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1033): { /* add sp, 8 */ tick(s,UINT32_C(0x2f1033),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1036): { /* lea ax, [bp - 0x80] */ tick(s,UINT32_C(0x2f1036),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1039): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f1039),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f103d): { /* mov word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x2f103d),4); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1041): { /* mov word ptr es:[0x2d52], ss */ tick(s,UINT32_C(0x2f1041),5); wr(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),s->seg[2],16); }
case UINT32_C(0x2f1046): { /* lea ax, [bp - 0x84] */ tick(s,UINT32_C(0x2f1046),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f104a): { /* push ss */ tick(s,UINT32_C(0x2f104a),1); push(s,s->seg[2],16); }
case UINT32_C(0x2f104b): { /* push ax */ tick(s,UINT32_C(0x2f104b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f104c): { /* lea ax, [bp - 0x88] */ tick(s,UINT32_C(0x2f104c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1050): { /* push ss */ tick(s,UINT32_C(0x2f1050),1); push(s,s->seg[2],16); }
case UINT32_C(0x2f1051): { /* push ax */ tick(s,UINT32_C(0x2f1051),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1052): { /* push 0 */ tick(s,UINT32_C(0x2f1052),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f1054): { /* push cs */ tick(s,UINT32_C(0x2f1054),1); push(s,s->seg[1],16); }
case UINT32_C(0x2f1055): { /* call 0x2f0bfe */ tick(s,UINT32_C(0x2f1055),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2f0bfe))&65535u));push(s,UINT32_C(0x1058),16);s->ip=target;return; }
case UINT32_C(0x2f1058): { /* add sp, 0xa */ tick(s,UINT32_C(0x2f1058),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f105b): { /* push 0x4a */ tick(s,UINT32_C(0x2f105b),2); push(s,UINT32_C(0x4a),16); }
case UINT32_C(0x2f105d): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f105d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1062),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1062): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1062),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1065): { /* lcall 0x230, 0x260 */ tick(s,UINT32_C(0x2f1065),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x260);push(s,s->seg[CS],16);push(s,UINT32_C(0x106a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f106a): { /* inc word ptr [bp - 0x90] */ tick(s,UINT32_C(0x2f106a),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2f106e): { /* mov ax, word ptr [bp - 0x90] */ tick(s,UINT32_C(0x2f106e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1072): { /* mov dx, word ptr [bp - 0x8e] */ tick(s,UINT32_C(0x2f1072),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1076): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f1076),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f107a): { /* mov word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x2f107a),4); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f107e): { /* mov word ptr es:[0x2d52], dx */ tick(s,UINT32_C(0x2f107e),5); wr(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1083): { /* cmp byte ptr [bp + 6], 0x60 */ tick(s,UINT32_C(0x2f1083),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x60),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1087): { /* jne 0x2f10da */ tick(s,UINT32_C(0x2f1087),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f10da))&65535u));return;} }
case UINT32_C(0x2f1089): { /* lea ax, [bp - 0x80] */ tick(s,UINT32_C(0x2f1089),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f108c): { /* mov word ptr [bp - 0x94], ax */ tick(s,UINT32_C(0x2f108c),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff6c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1090): { /* mov word ptr [bp - 0x92], ss */ tick(s,UINT32_C(0x2f1090),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[2],16); }
case UINT32_C(0x2f1094): { /* push 0 */ tick(s,UINT32_C(0x2f1094),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f1096): { /* push 0 */ tick(s,UINT32_C(0x2f1096),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f1098): { /* push 0 */ tick(s,UINT32_C(0x2f1098),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f109a): { /* lea ax, [bp - 0x9c] */ tick(s,UINT32_C(0x2f109a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f109e): { /* push ss */ tick(s,UINT32_C(0x2f109e),1); push(s,s->seg[2],16); }
case UINT32_C(0x2f109f): { /* push ax */ tick(s,UINT32_C(0x2f109f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f10a0): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x2f10a0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f10a4): { /* push ss */ tick(s,UINT32_C(0x2f10a4),1); push(s,s->seg[2],16); }
case UINT32_C(0x2f10a5): { /* push ax */ tick(s,UINT32_C(0x2f10a5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f10a6): { /* lcall 0x108, 0x754 */ tick(s,UINT32_C(0x2f10a6),5); uint32_t selector=UINT32_C(0x108),offset=UINT32_C(0x754);push(s,s->seg[CS],16);push(s,UINT32_C(0x10ab),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f10ab): { /* add sp, 0xe */ tick(s,UINT32_C(0x2f10ab),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f10ae): { /* mov ax, word ptr [bp - 0x98] */ tick(s,UINT32_C(0x2f10ae),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f10b2): { /* cmp word ptr [bp - 0x9c], ax */ tick(s,UINT32_C(0x2f10b2),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f10b6): { /* jbe 0x2f10d0 */ tick(s,UINT32_C(0x2f10b6),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2f10d0))&65535u));return;} }
case UINT32_C(0x2f10b8): { /* les bx, ptr [bp - 0x98] */ tick(s,UINT32_C(0x2f10b8),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f10bc): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2f10bc),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f10bf): { /* les bx, ptr [bp - 0x94] */ tick(s,UINT32_C(0x2f10bf),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff6c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f10c3): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x2f10c3),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f10c6): { /* inc word ptr [bp - 0x98] */ tick(s,UINT32_C(0x2f10c6),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2f10ca): { /* inc word ptr [bp - 0x94] */ tick(s,UINT32_C(0x2f10ca),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff6c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff6c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2f10ce): { /* jmp 0x2f10ae */ if(rd(s,UINT32_C(0x2f10ce),16)==0x9090){record_tick(s,UINT32_C(0x2f10ce));record_tick(s,UINT32_C(0x2f10cf));s->ip=UINT32_C(0x2f10d0);return;}tick(s,UINT32_C(0x2f10ce),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f10ae))&65535u));return; }
case UINT32_C(0x2f10d0): { /* les bx, ptr [bp - 0x94] */ tick(s,UINT32_C(0x2f10d0),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff6c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f10d4): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2f10d4),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2f10d8): { /* jmp 0x2f10ed */ if(rd(s,UINT32_C(0x2f10d8),16)==0x9090){record_tick(s,UINT32_C(0x2f10d8));record_tick(s,UINT32_C(0x2f10d9));s->ip=UINT32_C(0x2f10da);return;}tick(s,UINT32_C(0x2f10d8),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f10ed))&65535u));return; }
case UINT32_C(0x2f10da): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f10da),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f10de): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f10de),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f10e3): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2f10e3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f10e6): { /* mov byte ptr [bp - 0x80], al */ tick(s,UINT32_C(0x2f10e6),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f10e9): { /* mov byte ptr [bp - 0x7f], 0 */ tick(s,UINT32_C(0x2f10e9),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff81) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2f10ed): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f10ed),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f10f1): { /* push word ptr es:[0x2d52] */ tick(s,UINT32_C(0x2f10f1),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16),16); }
case UINT32_C(0x2f10f6): { /* push word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f10f6),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),16); }
case UINT32_C(0x2f10fb): { /* push word ptr [bp - 0x8e] */ tick(s,UINT32_C(0x2f10fb),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2f10ff): { /* push word ptr [bp - 0x90] */ tick(s,UINT32_C(0x2f10ff),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2f1103): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2f1103),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x1108),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1108): { /* add sp, 8 */ tick(s,UINT32_C(0x2f1108),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f110b): { /* lea ax, [bp - 0x80] */ tick(s,UINT32_C(0x2f110b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f110e): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f110e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f1112): { /* mov word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x2f1112),4); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1116): { /* mov word ptr es:[0x2d52], ss */ tick(s,UINT32_C(0x2f1116),5); wr(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),s->seg[2],16); }
case UINT32_C(0x2f111b): { /* mov ax, word ptr [bp - 0x88] */ tick(s,UINT32_C(0x2f111b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f111f): { /* mov dx, word ptr [bp - 0x86] */ tick(s,UINT32_C(0x2f111f),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1123): { /* mov es, word ptr [0x6d56] */ tick(s,UINT32_C(0x2f1123),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d56))&65535u)),16)); }
case UINT32_C(0x2f1127): { /* mov word ptr es:[0xd3c], ax */ tick(s,UINT32_C(0x2f1127),4); wr(s,(sb(s,0)+((UINT32_C(0xd3c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f112b): { /* mov word ptr es:[0xd3e], dx */ tick(s,UINT32_C(0x2f112b),5); wr(s,(sb(s,0)+((UINT32_C(0xd3e))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1130): { /* push 0 */ tick(s,UINT32_C(0x2f1130),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f1132): { /* push 0 */ tick(s,UINT32_C(0x2f1132),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f1134): { /* push 0 */ tick(s,UINT32_C(0x2f1134),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f1136): { /* lcall 0x108, 0x34c */ tick(s,UINT32_C(0x2f1136),5); uint32_t selector=UINT32_C(0x108),offset=UINT32_C(0x34c);push(s,s->seg[CS],16);push(s,UINT32_C(0x113b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f113b): { /* add sp, 6 */ tick(s,UINT32_C(0x2f113b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f113e): { /* les bx, ptr [bp - 0x90] */ tick(s,UINT32_C(0x2f113e),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f1142): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2f1142),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1146): { /* je 0x2f115f */ tick(s,UINT32_C(0x2f1146),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f115f))&65535u));return;} }
case UINT32_C(0x2f1148): { /* inc word ptr [bp - 0x90] */ tick(s,UINT32_C(0x2f1148),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2f114c): { /* mov ax, word ptr [bp - 0x90] */ tick(s,UINT32_C(0x2f114c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1150): { /* mov dx, es */ tick(s,UINT32_C(0x2f1150),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1152): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f1152),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f1156): { /* mov word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x2f1156),4); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f115a): { /* mov word ptr es:[0x2d52], dx */ tick(s,UINT32_C(0x2f115a),5); wr(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f115f): { /* mov es, word ptr [0x6d5a] */ tick(s,UINT32_C(0x2f115f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d5a))&65535u)),16)); }
case UINT32_C(0x2f1163): { /* cmp word ptr es:[0x3486], 4 */ tick(s,UINT32_C(0x2f1163),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3486))&65535u)),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f1169): { /* jae 0x2f1177 */ tick(s,UINT32_C(0x2f1169),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1177))&65535u));return;} }
case UINT32_C(0x2f116b): { /* mov es, word ptr [0x6d5c] */ tick(s,UINT32_C(0x2f116b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d5c))&65535u)),16)); }
case UINT32_C(0x2f116f): { /* les bx, ptr es:[0x33d0] */ tick(s,UINT32_C(0x2f116f),5); uint32_t a=(sb(s,0)+((UINT32_C(0x33d0))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f1174): { /* dec word ptr es:[bx] */ tick(s,UINT32_C(0x2f1174),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2f1177): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f1177),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f117b): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f117b),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f1180): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x2f1180),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1184): { /* je 0x2f11a7 */ tick(s,UINT32_C(0x2f1184),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f11a7))&65535u));return;} }
case UINT32_C(0x2f1186): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2f1186),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f118a): { /* je 0x2f11a7 */ tick(s,UINT32_C(0x2f118a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f11a7))&65535u));return;} }
case UINT32_C(0x2f118c): { /* cmp byte ptr es:[bx], 0x21 */ tick(s,UINT32_C(0x2f118c),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1190): { /* je 0x2f11a7 */ tick(s,UINT32_C(0x2f1190),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f11a7))&65535u));return;} }
case UINT32_C(0x2f1192): { /* cmp byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x2f1192),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1196): { /* je 0x2f11a7 */ tick(s,UINT32_C(0x2f1196),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f11a7))&65535u));return;} }
case UINT32_C(0x2f1198): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x2f1198),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f119c): { /* je 0x2f11a7 */ tick(s,UINT32_C(0x2f119c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f11a7))&65535u));return;} }
case UINT32_C(0x2f119e): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x2f119e),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f11a2): { /* je 0x2f11a7 */ tick(s,UINT32_C(0x2f11a2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f11a7))&65535u));return;} }
case UINT32_C(0x2f11a4): { /* jmp 0x2f1083 */ tick(s,UINT32_C(0x2f11a4),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f1083))&65535u));return; }
case UINT32_C(0x2f11a7): { /* mov es, word ptr [0x6d54] */ tick(s,UINT32_C(0x2f11a7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d54))&65535u)),16)); }
case UINT32_C(0x2f11ab): { /* mov byte ptr es:[0x3433], 0 */ tick(s,UINT32_C(0x2f11ab),6); wr(s,(sb(s,0)+((UINT32_C(0x3433))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2f11b1): { /* push 0x4b */ tick(s,UINT32_C(0x2f11b1),2); push(s,UINT32_C(0x4b),16); }
case UINT32_C(0x2f11b3): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f11b3),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x11b8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f11b8): { /* add sp, 2 */ tick(s,UINT32_C(0x2f11b8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f11bb): { /* lcall 0x230, 0x2a0 */ tick(s,UINT32_C(0x2f11bb),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x11c0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f11c0): { /* push word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x2f11c0),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2f11c4): { /* push word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x2f11c4),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2f11c8): { /* lcall 0x290, 0x12f4 */ tick(s,UINT32_C(0x2f11c8),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12f4);push(s,s->seg[CS],16);push(s,UINT32_C(0x11cd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f11cd): { /* add sp, 4 */ tick(s,UINT32_C(0x2f11cd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f11d0): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f11d0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f11d3): { /* pop ds */ tick(s,UINT32_C(0x2f11d3),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f11d4): { /* leave  */ tick(s,UINT32_C(0x2f11d4),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f11d5): { /* retf  */ tick(s,UINT32_C(0x2f11d5),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f11d6): { /* pop ds */ tick(s,UINT32_C(0x2f11d6),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f11d7): { /* leave  */ tick(s,UINT32_C(0x2f11d7),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f11d8): { /* retf  */ tick(s,UINT32_C(0x2f11d8),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f11d9): { /* nop  */ tick(s,UINT32_C(0x2f11d9),1);  }
case UINT32_C(0x2f11da): { /* enter 6, 0 */ tick(s,UINT32_C(0x2f11da),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-6); }
case UINT32_C(0x2f11de): { /* push ds */ tick(s,UINT32_C(0x2f11de),1); push(s,s->seg[3],16); }
case UINT32_C(0x2f11df): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2f11df),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f11e2): { /* mov ds, ax */ tick(s,UINT32_C(0x2f11e2),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2f11e4): { /* mov es, word ptr [0x6d3c] */ tick(s,UINT32_C(0x2f11e4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3c))&65535u)),16)); }
case UINT32_C(0x2f11e8): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x2f11e8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f11ee): { /* je 0x2f11fa */ tick(s,UINT32_C(0x2f11ee),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f11fa))&65535u));return;} }
case UINT32_C(0x2f11f0): { /* push 0x36 */ tick(s,UINT32_C(0x2f11f0),2); push(s,UINT32_C(0x36),16); }
case UINT32_C(0x2f11f2): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2f11f2),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x11f7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f11f7): { /* add sp, 2 */ tick(s,UINT32_C(0x2f11f7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f11fa): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f11fa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f11fe): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f11fe),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f1203): { /* cmp byte ptr es:[bx], 0x27 */ tick(s,UINT32_C(0x2f1203),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x27),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1207): { /* jne 0x2f120c */ tick(s,UINT32_C(0x2f1207),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f120c))&65535u));return;} }
case UINT32_C(0x2f1209): { /* jmp 0x2f129a */ tick(s,UINT32_C(0x2f1209),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f129a))&65535u));return; }
case UINT32_C(0x2f120c): { /* cmp byte ptr es:[bx], 0x5e */ tick(s,UINT32_C(0x2f120c),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5e),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1210): { /* jne 0x2f1215 */ tick(s,UINT32_C(0x2f1210),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1215))&65535u));return;} }
case UINT32_C(0x2f1212): { /* jmp 0x2f129a */ tick(s,UINT32_C(0x2f1212),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f129a))&65535u));return; }
case UINT32_C(0x2f1215): { /* push 0xd */ tick(s,UINT32_C(0x2f1215),2); push(s,UINT32_C(0xd),16); }
case UINT32_C(0x2f1217): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f1217),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x121c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f121c): { /* add sp, 2 */ tick(s,UINT32_C(0x2f121c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f121f): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f121f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f1223): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2f1223),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1229): { /* jne 0x2f122d */ tick(s,UINT32_C(0x2f1229),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f122d))&65535u));return;} }
case UINT32_C(0x2f122b): { /* je 0x2f124c */ tick(s,UINT32_C(0x2f122b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f124c))&65535u));return;} }
case UINT32_C(0x2f122d): { /* mov es, word ptr [0x6d4a] */ tick(s,UINT32_C(0x2f122d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4a))&65535u)),16)); }
case UINT32_C(0x2f1231): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x2f1231),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f1237): { /* je 0x2f1245 */ tick(s,UINT32_C(0x2f1237),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1245))&65535u));return;} }
case UINT32_C(0x2f1239): { /* mov es, word ptr [0x6d4c] */ tick(s,UINT32_C(0x2f1239),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4c))&65535u)),16)); }
case UINT32_C(0x2f123d): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x2f123d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1243): { /* je 0x2f124c */ tick(s,UINT32_C(0x2f1243),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f124c))&65535u));return;} }
case UINT32_C(0x2f1245): { /* mov word ptr [bp - 6], 1 */ tick(s,UINT32_C(0x2f1245),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2f124a): { /* jmp 0x2f1251 */ if(rd(s,UINT32_C(0x2f124a),16)==0x9090){record_tick(s,UINT32_C(0x2f124a));record_tick(s,UINT32_C(0x2f124b));s->ip=UINT32_C(0x2f124c);return;}tick(s,UINT32_C(0x2f124a),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f1251))&65535u));return; }
case UINT32_C(0x2f124c): { /* mov word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x2f124c),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2f1251): { /* mov al, byte ptr [bp - 6] */ tick(s,UINT32_C(0x2f1251),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1254): { /* push ax */ tick(s,UINT32_C(0x2f1254),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1255): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f1255),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x125a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f125a): { /* add sp, 2 */ tick(s,UINT32_C(0x2f125a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f125d): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f125d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f1261): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f1261),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f1266): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x2f1266),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f126a): { /* je 0x2f1296 */ tick(s,UINT32_C(0x2f126a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1296))&65535u));return;} }
case UINT32_C(0x2f126c): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2f126c),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1270): { /* je 0x2f1296 */ tick(s,UINT32_C(0x2f1270),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1296))&65535u));return;} }
case UINT32_C(0x2f1272): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2f1272),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1275): { /* mov es, word ptr [0x6d62] */ tick(s,UINT32_C(0x2f1275),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d62))&65535u)),16)); }
case UINT32_C(0x2f1279): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x2f1279),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f127e): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x2f127e),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f1281): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f1281),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f1285): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f1285),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2f128a): { /* mov es, word ptr [0x6d62] */ tick(s,UINT32_C(0x2f128a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d62))&65535u)),16)); }
case UINT32_C(0x2f128e): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x2f128e),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x2f1293): { /* jmp 0x2f125d */ if(rd(s,UINT32_C(0x2f1293),16)==0x9090){record_tick(s,UINT32_C(0x2f1293));record_tick(s,UINT32_C(0x2f1294));s->ip=UINT32_C(0x2f1295);return;}tick(s,UINT32_C(0x2f1293),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f125d))&65535u));return; }
case UINT32_C(0x2f1295): { /* nop  */ tick(s,UINT32_C(0x2f1295),1);  }
case UINT32_C(0x2f1296): { /* jmp 0x2f137c */ tick(s,UINT32_C(0x2f1296),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f137c))&65535u));return; }
case UINT32_C(0x2f1299): { /* nop  */ tick(s,UINT32_C(0x2f1299),1);  }
case UINT32_C(0x2f129a): { /* push 1 */ tick(s,UINT32_C(0x2f129a),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2f129c): { /* lcall 0x1c8, 0x3a0 */ tick(s,UINT32_C(0x2f129c),5); uint32_t selector=UINT32_C(0x1c8),offset=UINT32_C(0x3a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x12a1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f12a1): { /* add sp, 2 */ tick(s,UINT32_C(0x2f12a1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f12a4): { /* cmp al, 0xd */ tick(s,UINT32_C(0x2f12a4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f12a6): { /* jne 0x2f12da */ tick(s,UINT32_C(0x2f12a6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f12da))&65535u));return;} }
case UINT32_C(0x2f12a8): { /* push 0x40 */ tick(s,UINT32_C(0x2f12a8),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f12aa): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f12aa),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x12af),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f12af): { /* add sp, 2 */ tick(s,UINT32_C(0x2f12af),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f12b2): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f12b2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f12b6): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f12b6),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f12ba): { /* push ax */ tick(s,UINT32_C(0x2f12ba),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f12bb): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f12bb),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x12c0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f12c0): { /* add sp, 2 */ tick(s,UINT32_C(0x2f12c0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f12c3): { /* mov es, word ptr [0x6d40] */ tick(s,UINT32_C(0x2f12c3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d40))&65535u)),16)); }
case UINT32_C(0x2f12c7): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x2f12c7),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x2f12cc): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f12cc),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x12d1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f12d1): { /* add sp, 2 */ tick(s,UINT32_C(0x2f12d1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f12d4): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f12d4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f12d7): { /* pop ds */ tick(s,UINT32_C(0x2f12d7),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f12d8): { /* leave  */ tick(s,UINT32_C(0x2f12d8),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f12d9): { /* retf  */ tick(s,UINT32_C(0x2f12d9),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f12da): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f12da),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f12de): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f12de),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f12e3): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2f12e3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f12e6): { /* cwde  */ tick(s,UINT32_C(0x2f12e6),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f12e7): { /* push ax */ tick(s,UINT32_C(0x2f12e7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f12e8): { /* push ds */ tick(s,UINT32_C(0x2f12e8),1); push(s,s->seg[3],16); }
case UINT32_C(0x2f12e9): { /* push 0x958 */ tick(s,UINT32_C(0x2f12e9),3); push(s,UINT32_C(0x958),16); }
case UINT32_C(0x2f12ec): { /* lcall 0x290, 0x1c6e */ tick(s,UINT32_C(0x2f12ec),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1c6e);push(s,s->seg[CS],16);push(s,UINT32_C(0x12f1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f12f1): { /* add sp, 6 */ tick(s,UINT32_C(0x2f12f1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f12f4): { /* or dx, ax */ tick(s,UINT32_C(0x2f12f4),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f12f6): { /* jne 0x2f1303 */ tick(s,UINT32_C(0x2f12f6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1303))&65535u));return;} }
case UINT32_C(0x2f12f8): { /* push 0x86 */ tick(s,UINT32_C(0x2f12f8),3); push(s,UINT32_C(0x86),16); }
case UINT32_C(0x2f12fb): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2f12fb),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x1300),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1300): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1300),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1303): { /* push 0xd */ tick(s,UINT32_C(0x2f1303),2); push(s,UINT32_C(0xd),16); }
case UINT32_C(0x2f1305): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f1305),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x130a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f130a): { /* add sp, 2 */ tick(s,UINT32_C(0x2f130a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f130d): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f130d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f1311): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2f1311),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1317): { /* jne 0x2f131b */ tick(s,UINT32_C(0x2f1317),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f131b))&65535u));return;} }
case UINT32_C(0x2f1319): { /* je 0x2f133a */ tick(s,UINT32_C(0x2f1319),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f133a))&65535u));return;} }
case UINT32_C(0x2f131b): { /* mov es, word ptr [0x6d4a] */ tick(s,UINT32_C(0x2f131b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4a))&65535u)),16)); }
case UINT32_C(0x2f131f): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x2f131f),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f1325): { /* je 0x2f1333 */ tick(s,UINT32_C(0x2f1325),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1333))&65535u));return;} }
case UINT32_C(0x2f1327): { /* mov es, word ptr [0x6d4c] */ tick(s,UINT32_C(0x2f1327),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4c))&65535u)),16)); }
case UINT32_C(0x2f132b): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x2f132b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1331): { /* je 0x2f133a */ tick(s,UINT32_C(0x2f1331),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f133a))&65535u));return;} }
case UINT32_C(0x2f1333): { /* mov word ptr [bp - 6], 1 */ tick(s,UINT32_C(0x2f1333),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2f1338): { /* jmp 0x2f133f */ if(rd(s,UINT32_C(0x2f1338),16)==0x9090){record_tick(s,UINT32_C(0x2f1338));record_tick(s,UINT32_C(0x2f1339));s->ip=UINT32_C(0x2f133a);return;}tick(s,UINT32_C(0x2f1338),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f133f))&65535u));return; }
case UINT32_C(0x2f133a): { /* mov word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x2f133a),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2f133f): { /* mov al, byte ptr [bp - 6] */ tick(s,UINT32_C(0x2f133f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1342): { /* push ax */ tick(s,UINT32_C(0x2f1342),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1343): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f1343),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1348),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1348): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1348),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f134b): { /* mov word ptr [bp - 4], 0x29b0 */ tick(s,UINT32_C(0x2f134b),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x29b0),16); }
case UINT32_C(0x2f1350): { /* mov word ptr [bp - 2], 0x338 */ tick(s,UINT32_C(0x2f1350),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x338),16); }
case UINT32_C(0x2f1355): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x2f1355),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f1358): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2f1358),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f135c): { /* je 0x2f137c */ tick(s,UINT32_C(0x2f135c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f137c))&65535u));return;} }
case UINT32_C(0x2f135e): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2f135e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1361): { /* mov es, word ptr [0x6d62] */ tick(s,UINT32_C(0x2f1361),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d62))&65535u)),16)); }
case UINT32_C(0x2f1365): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x2f1365),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f136a): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x2f136a),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f136d): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x2f136d),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2f1370): { /* mov es, word ptr [0x6d62] */ tick(s,UINT32_C(0x2f1370),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d62))&65535u)),16)); }
case UINT32_C(0x2f1374): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x2f1374),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x2f1379): { /* jmp 0x2f1355 */ if(rd(s,UINT32_C(0x2f1379),16)==0x9090){record_tick(s,UINT32_C(0x2f1379));record_tick(s,UINT32_C(0x2f137a));s->ip=UINT32_C(0x2f137b);return;}tick(s,UINT32_C(0x2f1379),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f1355))&65535u));return; }
case UINT32_C(0x2f137b): { /* nop  */ tick(s,UINT32_C(0x2f137b),1);  }
case UINT32_C(0x2f137c): { /* mov es, word ptr [0x6d62] */ tick(s,UINT32_C(0x2f137c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d62))&65535u)),16)); }
case UINT32_C(0x2f1380): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x2f1380),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f1385): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2f1385),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2f1389): { /* mov es, word ptr [0x6d62] */ tick(s,UINT32_C(0x2f1389),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d62))&65535u)),16)); }
case UINT32_C(0x2f138d): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x2f138d),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x2f1392): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f1392),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1395): { /* pop ds */ tick(s,UINT32_C(0x2f1395),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f1396): { /* leave  */ tick(s,UINT32_C(0x2f1396),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1397): { /* retf  */ tick(s,UINT32_C(0x2f1397),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f1398): { /* pop ds */ tick(s,UINT32_C(0x2f1398),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f1399): { /* leave  */ tick(s,UINT32_C(0x2f1399),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f139a): { /* retf  */ tick(s,UINT32_C(0x2f139a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f139b): { /* nop  */ tick(s,UINT32_C(0x2f139b),1);  }
case UINT32_C(0x2f139c): { /* enter 0xa, 0 */ tick(s,UINT32_C(0x2f139c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-10); }
case UINT32_C(0x2f13a0): { /* push si */ tick(s,UINT32_C(0x2f13a0),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f13a1): { /* push ds */ tick(s,UINT32_C(0x2f13a1),1); push(s,s->seg[3],16); }
case UINT32_C(0x2f13a2): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2f13a2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f13a5): { /* mov ds, ax */ tick(s,UINT32_C(0x2f13a5),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2f13a7): { /* mov es, word ptr [0x6d64] */ tick(s,UINT32_C(0x2f13a7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d64))&65535u)),16)); }
case UINT32_C(0x2f13ab): { /* mov ax, word ptr es:[0x3458] */ tick(s,UINT32_C(0x2f13ab),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3458))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f13af): { /* or ax, word ptr es:[0x3456] */ tick(s,UINT32_C(0x2f13af),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x3456))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f13b4): { /* je 0x2f13e2 */ tick(s,UINT32_C(0x2f13b4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f13e2))&65535u));return;} }
case UINT32_C(0x2f13b6): { /* push 0x40 */ tick(s,UINT32_C(0x2f13b6),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f13b8): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f13b8),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x13bd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f13bd): { /* add sp, 2 */ tick(s,UINT32_C(0x2f13bd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f13c0): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f13c0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f13c4): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f13c4),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f13c8): { /* push ax */ tick(s,UINT32_C(0x2f13c8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f13c9): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f13c9),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x13ce),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f13ce): { /* add sp, 2 */ tick(s,UINT32_C(0x2f13ce),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f13d1): { /* push 0x27 */ tick(s,UINT32_C(0x2f13d1),2); push(s,UINT32_C(0x27),16); }
case UINT32_C(0x2f13d3): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f13d3),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x13d8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f13d8): { /* add sp, 2 */ tick(s,UINT32_C(0x2f13d8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f13db): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f13db),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f13de): { /* pop ds */ tick(s,UINT32_C(0x2f13de),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f13df): { /* pop si */ tick(s,UINT32_C(0x2f13df),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f13e0): { /* leave  */ tick(s,UINT32_C(0x2f13e0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f13e1): { /* retf  */ tick(s,UINT32_C(0x2f13e1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f13e2): { /* mov es, word ptr [0x6d3c] */ tick(s,UINT32_C(0x2f13e2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3c))&65535u)),16)); }
case UINT32_C(0x2f13e6): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x2f13e6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f13ec): { /* je 0x2f13f8 */ tick(s,UINT32_C(0x2f13ec),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f13f8))&65535u));return;} }
case UINT32_C(0x2f13ee): { /* push 0x36 */ tick(s,UINT32_C(0x2f13ee),2); push(s,UINT32_C(0x36),16); }
case UINT32_C(0x2f13f0): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2f13f0),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x13f5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f13f5): { /* add sp, 2 */ tick(s,UINT32_C(0x2f13f5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f13f8): { /* mov word ptr [bp - 4], 0xa42 */ tick(s,UINT32_C(0x2f13f8),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa42),16); }
case UINT32_C(0x2f13fd): { /* mov word ptr [bp - 2], 0x338 */ tick(s,UINT32_C(0x2f13fd),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x338),16); }
case UINT32_C(0x2f1402): { /* mov si, 1 */ tick(s,UINT32_C(0x2f1402),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1405): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f1405),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f1409): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f1409),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f140e): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x2f140e),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1412): { /* je 0x2f1446 */ tick(s,UINT32_C(0x2f1412),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1446))&65535u));return;} }
case UINT32_C(0x2f1414): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x2f1414),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1418): { /* je 0x2f1446 */ tick(s,UINT32_C(0x2f1418),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1446))&65535u));return;} }
case UINT32_C(0x2f141a): { /* cmp byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x2f141a),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f141e): { /* je 0x2f1446 */ tick(s,UINT32_C(0x2f141e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1446))&65535u));return;} }
case UINT32_C(0x2f1420): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2f1420),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1424): { /* je 0x2f1446 */ tick(s,UINT32_C(0x2f1424),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1446))&65535u));return;} }
case UINT32_C(0x2f1426): { /* mov ax, si */ tick(s,UINT32_C(0x2f1426),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1428): { /* inc si */ tick(s,UINT32_C(0x2f1428),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1429): { /* cmp ax, 0x7f */ tick(s,UINT32_C(0x2f1429),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f142c): { /* jge 0x2f1446 */ tick(s,UINT32_C(0x2f142c),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2f1446))&65535u));return;} }
case UINT32_C(0x2f142e): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2f142e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1431): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x2f1431),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f1434): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x2f1434),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f1437): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f1437),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f143b): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f143b),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2f1440): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x2f1440),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2f1443): { /* jmp 0x2f1405 */ if(rd(s,UINT32_C(0x2f1443),16)==0x9090){record_tick(s,UINT32_C(0x2f1443));record_tick(s,UINT32_C(0x2f1444));s->ip=UINT32_C(0x2f1445);return;}tick(s,UINT32_C(0x2f1443),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f1405))&65535u));return; }
case UINT32_C(0x2f1445): { /* nop  */ tick(s,UINT32_C(0x2f1445),1);  }
case UINT32_C(0x2f1446): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x2f1446),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f1449): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2f1449),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2f144d): { /* push 0x228 */ tick(s,UINT32_C(0x2f144d),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x2f1450): { /* push 0x158e */ tick(s,UINT32_C(0x2f1450),3); push(s,UINT32_C(0x158e),16); }
case UINT32_C(0x2f1453): { /* push 0x338 */ tick(s,UINT32_C(0x2f1453),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f1456): { /* push 0xa42 */ tick(s,UINT32_C(0x2f1456),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x2f1459): { /* lcall 0x210, 0x4a4 */ tick(s,UINT32_C(0x2f1459),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0x4a4);push(s,s->seg[CS],16);push(s,UINT32_C(0x145e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f145e): { /* add sp, 8 */ tick(s,UINT32_C(0x2f145e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1461): { /* mov es, dx */ tick(s,UINT32_C(0x2f1461),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2f1463): { /* mov bx, ax */ tick(s,UINT32_C(0x2f1463),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1465): { /* mov word ptr [bp - 8], bx */ tick(s,UINT32_C(0x2f1465),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1468): { /* mov word ptr [bp - 6], es */ tick(s,UINT32_C(0x2f1468),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x2f146b): { /* mov word ptr es:[bx + 0x16], 0xc */ tick(s,UINT32_C(0x2f146b),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xc),16); }
case UINT32_C(0x2f1471): { /* or byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x2f1471),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2f1476): { /* push 0 */ tick(s,UINT32_C(0x2f1476),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f1478): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f1478),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x147d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f147d): { /* add sp, 2 */ tick(s,UINT32_C(0x2f147d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1480): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f1480),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f1484): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2f1484),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f148a): { /* jne 0x2f148e */ tick(s,UINT32_C(0x2f148a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f148e))&65535u));return;} }
case UINT32_C(0x2f148c): { /* je 0x2f14ae */ tick(s,UINT32_C(0x2f148c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f14ae))&65535u));return;} }
case UINT32_C(0x2f148e): { /* mov es, word ptr [0x6d4a] */ tick(s,UINT32_C(0x2f148e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4a))&65535u)),16)); }
case UINT32_C(0x2f1492): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x2f1492),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f1498): { /* je 0x2f14a6 */ tick(s,UINT32_C(0x2f1498),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f14a6))&65535u));return;} }
case UINT32_C(0x2f149a): { /* mov es, word ptr [0x6d4c] */ tick(s,UINT32_C(0x2f149a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4c))&65535u)),16)); }
case UINT32_C(0x2f149e): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x2f149e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f14a4): { /* je 0x2f14ae */ tick(s,UINT32_C(0x2f14a4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f14ae))&65535u));return;} }
case UINT32_C(0x2f14a6): { /* mov word ptr [bp - 0xa], 1 */ tick(s,UINT32_C(0x2f14a6),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2f14ab): { /* jmp 0x2f14b3 */ if(rd(s,UINT32_C(0x2f14ab),16)==0x9090){record_tick(s,UINT32_C(0x2f14ab));record_tick(s,UINT32_C(0x2f14ac));s->ip=UINT32_C(0x2f14ad);return;}tick(s,UINT32_C(0x2f14ab),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f14b3))&65535u));return; }
case UINT32_C(0x2f14ad): { /* nop  */ tick(s,UINT32_C(0x2f14ad),1);  }
case UINT32_C(0x2f14ae): { /* mov word ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x2f14ae),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2f14b3): { /* mov al, byte ptr [bp - 0xa] */ tick(s,UINT32_C(0x2f14b3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f14b6): { /* push ax */ tick(s,UINT32_C(0x2f14b6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f14b7): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f14b7),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x14bc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f14bc): { /* add sp, 2 */ tick(s,UINT32_C(0x2f14bc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f14bf): { /* mov es, word ptr [0x6d38] */ tick(s,UINT32_C(0x2f14bf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d38))&65535u)),16)); }
case UINT32_C(0x2f14c3): { /* mov ax, word ptr es:[0xac2] */ tick(s,UINT32_C(0x2f14c3),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f14c7): { /* mov dx, word ptr es:[0xac4] */ tick(s,UINT32_C(0x2f14c7),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f14cc): { /* mov es, word ptr [0x6d64] */ tick(s,UINT32_C(0x2f14cc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d64))&65535u)),16)); }
case UINT32_C(0x2f14d0): { /* mov word ptr es:[0x3456], ax */ tick(s,UINT32_C(0x2f14d0),4); wr(s,(sb(s,0)+((UINT32_C(0x3456))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f14d4): { /* mov word ptr es:[0x3458], dx */ tick(s,UINT32_C(0x2f14d4),5); wr(s,(sb(s,0)+((UINT32_C(0x3458))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f14d9): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f14d9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f14dc): { /* pop ds */ tick(s,UINT32_C(0x2f14dc),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f14dd): { /* pop si */ tick(s,UINT32_C(0x2f14dd),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f14de): { /* leave  */ tick(s,UINT32_C(0x2f14de),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f14df): { /* retf  */ tick(s,UINT32_C(0x2f14df),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f14e0): { /* pop ds */ tick(s,UINT32_C(0x2f14e0),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f14e1): { /* pop si */ tick(s,UINT32_C(0x2f14e1),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f14e2): { /* leave  */ tick(s,UINT32_C(0x2f14e2),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f14e3): { /* retf  */ tick(s,UINT32_C(0x2f14e3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f14e4): { /* enter 0xe, 0 */ tick(s,UINT32_C(0x2f14e4),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-14); }
case UINT32_C(0x2f14e8): { /* push ds */ tick(s,UINT32_C(0x2f14e8),1); push(s,s->seg[3],16); }
case UINT32_C(0x2f14e9): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2f14e9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f14ec): { /* mov ds, ax */ tick(s,UINT32_C(0x2f14ec),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2f14ee): { /* mov es, word ptr [0x6d2c] */ tick(s,UINT32_C(0x2f14ee),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2c))&65535u)),16)); }
case UINT32_C(0x2f14f2): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x2f14f2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f14f6): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x2f14f6),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f14fb): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x2f14fb),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f14fe): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x2f14fe),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1501): { /* push 0xb */ tick(s,UINT32_C(0x2f1501),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x2f1503): { /* push 0x338 */ tick(s,UINT32_C(0x2f1503),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f1506): { /* push 0xad8 */ tick(s,UINT32_C(0x2f1506),3); push(s,UINT32_C(0xad8),16); }
case UINT32_C(0x2f1509): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x2f1509),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x150e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f150e): { /* add sp, 6 */ tick(s,UINT32_C(0x2f150e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1511): { /* sub ah, ah */ tick(s,UINT32_C(0x2f1511),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f1513): { /* mov es, word ptr [0x6d40] */ tick(s,UINT32_C(0x2f1513),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d40))&65535u)),16)); }
case UINT32_C(0x2f1517): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2f1517),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f151b): { /* or ax, ax */ tick(s,UINT32_C(0x2f151b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f151d): { /* jne 0x2f153b */ tick(s,UINT32_C(0x2f151d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f153b))&65535u));return;} }
case UINT32_C(0x2f151f): { /* push 0x338 */ tick(s,UINT32_C(0x2f151f),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f1522): { /* push 0xad8 */ tick(s,UINT32_C(0x2f1522),3); push(s,UINT32_C(0xad8),16); }
case UINT32_C(0x2f1525): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x2f1525),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x152a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f152a): { /* add sp, 4 */ tick(s,UINT32_C(0x2f152a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f152d): { /* sub ah, ah */ tick(s,UINT32_C(0x2f152d),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f152f): { /* mov es, word ptr [0x6d40] */ tick(s,UINT32_C(0x2f152f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d40))&65535u)),16)); }
case UINT32_C(0x2f1533): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2f1533),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1537): { /* or ax, ax */ tick(s,UINT32_C(0x2f1537),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1539): { /* je 0x2f156e */ tick(s,UINT32_C(0x2f1539),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f156e))&65535u));return;} }
case UINT32_C(0x2f153b): { /* push 0x40 */ tick(s,UINT32_C(0x2f153b),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f153d): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f153d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1542),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1542): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1542),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1545): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f1545),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
s->ip=UINT32_C(0x2f1549);return;
case UINT32_C(0x2f1546): { /* push es */ tick(s,UINT32_C(0x2f1546),1); push(s,s->seg[0],16); }
case UINT32_C(0x2f1547): { /* insw word ptr es:[di], dx */ tick(s,UINT32_C(0x2f1547),2); fail(s,"unsupported insw"); }
case UINT32_C(0x2f1549): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f1549),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f154d): { /* push ax */ tick(s,UINT32_C(0x2f154d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f154e): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f154e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1553),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1553): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1553),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1556): { /* mov es, word ptr [0x6d40] */ tick(s,UINT32_C(0x2f1556),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d40))&65535u)),16)); }
case UINT32_C(0x2f155a): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x2f155a),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x2f155f): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f155f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1564),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1564): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1564),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1567): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f1567),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f156a): { /* pop ds */ tick(s,UINT32_C(0x2f156a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f156b): { /* leave  */ tick(s,UINT32_C(0x2f156b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f156c): { /* retf  */ tick(s,UINT32_C(0x2f156c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f156d): { /* nop  */ tick(s,UINT32_C(0x2f156d),1);  }
case UINT32_C(0x2f156e): { /* push 0x338 */ tick(s,UINT32_C(0x2f156e),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f1571): { /* push 0xad8 */ tick(s,UINT32_C(0x2f1571),3); push(s,UINT32_C(0xad8),16); }
case UINT32_C(0x2f1574): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x2f1574),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1579),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1579): { /* add sp, 4 */ tick(s,UINT32_C(0x2f1579),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f157c): { /* or al, al */ tick(s,UINT32_C(0x2f157c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f157e): { /* jne 0x2f15ac */ tick(s,UINT32_C(0x2f157e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f15ac))&65535u));return;} }
case UINT32_C(0x2f1580): { /* push 0x40 */ tick(s,UINT32_C(0x2f1580),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f1582): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f1582),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1587),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1587): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1587),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f158a): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f158a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f158e): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f158e),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1592): { /* push ax */ tick(s,UINT32_C(0x2f1592),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1593): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f1593),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1598),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1598): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1598),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f159b): { /* push 0x28 */ tick(s,UINT32_C(0x2f159b),2); push(s,UINT32_C(0x28),16); }
case UINT32_C(0x2f159d): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f159d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x15a2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f15a2): { /* add sp, 2 */ tick(s,UINT32_C(0x2f15a2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f15a5): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f15a5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f15a8): { /* pop ds */ tick(s,UINT32_C(0x2f15a8),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f15a9): { /* leave  */ tick(s,UINT32_C(0x2f15a9),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f15aa): { /* retf  */ tick(s,UINT32_C(0x2f15aa),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f15ab): { /* nop  */ tick(s,UINT32_C(0x2f15ab),1);  }
case UINT32_C(0x2f15ac): { /* mov es, word ptr [0x6d2a] */ tick(s,UINT32_C(0x2f15ac),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2a))&65535u)),16)); }
case UINT32_C(0x2f15b0): { /* cmp byte ptr es:[0x1782], 7 */ tick(s,UINT32_C(0x2f15b0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f15b6): { /* jne 0x2f15be */ tick(s,UINT32_C(0x2f15b6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f15be))&65535u));return;} }
case UINT32_C(0x2f15b8): { /* mov byte ptr es:[0x1782], 1 */ tick(s,UINT32_C(0x2f15b8),6); wr(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2f15be): { /* mov es, word ptr [0x6d4e] */ tick(s,UINT32_C(0x2f15be),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4e))&65535u)),16)); }
case UINT32_C(0x2f15c2): { /* push word ptr es:[0xaea] */ tick(s,UINT32_C(0x2f15c2),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xaea))&65535u)),16),16); }
case UINT32_C(0x2f15c7): { /* push word ptr es:[0xae8] */ tick(s,UINT32_C(0x2f15c7),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xae8))&65535u)),16),16); }
case UINT32_C(0x2f15cc): { /* mov es, word ptr [0x6d2a] */ tick(s,UINT32_C(0x2f15cc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2a))&65535u)),16)); }
case UINT32_C(0x2f15d0): { /* mov bl, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x2f15d0),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f15d5): { /* sub bh, bh */ tick(s,UINT32_C(0x2f15d5),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f15d7): { /* mov es, word ptr [0x6d66] */ tick(s,UINT32_C(0x2f15d7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d66))&65535u)),16)); }
case UINT32_C(0x2f15db): { /* mov al, byte ptr es:[bx + 0x344e] */ tick(s,UINT32_C(0x2f15db),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x344e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f15e0): { /* sub ah, ah */ tick(s,UINT32_C(0x2f15e0),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f15e2): { /* push 0 */ tick(s,UINT32_C(0x2f15e2),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f15e4): { /* push ax */ tick(s,UINT32_C(0x2f15e4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f15e5): { /* lcall 0x290, 0x2256 */ tick(s,UINT32_C(0x2f15e5),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x2256);push(s,s->seg[CS],16);push(s,UINT32_C(0x15ea),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f15ea): { /* mov es, word ptr [0x6d68] */ tick(s,UINT32_C(0x2f15ea),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d68))&65535u)),16)); }
case UINT32_C(0x2f15ee): { /* mov word ptr es:[0x2e18], ax */ tick(s,UINT32_C(0x2f15ee),4); wr(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f15f2): { /* mov word ptr es:[0x2e1a], dx */ tick(s,UINT32_C(0x2f15f2),5); wr(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f15f7): { /* mov es, word ptr [0x6d4e] */ tick(s,UINT32_C(0x2f15f7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4e))&65535u)),16)); }
case UINT32_C(0x2f15fb): { /* mov cx, word ptr es:[0xae8] */ tick(s,UINT32_C(0x2f15fb),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xae8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1600): { /* mov bx, word ptr es:[0xaea] */ tick(s,UINT32_C(0x2f1600),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xaea))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1605): { /* mov word ptr [bp - 0xc], cx */ tick(s,UINT32_C(0x2f1605),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1608): { /* mov word ptr [bp - 0xa], bx */ tick(s,UINT32_C(0x2f1608),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f160b): { /* mov es, word ptr [0x6d36] */ tick(s,UINT32_C(0x2f160b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d36))&65535u)),16)); }
case UINT32_C(0x2f160f): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x2f160f),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1615): { /* je 0x2f1634 */ tick(s,UINT32_C(0x2f1615),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1634))&65535u));return;} }
case UINT32_C(0x2f1617): { /* push 0 */ tick(s,UINT32_C(0x2f1617),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f1619): { /* push 0 */ tick(s,UINT32_C(0x2f1619),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f161b): { /* push 0 */ tick(s,UINT32_C(0x2f161b),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f161d): { /* push dx */ tick(s,UINT32_C(0x2f161d),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f161e): { /* push ax */ tick(s,UINT32_C(0x2f161e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f161f): { /* mov es, word ptr [0x6d2a] */ tick(s,UINT32_C(0x2f161f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2a))&65535u)),16)); }
case UINT32_C(0x2f1623): { /* mov al, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x2f1623),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1627): { /* sub ah, ah */ tick(s,UINT32_C(0x2f1627),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f1629): { /* push ax */ tick(s,UINT32_C(0x2f1629),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f162a): { /* push 4 */ tick(s,UINT32_C(0x2f162a),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x2f162c): { /* lcall 0x250, 0x1038 */ tick(s,UINT32_C(0x2f162c),5); uint32_t selector=UINT32_C(0x250),offset=UINT32_C(0x1038);push(s,s->seg[CS],16);push(s,UINT32_C(0x1631),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1631): { /* add sp, 0xe */ tick(s,UINT32_C(0x2f1631),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1634): { /* push 4 */ tick(s,UINT32_C(0x2f1634),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x2f1636): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f1636),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x163b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f163b): { /* add sp, 2 */ tick(s,UINT32_C(0x2f163b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f163e): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f163e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f1642): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2f1642),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1648): { /* jne 0x2f164c */ tick(s,UINT32_C(0x2f1648),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f164c))&65535u));return;} }
case UINT32_C(0x2f164a): { /* je 0x2f166c */ tick(s,UINT32_C(0x2f164a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f166c))&65535u));return;} }
case UINT32_C(0x2f164c): { /* mov es, word ptr [0x6d4a] */ tick(s,UINT32_C(0x2f164c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4a))&65535u)),16)); }
case UINT32_C(0x2f1650): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x2f1650),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f1656): { /* je 0x2f1664 */ tick(s,UINT32_C(0x2f1656),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1664))&65535u));return;} }
case UINT32_C(0x2f1658): { /* mov es, word ptr [0x6d4c] */ tick(s,UINT32_C(0x2f1658),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4c))&65535u)),16)); }
case UINT32_C(0x2f165c): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x2f165c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1662): { /* je 0x2f166c */ tick(s,UINT32_C(0x2f1662),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f166c))&65535u));return;} }
case UINT32_C(0x2f1664): { /* mov word ptr [bp - 0xe], 1 */ tick(s,UINT32_C(0x2f1664),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2f1669): { /* jmp 0x2f1671 */ if(rd(s,UINT32_C(0x2f1669),16)==0x9090){record_tick(s,UINT32_C(0x2f1669));record_tick(s,UINT32_C(0x2f166a));s->ip=UINT32_C(0x2f166b);return;}tick(s,UINT32_C(0x2f1669),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f1671))&65535u));return; }
case UINT32_C(0x2f166b): { /* nop  */ tick(s,UINT32_C(0x2f166b),1);  }
case UINT32_C(0x2f166c): { /* mov word ptr [bp - 0xe], 0 */ tick(s,UINT32_C(0x2f166c),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2f1671): { /* mov al, byte ptr [bp - 0xe] */ tick(s,UINT32_C(0x2f1671),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1674): { /* push ax */ tick(s,UINT32_C(0x2f1674),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1675): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f1675),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x167a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f167a): { /* add sp, 2 */ tick(s,UINT32_C(0x2f167a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f167d): { /* mov es, word ptr [0x6d68] */ tick(s,UINT32_C(0x2f167d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d68))&65535u)),16)); }
case UINT32_C(0x2f1681): { /* push word ptr es:[0x2e1a] */ tick(s,UINT32_C(0x2f1681),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),16),16); }
case UINT32_C(0x2f1686): { /* push word ptr es:[0x2e18] */ tick(s,UINT32_C(0x2f1686),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16),16); }
case UINT32_C(0x2f168b): { /* lcall 0x230, 0x38c */ tick(s,UINT32_C(0x2f168b),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x38c);push(s,s->seg[CS],16);push(s,UINT32_C(0x1690),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1690): { /* add sp, 4 */ tick(s,UINT32_C(0x2f1690),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1693): { /* mov es, word ptr [0x6d2a] */ tick(s,UINT32_C(0x2f1693),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2a))&65535u)),16)); }
case UINT32_C(0x2f1697): { /* mov al, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x2f1697),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f169b): { /* sub ah, ah */ tick(s,UINT32_C(0x2f169b),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f169d): { /* push ax */ tick(s,UINT32_C(0x2f169d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f169e): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f169e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x16a3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f16a3): { /* add sp, 2 */ tick(s,UINT32_C(0x2f16a3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f16a6): { /* mov es, word ptr [0x6d22] */ tick(s,UINT32_C(0x2f16a6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d22))&65535u)),16)); }
case UINT32_C(0x2f16aa): { /* push word ptr es:[0xad6] */ tick(s,UINT32_C(0x2f16aa),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),16); }
case UINT32_C(0x2f16af): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f16af),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x16b4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f16b4): { /* add sp, 2 */ tick(s,UINT32_C(0x2f16b4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f16b7): { /* mov es, word ptr [0x6d2c] */ tick(s,UINT32_C(0x2f16b7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2c))&65535u)),16)); }
case UINT32_C(0x2f16bb): { /* push word ptr es:[0xd34] */ tick(s,UINT32_C(0x2f16bb),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),16); }
case UINT32_C(0x2f16c0): { /* push word ptr es:[0xd32] */ tick(s,UINT32_C(0x2f16c0),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),16); }
case UINT32_C(0x2f16c5): { /* lcall 0x230, 0x38c */ tick(s,UINT32_C(0x2f16c5),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x38c);push(s,s->seg[CS],16);push(s,UINT32_C(0x16ca),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f16ca): { /* add sp, 4 */ tick(s,UINT32_C(0x2f16ca),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f16cd): { /* mov es, word ptr [0x6d68] */ tick(s,UINT32_C(0x2f16cd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d68))&65535u)),16)); }
case UINT32_C(0x2f16d1): { /* mov ax, word ptr es:[0x2e18] */ tick(s,UINT32_C(0x2f16d1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f16d5): { /* mov dx, word ptr es:[0x2e1a] */ tick(s,UINT32_C(0x2f16d5),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f16da): { /* mov es, word ptr [0x6d2c] */ tick(s,UINT32_C(0x2f16da),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2c))&65535u)),16)); }
case UINT32_C(0x2f16de): { /* add word ptr es:[0xd32], ax */ tick(s,UINT32_C(0x2f16de),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),v,16); }
case UINT32_C(0x2f16e3): { /* adc word ptr es:[0xd34], dx */ tick(s,UINT32_C(0x2f16e3),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),v,16); }
case UINT32_C(0x2f16e8): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x2f16e8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f16ec): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x2f16ec),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f16f1): { /* mov es, word ptr [0x6d6a] */ tick(s,UINT32_C(0x2f16f1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d6a))&65535u)),16)); }
case UINT32_C(0x2f16f5): { /* cmp dx, word ptr es:[0x2f22] */ tick(s,UINT32_C(0x2f16f5),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x2f22))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f16fa): { /* ja 0x2f170e */ tick(s,UINT32_C(0x2f16fa),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2f170e))&65535u));return;} }
case UINT32_C(0x2f16fc): { /* jb 0x2f1705 */ tick(s,UINT32_C(0x2f16fc),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1705))&65535u));return;} }
case UINT32_C(0x2f16fe): { /* cmp ax, word ptr es:[0x2f20] */ tick(s,UINT32_C(0x2f16fe),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x2f20))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f1703): { /* jae 0x2f170e */ tick(s,UINT32_C(0x2f1703),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f170e))&65535u));return;} }
case UINT32_C(0x2f1705): { /* mov dx, word ptr es:[0x2f22] */ tick(s,UINT32_C(0x2f1705),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2f22))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f170a): { /* mov ax, word ptr es:[0x2f20] */ tick(s,UINT32_C(0x2f170a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2f20))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f170e): { /* mov word ptr es:[0x2f20], ax */ tick(s,UINT32_C(0x2f170e),4); wr(s,(sb(s,0)+((UINT32_C(0x2f20))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1712): { /* mov word ptr es:[0x2f22], dx */ tick(s,UINT32_C(0x2f1712),5); wr(s,(sb(s,0)+((UINT32_C(0x2f22))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1717): { /* mov es, word ptr [0x6d22] */ tick(s,UINT32_C(0x2f1717),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d22))&65535u)),16)); }
case UINT32_C(0x2f171b): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x2f171b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1721): { /* mov es, word ptr [0x6d3a] */ tick(s,UINT32_C(0x2f1721),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3a))&65535u)),16)); }
case UINT32_C(0x2f1725): { /* or byte ptr es:[bx + 0x179a], 1 */ tick(s,UINT32_C(0x2f1725),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2f172b): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x2f172b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2f172e): { /* push 0 */ tick(s,UINT32_C(0x2f172e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f1730): { /* push 0 */ tick(s,UINT32_C(0x2f1730),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f1732): { /* push cs */ tick(s,UINT32_C(0x2f1732),1); push(s,s->seg[1],16); }
case UINT32_C(0x2f1733): { /* call 0x2f02e2 */ tick(s,UINT32_C(0x2f1733),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2f02e2))&65535u));push(s,UINT32_C(0x1736),16);s->ip=target;return; }
case UINT32_C(0x2f1736): { /* add sp, 6 */ tick(s,UINT32_C(0x2f1736),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1739): { /* mov es, word ptr [0x6d2c] */ tick(s,UINT32_C(0x2f1739),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2c))&65535u)),16)); }
case UINT32_C(0x2f173d): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x2f173d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1741): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x2f1741),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1746): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x2f1746),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1749): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x2f1749),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f174c): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x2f174c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f174f): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x2f174f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1752): { /* mov word ptr es:[0xd32], ax */ tick(s,UINT32_C(0x2f1752),4); wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1756): { /* mov word ptr es:[0xd34], dx */ tick(s,UINT32_C(0x2f1756),5); wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f175b): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x2f175b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2f175e): { /* push 1 */ tick(s,UINT32_C(0x2f175e),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2f1760): { /* push cs */ tick(s,UINT32_C(0x2f1760),1); push(s,s->seg[1],16); }
case UINT32_C(0x2f1761): { /* call 0x2f014c */ tick(s,UINT32_C(0x2f1761),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2f014c))&65535u));push(s,UINT32_C(0x1764),16);s->ip=target;return; }
case UINT32_C(0x2f1764): { /* add sp, 4 */ tick(s,UINT32_C(0x2f1764),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1767): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x2f1767),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f176a): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x2f176a),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f176d): { /* mov es, word ptr [0x6d2c] */ tick(s,UINT32_C(0x2f176d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2c))&65535u)),16)); }
case UINT32_C(0x2f1771): { /* mov word ptr es:[0xd32], ax */ tick(s,UINT32_C(0x2f1771),4); wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1775): { /* mov word ptr es:[0xd34], dx */ tick(s,UINT32_C(0x2f1775),5); wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f177a): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f177a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f177d): { /* pop ds */ tick(s,UINT32_C(0x2f177d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f177e): { /* leave  */ tick(s,UINT32_C(0x2f177e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f177f): { /* retf  */ tick(s,UINT32_C(0x2f177f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f1780): { /* pop ds */ tick(s,UINT32_C(0x2f1780),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f1781): { /* leave  */ tick(s,UINT32_C(0x2f1781),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1782): { /* retf  */ tick(s,UINT32_C(0x2f1782),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f1783): { /* nop  */ tick(s,UINT32_C(0x2f1783),1);  }
case UINT32_C(0x2f1784): { /* push ds */ tick(s,UINT32_C(0x2f1784),1); push(s,s->seg[3],16); }
case UINT32_C(0x2f1785): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2f1785),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1788): { /* mov ds, ax */ tick(s,UINT32_C(0x2f1788),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2f178a): { /* mov es, word ptr [0x6d3c] */ tick(s,UINT32_C(0x2f178a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3c))&65535u)),16)); }
case UINT32_C(0x2f178e): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x2f178e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1794): { /* je 0x2f17a0 */ tick(s,UINT32_C(0x2f1794),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f17a0))&65535u));return;} }
case UINT32_C(0x2f1796): { /* push 0x36 */ tick(s,UINT32_C(0x2f1796),2); push(s,UINT32_C(0x36),16); }
case UINT32_C(0x2f1798): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2f1798),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x179d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f179d): { /* add sp, 2 */ tick(s,UINT32_C(0x2f179d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f17a0): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f17a0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f17a4): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f17a4),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f17a9): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x2f17a9),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f17ad): { /* je 0x2f17c1 */ tick(s,UINT32_C(0x2f17ad),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f17c1))&65535u));return;} }
case UINT32_C(0x2f17af): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x2f17af),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f17b3): { /* je 0x2f17c1 */ tick(s,UINT32_C(0x2f17b3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f17c1))&65535u));return;} }
case UINT32_C(0x2f17b5): { /* cmp byte ptr es:[bx], 0x21 */ tick(s,UINT32_C(0x2f17b5),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f17b9): { /* je 0x2f17c1 */ tick(s,UINT32_C(0x2f17b9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f17c1))&65535u));return;} }
case UINT32_C(0x2f17bb): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2f17bb),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f17bf): { /* jne 0x2f17de */ tick(s,UINT32_C(0x2f17bf),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f17de))&65535u));return;} }
case UINT32_C(0x2f17c1): { /* mov es, word ptr [0x6d4e] */ tick(s,UINT32_C(0x2f17c1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4e))&65535u)),16)); }
case UINT32_C(0x2f17c5): { /* mov byte ptr es:[0xae4], 0 */ tick(s,UINT32_C(0x2f17c5),6); wr(s,(sb(s,0)+((UINT32_C(0xae4))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2f17cb): { /* sub ax, ax */ tick(s,UINT32_C(0x2f17cb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f17cd): { /* mov word ptr es:[0xaea], ax */ tick(s,UINT32_C(0x2f17cd),4); wr(s,(sb(s,0)+((UINT32_C(0xaea))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f17d1): { /* mov word ptr es:[0xae8], ax */ tick(s,UINT32_C(0x2f17d1),4); wr(s,(sb(s,0)+((UINT32_C(0xae8))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f17d5): { /* mov byte ptr es:[0xaf0], 8 */ tick(s,UINT32_C(0x2f17d5),6); wr(s,(sb(s,0)+((UINT32_C(0xaf0))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x2f17db): { /* jmp 0x2f1832 */ if(rd(s,UINT32_C(0x2f17db),16)==0x9090){record_tick(s,UINT32_C(0x2f17db));record_tick(s,UINT32_C(0x2f17dc));s->ip=UINT32_C(0x2f17dd);return;}tick(s,UINT32_C(0x2f17db),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f1832))&65535u));return; }
case UINT32_C(0x2f17dd): { /* nop  */ tick(s,UINT32_C(0x2f17dd),1);  }
case UINT32_C(0x2f17de): { /* push 0xb */ tick(s,UINT32_C(0x2f17de),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x2f17e0): { /* push 0x338 */ tick(s,UINT32_C(0x2f17e0),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f17e3): { /* push 0xad8 */ tick(s,UINT32_C(0x2f17e3),3); push(s,UINT32_C(0xad8),16); }
case UINT32_C(0x2f17e6): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x2f17e6),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x17eb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f17eb): { /* add sp, 6 */ tick(s,UINT32_C(0x2f17eb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f17ee): { /* sub ah, ah */ tick(s,UINT32_C(0x2f17ee),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f17f0): { /* mov es, word ptr [0x6d40] */ tick(s,UINT32_C(0x2f17f0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d40))&65535u)),16)); }
case UINT32_C(0x2f17f4): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2f17f4),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f17f8): { /* or ax, ax */ tick(s,UINT32_C(0x2f17f8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f17fa): { /* je 0x2f1832 */ tick(s,UINT32_C(0x2f17fa),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1832))&65535u));return;} }
case UINT32_C(0x2f17fc): { /* cmp ax, 0x1e */ tick(s,UINT32_C(0x2f17fc),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f17ff): { /* je 0x2f1832 */ tick(s,UINT32_C(0x2f17ff),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1832))&65535u));return;} }
case UINT32_C(0x2f1801): { /* push 0x40 */ tick(s,UINT32_C(0x2f1801),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f1803): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f1803),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1808),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1808): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1808),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f180b): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f180b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f180f): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f180f),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1813): { /* push ax */ tick(s,UINT32_C(0x2f1813),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1814): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f1814),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1819),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1819): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1819),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f181c): { /* mov es, word ptr [0x6d40] */ tick(s,UINT32_C(0x2f181c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d40))&65535u)),16)); }
case UINT32_C(0x2f1820): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x2f1820),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x2f1825): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f1825),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x182a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f182a): { /* add sp, 2 */ tick(s,UINT32_C(0x2f182a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f182d): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f182d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1830): { /* pop ds */ tick(s,UINT32_C(0x2f1830),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f1831): { /* retf  */ tick(s,UINT32_C(0x2f1831),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f1832): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f1832),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f1836): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f1836),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f183b): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2f183b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f183e): { /* cwde  */ tick(s,UINT32_C(0x2f183e),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f183f): { /* push ax */ tick(s,UINT32_C(0x2f183f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1840): { /* push ds */ tick(s,UINT32_C(0x2f1840),1); push(s,s->seg[3],16); }
case UINT32_C(0x2f1841): { /* push 0x95e */ tick(s,UINT32_C(0x2f1841),3); push(s,UINT32_C(0x95e),16); }
case UINT32_C(0x2f1844): { /* lcall 0x290, 0x1c6e */ tick(s,UINT32_C(0x2f1844),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1c6e);push(s,s->seg[CS],16);push(s,UINT32_C(0x1849),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1849): { /* add sp, 6 */ tick(s,UINT32_C(0x2f1849),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f184c): { /* or dx, ax */ tick(s,UINT32_C(0x2f184c),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f184e): { /* jne 0x2f185b */ tick(s,UINT32_C(0x2f184e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f185b))&65535u));return;} }
case UINT32_C(0x2f1850): { /* push 0x86 */ tick(s,UINT32_C(0x2f1850),3); push(s,UINT32_C(0x86),16); }
case UINT32_C(0x2f1853): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2f1853),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x1858),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1858): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1858),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f185b): { /* mov es, word ptr [0x6d2e] */ tick(s,UINT32_C(0x2f185b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2e))&65535u)),16)); }
case UINT32_C(0x2f185f): { /* mov al, byte ptr es:[0x8fa] */ tick(s,UINT32_C(0x2f185f),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1863): { /* sub ah, ah */ tick(s,UINT32_C(0x2f1863),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f1865): { /* push ax */ tick(s,UINT32_C(0x2f1865),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1866): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f1866),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x186b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f186b): { /* add sp, 2 */ tick(s,UINT32_C(0x2f186b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f186e): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f186e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f1872): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f1872),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1876): { /* push ax */ tick(s,UINT32_C(0x2f1876),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1877): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f1877),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x187c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f187c): { /* add sp, 2 */ tick(s,UINT32_C(0x2f187c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f187f): { /* push 0x338 */ tick(s,UINT32_C(0x2f187f),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f1882): { /* push 0xad8 */ tick(s,UINT32_C(0x2f1882),3); push(s,UINT32_C(0xad8),16); }
case UINT32_C(0x2f1885): { /* lcall 0x228, 0xf98 */ tick(s,UINT32_C(0x2f1885),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0xf98);push(s,s->seg[CS],16);push(s,UINT32_C(0x188a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f188a): { /* add sp, 4 */ tick(s,UINT32_C(0x2f188a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f188d): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f188d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1890): { /* pop ds */ tick(s,UINT32_C(0x2f1890),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f1891): { /* retf  */ tick(s,UINT32_C(0x2f1891),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f1892): { /* pop ds */ tick(s,UINT32_C(0x2f1892),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f1893): { /* retf  */ tick(s,UINT32_C(0x2f1893),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f1894): { /* enter 6, 0 */ tick(s,UINT32_C(0x2f1894),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-6); }
case UINT32_C(0x2f1898): { /* push ds */ tick(s,UINT32_C(0x2f1898),1); push(s,s->seg[3],16); }
case UINT32_C(0x2f1899): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2f1899),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f189c): { /* mov ds, ax */ tick(s,UINT32_C(0x2f189c),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2f189e): { /* mov es, word ptr [0x6d3c] */ tick(s,UINT32_C(0x2f189e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3c))&65535u)),16)); }
case UINT32_C(0x2f18a2): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x2f18a2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f18a8): { /* jne 0x2f18d6 */ tick(s,UINT32_C(0x2f18a8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f18d6))&65535u));return;} }
case UINT32_C(0x2f18aa): { /* push 0x40 */ tick(s,UINT32_C(0x2f18aa),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f18ac): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f18ac),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x18b1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f18b1): { /* add sp, 2 */ tick(s,UINT32_C(0x2f18b1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f18b4): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f18b4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f18b8): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f18b8),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f18bc): { /* push ax */ tick(s,UINT32_C(0x2f18bc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f18bd): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f18bd),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x18c2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f18c2): { /* add sp, 2 */ tick(s,UINT32_C(0x2f18c2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f18c5): { /* push 0x26 */ tick(s,UINT32_C(0x2f18c5),2); push(s,UINT32_C(0x26),16); }
case UINT32_C(0x2f18c7): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f18c7),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x18cc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f18cc): { /* add sp, 2 */ tick(s,UINT32_C(0x2f18cc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f18cf): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f18cf),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f18d2): { /* pop ds */ tick(s,UINT32_C(0x2f18d2),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f18d3): { /* leave  */ tick(s,UINT32_C(0x2f18d3),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f18d4): { /* retf  */ tick(s,UINT32_C(0x2f18d4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f18d5): { /* nop  */ tick(s,UINT32_C(0x2f18d5),1);  }
case UINT32_C(0x2f18d6): { /* mov es, word ptr [0x6d64] */ tick(s,UINT32_C(0x2f18d6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d64))&65535u)),16)); }
case UINT32_C(0x2f18da): { /* mov ax, word ptr es:[0x3458] */ tick(s,UINT32_C(0x2f18da),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3458))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f18de): { /* or ax, word ptr es:[0x3456] */ tick(s,UINT32_C(0x2f18de),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x3456))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f18e3): { /* je 0x2f1910 */ tick(s,UINT32_C(0x2f18e3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1910))&65535u));return;} }
case UINT32_C(0x2f18e5): { /* push 0x40 */ tick(s,UINT32_C(0x2f18e5),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f18e7): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f18e7),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x18ec),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f18ec): { /* add sp, 2 */ tick(s,UINT32_C(0x2f18ec),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f18ef): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f18ef),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f18f3): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f18f3),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f18f7): { /* push ax */ tick(s,UINT32_C(0x2f18f7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f18f8): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f18f8),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x18fd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f18fd): { /* add sp, 2 */ tick(s,UINT32_C(0x2f18fd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1900): { /* push 0x27 */ tick(s,UINT32_C(0x2f1900),2); push(s,UINT32_C(0x27),16); }
case UINT32_C(0x2f1902): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f1902),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1907),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1907): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1907),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f190a): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f190a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f190d): { /* pop ds */ tick(s,UINT32_C(0x2f190d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f190e): { /* leave  */ tick(s,UINT32_C(0x2f190e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f190f): { /* retf  */ tick(s,UINT32_C(0x2f190f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f1910): { /* push 0x228 */ tick(s,UINT32_C(0x2f1910),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x2f1913): { /* push 0x158e */ tick(s,UINT32_C(0x2f1913),3); push(s,UINT32_C(0x158e),16); }
case UINT32_C(0x2f1916): { /* push 0x338 */ tick(s,UINT32_C(0x2f1916),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f1919): { /* push 0xa42 */ tick(s,UINT32_C(0x2f1919),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x2f191c): { /* lcall 0x210, 0x4a4 */ tick(s,UINT32_C(0x2f191c),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0x4a4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1921),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1921): { /* add sp, 8 */ tick(s,UINT32_C(0x2f1921),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1924): { /* mov es, dx */ tick(s,UINT32_C(0x2f1924),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2f1926): { /* mov bx, ax */ tick(s,UINT32_C(0x2f1926),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1928): { /* mov word ptr [bp - 4], bx */ tick(s,UINT32_C(0x2f1928),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f192b): { /* mov word ptr [bp - 2], es */ tick(s,UINT32_C(0x2f192b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x2f192e): { /* mov word ptr es:[bx + 0x16], 0xc */ tick(s,UINT32_C(0x2f192e),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xc),16); }
case UINT32_C(0x2f1934): { /* or byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x2f1934),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2f1939): { /* push 0 */ tick(s,UINT32_C(0x2f1939),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f193b): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f193b),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1940),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1940): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1940),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1943): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f1943),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f1947): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2f1947),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f194d): { /* jne 0x2f1951 */ tick(s,UINT32_C(0x2f194d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1951))&65535u));return;} }
case UINT32_C(0x2f194f): { /* je 0x2f1970 */ tick(s,UINT32_C(0x2f194f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1970))&65535u));return;} }
case UINT32_C(0x2f1951): { /* mov es, word ptr [0x6d4a] */ tick(s,UINT32_C(0x2f1951),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4a))&65535u)),16)); }
case UINT32_C(0x2f1955): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x2f1955),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f195b): { /* je 0x2f1969 */ tick(s,UINT32_C(0x2f195b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1969))&65535u));return;} }
case UINT32_C(0x2f195d): { /* mov es, word ptr [0x6d4c] */ tick(s,UINT32_C(0x2f195d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4c))&65535u)),16)); }
case UINT32_C(0x2f1961): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x2f1961),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1967): { /* je 0x2f1970 */ tick(s,UINT32_C(0x2f1967),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1970))&65535u));return;} }
case UINT32_C(0x2f1969): { /* mov word ptr [bp - 6], 1 */ tick(s,UINT32_C(0x2f1969),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2f196e): { /* jmp 0x2f1975 */ if(rd(s,UINT32_C(0x2f196e),16)==0x9090){record_tick(s,UINT32_C(0x2f196e));record_tick(s,UINT32_C(0x2f196f));s->ip=UINT32_C(0x2f1970);return;}tick(s,UINT32_C(0x2f196e),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f1975))&65535u));return; }
case UINT32_C(0x2f1970): { /* mov word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x2f1970),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2f1975): { /* mov al, byte ptr [bp - 6] */ tick(s,UINT32_C(0x2f1975),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1978): { /* push ax */ tick(s,UINT32_C(0x2f1978),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1979): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f1979),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x197e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f197e): { /* add sp, 2 */ tick(s,UINT32_C(0x2f197e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1981): { /* mov es, word ptr [0x6d38] */ tick(s,UINT32_C(0x2f1981),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d38))&65535u)),16)); }
case UINT32_C(0x2f1985): { /* mov ax, word ptr es:[0xac2] */ tick(s,UINT32_C(0x2f1985),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1989): { /* mov dx, word ptr es:[0xac4] */ tick(s,UINT32_C(0x2f1989),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f198e): { /* mov es, word ptr [0x6d64] */ tick(s,UINT32_C(0x2f198e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d64))&65535u)),16)); }
case UINT32_C(0x2f1992): { /* mov word ptr es:[0x3456], ax */ tick(s,UINT32_C(0x2f1992),4); wr(s,(sb(s,0)+((UINT32_C(0x3456))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1996): { /* mov word ptr es:[0x3458], dx */ tick(s,UINT32_C(0x2f1996),5); wr(s,(sb(s,0)+((UINT32_C(0x3458))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f199b): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f199b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f199e): { /* pop ds */ tick(s,UINT32_C(0x2f199e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f199f): { /* leave  */ tick(s,UINT32_C(0x2f199f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f19a0): { /* retf  */ tick(s,UINT32_C(0x2f19a0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f19a1): { /* pop ds */ tick(s,UINT32_C(0x2f19a1),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f19a2): { /* leave  */ tick(s,UINT32_C(0x2f19a2),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f19a3): { /* retf  */ tick(s,UINT32_C(0x2f19a3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f19a4): { /* enter 2, 0 */ tick(s,UINT32_C(0x2f19a4),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x2f19a8): { /* push ds */ tick(s,UINT32_C(0x2f19a8),1); push(s,s->seg[3],16); }
case UINT32_C(0x2f19a9): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2f19a9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f19ac): { /* mov ds, ax */ tick(s,UINT32_C(0x2f19ac),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2f19ae): { /* cmp byte ptr [0x96a], 0 */ tick(s,UINT32_C(0x2f19ae),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x96a))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f19b3): { /* jne 0x2f19be */ tick(s,UINT32_C(0x2f19b3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f19be))&65535u));return;} }
case UINT32_C(0x2f19b5): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x2f19b5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f19b8): { /* pop ds */ tick(s,UINT32_C(0x2f19b8),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f19b9): { /* leave  */ tick(s,UINT32_C(0x2f19b9),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f19ba): { /* retf  */ tick(s,UINT32_C(0x2f19ba),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f19bb): { /* jmp 0x2f19c3 */ if(rd(s,UINT32_C(0x2f19bb),16)==0x9090){record_tick(s,UINT32_C(0x2f19bb));record_tick(s,UINT32_C(0x2f19bc));s->ip=UINT32_C(0x2f19bd);return;}tick(s,UINT32_C(0x2f19bb),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f19c3))&65535u));return; }
case UINT32_C(0x2f19bd): { /* nop  */ tick(s,UINT32_C(0x2f19bd),1);  }
case UINT32_C(0x2f19be): { /* mov byte ptr [0x96a], 0 */ tick(s,UINT32_C(0x2f19be),5); wr(s,(sb(s,3)+((UINT32_C(0x96a))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2f19c3): { /* mov es, word ptr [0x6d52] */ tick(s,UINT32_C(0x2f19c3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d52))&65535u)),16)); }
case UINT32_C(0x2f19c7): { /* cmp word ptr es:[0x1662], 0 */ tick(s,UINT32_C(0x2f19c7),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f19cd): { /* je 0x2f19d9 */ tick(s,UINT32_C(0x2f19cd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f19d9))&65535u));return;} }
case UINT32_C(0x2f19cf): { /* push 0x67 */ tick(s,UINT32_C(0x2f19cf),2); push(s,UINT32_C(0x67),16); }
case UINT32_C(0x2f19d1): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2f19d1),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x19d6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f19d6): { /* add sp, 2 */ tick(s,UINT32_C(0x2f19d6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f19d9): { /* mov es, word ptr [0x6d6c] */ tick(s,UINT32_C(0x2f19d9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d6c))&65535u)),16)); }
case UINT32_C(0x2f19dd): { /* cmp byte ptr es:[0x345c], 0 */ tick(s,UINT32_C(0x2f19dd),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x345c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f19e3): { /* je 0x2f19ef */ tick(s,UINT32_C(0x2f19e3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f19ef))&65535u));return;} }
case UINT32_C(0x2f19e5): { /* push 0x21 */ tick(s,UINT32_C(0x2f19e5),2); push(s,UINT32_C(0x21),16); }
case UINT32_C(0x2f19e7): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2f19e7),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x19ec),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f19ec): { /* add sp, 2 */ tick(s,UINT32_C(0x2f19ec),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f19ef): { /* mov es, word ptr [0x6d3c] */ tick(s,UINT32_C(0x2f19ef),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3c))&65535u)),16)); }
case UINT32_C(0x2f19f3): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x2f19f3),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f19f9): { /* je 0x2f1a05 */ tick(s,UINT32_C(0x2f19f9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1a05))&65535u));return;} }
case UINT32_C(0x2f19fb): { /* push 0x36 */ tick(s,UINT32_C(0x2f19fb),2); push(s,UINT32_C(0x36),16); }
case UINT32_C(0x2f19fd): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2f19fd),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x1a02),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1a02): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1a02),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1a05): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f1a05),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f1a09): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f1a09),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f1a0e): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x2f1a0e),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1a12): { /* je 0x2f1a26 */ tick(s,UINT32_C(0x2f1a12),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1a26))&65535u));return;} }
case UINT32_C(0x2f1a14): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x2f1a14),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1a18): { /* je 0x2f1a26 */ tick(s,UINT32_C(0x2f1a18),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1a26))&65535u));return;} }
case UINT32_C(0x2f1a1a): { /* cmp byte ptr es:[bx], 0x21 */ tick(s,UINT32_C(0x2f1a1a),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1a1e): { /* je 0x2f1a26 */ tick(s,UINT32_C(0x2f1a1e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1a26))&65535u));return;} }
case UINT32_C(0x2f1a20): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2f1a20),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1a24): { /* jne 0x2f1a7c */ tick(s,UINT32_C(0x2f1a24),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1a7c))&65535u));return;} }
case UINT32_C(0x2f1a26): { /* push 6 */ tick(s,UINT32_C(0x2f1a26),2); push(s,UINT32_C(0x6),16); }
case UINT32_C(0x2f1a28): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f1a28),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1a2d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1a2d): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1a2d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1a30): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f1a30),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f1a34): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2f1a34),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1a3a): { /* jne 0x2f1a3e */ tick(s,UINT32_C(0x2f1a3a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1a3e))&65535u));return;} }
case UINT32_C(0x2f1a3c): { /* je 0x2f1a5e */ tick(s,UINT32_C(0x2f1a3c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1a5e))&65535u));return;} }
case UINT32_C(0x2f1a3e): { /* mov es, word ptr [0x6d4a] */ tick(s,UINT32_C(0x2f1a3e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4a))&65535u)),16)); }
case UINT32_C(0x2f1a42): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x2f1a42),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f1a48): { /* je 0x2f1a56 */ tick(s,UINT32_C(0x2f1a48),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1a56))&65535u));return;} }
case UINT32_C(0x2f1a4a): { /* mov es, word ptr [0x6d4c] */ tick(s,UINT32_C(0x2f1a4a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4c))&65535u)),16)); }
case UINT32_C(0x2f1a4e): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x2f1a4e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1a54): { /* je 0x2f1a5e */ tick(s,UINT32_C(0x2f1a54),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1a5e))&65535u));return;} }
case UINT32_C(0x2f1a56): { /* mov word ptr [bp - 2], 1 */ tick(s,UINT32_C(0x2f1a56),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2f1a5b): { /* jmp 0x2f1a63 */ if(rd(s,UINT32_C(0x2f1a5b),16)==0x9090){record_tick(s,UINT32_C(0x2f1a5b));record_tick(s,UINT32_C(0x2f1a5c));s->ip=UINT32_C(0x2f1a5d);return;}tick(s,UINT32_C(0x2f1a5b),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f1a63))&65535u));return; }
case UINT32_C(0x2f1a5d): { /* nop  */ tick(s,UINT32_C(0x2f1a5d),1);  }
case UINT32_C(0x2f1a5e): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x2f1a5e),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2f1a63): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x2f1a63),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1a66): { /* push ax */ tick(s,UINT32_C(0x2f1a66),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1a67): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f1a67),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1a6c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1a6c): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1a6c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1a6f): { /* push 1 */ tick(s,UINT32_C(0x2f1a6f),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2f1a71): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f1a71),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1a76),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1a76): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1a76),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1a79): { /* jmp 0x2f1b4a */ tick(s,UINT32_C(0x2f1a79),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f1b4a))&65535u));return; }
case UINT32_C(0x2f1a7c): { /* push 0xb */ tick(s,UINT32_C(0x2f1a7c),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x2f1a7e): { /* push 0x338 */ tick(s,UINT32_C(0x2f1a7e),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f1a81): { /* push 0xad8 */ tick(s,UINT32_C(0x2f1a81),3); push(s,UINT32_C(0xad8),16); }
case UINT32_C(0x2f1a84): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x2f1a84),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1a89),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1a89): { /* add sp, 6 */ tick(s,UINT32_C(0x2f1a89),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1a8c): { /* sub ah, ah */ tick(s,UINT32_C(0x2f1a8c),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f1a8e): { /* mov es, word ptr [0x6d40] */ tick(s,UINT32_C(0x2f1a8e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d40))&65535u)),16)); }
case UINT32_C(0x2f1a92): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2f1a92),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1a96): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f1a96),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f1a9a): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f1a9a),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f1a9f): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2f1a9f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1aa2): { /* cwde  */ tick(s,UINT32_C(0x2f1aa2),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1aa3): { /* push ax */ tick(s,UINT32_C(0x2f1aa3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1aa4): { /* push ds */ tick(s,UINT32_C(0x2f1aa4),1); push(s,s->seg[3],16); }
case UINT32_C(0x2f1aa5): { /* push 0x964 */ tick(s,UINT32_C(0x2f1aa5),3); push(s,UINT32_C(0x964),16); }
case UINT32_C(0x2f1aa8): { /* lcall 0x290, 0x1c6e */ tick(s,UINT32_C(0x2f1aa8),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1c6e);push(s,s->seg[CS],16);push(s,UINT32_C(0x1aad),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1aad): { /* add sp, 6 */ tick(s,UINT32_C(0x2f1aad),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1ab0): { /* or dx, ax */ tick(s,UINT32_C(0x2f1ab0),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1ab2): { /* jne 0x2f1acb */ tick(s,UINT32_C(0x2f1ab2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1acb))&65535u));return;} }
case UINT32_C(0x2f1ab4): { /* mov es, word ptr [0x6d40] */ tick(s,UINT32_C(0x2f1ab4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d40))&65535u)),16)); }
case UINT32_C(0x2f1ab8): { /* cmp word ptr es:[0x96], 0 */ tick(s,UINT32_C(0x2f1ab8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f1abe): { /* jne 0x2f1acb */ tick(s,UINT32_C(0x2f1abe),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1acb))&65535u));return;} }
case UINT32_C(0x2f1ac0): { /* push 0x86 */ tick(s,UINT32_C(0x2f1ac0),3); push(s,UINT32_C(0x86),16); }
case UINT32_C(0x2f1ac3): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2f1ac3),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x1ac8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1ac8): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1ac8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1acb): { /* push 6 */ tick(s,UINT32_C(0x2f1acb),2); push(s,UINT32_C(0x6),16); }
case UINT32_C(0x2f1acd): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f1acd),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1ad2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1ad2): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1ad2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1ad5): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f1ad5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f1ad9): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2f1ad9),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1adf): { /* jne 0x2f1ae3 */ tick(s,UINT32_C(0x2f1adf),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1ae3))&65535u));return;} }
case UINT32_C(0x2f1ae1): { /* je 0x2f1b02 */ tick(s,UINT32_C(0x2f1ae1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1b02))&65535u));return;} }
case UINT32_C(0x2f1ae3): { /* mov es, word ptr [0x6d4a] */ tick(s,UINT32_C(0x2f1ae3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4a))&65535u)),16)); }
case UINT32_C(0x2f1ae7): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x2f1ae7),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f1aed): { /* je 0x2f1afb */ tick(s,UINT32_C(0x2f1aed),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1afb))&65535u));return;} }
case UINT32_C(0x2f1aef): { /* mov es, word ptr [0x6d4c] */ tick(s,UINT32_C(0x2f1aef),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4c))&65535u)),16)); }
case UINT32_C(0x2f1af3): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x2f1af3),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1af9): { /* je 0x2f1b02 */ tick(s,UINT32_C(0x2f1af9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1b02))&65535u));return;} }
case UINT32_C(0x2f1afb): { /* mov word ptr [bp - 2], 1 */ tick(s,UINT32_C(0x2f1afb),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2f1b00): { /* jmp 0x2f1b07 */ if(rd(s,UINT32_C(0x2f1b00),16)==0x9090){record_tick(s,UINT32_C(0x2f1b00));record_tick(s,UINT32_C(0x2f1b01));s->ip=UINT32_C(0x2f1b02);return;}tick(s,UINT32_C(0x2f1b00),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f1b07))&65535u));return; }
case UINT32_C(0x2f1b02): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x2f1b02),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2f1b07): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x2f1b07),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1b0a): { /* push ax */ tick(s,UINT32_C(0x2f1b0a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1b0b): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f1b0b),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1b10),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1b10): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1b10),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1b13): { /* mov es, word ptr [0x6d40] */ tick(s,UINT32_C(0x2f1b13),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d40))&65535u)),16)); }
case UINT32_C(0x2f1b17): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x2f1b17),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x2f1b1c): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f1b1c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1b21),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1b21): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1b21),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1b24): { /* mov es, word ptr [0x6d40] */ tick(s,UINT32_C(0x2f1b24),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d40))&65535u)),16)); }
case UINT32_C(0x2f1b28): { /* cmp word ptr es:[0x96], 1 */ tick(s,UINT32_C(0x2f1b28),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f1b2e): { /* je 0x2f1b4a */ tick(s,UINT32_C(0x2f1b2e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1b4a))&65535u));return;} }
case UINT32_C(0x2f1b30): { /* mov es, word ptr [0x6d22] */ tick(s,UINT32_C(0x2f1b30),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d22))&65535u)),16)); }
case UINT32_C(0x2f1b34): { /* cmp word ptr es:[0xad6], 0x60 */ tick(s,UINT32_C(0x2f1b34),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x60),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f1b3a): { /* jae 0x2f1b4a */ tick(s,UINT32_C(0x2f1b3a),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1b4a))&65535u));return;} }
case UINT32_C(0x2f1b3c): { /* push 0x338 */ tick(s,UINT32_C(0x2f1b3c),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f1b3f): { /* push 0xad8 */ tick(s,UINT32_C(0x2f1b3f),3); push(s,UINT32_C(0xad8),16); }
case UINT32_C(0x2f1b42): { /* lcall 0x228, 0xf98 */ tick(s,UINT32_C(0x2f1b42),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0xf98);push(s,s->seg[CS],16);push(s,UINT32_C(0x1b47),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1b47): { /* add sp, 4 */ tick(s,UINT32_C(0x2f1b47),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1b4a): { /* mov es, word ptr [0x6d22] */ tick(s,UINT32_C(0x2f1b4a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d22))&65535u)),16)); }
case UINT32_C(0x2f1b4e): { /* cmp word ptr es:[0xad6], 0 */ tick(s,UINT32_C(0x2f1b4e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f1b54): { /* je 0x2f1b96 */ tick(s,UINT32_C(0x2f1b54),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1b96))&65535u));return;} }
case UINT32_C(0x2f1b56): { /* mov es, word ptr [0x6d2c] */ tick(s,UINT32_C(0x2f1b56),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2c))&65535u)),16)); }
case UINT32_C(0x2f1b5a): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x2f1b5a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1b5e): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x2f1b5e),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1b63): { /* mov es, word ptr [0x6d22] */ tick(s,UINT32_C(0x2f1b63),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d22))&65535u)),16)); }
case UINT32_C(0x2f1b67): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x2f1b67),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1b6d): { /* mov es, word ptr [0x6d3a] */ tick(s,UINT32_C(0x2f1b6d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3a))&65535u)),16)); }
case UINT32_C(0x2f1b71): { /* mov word ptr es:[bx + 0x1786], ax */ tick(s,UINT32_C(0x2f1b71),5); wr(s,(sb(s,0)+((UINT32_C(0x1786) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1b76): { /* mov word ptr es:[bx + 0x1788], dx */ tick(s,UINT32_C(0x2f1b76),5); wr(s,(sb(s,0)+((UINT32_C(0x1788) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1b7b): { /* mov es, word ptr [0x6d6a] */ tick(s,UINT32_C(0x2f1b7b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d6a))&65535u)),16)); }
case UINT32_C(0x2f1b7f): { /* mov ax, word ptr es:[0x2f20] */ tick(s,UINT32_C(0x2f1b7f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2f20))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1b83): { /* mov dx, word ptr es:[0x2f22] */ tick(s,UINT32_C(0x2f1b83),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2f22))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1b88): { /* mov es, word ptr [0x6d3a] */ tick(s,UINT32_C(0x2f1b88),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3a))&65535u)),16)); }
case UINT32_C(0x2f1b8c): { /* mov word ptr es:[bx + 0x1792], ax */ tick(s,UINT32_C(0x2f1b8c),5); wr(s,(sb(s,0)+((UINT32_C(0x1792) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1b91): { /* mov word ptr es:[bx + 0x1794], dx */ tick(s,UINT32_C(0x2f1b91),5); wr(s,(sb(s,0)+((UINT32_C(0x1794) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1b96): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f1b96),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1b99): { /* pop ds */ tick(s,UINT32_C(0x2f1b99),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f1b9a): { /* leave  */ tick(s,UINT32_C(0x2f1b9a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1b9b): { /* retf  */ tick(s,UINT32_C(0x2f1b9b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f1b9c): { /* pop ds */ tick(s,UINT32_C(0x2f1b9c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f1b9d): { /* leave  */ tick(s,UINT32_C(0x2f1b9d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1b9e): { /* retf  */ tick(s,UINT32_C(0x2f1b9e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f1b9f): { /* nop  */ tick(s,UINT32_C(0x2f1b9f),1);  }
case UINT32_C(0x2f1ba0): { /* push ds */ tick(s,UINT32_C(0x2f1ba0),1); push(s,s->seg[3],16); }
case UINT32_C(0x2f1ba1): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2f1ba1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1ba4): { /* mov ds, ax */ tick(s,UINT32_C(0x2f1ba4),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2f1ba6): { /* mov es, word ptr [0x6d3c] */ tick(s,UINT32_C(0x2f1ba6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3c))&65535u)),16)); }
case UINT32_C(0x2f1baa): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x2f1baa),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1bb0): { /* je 0x2f1bbc */ tick(s,UINT32_C(0x2f1bb0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1bbc))&65535u));return;} }
case UINT32_C(0x2f1bb2): { /* push 0x36 */ tick(s,UINT32_C(0x2f1bb2),2); push(s,UINT32_C(0x36),16); }
case UINT32_C(0x2f1bb4): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2f1bb4),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x1bb9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1bb9): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1bb9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1bbc): { /* push 0xb */ tick(s,UINT32_C(0x2f1bbc),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x2f1bbe): { /* push 0x338 */ tick(s,UINT32_C(0x2f1bbe),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f1bc1): { /* push 0xad8 */ tick(s,UINT32_C(0x2f1bc1),3); push(s,UINT32_C(0xad8),16); }
case UINT32_C(0x2f1bc4): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x2f1bc4),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1bc9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1bc9): { /* add sp, 6 */ tick(s,UINT32_C(0x2f1bc9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1bcc): { /* sub ah, ah */ tick(s,UINT32_C(0x2f1bcc),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f1bce): { /* mov es, word ptr [0x6d40] */ tick(s,UINT32_C(0x2f1bce),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d40))&65535u)),16)); }
case UINT32_C(0x2f1bd2): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2f1bd2),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1bd6): { /* or ax, ax */ tick(s,UINT32_C(0x2f1bd6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1bd8): { /* je 0x2f1c10 */ tick(s,UINT32_C(0x2f1bd8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1c10))&65535u));return;} }
case UINT32_C(0x2f1bda): { /* cmp ax, 0x1e */ tick(s,UINT32_C(0x2f1bda),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f1bdd): { /* je 0x2f1c10 */ tick(s,UINT32_C(0x2f1bdd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1c10))&65535u));return;} }
case UINT32_C(0x2f1bdf): { /* push 0x40 */ tick(s,UINT32_C(0x2f1bdf),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f1be1): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f1be1),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1be6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1be6): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1be6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1be9): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f1be9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f1bed): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f1bed),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1bf1): { /* push ax */ tick(s,UINT32_C(0x2f1bf1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1bf2): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f1bf2),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1bf7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1bf7): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1bf7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1bfa): { /* mov es, word ptr [0x6d40] */ tick(s,UINT32_C(0x2f1bfa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d40))&65535u)),16)); }
case UINT32_C(0x2f1bfe): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x2f1bfe),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x2f1c03): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f1c03),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1c08),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1c08): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1c08),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1c0b): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f1c0b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1c0e): { /* pop ds */ tick(s,UINT32_C(0x2f1c0e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f1c0f): { /* retf  */ tick(s,UINT32_C(0x2f1c0f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f1c10): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f1c10),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f1c14): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f1c14),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f1c19): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2f1c19),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1c1c): { /* cwde  */ tick(s,UINT32_C(0x2f1c1c),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1c1d): { /* push ax */ tick(s,UINT32_C(0x2f1c1d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1c1e): { /* push ds */ tick(s,UINT32_C(0x2f1c1e),1); push(s,s->seg[3],16); }
case UINT32_C(0x2f1c1f): { /* push 0x96b */ tick(s,UINT32_C(0x2f1c1f),3); push(s,UINT32_C(0x96b),16); }
case UINT32_C(0x2f1c22): { /* lcall 0x290, 0x1c6e */ tick(s,UINT32_C(0x2f1c22),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1c6e);push(s,s->seg[CS],16);push(s,UINT32_C(0x1c27),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1c27): { /* add sp, 6 */ tick(s,UINT32_C(0x2f1c27),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1c2a): { /* or dx, ax */ tick(s,UINT32_C(0x2f1c2a),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1c2c): { /* jne 0x2f1c39 */ tick(s,UINT32_C(0x2f1c2c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1c39))&65535u));return;} }
case UINT32_C(0x2f1c2e): { /* push 0x86 */ tick(s,UINT32_C(0x2f1c2e),3); push(s,UINT32_C(0x86),16); }
case UINT32_C(0x2f1c31): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2f1c31),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x1c36),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1c36): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1c36),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1c39): { /* mov es, word ptr [0x6d2e] */ tick(s,UINT32_C(0x2f1c39),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2e))&65535u)),16)); }
case UINT32_C(0x2f1c3d): { /* mov al, byte ptr es:[0x8fa] */ tick(s,UINT32_C(0x2f1c3d),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1c41): { /* sub ah, ah */ tick(s,UINT32_C(0x2f1c41),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f1c43): { /* push ax */ tick(s,UINT32_C(0x2f1c43),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1c44): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f1c44),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1c49),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1c49): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1c49),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1c4c): { /* push 0 */ tick(s,UINT32_C(0x2f1c4c),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f1c4e): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f1c4e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1c53),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1c53): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1c53),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1c56): { /* push 0x338 */ tick(s,UINT32_C(0x2f1c56),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f1c59): { /* push 0xad8 */ tick(s,UINT32_C(0x2f1c59),3); push(s,UINT32_C(0xad8),16); }
case UINT32_C(0x2f1c5c): { /* lcall 0x228, 0xf98 */ tick(s,UINT32_C(0x2f1c5c),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0xf98);push(s,s->seg[CS],16);push(s,UINT32_C(0x1c61),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1c61): { /* add sp, 4 */ tick(s,UINT32_C(0x2f1c61),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1c64): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f1c64),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1c67): { /* pop ds */ tick(s,UINT32_C(0x2f1c67),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f1c68): { /* retf  */ tick(s,UINT32_C(0x2f1c68),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f1c69): { /* pop ds */ tick(s,UINT32_C(0x2f1c69),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f1c6a): { /* retf  */ tick(s,UINT32_C(0x2f1c6a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f1c6b): { /* nop  */ tick(s,UINT32_C(0x2f1c6b),1);  }
case UINT32_C(0x2f1c6c): { /* enter 2, 0 */ tick(s,UINT32_C(0x2f1c6c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x2f1c70): { /* push ds */ tick(s,UINT32_C(0x2f1c70),1); push(s,s->seg[3],16); }
case UINT32_C(0x2f1c71): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2f1c71),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1c74): { /* mov ds, ax */ tick(s,UINT32_C(0x2f1c74),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2f1c76): { /* mov es, word ptr [0x6d3c] */ tick(s,UINT32_C(0x2f1c76),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3c))&65535u)),16)); }
case UINT32_C(0x2f1c7a): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x2f1c7a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1c80): { /* je 0x2f1c8c */ tick(s,UINT32_C(0x2f1c80),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1c8c))&65535u));return;} }
case UINT32_C(0x2f1c82): { /* push 0x36 */ tick(s,UINT32_C(0x2f1c82),2); push(s,UINT32_C(0x36),16); }
case UINT32_C(0x2f1c84): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2f1c84),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x1c89),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1c89): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1c89),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1c8c): { /* push 0xb */ tick(s,UINT32_C(0x2f1c8c),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x2f1c8e): { /* push 0x338 */ tick(s,UINT32_C(0x2f1c8e),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f1c91): { /* push 0xad8 */ tick(s,UINT32_C(0x2f1c91),3); push(s,UINT32_C(0xad8),16); }
case UINT32_C(0x2f1c94): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x2f1c94),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1c99),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1c99): { /* add sp, 6 */ tick(s,UINT32_C(0x2f1c99),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1c9c): { /* sub ah, ah */ tick(s,UINT32_C(0x2f1c9c),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f1c9e): { /* mov es, word ptr [0x6d40] */ tick(s,UINT32_C(0x2f1c9e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d40))&65535u)),16)); }
case UINT32_C(0x2f1ca2): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2f1ca2),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1ca6): { /* or ax, ax */ tick(s,UINT32_C(0x2f1ca6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1ca8): { /* je 0x2f1ce2 */ tick(s,UINT32_C(0x2f1ca8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1ce2))&65535u));return;} }
case UINT32_C(0x2f1caa): { /* cmp ax, 0x1e */ tick(s,UINT32_C(0x2f1caa),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f1cad): { /* je 0x2f1ce2 */ tick(s,UINT32_C(0x2f1cad),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1ce2))&65535u));return;} }
case UINT32_C(0x2f1caf): { /* push 0x40 */ tick(s,UINT32_C(0x2f1caf),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f1cb1): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f1cb1),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1cb6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1cb6): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1cb6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1cb9): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f1cb9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f1cbd): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f1cbd),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1cc1): { /* push ax */ tick(s,UINT32_C(0x2f1cc1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1cc2): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f1cc2),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1cc7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1cc7): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1cc7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1cca): { /* mov es, word ptr [0x6d40] */ tick(s,UINT32_C(0x2f1cca),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d40))&65535u)),16)); }
case UINT32_C(0x2f1cce): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x2f1cce),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x2f1cd3): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f1cd3),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1cd8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1cd8): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1cd8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1cdb): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f1cdb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1cde): { /* pop ds */ tick(s,UINT32_C(0x2f1cde),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f1cdf): { /* leave  */ tick(s,UINT32_C(0x2f1cdf),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1ce0): { /* retf  */ tick(s,UINT32_C(0x2f1ce0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f1ce1): { /* nop  */ tick(s,UINT32_C(0x2f1ce1),1);  }
case UINT32_C(0x2f1ce2): { /* push 0x338 */ tick(s,UINT32_C(0x2f1ce2),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f1ce5): { /* push 0xad8 */ tick(s,UINT32_C(0x2f1ce5),3); push(s,UINT32_C(0xad8),16); }
case UINT32_C(0x2f1ce8): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x2f1ce8),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1ced),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1ced): { /* add sp, 4 */ tick(s,UINT32_C(0x2f1ced),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1cf0): { /* sub ah, ah */ tick(s,UINT32_C(0x2f1cf0),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f1cf2): { /* mov es, word ptr [0x6d40] */ tick(s,UINT32_C(0x2f1cf2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d40))&65535u)),16)); }
case UINT32_C(0x2f1cf6): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2f1cf6),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1cfa): { /* or ax, ax */ tick(s,UINT32_C(0x2f1cfa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1cfc): { /* je 0x2f1d30 */ tick(s,UINT32_C(0x2f1cfc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1d30))&65535u));return;} }
case UINT32_C(0x2f1cfe): { /* push 0x40 */ tick(s,UINT32_C(0x2f1cfe),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f1d00): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f1d00),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d05),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1d05): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1d05),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1d08): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f1d08),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f1d0c): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f1d0c),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1d10): { /* push ax */ tick(s,UINT32_C(0x2f1d10),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1d11): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f1d11),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d16),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1d16): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1d16),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1d19): { /* mov es, word ptr [0x6d40] */ tick(s,UINT32_C(0x2f1d19),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d40))&65535u)),16)); }
case UINT32_C(0x2f1d1d): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x2f1d1d),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x2f1d22): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f1d22),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d27),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1d27): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1d27),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1d2a): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f1d2a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1d2d): { /* pop ds */ tick(s,UINT32_C(0x2f1d2d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f1d2e): { /* leave  */ tick(s,UINT32_C(0x2f1d2e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1d2f): { /* retf  */ tick(s,UINT32_C(0x2f1d2f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f1d30): { /* push 0x338 */ tick(s,UINT32_C(0x2f1d30),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f1d33): { /* push 0xad8 */ tick(s,UINT32_C(0x2f1d33),3); push(s,UINT32_C(0xad8),16); }
case UINT32_C(0x2f1d36): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x2f1d36),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d3b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1d3b): { /* add sp, 4 */ tick(s,UINT32_C(0x2f1d3b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1d3e): { /* or al, al */ tick(s,UINT32_C(0x2f1d3e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1d40): { /* jne 0x2f1d6e */ tick(s,UINT32_C(0x2f1d40),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1d6e))&65535u));return;} }
case UINT32_C(0x2f1d42): { /* push 0x40 */ tick(s,UINT32_C(0x2f1d42),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f1d44): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f1d44),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d49),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1d49): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1d49),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1d4c): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f1d4c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f1d50): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f1d50),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1d54): { /* push ax */ tick(s,UINT32_C(0x2f1d54),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1d55): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f1d55),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d5a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1d5a): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1d5a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1d5d): { /* push 0x28 */ tick(s,UINT32_C(0x2f1d5d),2); push(s,UINT32_C(0x28),16); }
case UINT32_C(0x2f1d5f): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f1d5f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d64),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1d64): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1d64),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1d67): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f1d67),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1d6a): { /* pop ds */ tick(s,UINT32_C(0x2f1d6a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f1d6b): { /* leave  */ tick(s,UINT32_C(0x2f1d6b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1d6c): { /* retf  */ tick(s,UINT32_C(0x2f1d6c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f1d6d): { /* nop  */ tick(s,UINT32_C(0x2f1d6d),1);  }
case UINT32_C(0x2f1d6e): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f1d6e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f1d72): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f1d72),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f1d77): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2f1d77),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1d7a): { /* cwde  */ tick(s,UINT32_C(0x2f1d7a),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1d7b): { /* push ax */ tick(s,UINT32_C(0x2f1d7b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1d7c): { /* push ds */ tick(s,UINT32_C(0x2f1d7c),1); push(s,s->seg[3],16); }
case UINT32_C(0x2f1d7d): { /* push 0x971 */ tick(s,UINT32_C(0x2f1d7d),3); push(s,UINT32_C(0x971),16); }
case UINT32_C(0x2f1d80): { /* lcall 0x290, 0x1c6e */ tick(s,UINT32_C(0x2f1d80),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1c6e);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d85),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1d85): { /* add sp, 6 */ tick(s,UINT32_C(0x2f1d85),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1d88): { /* or dx, ax */ tick(s,UINT32_C(0x2f1d88),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1d8a): { /* jne 0x2f1d97 */ tick(s,UINT32_C(0x2f1d8a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1d97))&65535u));return;} }
case UINT32_C(0x2f1d8c): { /* push 0x86 */ tick(s,UINT32_C(0x2f1d8c),3); push(s,UINT32_C(0x86),16); }
case UINT32_C(0x2f1d8f): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2f1d8f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d94),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1d94): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1d94),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1d97): { /* mov es, word ptr [0x6d2e] */ tick(s,UINT32_C(0x2f1d97),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2e))&65535u)),16)); }
case UINT32_C(0x2f1d9b): { /* mov al, byte ptr es:[0x8fa] */ tick(s,UINT32_C(0x2f1d9b),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1d9f): { /* sub ah, ah */ tick(s,UINT32_C(0x2f1d9f),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f1da1): { /* push ax */ tick(s,UINT32_C(0x2f1da1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1da2): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f1da2),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1da7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1da7): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1da7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1daa): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f1daa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f1dae): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2f1dae),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1db4): { /* jne 0x2f1db8 */ tick(s,UINT32_C(0x2f1db4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1db8))&65535u));return;} }
case UINT32_C(0x2f1db6): { /* je 0x2f1dd8 */ tick(s,UINT32_C(0x2f1db6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1dd8))&65535u));return;} }
case UINT32_C(0x2f1db8): { /* mov es, word ptr [0x6d4a] */ tick(s,UINT32_C(0x2f1db8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4a))&65535u)),16)); }
case UINT32_C(0x2f1dbc): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x2f1dbc),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f1dc2): { /* je 0x2f1dd0 */ tick(s,UINT32_C(0x2f1dc2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1dd0))&65535u));return;} }
case UINT32_C(0x2f1dc4): { /* mov es, word ptr [0x6d4c] */ tick(s,UINT32_C(0x2f1dc4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4c))&65535u)),16)); }
case UINT32_C(0x2f1dc8): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x2f1dc8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1dce): { /* je 0x2f1dd8 */ tick(s,UINT32_C(0x2f1dce),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1dd8))&65535u));return;} }
case UINT32_C(0x2f1dd0): { /* mov word ptr [bp - 2], 1 */ tick(s,UINT32_C(0x2f1dd0),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2f1dd5): { /* jmp 0x2f1ddd */ if(rd(s,UINT32_C(0x2f1dd5),16)==0x9090){record_tick(s,UINT32_C(0x2f1dd5));record_tick(s,UINT32_C(0x2f1dd6));s->ip=UINT32_C(0x2f1dd7);return;}tick(s,UINT32_C(0x2f1dd5),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f1ddd))&65535u));return; }
case UINT32_C(0x2f1dd7): { /* nop  */ tick(s,UINT32_C(0x2f1dd7),1);  }
case UINT32_C(0x2f1dd8): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x2f1dd8),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2f1ddd): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x2f1ddd),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1de0): { /* push ax */ tick(s,UINT32_C(0x2f1de0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1de1): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f1de1),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1de6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1de6): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1de6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1de9): { /* mov es, word ptr [0x6d4e] */ tick(s,UINT32_C(0x2f1de9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4e))&65535u)),16)); }
case UINT32_C(0x2f1ded): { /* push word ptr es:[0xae8] */ tick(s,UINT32_C(0x2f1ded),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xae8))&65535u)),16),16); }
case UINT32_C(0x2f1df2): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f1df2),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1df7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1df7): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1df7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1dfa): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f1dfa),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1dfd): { /* pop ds */ tick(s,UINT32_C(0x2f1dfd),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f1dfe): { /* leave  */ tick(s,UINT32_C(0x2f1dfe),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1dff): { /* retf  */ tick(s,UINT32_C(0x2f1dff),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f1e00): { /* pop ds */ tick(s,UINT32_C(0x2f1e00),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f1e01): { /* leave  */ tick(s,UINT32_C(0x2f1e01),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1e02): { /* retf  */ tick(s,UINT32_C(0x2f1e02),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f1e03): { /* nop  */ tick(s,UINT32_C(0x2f1e03),1);  }
case UINT32_C(0x2f1e04): { /* enter 2, 0 */ tick(s,UINT32_C(0x2f1e04),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x2f1e08): { /* push ds */ tick(s,UINT32_C(0x2f1e08),1); push(s,s->seg[3],16); }
case UINT32_C(0x2f1e09): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2f1e09),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1e0c): { /* mov ds, ax */ tick(s,UINT32_C(0x2f1e0c),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2f1e0e): { /* mov es, word ptr [0x6d3c] */ tick(s,UINT32_C(0x2f1e0e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3c))&65535u)),16)); }
case UINT32_C(0x2f1e12): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x2f1e12),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1e18): { /* je 0x2f1e24 */ tick(s,UINT32_C(0x2f1e18),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1e24))&65535u));return;} }
case UINT32_C(0x2f1e1a): { /* push 0x36 */ tick(s,UINT32_C(0x2f1e1a),2); push(s,UINT32_C(0x36),16); }
case UINT32_C(0x2f1e1c): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2f1e1c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x1e21),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1e21): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1e21),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1e24): { /* push 0xb */ tick(s,UINT32_C(0x2f1e24),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x2f1e26): { /* push 0x338 */ tick(s,UINT32_C(0x2f1e26),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f1e29): { /* push 0xad8 */ tick(s,UINT32_C(0x2f1e29),3); push(s,UINT32_C(0xad8),16); }
case UINT32_C(0x2f1e2c): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x2f1e2c),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1e31),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1e31): { /* add sp, 6 */ tick(s,UINT32_C(0x2f1e31),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1e34): { /* sub ah, ah */ tick(s,UINT32_C(0x2f1e34),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f1e36): { /* mov es, word ptr [0x6d40] */ tick(s,UINT32_C(0x2f1e36),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d40))&65535u)),16)); }
case UINT32_C(0x2f1e3a): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2f1e3a),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1e3e): { /* or ax, ax */ tick(s,UINT32_C(0x2f1e3e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1e40): { /* je 0x2f1e7a */ tick(s,UINT32_C(0x2f1e40),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1e7a))&65535u));return;} }
case UINT32_C(0x2f1e42): { /* cmp ax, 0x1e */ tick(s,UINT32_C(0x2f1e42),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f1e45): { /* je 0x2f1e7a */ tick(s,UINT32_C(0x2f1e45),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1e7a))&65535u));return;} }
case UINT32_C(0x2f1e47): { /* push 0x40 */ tick(s,UINT32_C(0x2f1e47),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f1e49): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f1e49),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1e4e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1e4e): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1e4e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1e51): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f1e51),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f1e55): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f1e55),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1e59): { /* push ax */ tick(s,UINT32_C(0x2f1e59),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1e5a): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f1e5a),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1e5f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1e5f): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1e5f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1e62): { /* mov es, word ptr [0x6d40] */ tick(s,UINT32_C(0x2f1e62),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d40))&65535u)),16)); }
case UINT32_C(0x2f1e66): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x2f1e66),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x2f1e6b): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f1e6b),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1e70),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1e70): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1e70),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1e73): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f1e73),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1e76): { /* pop ds */ tick(s,UINT32_C(0x2f1e76),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f1e77): { /* leave  */ tick(s,UINT32_C(0x2f1e77),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1e78): { /* retf  */ tick(s,UINT32_C(0x2f1e78),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f1e79): { /* nop  */ tick(s,UINT32_C(0x2f1e79),1);  }
case UINT32_C(0x2f1e7a): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f1e7a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f1e7e): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f1e7e),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f1e83): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2f1e83),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1e86): { /* cwde  */ tick(s,UINT32_C(0x2f1e86),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1e87): { /* push ax */ tick(s,UINT32_C(0x2f1e87),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1e88): { /* push ds */ tick(s,UINT32_C(0x2f1e88),1); push(s,s->seg[3],16); }
case UINT32_C(0x2f1e89): { /* push 0x977 */ tick(s,UINT32_C(0x2f1e89),3); push(s,UINT32_C(0x977),16); }
case UINT32_C(0x2f1e8c): { /* lcall 0x290, 0x1c6e */ tick(s,UINT32_C(0x2f1e8c),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1c6e);push(s,s->seg[CS],16);push(s,UINT32_C(0x1e91),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1e91): { /* add sp, 6 */ tick(s,UINT32_C(0x2f1e91),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1e94): { /* or dx, ax */ tick(s,UINT32_C(0x2f1e94),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1e96): { /* jne 0x2f1ea3 */ tick(s,UINT32_C(0x2f1e96),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1ea3))&65535u));return;} }
case UINT32_C(0x2f1e98): { /* push 0x86 */ tick(s,UINT32_C(0x2f1e98),3); push(s,UINT32_C(0x86),16); }
case UINT32_C(0x2f1e9b): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2f1e9b),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x1ea0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1ea0): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1ea0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1ea3): { /* mov es, word ptr [0x6d2e] */ tick(s,UINT32_C(0x2f1ea3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2e))&65535u)),16)); }
case UINT32_C(0x2f1ea7): { /* mov al, byte ptr es:[0x8fa] */ tick(s,UINT32_C(0x2f1ea7),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1eab): { /* sub ah, ah */ tick(s,UINT32_C(0x2f1eab),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f1ead): { /* push ax */ tick(s,UINT32_C(0x2f1ead),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1eae): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f1eae),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1eb3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1eb3): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1eb3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1eb6): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f1eb6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f1eba): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2f1eba),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1ec0): { /* jne 0x2f1ec4 */ tick(s,UINT32_C(0x2f1ec0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1ec4))&65535u));return;} }
case UINT32_C(0x2f1ec2): { /* je 0x2f1ee4 */ tick(s,UINT32_C(0x2f1ec2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1ee4))&65535u));return;} }
case UINT32_C(0x2f1ec4): { /* mov es, word ptr [0x6d4a] */ tick(s,UINT32_C(0x2f1ec4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4a))&65535u)),16)); }
case UINT32_C(0x2f1ec8): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x2f1ec8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f1ece): { /* je 0x2f1edc */ tick(s,UINT32_C(0x2f1ece),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1edc))&65535u));return;} }
case UINT32_C(0x2f1ed0): { /* mov es, word ptr [0x6d4c] */ tick(s,UINT32_C(0x2f1ed0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4c))&65535u)),16)); }
case UINT32_C(0x2f1ed4): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x2f1ed4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1eda): { /* je 0x2f1ee4 */ tick(s,UINT32_C(0x2f1eda),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1ee4))&65535u));return;} }
case UINT32_C(0x2f1edc): { /* mov word ptr [bp - 2], 1 */ tick(s,UINT32_C(0x2f1edc),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2f1ee1): { /* jmp 0x2f1ee9 */ if(rd(s,UINT32_C(0x2f1ee1),16)==0x9090){record_tick(s,UINT32_C(0x2f1ee1));record_tick(s,UINT32_C(0x2f1ee2));s->ip=UINT32_C(0x2f1ee3);return;}tick(s,UINT32_C(0x2f1ee1),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f1ee9))&65535u));return; }
case UINT32_C(0x2f1ee3): { /* nop  */ tick(s,UINT32_C(0x2f1ee3),1);  }
case UINT32_C(0x2f1ee4): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x2f1ee4),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2f1ee9): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x2f1ee9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1eec): { /* push ax */ tick(s,UINT32_C(0x2f1eec),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1eed): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f1eed),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1ef2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1ef2): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1ef2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1ef5): { /* push 0x338 */ tick(s,UINT32_C(0x2f1ef5),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f1ef8): { /* push 0xad8 */ tick(s,UINT32_C(0x2f1ef8),3); push(s,UINT32_C(0xad8),16); }
case UINT32_C(0x2f1efb): { /* lcall 0x228, 0xf98 */ tick(s,UINT32_C(0x2f1efb),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0xf98);push(s,s->seg[CS],16);push(s,UINT32_C(0x1f00),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1f00): { /* add sp, 4 */ tick(s,UINT32_C(0x2f1f00),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1f03): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f1f03),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1f06): { /* pop ds */ tick(s,UINT32_C(0x2f1f06),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f1f07): { /* leave  */ tick(s,UINT32_C(0x2f1f07),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1f08): { /* retf  */ tick(s,UINT32_C(0x2f1f08),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f1f09): { /* pop ds */ tick(s,UINT32_C(0x2f1f09),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f1f0a): { /* leave  */ tick(s,UINT32_C(0x2f1f0a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1f0b): { /* retf  */ tick(s,UINT32_C(0x2f1f0b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f1f0c): { /* enter 2, 0 */ tick(s,UINT32_C(0x2f1f0c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x2f1f10): { /* push ds */ tick(s,UINT32_C(0x2f1f10),1); push(s,s->seg[3],16); }
case UINT32_C(0x2f1f11): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2f1f11),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1f14): { /* mov ds, ax */ tick(s,UINT32_C(0x2f1f14),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2f1f16): { /* mov es, word ptr [0x6d6c] */ tick(s,UINT32_C(0x2f1f16),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d6c))&65535u)),16)); }
case UINT32_C(0x2f1f1a): { /* cmp byte ptr es:[0x345c], 0 */ tick(s,UINT32_C(0x2f1f1a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x345c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1f20): { /* je 0x2f1f37 */ tick(s,UINT32_C(0x2f1f20),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1f37))&65535u));return;} }
case UINT32_C(0x2f1f22): { /* mov bl, byte ptr es:[0x345c] */ tick(s,UINT32_C(0x2f1f22),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x345c))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1f27): { /* sub bh, bh */ tick(s,UINT32_C(0x2f1f27),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f1f29): { /* shl bx, 1 */ tick(s,UINT32_C(0x2f1f29),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1f2b): { /* mov es, word ptr [0x6d6e] */ tick(s,UINT32_C(0x2f1f2b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d6e))&65535u)),16)); }
case UINT32_C(0x2f1f2f): { /* cmp byte ptr es:[bx + 0x33ff], 1 */ tick(s,UINT32_C(0x2f1f2f),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33ff) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1f35): { /* jne 0x2f1f62 */ tick(s,UINT32_C(0x2f1f35),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1f62))&65535u));return;} }
case UINT32_C(0x2f1f37): { /* push 0x40 */ tick(s,UINT32_C(0x2f1f37),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f1f39): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f1f39),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1f3e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1f3e): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1f3e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1f41): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f1f41),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f1f45): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f1f45),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1f49): { /* push ax */ tick(s,UINT32_C(0x2f1f49),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1f4a): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f1f4a),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1f4f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1f4f): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1f4f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1f52): { /* push 0x20 */ tick(s,UINT32_C(0x2f1f52),2); push(s,UINT32_C(0x20),16); }
case UINT32_C(0x2f1f54): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f1f54),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1f59),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1f59): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1f59),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1f5c): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f1f5c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1f5f): { /* pop ds */ tick(s,UINT32_C(0x2f1f5f),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f1f60): { /* leave  */ tick(s,UINT32_C(0x2f1f60),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1f61): { /* retf  */ tick(s,UINT32_C(0x2f1f61),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f1f62): { /* mov es, word ptr [0x6d6c] */ tick(s,UINT32_C(0x2f1f62),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d6c))&65535u)),16)); }
case UINT32_C(0x2f1f66): { /* mov bl, byte ptr es:[0x345c] */ tick(s,UINT32_C(0x2f1f66),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x345c))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1f6b): { /* sub bh, bh */ tick(s,UINT32_C(0x2f1f6b),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f1f6d): { /* shl bx, 1 */ tick(s,UINT32_C(0x2f1f6d),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1f6f): { /* mov es, word ptr [0x6d6e] */ tick(s,UINT32_C(0x2f1f6f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d6e))&65535u)),16)); }
case UINT32_C(0x2f1f73): { /* cmp byte ptr es:[bx + 0x33fe], 2 */ tick(s,UINT32_C(0x2f1f73),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33fe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1f79): { /* je 0x2f1f92 */ tick(s,UINT32_C(0x2f1f79),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1f92))&65535u));return;} }
case UINT32_C(0x2f1f7b): { /* cmp byte ptr es:[bx + 0x33fe], 1 */ tick(s,UINT32_C(0x2f1f7b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33fe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1f81): { /* sbb al, al */ tick(s,UINT32_C(0x2f1f81),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1f83): { /* neg al */ tick(s,UINT32_C(0x2f1f83),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xff)),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1f85): { /* mov byte ptr es:[bx + 0x33fe], al */ tick(s,UINT32_C(0x2f1f85),5); wr(s,(sb(s,0)+((UINT32_C(0x33fe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f1f8a): { /* mov es, word ptr [0x6d70] */ tick(s,UINT32_C(0x2f1f8a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d70))&65535u)),16)); }
case UINT32_C(0x2f1f8e): { /* mov byte ptr es:[0x3435], al */ tick(s,UINT32_C(0x2f1f8e),4); wr(s,(sb(s,0)+((UINT32_C(0x3435))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f1f92): { /* mov es, word ptr [0x6d6c] */ tick(s,UINT32_C(0x2f1f92),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d6c))&65535u)),16)); }
case UINT32_C(0x2f1f96): { /* mov bl, byte ptr es:[0x345c] */ tick(s,UINT32_C(0x2f1f96),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x345c))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1f9b): { /* sub bh, bh */ tick(s,UINT32_C(0x2f1f9b),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f1f9d): { /* shl bx, 1 */ tick(s,UINT32_C(0x2f1f9d),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1f9f): { /* mov es, word ptr [0x6d6e] */ tick(s,UINT32_C(0x2f1f9f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d6e))&65535u)),16)); }
case UINT32_C(0x2f1fa3): { /* mov byte ptr es:[bx + 0x33ff], 1 */ tick(s,UINT32_C(0x2f1fa3),6); wr(s,(sb(s,0)+((UINT32_C(0x33ff) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2f1fa9): { /* push 0 */ tick(s,UINT32_C(0x2f1fa9),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f1fab): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f1fab),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1fb0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1fb0): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1fb0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1fb3): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f1fb3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f1fb7): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2f1fb7),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1fbd): { /* jne 0x2f1fc1 */ tick(s,UINT32_C(0x2f1fbd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1fc1))&65535u));return;} }
case UINT32_C(0x2f1fbf): { /* je 0x2f1fec */ tick(s,UINT32_C(0x2f1fbf),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1fec))&65535u));return;} }
case UINT32_C(0x2f1fc1): { /* mov es, word ptr [0x6d4a] */ tick(s,UINT32_C(0x2f1fc1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4a))&65535u)),16)); }
case UINT32_C(0x2f1fc5): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x2f1fc5),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f1fcb): { /* je 0x2f1fd9 */ tick(s,UINT32_C(0x2f1fcb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1fd9))&65535u));return;} }
case UINT32_C(0x2f1fcd): { /* mov es, word ptr [0x6d4c] */ tick(s,UINT32_C(0x2f1fcd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4c))&65535u)),16)); }
case UINT32_C(0x2f1fd1): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x2f1fd1),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1fd7): { /* je 0x2f1fec */ tick(s,UINT32_C(0x2f1fd7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1fec))&65535u));return;} }
case UINT32_C(0x2f1fd9): { /* mov es, word ptr [0x6d72] */ tick(s,UINT32_C(0x2f1fd9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d72))&65535u)),16)); }
case UINT32_C(0x2f1fdd): { /* cmp byte ptr es:[0x3410], 0 */ tick(s,UINT32_C(0x2f1fdd),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3410))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1fe3): { /* je 0x2f1fec */ tick(s,UINT32_C(0x2f1fe3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1fec))&65535u));return;} }
case UINT32_C(0x2f1fe5): { /* mov word ptr [bp - 2], 1 */ tick(s,UINT32_C(0x2f1fe5),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2f1fea): { /* jmp 0x2f1ff1 */ if(rd(s,UINT32_C(0x2f1fea),16)==0x9090){record_tick(s,UINT32_C(0x2f1fea));record_tick(s,UINT32_C(0x2f1feb));s->ip=UINT32_C(0x2f1fec);return;}tick(s,UINT32_C(0x2f1fea),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f1ff1))&65535u));return; }
case UINT32_C(0x2f1fec): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x2f1fec),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2f1ff1): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x2f1ff1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1ff4): { /* push ax */ tick(s,UINT32_C(0x2f1ff4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f1ff5): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f1ff5),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1ffa),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f1ffa): { /* add sp, 2 */ tick(s,UINT32_C(0x2f1ffa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1ffd): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f1ffd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2f2000);return;
default: fail(s,"untranslated instruction address"); }}
