static void page_370(CPU *s) { switch(s->ip) {
case UINT32_C(0x370000): { /* pop ds */ tick(s,UINT32_C(0x370000),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x370001): { /* pop si */ tick(s,UINT32_C(0x370001),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370002): { /* pop di */ tick(s,UINT32_C(0x370002),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370003): { /* leave  */ tick(s,UINT32_C(0x370003),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370004): { /* retf  */ tick(s,UINT32_C(0x370004),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x370005): { /* nop  */ tick(s,UINT32_C(0x370005),1);  }
case UINT32_C(0x370006): { /* enter 0xa, 0 */ tick(s,UINT32_C(0x370006),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-10); }
s->ip=UINT32_C(0x37000a);return;
case UINT32_C(0x370008): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x370008),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x37000a);return;
case UINT32_C(0x370009): { /* add byte ptr [bp + 0x1e], dl */ tick(s,UINT32_C(0x370009),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x1e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x1e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x37000c);return;
case UINT32_C(0x37000a): { /* push si */ tick(s,UINT32_C(0x37000a),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x37000b): { /* push ds */ tick(s,UINT32_C(0x37000b),1); push(s,s->seg[3],16); }
case UINT32_C(0x37000c): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x37000c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x37000f);return;
case UINT32_C(0x37000d): { /* inc ax */ tick(s,UINT32_C(0x37000d),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37000e): { /* add cx, word ptr [bp - 0x3928] */ tick(s,UINT32_C(0x37000e),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffc6d8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x370012);return;
case UINT32_C(0x37000f): { /* mov ds, ax */ tick(s,UINT32_C(0x37000f),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x370011): { /* mov byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x370011),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
s->ip=UINT32_C(0x370015);return;
case UINT32_C(0x370012): { /* inc si */ tick(s,UINT32_C(0x370012),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370013): { /* inc byte ptr [bx + si] */ tick(s,UINT32_C(0x370013),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x370015): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x370015),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x370018): { /* cmp byte ptr es:[bx + 6], 0x1e */ tick(s,UINT32_C(0x370018),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x37001d): { /* jne 0x370048 */ tick(s,UINT32_C(0x37001d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370048))&65535u));return;} }
case UINT32_C(0x37001f): { /* mov es, word ptr [0x6e5c] */ tick(s,UINT32_C(0x37001f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e5c))&65535u)),16)); }
case UINT32_C(0x370023): { /* cmp byte ptr es:[0x98], 2 */ tick(s,UINT32_C(0x370023),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x98))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x370029): { /* jne 0x370048 */ tick(s,UINT32_C(0x370029),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370048))&65535u));return;} }
case UINT32_C(0x37002b): { /* mov ax, bx */ tick(s,UINT32_C(0x37002b),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37002d): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x37002d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370030): { /* add ax, 8 */ tick(s,UINT32_C(0x370030),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370033): { /* push dx */ tick(s,UINT32_C(0x370033),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x370034): { /* push ax */ tick(s,UINT32_C(0x370034),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x370035): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x370035),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x3a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x37003a): { /* add sp, 4 */ tick(s,UINT32_C(0x37003a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37003d): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x37003d),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x370040): { /* mov byte ptr es:[bx + 6], al */ tick(s,UINT32_C(0x370040),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x370044): { /* mov byte ptr [bp - 2], 1 */ tick(s,UINT32_C(0x370044),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x370048): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x370048),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x37004b): { /* cmp byte ptr es:[bx + 6], 0x1e */ tick(s,UINT32_C(0x37004b),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x370050): { /* jne 0x370074 */ tick(s,UINT32_C(0x370050),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370074))&65535u));return;} }
case UINT32_C(0x370052): { /* cmp byte ptr es:[bx + 0x4ba], 2 */ tick(s,UINT32_C(0x370052),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x370058): { /* jne 0x37005f */ tick(s,UINT32_C(0x370058),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x37005f))&65535u));return;} }
case UINT32_C(0x37005a): { /* mov byte ptr es:[bx + 1], 8 */ tick(s,UINT32_C(0x37005a),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x37005f): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x37005f),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x370062): { /* cmp byte ptr es:[bx + 0x4ba], 3 */ tick(s,UINT32_C(0x370062),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x370068): { /* jne 0x37006f */ tick(s,UINT32_C(0x370068),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x37006f))&65535u));return;} }
case UINT32_C(0x37006a): { /* mov byte ptr es:[bx + 1], 9 */ tick(s,UINT32_C(0x37006a),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x9),8); }
case UINT32_C(0x37006f): { /* pop ds */ tick(s,UINT32_C(0x37006f),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x370070): { /* pop si */ tick(s,UINT32_C(0x370070),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370071): { /* leave  */ tick(s,UINT32_C(0x370071),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370072): { /* retf  */ tick(s,UINT32_C(0x370072),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x370073): { /* nop  */ tick(s,UINT32_C(0x370073),1);  }
case UINT32_C(0x370074): { /* cmp byte ptr es:[bx + 6], 9 */ tick(s,UINT32_C(0x370074),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x370079): { /* jne 0x370092 */ tick(s,UINT32_C(0x370079),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370092))&65535u));return;} }
case UINT32_C(0x37007b): { /* cmp byte ptr es:[bx + 0x4ba], 2 */ tick(s,UINT32_C(0x37007b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x370081): { /* jne 0x370088 */ tick(s,UINT32_C(0x370081),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370088))&65535u));return;} }
case UINT32_C(0x370083): { /* mov al, 8 */ tick(s,UINT32_C(0x370083),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x370085): { /* jmp 0x37008a */ if(rd(s,UINT32_C(0x370085),16)==0x9090){record_tick(s,UINT32_C(0x370085));record_tick(s,UINT32_C(0x370086));s->ip=UINT32_C(0x370087);return;}tick(s,UINT32_C(0x370085),2); s->ip=(sb(s,CS)+((UINT32_C(0x37008a))&65535u));return; }
case UINT32_C(0x370087): { /* nop  */ tick(s,UINT32_C(0x370087),1);  }
case UINT32_C(0x370088): { /* mov al, 9 */ tick(s,UINT32_C(0x370088),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x9)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37008a): { /* mov byte ptr es:[bx + 1], al */ tick(s,UINT32_C(0x37008a),4); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x37008e): { /* pop ds */ tick(s,UINT32_C(0x37008e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x37008f): { /* pop si */ tick(s,UINT32_C(0x37008f),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370090): { /* leave  */ tick(s,UINT32_C(0x370090),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370091): { /* retf  */ tick(s,UINT32_C(0x370091),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x370092): { /* cmp byte ptr es:[bx + 0x14], 0xb */ tick(s,UINT32_C(0x370092),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x370097): { /* je 0x37009c */ tick(s,UINT32_C(0x370097),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x37009c))&65535u));return;} }
case UINT32_C(0x370099): { /* jmp 0x3701a0 */ tick(s,UINT32_C(0x370099),3); s->ip=(sb(s,CS)+((UINT32_C(0x3701a0))&65535u));return; }
case UINT32_C(0x37009c): { /* les si, ptr es:[bx + 0x1c] */ tick(s,UINT32_C(0x37009c),4); uint32_t a=(sb(s,0)+((UINT32_C(0x1c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3700a0): { /* mov word ptr [bp - 0xa], si */ tick(s,UINT32_C(0x3700a0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3700a3): { /* mov word ptr [bp - 8], es */ tick(s,UINT32_C(0x3700a3),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3700a6): { /* cmp word ptr es:[si + 0x14], 0 */ tick(s,UINT32_C(0x3700a6),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3700ab): { /* jne 0x37012c */ tick(s,UINT32_C(0x3700ab),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x37012c))&65535u));return;} }
case UINT32_C(0x3700ad): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x3700ad),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3700b0): { /* cmp byte ptr es:[bx], 5 */ tick(s,UINT32_C(0x3700b0),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x3700b4): { /* jne 0x3700ce */ tick(s,UINT32_C(0x3700b4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3700ce))&65535u));return;} }
case UINT32_C(0x3700b6): { /* mov es, word ptr [0x6e5e] */ tick(s,UINT32_C(0x3700b6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e5e))&65535u)),16)); }
case UINT32_C(0x3700ba): { /* cmp byte ptr es:[0x1782], 3 */ tick(s,UINT32_C(0x3700ba),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3700c0): { /* jne 0x3700ce */ tick(s,UINT32_C(0x3700c0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3700ce))&65535u));return;} }
case UINT32_C(0x3700c2): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3700c2),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3700c5): { /* mov byte ptr es:[bx + 1], 8 */ tick(s,UINT32_C(0x3700c5),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x3700ca): { /* jmp 0x370129 */ if(rd(s,UINT32_C(0x3700ca),16)==0x9090){record_tick(s,UINT32_C(0x3700ca));record_tick(s,UINT32_C(0x3700cb));s->ip=UINT32_C(0x3700cc);return;}tick(s,UINT32_C(0x3700ca),2); s->ip=(sb(s,CS)+((UINT32_C(0x370129))&65535u));return; }
case UINT32_C(0x3700cc): { /* nop  */ tick(s,UINT32_C(0x3700cc),1);  }
case UINT32_C(0x3700cd): { /* nop  */ tick(s,UINT32_C(0x3700cd),1);  }
case UINT32_C(0x3700ce): { /* mov es, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x3700ce),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x3700d1): { /* cmp byte ptr es:[bx], 5 */ tick(s,UINT32_C(0x3700d1),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x3700d5): { /* jne 0x3700ee */ tick(s,UINT32_C(0x3700d5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3700ee))&65535u));return;} }
case UINT32_C(0x3700d7): { /* mov es, word ptr [0x6e5e] */ tick(s,UINT32_C(0x3700d7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e5e))&65535u)),16)); }
case UINT32_C(0x3700db): { /* cmp byte ptr es:[0x1782], 2 */ tick(s,UINT32_C(0x3700db),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3700e1): { /* jne 0x3700ee */ tick(s,UINT32_C(0x3700e1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3700ee))&65535u));return;} }
case UINT32_C(0x3700e3): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3700e3),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3700e6): { /* mov byte ptr es:[bx + 1], 9 */ tick(s,UINT32_C(0x3700e6),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x9),8); }
case UINT32_C(0x3700eb): { /* jmp 0x370129 */ if(rd(s,UINT32_C(0x3700eb),16)==0x9090){record_tick(s,UINT32_C(0x3700eb));record_tick(s,UINT32_C(0x3700ec));s->ip=UINT32_C(0x3700ed);return;}tick(s,UINT32_C(0x3700eb),2); s->ip=(sb(s,CS)+((UINT32_C(0x370129))&65535u));return; }
case UINT32_C(0x3700ed): { /* nop  */ tick(s,UINT32_C(0x3700ed),1);  }
case UINT32_C(0x3700ee): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x3700ee),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3700f1): { /* test byte ptr es:[bx + 0x18], 0x20 */ tick(s,UINT32_C(0x3700f1),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x3700f6): { /* jne 0x37011a */ tick(s,UINT32_C(0x3700f6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x37011a))&65535u));return;} }
case UINT32_C(0x3700f8): { /* mov es, word ptr [0x6e60] */ tick(s,UINT32_C(0x3700f8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e60))&65535u)),16)); }
case UINT32_C(0x3700fc): { /* cmp byte ptr es:[0x340e], 0 */ tick(s,UINT32_C(0x3700fc),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x340e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x370102): { /* je 0x37010f */ tick(s,UINT32_C(0x370102),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x37010f))&65535u));return;} }
case UINT32_C(0x370104): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x370104),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x370107): { /* cmp byte ptr es:[bx + 0x4ba], 3 */ tick(s,UINT32_C(0x370107),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x37010d): { /* jne 0x37011a */ tick(s,UINT32_C(0x37010d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x37011a))&65535u));return;} }
case UINT32_C(0x37010f): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x37010f),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x370112): { /* cmp byte ptr es:[bx + 0x4ba], 2 */ tick(s,UINT32_C(0x370112),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x370118): { /* jne 0x370124 */ tick(s,UINT32_C(0x370118),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370124))&65535u));return;} }
case UINT32_C(0x37011a): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x37011a),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x37011d): { /* mov byte ptr es:[bx + 1], 8 */ tick(s,UINT32_C(0x37011d),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x370122): { /* jmp 0x370129 */ if(rd(s,UINT32_C(0x370122),16)==0x9090){record_tick(s,UINT32_C(0x370122));record_tick(s,UINT32_C(0x370123));s->ip=UINT32_C(0x370124);return;}tick(s,UINT32_C(0x370122),2); s->ip=(sb(s,CS)+((UINT32_C(0x370129))&65535u));return; }
case UINT32_C(0x370124): { /* mov byte ptr es:[bx + 1], 9 */ tick(s,UINT32_C(0x370124),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x9),8); }
case UINT32_C(0x370129): { /* jmp 0x37019b */ if(rd(s,UINT32_C(0x370129),16)==0x9090){record_tick(s,UINT32_C(0x370129));record_tick(s,UINT32_C(0x37012a));s->ip=UINT32_C(0x37012b);return;}tick(s,UINT32_C(0x370129),2); s->ip=(sb(s,CS)+((UINT32_C(0x37019b))&65535u));return; }
case UINT32_C(0x37012b): { /* nop  */ tick(s,UINT32_C(0x37012b),1);  }
case UINT32_C(0x37012c): { /* mov es, word ptr [0x6e62] */ tick(s,UINT32_C(0x37012c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e62))&65535u)),16)); }
case UINT32_C(0x370130): { /* cmp byte ptr es:[0x341a], 0 */ tick(s,UINT32_C(0x370130),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341a))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x370136): { /* je 0x370162 */ tick(s,UINT32_C(0x370136),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370162))&65535u));return;} }
case UINT32_C(0x370138): { /* mov es, word ptr [0x6e64] */ tick(s,UINT32_C(0x370138),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e64))&65535u)),16)); }
case UINT32_C(0x37013c): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x37013c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370142): { /* mov es, word ptr [0x6e66] */ tick(s,UINT32_C(0x370142),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e66))&65535u)),16)); }
case UINT32_C(0x370146): { /* test byte ptr es:[bx + 0x179a], 0x20 */ tick(s,UINT32_C(0x370146),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x37014c): { /* je 0x370162 */ tick(s,UINT32_C(0x37014c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370162))&65535u));return;} }
case UINT32_C(0x37014e): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x37014e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x370151): { /* test byte ptr es:[bx + 3], 2 */ tick(s,UINT32_C(0x370151),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x370156): { /* je 0x370162 */ tick(s,UINT32_C(0x370156),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370162))&65535u));return;} }
case UINT32_C(0x370158): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x370158),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x37015b): { /* mov byte ptr es:[bx + 1], 0xa */ tick(s,UINT32_C(0x37015b),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),8); }
case UINT32_C(0x370160): { /* jmp 0x37019b */ if(rd(s,UINT32_C(0x370160),16)==0x9090){record_tick(s,UINT32_C(0x370160));record_tick(s,UINT32_C(0x370161));s->ip=UINT32_C(0x370162);return;}tick(s,UINT32_C(0x370160),2); s->ip=(sb(s,CS)+((UINT32_C(0x37019b))&65535u));return; }
case UINT32_C(0x370162): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x370162),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x370165): { /* test byte ptr es:[bx + 0x18], 0x20 */ tick(s,UINT32_C(0x370165),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x37016a): { /* jne 0x37018b */ tick(s,UINT32_C(0x37016a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x37018b))&65535u));return;} }
case UINT32_C(0x37016c): { /* imul bx, word ptr es:[bx + 0x14], 0x16 */ tick(s,UINT32_C(0x37016c),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370171): { /* mov es, word ptr [0x6e66] */ tick(s,UINT32_C(0x370171),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e66))&65535u)),16)); }
case UINT32_C(0x370175): { /* mov al, byte ptr es:[bx + 0x179a] */ tick(s,UINT32_C(0x370175),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37017a): { /* and al, 0x18 */ tick(s,UINT32_C(0x37017a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x18),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37017c): { /* cmp al, 8 */ tick(s,UINT32_C(0x37017c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x37017e): { /* je 0x37018b */ tick(s,UINT32_C(0x37017e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x37018b))&65535u));return;} }
case UINT32_C(0x370180): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x370180),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x370183): { /* cmp byte ptr es:[bx + 0x4ba], 2 */ tick(s,UINT32_C(0x370183),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x370189): { /* jne 0x370196 */ tick(s,UINT32_C(0x370189),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370196))&65535u));return;} }
case UINT32_C(0x37018b): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x37018b),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x37018e): { /* mov byte ptr es:[bx + 1], 8 */ tick(s,UINT32_C(0x37018e),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x370193): { /* jmp 0x37019b */ if(rd(s,UINT32_C(0x370193),16)==0x9090){record_tick(s,UINT32_C(0x370193));record_tick(s,UINT32_C(0x370194));s->ip=UINT32_C(0x370195);return;}tick(s,UINT32_C(0x370193),2); s->ip=(sb(s,CS)+((UINT32_C(0x37019b))&65535u));return; }
case UINT32_C(0x370195): { /* nop  */ tick(s,UINT32_C(0x370195),1);  }
case UINT32_C(0x370196): { /* mov byte ptr es:[bx + 1], 9 */ tick(s,UINT32_C(0x370196),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x9),8); }
case UINT32_C(0x37019b): { /* pop ds */ tick(s,UINT32_C(0x37019b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x37019c): { /* pop si */ tick(s,UINT32_C(0x37019c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37019d): { /* leave  */ tick(s,UINT32_C(0x37019d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37019e): { /* retf  */ tick(s,UINT32_C(0x37019e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x37019f): { /* nop  */ tick(s,UINT32_C(0x37019f),1);  }
case UINT32_C(0x3701a0): { /* mov ax, bx */ tick(s,UINT32_C(0x3701a0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3701a2): { /* mov dx, es */ tick(s,UINT32_C(0x3701a2),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3701a4): { /* add ax, 8 */ tick(s,UINT32_C(0x3701a4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3701a7): { /* push dx */ tick(s,UINT32_C(0x3701a7),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3701a8): { /* push ax */ tick(s,UINT32_C(0x3701a8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3701a9): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x3701a9),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1ae),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3701ae): { /* add sp, 4 */ tick(s,UINT32_C(0x3701ae),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3701b1): { /* or al, al */ tick(s,UINT32_C(0x3701b1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3701b3): { /* jne 0x3701b8 */ tick(s,UINT32_C(0x3701b3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3701b8))&65535u));return;} }
case UINT32_C(0x3701b5): { /* jmp 0x3702a2 */ tick(s,UINT32_C(0x3701b5),3); s->ip=(sb(s,CS)+((UINT32_C(0x3702a2))&65535u));return; }
case UINT32_C(0x3701b8): { /* mov es, word ptr [0x6e64] */ tick(s,UINT32_C(0x3701b8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e64))&65535u)),16)); }
case UINT32_C(0x3701bc): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x3701bc),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3701c2): { /* mov es, word ptr [0x6e66] */ tick(s,UINT32_C(0x3701c2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e66))&65535u)),16)); }
case UINT32_C(0x3701c6): { /* test byte ptr es:[bx + 0x179a], 0x20 */ tick(s,UINT32_C(0x3701c6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x3701cc): { /* jne 0x370236 */ tick(s,UINT32_C(0x3701cc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370236))&65535u));return;} }
case UINT32_C(0x3701ce): { /* mov es, word ptr [0x6e68] */ tick(s,UINT32_C(0x3701ce),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e68))&65535u)),16)); }
case UINT32_C(0x3701d2): { /* cmp byte ptr es:[0x3418], 0 */ tick(s,UINT32_C(0x3701d2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3418))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3701d8): { /* je 0x370236 */ tick(s,UINT32_C(0x3701d8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370236))&65535u));return;} }
case UINT32_C(0x3701da): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x3701da),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3701dd): { /* test byte ptr es:[bx + 3], 2 */ tick(s,UINT32_C(0x3701dd),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3701e2): { /* je 0x370236 */ tick(s,UINT32_C(0x3701e2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370236))&65535u));return;} }
case UINT32_C(0x3701e4): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3701e4),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3701e7): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x3701e7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3701eb): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x3701eb),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3701ef): { /* mov es, word ptr [0x6e6a] */ tick(s,UINT32_C(0x3701ef),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e6a))&65535u)),16)); }
case UINT32_C(0x3701f3): { /* mov cl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x3701f3),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3701f8): { /* sub ch, ch */ tick(s,UINT32_C(0x3701f8),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3701fa): { /* sub ax, cx */ tick(s,UINT32_C(0x3701fa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3701fc): { /* sbb dx, 0 */ tick(s,UINT32_C(0x3701fc),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3701ff): { /* mov es, word ptr [0x6e6c] */ tick(s,UINT32_C(0x3701ff),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e6c))&65535u)),16)); }
case UINT32_C(0x370203): { /* sub ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x370203),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370208): { /* sbb dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x370208),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37020d): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x37020d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x370210): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x370210),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x370213): { /* or dx, dx */ tick(s,UINT32_C(0x370213),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370215): { /* jg 0x370236 */ tick(s,UINT32_C(0x370215),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x370236))&65535u));return;} }
case UINT32_C(0x370217): { /* jl 0x37021e */ tick(s,UINT32_C(0x370217),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x37021e))&65535u));return;} }
case UINT32_C(0x370219): { /* cmp ax, 0x7fff */ tick(s,UINT32_C(0x370219),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x37021c): { /* ja 0x370236 */ tick(s,UINT32_C(0x37021c),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x370236))&65535u));return;} }
case UINT32_C(0x37021e): { /* cmp dx, -1 */ tick(s,UINT32_C(0x37021e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x370221): { /* jl 0x370236 */ tick(s,UINT32_C(0x370221),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x370236))&65535u));return;} }
case UINT32_C(0x370223): { /* jg 0x37022a */ tick(s,UINT32_C(0x370223),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x37022a))&65535u));return;} }
case UINT32_C(0x370225): { /* cmp ax, 0x8000 */ tick(s,UINT32_C(0x370225),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x370228): { /* jb 0x370236 */ tick(s,UINT32_C(0x370228),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x370236))&65535u));return;} }
case UINT32_C(0x37022a): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x37022a),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x37022d): { /* mov byte ptr es:[bx + 1], 0xa */ tick(s,UINT32_C(0x37022d),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),8); }
case UINT32_C(0x370232): { /* jmp 0x37029e */ if(rd(s,UINT32_C(0x370232),16)==0x9090){record_tick(s,UINT32_C(0x370232));record_tick(s,UINT32_C(0x370233));s->ip=UINT32_C(0x370234);return;}tick(s,UINT32_C(0x370232),2); s->ip=(sb(s,CS)+((UINT32_C(0x37029e))&65535u));return; }
case UINT32_C(0x370234): { /* nop  */ tick(s,UINT32_C(0x370234),1);  }
case UINT32_C(0x370235): { /* nop  */ tick(s,UINT32_C(0x370235),1);  }
case UINT32_C(0x370236): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x370236),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x370239): { /* cmp byte ptr es:[bx + 0x4ba], 2 */ tick(s,UINT32_C(0x370239),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x37023f): { /* jne 0x370248 */ tick(s,UINT32_C(0x37023f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370248))&65535u));return;} }
case UINT32_C(0x370241): { /* mov byte ptr es:[bx + 1], 8 */ tick(s,UINT32_C(0x370241),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x370246): { /* jmp 0x37029e */ if(rd(s,UINT32_C(0x370246),16)==0x9090){record_tick(s,UINT32_C(0x370246));record_tick(s,UINT32_C(0x370247));s->ip=UINT32_C(0x370248);return;}tick(s,UINT32_C(0x370246),2); s->ip=(sb(s,CS)+((UINT32_C(0x37029e))&65535u));return; }
case UINT32_C(0x370248): { /* cmp byte ptr es:[bx + 0x4ba], 3 */ tick(s,UINT32_C(0x370248),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x37024e): { /* jne 0x370258 */ tick(s,UINT32_C(0x37024e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370258))&65535u));return;} }
case UINT32_C(0x370250): { /* mov byte ptr es:[bx + 1], 9 */ tick(s,UINT32_C(0x370250),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x9),8); }
case UINT32_C(0x370255): { /* jmp 0x37029e */ if(rd(s,UINT32_C(0x370255),16)==0x9090){record_tick(s,UINT32_C(0x370255));record_tick(s,UINT32_C(0x370256));s->ip=UINT32_C(0x370257);return;}tick(s,UINT32_C(0x370255),2); s->ip=(sb(s,CS)+((UINT32_C(0x37029e))&65535u));return; }
case UINT32_C(0x370257): { /* nop  */ tick(s,UINT32_C(0x370257),1);  }
case UINT32_C(0x370258): { /* cmp word ptr es:[bx + 0x1a], -1 */ tick(s,UINT32_C(0x370258),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x37025d): { /* jl 0x37027a */ tick(s,UINT32_C(0x37025d),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x37027a))&65535u));return;} }
case UINT32_C(0x37025f): { /* jg 0x370269 */ tick(s,UINT32_C(0x37025f),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x370269))&65535u));return;} }
case UINT32_C(0x370261): { /* cmp word ptr es:[bx + 0x18], 0x8000 */ tick(s,UINT32_C(0x370261),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x370267): { /* jb 0x37027a */ tick(s,UINT32_C(0x370267),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x37027a))&65535u));return;} }
case UINT32_C(0x370269): { /* cmp word ptr es:[bx + 0x1a], 0 */ tick(s,UINT32_C(0x370269),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x37026e): { /* jl 0x37028c */ tick(s,UINT32_C(0x37026e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x37028c))&65535u));return;} }
case UINT32_C(0x370270): { /* jg 0x37027a */ tick(s,UINT32_C(0x370270),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x37027a))&65535u));return;} }
case UINT32_C(0x370272): { /* cmp word ptr es:[bx + 0x18], 0x7fff */ tick(s,UINT32_C(0x370272),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x370278): { /* jbe 0x37028c */ tick(s,UINT32_C(0x370278),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x37028c))&65535u));return;} }
case UINT32_C(0x37027a): { /* cmp byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x37027a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37027e): { /* je 0x370296 */ tick(s,UINT32_C(0x37027e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370296))&65535u));return;} }
case UINT32_C(0x370280): { /* mov es, word ptr [0x6e60] */ tick(s,UINT32_C(0x370280),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e60))&65535u)),16)); }
case UINT32_C(0x370284): { /* cmp byte ptr es:[0x340e], 0 */ tick(s,UINT32_C(0x370284),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x340e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37028a): { /* je 0x370296 */ tick(s,UINT32_C(0x37028a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370296))&65535u));return;} }
case UINT32_C(0x37028c): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x37028c),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x37028f): { /* mov byte ptr es:[bx + 1], 8 */ tick(s,UINT32_C(0x37028f),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x370294): { /* jmp 0x37029e */ if(rd(s,UINT32_C(0x370294),16)==0x9090){record_tick(s,UINT32_C(0x370294));record_tick(s,UINT32_C(0x370295));s->ip=UINT32_C(0x370296);return;}tick(s,UINT32_C(0x370294),2); s->ip=(sb(s,CS)+((UINT32_C(0x37029e))&65535u));return; }
case UINT32_C(0x370296): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x370296),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x370299): { /* mov byte ptr es:[bx + 1], 9 */ tick(s,UINT32_C(0x370299),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x9),8); }
case UINT32_C(0x37029e): { /* pop ds */ tick(s,UINT32_C(0x37029e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x37029f): { /* pop si */ tick(s,UINT32_C(0x37029f),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3702a0): { /* leave  */ tick(s,UINT32_C(0x3702a0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3702a1): { /* retf  */ tick(s,UINT32_C(0x3702a1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3702a2): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3702a2),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3702a5): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x3702a5),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3702a9): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x3702a9),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3702ad): { /* mov es, word ptr [0x6e6a] */ tick(s,UINT32_C(0x3702ad),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e6a))&65535u)),16)); }
case UINT32_C(0x3702b1): { /* mov cl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x3702b1),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3702b6): { /* sub ch, ch */ tick(s,UINT32_C(0x3702b6),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3702b8): { /* sub ax, cx */ tick(s,UINT32_C(0x3702b8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3702ba): { /* sbb dx, 0 */ tick(s,UINT32_C(0x3702ba),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3702bd): { /* mov es, word ptr [0x6e6c] */ tick(s,UINT32_C(0x3702bd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e6c))&65535u)),16)); }
case UINT32_C(0x3702c1): { /* sub ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x3702c1),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3702c6): { /* sbb dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x3702c6),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3702cb): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3702cb),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3702ce): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x3702ce),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3702d1): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x3702d1),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3702d4): { /* test byte ptr es:[bx + 3], 2 */ tick(s,UINT32_C(0x3702d4),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3702d9): { /* jne 0x3702de */ tick(s,UINT32_C(0x3702d9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3702de))&65535u));return;} }
case UINT32_C(0x3702db): { /* jmp 0x37036e */ tick(s,UINT32_C(0x3702db),3); s->ip=(sb(s,CS)+((UINT32_C(0x37036e))&65535u));return; }
case UINT32_C(0x3702de): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3702de),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3702e1): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3702e1),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3702e4): { /* add ax, 8 */ tick(s,UINT32_C(0x3702e4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3702e7): { /* push dx */ tick(s,UINT32_C(0x3702e7),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3702e8): { /* push ax */ tick(s,UINT32_C(0x3702e8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3702e9): { /* lcall 0x230, 0x3a */ tick(s,UINT32_C(0x3702e9),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3a);push(s,s->seg[CS],16);push(s,UINT32_C(0x2ee),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3702ee): { /* add sp, 4 */ tick(s,UINT32_C(0x3702ee),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3702f1): { /* or al, al */ tick(s,UINT32_C(0x3702f1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3702f3): { /* je 0x37032b */ tick(s,UINT32_C(0x3702f3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x37032b))&65535u));return;} }
case UINT32_C(0x3702f5): { /* mov es, word ptr [0x6e62] */ tick(s,UINT32_C(0x3702f5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e62))&65535u)),16)); }
case UINT32_C(0x3702f9): { /* cmp byte ptr es:[0x341a], 0 */ tick(s,UINT32_C(0x3702f9),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341a))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3702ff): { /* jne 0x370363 */ tick(s,UINT32_C(0x3702ff),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370363))&65535u));return;} }
case UINT32_C(0x370301): { /* cmp word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x370301),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x370305): { /* jg 0x37032b */ tick(s,UINT32_C(0x370305),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x37032b))&65535u));return;} }
case UINT32_C(0x370307): { /* jl 0x370310 */ tick(s,UINT32_C(0x370307),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x370310))&65535u));return;} }
case UINT32_C(0x370309): { /* cmp word ptr [bp - 6], 0x7fff */ tick(s,UINT32_C(0x370309),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x37030e): { /* ja 0x37032b */ tick(s,UINT32_C(0x37030e),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x37032b))&65535u));return;} }
case UINT32_C(0x370310): { /* cmp word ptr [bp - 4], -1 */ tick(s,UINT32_C(0x370310),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x370314): { /* jl 0x37032b */ tick(s,UINT32_C(0x370314),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x37032b))&65535u));return;} }
case UINT32_C(0x370316): { /* jg 0x37031f */ tick(s,UINT32_C(0x370316),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x37031f))&65535u));return;} }
case UINT32_C(0x370318): { /* cmp word ptr [bp - 6], 0x8000 */ tick(s,UINT32_C(0x370318),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x37031d): { /* jb 0x37032b */ tick(s,UINT32_C(0x37031d),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x37032b))&65535u));return;} }
case UINT32_C(0x37031f): { /* mov es, word ptr [0x6e6e] */ tick(s,UINT32_C(0x37031f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e6e))&65535u)),16)); }
case UINT32_C(0x370323): { /* cmp byte ptr es:[0x3419], 0 */ tick(s,UINT32_C(0x370323),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3419))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x370329): { /* jne 0x370363 */ tick(s,UINT32_C(0x370329),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370363))&65535u));return;} }
case UINT32_C(0x37032b): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x37032b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37032e): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x37032e),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370331): { /* add ax, 8 */ tick(s,UINT32_C(0x370331),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370334): { /* push dx */ tick(s,UINT32_C(0x370334),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x370335): { /* push ax */ tick(s,UINT32_C(0x370335),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x370336): { /* lcall 0x230, 0x3a */ tick(s,UINT32_C(0x370336),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3a);push(s,s->seg[CS],16);push(s,UINT32_C(0x33b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x37033b): { /* add sp, 4 */ tick(s,UINT32_C(0x37033b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37033e): { /* or al, al */ tick(s,UINT32_C(0x37033e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x370340): { /* jne 0x37036e */ tick(s,UINT32_C(0x370340),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x37036e))&65535u));return;} }
case UINT32_C(0x370342): { /* mov es, word ptr [0x6e64] */ tick(s,UINT32_C(0x370342),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e64))&65535u)),16)); }
case UINT32_C(0x370346): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x370346),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37034c): { /* mov es, word ptr [0x6e66] */ tick(s,UINT32_C(0x37034c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e66))&65535u)),16)); }
case UINT32_C(0x370350): { /* test byte ptr es:[bx + 0x179a], 0x20 */ tick(s,UINT32_C(0x370350),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x370356): { /* je 0x37036e */ tick(s,UINT32_C(0x370356),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x37036e))&65535u));return;} }
case UINT32_C(0x370358): { /* mov es, word ptr [0x6e62] */ tick(s,UINT32_C(0x370358),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e62))&65535u)),16)); }
case UINT32_C(0x37035c): { /* cmp byte ptr es:[0x341a], al */ tick(s,UINT32_C(0x37035c),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341a))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x370361): { /* je 0x37036e */ tick(s,UINT32_C(0x370361),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x37036e))&65535u));return;} }
case UINT32_C(0x370363): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x370363),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x370366): { /* mov byte ptr es:[bx + 1], 0xa */ tick(s,UINT32_C(0x370366),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),8); }
case UINT32_C(0x37036b): { /* jmp 0x3703c8 */ if(rd(s,UINT32_C(0x37036b),16)==0x9090){record_tick(s,UINT32_C(0x37036b));record_tick(s,UINT32_C(0x37036c));s->ip=UINT32_C(0x37036d);return;}tick(s,UINT32_C(0x37036b),2); s->ip=(sb(s,CS)+((UINT32_C(0x3703c8))&65535u));return; }
case UINT32_C(0x37036d): { /* nop  */ tick(s,UINT32_C(0x37036d),1);  }
case UINT32_C(0x37036e): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x37036e),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x370371): { /* cmp byte ptr es:[bx + 0x4ba], 2 */ tick(s,UINT32_C(0x370371),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x370377): { /* jne 0x370380 */ tick(s,UINT32_C(0x370377),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370380))&65535u));return;} }
case UINT32_C(0x370379): { /* mov byte ptr es:[bx + 1], 8 */ tick(s,UINT32_C(0x370379),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x37037e): { /* jmp 0x3703c8 */ if(rd(s,UINT32_C(0x37037e),16)==0x9090){record_tick(s,UINT32_C(0x37037e));record_tick(s,UINT32_C(0x37037f));s->ip=UINT32_C(0x370380);return;}tick(s,UINT32_C(0x37037e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3703c8))&65535u));return; }
case UINT32_C(0x370380): { /* cmp byte ptr es:[bx + 0x4ba], 3 */ tick(s,UINT32_C(0x370380),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x370386): { /* jne 0x370390 */ tick(s,UINT32_C(0x370386),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370390))&65535u));return;} }
case UINT32_C(0x370388): { /* mov byte ptr es:[bx + 1], 9 */ tick(s,UINT32_C(0x370388),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x9),8); }
case UINT32_C(0x37038d): { /* jmp 0x3703c8 */ if(rd(s,UINT32_C(0x37038d),16)==0x9090){record_tick(s,UINT32_C(0x37038d));record_tick(s,UINT32_C(0x37038e));s->ip=UINT32_C(0x37038f);return;}tick(s,UINT32_C(0x37038d),2); s->ip=(sb(s,CS)+((UINT32_C(0x3703c8))&65535u));return; }
case UINT32_C(0x37038f): { /* nop  */ tick(s,UINT32_C(0x37038f),1);  }
case UINT32_C(0x370390): { /* imul bx, word ptr es:[bx + 0x16], 0x16 */ tick(s,UINT32_C(0x370390),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370395): { /* mov es, word ptr [0x6e66] */ tick(s,UINT32_C(0x370395),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e66))&65535u)),16)); }
case UINT32_C(0x370399): { /* mov al, byte ptr es:[bx + 0x179a] */ tick(s,UINT32_C(0x370399),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37039e): { /* and al, 0x18 */ tick(s,UINT32_C(0x37039e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x18),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3703a0): { /* cmp al, 8 */ tick(s,UINT32_C(0x3703a0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3703a2): { /* je 0x3703b6 */ tick(s,UINT32_C(0x3703a2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3703b6))&65535u));return;} }
case UINT32_C(0x3703a4): { /* cmp byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x3703a4),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3703a8): { /* je 0x3703c0 */ tick(s,UINT32_C(0x3703a8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3703c0))&65535u));return;} }
case UINT32_C(0x3703aa): { /* mov es, word ptr [0x6e60] */ tick(s,UINT32_C(0x3703aa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e60))&65535u)),16)); }
case UINT32_C(0x3703ae): { /* cmp byte ptr es:[0x340e], 0 */ tick(s,UINT32_C(0x3703ae),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x340e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3703b4): { /* je 0x3703c0 */ tick(s,UINT32_C(0x3703b4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3703c0))&65535u));return;} }
case UINT32_C(0x3703b6): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3703b6),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3703b9): { /* mov byte ptr es:[bx + 1], 8 */ tick(s,UINT32_C(0x3703b9),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x3703be): { /* jmp 0x3703c8 */ if(rd(s,UINT32_C(0x3703be),16)==0x9090){record_tick(s,UINT32_C(0x3703be));record_tick(s,UINT32_C(0x3703bf));s->ip=UINT32_C(0x3703c0);return;}tick(s,UINT32_C(0x3703be),2); s->ip=(sb(s,CS)+((UINT32_C(0x3703c8))&65535u));return; }
case UINT32_C(0x3703c0): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3703c0),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3703c3): { /* mov byte ptr es:[bx + 1], 9 */ tick(s,UINT32_C(0x3703c3),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x9),8); }
case UINT32_C(0x3703c8): { /* pop ds */ tick(s,UINT32_C(0x3703c8),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3703c9): { /* pop si */ tick(s,UINT32_C(0x3703c9),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3703ca): { /* leave  */ tick(s,UINT32_C(0x3703ca),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3703cb): { /* retf  */ tick(s,UINT32_C(0x3703cb),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3703cc): { /* pop ds */ tick(s,UINT32_C(0x3703cc),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3703cd): { /* pop si */ tick(s,UINT32_C(0x3703cd),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3703ce): { /* leave  */ tick(s,UINT32_C(0x3703ce),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3703cf): { /* retf  */ tick(s,UINT32_C(0x3703cf),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3703d0): { /* enter 8, 0 */ tick(s,UINT32_C(0x3703d0),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-8); }
case UINT32_C(0x3703d4): { /* push ds */ tick(s,UINT32_C(0x3703d4),1); push(s,s->seg[3],16); }
case UINT32_C(0x3703d5): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3703d5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3703d8): { /* mov ds, ax */ tick(s,UINT32_C(0x3703d8),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3703da): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3703da),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3703dd): { /* cmp byte ptr es:[bx + 6], 0x1e */ tick(s,UINT32_C(0x3703dd),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3703e2): { /* jne 0x370409 */ tick(s,UINT32_C(0x3703e2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370409))&65535u));return;} }
case UINT32_C(0x3703e4): { /* mov es, word ptr [0x6e5c] */ tick(s,UINT32_C(0x3703e4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e5c))&65535u)),16)); }
case UINT32_C(0x3703e8): { /* cmp byte ptr es:[0x98], 2 */ tick(s,UINT32_C(0x3703e8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x98))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3703ee): { /* jne 0x370409 */ tick(s,UINT32_C(0x3703ee),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370409))&65535u));return;} }
case UINT32_C(0x3703f0): { /* mov ax, bx */ tick(s,UINT32_C(0x3703f0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3703f2): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3703f2),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3703f5): { /* add ax, 8 */ tick(s,UINT32_C(0x3703f5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3703f8): { /* push dx */ tick(s,UINT32_C(0x3703f8),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3703f9): { /* push ax */ tick(s,UINT32_C(0x3703f9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3703fa): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x3703fa),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x3ff),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3703ff): { /* add sp, 4 */ tick(s,UINT32_C(0x3703ff),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370402): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x370402),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x370405): { /* mov byte ptr es:[bx + 6], al */ tick(s,UINT32_C(0x370405),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x370409): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x370409),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x37040c): { /* cmp byte ptr es:[bx + 6], 0x1e */ tick(s,UINT32_C(0x37040c),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x370411): { /* jne 0x37041e */ tick(s,UINT32_C(0x370411),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x37041e))&65535u));return;} }
case UINT32_C(0x370413): { /* cmp byte ptr es:[bx + 0x4ba], 3 */ tick(s,UINT32_C(0x370413),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x370419): { /* je 0x37041e */ tick(s,UINT32_C(0x370419),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x37041e))&65535u));return;} }
case UINT32_C(0x37041b): { /* pop ds */ tick(s,UINT32_C(0x37041b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x37041c): { /* leave  */ tick(s,UINT32_C(0x37041c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37041d): { /* retf  */ tick(s,UINT32_C(0x37041d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x37041e): { /* cmp word ptr es:[bx + 2], 0x1b */ tick(s,UINT32_C(0x37041e),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1b),v=alu(s,2,a,b,16); }
case UINT32_C(0x370423): { /* je 0x370428 */ tick(s,UINT32_C(0x370423),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370428))&65535u));return;} }
case UINT32_C(0x370425): { /* jmp 0x3705c8 */ tick(s,UINT32_C(0x370425),3); s->ip=(sb(s,CS)+((UINT32_C(0x3705c8))&65535u));return; }
case UINT32_C(0x370428): { /* cmp byte ptr es:[bx + 0x4ba], 3 */ tick(s,UINT32_C(0x370428),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x37042e): { /* jne 0x37043e */ tick(s,UINT32_C(0x37042e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x37043e))&65535u));return;} }
case UINT32_C(0x370430): { /* mov byte ptr es:[bx + 1], 0xe */ tick(s,UINT32_C(0x370430),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xe),8); }
case UINT32_C(0x370435): { /* mov word ptr es:[bx + 4], 0x48 */ tick(s,UINT32_C(0x370435),6); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x48),16); }
case UINT32_C(0x37043b): { /* jmp 0x3705c4 */ tick(s,UINT32_C(0x37043b),3); s->ip=(sb(s,CS)+((UINT32_C(0x3705c4))&65535u));return; }
case UINT32_C(0x37043e): { /* cmp byte ptr es:[bx + 0x4ba], 2 */ tick(s,UINT32_C(0x37043e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x370444): { /* jne 0x37044e */ tick(s,UINT32_C(0x370444),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x37044e))&65535u));return;} }
case UINT32_C(0x370446): { /* mov byte ptr es:[bx + 1], 0xa */ tick(s,UINT32_C(0x370446),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),8); }
case UINT32_C(0x37044b): { /* jmp 0x3705c4 */ tick(s,UINT32_C(0x37044b),3); s->ip=(sb(s,CS)+((UINT32_C(0x3705c4))&65535u));return; }
case UINT32_C(0x37044e): { /* cmp byte ptr es:[bx + 6], 9 */ tick(s,UINT32_C(0x37044e),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x370453): { /* je 0x37045c */ tick(s,UINT32_C(0x370453),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x37045c))&65535u));return;} }
case UINT32_C(0x370455): { /* cmp byte ptr es:[bx + 0x14], 0xb */ tick(s,UINT32_C(0x370455),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x37045a): { /* jne 0x370490 */ tick(s,UINT32_C(0x37045a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370490))&65535u));return;} }
case UINT32_C(0x37045c): { /* mov es, word ptr [0x6e70] */ tick(s,UINT32_C(0x37045c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e70))&65535u)),16)); }
case UINT32_C(0x370460): { /* cmp byte ptr es:[0x341b], 0 */ tick(s,UINT32_C(0x370460),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341b))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x370466): { /* je 0x370484 */ tick(s,UINT32_C(0x370466),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370484))&65535u));return;} }
case UINT32_C(0x370468): { /* mov es, word ptr [0x6e72] */ tick(s,UINT32_C(0x370468),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e72))&65535u)),16)); }
case UINT32_C(0x37046c): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x37046c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x370472): { /* je 0x370484 */ tick(s,UINT32_C(0x370472),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370484))&65535u));return;} }
case UINT32_C(0x370474): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x370474),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x370477): { /* mov byte ptr es:[bx + 1], 0xe */ tick(s,UINT32_C(0x370477),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xe),8); }
case UINT32_C(0x37047c): { /* mov word ptr es:[bx + 4], 0x48 */ tick(s,UINT32_C(0x37047c),6); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x48),16); }
case UINT32_C(0x370482): { /* jmp 0x37048c */ if(rd(s,UINT32_C(0x370482),16)==0x9090){record_tick(s,UINT32_C(0x370482));record_tick(s,UINT32_C(0x370483));s->ip=UINT32_C(0x370484);return;}tick(s,UINT32_C(0x370482),2); s->ip=(sb(s,CS)+((UINT32_C(0x37048c))&65535u));return; }
case UINT32_C(0x370484): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x370484),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x370487): { /* mov byte ptr es:[bx + 1], 0xa */ tick(s,UINT32_C(0x370487),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),8); }
case UINT32_C(0x37048c): { /* jmp 0x3705c4 */ tick(s,UINT32_C(0x37048c),3); s->ip=(sb(s,CS)+((UINT32_C(0x3705c4))&65535u));return; }
case UINT32_C(0x37048f): { /* nop  */ tick(s,UINT32_C(0x37048f),1);  }
case UINT32_C(0x370490): { /* mov ax, bx */ tick(s,UINT32_C(0x370490),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370492): { /* mov dx, es */ tick(s,UINT32_C(0x370492),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370494): { /* add ax, 8 */ tick(s,UINT32_C(0x370494),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370497): { /* push dx */ tick(s,UINT32_C(0x370497),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x370498): { /* push ax */ tick(s,UINT32_C(0x370498),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x370499): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x370499),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x49e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x37049e): { /* add sp, 4 */ tick(s,UINT32_C(0x37049e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3704a1): { /* or al, al */ tick(s,UINT32_C(0x3704a1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3704a3): { /* je 0x370502 */ tick(s,UINT32_C(0x3704a3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370502))&65535u));return;} }
case UINT32_C(0x3704a5): { /* mov es, word ptr [0x6e74] */ tick(s,UINT32_C(0x3704a5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e74))&65535u)),16)); }
case UINT32_C(0x3704a9): { /* cmp byte ptr es:[0x3420], 0 */ tick(s,UINT32_C(0x3704a9),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3420))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3704af): { /* jne 0x370502 */ tick(s,UINT32_C(0x3704af),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370502))&65535u));return;} }
case UINT32_C(0x3704b1): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3704b1),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3704b4): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x3704b4),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3704b8): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x3704b8),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3704bc): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3704bc),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3704bf): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x3704bf),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3704c2): { /* mov es, word ptr [0x6e72] */ tick(s,UINT32_C(0x3704c2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e72))&65535u)),16)); }
case UINT32_C(0x3704c6): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x3704c6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3704cc): { /* je 0x3704e5 */ tick(s,UINT32_C(0x3704cc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3704e5))&65535u));return;} }
case UINT32_C(0x3704ce): { /* cmp dx, -1 */ tick(s,UINT32_C(0x3704ce),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3704d1): { /* jl 0x3704f0 */ tick(s,UINT32_C(0x3704d1),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3704f0))&65535u));return;} }
case UINT32_C(0x3704d3): { /* jg 0x3704da */ tick(s,UINT32_C(0x3704d3),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3704da))&65535u));return;} }
case UINT32_C(0x3704d5): { /* cmp ax, 0x8000 */ tick(s,UINT32_C(0x3704d5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x3704d8): { /* jb 0x3704f0 */ tick(s,UINT32_C(0x3704d8),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3704f0))&65535u));return;} }
case UINT32_C(0x3704da): { /* or dx, dx */ tick(s,UINT32_C(0x3704da),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3704dc): { /* jg 0x3704f0 */ tick(s,UINT32_C(0x3704dc),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3704f0))&65535u));return;} }
case UINT32_C(0x3704de): { /* jl 0x3704e5 */ tick(s,UINT32_C(0x3704de),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3704e5))&65535u));return;} }
case UINT32_C(0x3704e0): { /* cmp ax, 0x7fff */ tick(s,UINT32_C(0x3704e0),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3704e3): { /* ja 0x3704f0 */ tick(s,UINT32_C(0x3704e3),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3704f0))&65535u));return;} }
case UINT32_C(0x3704e5): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3704e5),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3704e8): { /* mov byte ptr es:[bx + 1], 0xa */ tick(s,UINT32_C(0x3704e8),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),8); }
case UINT32_C(0x3704ed): { /* jmp 0x3704fe */ if(rd(s,UINT32_C(0x3704ed),16)==0x9090){record_tick(s,UINT32_C(0x3704ed));record_tick(s,UINT32_C(0x3704ee));s->ip=UINT32_C(0x3704ef);return;}tick(s,UINT32_C(0x3704ed),2); s->ip=(sb(s,CS)+((UINT32_C(0x3704fe))&65535u));return; }
case UINT32_C(0x3704ef): { /* nop  */ tick(s,UINT32_C(0x3704ef),1);  }
case UINT32_C(0x3704f0): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3704f0),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3704f3): { /* mov byte ptr es:[bx + 1], 0xe */ tick(s,UINT32_C(0x3704f3),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xe),8); }
case UINT32_C(0x3704f8): { /* mov word ptr es:[bx + 4], 0x48 */ tick(s,UINT32_C(0x3704f8),6); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x48),16); }
case UINT32_C(0x3704fe): { /* jmp 0x3705c4 */ tick(s,UINT32_C(0x3704fe),3); s->ip=(sb(s,CS)+((UINT32_C(0x3705c4))&65535u));return; }
case UINT32_C(0x370501): { /* nop  */ tick(s,UINT32_C(0x370501),1);  }
case UINT32_C(0x370502): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x370502),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x370505): { /* cmp byte ptr es:[bx + 0x14], 1 */ tick(s,UINT32_C(0x370505),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x37050a): { /* je 0x37052b */ tick(s,UINT32_C(0x37050a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x37052b))&65535u));return;} }
case UINT32_C(0x37050c): { /* cmp byte ptr es:[bx + 0x14], 2 */ tick(s,UINT32_C(0x37050c),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x370511): { /* je 0x37052b */ tick(s,UINT32_C(0x370511),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x37052b))&65535u));return;} }
case UINT32_C(0x370513): { /* cmp byte ptr es:[bx + 0x14], 4 */ tick(s,UINT32_C(0x370513),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x370518): { /* ja 0x37055e */ tick(s,UINT32_C(0x370518),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x37055e))&65535u));return;} }
case UINT32_C(0x37051a): { /* mov es, word ptr [0x6e64] */ tick(s,UINT32_C(0x37051a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e64))&65535u)),16)); }
case UINT32_C(0x37051e): { /* mov ax, word ptr es:[0xad6] */ tick(s,UINT32_C(0x37051e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370522): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x370522),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x370525): { /* cmp word ptr es:[bx + 0x16], ax */ tick(s,UINT32_C(0x370525),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x370529): { /* je 0x37055e */ tick(s,UINT32_C(0x370529),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x37055e))&65535u));return;} }
case UINT32_C(0x37052b): { /* mov es, word ptr [0x6e70] */ tick(s,UINT32_C(0x37052b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e70))&65535u)),16)); }
case UINT32_C(0x37052f): { /* cmp byte ptr es:[0x341b], 0 */ tick(s,UINT32_C(0x37052f),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341b))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x370535): { /* je 0x370554 */ tick(s,UINT32_C(0x370535),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370554))&65535u));return;} }
case UINT32_C(0x370537): { /* mov es, word ptr [0x6e72] */ tick(s,UINT32_C(0x370537),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e72))&65535u)),16)); }
case UINT32_C(0x37053b): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x37053b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x370541): { /* je 0x370554 */ tick(s,UINT32_C(0x370541),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370554))&65535u));return;} }
case UINT32_C(0x370543): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x370543),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x370546): { /* mov byte ptr es:[bx + 1], 0xe */ tick(s,UINT32_C(0x370546),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xe),8); }
case UINT32_C(0x37054b): { /* mov word ptr es:[bx + 4], 0x48 */ tick(s,UINT32_C(0x37054b),6); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x48),16); }
case UINT32_C(0x370551): { /* jmp 0x37055c */ if(rd(s,UINT32_C(0x370551),16)==0x9090){record_tick(s,UINT32_C(0x370551));record_tick(s,UINT32_C(0x370552));s->ip=UINT32_C(0x370553);return;}tick(s,UINT32_C(0x370551),2); s->ip=(sb(s,CS)+((UINT32_C(0x37055c))&65535u));return; }
case UINT32_C(0x370553): { /* nop  */ tick(s,UINT32_C(0x370553),1);  }
case UINT32_C(0x370554): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x370554),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x370557): { /* mov byte ptr es:[bx + 1], 0xa */ tick(s,UINT32_C(0x370557),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),8); }
case UINT32_C(0x37055c): { /* jmp 0x3705c4 */ if(rd(s,UINT32_C(0x37055c),16)==0x9090){record_tick(s,UINT32_C(0x37055c));record_tick(s,UINT32_C(0x37055d));s->ip=UINT32_C(0x37055e);return;}tick(s,UINT32_C(0x37055c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3705c4))&65535u));return; }
case UINT32_C(0x37055e): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x37055e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370562): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x370562),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370566): { /* mov es, word ptr [0x6e6a] */ tick(s,UINT32_C(0x370566),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e6a))&65535u)),16)); }
case UINT32_C(0x37056a): { /* mov cl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x37056a),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37056f): { /* sub ch, ch */ tick(s,UINT32_C(0x37056f),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x370571): { /* sub ax, cx */ tick(s,UINT32_C(0x370571),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370573): { /* sbb dx, 0 */ tick(s,UINT32_C(0x370573),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370576): { /* mov es, word ptr [0x6e6c] */ tick(s,UINT32_C(0x370576),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e6c))&65535u)),16)); }
case UINT32_C(0x37057a): { /* sub ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x37057a),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37057f): { /* sbb dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x37057f),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370584): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x370584),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x370587): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x370587),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x37058a): { /* mov es, word ptr [0x6e72] */ tick(s,UINT32_C(0x37058a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e72))&65535u)),16)); }
case UINT32_C(0x37058e): { /* cmp byte ptr es:[0xd30], ch */ tick(s,UINT32_C(0x37058e),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x370593): { /* je 0x3705ac */ tick(s,UINT32_C(0x370593),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3705ac))&65535u));return;} }
case UINT32_C(0x370595): { /* or dx, dx */ tick(s,UINT32_C(0x370595),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370597): { /* jg 0x3705b6 */ tick(s,UINT32_C(0x370597),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3705b6))&65535u));return;} }
case UINT32_C(0x370599): { /* jl 0x3705a0 */ tick(s,UINT32_C(0x370599),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3705a0))&65535u));return;} }
case UINT32_C(0x37059b): { /* cmp ax, 0x7fff */ tick(s,UINT32_C(0x37059b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x37059e): { /* ja 0x3705b6 */ tick(s,UINT32_C(0x37059e),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3705b6))&65535u));return;} }
case UINT32_C(0x3705a0): { /* cmp dx, -1 */ tick(s,UINT32_C(0x3705a0),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3705a3): { /* jl 0x3705b6 */ tick(s,UINT32_C(0x3705a3),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3705b6))&65535u));return;} }
case UINT32_C(0x3705a5): { /* jg 0x3705ac */ tick(s,UINT32_C(0x3705a5),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3705ac))&65535u));return;} }
case UINT32_C(0x3705a7): { /* cmp ax, 0x8000 */ tick(s,UINT32_C(0x3705a7),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x3705aa): { /* jb 0x3705b6 */ tick(s,UINT32_C(0x3705aa),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3705b6))&65535u));return;} }
case UINT32_C(0x3705ac): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3705ac),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3705af): { /* mov byte ptr es:[bx + 1], 0xa */ tick(s,UINT32_C(0x3705af),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),8); }
case UINT32_C(0x3705b4): { /* jmp 0x3705c4 */ if(rd(s,UINT32_C(0x3705b4),16)==0x9090){record_tick(s,UINT32_C(0x3705b4));record_tick(s,UINT32_C(0x3705b5));s->ip=UINT32_C(0x3705b6);return;}tick(s,UINT32_C(0x3705b4),2); s->ip=(sb(s,CS)+((UINT32_C(0x3705c4))&65535u));return; }
case UINT32_C(0x3705b6): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3705b6),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3705b9): { /* mov byte ptr es:[bx + 1], 0xe */ tick(s,UINT32_C(0x3705b9),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xe),8); }
case UINT32_C(0x3705be): { /* mov word ptr es:[bx + 4], 0x48 */ tick(s,UINT32_C(0x3705be),6); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x48),16); }
case UINT32_C(0x3705c4): { /* pop ds */ tick(s,UINT32_C(0x3705c4),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3705c5): { /* leave  */ tick(s,UINT32_C(0x3705c5),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3705c6): { /* retf  */ tick(s,UINT32_C(0x3705c6),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3705c7): { /* nop  */ tick(s,UINT32_C(0x3705c7),1);  }
case UINT32_C(0x3705c8): { /* cmp byte ptr es:[bx + 0x4ba], 3 */ tick(s,UINT32_C(0x3705c8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3705ce): { /* jne 0x3705de */ tick(s,UINT32_C(0x3705ce),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3705de))&65535u));return;} }
case UINT32_C(0x3705d0): { /* mov byte ptr es:[bx + 1], 0xd */ tick(s,UINT32_C(0x3705d0),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xd),8); }
case UINT32_C(0x3705d5): { /* mov word ptr es:[bx + 4], 0x48 */ tick(s,UINT32_C(0x3705d5),6); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x48),16); }
case UINT32_C(0x3705db): { /* jmp 0x3706f5 */ tick(s,UINT32_C(0x3705db),3); s->ip=(sb(s,CS)+((UINT32_C(0x3706f5))&65535u));return; }
case UINT32_C(0x3705de): { /* cmp byte ptr es:[bx + 0x4ba], 2 */ tick(s,UINT32_C(0x3705de),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3705e4): { /* jne 0x3705ee */ tick(s,UINT32_C(0x3705e4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3705ee))&65535u));return;} }
case UINT32_C(0x3705e6): { /* mov byte ptr es:[bx + 1], 6 */ tick(s,UINT32_C(0x3705e6),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x6),8); }
case UINT32_C(0x3705eb): { /* jmp 0x3706f5 */ tick(s,UINT32_C(0x3705eb),3); s->ip=(sb(s,CS)+((UINT32_C(0x3706f5))&65535u));return; }
case UINT32_C(0x3705ee): { /* cmp byte ptr es:[bx + 6], 9 */ tick(s,UINT32_C(0x3705ee),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x3705f3): { /* je 0x3705fc */ tick(s,UINT32_C(0x3705f3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3705fc))&65535u));return;} }
case UINT32_C(0x3705f5): { /* cmp byte ptr es:[bx + 0x14], 0xb */ tick(s,UINT32_C(0x3705f5),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3705fa): { /* jne 0x370630 */ tick(s,UINT32_C(0x3705fa),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370630))&65535u));return;} }
case UINT32_C(0x3705fc): { /* mov es, word ptr [0x6e70] */ tick(s,UINT32_C(0x3705fc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e70))&65535u)),16)); }
case UINT32_C(0x370600): { /* cmp byte ptr es:[0x341b], 0 */ tick(s,UINT32_C(0x370600),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341b))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x370606): { /* je 0x370624 */ tick(s,UINT32_C(0x370606),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370624))&65535u));return;} }
case UINT32_C(0x370608): { /* mov es, word ptr [0x6e72] */ tick(s,UINT32_C(0x370608),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e72))&65535u)),16)); }
case UINT32_C(0x37060c): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x37060c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x370612): { /* je 0x370624 */ tick(s,UINT32_C(0x370612),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370624))&65535u));return;} }
case UINT32_C(0x370614): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x370614),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x370617): { /* mov byte ptr es:[bx + 1], 0xd */ tick(s,UINT32_C(0x370617),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xd),8); }
case UINT32_C(0x37061c): { /* mov word ptr es:[bx + 4], 0x48 */ tick(s,UINT32_C(0x37061c),6); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x48),16); }
case UINT32_C(0x370622): { /* jmp 0x37062c */ if(rd(s,UINT32_C(0x370622),16)==0x9090){record_tick(s,UINT32_C(0x370622));record_tick(s,UINT32_C(0x370623));s->ip=UINT32_C(0x370624);return;}tick(s,UINT32_C(0x370622),2); s->ip=(sb(s,CS)+((UINT32_C(0x37062c))&65535u));return; }
case UINT32_C(0x370624): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x370624),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x370627): { /* mov byte ptr es:[bx + 1], 6 */ tick(s,UINT32_C(0x370627),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x6),8); }
case UINT32_C(0x37062c): { /* jmp 0x3706f5 */ tick(s,UINT32_C(0x37062c),3); s->ip=(sb(s,CS)+((UINT32_C(0x3706f5))&65535u));return; }
case UINT32_C(0x37062f): { /* nop  */ tick(s,UINT32_C(0x37062f),1);  }
case UINT32_C(0x370630): { /* mov ax, bx */ tick(s,UINT32_C(0x370630),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370632): { /* mov dx, es */ tick(s,UINT32_C(0x370632),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370634): { /* add ax, 8 */ tick(s,UINT32_C(0x370634),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370637): { /* push dx */ tick(s,UINT32_C(0x370637),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x370638): { /* push ax */ tick(s,UINT32_C(0x370638),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x370639): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x370639),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x63e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x37063e): { /* add sp, 4 */ tick(s,UINT32_C(0x37063e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370641): { /* or al, al */ tick(s,UINT32_C(0x370641),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x370643): { /* je 0x370694 */ tick(s,UINT32_C(0x370643),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370694))&65535u));return;} }
case UINT32_C(0x370645): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x370645),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x370648): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x370648),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37064c): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x37064c),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370650): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x370650),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x370653): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x370653),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x370656): { /* mov es, word ptr [0x6e72] */ tick(s,UINT32_C(0x370656),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e72))&65535u)),16)); }
case UINT32_C(0x37065a): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x37065a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x370660): { /* je 0x370679 */ tick(s,UINT32_C(0x370660),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370679))&65535u));return;} }
case UINT32_C(0x370662): { /* cmp dx, -1 */ tick(s,UINT32_C(0x370662),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x370665): { /* jl 0x370684 */ tick(s,UINT32_C(0x370665),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x370684))&65535u));return;} }
case UINT32_C(0x370667): { /* jg 0x37066e */ tick(s,UINT32_C(0x370667),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x37066e))&65535u));return;} }
case UINT32_C(0x370669): { /* cmp ax, 0x8000 */ tick(s,UINT32_C(0x370669),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x37066c): { /* jb 0x370684 */ tick(s,UINT32_C(0x37066c),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x370684))&65535u));return;} }
case UINT32_C(0x37066e): { /* or dx, dx */ tick(s,UINT32_C(0x37066e),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370670): { /* jg 0x370684 */ tick(s,UINT32_C(0x370670),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x370684))&65535u));return;} }
case UINT32_C(0x370672): { /* jl 0x370679 */ tick(s,UINT32_C(0x370672),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x370679))&65535u));return;} }
case UINT32_C(0x370674): { /* cmp ax, 0x7fff */ tick(s,UINT32_C(0x370674),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x370677): { /* ja 0x370684 */ tick(s,UINT32_C(0x370677),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x370684))&65535u));return;} }
case UINT32_C(0x370679): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x370679),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x37067c): { /* mov byte ptr es:[bx + 1], 6 */ tick(s,UINT32_C(0x37067c),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x6),8); }
case UINT32_C(0x370681): { /* jmp 0x370692 */ if(rd(s,UINT32_C(0x370681),16)==0x9090){record_tick(s,UINT32_C(0x370681));record_tick(s,UINT32_C(0x370682));s->ip=UINT32_C(0x370683);return;}tick(s,UINT32_C(0x370681),2); s->ip=(sb(s,CS)+((UINT32_C(0x370692))&65535u));return; }
case UINT32_C(0x370683): { /* nop  */ tick(s,UINT32_C(0x370683),1);  }
case UINT32_C(0x370684): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x370684),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x370687): { /* mov byte ptr es:[bx + 1], 0xd */ tick(s,UINT32_C(0x370687),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xd),8); }
case UINT32_C(0x37068c): { /* mov word ptr es:[bx + 4], 0x48 */ tick(s,UINT32_C(0x37068c),6); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x48),16); }
case UINT32_C(0x370692): { /* jmp 0x3706f5 */ if(rd(s,UINT32_C(0x370692),16)==0x9090){record_tick(s,UINT32_C(0x370692));record_tick(s,UINT32_C(0x370693));s->ip=UINT32_C(0x370694);return;}tick(s,UINT32_C(0x370692),2); s->ip=(sb(s,CS)+((UINT32_C(0x3706f5))&65535u));return; }
case UINT32_C(0x370694): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x370694),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x370697): { /* cmp byte ptr es:[bx + 0x14], 1 */ tick(s,UINT32_C(0x370697),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x37069c): { /* je 0x3706bd */ tick(s,UINT32_C(0x37069c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3706bd))&65535u));return;} }
case UINT32_C(0x37069e): { /* cmp byte ptr es:[bx + 0x14], 2 */ tick(s,UINT32_C(0x37069e),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3706a3): { /* je 0x3706bd */ tick(s,UINT32_C(0x3706a3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3706bd))&65535u));return;} }
case UINT32_C(0x3706a5): { /* cmp byte ptr es:[bx + 0x14], 4 */ tick(s,UINT32_C(0x3706a5),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x3706aa): { /* ja 0x3706f0 */ tick(s,UINT32_C(0x3706aa),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3706f0))&65535u));return;} }
case UINT32_C(0x3706ac): { /* mov es, word ptr [0x6e64] */ tick(s,UINT32_C(0x3706ac),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e64))&65535u)),16)); }
case UINT32_C(0x3706b0): { /* mov ax, word ptr es:[0xad6] */ tick(s,UINT32_C(0x3706b0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3706b4): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x3706b4),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x3706b7): { /* cmp word ptr es:[bx + 0x16], ax */ tick(s,UINT32_C(0x3706b7),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3706bb): { /* je 0x3706f0 */ tick(s,UINT32_C(0x3706bb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3706f0))&65535u));return;} }
case UINT32_C(0x3706bd): { /* mov es, word ptr [0x6e70] */ tick(s,UINT32_C(0x3706bd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e70))&65535u)),16)); }
case UINT32_C(0x3706c1): { /* cmp byte ptr es:[0x341b], 0 */ tick(s,UINT32_C(0x3706c1),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341b))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3706c7): { /* je 0x3706e6 */ tick(s,UINT32_C(0x3706c7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3706e6))&65535u));return;} }
case UINT32_C(0x3706c9): { /* mov es, word ptr [0x6e72] */ tick(s,UINT32_C(0x3706c9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e72))&65535u)),16)); }
case UINT32_C(0x3706cd): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x3706cd),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3706d3): { /* je 0x3706e6 */ tick(s,UINT32_C(0x3706d3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3706e6))&65535u));return;} }
case UINT32_C(0x3706d5): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x3706d5),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x3706d8): { /* mov byte ptr es:[bx + 1], 0xd */ tick(s,UINT32_C(0x3706d8),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xd),8); }
case UINT32_C(0x3706dd): { /* mov word ptr es:[bx + 4], 0x48 */ tick(s,UINT32_C(0x3706dd),6); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x48),16); }
case UINT32_C(0x3706e3): { /* jmp 0x3706ee */ if(rd(s,UINT32_C(0x3706e3),16)==0x9090){record_tick(s,UINT32_C(0x3706e3));record_tick(s,UINT32_C(0x3706e4));s->ip=UINT32_C(0x3706e5);return;}tick(s,UINT32_C(0x3706e3),2); s->ip=(sb(s,CS)+((UINT32_C(0x3706ee))&65535u));return; }
case UINT32_C(0x3706e5): { /* nop  */ tick(s,UINT32_C(0x3706e5),1);  }
case UINT32_C(0x3706e6): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x3706e6),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x3706e9): { /* mov byte ptr es:[bx + 1], 6 */ tick(s,UINT32_C(0x3706e9),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x6),8); }
case UINT32_C(0x3706ee): { /* jmp 0x3706f5 */ if(rd(s,UINT32_C(0x3706ee),16)==0x9090){record_tick(s,UINT32_C(0x3706ee));record_tick(s,UINT32_C(0x3706ef));s->ip=UINT32_C(0x3706f0);return;}tick(s,UINT32_C(0x3706ee),2); s->ip=(sb(s,CS)+((UINT32_C(0x3706f5))&65535u));return; }
case UINT32_C(0x3706f0): { /* mov byte ptr es:[bx + 1], 6 */ tick(s,UINT32_C(0x3706f0),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x6),8); }
case UINT32_C(0x3706f5): { /* pop ds */ tick(s,UINT32_C(0x3706f5),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3706f6): { /* leave  */ tick(s,UINT32_C(0x3706f6),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3706f7): { /* retf  */ tick(s,UINT32_C(0x3706f7),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3706f8): { /* pop ds */ tick(s,UINT32_C(0x3706f8),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3706f9): { /* leave  */ tick(s,UINT32_C(0x3706f9),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3706fa): { /* retf  */ tick(s,UINT32_C(0x3706fa),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3706fb): { /* nop  */ tick(s,UINT32_C(0x3706fb),1);  }
case UINT32_C(0x3706fc): { /* enter 0x56, 0 */ tick(s,UINT32_C(0x3706fc),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-86); }
s->ip=UINT32_C(0x370700);return;
default: fail(s,"untranslated instruction address"); }}
