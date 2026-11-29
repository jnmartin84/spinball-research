static void page_350(CPU *s) { switch(s->ip) {
case UINT32_C(0x350000): { /* pop si */ tick(s,UINT32_C(0x350000),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350001): { /* leave  */ tick(s,UINT32_C(0x350001),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350002): { /* retf  */ tick(s,UINT32_C(0x350002),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x350003): { /* nop  */ tick(s,UINT32_C(0x350003),1);  }
case UINT32_C(0x350004): { /* push di */ tick(s,UINT32_C(0x350004),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x350005): { /* push si */ tick(s,UINT32_C(0x350005),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x350006): { /* mov byte ptr [0x25cd], 1 */ tick(s,UINT32_C(0x350006),5); wr(s,(sb(s,3)+((UINT32_C(0x25cd))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x35000b): { /* sub di, di */ tick(s,UINT32_C(0x35000b),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35000d): { /* sub bx, bx */ tick(s,UINT32_C(0x35000d),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35000f): { /* mov ax, word ptr [0x2696] */ tick(s,UINT32_C(0x35000f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2696))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350012): { /* sub dl, dl */ tick(s,UINT32_C(0x350012),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x350014);return;
case UINT32_C(0x350013): { /* rcr byte ptr [bp + si + 0x8f8], cl */ tick(s,UINT32_C(0x350013),4); uint32_t v=shift(s,6,rd(s,(sb(s,2)+((UINT32_C(0x8f8) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),((s->r[1] >> 0) & UINT32_C(0xff)),8);wr(s,(sb(s,2)+((UINT32_C(0x8f8) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x350017);return;
case UINT32_C(0x350014): { /* lcall 0x160, 0x8f8 */ tick(s,UINT32_C(0x350014),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x8f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x19),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x350017): { /* pushaw  */ tick(s,UINT32_C(0x350017),1); uint32_t old=s->r[ESP];push(s,s->r[0],16);push(s,s->r[1],16);push(s,s->r[2],16);push(s,s->r[3],16);push(s,old,16);push(s,s->r[5],16);push(s,s->r[6],16);push(s,s->r[7],16); }
case UINT32_C(0x350018): { /* add word ptr [bp + di + 0xbf0], cx */ tick(s,UINT32_C(0x350018),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xbf0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xbf0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x35001c);return;
case UINT32_C(0x350019): { /* mov si, ax */ tick(s,UINT32_C(0x350019),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35001b): { /* or si, si */ tick(s,UINT32_C(0x35001b),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x35001d);return;
case UINT32_C(0x35001c): { /* div byte ptr [si + 0x2b] */ tick(s,UINT32_C(0x35001c),3); divide_guest(s,rd(s,(sb(s,3)+((UINT32_C(0x2b) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),8,0); }
s->ip=UINT32_C(0x35001f);return;
case UINT32_C(0x35001d): { /* je 0x35004a */ tick(s,UINT32_C(0x35001d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x35004a))&65535u));return;} }
case UINT32_C(0x35001f): { /* cmp byte ptr [si], 0x3b */ tick(s,UINT32_C(0x35001f),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x350022): { /* jne 0x350026 */ tick(s,UINT32_C(0x350022),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x350026))&65535u));return;} }
case UINT32_C(0x350024): { /* jmp 0x35004a */ if(rd(s,UINT32_C(0x350024),16)==0x9090){record_tick(s,UINT32_C(0x350024));record_tick(s,UINT32_C(0x350025));s->ip=UINT32_C(0x350026);return;}tick(s,UINT32_C(0x350024),2); s->ip=(sb(s,CS)+((UINT32_C(0x35004a))&65535u));return; }
case UINT32_C(0x350026): { /* push si */ tick(s,UINT32_C(0x350026),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x350027): { /* push 0xcaa6 */ tick(s,UINT32_C(0x350027),3); push(s,UINT32_C(0xcaa6),16); }
case UINT32_C(0x35002a): { /* lcall 0x218, 0xe1e */ tick(s,UINT32_C(0x35002a),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe1e);push(s,s->seg[CS],16);push(s,UINT32_C(0x2f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x35002f): { /* add sp, 4 */ tick(s,UINT32_C(0x35002f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350032): { /* mov bx, si */ tick(s,UINT32_C(0x350032),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350034): { /* lea ax, [0x25b0] */ tick(s,UINT32_C(0x350034),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x25b0))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350038): { /* push cs */ tick(s,UINT32_C(0x350038),1); push(s,s->seg[1],16); }
case UINT32_C(0x350039): { /* call 0x35005c */ tick(s,UINT32_C(0x350039),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x35005c))&65535u));push(s,UINT32_C(0x3c),16);s->ip=target;return; }
case UINT32_C(0x35003c): { /* or ax, ax */ tick(s,UINT32_C(0x35003c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35003e): { /* je 0x350045 */ tick(s,UINT32_C(0x35003e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x350045))&65535u));return;} }
case UINT32_C(0x350040): { /* lcall 0x1c8, 0x1856 */ tick(s,UINT32_C(0x350040),5); uint32_t selector=UINT32_C(0x1c8),offset=UINT32_C(0x1856);push(s,s->seg[CS],16);push(s,UINT32_C(0x45),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x350045): { /* mov di, 1 */ tick(s,UINT32_C(0x350045),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350048): { /* jmp 0x35000d */ if(rd(s,UINT32_C(0x350048),16)==0x9090){record_tick(s,UINT32_C(0x350048));record_tick(s,UINT32_C(0x350049));s->ip=UINT32_C(0x35004a);return;}tick(s,UINT32_C(0x350048),2); s->ip=(sb(s,CS)+((UINT32_C(0x35000d))&65535u));return; }
case UINT32_C(0x35004a): { /* or di, di */ tick(s,UINT32_C(0x35004a),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35004c): { /* jne 0x350058 */ tick(s,UINT32_C(0x35004c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x350058))&65535u));return;} }
case UINT32_C(0x35004e): { /* mov ax, 0x13 */ tick(s,UINT32_C(0x35004e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x13)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350051): { /* sub bx, bx */ tick(s,UINT32_C(0x350051),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350053): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x350053),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x58),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x350058): { /* pop si */ tick(s,UINT32_C(0x350058),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350059): { /* pop di */ tick(s,UINT32_C(0x350059),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35005a): { /* retf  */ tick(s,UINT32_C(0x35005a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x35005b): { /* nop  */ tick(s,UINT32_C(0x35005b),1);  }
case UINT32_C(0x35005c): { /* enter 4, 0 */ tick(s,UINT32_C(0x35005c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x350060): { /* push ax */ tick(s,UINT32_C(0x350060),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x350061): { /* push bx */ tick(s,UINT32_C(0x350061),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x350062): { /* push si */ tick(s,UINT32_C(0x350062),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x350063): { /* push bx */ tick(s,UINT32_C(0x350063),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x350064): { /* push 0x9d3c */ tick(s,UINT32_C(0x350064),3); push(s,UINT32_C(0x9d3c),16); }
case UINT32_C(0x350067): { /* mov si, ax */ tick(s,UINT32_C(0x350067),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350069): { /* lcall 0x218, 0xe1e */ tick(s,UINT32_C(0x350069),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe1e);push(s,s->seg[CS],16);push(s,UINT32_C(0x6e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x35006e): { /* add sp, 4 */ tick(s,UINT32_C(0x35006e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350071): { /* push 0x9d3c */ tick(s,UINT32_C(0x350071),3); push(s,UINT32_C(0x9d3c),16); }
case UINT32_C(0x350074): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x350074),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x79),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x350079): { /* add sp, 2 */ tick(s,UINT32_C(0x350079),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35007c): { /* mov bx, ax */ tick(s,UINT32_C(0x35007c),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35007e): { /* mov word ptr [bp - 4], bx */ tick(s,UINT32_C(0x35007e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x350081): { /* mov byte ptr [bx - 0x62c4], 0 */ tick(s,UINT32_C(0x350081),5); wr(s,(sb(s,3)+((UINT32_C(0xffff9d3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x350086): { /* cmp word ptr [0x2556], 0 */ tick(s,UINT32_C(0x350086),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2556))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x35008b): { /* je 0x35009d */ tick(s,UINT32_C(0x35008b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x35009d))&65535u));return;} }
case UINT32_C(0x35008d): { /* push word ptr [si] */ tick(s,UINT32_C(0x35008d),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x35008f): { /* lcall 0x218, 0x852 */ tick(s,UINT32_C(0x35008f),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x852);push(s,s->seg[CS],16);push(s,UINT32_C(0x94),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x350094): { /* add sp, 2 */ tick(s,UINT32_C(0x350094),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350097): { /* mov word ptr [0x2556], 0 */ tick(s,UINT32_C(0x350097),6); wr(s,(sb(s,3)+((UINT32_C(0x2556))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x35009d): { /* lea bx, [0x9d3c] */ tick(s,UINT32_C(0x35009d),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffff9d3c))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3500a1): { /* lea ax, [0x2540] */ tick(s,UINT32_C(0x3500a1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x2540))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3500a5): { /* lcall 0x170, 0x1dc */ tick(s,UINT32_C(0x3500a5),5); uint32_t selector=UINT32_C(0x170),offset=UINT32_C(0x1dc);push(s,s->seg[CS],16);push(s,UINT32_C(0xaa),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3500aa): { /* lea bx, [0x9d3c] */ tick(s,UINT32_C(0x3500aa),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffff9d3c))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3500ae): { /* lcall 0x1e0, 0x14 */ tick(s,UINT32_C(0x3500ae),5); uint32_t selector=UINT32_C(0x1e0),offset=UINT32_C(0x14);push(s,s->seg[CS],16);push(s,UINT32_C(0xb3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3500b3): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x3500b3),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3500b6): { /* or ax, ax */ tick(s,UINT32_C(0x3500b6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3500b8): { /* jne 0x3500bd */ tick(s,UINT32_C(0x3500b8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3500bd))&65535u));return;} }
case UINT32_C(0x3500ba): { /* jmp 0x350143 */ tick(s,UINT32_C(0x3500ba),3); s->ip=(sb(s,CS)+((UINT32_C(0x350143))&65535u));return; }
case UINT32_C(0x3500bd): { /* push ax */ tick(s,UINT32_C(0x3500bd),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3500be): { /* push 0xc794 */ tick(s,UINT32_C(0x3500be),3); push(s,UINT32_C(0xc794),16); }
case UINT32_C(0x3500c1): { /* lcall 0x218, 0xe1e */ tick(s,UINT32_C(0x3500c1),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe1e);push(s,s->seg[CS],16);push(s,UINT32_C(0xc6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3500c6): { /* add sp, 4 */ tick(s,UINT32_C(0x3500c6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3500c9): { /* push 0x2545 */ tick(s,UINT32_C(0x3500c9),3); push(s,UINT32_C(0x2545),16); }
case UINT32_C(0x3500cc): { /* push 0x9d3c */ tick(s,UINT32_C(0x3500cc),3); push(s,UINT32_C(0x9d3c),16); }
case UINT32_C(0x3500cf): { /* lcall 0x218, 0x938 */ tick(s,UINT32_C(0x3500cf),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x938);push(s,s->seg[CS],16);push(s,UINT32_C(0xd4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3500d4): { /* add sp, 4 */ tick(s,UINT32_C(0x3500d4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3500d7): { /* mov bx, word ptr [bp - 6] */ tick(s,UINT32_C(0x3500d7),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3500da): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x3500da),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3500dc): { /* or ax, ax */ tick(s,UINT32_C(0x3500dc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3500de): { /* je 0x3500e8 */ tick(s,UINT32_C(0x3500de),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3500e8))&65535u));return;} }
case UINT32_C(0x3500e0): { /* mov word ptr [0x2556], 1 */ tick(s,UINT32_C(0x3500e0),6); wr(s,(sb(s,3)+((UINT32_C(0x2556))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x3500e6): { /* jmp 0x350143 */ if(rd(s,UINT32_C(0x3500e6),16)==0x9090){record_tick(s,UINT32_C(0x3500e6));record_tick(s,UINT32_C(0x3500e7));s->ip=UINT32_C(0x3500e8);return;}tick(s,UINT32_C(0x3500e6),2); s->ip=(sb(s,CS)+((UINT32_C(0x350143))&65535u));return; }
case UINT32_C(0x3500e8): { /* mov bx, word ptr [bp - 8] */ tick(s,UINT32_C(0x3500e8),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3500eb): { /* cmp byte ptr [bx], 0x5c */ tick(s,UINT32_C(0x3500eb),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x3500ee): { /* je 0x350143 */ tick(s,UINT32_C(0x3500ee),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x350143))&65535u));return;} }
case UINT32_C(0x3500f0): { /* mov ax, word ptr [0x2554] */ tick(s,UINT32_C(0x3500f0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2554))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3500f3): { /* or ax, word ptr [0x2552] */ tick(s,UINT32_C(0x3500f3),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x2552))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3500f7): { /* je 0x350143 */ tick(s,UINT32_C(0x3500f7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x350143))&65535u));return;} }
case UINT32_C(0x3500f9): { /* push word ptr [0x2554] */ tick(s,UINT32_C(0x3500f9),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2554))&65535u)),16),16); }
case UINT32_C(0x3500fd): { /* push word ptr [0x2552] */ tick(s,UINT32_C(0x3500fd),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2552))&65535u)),16),16); }
case UINT32_C(0x350101): { /* lea bx, [0xc794] */ tick(s,UINT32_C(0x350101),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffc794))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350105): { /* lcall 0x160, 0xf5e */ tick(s,UINT32_C(0x350105),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xf5e);push(s,s->seg[CS],16);push(s,UINT32_C(0x10a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x35010a): { /* push 0x2548 */ tick(s,UINT32_C(0x35010a),3); push(s,UINT32_C(0x2548),16); }
case UINT32_C(0x35010d): { /* push 0xc794 */ tick(s,UINT32_C(0x35010d),3); push(s,UINT32_C(0xc794),16); }
case UINT32_C(0x350110): { /* lcall 0x218, 0xdde */ tick(s,UINT32_C(0x350110),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xdde);push(s,s->seg[CS],16);push(s,UINT32_C(0x115),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x350115): { /* add sp, 4 */ tick(s,UINT32_C(0x350115),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350118): { /* push 0x9d3c */ tick(s,UINT32_C(0x350118),3); push(s,UINT32_C(0x9d3c),16); }
case UINT32_C(0x35011b): { /* push 0xc794 */ tick(s,UINT32_C(0x35011b),3); push(s,UINT32_C(0xc794),16); }
case UINT32_C(0x35011e): { /* lcall 0x218, 0xdde */ tick(s,UINT32_C(0x35011e),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xdde);push(s,s->seg[CS],16);push(s,UINT32_C(0x123),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x350123): { /* add sp, 4 */ tick(s,UINT32_C(0x350123),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350126): { /* push 0x254a */ tick(s,UINT32_C(0x350126),3); push(s,UINT32_C(0x254a),16); }
case UINT32_C(0x350129): { /* push 0xc794 */ tick(s,UINT32_C(0x350129),3); push(s,UINT32_C(0xc794),16); }
case UINT32_C(0x35012c): { /* lcall 0x218, 0x938 */ tick(s,UINT32_C(0x35012c),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x938);push(s,s->seg[CS],16);push(s,UINT32_C(0x131),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x350131): { /* add sp, 4 */ tick(s,UINT32_C(0x350131),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350134): { /* mov bx, word ptr [bp - 6] */ tick(s,UINT32_C(0x350134),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350137): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x350137),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x350139): { /* or ax, ax */ tick(s,UINT32_C(0x350139),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35013b): { /* je 0x350143 */ tick(s,UINT32_C(0x35013b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x350143))&65535u));return;} }
case UINT32_C(0x35013d): { /* mov word ptr [0x2556], 1 */ tick(s,UINT32_C(0x35013d),6); wr(s,(sb(s,3)+((UINT32_C(0x2556))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x350143): { /* cmp word ptr [0x2556], 0 */ tick(s,UINT32_C(0x350143),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2556))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x350148): { /* jne 0x350170 */ tick(s,UINT32_C(0x350148),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x350170))&65535u));return;} }
case UINT32_C(0x35014a): { /* mov bx, word ptr [bp - 6] */ tick(s,UINT32_C(0x35014a),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35014d): { /* mov word ptr [bx], 0 */ tick(s,UINT32_C(0x35014d),4); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x350151): { /* push 0x9d3c */ tick(s,UINT32_C(0x350151),3); push(s,UINT32_C(0x9d3c),16); }
case UINT32_C(0x350154): { /* push 0x254d */ tick(s,UINT32_C(0x350154),3); push(s,UINT32_C(0x254d),16); }
case UINT32_C(0x350157): { /* push 0x9d3c */ tick(s,UINT32_C(0x350157),3); push(s,UINT32_C(0x9d3c),16); }
case UINT32_C(0x35015a): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x35015a),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x15f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x35015f): { /* add sp, 6 */ tick(s,UINT32_C(0x35015f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350162): { /* mov ax, 0x13 */ tick(s,UINT32_C(0x350162),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x13)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350165): { /* lea bx, [0x9d3c] */ tick(s,UINT32_C(0x350165),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffff9d3c))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350169): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x350169),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x16e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x35016e): { /* jmp 0x350185 */ if(rd(s,UINT32_C(0x35016e),16)==0x9090){record_tick(s,UINT32_C(0x35016e));record_tick(s,UINT32_C(0x35016f));s->ip=UINT32_C(0x350170);return;}tick(s,UINT32_C(0x35016e),2); s->ip=(sb(s,CS)+((UINT32_C(0x350185))&65535u));return; }
case UINT32_C(0x350170): { /* push 0x800 */ tick(s,UINT32_C(0x350170),3); push(s,UINT32_C(0x800),16); }
case UINT32_C(0x350173): { /* push 0 */ tick(s,UINT32_C(0x350173),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x350175): { /* push 0x9e40 */ tick(s,UINT32_C(0x350175),3); push(s,UINT32_C(0x9e40),16); }
case UINT32_C(0x350178): { /* mov bx, word ptr [bp - 6] */ tick(s,UINT32_C(0x350178),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35017b): { /* push word ptr [bx] */ tick(s,UINT32_C(0x35017b),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x35017d): { /* lcall 0x218, 0x134a */ tick(s,UINT32_C(0x35017d),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x134a);push(s,s->seg[CS],16);push(s,UINT32_C(0x182),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x350182): { /* add sp, 8 */ tick(s,UINT32_C(0x350182),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350185): { /* mov bx, word ptr [bp - 6] */ tick(s,UINT32_C(0x350185),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350188): { /* mov ax, word ptr [bx] */ tick(s,UINT32_C(0x350188),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35018a): { /* pop si */ tick(s,UINT32_C(0x35018a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35018b): { /* leave  */ tick(s,UINT32_C(0x35018b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35018c): { /* retf  */ tick(s,UINT32_C(0x35018c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x35018d): { /* pop si */ tick(s,UINT32_C(0x35018d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35018e): { /* leave  */ tick(s,UINT32_C(0x35018e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35018f): { /* retf  */ tick(s,UINT32_C(0x35018f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x350190): { /* mov byte ptr [0x268a], 1 */ tick(s,UINT32_C(0x350190),5); wr(s,(sb(s,3)+((UINT32_C(0x268a))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x350195): { /* push 1 */ tick(s,UINT32_C(0x350195),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x350197): { /* lcall 0x218, 0x4a5 */ tick(s,UINT32_C(0x350197),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x4a5);push(s,s->seg[CS],16);push(s,UINT32_C(0x19c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x35019c): { /* add sp, 2 */ tick(s,UINT32_C(0x35019c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35019f): { /* retf  */ tick(s,UINT32_C(0x35019f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
default: fail(s,"untranslated instruction address"); }}
