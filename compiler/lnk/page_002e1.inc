static void page_2e1(CPU *s) { switch(s->ip) {
case UINT32_C(0x2e1002): { /* test byte ptr [0xf82], cl */ tick(s,UINT32_C(0x2e1002),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xf82))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e1006): { /* push sp */ tick(s,UINT32_C(0x2e1006),1); push(s,((s->r[4] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e1007): { /* or ax, 0xd96 */ tick(s,UINT32_C(0x2e1007),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd96),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e100a): { /* or byte ptr [bx], 0x82 */ tick(s,UINT32_C(0x2e100a),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x82),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2e100d): { /* orps xmm1, xmmword ptr [0xd18] */ tick(s,UINT32_C(0x2e100d),5); fail(s,"unsupported orps"); }
case UINT32_C(0x2e1012): { /* or byte ptr [bx], 0x32 */ tick(s,UINT32_C(0x2e1012),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x32),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2e1015): { /* or ax, 0xf82 */ tick(s,UINT32_C(0x2e1015),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf82),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e1018): { /* or byte ptr [bx], 0x96 */ tick(s,UINT32_C(0x2e1018),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x96),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2e101b): { /* or ax, 0xf82 */ tick(s,UINT32_C(0x2e101b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf82),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e101e): { /* or byte ptr [bx], 0xc2 */ tick(s,UINT32_C(0x2e101e),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xc2),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2e1021): { /* push cs */ tick(s,UINT32_C(0x2e1021),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e1022): { /* or byte ptr [bx], 0x82 */ tick(s,UINT32_C(0x2e1022),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x82),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2e1025): { /* jle 0x2df936 */ tick(s,UINT32_C(0x2e1025),4); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2df936))&65535u));return;} }
s->ip=UINT32_C(0x2e1029);return;
case UINT32_C(0x2e1027): { /* or ax, 0x72e9 */ tick(s,UINT32_C(0x2e1027),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x72e9),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2e102a);return;
case UINT32_C(0x2e1028): { /* jmp 0x2e0c9d */ tick(s,UINT32_C(0x2e1028),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e0c9d))&65535u));return; }
case UINT32_C(0x2e1029): { /* jb 0x2e1027 */ tick(s,UINT32_C(0x2e1029),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e1027))&65535u));return;} }
s->ip=UINT32_C(0x2e102b);return;
case UINT32_C(0x2e102a): { /* cld  */ tick(s,UINT32_C(0x2e102a),1); s->flags&=~DF; }
case UINT32_C(0x2e102b): { /* nop  */ tick(s,UINT32_C(0x2e102b),1);  }
case UINT32_C(0x2e102c): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x2e102c),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e102f): { /* shl bx, 7 */ tick(s,UINT32_C(0x2e102f),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x7),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e1032): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x2e1032),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e1035): { /* mov byte ptr [bx + si], 0 */ tick(s,UINT32_C(0x2e1035),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2e1038): { /* pop si */ tick(s,UINT32_C(0x2e1038),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e1039): { /* leave  */ tick(s,UINT32_C(0x2e1039),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e103a): { /* retf 2 */ tick(s,UINT32_C(0x2e103a),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,2);return; }
case UINT32_C(0x2e103d): { /* pop si */ tick(s,UINT32_C(0x2e103d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e103e): { /* leave  */ tick(s,UINT32_C(0x2e103e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e103f): { /* retf 2 */ tick(s,UINT32_C(0x2e103f),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,2);return; }
case UINT32_C(0x2e1042): { /* enter 0x50c, 0 */ tick(s,UINT32_C(0x2e1042),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-1292); }
case UINT32_C(0x2e1046): { /* push bx */ tick(s,UINT32_C(0x2e1046),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e1047): { /* push si */ tick(s,UINT32_C(0x2e1047),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e1048): { /* sub al, al */ tick(s,UINT32_C(0x2e1048),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e104a): { /* mov byte ptr [bp - 6], al */ tick(s,UINT32_C(0x2e104a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e104d): { /* mov byte ptr [bp - 8], al */ tick(s,UINT32_C(0x2e104d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e1050): { /* mov byte ptr [bp - 0x50a], al */ tick(s,UINT32_C(0x2e1050),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffaf6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e1054): { /* mov byte ptr [0x9bb0], al */ tick(s,UINT32_C(0x2e1054),3); wr(s,(sb(s,3)+((UINT32_C(0x9bb0))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e1057): { /* mov byte ptr [0xc750], al */ tick(s,UINT32_C(0x2e1057),3); wr(s,(sb(s,3)+((UINT32_C(0xc750))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e105a): { /* mov byte ptr [0xceba], al */ tick(s,UINT32_C(0x2e105a),3); wr(s,(sb(s,3)+((UINT32_C(0xceba))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e105d): { /* push 0x82 */ tick(s,UINT32_C(0x2e105d),3); push(s,UINT32_C(0x82),16); }
case UINT32_C(0x2e1060): { /* mov bx, word ptr [0xcefc] */ tick(s,UINT32_C(0x2e1060),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffcefc))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e1064): { /* mov bx, word ptr [bx] */ tick(s,UINT32_C(0x2e1064),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e1066): { /* lea ax, [0xcb2a] */ tick(s,UINT32_C(0x2e1066),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffcb2a))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e106a): { /* mov dl, 1 */ tick(s,UINT32_C(0x2e106a),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e106c): { /* push cs */ tick(s,UINT32_C(0x2e106c),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e106d): { /* call 0x2e0330 */ tick(s,UINT32_C(0x2e106d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0330))&65535u));push(s,UINT32_C(0x1070),16);s->ip=target;return; }
case UINT32_C(0x2e1070): { /* mov word ptr [0xce30], 0 */ tick(s,UINT32_C(0x2e1070),6); wr(s,(sb(s,3)+((UINT32_C(0xffffce30))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2e1076): { /* mov byte ptr [0x9c02], 1 */ tick(s,UINT32_C(0x2e1076),5); wr(s,(sb(s,3)+((UINT32_C(0xffff9c02))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2e107b): { /* jmp 0x2e1087 */ if(rd(s,UINT32_C(0x2e107b),16)==0x9090){record_tick(s,UINT32_C(0x2e107b));record_tick(s,UINT32_C(0x2e107c));s->ip=UINT32_C(0x2e107d);return;}tick(s,UINT32_C(0x2e107b),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e1087))&65535u));return; }
case UINT32_C(0x2e107d): { /* sub al, al */ tick(s,UINT32_C(0x2e107d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e107f): { /* mov dx, 0xa */ tick(s,UINT32_C(0x2e107f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0xa)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e1082): { /* lcall 0x198, 0x178 */ tick(s,UINT32_C(0x2e1082),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x178);push(s,s->seg[CS],16);push(s,UINT32_C(0x1087),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e1087): { /* cmp word ptr [0xce30], 0 */ tick(s,UINT32_C(0x2e1087),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffce30))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e108c): { /* jne 0x2e109e */ tick(s,UINT32_C(0x2e108c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e109e))&65535u));return;} }
case UINT32_C(0x2e108e): { /* push 0x1d5f */ tick(s,UINT32_C(0x2e108e),3); push(s,UINT32_C(0x1d5f),16); }
case UINT32_C(0x2e1091): { /* push 0xc84c */ tick(s,UINT32_C(0x2e1091),3); push(s,UINT32_C(0xc84c),16); }
case UINT32_C(0x2e1094): { /* lcall 0x218, 0xe1e */ tick(s,UINT32_C(0x2e1094),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe1e);push(s,s->seg[CS],16);push(s,UINT32_C(0x1099),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e1099): { /* add sp, 4 */ tick(s,UINT32_C(0x2e1099),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e109c): { /* jmp 0x2e10c1 */ if(rd(s,UINT32_C(0x2e109c),16)==0x9090){record_tick(s,UINT32_C(0x2e109c));record_tick(s,UINT32_C(0x2e109d));s->ip=UINT32_C(0x2e109e);return;}tick(s,UINT32_C(0x2e109c),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e10c1))&65535u));return; }
case UINT32_C(0x2e109e): { /* mov byte ptr [0x25cc], 0 */ tick(s,UINT32_C(0x2e109e),5); wr(s,(sb(s,3)+((UINT32_C(0x25cc))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2e10a3): { /* push 0x1d69 */ tick(s,UINT32_C(0x2e10a3),3); push(s,UINT32_C(0x1d69),16); }
case UINT32_C(0x2e10a6): { /* push 0xc84c */ tick(s,UINT32_C(0x2e10a6),3); push(s,UINT32_C(0xc84c),16); }
case UINT32_C(0x2e10a9): { /* lcall 0x218, 0xe1e */ tick(s,UINT32_C(0x2e10a9),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe1e);push(s,s->seg[CS],16);push(s,UINT32_C(0x10ae),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e10ae): { /* add sp, 4 */ tick(s,UINT32_C(0x2e10ae),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e10b1): { /* push word ptr [0xc834] */ tick(s,UINT32_C(0x2e10b1),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffc834))&65535u)),16),16); }
case UINT32_C(0x2e10b5): { /* push word ptr [0xcf82] */ tick(s,UINT32_C(0x2e10b5),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffcf82))&65535u)),16),16); }
case UINT32_C(0x2e10b9): { /* lcall 0x218, 0xe1e */ tick(s,UINT32_C(0x2e10b9),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe1e);push(s,s->seg[CS],16);push(s,UINT32_C(0x10be),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e10be): { /* add sp, 4 */ tick(s,UINT32_C(0x2e10be),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e10c1): { /* mov ax, word ptr [0xcaea] */ tick(s,UINT32_C(0x2e10c1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xcaea))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e10c4): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x2e10c4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e10c7): { /* dec ax */ tick(s,UINT32_C(0x2e10c7),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e10c8): { /* jne 0x2e10d8 */ tick(s,UINT32_C(0x2e10c8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e10d8))&65535u));return;} }
case UINT32_C(0x2e10ca): { /* push cs */ tick(s,UINT32_C(0x2e10ca),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e10cb): { /* call 0x2e0004 */ tick(s,UINT32_C(0x2e10cb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0004))&65535u));push(s,UINT32_C(0x10ce),16);s->ip=target;return; }
case UINT32_C(0x2e10ce): { /* push 1 */ tick(s,UINT32_C(0x2e10ce),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2e10d0): { /* lcall 0x218, 0x4a5 */ tick(s,UINT32_C(0x2e10d0),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x4a5);push(s,s->seg[CS],16);push(s,UINT32_C(0x10d5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e10d5): { /* add sp, 2 */ tick(s,UINT32_C(0x2e10d5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e10d8): { /* mov word ptr [0x25b6], 0x400c */ tick(s,UINT32_C(0x2e10d8),6); wr(s,(sb(s,3)+((UINT32_C(0x25b6))&65535u)),UINT32_C(0x400c),16); }
case UINT32_C(0x2e10de): { /* lcall 0x160, 0x77a */ tick(s,UINT32_C(0x2e10de),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x77a);push(s,s->seg[CS],16);push(s,UINT32_C(0x10e3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e10e3): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x2e10e3),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e10e6): { /* or ax, ax */ tick(s,UINT32_C(0x2e10e6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e10e8): { /* jne 0x2e10f6 */ tick(s,UINT32_C(0x2e10e8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e10f6))&65535u));return;} }
case UINT32_C(0x2e10ea): { /* lea bx, [0x1d85] */ tick(s,UINT32_C(0x2e10ea),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1d85))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e10ee): { /* lea ax, [0x1d6d] */ tick(s,UINT32_C(0x2e10ee),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1d6d))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e10f2): { /* push cs */ tick(s,UINT32_C(0x2e10f2),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e10f3): { /* call 0x2e034e */ tick(s,UINT32_C(0x2e10f3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e034e))&65535u));push(s,UINT32_C(0x10f6),16);s->ip=target;return; }
case UINT32_C(0x2e10f6): { /* lea ax, [bp - 0x50a] */ tick(s,UINT32_C(0x2e10f6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffaf6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e10fa): { /* push ax */ tick(s,UINT32_C(0x2e10fa),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e10fb): { /* mov bx, word ptr [bp - 0x50e] */ tick(s,UINT32_C(0x2e10fb),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffaf2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e10ff): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x2e10ff),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e1102): { /* lea dx, [bp - 6] */ tick(s,UINT32_C(0x2e1102),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e1105): { /* push cs */ tick(s,UINT32_C(0x2e1105),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e1106): { /* call 0x2e0c88 */ tick(s,UINT32_C(0x2e1106),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0c88))&65535u));push(s,UINT32_C(0x1109),16);s->ip=target;return; }
case UINT32_C(0x2e1109): { /* cmp word ptr [0x25c8], 1 */ tick(s,UINT32_C(0x2e1109),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e110e): { /* jne 0x2e1133 */ tick(s,UINT32_C(0x2e110e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e1133))&65535u));return;} }
case UINT32_C(0x2e1110): { /* cmp byte ptr [0x1a2d], 0 */ tick(s,UINT32_C(0x2e1110),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1a2d))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e1115): { /* je 0x2e1133 */ tick(s,UINT32_C(0x2e1115),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e1133))&65535u));return;} }
case UINT32_C(0x2e1117): { /* push 0x1d97 */ tick(s,UINT32_C(0x2e1117),3); push(s,UINT32_C(0x1d97),16); }
case UINT32_C(0x2e111a): { /* push 0x4014 */ tick(s,UINT32_C(0x2e111a),3); push(s,UINT32_C(0x4014),16); }
case UINT32_C(0x2e111d): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x2e111d),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0x1122),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e1122): { /* add sp, 4 */ tick(s,UINT32_C(0x2e1122),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e1125): { /* push cs */ tick(s,UINT32_C(0x2e1125),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e1126): { /* call 0x2e0004 */ tick(s,UINT32_C(0x2e1126),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0004))&65535u));push(s,UINT32_C(0x1129),16);s->ip=target;return; }
case UINT32_C(0x2e1129): { /* push 1 */ tick(s,UINT32_C(0x2e1129),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2e112b): { /* lcall 0x218, 0x4a5 */ tick(s,UINT32_C(0x2e112b),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x4a5);push(s,s->seg[CS],16);push(s,UINT32_C(0x1130),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e1130): { /* add sp, 2 */ tick(s,UINT32_C(0x2e1130),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e1133): { /* cmp byte ptr [0x9c02], 1 */ tick(s,UINT32_C(0x2e1133),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffff9c02))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e1138): { /* jge 0x2e1144 */ tick(s,UINT32_C(0x2e1138),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2e1144))&65535u));return;} }
case UINT32_C(0x2e113a): { /* mov al, 1 */ tick(s,UINT32_C(0x2e113a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e113c): { /* mov dx, 0xa */ tick(s,UINT32_C(0x2e113c),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0xa)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e113f): { /* lcall 0x198, 0x178 */ tick(s,UINT32_C(0x2e113f),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x178);push(s,s->seg[CS],16);push(s,UINT32_C(0x1144),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e1144): { /* mov ax, word ptr [0x1a4c] */ tick(s,UINT32_C(0x2e1144),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x1a4c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e1147): { /* cmp word ptr [0xcaea], ax */ tick(s,UINT32_C(0x2e1147),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffcaea))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e114b): { /* jle 0x2e1151 */ tick(s,UINT32_C(0x2e114b),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2e1151))&65535u));return;} }
case UINT32_C(0x2e114d): { /* mov byte ptr [bp - 8], 1 */ tick(s,UINT32_C(0x2e114d),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2e1151): { /* mov bx, ax */ tick(s,UINT32_C(0x2e1151),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e1153): { /* shl bx, 1 */ tick(s,UINT32_C(0x2e1153),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e1155): { /* mov si, word ptr [0xcefc] */ tick(s,UINT32_C(0x2e1155),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffcefc))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e1159): { /* mov bx, word ptr [bx + si] */ tick(s,UINT32_C(0x2e1159),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e115b): { /* mov al, byte ptr [bp - 8] */ tick(s,UINT32_C(0x2e115b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e115e): { /* push cs */ tick(s,UINT32_C(0x2e115e),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e115f): { /* call 0x2e0ab2 */ tick(s,UINT32_C(0x2e115f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0ab2))&65535u));push(s,UINT32_C(0x1162),16);s->ip=target;return; }
case UINT32_C(0x2e1162): { /* lea bx, [0xc750] */ tick(s,UINT32_C(0x2e1162),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffc750))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e1166): { /* lea ax, [0xcf85] */ tick(s,UINT32_C(0x2e1166),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffcf85))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e116a): { /* mov dl, 1 */ tick(s,UINT32_C(0x2e116a),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e116c): { /* push cs */ tick(s,UINT32_C(0x2e116c),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e116d): { /* call 0x2e0318 */ tick(s,UINT32_C(0x2e116d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0318))&65535u));push(s,UINT32_C(0x1170),16);s->ip=target;return; }
case UINT32_C(0x2e1170): { /* mov byte ptr [0x25ce], 1 */ tick(s,UINT32_C(0x2e1170),5); wr(s,(sb(s,3)+((UINT32_C(0x25ce))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2e1175): { /* mov ax, word ptr [0x1a4c] */ tick(s,UINT32_C(0x2e1175),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x1a4c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e1178): { /* mov word ptr [0x9bf8], ax */ tick(s,UINT32_C(0x2e1178),3); wr(s,(sb(s,3)+((UINT32_C(0x9bf8))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e117b): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x2e117b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e117e): { /* mov word ptr [0xcaea], ax */ tick(s,UINT32_C(0x2e117e),3); wr(s,(sb(s,3)+((UINT32_C(0xcaea))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e1181): { /* cmp byte ptr [0x1a2c], 0 */ tick(s,UINT32_C(0x2e1181),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1a2c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e1186): { /* jne 0x2e118f */ tick(s,UINT32_C(0x2e1186),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e118f))&65535u));return;} }
case UINT32_C(0x2e1188): { /* cmp byte ptr [0x1a29], 0 */ tick(s,UINT32_C(0x2e1188),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1a29))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e118d): { /* je 0x2e1196 */ tick(s,UINT32_C(0x2e118d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e1196))&65535u));return;} }
case UINT32_C(0x2e118f): { /* mov byte ptr [bp - 2], 1 */ tick(s,UINT32_C(0x2e118f),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2e1193): { /* jmp 0x2e119a */ if(rd(s,UINT32_C(0x2e1193),16)==0x9090){record_tick(s,UINT32_C(0x2e1193));record_tick(s,UINT32_C(0x2e1194));s->ip=UINT32_C(0x2e1195);return;}tick(s,UINT32_C(0x2e1193),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e119a))&65535u));return; }
case UINT32_C(0x2e1195): { /* nop  */ tick(s,UINT32_C(0x2e1195),1);  }
case UINT32_C(0x2e1196): { /* mov byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x2e1196),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2e119a): { /* cmp byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x2e119a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e119e): { /* jne 0x2e11c5 */ tick(s,UINT32_C(0x2e119e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e11c5))&65535u));return;} }
case UINT32_C(0x2e11a0): { /* cmp byte ptr [bp - 8], 0 */ tick(s,UINT32_C(0x2e11a0),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e11a4): { /* jne 0x2e11c5 */ tick(s,UINT32_C(0x2e11a4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e11c5))&65535u));return;} }
case UINT32_C(0x2e11a6): { /* push 0xcb2a */ tick(s,UINT32_C(0x2e11a6),3); push(s,UINT32_C(0xcb2a),16); }
case UINT32_C(0x2e11a9): { /* push 0x1dc9 */ tick(s,UINT32_C(0x2e11a9),3); push(s,UINT32_C(0x1dc9),16); }
case UINT32_C(0x2e11ac): { /* push 0x4014 */ tick(s,UINT32_C(0x2e11ac),3); push(s,UINT32_C(0x4014),16); }
case UINT32_C(0x2e11af): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x2e11af),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0x11b4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e11b4): { /* add sp, 6 */ tick(s,UINT32_C(0x2e11b4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e11b7): { /* push cs */ tick(s,UINT32_C(0x2e11b7),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e11b8): { /* call 0x2e0004 */ tick(s,UINT32_C(0x2e11b8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0004))&65535u));push(s,UINT32_C(0x11bb),16);s->ip=target;return; }
case UINT32_C(0x2e11bb): { /* push 1 */ tick(s,UINT32_C(0x2e11bb),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2e11bd): { /* lcall 0x218, 0x4a5 */ tick(s,UINT32_C(0x2e11bd),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x4a5);push(s,s->seg[CS],16);push(s,UINT32_C(0x11c2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e11c2): { /* add sp, 2 */ tick(s,UINT32_C(0x2e11c2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e11c5): { /* cmp byte ptr [0x1a2c], 0 */ tick(s,UINT32_C(0x2e11c5),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1a2c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e11ca): { /* je 0x2e11f5 */ tick(s,UINT32_C(0x2e11ca),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e11f5))&65535u));return;} }
case UINT32_C(0x2e11cc): { /* cmp byte ptr [0x1a29], 0 */ tick(s,UINT32_C(0x2e11cc),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1a29))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e11d1): { /* je 0x2e11f5 */ tick(s,UINT32_C(0x2e11d1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e11f5))&65535u));return;} }
case UINT32_C(0x2e11d3): { /* push 0x9bb0 */ tick(s,UINT32_C(0x2e11d3),3); push(s,UINT32_C(0x9bb0),16); }
case UINT32_C(0x2e11d6): { /* push 0xcb2a */ tick(s,UINT32_C(0x2e11d6),3); push(s,UINT32_C(0xcb2a),16); }
case UINT32_C(0x2e11d9): { /* push 0x1df7 */ tick(s,UINT32_C(0x2e11d9),3); push(s,UINT32_C(0x1df7),16); }
case UINT32_C(0x2e11dc): { /* push 0x4014 */ tick(s,UINT32_C(0x2e11dc),3); push(s,UINT32_C(0x4014),16); }
case UINT32_C(0x2e11df): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x2e11df),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0x11e4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e11e4): { /* add sp, 8 */ tick(s,UINT32_C(0x2e11e4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e11e7): { /* push cs */ tick(s,UINT32_C(0x2e11e7),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e11e8): { /* call 0x2e0004 */ tick(s,UINT32_C(0x2e11e8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0004))&65535u));push(s,UINT32_C(0x11eb),16);s->ip=target;return; }
case UINT32_C(0x2e11eb): { /* push 1 */ tick(s,UINT32_C(0x2e11eb),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2e11ed): { /* lcall 0x218, 0x4a5 */ tick(s,UINT32_C(0x2e11ed),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x4a5);push(s,s->seg[CS],16);push(s,UINT32_C(0x11f2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e11f2): { /* add sp, 2 */ tick(s,UINT32_C(0x2e11f2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e11f5): { /* cmp byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x2e11f5),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e11f9): { /* je 0x2e1210 */ tick(s,UINT32_C(0x2e11f9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e1210))&65535u));return;} }
case UINT32_C(0x2e11fb): { /* push cs */ tick(s,UINT32_C(0x2e11fb),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e11fc): { /* call 0x2e0374 */ tick(s,UINT32_C(0x2e11fc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0374))&65535u));push(s,UINT32_C(0x11ff),16);s->ip=target;return; }
case UINT32_C(0x2e11ff): { /* mov al, byte ptr [bp - 8] */ tick(s,UINT32_C(0x2e11ff),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e1202): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x2e1202),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e1205): { /* lea dx, [bp - 0x50a] */ tick(s,UINT32_C(0x2e1205),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffaf6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e1209): { /* push cs */ tick(s,UINT32_C(0x2e1209),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e120a): { /* call 0x2e04a2 */ tick(s,UINT32_C(0x2e120a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e04a2))&65535u));push(s,UINT32_C(0x120d),16);s->ip=target;return; }
case UINT32_C(0x2e120d): { /* jmp 0x2e127c */ if(rd(s,UINT32_C(0x2e120d),16)==0x9090){record_tick(s,UINT32_C(0x2e120d));record_tick(s,UINT32_C(0x2e120e));s->ip=UINT32_C(0x2e120f);return;}tick(s,UINT32_C(0x2e120d),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e127c))&65535u));return; }
case UINT32_C(0x2e120f): { /* nop  */ tick(s,UINT32_C(0x2e120f),1);  }
case UINT32_C(0x2e1210): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x2e1210),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e1213): { /* push cs */ tick(s,UINT32_C(0x2e1213),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e1214): { /* call 0x2e03c2 */ tick(s,UINT32_C(0x2e1214),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e03c2))&65535u));push(s,UINT32_C(0x1217),16);s->ip=target;return; }
case UINT32_C(0x2e1217): { /* cmp byte ptr [bp - 0x50a], 0 */ tick(s,UINT32_C(0x2e1217),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffaf6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e121c): { /* je 0x2e127c */ tick(s,UINT32_C(0x2e121c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e127c))&65535u));return;} }
case UINT32_C(0x2e121e): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x2e121e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e1221): { /* push 0x1e1d */ tick(s,UINT32_C(0x2e1221),3); push(s,UINT32_C(0x1e1d),16); }
case UINT32_C(0x2e1224): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2e1224),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0x1229),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e1229): { /* add sp, 4 */ tick(s,UINT32_C(0x2e1229),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e122c): { /* mov word ptr [bp - 0x50c], 0 */ tick(s,UINT32_C(0x2e122c),6); wr(s,(sb(s,2)+((UINT32_C(0xfffffaf4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2e1232): { /* jmp 0x2e1238 */ if(rd(s,UINT32_C(0x2e1232),16)==0x9090){record_tick(s,UINT32_C(0x2e1232));record_tick(s,UINT32_C(0x2e1233));s->ip=UINT32_C(0x2e1234);return;}tick(s,UINT32_C(0x2e1232),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e1238))&65535u));return; }
case UINT32_C(0x2e1234): { /* inc word ptr [bp - 0x50c] */ tick(s,UINT32_C(0x2e1234),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffaf4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffaf4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2e1238): { /* mov si, word ptr [bp - 0x50c] */ tick(s,UINT32_C(0x2e1238),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffaf4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e123c): { /* shl si, 7 */ tick(s,UINT32_C(0x2e123c),3); uint32_t v=shift(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x7),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e123f): { /* cmp byte ptr [bp + si - 0x50a], 0 */ tick(s,UINT32_C(0x2e123f),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffaf6) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e1244): { /* je 0x2e126e */ tick(s,UINT32_C(0x2e1244),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e126e))&65535u));return;} }
case UINT32_C(0x2e1246): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x2e1246),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e1249): { /* lea ax, [bp + si - 0x50a] */ tick(s,UINT32_C(0x2e1249),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffaf6) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e124d): { /* push ax */ tick(s,UINT32_C(0x2e124d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e124e): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2e124e),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0x1253),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e1253): { /* add sp, 4 */ tick(s,UINT32_C(0x2e1253),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e1256): { /* cmp byte ptr [bp + si - 0x48a], 0 */ tick(s,UINT32_C(0x2e1256),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffb76) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e125b): { /* je 0x2e126b */ tick(s,UINT32_C(0x2e125b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e126b))&65535u));return;} }
case UINT32_C(0x2e125d): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x2e125d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e1260): { /* push 0x1e23 */ tick(s,UINT32_C(0x2e1260),3); push(s,UINT32_C(0x1e23),16); }
case UINT32_C(0x2e1263): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2e1263),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0x1268),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e1268): { /* add sp, 4 */ tick(s,UINT32_C(0x2e1268),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e126b): { /* jmp 0x2e1234 */ if(rd(s,UINT32_C(0x2e126b),16)==0x9090){record_tick(s,UINT32_C(0x2e126b));record_tick(s,UINT32_C(0x2e126c));s->ip=UINT32_C(0x2e126d);return;}tick(s,UINT32_C(0x2e126b),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e1234))&65535u));return; }
case UINT32_C(0x2e126d): { /* nop  */ tick(s,UINT32_C(0x2e126d),1);  }
case UINT32_C(0x2e126e): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x2e126e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e1271): { /* push 0x1e25 */ tick(s,UINT32_C(0x2e1271),3); push(s,UINT32_C(0x1e25),16); }
case UINT32_C(0x2e1274): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2e1274),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0x1279),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e1279): { /* add sp, 4 */ tick(s,UINT32_C(0x2e1279),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e127c): { /* cmp word ptr [0x25b2], 0 */ tick(s,UINT32_C(0x2e127c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25b2))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e1281): { /* je 0x2e128f */ tick(s,UINT32_C(0x2e1281),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e128f))&65535u));return;} }
case UINT32_C(0x2e1283): { /* push word ptr [0x25b2] */ tick(s,UINT32_C(0x2e1283),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25b2))&65535u)),16),16); }
case UINT32_C(0x2e1287): { /* lcall 0x218, 0x852 */ tick(s,UINT32_C(0x2e1287),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x852);push(s,s->seg[CS],16);push(s,UINT32_C(0x128c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e128c): { /* add sp, 2 */ tick(s,UINT32_C(0x2e128c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e128f): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x2e128f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e1292): { /* mov word ptr [0x25b2], ax */ tick(s,UINT32_C(0x2e1292),3); wr(s,(sb(s,3)+((UINT32_C(0x25b2))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e1295): { /* push cs */ tick(s,UINT32_C(0x2e1295),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e1296): { /* call 0x2e039e */ tick(s,UINT32_C(0x2e1296),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e039e))&65535u));push(s,UINT32_C(0x1299),16);s->ip=target;return; }
case UINT32_C(0x2e1299): { /* push word ptr [0x25b2] */ tick(s,UINT32_C(0x2e1299),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25b2))&65535u)),16),16); }
case UINT32_C(0x2e129d): { /* lcall 0x218, 0x1306 */ tick(s,UINT32_C(0x2e129d),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1306);push(s,s->seg[CS],16);push(s,UINT32_C(0x12a2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e12a2): { /* add sp, 2 */ tick(s,UINT32_C(0x2e12a2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e12a5): { /* mov bx, word ptr [0x1a4c] */ tick(s,UINT32_C(0x2e12a5),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x1a4c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e12a9): { /* shl bx, 1 */ tick(s,UINT32_C(0x2e12a9),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e12ab): { /* mov si, word ptr [0xcefc] */ tick(s,UINT32_C(0x2e12ab),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffcefc))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e12af): { /* push word ptr [bx + si] */ tick(s,UINT32_C(0x2e12af),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),16); }
case UINT32_C(0x2e12b1): { /* lea bx, [0x9bb0] */ tick(s,UINT32_C(0x2e12b1),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffff9bb0))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e12b5): { /* lea ax, [0x9bb0] */ tick(s,UINT32_C(0x2e12b5),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffff9bb0))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e12b9): { /* mov dl, byte ptr [bp - 8] */ tick(s,UINT32_C(0x2e12b9),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e12bc): { /* push cs */ tick(s,UINT32_C(0x2e12bc),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e12bd): { /* call 0x2e0b64 */ tick(s,UINT32_C(0x2e12bd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0b64))&65535u));push(s,UINT32_C(0x12c0),16);s->ip=target;return; }
case UINT32_C(0x2e12c0): { /* pop si */ tick(s,UINT32_C(0x2e12c0),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e12c1): { /* leave  */ tick(s,UINT32_C(0x2e12c1),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e12c2): { /* retf  */ tick(s,UINT32_C(0x2e12c2),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e12c3): { /* nop  */ tick(s,UINT32_C(0x2e12c3),1);  }
case UINT32_C(0x2e12c4): { /* enter 2, 0 */ tick(s,UINT32_C(0x2e12c4),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x2e12c8): { /* push ax */ tick(s,UINT32_C(0x2e12c8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e12c9): { /* push si */ tick(s,UINT32_C(0x2e12c9),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e12ca): { /* mov bx, word ptr [0x9c04] */ tick(s,UINT32_C(0x2e12ca),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffff9c04))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e12ce): { /* dec word ptr [bx] */ tick(s,UINT32_C(0x2e12ce),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x2e12d1);return;
default: fail(s,"untranslated instruction address"); }}
