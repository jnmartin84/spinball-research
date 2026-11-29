static void page_3f0(CPU *s) { switch(s->ip) {
case UINT32_C(0x3f0000): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3f0000),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f0003): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3f0003),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f0006): { /* jmp 0x3f0009 */ tick(s,UINT32_C(0x3f0006),3); s->ip=(sb(s,CS)+((UINT32_C(0x3f0009))&65535u));return; }
case UINT32_C(0x3f0009): { /* pop si */ tick(s,UINT32_C(0x3f0009),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f000a): { /* pop di */ tick(s,UINT32_C(0x3f000a),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f000b): { /* leave  */ tick(s,UINT32_C(0x3f000b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f000c): { /* retf  */ tick(s,UINT32_C(0x3f000c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3f000d): { /* add al, cl */ tick(s,UINT32_C(0x3f000d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3f000f);return;
case UINT32_C(0x3f000e): { /* enter 0, 0 */ tick(s,UINT32_C(0x3f000e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-0); }
s->ip=UINT32_C(0x3f0012);return;
case UINT32_C(0x3f000f): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x3f000f),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x3f0011): { /* add byte ptr [bx + si + 0x53], dl */ tick(s,UINT32_C(0x3f0011),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x53) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x53) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x3f0014);return;
case UINT32_C(0x3f0012): { /* push ax */ tick(s,UINT32_C(0x3f0012),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3f0013): { /* push bx */ tick(s,UINT32_C(0x3f0013),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3f0014): { /* push di */ tick(s,UINT32_C(0x3f0014),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3f0015): { /* push si */ tick(s,UINT32_C(0x3f0015),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3f0016): { /* mov di, 0 */ tick(s,UINT32_C(0x3f0016),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f0019): { /* jmp 0x3f001d */ tick(s,UINT32_C(0x3f0019),3); s->ip=(sb(s,CS)+((UINT32_C(0x3f001d))&65535u));return; }
case UINT32_C(0x3f001c): { /* inc di */ tick(s,UINT32_C(0x3f001c),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f001d): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3f001d),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f0021): { /* cmp byte ptr [bx + di], 0 */ tick(s,UINT32_C(0x3f0021),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f0024): { /* jne 0x3f0029 */ tick(s,UINT32_C(0x3f0024),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3f0029))&65535u));return;} }
case UINT32_C(0x3f0026): { /* jmp 0x3f0038 */ tick(s,UINT32_C(0x3f0026),3); s->ip=(sb(s,CS)+((UINT32_C(0x3f0038))&65535u));return; }
case UINT32_C(0x3f0029): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3f0029),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f002d): { /* cmp byte ptr [bx + di], 0x5f */ tick(s,UINT32_C(0x3f002d),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f0030): { /* jne 0x3f0035 */ tick(s,UINT32_C(0x3f0030),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3f0035))&65535u));return;} }
case UINT32_C(0x3f0032): { /* jmp 0x3f0038 */ tick(s,UINT32_C(0x3f0032),3); s->ip=(sb(s,CS)+((UINT32_C(0x3f0038))&65535u));return; }
case UINT32_C(0x3f0035): { /* jmp 0x3f001c */ tick(s,UINT32_C(0x3f0035),3); s->ip=(sb(s,CS)+((UINT32_C(0x3f001c))&65535u));return; }
case UINT32_C(0x3f0038): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3f0038),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f003c): { /* mov word ptr [bx], di */ tick(s,UINT32_C(0x3f003c),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3f003e): { /* mov si, 0 */ tick(s,UINT32_C(0x3f003e),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f0041): { /* jmp 0x3f0045 */ tick(s,UINT32_C(0x3f0041),3); s->ip=(sb(s,CS)+((UINT32_C(0x3f0045))&65535u));return; }
case UINT32_C(0x3f0044): { /* inc si */ tick(s,UINT32_C(0x3f0044),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f0045): { /* mov bx, si */ tick(s,UINT32_C(0x3f0045),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f0047): { /* shl bx, 2 */ tick(s,UINT32_C(0x3f0047),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f004a): { /* cmp word ptr [bx + 0x3c58], 0 */ tick(s,UINT32_C(0x3f004a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3c58) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f004f): { /* jne 0x3f0054 */ tick(s,UINT32_C(0x3f004f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3f0054))&65535u));return;} }
case UINT32_C(0x3f0051): { /* jmp 0x3f0081 */ tick(s,UINT32_C(0x3f0051),3); s->ip=(sb(s,CS)+((UINT32_C(0x3f0081))&65535u));return; }
case UINT32_C(0x3f0054): { /* push di */ tick(s,UINT32_C(0x3f0054),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3f0055): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x3f0055),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3f0059): { /* mov bx, si */ tick(s,UINT32_C(0x3f0059),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f005b): { /* shl bx, 2 */ tick(s,UINT32_C(0x3f005b),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f005e): { /* push word ptr [bx + 0x3c58] */ tick(s,UINT32_C(0x3f005e),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3c58) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3f0062): { /* lcall 0x218, 0x17c0 */ tick(s,UINT32_C(0x3f0062),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x17c0);push(s,s->seg[CS],16);push(s,UINT32_C(0x67),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3f0067): { /* add sp, 6 */ tick(s,UINT32_C(0x3f0067),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f006a): { /* cmp ax, 0 */ tick(s,UINT32_C(0x3f006a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f006d): { /* je 0x3f0072 */ tick(s,UINT32_C(0x3f006d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3f0072))&65535u));return;} }
case UINT32_C(0x3f006f): { /* jmp 0x3f007e */ tick(s,UINT32_C(0x3f006f),3); s->ip=(sb(s,CS)+((UINT32_C(0x3f007e))&65535u));return; }
case UINT32_C(0x3f0072): { /* mov bx, si */ tick(s,UINT32_C(0x3f0072),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f0074): { /* shl bx, 2 */ tick(s,UINT32_C(0x3f0074),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f0077): { /* mov ax, word ptr [bx + 0x3c5a] */ tick(s,UINT32_C(0x3f0077),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3c5a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f007b): { /* jmp 0x3f0087 */ tick(s,UINT32_C(0x3f007b),3); s->ip=(sb(s,CS)+((UINT32_C(0x3f0087))&65535u));return; }
case UINT32_C(0x3f007e): { /* jmp 0x3f0044 */ tick(s,UINT32_C(0x3f007e),3); s->ip=(sb(s,CS)+((UINT32_C(0x3f0044))&65535u));return; }
case UINT32_C(0x3f0081): { /* mov ax, 0 */ tick(s,UINT32_C(0x3f0081),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f0084): { /* jmp 0x3f0087 */ tick(s,UINT32_C(0x3f0084),3); s->ip=(sb(s,CS)+((UINT32_C(0x3f0087))&65535u));return; }
case UINT32_C(0x3f0087): { /* pop si */ tick(s,UINT32_C(0x3f0087),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f0088): { /* pop di */ tick(s,UINT32_C(0x3f0088),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f0089): { /* leave  */ tick(s,UINT32_C(0x3f0089),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f008a): { /* retf  */ tick(s,UINT32_C(0x3f008a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3f008b): { /* add al, cl */ tick(s,UINT32_C(0x3f008b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3f008d);return;
case UINT32_C(0x3f008c): { /* enter 6, 0 */ tick(s,UINT32_C(0x3f008c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-6); }
s->ip=UINT32_C(0x3f0090);return;
case UINT32_C(0x3f008d): { /* push es */ tick(s,UINT32_C(0x3f008d),1); push(s,s->seg[0],16); }
case UINT32_C(0x3f008e): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x3f008e),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x3f0090);return;
default: fail(s,"untranslated instruction address"); }}
