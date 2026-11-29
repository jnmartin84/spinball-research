static void page_3c0(CPU *s) { switch(s->ip) {
case UINT32_C(0x3c0000): { /* dec ax */ tick(s,UINT32_C(0x3c0000),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0001): { /* dec ax */ tick(s,UINT32_C(0x3c0001),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0002): { /* je 0x3bffce */ tick(s,UINT32_C(0x3c0002),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3bffce))&65535u));return;} }
case UINT32_C(0x3c0004): { /* jmp 0x3bfff8 */ if(rd(s,UINT32_C(0x3c0004),16)==0x9090){record_tick(s,UINT32_C(0x3c0004));record_tick(s,UINT32_C(0x3c0005));s->ip=UINT32_C(0x3c0006);return;}tick(s,UINT32_C(0x3c0004),2); s->ip=(sb(s,CS)+((UINT32_C(0x3bfff8))&65535u));return; }
case UINT32_C(0x3c0006): { /* push 0x41 */ tick(s,UINT32_C(0x3c0006),2); push(s,UINT32_C(0x41),16); }
case UINT32_C(0x3c0008): { /* push 0xc474 */ tick(s,UINT32_C(0x3c0008),3); push(s,UINT32_C(0xc474),16); }
case UINT32_C(0x3c000b): { /* lcall 0x218, 0x1a10 */ tick(s,UINT32_C(0x3c000b),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1a10);push(s,s->seg[CS],16);push(s,UINT32_C(0x10),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c0010): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0010),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0013): { /* retf  */ tick(s,UINT32_C(0x3c0013),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c0014): { /* enter 4, 0 */ tick(s,UINT32_C(0x3c0014),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x3c0018): { /* push bx */ tick(s,UINT32_C(0x3c0018),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0019): { /* push si */ tick(s,UINT32_C(0x3c0019),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c001a): { /* cmp byte ptr [bx], 0x5c */ tick(s,UINT32_C(0x3c001a),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c001d): { /* je 0x3c0025 */ tick(s,UINT32_C(0x3c001d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0025))&65535u));return;} }
case UINT32_C(0x3c001f): { /* cmp byte ptr [bx + 1], 0x3a */ tick(s,UINT32_C(0x3c001f),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c0023): { /* jne 0x3c0034 */ tick(s,UINT32_C(0x3c0023),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0034))&65535u));return;} }
case UINT32_C(0x3c0025): { /* push bx */ tick(s,UINT32_C(0x3c0025),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0026): { /* push 0xc4b6 */ tick(s,UINT32_C(0x3c0026),3); push(s,UINT32_C(0xc4b6),16); }
case UINT32_C(0x3c0029): { /* lcall 0x218, 0xe1e */ tick(s,UINT32_C(0x3c0029),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe1e);push(s,s->seg[CS],16);push(s,UINT32_C(0x2e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c002e): { /* add sp, 4 */ tick(s,UINT32_C(0x3c002e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0031): { /* pop si */ tick(s,UINT32_C(0x3c0031),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0032): { /* leave  */ tick(s,UINT32_C(0x3c0032),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0033): { /* retf  */ tick(s,UINT32_C(0x3c0033),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c0034): { /* push 0xc474 */ tick(s,UINT32_C(0x3c0034),3); push(s,UINT32_C(0xc474),16); }
case UINT32_C(0x3c0037): { /* push 0xc4b6 */ tick(s,UINT32_C(0x3c0037),3); push(s,UINT32_C(0xc4b6),16); }
case UINT32_C(0x3c003a): { /* lcall 0x218, 0xe1e */ tick(s,UINT32_C(0x3c003a),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe1e);push(s,s->seg[CS],16);push(s,UINT32_C(0x3f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c003f): { /* add sp, 4 */ tick(s,UINT32_C(0x3c003f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3c0042);return;
case UINT32_C(0x3c0041): { /* add al, 0x68 */ tick(s,UINT32_C(0x3c0041),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x68),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3c0043);return;
case UINT32_C(0x3c0042): { /* push 0xc4b6 */ tick(s,UINT32_C(0x3c0042),3); push(s,UINT32_C(0xc4b6),16); }
s->ip=UINT32_C(0x3c0045);return;
case UINT32_C(0x3c0043): { /* mov dh, 0xc4 */ tick(s,UINT32_C(0x3c0043),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xc4)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c0045): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x3c0045),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x4a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c004a): { /* add sp, 2 */ tick(s,UINT32_C(0x3c004a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c004d): { /* mov bx, ax */ tick(s,UINT32_C(0x3c004d),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c004f): { /* mov word ptr [bp - 4], bx */ tick(s,UINT32_C(0x3c004f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0052): { /* mov byte ptr [bx - 0x3b4a], 0x5c */ tick(s,UINT32_C(0x3c0052),5); wr(s,(sb(s,3)+((UINT32_C(0xffffc4b6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x5c),8); }
case UINT32_C(0x3c0057): { /* lea ax, [bx + 1] */ tick(s,UINT32_C(0x3c0057),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c005a): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3c005a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x3c005d);return;
case UINT32_C(0x3c005c): { /* cld  */ tick(s,UINT32_C(0x3c005c),1); s->flags&=~DF; }
case UINT32_C(0x3c005d): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x3c005d),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3c0062): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3c0062),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0065): { /* mov si, word ptr [bp - 6] */ tick(s,UINT32_C(0x3c0065),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0068): { /* cmp byte ptr [bx + si], 0 */ tick(s,UINT32_C(0x3c0068),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c006b): { /* jne 0x3c0070 */ tick(s,UINT32_C(0x3c006b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0070))&65535u));return;} }
case UINT32_C(0x3c006d): { /* jmp 0x3c010e */ tick(s,UINT32_C(0x3c006d),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c010e))&65535u));return; }
case UINT32_C(0x3c0070): { /* cmp word ptr [bp - 4], 0x41 */ tick(s,UINT32_C(0x3c0070),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x41),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c0074): { /* jl 0x3c0079 */ tick(s,UINT32_C(0x3c0074),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3c0079))&65535u));return;} }
case UINT32_C(0x3c0076): { /* jmp 0x3c010e */ tick(s,UINT32_C(0x3c0076),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c010e))&65535u));return; }
case UINT32_C(0x3c0079): { /* cmp byte ptr [bx + si], 0x2e */ tick(s,UINT32_C(0x3c0079),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c007c): { /* je 0x3c0090 */ tick(s,UINT32_C(0x3c007c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0090))&65535u));return;} }
case UINT32_C(0x3c007e): { /* mov al, byte ptr [bx + si] */ tick(s,UINT32_C(0x3c007e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c0080): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3c0080),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0083): { /* mov byte ptr [bx - 0x3b4a], al */ tick(s,UINT32_C(0x3c0083),4); wr(s,(sb(s,3)+((UINT32_C(0xffffc4b6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c0087): { /* inc word ptr [bp - 2] */ tick(s,UINT32_C(0x3c0087),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3c008a): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x3c008a),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3c008d): { /* jmp 0x3c010a */ if(rd(s,UINT32_C(0x3c008d),16)==0x9090){record_tick(s,UINT32_C(0x3c008d));record_tick(s,UINT32_C(0x3c008e));s->ip=UINT32_C(0x3c008f);return;}tick(s,UINT32_C(0x3c008d),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c010a))&65535u));return; }
case UINT32_C(0x3c008f): { /* nop  */ tick(s,UINT32_C(0x3c008f),1);  }
case UINT32_C(0x3c0090): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3c0090),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0093): { /* cmp byte ptr [bx - 0x3b4b], 0x5c */ tick(s,UINT32_C(0x3c0093),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc4b5) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c0098): { /* jne 0x3c00f8 */ tick(s,UINT32_C(0x3c0098),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c00f8))&65535u));return;} }
case UINT32_C(0x3c009a): { /* mov bx, si */ tick(s,UINT32_C(0x3c009a),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c009c): { /* mov si, word ptr [bp - 2] */ tick(s,UINT32_C(0x3c009c),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c009f): { /* cmp byte ptr [bx + si + 1], 0x5c */ tick(s,UINT32_C(0x3c009f),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c00a3): { /* jne 0x3c00ac */ tick(s,UINT32_C(0x3c00a3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c00ac))&65535u));return;} }
case UINT32_C(0x3c00a5): { /* add word ptr [bp - 2], 2 */ tick(s,UINT32_C(0x3c00a5),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3c00a9): { /* jmp 0x3c00f6 */ if(rd(s,UINT32_C(0x3c00a9),16)==0x9090){record_tick(s,UINT32_C(0x3c00a9));record_tick(s,UINT32_C(0x3c00aa));s->ip=UINT32_C(0x3c00ab);return;}tick(s,UINT32_C(0x3c00a9),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c00f6))&65535u));return; }
case UINT32_C(0x3c00ab): { /* nop  */ tick(s,UINT32_C(0x3c00ab),1);  }
case UINT32_C(0x3c00ac): { /* mov bx, si */ tick(s,UINT32_C(0x3c00ac),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c00ae): { /* add bx, word ptr [bp - 6] */ tick(s,UINT32_C(0x3c00ae),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c00b1): { /* cmp byte ptr [bx + 1], 0x2e */ tick(s,UINT32_C(0x3c00b1),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c00b5): { /* jne 0x3c00e2 */ tick(s,UINT32_C(0x3c00b5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c00e2))&65535u));return;} }
case UINT32_C(0x3c00b7): { /* cmp byte ptr [bx + 2], 0x5c */ tick(s,UINT32_C(0x3c00b7),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c00bb): { /* jne 0x3c00e2 */ tick(s,UINT32_C(0x3c00bb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c00e2))&65535u));return;} }
case UINT32_C(0x3c00bd): { /* add word ptr [bp - 2], 3 */ tick(s,UINT32_C(0x3c00bd),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3c00c1): { /* cmp word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x3c00c1),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x3c00c5);return;
case UINT32_C(0x3c00c4): { /* add byte ptr [bp + 3], bh */ tick(s,UINT32_C(0x3c00c4),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x3) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x3) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x3c00c7);return;
case UINT32_C(0x3c00c5): { /* jle 0x3c00ca */ tick(s,UINT32_C(0x3c00c5),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3c00ca))&65535u));return;} }
case UINT32_C(0x3c00c7): { /* dec word ptr [bp - 4] */ tick(s,UINT32_C(0x3c00c7),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3c00ca): { /* cmp word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x3c00ca),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c00ce): { /* jle 0x3c00e0 */ tick(s,UINT32_C(0x3c00ce),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3c00e0))&65535u));return;} }
case UINT32_C(0x3c00d0): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3c00d0),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c00d3): { /* cmp byte ptr [bx - 0x3b4b], 0x5c */ tick(s,UINT32_C(0x3c00d3),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc4b5) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c00d8): { /* je 0x3c00e0 */ tick(s,UINT32_C(0x3c00d8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c00e0))&65535u));return;} }
case UINT32_C(0x3c00da): { /* dec word ptr [bp - 4] */ tick(s,UINT32_C(0x3c00da),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3c00dd): { /* jmp 0x3c00ca */ if(rd(s,UINT32_C(0x3c00dd),16)==0x9090){record_tick(s,UINT32_C(0x3c00dd));record_tick(s,UINT32_C(0x3c00de));s->ip=UINT32_C(0x3c00df);return;}tick(s,UINT32_C(0x3c00dd),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c00ca))&65535u));return; }
case UINT32_C(0x3c00df): { /* nop  */ tick(s,UINT32_C(0x3c00df),1);  }
case UINT32_C(0x3c00e0): { /* jmp 0x3c00f6 */ if(rd(s,UINT32_C(0x3c00e0),16)==0x9090){record_tick(s,UINT32_C(0x3c00e0));record_tick(s,UINT32_C(0x3c00e1));s->ip=UINT32_C(0x3c00e2);return;}tick(s,UINT32_C(0x3c00e0),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c00f6))&65535u));return; }
case UINT32_C(0x3c00e2): { /* mov bx, si */ tick(s,UINT32_C(0x3c00e2),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c00e4): { /* mov si, word ptr [bp - 6] */ tick(s,UINT32_C(0x3c00e4),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c00e7): { /* mov al, byte ptr [bx + si] */ tick(s,UINT32_C(0x3c00e7),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c00e9): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3c00e9),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c00ec): { /* mov byte ptr [bx - 0x3b4a], al */ tick(s,UINT32_C(0x3c00ec),4); wr(s,(sb(s,3)+((UINT32_C(0xffffc4b6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c00f0): { /* inc word ptr [bp - 2] */ tick(s,UINT32_C(0x3c00f0),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3c00f3): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x3c00f3),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3c00f6): { /* jmp 0x3c010a */ if(rd(s,UINT32_C(0x3c00f6),16)==0x9090){record_tick(s,UINT32_C(0x3c00f6));record_tick(s,UINT32_C(0x3c00f7));s->ip=UINT32_C(0x3c00f8);return;}tick(s,UINT32_C(0x3c00f6),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c010a))&65535u));return; }
case UINT32_C(0x3c00f8): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3c00f8),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c00fb): { /* mov al, byte ptr [bx + si] */ tick(s,UINT32_C(0x3c00fb),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c00fd): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3c00fd),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0100): { /* mov byte ptr [bx - 0x3b4a], al */ tick(s,UINT32_C(0x3c0100),4); wr(s,(sb(s,3)+((UINT32_C(0xffffc4b6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c0104): { /* inc word ptr [bp - 2] */ tick(s,UINT32_C(0x3c0104),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3c0107): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x3c0107),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3c010a): { /* jmp 0x3c0062 */ tick(s,UINT32_C(0x3c010a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c0062))&65535u));return; }
case UINT32_C(0x3c010d): { /* nop  */ tick(s,UINT32_C(0x3c010d),1);  }
case UINT32_C(0x3c010e): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3c010e),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0111): { /* mov byte ptr [bx - 0x3b4a], 0 */ tick(s,UINT32_C(0x3c0111),5); wr(s,(sb(s,3)+((UINT32_C(0xffffc4b6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3c0116): { /* cmp bx, 0x41 */ tick(s,UINT32_C(0x3c0116),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x41),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c0119): { /* jl 0x3c0120 */ tick(s,UINT32_C(0x3c0119),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3c0120))&65535u));return;} }
case UINT32_C(0x3c011b): { /* sub ax, ax */ tick(s,UINT32_C(0x3c011b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c011d): { /* jmp 0x3c0123 */ if(rd(s,UINT32_C(0x3c011d),16)==0x9090){record_tick(s,UINT32_C(0x3c011d));record_tick(s,UINT32_C(0x3c011e));s->ip=UINT32_C(0x3c011f);return;}tick(s,UINT32_C(0x3c011d),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c0123))&65535u));return; }
case UINT32_C(0x3c011f): { /* nop  */ tick(s,UINT32_C(0x3c011f),1);  }
case UINT32_C(0x3c0120): { /* mov ax, 0xc4b6 */ tick(s,UINT32_C(0x3c0120),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xc4b6)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0123): { /* pop si */ tick(s,UINT32_C(0x3c0123),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0124): { /* leave  */ tick(s,UINT32_C(0x3c0124),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0125): { /* retf  */ tick(s,UINT32_C(0x3c0125),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c0126): { /* pop si */ tick(s,UINT32_C(0x3c0126),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0127): { /* leave  */ tick(s,UINT32_C(0x3c0127),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0128): { /* retf  */ tick(s,UINT32_C(0x3c0128),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c0129): { /* nop  */ tick(s,UINT32_C(0x3c0129),1);  }
case UINT32_C(0x3c012a): { /* enter 0x8a, 0 */ tick(s,UINT32_C(0x3c012a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-138); }
case UINT32_C(0x3c012e): { /* lea bx, [bp] */ tick(s,UINT32_C(0x3c012e),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3c0131);return;
default: fail(s,"untranslated instruction address"); }}
