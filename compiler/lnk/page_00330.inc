static void page_330(CPU *s) { switch(s->ip) {
case UINT32_C(0x330000): { /* jmp word ptr [0x6780] */ tick(s,UINT32_C(0x330000),4); s->ip=(sb(s,CS)+((rd(s,(sb(s,3)+((UINT32_C(0x6780))&65535u)),16))&65535u));return; }
case UINT32_C(0x330001): { /* and byte ptr es:[bx + 0x35], 0xe7 */ tick(s,UINT32_C(0x330001),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x35) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xe7),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x35) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x330006);return;
case UINT32_C(0x330004): { /* xor ax, 0xc9e7 */ tick(s,UINT32_C(0x330004),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc9e7),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x330007);return;
case UINT32_C(0x330006): { /* leave  */ tick(s,UINT32_C(0x330006),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330007): { /* retf 4 */ tick(s,UINT32_C(0x330007),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x33000a): { /* enter 6, 0 */ tick(s,UINT32_C(0x33000a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-6); }
case UINT32_C(0x33000e): { /* push bx */ tick(s,UINT32_C(0x33000e),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x33000f): { /* mov byte ptr [bp - 4], 0 */ tick(s,UINT32_C(0x33000f),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x330013): { /* cmp word ptr [0xd006], 0 */ tick(s,UINT32_C(0x330013),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd006))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x330018): { /* je 0x330088 */ tick(s,UINT32_C(0x330018),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x330088))&65535u));return;} }
case UINT32_C(0x33001a): { /* cmp byte ptr [0x25c2], 0 */ tick(s,UINT32_C(0x33001a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c2))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33001f): { /* je 0x330088 */ tick(s,UINT32_C(0x33001f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x330088))&65535u));return;} }
case UINT32_C(0x330021): { /* mov byte ptr [bp - 4], 0 */ tick(s,UINT32_C(0x330021),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x330025): { /* push bx */ tick(s,UINT32_C(0x330025),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330026): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x330026),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33002b): { /* add sp, 2 */ tick(s,UINT32_C(0x33002b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33002e): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x33002e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330031): { /* add ax, word ptr [0x2488] */ tick(s,UINT32_C(0x330031),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x2488))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330035): { /* cmp ax, word ptr [0x248a] */ tick(s,UINT32_C(0x330035),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x248a))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x330039): { /* jle 0x330051 */ tick(s,UINT32_C(0x330039),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x330051))&65535u));return;} }
case UINT32_C(0x33003b): { /* mov bx, word ptr [bp - 8] */ tick(s,UINT32_C(0x33003b),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33003e): { /* sub bx, word ptr [0x2488] */ tick(s,UINT32_C(0x33003e),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x2488))&65535u)),16),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330042): { /* add bx, word ptr [0x248a] */ tick(s,UINT32_C(0x330042),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x248a))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330046): { /* mov word ptr [bp - 2], bx */ tick(s,UINT32_C(0x330046),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330049): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x330049),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33004b): { /* mov byte ptr [bp - 4], al */ tick(s,UINT32_C(0x33004b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33004e): { /* mov byte ptr [bx], 0 */ tick(s,UINT32_C(0x33004e),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x330051): { /* push word ptr [0x25b6] */ tick(s,UINT32_C(0x330051),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25b6))&65535u)),16),16); }
case UINT32_C(0x330055): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x330055),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x330058): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x330058),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0x5d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33005d): { /* add sp, 4 */ tick(s,UINT32_C(0x33005d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330060): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x330060),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330063): { /* add word ptr [0x2488], ax */ tick(s,UINT32_C(0x330063),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2488))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x2488))&65535u)),v,16); }
case UINT32_C(0x330067): { /* cmp byte ptr [bp - 4], 0 */ tick(s,UINT32_C(0x330067),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33006b): { /* je 0x330086 */ tick(s,UINT32_C(0x33006b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x330086))&65535u));return;} }
case UINT32_C(0x33006d): { /* mov al, byte ptr [bp - 4] */ tick(s,UINT32_C(0x33006d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330070): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x330070),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330073): { /* mov byte ptr [bx], al */ tick(s,UINT32_C(0x330073),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x330075): { /* mov word ptr [0x2488], 0 */ tick(s,UINT32_C(0x330075),6); wr(s,(sb(s,3)+((UINT32_C(0x2488))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x33007b): { /* push cs */ tick(s,UINT32_C(0x33007b),1); push(s,s->seg[1],16); }
case UINT32_C(0x33007c): { /* call 0x33013c */ tick(s,UINT32_C(0x33007c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33013c))&65535u));push(s,UINT32_C(0x7f),16);s->ip=target;return; }
case UINT32_C(0x33007f): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x33007f),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330082): { /* push cs */ tick(s,UINT32_C(0x330082),1); push(s,s->seg[1],16); }
case UINT32_C(0x330083): { /* call 0x33000a */ tick(s,UINT32_C(0x330083),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33000a))&65535u));push(s,UINT32_C(0x86),16);s->ip=target;return; }
case UINT32_C(0x330086): { /* leave  */ tick(s,UINT32_C(0x330086),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330087): { /* retf  */ tick(s,UINT32_C(0x330087),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x330088): { /* cmp word ptr [0xd006], 0 */ tick(s,UINT32_C(0x330088),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd006))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x33008d): { /* jne 0x330099 */ tick(s,UINT32_C(0x33008d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x330099))&65535u));return;} }
case UINT32_C(0x33008f): { /* push word ptr [0x25be] */ tick(s,UINT32_C(0x33008f),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25be))&65535u)),16),16); }
case UINT32_C(0x330093): { /* push bx */ tick(s,UINT32_C(0x330093),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330094): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x330094),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0x99),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330099): { /* leave  */ tick(s,UINT32_C(0x330099),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33009a): { /* retf  */ tick(s,UINT32_C(0x33009a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x33009b): { /* nop  */ tick(s,UINT32_C(0x33009b),1);  }
case UINT32_C(0x33009c): { /* mov word ptr [0x2486], 0 */ tick(s,UINT32_C(0x33009c),6); wr(s,(sb(s,3)+((UINT32_C(0x2486))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3300a2): { /* cmp byte ptr [0x2656], 0 */ tick(s,UINT32_C(0x3300a2),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2656))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3300a7): { /* je 0x3300ac */ tick(s,UINT32_C(0x3300a7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3300ac))&65535u));return;} }
case UINT32_C(0x3300a9): { /* jmp 0x33013a */ tick(s,UINT32_C(0x3300a9),3); s->ip=(sb(s,CS)+((UINT32_C(0x33013a))&65535u));return; }
case UINT32_C(0x3300ac): { /* cmp byte ptr [0x2484], 0 */ tick(s,UINT32_C(0x3300ac),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2484))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3300b1): { /* jne 0x3300ba */ tick(s,UINT32_C(0x3300b1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3300ba))&65535u));return;} }
case UINT32_C(0x3300b3): { /* cmp word ptr [0xd006], 0 */ tick(s,UINT32_C(0x3300b3),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd006))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3300b8): { /* jne 0x3300c2 */ tick(s,UINT32_C(0x3300b8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3300c2))&65535u));return;} }
case UINT32_C(0x3300ba): { /* mov byte ptr [0x2484], 0 */ tick(s,UINT32_C(0x3300ba),5); wr(s,(sb(s,3)+((UINT32_C(0x2484))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3300bf): { /* jmp 0x3300ca */ if(rd(s,UINT32_C(0x3300bf),16)==0x9090){record_tick(s,UINT32_C(0x3300bf));record_tick(s,UINT32_C(0x3300c0));s->ip=UINT32_C(0x3300c1);return;}tick(s,UINT32_C(0x3300bf),2); s->ip=(sb(s,CS)+((UINT32_C(0x3300ca))&65535u));return; }
case UINT32_C(0x3300c1): { /* nop  */ tick(s,UINT32_C(0x3300c1),1);  }
case UINT32_C(0x3300c2): { /* lea bx, [0x248c] */ tick(s,UINT32_C(0x3300c2),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x248c))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3300c6): { /* push cs */ tick(s,UINT32_C(0x3300c6),1); push(s,s->seg[1],16); }
case UINT32_C(0x3300c7): { /* call 0x33000a */ tick(s,UINT32_C(0x3300c7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33000a))&65535u));push(s,UINT32_C(0xca),16);s->ip=target;return; }
case UINT32_C(0x3300ca): { /* inc word ptr [0x2482] */ tick(s,UINT32_C(0x3300ca),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x2482))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x2482))&65535u)),v,16); }
case UINT32_C(0x3300ce): { /* lea bx, [0xce32] */ tick(s,UINT32_C(0x3300ce),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffce32))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3300d2): { /* push cs */ tick(s,UINT32_C(0x3300d2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3300d3): { /* call 0x33000a */ tick(s,UINT32_C(0x3300d3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33000a))&65535u));push(s,UINT32_C(0xd6),16);s->ip=target;return; }
case UINT32_C(0x3300d6): { /* cmp word ptr [0xce30], 0 */ tick(s,UINT32_C(0x3300d6),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffce30))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3300db): { /* je 0x330118 */ tick(s,UINT32_C(0x3300db),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x330118))&65535u));return;} }
case UINT32_C(0x3300dd): { /* cmp word ptr [0xd006], 0 */ tick(s,UINT32_C(0x3300dd),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd006))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3300e2): { /* je 0x3300f8 */ tick(s,UINT32_C(0x3300e2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3300f8))&65535u));return;} }
case UINT32_C(0x3300e4): { /* push word ptr [0x2482] */ tick(s,UINT32_C(0x3300e4),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2482))&65535u)),16),16); }
case UINT32_C(0x3300e8): { /* push 0x248e */ tick(s,UINT32_C(0x3300e8),3); push(s,UINT32_C(0x248e),16); }
case UINT32_C(0x3300eb): { /* push 0x9d28 */ tick(s,UINT32_C(0x3300eb),3); push(s,UINT32_C(0x9d28),16); }
case UINT32_C(0x3300ee): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3300ee),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xf3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3300f3): { /* add sp, 6 */ tick(s,UINT32_C(0x3300f3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3300f6): { /* jmp 0x33010d */ if(rd(s,UINT32_C(0x3300f6),16)==0x9090){record_tick(s,UINT32_C(0x3300f6));record_tick(s,UINT32_C(0x3300f7));s->ip=UINT32_C(0x3300f8);return;}tick(s,UINT32_C(0x3300f6),2); s->ip=(sb(s,CS)+((UINT32_C(0x33010d))&65535u));return; }
case UINT32_C(0x3300f8): { /* push word ptr [0x2482] */ tick(s,UINT32_C(0x3300f8),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2482))&65535u)),16),16); }
case UINT32_C(0x3300fc): { /* push 0x2499 */ tick(s,UINT32_C(0x3300fc),3); push(s,UINT32_C(0x2499),16); }
case UINT32_C(0x3300ff): { /* push 0x249c */ tick(s,UINT32_C(0x3300ff),3); push(s,UINT32_C(0x249c),16); }
case UINT32_C(0x330102): { /* push 0x9d28 */ tick(s,UINT32_C(0x330102),3); push(s,UINT32_C(0x9d28),16); }
case UINT32_C(0x330105): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x330105),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x10a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33010a): { /* add sp, 8 */ tick(s,UINT32_C(0x33010a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33010d): { /* lea bx, [0x9d28] */ tick(s,UINT32_C(0x33010d),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffff9d28))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330111): { /* push cs */ tick(s,UINT32_C(0x330111),1); push(s,s->seg[1],16); }
case UINT32_C(0x330112): { /* call 0x33000a */ tick(s,UINT32_C(0x330112),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33000a))&65535u));push(s,UINT32_C(0x115),16);s->ip=target;return; }
case UINT32_C(0x330115): { /* jmp 0x330132 */ if(rd(s,UINT32_C(0x330115),16)==0x9090){record_tick(s,UINT32_C(0x330115));record_tick(s,UINT32_C(0x330116));s->ip=UINT32_C(0x330117);return;}tick(s,UINT32_C(0x330115),2); s->ip=(sb(s,CS)+((UINT32_C(0x330132))&65535u));return; }
case UINT32_C(0x330117): { /* nop  */ tick(s,UINT32_C(0x330117),1);  }
case UINT32_C(0x330118): { /* push word ptr [0x2482] */ tick(s,UINT32_C(0x330118),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2482))&65535u)),16),16); }
case UINT32_C(0x33011c): { /* push 0x24a9 */ tick(s,UINT32_C(0x33011c),3); push(s,UINT32_C(0x24a9),16); }
case UINT32_C(0x33011f): { /* push 0x9d28 */ tick(s,UINT32_C(0x33011f),3); push(s,UINT32_C(0x9d28),16); }
case UINT32_C(0x330122): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x330122),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x127),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330127): { /* add sp, 6 */ tick(s,UINT32_C(0x330127),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33012a): { /* lea bx, [0x9d28] */ tick(s,UINT32_C(0x33012a),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffff9d28))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33012e): { /* push cs */ tick(s,UINT32_C(0x33012e),1); push(s,s->seg[1],16); }
case UINT32_C(0x33012f): { /* call 0x33000a */ tick(s,UINT32_C(0x33012f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33000a))&65535u));push(s,UINT32_C(0x132),16);s->ip=target;return; }
case UINT32_C(0x330132): { /* push cs */ tick(s,UINT32_C(0x330132),1); push(s,s->seg[1],16); }
case UINT32_C(0x330133): { /* call 0x33013c */ tick(s,UINT32_C(0x330133),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33013c))&65535u));push(s,UINT32_C(0x136),16);s->ip=target;return; }
case UINT32_C(0x330136): { /* push cs */ tick(s,UINT32_C(0x330136),1); push(s,s->seg[1],16); }
case UINT32_C(0x330137): { /* call 0x33013c */ tick(s,UINT32_C(0x330137),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33013c))&65535u));push(s,UINT32_C(0x13a),16);s->ip=target;return; }
case UINT32_C(0x33013a): { /* retf  */ tick(s,UINT32_C(0x33013a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x33013b): { /* nop  */ tick(s,UINT32_C(0x33013b),1);  }
case UINT32_C(0x33013c): { /* lea bx, [0x24b6] */ tick(s,UINT32_C(0x33013c),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x24b6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330140): { /* push cs */ tick(s,UINT32_C(0x330140),1); push(s,s->seg[1],16); }
case UINT32_C(0x330141): { /* call 0x33000a */ tick(s,UINT32_C(0x330141),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33000a))&65535u));push(s,UINT32_C(0x144),16);s->ip=target;return; }
case UINT32_C(0x330144): { /* mov word ptr [0x2488], 0 */ tick(s,UINT32_C(0x330144),6); wr(s,(sb(s,3)+((UINT32_C(0x2488))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x33014a): { /* mov ax, word ptr [0x25ac] */ tick(s,UINT32_C(0x33014a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25ac))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33014d): { /* inc word ptr [0x2486] */ tick(s,UINT32_C(0x33014d),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x2486))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x2486))&65535u)),v,16); }
case UINT32_C(0x330151): { /* cmp word ptr [0x2486], ax */ tick(s,UINT32_C(0x330151),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2486))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x330155): { /* jle 0x330162 */ tick(s,UINT32_C(0x330155),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x330162))&65535u));return;} }
case UINT32_C(0x330157): { /* cmp byte ptr [0x25c2], 0 */ tick(s,UINT32_C(0x330157),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c2))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33015c): { /* je 0x330162 */ tick(s,UINT32_C(0x33015c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x330162))&65535u));return;} }
case UINT32_C(0x33015e): { /* push cs */ tick(s,UINT32_C(0x33015e),1); push(s,s->seg[1],16); }
case UINT32_C(0x33015f): { /* call 0x33009c */ tick(s,UINT32_C(0x33015f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33009c))&65535u));push(s,UINT32_C(0x162),16);s->ip=target;return; }
case UINT32_C(0x330162): { /* retf  */ tick(s,UINT32_C(0x330162),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x330163): { /* nop  */ tick(s,UINT32_C(0x330163),1);  }
case UINT32_C(0x330164): { /* push bp */ tick(s,UINT32_C(0x330164),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330165): { /* mov bp, sp */ tick(s,UINT32_C(0x330165),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330167): { /* push bx */ tick(s,UINT32_C(0x330167),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330168): { /* push 0x4014 */ tick(s,UINT32_C(0x330168),3); push(s,UINT32_C(0x4014),16); }
case UINT32_C(0x33016b): { /* push bx */ tick(s,UINT32_C(0x33016b),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x33016c): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x33016c),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0x171),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330171): { /* add sp, 4 */ tick(s,UINT32_C(0x330171),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330174): { /* leave  */ tick(s,UINT32_C(0x330174),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330175): { /* retf  */ tick(s,UINT32_C(0x330175),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x330176): { /* leave  */ tick(s,UINT32_C(0x330176),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330177): { /* retf  */ tick(s,UINT32_C(0x330177),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x330178): { /* enter 2, 0 */ tick(s,UINT32_C(0x330178),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x33017c): { /* push dx */ tick(s,UINT32_C(0x33017c),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x33017d): { /* push ax */ tick(s,UINT32_C(0x33017d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x33017e): { /* cmp word ptr [0x25b6], 0 */ tick(s,UINT32_C(0x33017e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25b6))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x330183): { /* je 0x330189 */ tick(s,UINT32_C(0x330183),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x330189))&65535u));return;} }
case UINT32_C(0x330185): { /* push cs */ tick(s,UINT32_C(0x330185),1); push(s,s->seg[1],16); }
case UINT32_C(0x330186): { /* call 0x33013c */ tick(s,UINT32_C(0x330186),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33013c))&65535u));push(s,UINT32_C(0x189),16);s->ip=target;return; }
case UINT32_C(0x330189): { /* cmp word ptr [0x25b8], 0 */ tick(s,UINT32_C(0x330189),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x33018e): { /* je 0x3301ad */ tick(s,UINT32_C(0x33018e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3301ad))&65535u));return;} }
case UINT32_C(0x330190): { /* push word ptr [0x25b8] */ tick(s,UINT32_C(0x330190),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16),16); }
case UINT32_C(0x330194): { /* lcall 0x218, 0x852 */ tick(s,UINT32_C(0x330194),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x852);push(s,s->seg[CS],16);push(s,UINT32_C(0x199),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330199): { /* add sp, 2 */ tick(s,UINT32_C(0x330199),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33019c): { /* cmp byte ptr [bp - 6], 0 */ tick(s,UINT32_C(0x33019c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3301a0): { /* je 0x3301ad */ tick(s,UINT32_C(0x3301a0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3301ad))&65535u));return;} }
case UINT32_C(0x3301a2): { /* push 0xc750 */ tick(s,UINT32_C(0x3301a2),3); push(s,UINT32_C(0xc750),16); }
case UINT32_C(0x3301a5): { /* lcall 0x218, 0x1ae2 */ tick(s,UINT32_C(0x3301a5),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1ae2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1aa),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3301aa): { /* add sp, 2 */ tick(s,UINT32_C(0x3301aa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3301ad): { /* cmp word ptr [0x25ba], 0 */ tick(s,UINT32_C(0x3301ad),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25ba))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3301b2): { /* je 0x3301d1 */ tick(s,UINT32_C(0x3301b2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3301d1))&65535u));return;} }
case UINT32_C(0x3301b4): { /* push word ptr [0x25ba] */ tick(s,UINT32_C(0x3301b4),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25ba))&65535u)),16),16); }
case UINT32_C(0x3301b8): { /* lcall 0x218, 0x852 */ tick(s,UINT32_C(0x3301b8),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x852);push(s,s->seg[CS],16);push(s,UINT32_C(0x1bd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3301bd): { /* add sp, 2 */ tick(s,UINT32_C(0x3301bd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3301c0): { /* cmp byte ptr [bp - 6], 0 */ tick(s,UINT32_C(0x3301c0),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3301c4): { /* je 0x3301d1 */ tick(s,UINT32_C(0x3301c4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3301d1))&65535u));return;} }
case UINT32_C(0x3301c6): { /* push 0xceba */ tick(s,UINT32_C(0x3301c6),3); push(s,UINT32_C(0xceba),16); }
case UINT32_C(0x3301c9): { /* lcall 0x218, 0x1ae2 */ tick(s,UINT32_C(0x3301c9),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1ae2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1ce),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3301ce): { /* add sp, 2 */ tick(s,UINT32_C(0x3301ce),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3301d1): { /* cmp word ptr [0x25b6], 0 */ tick(s,UINT32_C(0x3301d1),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25b6))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3301d6): { /* je 0x3301e2 */ tick(s,UINT32_C(0x3301d6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3301e2))&65535u));return;} }
case UINT32_C(0x3301d8): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3301d8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3301db): { /* sub bx, bx */ tick(s,UINT32_C(0x3301db),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3301dd): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3301dd),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x1e2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3301e2): { /* mov word ptr [bp - 2], 1 */ tick(s,UINT32_C(0x3301e2),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x3301e7): { /* jmp 0x3301f6 */ if(rd(s,UINT32_C(0x3301e7),16)==0x9090){record_tick(s,UINT32_C(0x3301e7));record_tick(s,UINT32_C(0x3301e8));s->ip=UINT32_C(0x3301e9);return;}tick(s,UINT32_C(0x3301e7),2); s->ip=(sb(s,CS)+((UINT32_C(0x3301f6))&65535u));return; }
case UINT32_C(0x3301e9): { /* push 1 */ tick(s,UINT32_C(0x3301e9),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x3301eb): { /* push 0x24b8 */ tick(s,UINT32_C(0x3301eb),3); push(s,UINT32_C(0x24b8),16); }
case UINT32_C(0x3301ee): { /* lcall 0x218, 0xb70 */ tick(s,UINT32_C(0x3301ee),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xb70);push(s,s->seg[CS],16);push(s,UINT32_C(0x1f3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3301f3): { /* add sp, 4 */ tick(s,UINT32_C(0x3301f3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3301f6): { /* cmp word ptr [0xd006], 0 */ tick(s,UINT32_C(0x3301f6),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd006))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3301fb): { /* jne 0x330209 */ tick(s,UINT32_C(0x3301fb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x330209))&65535u));return;} }
case UINT32_C(0x3301fd): { /* cmp word ptr [0x25b2], 0 */ tick(s,UINT32_C(0x3301fd),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25b2))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x330202): { /* je 0x330209 */ tick(s,UINT32_C(0x330202),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x330209))&65535u));return;} }
case UINT32_C(0x330204): { /* lcall 0x188, 0x212 */ tick(s,UINT32_C(0x330204),5); uint32_t selector=UINT32_C(0x188),offset=UINT32_C(0x212);push(s,s->seg[CS],16);push(s,UINT32_C(0x209),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330209): { /* mov bx, word ptr [0x25b6] */ tick(s,UINT32_C(0x330209),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25b6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33020d): { /* mov al, byte ptr [bx + 7] */ tick(s,UINT32_C(0x33020d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330210): { /* sub ah, ah */ tick(s,UINT32_C(0x330210),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x330212): { /* push ax */ tick(s,UINT32_C(0x330212),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330213): { /* lcall 0x218, 0xf90 */ tick(s,UINT32_C(0x330213),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xf90);push(s,s->seg[CS],16);push(s,UINT32_C(0x218),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330218): { /* add sp, 2 */ tick(s,UINT32_C(0x330218),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33021b): { /* or ax, ax */ tick(s,UINT32_C(0x33021b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33021d): { /* jne 0x33024e */ tick(s,UINT32_C(0x33021d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x33024e))&65535u));return;} }
case UINT32_C(0x33021f): { /* push word ptr [0x265a] */ tick(s,UINT32_C(0x33021f),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x265a))&65535u)),16),16); }
case UINT32_C(0x330223): { /* push word ptr [0x2658] */ tick(s,UINT32_C(0x330223),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2658))&65535u)),16),16); }
case UINT32_C(0x330227): { /* push 0x24ce */ tick(s,UINT32_C(0x330227),3); push(s,UINT32_C(0x24ce),16); }
case UINT32_C(0x33022a): { /* push 0x4014 */ tick(s,UINT32_C(0x33022a),3); push(s,UINT32_C(0x4014),16); }
case UINT32_C(0x33022d): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x33022d),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0x232),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330232): { /* add sp, 8 */ tick(s,UINT32_C(0x330232),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330235): { /* push word ptr [0x265a] */ tick(s,UINT32_C(0x330235),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x265a))&65535u)),16),16); }
case UINT32_C(0x330239): { /* push word ptr [0x2658] */ tick(s,UINT32_C(0x330239),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2658))&65535u)),16),16); }
case UINT32_C(0x33023d): { /* push 0x24e9 */ tick(s,UINT32_C(0x33023d),3); push(s,UINT32_C(0x24e9),16); }
case UINT32_C(0x330240): { /* push word ptr [0x25b6] */ tick(s,UINT32_C(0x330240),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25b6))&65535u)),16),16); }
case UINT32_C(0x330244): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x330244),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0x249),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330249): { /* add sp, 8 */ tick(s,UINT32_C(0x330249),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33024c): { /* jmp 0x330265 */ if(rd(s,UINT32_C(0x33024c),16)==0x9090){record_tick(s,UINT32_C(0x33024c));record_tick(s,UINT32_C(0x33024d));s->ip=UINT32_C(0x33024e);return;}tick(s,UINT32_C(0x33024c),2); s->ip=(sb(s,CS)+((UINT32_C(0x330265))&65535u));return; }
case UINT32_C(0x33024e): { /* push word ptr [0x265a] */ tick(s,UINT32_C(0x33024e),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x265a))&65535u)),16),16); }
case UINT32_C(0x330252): { /* push word ptr [0x2658] */ tick(s,UINT32_C(0x330252),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2658))&65535u)),16),16); }
case UINT32_C(0x330256): { /* push 0x2506 */ tick(s,UINT32_C(0x330256),3); push(s,UINT32_C(0x2506),16); }
case UINT32_C(0x330259): { /* push word ptr [0x25b6] */ tick(s,UINT32_C(0x330259),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25b6))&65535u)),16),16); }
case UINT32_C(0x33025d): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x33025d),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0x262),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330262): { /* add sp, 8 */ tick(s,UINT32_C(0x330262),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330265): { /* cmp word ptr [0xce30], 0 */ tick(s,UINT32_C(0x330265),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffce30))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x33026a): { /* jne 0x33026c */ tick(s,UINT32_C(0x33026a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x33026c))&65535u));return;} }
case UINT32_C(0x33026c): { /* cmp word ptr [bp - 4], 0xb */ tick(s,UINT32_C(0x33026c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xb),v=alu(s,2,a,b,16); }
case UINT32_C(0x330270): { /* jne 0x33027e */ tick(s,UINT32_C(0x330270),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x33027e))&65535u));return;} }
case UINT32_C(0x330272): { /* push 1 */ tick(s,UINT32_C(0x330272),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x330274): { /* lcall 0x218, 0x4a5 */ tick(s,UINT32_C(0x330274),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x4a5);push(s,s->seg[CS],16);push(s,UINT32_C(0x279),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330279): { /* add sp, 2 */ tick(s,UINT32_C(0x330279),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33027c): { /* leave  */ tick(s,UINT32_C(0x33027c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33027d): { /* retf  */ tick(s,UINT32_C(0x33027d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x33027e): { /* cmp word ptr [0x2658], 0 */ tick(s,UINT32_C(0x33027e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2658))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x330283): { /* je 0x330292 */ tick(s,UINT32_C(0x330283),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x330292))&65535u));return;} }
case UINT32_C(0x330285): { /* push 1 */ tick(s,UINT32_C(0x330285),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x330287): { /* lcall 0x218, 0x4a5 */ tick(s,UINT32_C(0x330287),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x4a5);push(s,s->seg[CS],16);push(s,UINT32_C(0x28c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33028c): { /* add sp, 2 */ tick(s,UINT32_C(0x33028c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33028f): { /* leave  */ tick(s,UINT32_C(0x33028f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330290): { /* retf  */ tick(s,UINT32_C(0x330290),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x330291): { /* nop  */ tick(s,UINT32_C(0x330291),1);  }
case UINT32_C(0x330292): { /* cmp word ptr [0x265a], 0 */ tick(s,UINT32_C(0x330292),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265a))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x330297): { /* je 0x3302a6 */ tick(s,UINT32_C(0x330297),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3302a6))&65535u));return;} }
case UINT32_C(0x330299): { /* push 0 */ tick(s,UINT32_C(0x330299),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x33029b): { /* lcall 0x218, 0x4a5 */ tick(s,UINT32_C(0x33029b),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x4a5);push(s,s->seg[CS],16);push(s,UINT32_C(0x2a0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3302a0): { /* add sp, 2 */ tick(s,UINT32_C(0x3302a0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3302a3): { /* leave  */ tick(s,UINT32_C(0x3302a3),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3302a4): { /* retf  */ tick(s,UINT32_C(0x3302a4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3302a5): { /* nop  */ tick(s,UINT32_C(0x3302a5),1);  }
case UINT32_C(0x3302a6): { /* push 0 */ tick(s,UINT32_C(0x3302a6),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3302a8): { /* lcall 0x218, 0x4a5 */ tick(s,UINT32_C(0x3302a8),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x4a5);push(s,s->seg[CS],16);push(s,UINT32_C(0x2ad),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3302ad): { /* leave  */ tick(s,UINT32_C(0x3302ad),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3302ae): { /* retf  */ tick(s,UINT32_C(0x3302ae),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3302af): { /* nop  */ tick(s,UINT32_C(0x3302af),1);  }
case UINT32_C(0x3302b0): { /* enter 0xa, 0 */ tick(s,UINT32_C(0x3302b0),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-10); }
case UINT32_C(0x3302b4): { /* push ax */ tick(s,UINT32_C(0x3302b4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3302b5): { /* push bx */ tick(s,UINT32_C(0x3302b5),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3302b6): { /* push di */ tick(s,UINT32_C(0x3302b6),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3302b7): { /* push si */ tick(s,UINT32_C(0x3302b7),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3302b8): { /* push bx */ tick(s,UINT32_C(0x3302b8),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3302b9): { /* mov si, ax */ tick(s,UINT32_C(0x3302b9),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3302bb): { /* mov di, bx */ tick(s,UINT32_C(0x3302bb),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3302bd): { /* lcall 0, 0xe7c */ tick(s,UINT32_C(0x3302bd),5); uint32_t selector=UINT32_C(0x0),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c2),16);far_transfer(s,selector,offset);return; }
default: fail(s,"untranslated instruction address"); }}
