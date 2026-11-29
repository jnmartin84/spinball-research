static void page_3e0(CPU *s) { switch(s->ip) {
case UINT32_C(0x3e0000): { /* mov dx, word ptr [bx + 0x26] */ tick(s,UINT32_C(0x3e0000),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x26) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3e0003);return;
case UINT32_C(0x3e0001): { /* push di */ tick(s,UINT32_C(0x3e0001),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0002): { /* add word ptr es:[bp - 4], ax */ tick(s,UINT32_C(0x3e0002),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x3e0006);return;
case UINT32_C(0x3e0003): { /* add word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3e0003),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3e0006): { /* adc word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3e0006),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3e0009): { /* pop si */ tick(s,UINT32_C(0x3e0009),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e000a): { /* leave  */ tick(s,UINT32_C(0x3e000a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e000b): { /* retf  */ tick(s,UINT32_C(0x3e000b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3e000c): { /* enter 0, 0 */ tick(s,UINT32_C(0x3e000c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-0); }
case UINT32_C(0x3e0010): { /* push bx */ tick(s,UINT32_C(0x3e0010),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0011): { /* push di */ tick(s,UINT32_C(0x3e0011),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0012): { /* push si */ tick(s,UINT32_C(0x3e0012),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0013): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3e0013),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0017): { /* mov bx, word ptr [bx] */ tick(s,UINT32_C(0x3e0017),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0019): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x3e0019),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e001d): { /* mov dx, 0xa */ tick(s,UINT32_C(0x3e001d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0xa)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0020): { /* lcall 0x210, 0xa */ tick(s,UINT32_C(0x3e0020),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x25),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e0025): { /* jmp 0x3e0028 */ tick(s,UINT32_C(0x3e0025),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0028))&65535u));return; }
case UINT32_C(0x3e0028): { /* pop si */ tick(s,UINT32_C(0x3e0028),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0029): { /* pop di */ tick(s,UINT32_C(0x3e0029),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e002a): { /* leave  */ tick(s,UINT32_C(0x3e002a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e002b): { /* retf  */ tick(s,UINT32_C(0x3e002b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3e002c): { /* enter 0xe, 0 */ tick(s,UINT32_C(0x3e002c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-14); }
case UINT32_C(0x3e0030): { /* push bx */ tick(s,UINT32_C(0x3e0030),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0031): { /* push di */ tick(s,UINT32_C(0x3e0031),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0032): { /* push si */ tick(s,UINT32_C(0x3e0032),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0033): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x3e0033),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3e0038): { /* sub ax, ax */ tick(s,UINT32_C(0x3e0038),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e003a): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3e003a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e003d): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3e003d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0040): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x3e0040),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3e0043): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x3e0043),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3e0046): { /* lcall 0x200, 0x329 */ tick(s,UINT32_C(0x3e0046),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x329);push(s,s->seg[CS],16);push(s,UINT32_C(0x4b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e004b): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3e004b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e004e): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x3e004e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0051): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x3e0051),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3e0054): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x3e0054),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3e0057): { /* lea bx, [0x3b3e] */ tick(s,UINT32_C(0x3e0057),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x3b3e))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e005b): { /* mov ax, 0 */ tick(s,UINT32_C(0x3e005b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e005e): { /* lcall 0x200, 0x3b7 */ tick(s,UINT32_C(0x3e005e),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x3b7);push(s,s->seg[CS],16);push(s,UINT32_C(0x63),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e0063): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3e0063),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0066): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x3e0066),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0069): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e0069),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e006d): { /* cmp byte ptr [bx], 0x5f */ tick(s,UINT32_C(0x3e006d),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e0070): { /* je 0x3e0075 */ tick(s,UINT32_C(0x3e0070),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e0075))&65535u));return;} }
case UINT32_C(0x3e0072): { /* jmp 0x3e0082 */ tick(s,UINT32_C(0x3e0072),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0082))&65535u));return; }
case UINT32_C(0x3e0075): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e0075),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0079): { /* cmp byte ptr [bx + 1], 0x5f */ tick(s,UINT32_C(0x3e0079),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e007d): { /* jne 0x3e0082 */ tick(s,UINT32_C(0x3e007d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e0082))&65535u));return;} }
case UINT32_C(0x3e007f): { /* jmp 0x3e008c */ tick(s,UINT32_C(0x3e007f),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e008c))&65535u));return; }
case UINT32_C(0x3e0082): { /* mov ax, word ptr [0xc688] */ tick(s,UINT32_C(0x3e0082),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc688))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0085): { /* mov dx, word ptr [0xc68a] */ tick(s,UINT32_C(0x3e0085),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc68a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0089): { /* jmp 0x3e0330 */ tick(s,UINT32_C(0x3e0089),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0330))&65535u));return; }
case UINT32_C(0x3e008c): { /* add word ptr [bp - 0x10], 2 */ tick(s,UINT32_C(0x3e008c),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3e0091): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e0091),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0095): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x3e0095),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e0097): { /* cwde  */ tick(s,UINT32_C(0x3e0097),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0098): { /* mov bx, ax */ tick(s,UINT32_C(0x3e0098),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e009a): { /* test byte ptr [bx + 0x4147], 4 */ tick(s,UINT32_C(0x3e009a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3e009f): { /* je 0x3e00a4 */ tick(s,UINT32_C(0x3e009f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e00a4))&65535u));return;} }
case UINT32_C(0x3e00a1): { /* jmp 0x3e00c6 */ tick(s,UINT32_C(0x3e00a1),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e00c6))&65535u));return; }
case UINT32_C(0x3e00a4): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e00a4),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e00a8): { /* cmp byte ptr [bx], 0x46 */ tick(s,UINT32_C(0x3e00a8),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e00ab): { /* jne 0x3e00b0 */ tick(s,UINT32_C(0x3e00ab),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e00b0))&65535u));return;} }
case UINT32_C(0x3e00ad): { /* jmp 0x3e00c6 */ tick(s,UINT32_C(0x3e00ad),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e00c6))&65535u));return; }
case UINT32_C(0x3e00b0): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e00b0),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e00b4): { /* cmp byte ptr [bx], 0x51 */ tick(s,UINT32_C(0x3e00b4),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x51),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e00b7): { /* jne 0x3e00bc */ tick(s,UINT32_C(0x3e00b7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e00bc))&65535u));return;} }
case UINT32_C(0x3e00b9): { /* jmp 0x3e00c6 */ tick(s,UINT32_C(0x3e00b9),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e00c6))&65535u));return; }
case UINT32_C(0x3e00bc): { /* mov ax, word ptr [0xc688] */ tick(s,UINT32_C(0x3e00bc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc688))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e00bf): { /* mov dx, word ptr [0xc68a] */ tick(s,UINT32_C(0x3e00bf),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc68a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e00c3): { /* jmp 0x3e0330 */ tick(s,UINT32_C(0x3e00c3),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0330))&65535u));return; }
case UINT32_C(0x3e00c6): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e00c6),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e00ca): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x3e00ca),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e00cc): { /* cwde  */ tick(s,UINT32_C(0x3e00cc),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e00cd): { /* mov bx, ax */ tick(s,UINT32_C(0x3e00cd),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e00cf): { /* test byte ptr [bx + 0x4147], 4 */ tick(s,UINT32_C(0x3e00cf),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3e00d4): { /* jne 0x3e00d9 */ tick(s,UINT32_C(0x3e00d4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e00d9))&65535u));return;} }
case UINT32_C(0x3e00d6): { /* jmp 0x3e0158 */ tick(s,UINT32_C(0x3e00d6),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0158))&65535u));return; }
case UINT32_C(0x3e00d9): { /* mov word ptr [bp - 0xe], 0xffff */ tick(s,UINT32_C(0x3e00d9),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x3e00de): { /* lea bx, [bp - 0x10] */ tick(s,UINT32_C(0x3e00de),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e00e2): { /* nop  */ tick(s,UINT32_C(0x3e00e2),1);  }
case UINT32_C(0x3e00e3): { /* push cs */ tick(s,UINT32_C(0x3e00e3),1); push(s,s->seg[1],16); }
case UINT32_C(0x3e00e4): { /* call 0x3e000c */ tick(s,UINT32_C(0x3e00e4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3e000c))&65535u));push(s,UINT32_C(0xe7),16);s->ip=target;return; }
case UINT32_C(0x3e00e7): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x3e00e7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e00ea): { /* cmp word ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x3e00ea),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3e00ee): { /* jne 0x3e00f3 */ tick(s,UINT32_C(0x3e00ee),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e00f3))&65535u));return;} }
case UINT32_C(0x3e00f0): { /* jmp 0x3e010a */ tick(s,UINT32_C(0x3e00f0),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e010a))&65535u));return; }
case UINT32_C(0x3e00f3): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e00f3),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3e00f7): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x3e00f7),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0xfc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e00fc): { /* add sp, 2 */ tick(s,UINT32_C(0x3e00fc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e00ff): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x3e00ff),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0102): { /* cmp ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3e0102),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3e0105): { /* jl 0x3e010a */ tick(s,UINT32_C(0x3e0105),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3e010a))&65535u));return;} }
case UINT32_C(0x3e0107): { /* jmp 0x3e0114 */ tick(s,UINT32_C(0x3e0107),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0114))&65535u));return; }
case UINT32_C(0x3e010a): { /* mov ax, word ptr [0xc688] */ tick(s,UINT32_C(0x3e010a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc688))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e010d): { /* mov dx, word ptr [0xc68a] */ tick(s,UINT32_C(0x3e010d),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc68a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0111): { /* jmp 0x3e0330 */ tick(s,UINT32_C(0x3e0111),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0330))&65535u));return; }
case UINT32_C(0x3e0114): { /* push ds */ tick(s,UINT32_C(0x3e0114),1); push(s,s->seg[3],16); }
case UINT32_C(0x3e0115): { /* push 0x3b3f */ tick(s,UINT32_C(0x3e0115),3); push(s,UINT32_C(0x3b3f),16); }
case UINT32_C(0x3e0118): { /* push word ptr [0x3b3c] */ tick(s,UINT32_C(0x3e0118),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3b3c))&65535u)),16),16); }
case UINT32_C(0x3e011c): { /* push word ptr [0x3b3a] */ tick(s,UINT32_C(0x3e011c),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),16),16); }
case UINT32_C(0x3e0120): { /* mov ax, 2 */ tick(s,UINT32_C(0x3e0120),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0123): { /* lcall 0x200, 0x152 */ tick(s,UINT32_C(0x3e0123),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x152);push(s,s->seg[CS],16);push(s,UINT32_C(0x128),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e0128): { /* mov word ptr [0x3b3a], ax */ tick(s,UINT32_C(0x3e0128),3); wr(s,(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e012b): { /* mov word ptr [0x3b3c], dx */ tick(s,UINT32_C(0x3e012b),4); wr(s,(sb(s,3)+((UINT32_C(0x3b3c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e012f): { /* push ds */ tick(s,UINT32_C(0x3e012f),1); push(s,s->seg[3],16); }
case UINT32_C(0x3e0130): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e0130),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3e0134): { /* push word ptr [0x3b3c] */ tick(s,UINT32_C(0x3e0134),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3b3c))&65535u)),16),16); }
case UINT32_C(0x3e0138): { /* push word ptr [0x3b3a] */ tick(s,UINT32_C(0x3e0138),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),16),16); }
case UINT32_C(0x3e013c): { /* mov ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3e013c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e013f): { /* mov dx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3e013f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0142): { /* lcall 0x200, 0x17a */ tick(s,UINT32_C(0x3e0142),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x17a);push(s,s->seg[CS],16);push(s,UINT32_C(0x147),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e0147): { /* mov word ptr [0x3b3a], ax */ tick(s,UINT32_C(0x3e0147),3); wr(s,(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e014a): { /* mov word ptr [0x3b3c], dx */ tick(s,UINT32_C(0x3e014a),4); wr(s,(sb(s,3)+((UINT32_C(0x3b3c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e014e): { /* mov ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3e014e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0151): { /* add word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x3e0151),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3e0155): { /* jmp 0x3e0241 */ tick(s,UINT32_C(0x3e0155),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0241))&65535u));return; }
case UINT32_C(0x3e0158): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e0158),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e015c): { /* cmp byte ptr [bx], 0x51 */ tick(s,UINT32_C(0x3e015c),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x51),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e015f): { /* je 0x3e0164 */ tick(s,UINT32_C(0x3e015f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e0164))&65535u));return;} }
case UINT32_C(0x3e0161): { /* jmp 0x3e0241 */ tick(s,UINT32_C(0x3e0161),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0241))&65535u));return; }
case UINT32_C(0x3e0164): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e0164),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0168): { /* mov al, byte ptr [bx + 1] */ tick(s,UINT32_C(0x3e0168),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e016b): { /* cwde  */ tick(s,UINT32_C(0x3e016b),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e016c): { /* sub ax, 0x30 */ tick(s,UINT32_C(0x3e016c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x30),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e016f): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x3e016f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0172): { /* add word ptr [bp - 0x10], 3 */ tick(s,UINT32_C(0x3e0172),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3e0177): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3e0177),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e017a): { /* dec word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3e017a),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3e017d): { /* cmp ax, 0 */ tick(s,UINT32_C(0x3e017d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3e0180): { /* jne 0x3e0185 */ tick(s,UINT32_C(0x3e0180),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e0185))&65535u));return;} }
case UINT32_C(0x3e0182): { /* jmp 0x3e0206 */ tick(s,UINT32_C(0x3e0182),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0206))&65535u));return; }
case UINT32_C(0x3e0185): { /* mov word ptr [bp - 8], 0 */ tick(s,UINT32_C(0x3e0185),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3e018a): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e018a),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e018e): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x3e018e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e0190): { /* cwde  */ tick(s,UINT32_C(0x3e0190),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0191): { /* mov bx, ax */ tick(s,UINT32_C(0x3e0191),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0193): { /* test byte ptr [bx + 0x4147], 4 */ tick(s,UINT32_C(0x3e0193),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3e0198): { /* jne 0x3e019d */ tick(s,UINT32_C(0x3e0198),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e019d))&65535u));return;} }
case UINT32_C(0x3e019a): { /* jmp 0x3e01bf */ tick(s,UINT32_C(0x3e019a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e01bf))&65535u));return; }
case UINT32_C(0x3e019d): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e019d),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e01a1): { /* inc word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e01a1),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3e01a5): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x3e01a5),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e01a7): { /* cwde  */ tick(s,UINT32_C(0x3e01a7),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e01a8): { /* mov cx, word ptr [bp - 8] */ tick(s,UINT32_C(0x3e01a8),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e01ab): { /* mov dx, cx */ tick(s,UINT32_C(0x3e01ab),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e01ad): { /* shl cx, 2 */ tick(s,UINT32_C(0x3e01ad),3); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e01b0): { /* add cx, dx */ tick(s,UINT32_C(0x3e01b0),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e01b2): { /* shl cx, 1 */ tick(s,UINT32_C(0x3e01b2),2); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e01b4): { /* add ax, cx */ tick(s,UINT32_C(0x3e01b4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e01b6): { /* sub ax, 0x30 */ tick(s,UINT32_C(0x3e01b6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x30),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e01b9): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x3e01b9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e01bc): { /* jmp 0x3e018a */ tick(s,UINT32_C(0x3e01bc),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e018a))&65535u));return; }
case UINT32_C(0x3e01bf): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x3e01bf),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3e01c2): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x3e01c2),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3e01c5): { /* push ds */ tick(s,UINT32_C(0x3e01c5),1); push(s,s->seg[3],16); }
case UINT32_C(0x3e01c6): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e01c6),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3e01ca): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e01ca),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3e01ce): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x3e01ce),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e01d3): { /* add sp, 2 */ tick(s,UINT32_C(0x3e01d3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e01d6): { /* mov dx, word ptr [bp - 8] */ tick(s,UINT32_C(0x3e01d6),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e01d9): { /* lcall 0x200, 0x259 */ tick(s,UINT32_C(0x3e01d9),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x259);push(s,s->seg[CS],16);push(s,UINT32_C(0x1de),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e01de): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3e01de),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e01e1): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x3e01e1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e01e4): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x3e01e4),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3e01e7): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x3e01e7),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3e01ea): { /* push ds */ tick(s,UINT32_C(0x3e01ea),1); push(s,s->seg[3],16); }
case UINT32_C(0x3e01eb): { /* push 0x3b42 */ tick(s,UINT32_C(0x3e01eb),3); push(s,UINT32_C(0x3b42),16); }
case UINT32_C(0x3e01ee): { /* mov ax, 2 */ tick(s,UINT32_C(0x3e01ee),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e01f1): { /* lcall 0x200, 0x231 */ tick(s,UINT32_C(0x3e01f1),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x231);push(s,s->seg[CS],16);push(s,UINT32_C(0x1f6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e01f6): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3e01f6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e01f9): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x3e01f9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e01fc): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x3e01fc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e01ff): { /* add word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x3e01ff),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3e0203): { /* jmp 0x3e0177 */ tick(s,UINT32_C(0x3e0203),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0177))&65535u));return; }
case UINT32_C(0x3e0206): { /* les bx, ptr [bp - 6] */ tick(s,UINT32_C(0x3e0206),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3e0209): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x3e0209),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e020c): { /* add ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3e020c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e020f): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3e020f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0212): { /* add ax, 6 */ tick(s,UINT32_C(0x3e0212),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0215): { /* push dx */ tick(s,UINT32_C(0x3e0215),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0216): { /* push ax */ tick(s,UINT32_C(0x3e0216),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0217): { /* push word ptr [0x3b3c] */ tick(s,UINT32_C(0x3e0217),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3b3c))&65535u)),16),16); }
case UINT32_C(0x3e021b): { /* push word ptr [0x3b3a] */ tick(s,UINT32_C(0x3e021b),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),16),16); }
case UINT32_C(0x3e021f): { /* les bx, ptr [bp - 6] */ tick(s,UINT32_C(0x3e021f),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3e0222): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x3e0222),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0225): { /* add ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3e0225),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0228): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3e0228),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e022b): { /* add ax, 6 */ tick(s,UINT32_C(0x3e022b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e022e): { /* push dx */ tick(s,UINT32_C(0x3e022e),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e022f): { /* push ax */ tick(s,UINT32_C(0x3e022f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0230): { /* lcall 0x148, 0x9a */ tick(s,UINT32_C(0x3e0230),5); uint32_t selector=UINT32_C(0x148),offset=UINT32_C(0x9a);push(s,s->seg[CS],16);push(s,UINT32_C(0x235),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e0235): { /* lcall 0x200, 0x152 */ tick(s,UINT32_C(0x3e0235),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x152);push(s,s->seg[CS],16);push(s,UINT32_C(0x23a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e023a): { /* mov word ptr [0x3b3a], ax */ tick(s,UINT32_C(0x3e023a),3); wr(s,(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e023d): { /* mov word ptr [0x3b3c], dx */ tick(s,UINT32_C(0x3e023d),4); wr(s,(sb(s,3)+((UINT32_C(0x3b3c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0241): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e0241),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0245): { /* cmp byte ptr [bx], 0x53 */ tick(s,UINT32_C(0x3e0245),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e0248): { /* jne 0x3e024d */ tick(s,UINT32_C(0x3e0248),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e024d))&65535u));return;} }
case UINT32_C(0x3e024a): { /* jmp 0x3e0259 */ tick(s,UINT32_C(0x3e024a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0259))&65535u));return; }
case UINT32_C(0x3e024d): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e024d),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0251): { /* cmp byte ptr [bx], 0x43 */ tick(s,UINT32_C(0x3e0251),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x43),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e0254): { /* je 0x3e0259 */ tick(s,UINT32_C(0x3e0254),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e0259))&65535u));return;} }
case UINT32_C(0x3e0256): { /* jmp 0x3e0281 */ tick(s,UINT32_C(0x3e0256),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0281))&65535u));return; }
case UINT32_C(0x3e0259): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e0259),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e025d): { /* cmp byte ptr [bx], 0x53 */ tick(s,UINT32_C(0x3e025d),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e0260): { /* je 0x3e0265 */ tick(s,UINT32_C(0x3e0260),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e0265))&65535u));return;} }
case UINT32_C(0x3e0262): { /* jmp 0x3e0269 */ tick(s,UINT32_C(0x3e0262),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0269))&65535u));return; }
case UINT32_C(0x3e0265): { /* inc word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e0265),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3e0269): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e0269),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e026d): { /* cmp byte ptr [bx], 0x43 */ tick(s,UINT32_C(0x3e026d),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x43),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e0270): { /* je 0x3e0275 */ tick(s,UINT32_C(0x3e0270),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e0275))&65535u));return;} }
case UINT32_C(0x3e0272): { /* jmp 0x3e027e */ tick(s,UINT32_C(0x3e0272),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e027e))&65535u));return; }
case UINT32_C(0x3e0275): { /* mov word ptr [bp - 2], 1 */ tick(s,UINT32_C(0x3e0275),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x3e027a): { /* inc word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e027a),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3e027e): { /* jmp 0x3e0241 */ tick(s,UINT32_C(0x3e027e),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0241))&65535u));return; }
case UINT32_C(0x3e0281): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e0281),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0285): { /* cmp byte ptr [bx], 0x46 */ tick(s,UINT32_C(0x3e0285),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e0288): { /* je 0x3e028d */ tick(s,UINT32_C(0x3e0288),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e028d))&65535u));return;} }
case UINT32_C(0x3e028a): { /* jmp 0x3e02f7 */ tick(s,UINT32_C(0x3e028a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e02f7))&65535u));return; }
case UINT32_C(0x3e028d): { /* inc word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e028d),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3e0291): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e0291),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0295): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x3e0295),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e0297): { /* cwde  */ tick(s,UINT32_C(0x3e0297),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0298): { /* jmp 0x3e02e5 */ tick(s,UINT32_C(0x3e0298),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e02e5))&65535u));return; }
case UINT32_C(0x3e029b): { /* mov ax, word ptr [0xc688] */ tick(s,UINT32_C(0x3e029b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc688))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e029e): { /* mov dx, word ptr [0xc68a] */ tick(s,UINT32_C(0x3e029e),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc68a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e02a2): { /* jmp 0x3e0330 */ tick(s,UINT32_C(0x3e02a2),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0330))&65535u));return; }
case UINT32_C(0x3e02a5): { /* push word ptr [0x3b3c] */ tick(s,UINT32_C(0x3e02a5),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3b3c))&65535u)),16),16); }
case UINT32_C(0x3e02a9): { /* push word ptr [0x3b3a] */ tick(s,UINT32_C(0x3e02a9),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),16),16); }
case UINT32_C(0x3e02ad): { /* push ds */ tick(s,UINT32_C(0x3e02ad),1); push(s,s->seg[3],16); }
case UINT32_C(0x3e02ae): { /* push 0x3b45 */ tick(s,UINT32_C(0x3e02ae),3); push(s,UINT32_C(0x3b45),16); }
case UINT32_C(0x3e02b1): { /* mov ax, 2 */ tick(s,UINT32_C(0x3e02b1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e02b4): { /* lcall 0x200, 0x231 */ tick(s,UINT32_C(0x3e02b4),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x231);push(s,s->seg[CS],16);push(s,UINT32_C(0x2b9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e02b9): { /* mov word ptr [0x3b3a], ax */ tick(s,UINT32_C(0x3e02b9),3); wr(s,(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e02bc): { /* mov word ptr [0x3b3c], dx */ tick(s,UINT32_C(0x3e02bc),4); wr(s,(sb(s,3)+((UINT32_C(0x3b3c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e02c0): { /* jmp 0x3e02f7 */ tick(s,UINT32_C(0x3e02c0),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e02f7))&65535u));return; }
case UINT32_C(0x3e02c3): { /* lea bx, [0x3b3a] */ tick(s,UINT32_C(0x3e02c3),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x3b3a))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e02c7): { /* mov ax, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e02c7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e02cb): { /* lcall 0x208, 0x8f6 */ tick(s,UINT32_C(0x3e02cb),5); uint32_t selector=UINT32_C(0x208),offset=UINT32_C(0x8f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x2d0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e02d0): { /* cmp ax, 0 */ tick(s,UINT32_C(0x3e02d0),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3e02d3): { /* jl 0x3e02d8 */ tick(s,UINT32_C(0x3e02d3),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3e02d8))&65535u));return;} }
case UINT32_C(0x3e02d5): { /* jmp 0x3e02e2 */ tick(s,UINT32_C(0x3e02d5),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e02e2))&65535u));return; }
case UINT32_C(0x3e02d8): { /* mov ax, word ptr [0xc688] */ tick(s,UINT32_C(0x3e02d8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc688))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e02db): { /* mov dx, word ptr [0xc68a] */ tick(s,UINT32_C(0x3e02db),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc68a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e02df): { /* jmp 0x3e0330 */ tick(s,UINT32_C(0x3e02df),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0330))&65535u));return; }
case UINT32_C(0x3e02e2): { /* jmp 0x3e02f7 */ tick(s,UINT32_C(0x3e02e2),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e02f7))&65535u));return; }
case UINT32_C(0x3e02e5): { /* or ax, ax */ tick(s,UINT32_C(0x3e02e5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e02e7): { /* jne 0x3e02ec */ tick(s,UINT32_C(0x3e02e7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e02ec))&65535u));return;} }
case UINT32_C(0x3e02e9): { /* jmp 0x3e029b */ tick(s,UINT32_C(0x3e02e9),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e029b))&65535u));return; }
case UINT32_C(0x3e02ec): { /* sub ax, 0x76 */ tick(s,UINT32_C(0x3e02ec),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x76),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e02ef): { /* jne 0x3e02f4 */ tick(s,UINT32_C(0x3e02ef),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e02f4))&65535u));return;} }
case UINT32_C(0x3e02f1): { /* jmp 0x3e02a5 */ tick(s,UINT32_C(0x3e02f1),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e02a5))&65535u));return; }
case UINT32_C(0x3e02f4): { /* jmp 0x3e02c3 */ tick(s,UINT32_C(0x3e02f4),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e02c3))&65535u));return; }
case UINT32_C(0x3e02f7): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x3e02f7),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3e02fb): { /* jne 0x3e0300 */ tick(s,UINT32_C(0x3e02fb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e0300))&65535u));return;} }
case UINT32_C(0x3e02fd): { /* jmp 0x3e031b */ tick(s,UINT32_C(0x3e02fd),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e031b))&65535u));return; }
case UINT32_C(0x3e0300): { /* push word ptr [0x3b3c] */ tick(s,UINT32_C(0x3e0300),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3b3c))&65535u)),16),16); }
case UINT32_C(0x3e0304): { /* push word ptr [0x3b3a] */ tick(s,UINT32_C(0x3e0304),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),16),16); }
case UINT32_C(0x3e0308): { /* push ds */ tick(s,UINT32_C(0x3e0308),1); push(s,s->seg[3],16); }
case UINT32_C(0x3e0309): { /* push 0x3b48 */ tick(s,UINT32_C(0x3e0309),3); push(s,UINT32_C(0x3b48),16); }
case UINT32_C(0x3e030c): { /* mov ax, 6 */ tick(s,UINT32_C(0x3e030c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e030f): { /* lcall 0x200, 0x231 */ tick(s,UINT32_C(0x3e030f),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x231);push(s,s->seg[CS],16);push(s,UINT32_C(0x314),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e0314): { /* mov word ptr [0x3b3a], ax */ tick(s,UINT32_C(0x3e0314),3); wr(s,(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0317): { /* mov word ptr [0x3b3c], dx */ tick(s,UINT32_C(0x3e0317),4); wr(s,(sb(s,3)+((UINT32_C(0x3b3c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e031b): { /* les bx, ptr [0x3b3a] */ tick(s,UINT32_C(0x3e031b),4); uint32_t a=(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3e031f): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x3e031f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0322): { /* add ax, word ptr [0x3b3a] */ tick(s,UINT32_C(0x3e0322),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0326): { /* mov dx, word ptr [0x3b3c] */ tick(s,UINT32_C(0x3e0326),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3b3c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e032a): { /* add ax, 6 */ tick(s,UINT32_C(0x3e032a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e032d): { /* jmp 0x3e0330 */ tick(s,UINT32_C(0x3e032d),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0330))&65535u));return; }
case UINT32_C(0x3e0330): { /* pop si */ tick(s,UINT32_C(0x3e0330),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0331): { /* pop di */ tick(s,UINT32_C(0x3e0331),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0332): { /* leave  */ tick(s,UINT32_C(0x3e0332),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0333): { /* retf  */ tick(s,UINT32_C(0x3e0333),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3e0334): { /* enter 0xc, 0 */ tick(s,UINT32_C(0x3e0334),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-12); }
case UINT32_C(0x3e0338): { /* push ax */ tick(s,UINT32_C(0x3e0338),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0339): { /* push bx */ tick(s,UINT32_C(0x3e0339),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e033a): { /* push di */ tick(s,UINT32_C(0x3e033a),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e033b): { /* push si */ tick(s,UINT32_C(0x3e033b),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e033c): { /* mov si, 0 */ tick(s,UINT32_C(0x3e033c),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e033f): { /* push 0xcaf2 */ tick(s,UINT32_C(0x3e033f),3); push(s,UINT32_C(0xcaf2),16); }
case UINT32_C(0x3e0342): { /* lcall 0x218, 0x181a */ tick(s,UINT32_C(0x3e0342),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x181a);push(s,s->seg[CS],16);push(s,UINT32_C(0x347),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e0347): { /* add sp, 2 */ tick(s,UINT32_C(0x3e0347),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e034a): { /* cmp ax, 0 */ tick(s,UINT32_C(0x3e034a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3e034d): { /* jne 0x3e0352 */ tick(s,UINT32_C(0x3e034d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e0352))&65535u));return;} }
case UINT32_C(0x3e034f): { /* jmp 0x3e035b */ tick(s,UINT32_C(0x3e034f),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e035b))&65535u));return; }
case UINT32_C(0x3e0352): { /* mov ax, 0 */ tick(s,UINT32_C(0x3e0352),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0355): { /* mov dx, 0 */ tick(s,UINT32_C(0x3e0355),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0358): { /* jmp 0x3e071a */ tick(s,UINT32_C(0x3e0358),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e071a))&65535u));return; }
case UINT32_C(0x3e035b): { /* mov ax, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e035b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e035f): { /* mov word ptr [0xc688], ax */ tick(s,UINT32_C(0x3e035f),3); wr(s,(sb(s,3)+((UINT32_C(0xc688))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0362): { /* mov word ptr [0xc68a], ds */ tick(s,UINT32_C(0x3e0362),4); wr(s,(sb(s,3)+((UINT32_C(0xffffc68a))&65535u)),s->seg[3],16); }
case UINT32_C(0x3e0366): { /* push word ptr [0x3b3c] */ tick(s,UINT32_C(0x3e0366),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3b3c))&65535u)),16),16); }
case UINT32_C(0x3e036a): { /* push word ptr [0x3b3a] */ tick(s,UINT32_C(0x3e036a),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),16),16); }
case UINT32_C(0x3e036e): { /* lcall 0x200, 0x329 */ tick(s,UINT32_C(0x3e036e),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x329);push(s,s->seg[CS],16);push(s,UINT32_C(0x373),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e0373): { /* mov word ptr [0x3b3a], ax */ tick(s,UINT32_C(0x3e0373),3); wr(s,(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0376): { /* mov word ptr [0x3b3c], dx */ tick(s,UINT32_C(0x3e0376),4); wr(s,(sb(s,3)+((UINT32_C(0x3b3c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e037a): { /* push word ptr [0x3b3c] */ tick(s,UINT32_C(0x3e037a),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3b3c))&65535u)),16),16); }
case UINT32_C(0x3e037e): { /* push word ptr [0x3b3a] */ tick(s,UINT32_C(0x3e037e),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),16),16); }
case UINT32_C(0x3e0382): { /* lea bx, [0x3b4f] */ tick(s,UINT32_C(0x3e0382),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x3b4f))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0386): { /* mov ax, 0 */ tick(s,UINT32_C(0x3e0386),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0389): { /* lcall 0x200, 0x3b7 */ tick(s,UINT32_C(0x3e0389),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x3b7);push(s,s->seg[CS],16);push(s,UINT32_C(0x38e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e038e): { /* mov word ptr [0x3b3a], ax */ tick(s,UINT32_C(0x3e038e),3); wr(s,(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0391): { /* mov word ptr [0x3b3c], dx */ tick(s,UINT32_C(0x3e0391),4); wr(s,(sb(s,3)+((UINT32_C(0x3b3c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0395): { /* cmp word ptr [bp - 0x10], 0 */ tick(s,UINT32_C(0x3e0395),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3e039a): { /* jne 0x3e039f */ tick(s,UINT32_C(0x3e039a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e039f))&65535u));return;} }
case UINT32_C(0x3e039c): { /* jmp 0x3e03ab */ tick(s,UINT32_C(0x3e039c),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e03ab))&65535u));return; }
case UINT32_C(0x3e039f): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e039f),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e03a3): { /* cmp byte ptr [bx], 0 */ tick(s,UINT32_C(0x3e03a3),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e03a6): { /* je 0x3e03ab */ tick(s,UINT32_C(0x3e03a6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e03ab))&65535u));return;} }
case UINT32_C(0x3e03a8): { /* jmp 0x3e03b5 */ tick(s,UINT32_C(0x3e03a8),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e03b5))&65535u));return; }
case UINT32_C(0x3e03ab): { /* mov ax, word ptr [0xc688] */ tick(s,UINT32_C(0x3e03ab),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc688))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e03ae): { /* mov dx, word ptr [0xc68a] */ tick(s,UINT32_C(0x3e03ae),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc68a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e03b2): { /* jmp 0x3e071a */ tick(s,UINT32_C(0x3e03b2),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e071a))&65535u));return; }
case UINT32_C(0x3e03b5): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e03b5),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e03b9): { /* cmp byte ptr [bx], 0x5f */ tick(s,UINT32_C(0x3e03b9),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e03bc): { /* je 0x3e03c1 */ tick(s,UINT32_C(0x3e03bc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e03c1))&65535u));return;} }
case UINT32_C(0x3e03be): { /* jmp 0x3e03ce */ tick(s,UINT32_C(0x3e03be),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e03ce))&65535u));return; }
case UINT32_C(0x3e03c1): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e03c1),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e03c5): { /* cmp byte ptr [bx + 1], 0x5f */ tick(s,UINT32_C(0x3e03c5),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e03c9): { /* jne 0x3e03ce */ tick(s,UINT32_C(0x3e03c9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e03ce))&65535u));return;} }
case UINT32_C(0x3e03cb): { /* jmp 0x3e046a */ tick(s,UINT32_C(0x3e03cb),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e046a))&65535u));return; }
case UINT32_C(0x3e03ce): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e03ce),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e03d2): { /* cmp byte ptr [bx + si], 0 */ tick(s,UINT32_C(0x3e03d2),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e03d5): { /* jne 0x3e03da */ tick(s,UINT32_C(0x3e03d5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e03da))&65535u));return;} }
case UINT32_C(0x3e03d7): { /* jmp 0x3e03f7 */ tick(s,UINT32_C(0x3e03d7),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e03f7))&65535u));return; }
case UINT32_C(0x3e03da): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e03da),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e03de): { /* cmp byte ptr [bx + si], 0x5f */ tick(s,UINT32_C(0x3e03de),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e03e1): { /* je 0x3e03e6 */ tick(s,UINT32_C(0x3e03e1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e03e6))&65535u));return;} }
case UINT32_C(0x3e03e3): { /* jmp 0x3e03f3 */ tick(s,UINT32_C(0x3e03e3),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e03f3))&65535u));return; }
case UINT32_C(0x3e03e6): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e03e6),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e03ea): { /* cmp byte ptr [bx + si + 1], 0x5f */ tick(s,UINT32_C(0x3e03ea),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e03ee): { /* jne 0x3e03f3 */ tick(s,UINT32_C(0x3e03ee),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e03f3))&65535u));return;} }
case UINT32_C(0x3e03f0): { /* jmp 0x3e03f7 */ tick(s,UINT32_C(0x3e03f0),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e03f7))&65535u));return; }
case UINT32_C(0x3e03f3): { /* inc si */ tick(s,UINT32_C(0x3e03f3),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e03f4): { /* jmp 0x3e03ce */ tick(s,UINT32_C(0x3e03f4),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e03ce))&65535u));return; }
case UINT32_C(0x3e03f7): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e03f7),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e03fb): { /* cmp byte ptr [bx + si], 0 */ tick(s,UINT32_C(0x3e03fb),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e03fe): { /* jne 0x3e0403 */ tick(s,UINT32_C(0x3e03fe),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e0403))&65535u));return;} }
case UINT32_C(0x3e0400): { /* jmp 0x3e0414 */ tick(s,UINT32_C(0x3e0400),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0414))&65535u));return; }
case UINT32_C(0x3e0403): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e0403),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0407): { /* cmp byte ptr [bx + si + 2], 0x5f */ tick(s,UINT32_C(0x3e0407),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e040b): { /* je 0x3e0410 */ tick(s,UINT32_C(0x3e040b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e0410))&65535u));return;} }
case UINT32_C(0x3e040d): { /* jmp 0x3e0414 */ tick(s,UINT32_C(0x3e040d),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0414))&65535u));return; }
case UINT32_C(0x3e0410): { /* inc si */ tick(s,UINT32_C(0x3e0410),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0411): { /* jmp 0x3e0403 */ tick(s,UINT32_C(0x3e0411),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0403))&65535u));return; }
case UINT32_C(0x3e0414): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e0414),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0418): { /* cmp byte ptr [bx + si], 0x5f */ tick(s,UINT32_C(0x3e0418),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e041b): { /* je 0x3e0420 */ tick(s,UINT32_C(0x3e041b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e0420))&65535u));return;} }
case UINT32_C(0x3e041d): { /* jmp 0x3e045d */ tick(s,UINT32_C(0x3e041d),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e045d))&65535u));return; }
case UINT32_C(0x3e0420): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e0420),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0424): { /* cmp byte ptr [bx + si + 1], 0x5f */ tick(s,UINT32_C(0x3e0424),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e0428): { /* je 0x3e042d */ tick(s,UINT32_C(0x3e0428),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e042d))&65535u));return;} }
case UINT32_C(0x3e042a): { /* jmp 0x3e045d */ tick(s,UINT32_C(0x3e042a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e045d))&65535u));return; }
case UINT32_C(0x3e042d): { /* push word ptr [0x3b3c] */ tick(s,UINT32_C(0x3e042d),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3b3c))&65535u)),16),16); }
case UINT32_C(0x3e0431): { /* push word ptr [0x3b3a] */ tick(s,UINT32_C(0x3e0431),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),16),16); }
case UINT32_C(0x3e0435): { /* push ds */ tick(s,UINT32_C(0x3e0435),1); push(s,s->seg[3],16); }
case UINT32_C(0x3e0436): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e0436),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3e043a): { /* mov dx, si */ tick(s,UINT32_C(0x3e043a),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e043c): { /* mov ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3e043c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0440): { /* lcall 0x200, 0x259 */ tick(s,UINT32_C(0x3e0440),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x259);push(s,s->seg[CS],16);push(s,UINT32_C(0x445),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e0445): { /* mov word ptr [0x3b3a], ax */ tick(s,UINT32_C(0x3e0445),3); wr(s,(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0448): { /* mov word ptr [0x3b3c], dx */ tick(s,UINT32_C(0x3e0448),4); wr(s,(sb(s,3)+((UINT32_C(0x3b3c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e044c): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e044c),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0450): { /* add bx, si */ tick(s,UINT32_C(0x3e0450),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0452): { /* nop  */ tick(s,UINT32_C(0x3e0452),1);  }
case UINT32_C(0x3e0453): { /* push cs */ tick(s,UINT32_C(0x3e0453),1); push(s,s->seg[1],16); }
case UINT32_C(0x3e0454): { /* call 0x3e002c */ tick(s,UINT32_C(0x3e0454),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3e002c))&65535u));push(s,UINT32_C(0x457),16);s->ip=target;return; }
case UINT32_C(0x3e0457): { /* jmp 0x3e071a */ tick(s,UINT32_C(0x3e0457),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e071a))&65535u));return; }
case UINT32_C(0x3e045a): { /* jmp 0x3e0467 */ tick(s,UINT32_C(0x3e045a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0467))&65535u));return; }
case UINT32_C(0x3e045d): { /* mov ax, word ptr [0xc688] */ tick(s,UINT32_C(0x3e045d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc688))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0460): { /* mov dx, word ptr [0xc68a] */ tick(s,UINT32_C(0x3e0460),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc68a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0464): { /* jmp 0x3e071a */ tick(s,UINT32_C(0x3e0464),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e071a))&65535u));return; }
case UINT32_C(0x3e0467): { /* jmp 0x3e071a */ tick(s,UINT32_C(0x3e0467),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e071a))&65535u));return; }
case UINT32_C(0x3e046a): { /* add word ptr [bp - 0x10], 2 */ tick(s,UINT32_C(0x3e046a),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3e046f): { /* sub word ptr [bp - 0xe], 2 */ tick(s,UINT32_C(0x3e046f),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3e0474): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e0474),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0478): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x3e0478),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e047a): { /* cwde  */ tick(s,UINT32_C(0x3e047a),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e047b): { /* mov bx, ax */ tick(s,UINT32_C(0x3e047b),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e047d): { /* test byte ptr [bx + 0x4147], 4 */ tick(s,UINT32_C(0x3e047d),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3e0482): { /* jne 0x3e0487 */ tick(s,UINT32_C(0x3e0482),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e0487))&65535u));return;} }
case UINT32_C(0x3e0484): { /* jmp 0x3e04aa */ tick(s,UINT32_C(0x3e0484),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e04aa))&65535u));return; }
case UINT32_C(0x3e0487): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e0487),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e048b): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x3e048b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e048d): { /* cwde  */ tick(s,UINT32_C(0x3e048d),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e048e): { /* mov bx, ax */ tick(s,UINT32_C(0x3e048e),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0490): { /* test byte ptr [bx + 0x4147], 4 */ tick(s,UINT32_C(0x3e0490),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3e0495): { /* jne 0x3e049a */ tick(s,UINT32_C(0x3e0495),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e049a))&65535u));return;} }
case UINT32_C(0x3e0497): { /* jmp 0x3e04a1 */ tick(s,UINT32_C(0x3e0497),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e04a1))&65535u));return; }
case UINT32_C(0x3e049a): { /* inc word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e049a),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3e049e): { /* jmp 0x3e0487 */ tick(s,UINT32_C(0x3e049e),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0487))&65535u));return; }
case UINT32_C(0x3e04a1): { /* mov ax, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e04a1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e04a5): { /* mov dx, ds */ tick(s,UINT32_C(0x3e04a5),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e04a7): { /* jmp 0x3e071a */ tick(s,UINT32_C(0x3e04a7),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e071a))&65535u));return; }
case UINT32_C(0x3e04aa): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e04aa),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e04ae): { /* cmp byte ptr [bx], 0x51 */ tick(s,UINT32_C(0x3e04ae),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x51),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e04b1): { /* je 0x3e04b6 */ tick(s,UINT32_C(0x3e04b1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e04b6))&65535u));return;} }
case UINT32_C(0x3e04b3): { /* jmp 0x3e0577 */ tick(s,UINT32_C(0x3e04b3),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0577))&65535u));return; }
case UINT32_C(0x3e04b6): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e04b6),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e04ba): { /* mov al, byte ptr [bx + 1] */ tick(s,UINT32_C(0x3e04ba),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e04bd): { /* cwde  */ tick(s,UINT32_C(0x3e04bd),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e04be): { /* mov di, ax */ tick(s,UINT32_C(0x3e04be),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e04c0): { /* sub di, 0x30 */ tick(s,UINT32_C(0x3e04c0),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x30),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e04c3): { /* add word ptr [bp - 0x10], 3 */ tick(s,UINT32_C(0x3e04c3),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3e04c8): { /* mov ax, di */ tick(s,UINT32_C(0x3e04c8),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e04ca): { /* dec di */ tick(s,UINT32_C(0x3e04ca),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e04cb): { /* cmp ax, 0 */ tick(s,UINT32_C(0x3e04cb),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3e04ce): { /* jne 0x3e04d3 */ tick(s,UINT32_C(0x3e04ce),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e04d3))&65535u));return;} }
case UINT32_C(0x3e04d0): { /* jmp 0x3e0562 */ tick(s,UINT32_C(0x3e04d0),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0562))&65535u));return; }
case UINT32_C(0x3e04d3): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x3e04d3),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3e04d8): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e04d8),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e04dc): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x3e04dc),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e04de): { /* cwde  */ tick(s,UINT32_C(0x3e04de),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e04df): { /* mov bx, ax */ tick(s,UINT32_C(0x3e04df),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e04e1): { /* test byte ptr [bx + 0x4147], 4 */ tick(s,UINT32_C(0x3e04e1),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3e04e6): { /* jne 0x3e04eb */ tick(s,UINT32_C(0x3e04e6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e04eb))&65535u));return;} }
case UINT32_C(0x3e04e8): { /* jmp 0x3e050d */ tick(s,UINT32_C(0x3e04e8),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e050d))&65535u));return; }
case UINT32_C(0x3e04eb): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e04eb),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e04ef): { /* inc word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e04ef),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3e04f3): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x3e04f3),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e04f5): { /* cwde  */ tick(s,UINT32_C(0x3e04f5),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e04f6): { /* mov cx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3e04f6),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e04f9): { /* mov dx, cx */ tick(s,UINT32_C(0x3e04f9),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e04fb): { /* shl cx, 2 */ tick(s,UINT32_C(0x3e04fb),3); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e04fe): { /* add cx, dx */ tick(s,UINT32_C(0x3e04fe),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0500): { /* shl cx, 1 */ tick(s,UINT32_C(0x3e0500),2); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0502): { /* add ax, cx */ tick(s,UINT32_C(0x3e0502),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0504): { /* sub ax, 0x30 */ tick(s,UINT32_C(0x3e0504),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x30),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0507): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x3e0507),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e050a): { /* jmp 0x3e04d8 */ tick(s,UINT32_C(0x3e050a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e04d8))&65535u));return; }
case UINT32_C(0x3e050d): { /* push word ptr [0x3b3c] */ tick(s,UINT32_C(0x3e050d),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3b3c))&65535u)),16),16); }
case UINT32_C(0x3e0511): { /* push word ptr [0x3b3a] */ tick(s,UINT32_C(0x3e0511),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),16),16); }
case UINT32_C(0x3e0515): { /* push ds */ tick(s,UINT32_C(0x3e0515),1); push(s,s->seg[3],16); }
case UINT32_C(0x3e0516): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e0516),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3e051a): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e051a),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3e051e): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x3e051e),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x523),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e0523): { /* add sp, 2 */ tick(s,UINT32_C(0x3e0523),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0526): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3e0526),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0529): { /* lcall 0x200, 0x259 */ tick(s,UINT32_C(0x3e0529),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x259);push(s,s->seg[CS],16);push(s,UINT32_C(0x52e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e052e): { /* mov word ptr [0x3b3a], ax */ tick(s,UINT32_C(0x3e052e),3); wr(s,(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0531): { /* mov word ptr [0x3b3c], dx */ tick(s,UINT32_C(0x3e0531),4); wr(s,(sb(s,3)+((UINT32_C(0x3b3c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0535): { /* cmp di, 0 */ tick(s,UINT32_C(0x3e0535),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3e0538): { /* jne 0x3e053d */ tick(s,UINT32_C(0x3e0538),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e053d))&65535u));return;} }
case UINT32_C(0x3e053a): { /* jmp 0x3e0558 */ tick(s,UINT32_C(0x3e053a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0558))&65535u));return; }
case UINT32_C(0x3e053d): { /* push word ptr [0x3b3c] */ tick(s,UINT32_C(0x3e053d),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3b3c))&65535u)),16),16); }
case UINT32_C(0x3e0541): { /* push word ptr [0x3b3a] */ tick(s,UINT32_C(0x3e0541),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),16),16); }
case UINT32_C(0x3e0545): { /* push ds */ tick(s,UINT32_C(0x3e0545),1); push(s,s->seg[3],16); }
case UINT32_C(0x3e0546): { /* push 0x3b50 */ tick(s,UINT32_C(0x3e0546),3); push(s,UINT32_C(0x3b50),16); }
case UINT32_C(0x3e0549): { /* mov ax, 2 */ tick(s,UINT32_C(0x3e0549),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e054c): { /* lcall 0x200, 0x231 */ tick(s,UINT32_C(0x3e054c),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x231);push(s,s->seg[CS],16);push(s,UINT32_C(0x551),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e0551): { /* mov word ptr [0x3b3a], ax */ tick(s,UINT32_C(0x3e0551),3); wr(s,(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0554): { /* mov word ptr [0x3b3c], dx */ tick(s,UINT32_C(0x3e0554),4); wr(s,(sb(s,3)+((UINT32_C(0x3b3c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0558): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x3e0558),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e055b): { /* add word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x3e055b),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3e055f): { /* jmp 0x3e04c8 */ tick(s,UINT32_C(0x3e055f),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e04c8))&65535u));return; }
case UINT32_C(0x3e0562): { /* les bx, ptr [0x3b3a] */ tick(s,UINT32_C(0x3e0562),4); uint32_t a=(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3e0566): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x3e0566),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0569): { /* add ax, word ptr [0x3b3a] */ tick(s,UINT32_C(0x3e0569),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e056d): { /* mov dx, word ptr [0x3b3c] */ tick(s,UINT32_C(0x3e056d),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3b3c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0571): { /* add ax, 6 */ tick(s,UINT32_C(0x3e0571),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0574): { /* jmp 0x3e071a */ tick(s,UINT32_C(0x3e0574),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e071a))&65535u));return; }
case UINT32_C(0x3e0577): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e0577),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e057b): { /* lea ax, [bp - 6] */ tick(s,UINT32_C(0x3e057b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e057e): { /* lcall 0x1f8, 0xe */ tick(s,UINT32_C(0x3e057e),5); uint32_t selector=UINT32_C(0x1f8),offset=UINT32_C(0xe);push(s,s->seg[CS],16);push(s,UINT32_C(0x583),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e0583): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3e0583),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0586): { /* cmp ax, 0 */ tick(s,UINT32_C(0x3e0586),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3e0589): { /* jne 0x3e058e */ tick(s,UINT32_C(0x3e0589),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e058e))&65535u));return;} }
case UINT32_C(0x3e058b): { /* jmp 0x3e05d7 */ tick(s,UINT32_C(0x3e058b),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e05d7))&65535u));return; }
case UINT32_C(0x3e058e): { /* push word ptr [0x3b3c] */ tick(s,UINT32_C(0x3e058e),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3b3c))&65535u)),16),16); }
case UINT32_C(0x3e0592): { /* push word ptr [0x3b3a] */ tick(s,UINT32_C(0x3e0592),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),16),16); }
case UINT32_C(0x3e0596): { /* push ds */ tick(s,UINT32_C(0x3e0596),1); push(s,s->seg[3],16); }
case UINT32_C(0x3e0597): { /* push 0x3b53 */ tick(s,UINT32_C(0x3e0597),3); push(s,UINT32_C(0x3b53),16); }
case UINT32_C(0x3e059a): { /* mov ax, 8 */ tick(s,UINT32_C(0x3e059a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e059d): { /* lcall 0x200, 0x231 */ tick(s,UINT32_C(0x3e059d),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x231);push(s,s->seg[CS],16);push(s,UINT32_C(0x5a2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e05a2): { /* mov word ptr [0x3b3a], ax */ tick(s,UINT32_C(0x3e05a2),3); wr(s,(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e05a5): { /* mov word ptr [0x3b3c], dx */ tick(s,UINT32_C(0x3e05a5),4); wr(s,(sb(s,3)+((UINT32_C(0x3b3c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e05a9): { /* push word ptr [0x3b3c] */ tick(s,UINT32_C(0x3e05a9),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3b3c))&65535u)),16),16); }
case UINT32_C(0x3e05ad): { /* push word ptr [0x3b3a] */ tick(s,UINT32_C(0x3e05ad),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),16),16); }
case UINT32_C(0x3e05b1): { /* push ds */ tick(s,UINT32_C(0x3e05b1),1); push(s,s->seg[3],16); }
case UINT32_C(0x3e05b2): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x3e05b2),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3e05b5): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x3e05b5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e05b8): { /* lcall 0x200, 0x231 */ tick(s,UINT32_C(0x3e05b8),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x231);push(s,s->seg[CS],16);push(s,UINT32_C(0x5bd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e05bd): { /* mov word ptr [0x3b3a], ax */ tick(s,UINT32_C(0x3e05bd),3); wr(s,(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e05c0): { /* mov word ptr [0x3b3c], dx */ tick(s,UINT32_C(0x3e05c0),4); wr(s,(sb(s,3)+((UINT32_C(0x3b3c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e05c4): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3e05c4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e05c7): { /* add word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x3e05c7),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3e05cb): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e05cb),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e05cf): { /* nop  */ tick(s,UINT32_C(0x3e05cf),1);  }
case UINT32_C(0x3e05d0): { /* push cs */ tick(s,UINT32_C(0x3e05d0),1); push(s,s->seg[1],16); }
case UINT32_C(0x3e05d1): { /* call 0x3e002c */ tick(s,UINT32_C(0x3e05d1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3e002c))&65535u));push(s,UINT32_C(0x5d4),16);s->ip=target;return; }
case UINT32_C(0x3e05d4): { /* jmp 0x3e071a */ tick(s,UINT32_C(0x3e05d4),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e071a))&65535u));return; }
case UINT32_C(0x3e05d7): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e05d7),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e05db): { /* cmp byte ptr [bx], 0x6f */ tick(s,UINT32_C(0x3e05db),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x6f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e05de): { /* je 0x3e05e3 */ tick(s,UINT32_C(0x3e05de),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e05e3))&65535u));return;} }
case UINT32_C(0x3e05e0): { /* jmp 0x3e0646 */ tick(s,UINT32_C(0x3e05e0),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0646))&65535u));return; }
case UINT32_C(0x3e05e3): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e05e3),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e05e7): { /* cmp byte ptr [bx + 1], 0x70 */ tick(s,UINT32_C(0x3e05e7),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e05eb): { /* je 0x3e05f0 */ tick(s,UINT32_C(0x3e05eb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e05f0))&65535u));return;} }
case UINT32_C(0x3e05ed): { /* jmp 0x3e0646 */ tick(s,UINT32_C(0x3e05ed),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0646))&65535u));return; }
case UINT32_C(0x3e05f0): { /* push word ptr [0x3b3c] */ tick(s,UINT32_C(0x3e05f0),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3b3c))&65535u)),16),16); }
case UINT32_C(0x3e05f4): { /* push word ptr [0x3b3a] */ tick(s,UINT32_C(0x3e05f4),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),16),16); }
case UINT32_C(0x3e05f8): { /* push ds */ tick(s,UINT32_C(0x3e05f8),1); push(s,s->seg[3],16); }
case UINT32_C(0x3e05f9): { /* push 0x3b5c */ tick(s,UINT32_C(0x3e05f9),3); push(s,UINT32_C(0x3b5c),16); }
case UINT32_C(0x3e05fc): { /* mov ax, 9 */ tick(s,UINT32_C(0x3e05fc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x9)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e05ff): { /* lcall 0x200, 0x231 */ tick(s,UINT32_C(0x3e05ff),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x231);push(s,s->seg[CS],16);push(s,UINT32_C(0x604),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e0604): { /* mov word ptr [0x3b3a], ax */ tick(s,UINT32_C(0x3e0604),3); wr(s,(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0607): { /* mov word ptr [0x3b3c], dx */ tick(s,UINT32_C(0x3e0607),4); wr(s,(sb(s,3)+((UINT32_C(0x3b3c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e060b): { /* add word ptr [bp - 0x10], 2 */ tick(s,UINT32_C(0x3e060b),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3e0610): { /* lea bx, [0x3b3a] */ tick(s,UINT32_C(0x3e0610),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x3b3a))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0614): { /* mov ax, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e0614),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0618): { /* lcall 0x208, 0x184 */ tick(s,UINT32_C(0x3e0618),5); uint32_t selector=UINT32_C(0x208),offset=UINT32_C(0x184);push(s,s->seg[CS],16);push(s,UINT32_C(0x61d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e061d): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x3e061d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0620): { /* cmp word ptr [bp - 8], 0 */ tick(s,UINT32_C(0x3e0620),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3e0624): { /* jl 0x3e0629 */ tick(s,UINT32_C(0x3e0624),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3e0629))&65535u));return;} }
case UINT32_C(0x3e0626): { /* jmp 0x3e0633 */ tick(s,UINT32_C(0x3e0626),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0633))&65535u));return; }
case UINT32_C(0x3e0629): { /* mov ax, word ptr [0xc688] */ tick(s,UINT32_C(0x3e0629),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc688))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e062c): { /* mov dx, word ptr [0xc68a] */ tick(s,UINT32_C(0x3e062c),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc68a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0630): { /* jmp 0x3e071a */ tick(s,UINT32_C(0x3e0630),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e071a))&65535u));return; }
case UINT32_C(0x3e0633): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x3e0633),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0636): { /* add word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x3e0636),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3e063a): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e063a),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e063e): { /* nop  */ tick(s,UINT32_C(0x3e063e),1);  }
case UINT32_C(0x3e063f): { /* push cs */ tick(s,UINT32_C(0x3e063f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3e0640): { /* call 0x3e002c */ tick(s,UINT32_C(0x3e0640),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3e002c))&65535u));push(s,UINT32_C(0x643),16);s->ip=target;return; }
case UINT32_C(0x3e0643): { /* jmp 0x3e071a */ tick(s,UINT32_C(0x3e0643),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e071a))&65535u));return; }
case UINT32_C(0x3e0646): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e0646),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e064a): { /* cmp byte ptr [bx], 0x63 */ tick(s,UINT32_C(0x3e064a),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e064d): { /* jne 0x3e0652 */ tick(s,UINT32_C(0x3e064d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e0652))&65535u));return;} }
case UINT32_C(0x3e064f): { /* jmp 0x3e065e */ tick(s,UINT32_C(0x3e064f),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e065e))&65535u));return; }
case UINT32_C(0x3e0652): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e0652),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0656): { /* cmp byte ptr [bx], 0x64 */ tick(s,UINT32_C(0x3e0656),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e0659): { /* je 0x3e065e */ tick(s,UINT32_C(0x3e0659),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e065e))&65535u));return;} }
case UINT32_C(0x3e065b): { /* jmp 0x3e0710 */ tick(s,UINT32_C(0x3e065b),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0710))&65535u));return; }
case UINT32_C(0x3e065e): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e065e),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0662): { /* cmp byte ptr [bx + 1], 0x74 */ tick(s,UINT32_C(0x3e0662),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x74),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e0666): { /* je 0x3e066b */ tick(s,UINT32_C(0x3e0666),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e066b))&65535u));return;} }
case UINT32_C(0x3e0668): { /* jmp 0x3e0710 */ tick(s,UINT32_C(0x3e0668),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0710))&65535u));return; }
case UINT32_C(0x3e066b): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e066b),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e066f): { /* cmp byte ptr [bx + 2], 0x5f */ tick(s,UINT32_C(0x3e066f),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e0673): { /* je 0x3e0678 */ tick(s,UINT32_C(0x3e0673),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e0678))&65535u));return;} }
case UINT32_C(0x3e0675): { /* jmp 0x3e0710 */ tick(s,UINT32_C(0x3e0675),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0710))&65535u));return; }
case UINT32_C(0x3e0678): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e0678),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e067c): { /* cmp byte ptr [bx + 3], 0x5f */ tick(s,UINT32_C(0x3e067c),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e0680): { /* je 0x3e0685 */ tick(s,UINT32_C(0x3e0680),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e0685))&65535u));return;} }
case UINT32_C(0x3e0682): { /* jmp 0x3e0710 */ tick(s,UINT32_C(0x3e0682),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0710))&65535u));return; }
case UINT32_C(0x3e0685): { /* mov ax, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e0685),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0689): { /* add ax, 2 */ tick(s,UINT32_C(0x3e0689),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e068c): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x3e068c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e068f): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e068f),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0693): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x3e0693),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e0695): { /* mov byte ptr [bp - 0xa], al */ tick(s,UINT32_C(0x3e0695),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3e0698): { /* add word ptr [bp - 0x10], 4 */ tick(s,UINT32_C(0x3e0698),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x4),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3e069d): { /* sub word ptr [bp - 0xe], 4 */ tick(s,UINT32_C(0x3e069d),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3e06a2): { /* lea bx, [bp - 0x10] */ tick(s,UINT32_C(0x3e06a2),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e06a6): { /* nop  */ tick(s,UINT32_C(0x3e06a6),1);  }
case UINT32_C(0x3e06a7): { /* push cs */ tick(s,UINT32_C(0x3e06a7),1); push(s,s->seg[1],16); }
case UINT32_C(0x3e06a8): { /* call 0x3e000c */ tick(s,UINT32_C(0x3e06a8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3e000c))&65535u));push(s,UINT32_C(0x6ab),16);s->ip=target;return; }
case UINT32_C(0x3e06ab): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x3e06ab),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e06ae): { /* cmp word ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x3e06ae),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3e06b2): { /* je 0x3e06b7 */ tick(s,UINT32_C(0x3e06b2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e06b7))&65535u));return;} }
case UINT32_C(0x3e06b4): { /* jmp 0x3e06c1 */ tick(s,UINT32_C(0x3e06b4),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e06c1))&65535u));return; }
case UINT32_C(0x3e06b7): { /* mov ax, word ptr [0xc688] */ tick(s,UINT32_C(0x3e06b7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc688))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e06ba): { /* mov dx, word ptr [0xc68a] */ tick(s,UINT32_C(0x3e06ba),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc68a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e06be): { /* jmp 0x3e071a */ tick(s,UINT32_C(0x3e06be),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e071a))&65535u));return; }
case UINT32_C(0x3e06c1): { /* push word ptr [0x3b3c] */ tick(s,UINT32_C(0x3e06c1),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3b3c))&65535u)),16),16); }
case UINT32_C(0x3e06c5): { /* push word ptr [0x3b3a] */ tick(s,UINT32_C(0x3e06c5),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),16),16); }
case UINT32_C(0x3e06c9): { /* push ds */ tick(s,UINT32_C(0x3e06c9),1); push(s,s->seg[3],16); }
case UINT32_C(0x3e06ca): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3e06ca),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3e06ce): { /* mov ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3e06ce),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e06d2): { /* mov dx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3e06d2),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e06d5): { /* lcall 0x200, 0x259 */ tick(s,UINT32_C(0x3e06d5),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x259);push(s,s->seg[CS],16);push(s,UINT32_C(0x6da),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e06da): { /* mov word ptr [0x3b3a], ax */ tick(s,UINT32_C(0x3e06da),3); wr(s,(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e06dd): { /* mov word ptr [0x3b3c], dx */ tick(s,UINT32_C(0x3e06dd),4); wr(s,(sb(s,3)+((UINT32_C(0x3b3c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e06e1): { /* cmp byte ptr [bp - 0xa], 0x64 */ tick(s,UINT32_C(0x3e06e1),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e06e5): { /* je 0x3e06ea */ tick(s,UINT32_C(0x3e06e5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e06ea))&65535u));return;} }
case UINT32_C(0x3e06e7): { /* jmp 0x3e0705 */ tick(s,UINT32_C(0x3e06e7),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0705))&65535u));return; }
case UINT32_C(0x3e06ea): { /* push ds */ tick(s,UINT32_C(0x3e06ea),1); push(s,s->seg[3],16); }
case UINT32_C(0x3e06eb): { /* push 0x3b66 */ tick(s,UINT32_C(0x3e06eb),3); push(s,UINT32_C(0x3b66),16); }
case UINT32_C(0x3e06ee): { /* push word ptr [0x3b3c] */ tick(s,UINT32_C(0x3e06ee),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3b3c))&65535u)),16),16); }
case UINT32_C(0x3e06f2): { /* push word ptr [0x3b3a] */ tick(s,UINT32_C(0x3e06f2),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),16),16); }
case UINT32_C(0x3e06f6): { /* mov ax, 1 */ tick(s,UINT32_C(0x3e06f6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e06f9): { /* lcall 0x200, 0x152 */ tick(s,UINT32_C(0x3e06f9),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x152);push(s,s->seg[CS],16);push(s,UINT32_C(0x6fe),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e06fe): { /* mov word ptr [0x3b3a], ax */ tick(s,UINT32_C(0x3e06fe),3); wr(s,(sb(s,3)+((UINT32_C(0x3b3a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0701): { /* mov word ptr [0x3b3c], dx */ tick(s,UINT32_C(0x3e0701),4); wr(s,(sb(s,3)+((UINT32_C(0x3b3c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0705): { /* mov bx, word ptr [bp - 8] */ tick(s,UINT32_C(0x3e0705),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0708): { /* nop  */ tick(s,UINT32_C(0x3e0708),1);  }
case UINT32_C(0x3e0709): { /* push cs */ tick(s,UINT32_C(0x3e0709),1); push(s,s->seg[1],16); }
case UINT32_C(0x3e070a): { /* call 0x3e002c */ tick(s,UINT32_C(0x3e070a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3e002c))&65535u));push(s,UINT32_C(0x70d),16);s->ip=target;return; }
case UINT32_C(0x3e070d): { /* jmp 0x3e071a */ tick(s,UINT32_C(0x3e070d),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e071a))&65535u));return; }
case UINT32_C(0x3e0710): { /* mov ax, word ptr [0xc688] */ tick(s,UINT32_C(0x3e0710),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc688))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0713): { /* mov dx, word ptr [0xc68a] */ tick(s,UINT32_C(0x3e0713),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc68a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0717): { /* jmp 0x3e071a */ tick(s,UINT32_C(0x3e0717),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e071a))&65535u));return; }
case UINT32_C(0x3e071a): { /* pop si */ tick(s,UINT32_C(0x3e071a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e071b): { /* pop di */ tick(s,UINT32_C(0x3e071b),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e071c): { /* leave  */ tick(s,UINT32_C(0x3e071c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e071d): { /* retf  */ tick(s,UINT32_C(0x3e071d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3e071e): { /* enter 4, 0 */ tick(s,UINT32_C(0x3e071e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x3e0722): { /* push bx */ tick(s,UINT32_C(0x3e0722),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0723): { /* push di */ tick(s,UINT32_C(0x3e0723),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0724): { /* push si */ tick(s,UINT32_C(0x3e0724),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0725): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x3e0725),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3e0729): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x3e0729),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x72e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e072e): { /* add sp, 2 */ tick(s,UINT32_C(0x3e072e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0731): { /* mov bx, word ptr [bp - 6] */ tick(s,UINT32_C(0x3e0731),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0735): { /* nop  */ tick(s,UINT32_C(0x3e0735),1);  }
case UINT32_C(0x3e0736): { /* push cs */ tick(s,UINT32_C(0x3e0736),1); push(s,s->seg[1],16); }
case UINT32_C(0x3e0737): { /* call 0x3e0334 */ tick(s,UINT32_C(0x3e0737),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3e0334))&65535u));push(s,UINT32_C(0x73a),16);s->ip=target;return; }
case UINT32_C(0x3e073a): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3e073a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e073d): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3e073d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0740): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3e0740),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0743): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3e0743),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0746): { /* jmp 0x3e0749 */ tick(s,UINT32_C(0x3e0746),3); s->ip=(sb(s,CS)+((UINT32_C(0x3e0749))&65535u));return; }
case UINT32_C(0x3e0749): { /* pop si */ tick(s,UINT32_C(0x3e0749),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e074a): { /* pop di */ tick(s,UINT32_C(0x3e074a),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e074b): { /* leave  */ tick(s,UINT32_C(0x3e074b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e074c): { /* retf  */ tick(s,UINT32_C(0x3e074c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3e074d): { /* add al, cl */ tick(s,UINT32_C(0x3e074d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e074f): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x3e074f),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x3e0751);return;
default: fail(s,"untranslated instruction address"); }}
