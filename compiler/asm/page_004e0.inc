static void page_4e0(CPU *s) { switch(s->ip) {
case UINT32_C(0x4e0000): { /* pop si */ tick(s,UINT32_C(0x4e0000),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e0001): { /* pop di */ tick(s,UINT32_C(0x4e0001),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e0002): { /* leave  */ tick(s,UINT32_C(0x4e0002),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e0003): { /* retf  */ tick(s,UINT32_C(0x4e0003),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4e0004): { /* enter 0, 0 */ tick(s,UINT32_C(0x4e0004),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-0); }
case UINT32_C(0x4e0008): { /* push di */ tick(s,UINT32_C(0x4e0008),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4e0009): { /* push si */ tick(s,UINT32_C(0x4e0009),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4e000a): { /* mov di, 0 */ tick(s,UINT32_C(0x4e000a),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e000d): { /* jmp 0x4e0011 */ tick(s,UINT32_C(0x4e000d),3); s->ip=(sb(s,CS)+((UINT32_C(0x4e0011))&65535u));return; }
case UINT32_C(0x4e0010): { /* inc di */ tick(s,UINT32_C(0x4e0010),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e0011): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4e0011),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4e0014): { /* cmp byte ptr es:[bx + di], 0 */ tick(s,UINT32_C(0x4e0014),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e0018): { /* jne 0x4e001d */ tick(s,UINT32_C(0x4e0018),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4e001d))&65535u));return;} }
case UINT32_C(0x4e001a): { /* jmp 0x4e002c */ tick(s,UINT32_C(0x4e001a),3); s->ip=(sb(s,CS)+((UINT32_C(0x4e002c))&65535u));return; }
case UINT32_C(0x4e001d): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4e001d),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4e0020): { /* cmp byte ptr es:[bx + di], 0x5f */ tick(s,UINT32_C(0x4e0020),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e0024): { /* jne 0x4e0029 */ tick(s,UINT32_C(0x4e0024),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4e0029))&65535u));return;} }
case UINT32_C(0x4e0026): { /* jmp 0x4e002c */ tick(s,UINT32_C(0x4e0026),3); s->ip=(sb(s,CS)+((UINT32_C(0x4e002c))&65535u));return; }
case UINT32_C(0x4e0029): { /* jmp 0x4e0010 */ tick(s,UINT32_C(0x4e0029),3); s->ip=(sb(s,CS)+((UINT32_C(0x4e0010))&65535u));return; }
case UINT32_C(0x4e002c): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x4e002c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4e002f): { /* mov word ptr es:[bx], di */ tick(s,UINT32_C(0x4e002f),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4e0032): { /* mov si, 0 */ tick(s,UINT32_C(0x4e0032),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e0035): { /* jmp 0x4e0039 */ tick(s,UINT32_C(0x4e0035),3); s->ip=(sb(s,CS)+((UINT32_C(0x4e0039))&65535u));return; }
case UINT32_C(0x4e0038): { /* inc si */ tick(s,UINT32_C(0x4e0038),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e0039): { /* mov bx, si */ tick(s,UINT32_C(0x4e0039),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e003b): { /* shl bx, 3 */ tick(s,UINT32_C(0x4e003b),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x3),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e003e): { /* mov ax, word ptr [bx + 0x5f3e] */ tick(s,UINT32_C(0x4e003e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x5f3e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e0042): { /* or ax, word ptr [bx + 0x5f3c] */ tick(s,UINT32_C(0x4e0042),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x5f3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e0046): { /* jne 0x4e004b */ tick(s,UINT32_C(0x4e0046),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4e004b))&65535u));return;} }
case UINT32_C(0x4e0048): { /* jmp 0x4e0082 */ tick(s,UINT32_C(0x4e0048),3); s->ip=(sb(s,CS)+((UINT32_C(0x4e0082))&65535u));return; }
case UINT32_C(0x4e004b): { /* push di */ tick(s,UINT32_C(0x4e004b),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4e004c): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4e004c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4e004f): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4e004f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4e0052): { /* mov bx, si */ tick(s,UINT32_C(0x4e0052),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e0054): { /* shl bx, 3 */ tick(s,UINT32_C(0x4e0054),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x3),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e0057): { /* push word ptr [bx + 0x5f3e] */ tick(s,UINT32_C(0x4e0057),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x5f3e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4e005b): { /* push word ptr [bx + 0x5f3c] */ tick(s,UINT32_C(0x4e005b),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x5f3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4e005f): { /* lcall 0x290, 0x1cfa */ tick(s,UINT32_C(0x4e005f),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1cfa);push(s,s->seg[CS],16);push(s,UINT32_C(0x64),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4e0064): { /* add sp, 0xa */ tick(s,UINT32_C(0x4e0064),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e0067): { /* cmp ax, 0 */ tick(s,UINT32_C(0x4e0067),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4e006a): { /* je 0x4e006f */ tick(s,UINT32_C(0x4e006a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4e006f))&65535u));return;} }
case UINT32_C(0x4e006c): { /* jmp 0x4e007f */ tick(s,UINT32_C(0x4e006c),3); s->ip=(sb(s,CS)+((UINT32_C(0x4e007f))&65535u));return; }
case UINT32_C(0x4e006f): { /* mov bx, si */ tick(s,UINT32_C(0x4e006f),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e0071): { /* shl bx, 3 */ tick(s,UINT32_C(0x4e0071),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x3),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e0074): { /* mov ax, word ptr [bx + 0x5f40] */ tick(s,UINT32_C(0x4e0074),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x5f40) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e0078): { /* mov dx, word ptr [bx + 0x5f42] */ tick(s,UINT32_C(0x4e0078),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x5f42) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e007c): { /* jmp 0x4e008b */ tick(s,UINT32_C(0x4e007c),3); s->ip=(sb(s,CS)+((UINT32_C(0x4e008b))&65535u));return; }
case UINT32_C(0x4e007f): { /* jmp 0x4e0038 */ tick(s,UINT32_C(0x4e007f),3); s->ip=(sb(s,CS)+((UINT32_C(0x4e0038))&65535u));return; }
case UINT32_C(0x4e0082): { /* mov ax, 0 */ tick(s,UINT32_C(0x4e0082),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e0085): { /* mov dx, 0 */ tick(s,UINT32_C(0x4e0085),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e0088): { /* jmp 0x4e008b */ tick(s,UINT32_C(0x4e0088),3); s->ip=(sb(s,CS)+((UINT32_C(0x4e008b))&65535u));return; }
case UINT32_C(0x4e008b): { /* pop si */ tick(s,UINT32_C(0x4e008b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e008c): { /* pop di */ tick(s,UINT32_C(0x4e008c),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e008d): { /* leave  */ tick(s,UINT32_C(0x4e008d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e008e): { /* retf  */ tick(s,UINT32_C(0x4e008e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4e008f): { /* add al, cl */ tick(s,UINT32_C(0x4e008f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x4e0091);return;
case UINT32_C(0x4e0090): { /* enter 6, 0 */ tick(s,UINT32_C(0x4e0090),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-6); }
s->ip=UINT32_C(0x4e0094);return;
case UINT32_C(0x4e0091): { /* push es */ tick(s,UINT32_C(0x4e0091),1); push(s,s->seg[0],16); }
case UINT32_C(0x4e0092): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x4e0092),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x4e0094): { /* push di */ tick(s,UINT32_C(0x4e0094),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4e0095): { /* push si */ tick(s,UINT32_C(0x4e0095),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4e0096): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4e0096),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4e0099): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x4e0099),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e009d): { /* shl ax, 1 */ tick(s,UINT32_C(0x4e009d),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e009f): { /* mov word ptr [bx + si], ax */ tick(s,UINT32_C(0x4e009f),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x4e00a1);return;
default: fail(s,"untranslated instruction address"); }}
