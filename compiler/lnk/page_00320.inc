static void page_320(CPU *s) { switch(s->ip) {
case UINT32_C(0x320000): { /* leave  */ tick(s,UINT32_C(0x320000),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320001): { /* retf 2 */ tick(s,UINT32_C(0x320001),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,2);return; }
case UINT32_C(0x320002): { /* add al, byte ptr [bx + si] */ tick(s,UINT32_C(0x320002),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x320004): { /* enter 0x120, 0 */ tick(s,UINT32_C(0x320004),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-288); }
case UINT32_C(0x320008): { /* push si */ tick(s,UINT32_C(0x320008),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x320009): { /* push 0x2430 */ tick(s,UINT32_C(0x320009),3); push(s,UINT32_C(0x2430),16); }
case UINT32_C(0x32000c): { /* lea ax, [bp - 0x10c] */ tick(s,UINT32_C(0x32000c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffef4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320010): { /* push ax */ tick(s,UINT32_C(0x320010),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x320011): { /* lcall 0x218, 0xe1e */ tick(s,UINT32_C(0x320011),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe1e);push(s,s->seg[CS],16);push(s,UINT32_C(0x16),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x320013): { /* push cs */ tick(s,UINT32_C(0x320013),1); push(s,s->seg[1],16); }
case UINT32_C(0x320014): { /* sbb byte ptr [bp + si], al */ tick(s,UINT32_C(0x320014),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x320016): { /* add sp, 4 */ tick(s,UINT32_C(0x320016),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320019): { /* mov word ptr [0x25b4], 0x4014 */ tick(s,UINT32_C(0x320019),6); wr(s,(sb(s,3)+((UINT32_C(0x25b4))&65535u)),UINT32_C(0x4014),16); }
case UINT32_C(0x32001f): { /* lcall 0x1e0, 6 */ tick(s,UINT32_C(0x32001f),5); uint32_t selector=UINT32_C(0x1e0),offset=UINT32_C(0x6);push(s,s->seg[CS],16);push(s,UINT32_C(0x24),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x320024): { /* mov word ptr [0xc836], 0xc */ tick(s,UINT32_C(0x320024),6); wr(s,(sb(s,3)+((UINT32_C(0xffffc836))&65535u)),UINT32_C(0xc),16); }
case UINT32_C(0x32002a): { /* mov word ptr [0xc838], 0x100 */ tick(s,UINT32_C(0x32002a),6); wr(s,(sb(s,3)+((UINT32_C(0xffffc838))&65535u)),UINT32_C(0x100),16); }
case UINT32_C(0x320030): { /* mov word ptr [0xcaec], 0x116 */ tick(s,UINT32_C(0x320030),6); wr(s,(sb(s,3)+((UINT32_C(0xffffcaec))&65535u)),UINT32_C(0x116),16); }
case UINT32_C(0x320036): { /* mov word ptr [0xcaee], 0x100 */ tick(s,UINT32_C(0x320036),6); wr(s,(sb(s,3)+((UINT32_C(0xffffcaee))&65535u)),UINT32_C(0x100),16); }
case UINT32_C(0x32003c): { /* lea ax, [bp - 8] */ tick(s,UINT32_C(0x32003c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32003f): { /* push ax */ tick(s,UINT32_C(0x32003f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x320040): { /* lcall 0x218, 0x16c4 */ tick(s,UINT32_C(0x320040),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x16c4);push(s,s->seg[CS],16);push(s,UINT32_C(0x45),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x320045): { /* add sp, 2 */ tick(s,UINT32_C(0x320045),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320048): { /* lea ax, [bp - 8] */ tick(s,UINT32_C(0x320048),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32004b): { /* push ax */ tick(s,UINT32_C(0x32004b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x32004c): { /* lcall 0x218, 0x162e */ tick(s,UINT32_C(0x32004c),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x162e);push(s,s->seg[CS],16);push(s,UINT32_C(0x51),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x320051): { /* add sp, 2 */ tick(s,UINT32_C(0x320051),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320054): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x320054),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x320057): { /* push ax */ tick(s,UINT32_C(0x320057),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x320058): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x320058),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x5d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x32005d): { /* add sp, 2 */ tick(s,UINT32_C(0x32005d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320060): { /* mov word ptr [bp - 0x110], ax */ tick(s,UINT32_C(0x320060),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffef0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x320064): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x320064),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320067): { /* mov si, ax */ tick(s,UINT32_C(0x320067),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320069): { /* mov byte ptr [bx + si - 1], 0 */ tick(s,UINT32_C(0x320069),4); wr(s,(sb(s,3)+((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x32006d): { /* lea ax, [bp - 8] */ tick(s,UINT32_C(0x32006d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320070): { /* push ax */ tick(s,UINT32_C(0x320070),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x320071): { /* lcall 0x218, 0x1654 */ tick(s,UINT32_C(0x320071),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1654);push(s,s->seg[CS],16);push(s,UINT32_C(0x76),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x320076): { /* add sp, 2 */ tick(s,UINT32_C(0x320076),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320079): { /* mov word ptr [0xc84a], ax */ tick(s,UINT32_C(0x320079),3); wr(s,(sb(s,3)+((UINT32_C(0xc84a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x32007c);return;
case UINT32_C(0x32007b): { /* enter 0x69a, 0 */ tick(s,UINT32_C(0x32007b),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-1690); }
s->ip=UINT32_C(0x32007f);return;
case UINT32_C(0x32007c): { /* lcall 0x158, 6 */ tick(s,UINT32_C(0x32007c),5); uint32_t selector=UINT32_C(0x158),offset=UINT32_C(0x6);push(s,s->seg[CS],16);push(s,UINT32_C(0x81),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x32007f): { /* pop ax */ tick(s,UINT32_C(0x32007f),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320080): { /* add word ptr [bp + si + 0xc], bx */ tick(s,UINT32_C(0x320080),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x320084);return;
case UINT32_C(0x320081): { /* lcall 0x108, 0xc */ tick(s,UINT32_C(0x320081),5); uint32_t selector=UINT32_C(0x108),offset=UINT32_C(0xc);push(s,s->seg[CS],16);push(s,UINT32_C(0x86),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x320084): { /* or byte ptr [bx + di], al */ tick(s,UINT32_C(0x320084),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x320086): { /* mov word ptr [0x25c8], 0 */ tick(s,UINT32_C(0x320086),6); wr(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),UINT32_C(0x0),16); }
s->ip=UINT32_C(0x32008c);return;
case UINT32_C(0x320088): { /* enter 0x25, 0 */ tick(s,UINT32_C(0x320088),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-37); }
case UINT32_C(0x32008c): { /* mov word ptr [0xd006], 1 */ tick(s,UINT32_C(0x32008c),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd006))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x320092): { /* lea bx, [bp - 0x10c] */ tick(s,UINT32_C(0x320092),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffef4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320096): { /* lcall 0x170, 0x1042 */ tick(s,UINT32_C(0x320096),5); uint32_t selector=UINT32_C(0x170),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0x9b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x32009b): { /* mov word ptr [0xd006], 0 */ tick(s,UINT32_C(0x32009b),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd006))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3200a1): { /* lcall 0x140, 0xa0 */ tick(s,UINT32_C(0x3200a1),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0xa0);push(s,s->seg[CS],16);push(s,UINT32_C(0xa6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3200a6): { /* push 0x2436 */ tick(s,UINT32_C(0x3200a6),3); push(s,UINT32_C(0x2436),16); }
case UINT32_C(0x3200a9): { /* lcall 0x218, 0xf30 */ tick(s,UINT32_C(0x3200a9),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xf30);push(s,s->seg[CS],16);push(s,UINT32_C(0xae),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3200ae): { /* add sp, 2 */ tick(s,UINT32_C(0x3200ae),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3200b1): { /* mov word ptr [bp - 0x10e], ax */ tick(s,UINT32_C(0x3200b1),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffef2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3200b5): { /* or ax, ax */ tick(s,UINT32_C(0x3200b5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3200b7): { /* je 0x3200de */ tick(s,UINT32_C(0x3200b7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3200de))&65535u));return;} }
case UINT32_C(0x3200b9): { /* push ax */ tick(s,UINT32_C(0x3200b9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3200ba): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x3200ba),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0xbf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3200bf): { /* add sp, 2 */ tick(s,UINT32_C(0x3200bf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3200c2): { /* inc ax */ tick(s,UINT32_C(0x3200c2),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3200c3): { /* push ax */ tick(s,UINT32_C(0x3200c3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3200c4): { /* lcall 0x218, 0xdd2 */ tick(s,UINT32_C(0x3200c4),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xdd2);push(s,s->seg[CS],16);push(s,UINT32_C(0xc9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3200c9): { /* add sp, 2 */ tick(s,UINT32_C(0x3200c9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3200cc): { /* mov word ptr [0x2552], ax */ tick(s,UINT32_C(0x3200cc),3); wr(s,(sb(s,3)+((UINT32_C(0x2552))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3200cf): { /* mov word ptr [0x2554], ds */ tick(s,UINT32_C(0x3200cf),4); wr(s,(sb(s,3)+((UINT32_C(0x2554))&65535u)),s->seg[3],16); }
case UINT32_C(0x3200d3): { /* push ds */ tick(s,UINT32_C(0x3200d3),1); push(s,s->seg[3],16); }
case UINT32_C(0x3200d4): { /* push ax */ tick(s,UINT32_C(0x3200d4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3200d5): { /* mov bx, word ptr [bp - 0x10e] */ tick(s,UINT32_C(0x3200d5),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffef2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3200d9): { /* lcall 0x160, 0xfac */ tick(s,UINT32_C(0x3200d9),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xfac);push(s,s->seg[CS],16);push(s,UINT32_C(0xde),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3200de): { /* lcall 0x130, 0x82 */ tick(s,UINT32_C(0x3200de),5); uint32_t selector=UINT32_C(0x130),offset=UINT32_C(0x82);push(s,s->seg[CS],16);push(s,UINT32_C(0xe3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3200e3): { /* lcall 0x100, 0x570 */ tick(s,UINT32_C(0x3200e3),5); uint32_t selector=UINT32_C(0x100),offset=UINT32_C(0x570);push(s,s->seg[CS],16);push(s,UINT32_C(0xe8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3200e8): { /* lcall 0x138, 0x4a2 */ tick(s,UINT32_C(0x3200e8),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x4a2);push(s,s->seg[CS],16);push(s,UINT32_C(0xed),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3200ed): { /* sub ax, ax */ tick(s,UINT32_C(0x3200ed),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3200ef): { /* cdq  */ tick(s,UINT32_C(0x3200ef),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3200f0): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x3200f0),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0xf5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3200f5): { /* mov word ptr [bp - 0x114], ax */ tick(s,UINT32_C(0x3200f5),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffeec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3200f9): { /* mov word ptr [bp - 0x112], dx */ tick(s,UINT32_C(0x3200f9),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffeee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3200fd): { /* lea bx, [0x2442] */ tick(s,UINT32_C(0x3200fd),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x2442))&65535u)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x320101);return;
case UINT32_C(0x320100): { /* and al, 0x9a */ tick(s,UINT32_C(0x320100),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9a),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x320102);return;
case UINT32_C(0x320101): { /* lcall 0x130, 0xac */ tick(s,UINT32_C(0x320101),5); uint32_t selector=UINT32_C(0x130),offset=UINT32_C(0xac);push(s,s->seg[CS],16);push(s,UINT32_C(0x106),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x320102): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x320102),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x320103): { /* add byte ptr [bx + si], dh */ tick(s,UINT32_C(0x320103),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x320105): { /* add sp, ax */ tick(s,UINT32_C(0x320105),2); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x320107);return;
case UINT32_C(0x320106): { /* les bx, ptr [bp - 0x114] */ tick(s,UINT32_C(0x320106),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffeec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x32010a);return;
case UINT32_C(0x320107): { /* sahf  */ tick(s,UINT32_C(0x320107),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x320108): { /* in al, dx */ tick(s,UINT32_C(0x320108),1); fail(s,"unsupported in"); }
case UINT32_C(0x32010a): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x32010a),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x32010d): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x32010d),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x320111): { /* sub ax, ax */ tick(s,UINT32_C(0x320111),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320113): { /* cdq  */ tick(s,UINT32_C(0x320113),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320114): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x320114),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x119),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x320116): { /* add di, word ptr [bx + si] */ tick(s,UINT32_C(0x320116),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320118): { /* add word ptr [bp - 0x743e], cx */ tick(s,UINT32_C(0x320118),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffff8bc2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffff8bc2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x32011c);return;
case UINT32_C(0x320119): { /* mov es, dx */ tick(s,UINT32_C(0x320119),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x32011b): { /* mov bx, ax */ tick(s,UINT32_C(0x32011b),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x32011d);return;
case UINT32_C(0x32011c): { /* fsub dword ptr [0x47c7] */ tick(s,UINT32_C(0x32011c),4); s->fp[s->top]=s->fp[s->top] - fp_load(s,(sb(s,3)+((UINT32_C(0x47c7))&65535u)),4); }
s->ip=UINT32_C(0x320120);return;
case UINT32_C(0x32011d): { /* mov word ptr es:[bx + 0x3c], 0 */ tick(s,UINT32_C(0x32011d),6); wr(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
s->ip=UINT32_C(0x320123);return;
case UINT32_C(0x320120): { /* cmp al, 0 */ tick(s,UINT32_C(0x320120),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x320122): { /* add byte ptr [bp + di], ch */ tick(s,UINT32_C(0x320122),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x320124);return;
case UINT32_C(0x320123): { /* sub ax, ax */ tick(s,UINT32_C(0x320123),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x320125);return;
case UINT32_C(0x320124): { /* rcr byte ptr [bx + di - 0x4f66], 3 */ tick(s,UINT32_C(0x320124),5); uint32_t v=shift(s,6,rd(s,(sb(s,3)+((UINT32_C(0xffffb09a) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),UINT32_C(0x3),8);wr(s,(sb(s,3)+((UINT32_C(0xffffb09a) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x320129);return;
case UINT32_C(0x320125): { /* cdq  */ tick(s,UINT32_C(0x320125),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320126): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x320126),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x12b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x320129): { /* cmp byte ptr [bx + di], al */ tick(s,UINT32_C(0x320129),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x32012b): { /* mov es, dx */ tick(s,UINT32_C(0x32012b),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x32012d): { /* mov bx, ax */ tick(s,UINT32_C(0x32012d),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32012f): { /* sub ax, ax */ tick(s,UINT32_C(0x32012f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320131): { /* mov word ptr es:[bx + 0x1a], ax */ tick(s,UINT32_C(0x320131),4); wr(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x320135): { /* mov word ptr es:[bx + 0x18], ax */ tick(s,UINT32_C(0x320135),4); wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x320139): { /* cdq  */ tick(s,UINT32_C(0x320139),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32013a): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x32013a),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x13f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x32013f): { /* mov es, dx */ tick(s,UINT32_C(0x32013f),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x320141): { /* mov bx, ax */ tick(s,UINT32_C(0x320141),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320143): { /* or byte ptr es:[bx + 0x3e], 0x20 */ tick(s,UINT32_C(0x320143),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x3e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x320148): { /* sub ax, ax */ tick(s,UINT32_C(0x320148),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32014a): { /* sub dl, dl */ tick(s,UINT32_C(0x32014a),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32014c): { /* lcall 0x1b8, 0x58 */ tick(s,UINT32_C(0x32014c),5); uint32_t selector=UINT32_C(0x1b8),offset=UINT32_C(0x58);push(s,s->seg[CS],16);push(s,UINT32_C(0x151),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x320151): { /* cmp word ptr [0x25c8], 0 */ tick(s,UINT32_C(0x320151),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x320156): { /* jne 0x32015e */ tick(s,UINT32_C(0x320156),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x32015e))&65535u));return;} }
case UINT32_C(0x320158): { /* mov word ptr [0x25c8], 2 */ tick(s,UINT32_C(0x320158),6); wr(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),UINT32_C(0x2),16); }
s->ip=UINT32_C(0x32015e);return;
case UINT32_C(0x32015a): { /* enter 0x225, 0 */ tick(s,UINT32_C(0x32015a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-549); }
case UINT32_C(0x32015e): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x32015e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x320161): { /* push word ptr [0xc840] */ tick(s,UINT32_C(0x320161),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffc840))&65535u)),16),16); }
case UINT32_C(0x320165): { /* push word ptr [0xcf82] */ tick(s,UINT32_C(0x320165),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffcf82))&65535u)),16),16); }
case UINT32_C(0x320169): { /* push 0x244b */ tick(s,UINT32_C(0x320169),3); push(s,UINT32_C(0x244b),16); }
case UINT32_C(0x32016c): { /* push 0x246d */ tick(s,UINT32_C(0x32016c),3); push(s,UINT32_C(0x246d),16); }
case UINT32_C(0x32016f): { /* push 0x2470 */ tick(s,UINT32_C(0x32016f),3); push(s,UINT32_C(0x2470),16); }
case UINT32_C(0x320172): { /* push 0xce32 */ tick(s,UINT32_C(0x320172),3); push(s,UINT32_C(0xce32),16); }
case UINT32_C(0x320175): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x320175),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x17a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x32017a): { /* add sp, 0xe */ tick(s,UINT32_C(0x32017a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32017d): { /* lcall 0x108, 0x5da */ tick(s,UINT32_C(0x32017d),5); uint32_t selector=UINT32_C(0x108),offset=UINT32_C(0x5da);push(s,s->seg[CS],16);push(s,UINT32_C(0x182),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x320182): { /* lea bx, [bp - 0x10c] */ tick(s,UINT32_C(0x320182),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffef4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320186): { /* lea ax, [0x247f] */ tick(s,UINT32_C(0x320186),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x247f))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32018a): { /* mov dl, 1 */ tick(s,UINT32_C(0x32018a),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32018c): { /* lcall 0x160, 0x8f8 */ tick(s,UINT32_C(0x32018c),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x8f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x191),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x320191): { /* mov al, 1 */ tick(s,UINT32_C(0x320191),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x320193): { /* lcall 0x108, 0xac8 */ tick(s,UINT32_C(0x320193),5); uint32_t selector=UINT32_C(0x108),offset=UINT32_C(0xac8);push(s,s->seg[CS],16);push(s,UINT32_C(0x198),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x320198): { /* lcall 0x128, 0x486 */ tick(s,UINT32_C(0x320198),5); uint32_t selector=UINT32_C(0x128),offset=UINT32_C(0x486);push(s,s->seg[CS],16);push(s,UINT32_C(0x19d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x32019d): { /* sub ax, ax */ tick(s,UINT32_C(0x32019d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32019f): { /* pop si */ tick(s,UINT32_C(0x32019f),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3201a0): { /* leave  */ tick(s,UINT32_C(0x3201a0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3201a1): { /* retf  */ tick(s,UINT32_C(0x3201a1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3201a2): { /* pop si */ tick(s,UINT32_C(0x3201a2),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3201a3): { /* leave  */ tick(s,UINT32_C(0x3201a3),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3201a4): { /* retf  */ tick(s,UINT32_C(0x3201a4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3201a5): { /* nop  */ tick(s,UINT32_C(0x3201a5),1);  }
case UINT32_C(0x3201a6): { /* enter 4, 0 */ tick(s,UINT32_C(0x3201a6),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x3201aa): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3201aa),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3201ad): { /* mov word ptr [bp - 4], bx */ tick(s,UINT32_C(0x3201ad),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3201b0): { /* mov word ptr [bp - 2], es */ tick(s,UINT32_C(0x3201b0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3201b3): { /* sub ax, ax */ tick(s,UINT32_C(0x3201b3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3201b5): { /* mov word ptr es:[bx + 0xa], ax */ tick(s,UINT32_C(0x3201b5),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3201b9): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x3201b9),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3201bd): { /* mov word ptr es:[bx + 0xe], ax */ tick(s,UINT32_C(0x3201bd),4); wr(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3201c1): { /* mov word ptr es:[bx + 0xc], ax */ tick(s,UINT32_C(0x3201c1),4); wr(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3201c5): { /* mov word ptr es:[bx + 0x1a], ax */ tick(s,UINT32_C(0x3201c5),4); wr(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3201c9): { /* mov word ptr es:[bx + 0x18], ax */ tick(s,UINT32_C(0x3201c9),4); wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3201cd): { /* mov word ptr es:[bx + 0x1c], 0xffff */ tick(s,UINT32_C(0x3201cd),6); wr(s,(sb(s,0)+((UINT32_C(0x1c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x3201d3): { /* mov word ptr es:[bx + 0x1e], 0xffff */ tick(s,UINT32_C(0x3201d3),6); wr(s,(sb(s,0)+((UINT32_C(0x1e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x3201d9): { /* mov word ptr es:[bx + 0x2a], ax */ tick(s,UINT32_C(0x3201d9),4); wr(s,(sb(s,0)+((UINT32_C(0x2a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3201dd): { /* mov word ptr es:[bx + 0x28], ax */ tick(s,UINT32_C(0x3201dd),4); wr(s,(sb(s,0)+((UINT32_C(0x28) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3201e1): { /* mov word ptr es:[bx + 0x2c], 0xffff */ tick(s,UINT32_C(0x3201e1),6); wr(s,(sb(s,0)+((UINT32_C(0x2c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x3201e7): { /* mov word ptr es:[bx + 0x2e], 0xffff */ tick(s,UINT32_C(0x3201e7),6); wr(s,(sb(s,0)+((UINT32_C(0x2e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x3201ed): { /* mov word ptr es:[bx + 0x22], ax */ tick(s,UINT32_C(0x3201ed),4); wr(s,(sb(s,0)+((UINT32_C(0x22) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3201f1): { /* mov word ptr es:[bx + 0x20], ax */ tick(s,UINT32_C(0x3201f1),4); wr(s,(sb(s,0)+((UINT32_C(0x20) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3201f5): { /* mov word ptr es:[bx + 0x24], 0x13 */ tick(s,UINT32_C(0x3201f5),6); wr(s,(sb(s,0)+((UINT32_C(0x24) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x13),16); }
case UINT32_C(0x3201fb): { /* mov word ptr es:[bx + 0x12], ax */ tick(s,UINT32_C(0x3201fb),4); wr(s,(sb(s,0)+((UINT32_C(0x12) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3201ff): { /* mov word ptr es:[bx + 0x10], ax */ tick(s,UINT32_C(0x3201ff),4); wr(s,(sb(s,0)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x320203): { /* mov word ptr es:[bx + 0x16], ax */ tick(s,UINT32_C(0x320203),4); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x320207): { /* mov word ptr es:[bx + 0x14], ax */ tick(s,UINT32_C(0x320207),4); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x32020b): { /* mov word ptr es:[bx + 0x26], ax */ tick(s,UINT32_C(0x32020b),4); wr(s,(sb(s,0)+((UINT32_C(0x26) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x32020f): { /* and word ptr es:[bx + 0x34], 0xf802 */ tick(s,UINT32_C(0x32020f),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x34) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xf802),v=alu(s,4,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x34) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x320215): { /* mov word ptr es:[bx + 0x30], 0xffff */ tick(s,UINT32_C(0x320215),6); wr(s,(sb(s,0)+((UINT32_C(0x30) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x32021b): { /* mov word ptr es:[bx + 0x32], 0xffff */ tick(s,UINT32_C(0x32021b),6); wr(s,(sb(s,0)+((UINT32_C(0x32) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x320221): { /* and byte ptr es:[bx + 0x35], 0xe7 */ tick(s,UINT32_C(0x320221),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x35) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xe7),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x35) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x320226): { /* leave  */ tick(s,UINT32_C(0x320226),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320227): { /* retf 4 */ tick(s,UINT32_C(0x320227),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x32022a): { /* enter 6, 0 */ tick(s,UINT32_C(0x32022a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-6); }
case UINT32_C(0x32022e): { /* push bx */ tick(s,UINT32_C(0x32022e),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x32022f): { /* mov byte ptr [bx + si], 0 */ tick(s,UINT32_C(0x32022f),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
s->ip=UINT32_C(0x320232);return;
default: fail(s,"untranslated instruction address"); }}
