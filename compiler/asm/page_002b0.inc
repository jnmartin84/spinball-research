static void page_2b0(CPU *s) { switch(s->ip) {
case UINT32_C(0x2b0000): { /* retf  */ tick(s,UINT32_C(0x2b0000),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2b0001): { /* nop  */ tick(s,UINT32_C(0x2b0001),1);  }
case UINT32_C(0x2b0002): { /* enter 0x12, 0 */ tick(s,UINT32_C(0x2b0002),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-18); }
s->ip=UINT32_C(0x2b0006);return;
case UINT32_C(0x2b0004): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x2b0004),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x2b0006): { /* push ds */ tick(s,UINT32_C(0x2b0006),1); push(s,s->seg[3],16); }
case UINT32_C(0x2b0007): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2b0007),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b000a): { /* mov ds, ax */ tick(s,UINT32_C(0x2b000a),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2b000c): { /* mov es, word ptr [0x6cb2] */ tick(s,UINT32_C(0x2b000c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cb2))&65535u)),16)); }
case UINT32_C(0x2b0010): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2b0010),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2b0015): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x2b0015),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2b0019): { /* je 0x2b002d */ tick(s,UINT32_C(0x2b0019),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2b002d))&65535u));return;} }
case UINT32_C(0x2b001b): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x2b001b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x2b001f): { /* je 0x2b002d */ tick(s,UINT32_C(0x2b001f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2b002d))&65535u));return;} }
case UINT32_C(0x2b0021): { /* cmp byte ptr es:[bx], 0x21 */ tick(s,UINT32_C(0x2b0021),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x2b0025): { /* je 0x2b002d */ tick(s,UINT32_C(0x2b0025),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2b002d))&65535u));return;} }
case UINT32_C(0x2b0027): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2b0027),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2b002b): { /* jne 0x2b0058 */ tick(s,UINT32_C(0x2b002b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2b0058))&65535u));return;} }
case UINT32_C(0x2b002d): { /* push 0x40 */ tick(s,UINT32_C(0x2b002d),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2b002f): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2b002f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x34),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b0032): { /* xor byte ptr [bp + si], al */ tick(s,UINT32_C(0x2b0032),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x2b0034): { /* add sp, 2 */ tick(s,UINT32_C(0x2b0034),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0037): { /* mov es, word ptr [0x6cb4] */ tick(s,UINT32_C(0x2b0037),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cb4))&65535u)),16)); }
case UINT32_C(0x2b003b): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2b003b),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b003f): { /* push ax */ tick(s,UINT32_C(0x2b003f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b0040): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2b0040),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x45),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b0045): { /* add sp, 2 */ tick(s,UINT32_C(0x2b0045),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0048): { /* push 1 */ tick(s,UINT32_C(0x2b0048),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2b004a): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2b004a),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x4f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b004f): { /* add sp, 2 */ tick(s,UINT32_C(0x2b004f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0052): { /* mov ax, 1 */ tick(s,UINT32_C(0x2b0052),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0055): { /* pop ds */ tick(s,UINT32_C(0x2b0055),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2b0056): { /* leave  */ tick(s,UINT32_C(0x2b0056),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0057): { /* retf  */ tick(s,UINT32_C(0x2b0057),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2b0058): { /* mov word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x2b0058),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2b005d): { /* mov word ptr [bp - 2], 0x2c0 */ tick(s,UINT32_C(0x2b005d),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2c0),16); }
case UINT32_C(0x2b0062): { /* mov es, word ptr [0x6cb2] */ tick(s,UINT32_C(0x2b0062),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cb2))&65535u)),16)); }
s->ip=UINT32_C(0x2b0066);return;
case UINT32_C(0x2b0063): { /* push es */ tick(s,UINT32_C(0x2b0063),1); push(s,s->seg[0],16); }
case UINT32_C(0x2b0064): { /* mov dl, 0x6c */ tick(s,UINT32_C(0x2b0064),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x6c)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b0066): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2b0066),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x2b006b);return;
case UINT32_C(0x2b0068): { /* push ds */ tick(s,UINT32_C(0x2b0068),1); push(s,s->seg[3],16); }
case UINT32_C(0x2b0069): { /* push ax */ tick(s,UINT32_C(0x2b0069),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b006a): { /* sub ax, 0x8026 */ tick(s,UINT32_C(0x2b006a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8026),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2b006d);return;
case UINT32_C(0x2b006b): { /* cmp byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x2b006b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x2b006f);return;
case UINT32_C(0x2b006c): { /* cmp byte ptr [bx], 0x20 */ tick(s,UINT32_C(0x2b006c),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x2b006f);return;
case UINT32_C(0x2b006d): { /* aas  */ tick(s,UINT32_C(0x2b006d),1); fail(s,"unsupported aas"); }
case UINT32_C(0x2b006e): { /* and byte ptr [si + 0x29], dh */ tick(s,UINT32_C(0x2b006e),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x29) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x29) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x2b0071);return;
case UINT32_C(0x2b006f): { /* je 0x2b009a */ tick(s,UINT32_C(0x2b006f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2b009a))&65535u));return;} }
case UINT32_C(0x2b0071): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x2b0071),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2b0075): { /* je 0x2b009a */ tick(s,UINT32_C(0x2b0075),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2b009a))&65535u));return;} }
case UINT32_C(0x2b0077): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x2b0077),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2b007b): { /* je 0x2b009a */ tick(s,UINT32_C(0x2b007b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2b009a))&65535u));return;} }
case UINT32_C(0x2b007d): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2b007d),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2b0081): { /* je 0x2b009a */ tick(s,UINT32_C(0x2b0081),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2b009a))&65535u));return;} }
case UINT32_C(0x2b0083): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2b0083),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b0086): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x2b0086),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2b0089): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x2b0089),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2b008c): { /* mov es, word ptr [0x6cb2] */ tick(s,UINT32_C(0x2b008c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cb2))&65535u)),16)); }
case UINT32_C(0x2b0090): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2b0090),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2b0095): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x2b0095),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2b0098): { /* jmp 0x2b0062 */ if(rd(s,UINT32_C(0x2b0098),16)==0x9090){record_tick(s,UINT32_C(0x2b0098));record_tick(s,UINT32_C(0x2b0099));s->ip=UINT32_C(0x2b009a);return;}tick(s,UINT32_C(0x2b0098),2); s->ip=(sb(s,CS)+((UINT32_C(0x2b0062))&65535u));return; }
case UINT32_C(0x2b009a): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x2b009a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2b009d): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2b009d),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2b00a1): { /* push 0x2c0 */ tick(s,UINT32_C(0x2b00a1),3); push(s,UINT32_C(0x2c0),16); }
case UINT32_C(0x2b00a4): { /* push 0 */ tick(s,UINT32_C(0x2b00a4),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2b00a7): { /* lea ax, [bp - 8] */ tick(s,UINT32_C(0x2b00a7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b00aa): { /* push ss */ tick(s,UINT32_C(0x2b00aa),1); push(s,s->seg[2],16); }
case UINT32_C(0x2b00ab): { /* push ax */ tick(s,UINT32_C(0x2b00ab),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b00ac): { /* push cs */ tick(s,UINT32_C(0x2b00ac),1); push(s,s->seg[1],16); }
case UINT32_C(0x2b00ad): { /* call 0x2b02b0 */ tick(s,UINT32_C(0x2b00ad),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2b02b0))&65535u));push(s,UINT32_C(0xb0),16);s->ip=target;return; }
case UINT32_C(0x2b00b0): { /* add sp, 8 */ tick(s,UINT32_C(0x2b00b0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b00b3): { /* sub ah, ah */ tick(s,UINT32_C(0x2b00b3),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2b00b5): { /* mov es, word ptr [0x6cb6] */ tick(s,UINT32_C(0x2b00b5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cb6))&65535u)),16)); }
case UINT32_C(0x2b00b9): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2b00b9),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b00bd): { /* or ax, ax */ tick(s,UINT32_C(0x2b00bd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b00bf): { /* je 0x2b00f4 */ tick(s,UINT32_C(0x2b00bf),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2b00f4))&65535u));return;} }
case UINT32_C(0x2b00c1): { /* push 0x40 */ tick(s,UINT32_C(0x2b00c1),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2b00c3): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2b00c3),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xc8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b00c8): { /* add sp, 2 */ tick(s,UINT32_C(0x2b00c8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b00cb): { /* mov es, word ptr [0x6cb4] */ tick(s,UINT32_C(0x2b00cb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cb4))&65535u)),16)); }
case UINT32_C(0x2b00cf): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2b00cf),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b00d3): { /* push ax */ tick(s,UINT32_C(0x2b00d3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b00d4): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2b00d4),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0xd9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b00d9): { /* add sp, 2 */ tick(s,UINT32_C(0x2b00d9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b00dc): { /* mov es, word ptr [0x6cb6] */ tick(s,UINT32_C(0x2b00dc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cb6))&65535u)),16)); }
case UINT32_C(0x2b00e0): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x2b00e0),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x2b00e5): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2b00e5),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xea),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b00ea): { /* add sp, 2 */ tick(s,UINT32_C(0x2b00ea),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b00ed): { /* mov ax, 1 */ tick(s,UINT32_C(0x2b00ed),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b00f0): { /* pop ds */ tick(s,UINT32_C(0x2b00f0),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2b00f1): { /* leave  */ tick(s,UINT32_C(0x2b00f1),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b00f2): { /* retf  */ tick(s,UINT32_C(0x2b00f2),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2b00f3): { /* nop  */ tick(s,UINT32_C(0x2b00f3),1);  }
case UINT32_C(0x2b00f4): { /* push 0 */ tick(s,UINT32_C(0x2b00f4),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2b00f6): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2b00f6),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xfb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b00fb): { /* add sp, 2 */ tick(s,UINT32_C(0x2b00fb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b00fe): { /* mov es, word ptr [0x6cb4] */ tick(s,UINT32_C(0x2b00fe),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cb4))&65535u)),16)); }
case UINT32_C(0x2b0102): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2b0102),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2b0108): { /* jne 0x2b010c */ tick(s,UINT32_C(0x2b0108),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2b010c))&65535u));return;} }
case UINT32_C(0x2b010a): { /* je 0x2b0114 */ tick(s,UINT32_C(0x2b010a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2b0114))&65535u));return;} }
case UINT32_C(0x2b010c): { /* mov word ptr [bp - 0x12], 1 */ tick(s,UINT32_C(0x2b010c),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2b0111): { /* jmp 0x2b0119 */ if(rd(s,UINT32_C(0x2b0111),16)==0x9090){record_tick(s,UINT32_C(0x2b0111));record_tick(s,UINT32_C(0x2b0112));s->ip=UINT32_C(0x2b0113);return;}tick(s,UINT32_C(0x2b0111),2); s->ip=(sb(s,CS)+((UINT32_C(0x2b0119))&65535u));return; }
case UINT32_C(0x2b0113): { /* nop  */ tick(s,UINT32_C(0x2b0113),1);  }
case UINT32_C(0x2b0114): { /* mov word ptr [bp - 0x12], 0 */ tick(s,UINT32_C(0x2b0114),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2b0119): { /* mov al, byte ptr [bp - 0x12] */ tick(s,UINT32_C(0x2b0119),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b011c): { /* push ax */ tick(s,UINT32_C(0x2b011c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b011d): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2b011d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x122),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b0122): { /* add sp, 2 */ tick(s,UINT32_C(0x2b0122),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0125): { /* push 0x69 */ tick(s,UINT32_C(0x2b0125),2); push(s,UINT32_C(0x69),16); }
case UINT32_C(0x2b0127): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2b0127),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x12c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b012c): { /* add sp, 2 */ tick(s,UINT32_C(0x2b012c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b012f): { /* push 0x2c0 */ tick(s,UINT32_C(0x2b012f),3); push(s,UINT32_C(0x2c0),16); }
case UINT32_C(0x2b0132): { /* push 0 */ tick(s,UINT32_C(0x2b0132),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2b0135): { /* push 0x338 */ tick(s,UINT32_C(0x2b0135),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2b0138): { /* push 0x490 */ tick(s,UINT32_C(0x2b0138),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x2b013b): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2b013b),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x140),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b0140): { /* add sp, 8 */ tick(s,UINT32_C(0x2b0140),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0143): { /* push 1 */ tick(s,UINT32_C(0x2b0143),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2b0145): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2b0145),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x14a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b014a): { /* add sp, 2 */ tick(s,UINT32_C(0x2b014a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b014d): { /* lcall 0x230, 0x260 */ tick(s,UINT32_C(0x2b014d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x260);push(s,s->seg[CS],16);push(s,UINT32_C(0x152),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b0152): { /* mov es, word ptr [0x6cb8] */ tick(s,UINT32_C(0x2b0152),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cb8))&65535u)),16)); }
case UINT32_C(0x2b0156): { /* mov al, byte ptr es:[0x3435] */ tick(s,UINT32_C(0x2b0156),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3435))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b015a): { /* mov byte ptr [bp - 0xa], al */ tick(s,UINT32_C(0x2b015a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2b015d): { /* mov es, word ptr [0x6cba] */ tick(s,UINT32_C(0x2b015d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cba))&65535u)),16)); }
case UINT32_C(0x2b0161): { /* mov ax, word ptr es:[0x3436] */ tick(s,UINT32_C(0x2b0161),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0165): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x2b0165),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b0168): { /* mov es, word ptr [0x6cbc] */ tick(s,UINT32_C(0x2b0168),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cbc))&65535u)),16)); }
case UINT32_C(0x2b016c): { /* mov cx, word ptr es:[0x3482] */ tick(s,UINT32_C(0x2b016c),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3482))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0171): { /* mov dx, word ptr es:[0x3484] */ tick(s,UINT32_C(0x2b0171),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3484))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0176): { /* mov word ptr [bp - 0xe], cx */ tick(s,UINT32_C(0x2b0176),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b0179): { /* mov word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x2b0179),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b017c): { /* mov cx, word ptr [bp - 8] */ tick(s,UINT32_C(0x2b017c),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b017f): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x2b017f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0182): { /* mov word ptr es:[0x3482], cx */ tick(s,UINT32_C(0x2b0182),5); wr(s,(sb(s,0)+((UINT32_C(0x3482))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b0187): { /* mov word ptr es:[0x3484], dx */ tick(s,UINT32_C(0x2b0187),5); wr(s,(sb(s,0)+((UINT32_C(0x3484))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b018c): { /* or ax, ax */ tick(s,UINT32_C(0x2b018c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b018e): { /* je 0x2b01f6 */ tick(s,UINT32_C(0x2b018e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2b01f6))&65535u));return;} }
case UINT32_C(0x2b0190): { /* inc ax */ tick(s,UINT32_C(0x2b0190),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0191): { /* cmp ax, 0x14 */ tick(s,UINT32_C(0x2b0191),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x14),v=alu(s,2,a,b,16); }
case UINT32_C(0x2b0194): { /* jbe 0x2b01e2 */ tick(s,UINT32_C(0x2b0194),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2b01e2))&65535u));return;} }
case UINT32_C(0x2b0196): { /* mov es, word ptr [0x6cbe] */ tick(s,UINT32_C(0x2b0196),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cbe))&65535u)),16)); }
case UINT32_C(0x2b019a): { /* mov byte ptr es:[0x8fa], 0 */ tick(s,UINT32_C(0x2b019a),6); wr(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2b01a0): { /* push 0x40 */ tick(s,UINT32_C(0x2b01a0),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2b01a2): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2b01a2),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1a7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b01a7): { /* add sp, 2 */ tick(s,UINT32_C(0x2b01a7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b01aa): { /* mov es, word ptr [0x6cb4] */ tick(s,UINT32_C(0x2b01aa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cb4))&65535u)),16)); }
case UINT32_C(0x2b01ae): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2b01ae),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b01b2): { /* push ax */ tick(s,UINT32_C(0x2b01b2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b01b3): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2b01b3),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1b8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b01b8): { /* add sp, 2 */ tick(s,UINT32_C(0x2b01b8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b01bb): { /* push 0x63 */ tick(s,UINT32_C(0x2b01bb),2); push(s,UINT32_C(0x63),16); }
case UINT32_C(0x2b01bd): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2b01bd),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1c2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b01c2): { /* add sp, 2 */ tick(s,UINT32_C(0x2b01c2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b01c5): { /* mov es, word ptr [0x6cc0] */ tick(s,UINT32_C(0x2b01c5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cc0))&65535u)),16)); }
case UINT32_C(0x2b01c9): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x2b01c9),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2b01ce): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2b01ce),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2b01d2): { /* mov es, word ptr [0x6cc0] */ tick(s,UINT32_C(0x2b01d2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cc0))&65535u)),16)); }
case UINT32_C(0x2b01d6): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x2b01d6),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x2b01db): { /* mov ax, 1 */ tick(s,UINT32_C(0x2b01db),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b01de): { /* pop ds */ tick(s,UINT32_C(0x2b01de),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2b01df): { /* leave  */ tick(s,UINT32_C(0x2b01df),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b01e0): { /* retf  */ tick(s,UINT32_C(0x2b01e0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2b01e1): { /* nop  */ tick(s,UINT32_C(0x2b01e1),1);  }
case UINT32_C(0x2b01e2): { /* push 0 */ tick(s,UINT32_C(0x2b01e2),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2b01e4): { /* push 0 */ tick(s,UINT32_C(0x2b01e4),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2b01e6): { /* push 0 */ tick(s,UINT32_C(0x2b01e6),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2b01e8): { /* push 0 */ tick(s,UINT32_C(0x2b01e8),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2b01ea): { /* push -1 */ tick(s,UINT32_C(0x2b01ea),2); push(s,UINT32_C(0xffffffff),16); }
case UINT32_C(0x2b01ec): { /* push -1 */ tick(s,UINT32_C(0x2b01ec),2); push(s,UINT32_C(0xffffffff),16); }
case UINT32_C(0x2b01ee): { /* lcall 0x108, 2 */ tick(s,UINT32_C(0x2b01ee),5); uint32_t selector=UINT32_C(0x108),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1f3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b01f3): { /* add sp, 0xc */ tick(s,UINT32_C(0x2b01f3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b01f6): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x2b01f6),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2b01f9): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x2b01f9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2b01fc): { /* push 0x460 */ tick(s,UINT32_C(0x2b01fc),3); push(s,UINT32_C(0x460),16); }
case UINT32_C(0x2b01ff): { /* push 0x338 */ tick(s,UINT32_C(0x2b01ff),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2b0202): { /* push 0x490 */ tick(s,UINT32_C(0x2b0202),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x2b0205): { /* lcall 0x290, 0x1508 */ tick(s,UINT32_C(0x2b0205),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1508);push(s,s->seg[CS],16);push(s,UINT32_C(0x20a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b020a): { /* add sp, 0xa */ tick(s,UINT32_C(0x2b020a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b020d): { /* or dx, ax */ tick(s,UINT32_C(0x2b020d),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b020f): { /* je 0x2b0260 */ tick(s,UINT32_C(0x2b020f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2b0260))&65535u));return;} }
case UINT32_C(0x2b0211): { /* push 0x338 */ tick(s,UINT32_C(0x2b0211),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2b0214): { /* push 0x490 */ tick(s,UINT32_C(0x2b0214),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x2b0217): { /* lcall 0x230, 0xa8 */ tick(s,UINT32_C(0x2b0217),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xa8);push(s,s->seg[CS],16);push(s,UINT32_C(0x21c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b021c): { /* add sp, 4 */ tick(s,UINT32_C(0x2b021c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b021f): { /* lcall 0x178, 0x20d8 */ tick(s,UINT32_C(0x2b021f),5); uint32_t selector=UINT32_C(0x178),offset=UINT32_C(0x20d8);push(s,s->seg[CS],16);push(s,UINT32_C(0x224),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b0224): { /* inc ax */ tick(s,UINT32_C(0x2b0224),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0225): { /* jne 0x2b025e */ tick(s,UINT32_C(0x2b0225),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2b025e))&65535u));return;} }
case UINT32_C(0x2b0227): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x2b0227),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2b022a): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x2b022a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2b022d): { /* lcall 0x290, 0xbf0 */ tick(s,UINT32_C(0x2b022d),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xbf0);push(s,s->seg[CS],16);push(s,UINT32_C(0x232),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b0232): { /* add sp, 4 */ tick(s,UINT32_C(0x2b0232),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0235): { /* mov ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x2b0235),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0238): { /* mov dx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x2b0238),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b023b): { /* mov es, word ptr [0x6cbc] */ tick(s,UINT32_C(0x2b023b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cbc))&65535u)),16)); }
case UINT32_C(0x2b023f): { /* mov word ptr es:[0x3482], ax */ tick(s,UINT32_C(0x2b023f),4); wr(s,(sb(s,0)+((UINT32_C(0x3482))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b0243): { /* mov word ptr es:[0x3484], dx */ tick(s,UINT32_C(0x2b0243),5); wr(s,(sb(s,0)+((UINT32_C(0x3484))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b0248): { /* push 0x68 */ tick(s,UINT32_C(0x2b0248),2); push(s,UINT32_C(0x68),16); }
case UINT32_C(0x2b024a): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2b024a),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x24f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b024f): { /* add sp, 2 */ tick(s,UINT32_C(0x2b024f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0252): { /* lcall 0x230, 0x2a0 */ tick(s,UINT32_C(0x2b0252),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x257),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b0257): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x2b0257),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b025a): { /* pop ds */ tick(s,UINT32_C(0x2b025a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2b025b): { /* leave  */ tick(s,UINT32_C(0x2b025b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b025c): { /* retf  */ tick(s,UINT32_C(0x2b025c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2b025d): { /* nop  */ tick(s,UINT32_C(0x2b025d),1);  }
case UINT32_C(0x2b025e): { /* jmp 0x2b01f6 */ if(rd(s,UINT32_C(0x2b025e),16)==0x9090){record_tick(s,UINT32_C(0x2b025e));record_tick(s,UINT32_C(0x2b025f));s->ip=UINT32_C(0x2b0260);return;}tick(s,UINT32_C(0x2b025e),2); s->ip=(sb(s,CS)+((UINT32_C(0x2b01f6))&65535u));return; }
case UINT32_C(0x2b0260): { /* push 0x68 */ tick(s,UINT32_C(0x2b0260),2); push(s,UINT32_C(0x68),16); }
case UINT32_C(0x2b0262): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2b0262),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x267),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b0267): { /* add sp, 2 */ tick(s,UINT32_C(0x2b0267),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b026a): { /* lcall 0x230, 0x2a0 */ tick(s,UINT32_C(0x2b026a),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x26f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b026f): { /* mov al, byte ptr [bp - 0xa] */ tick(s,UINT32_C(0x2b026f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b0272): { /* mov es, word ptr [0x6cb8] */ tick(s,UINT32_C(0x2b0272),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cb8))&65535u)),16)); }
case UINT32_C(0x2b0276): { /* mov byte ptr es:[0x3435], al */ tick(s,UINT32_C(0x2b0276),4); wr(s,(sb(s,0)+((UINT32_C(0x3435))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2b027a): { /* mov ax, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x2b027a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b027d): { /* mov es, word ptr [0x6cba] */ tick(s,UINT32_C(0x2b027d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cba))&65535u)),16)); }
case UINT32_C(0x2b0281): { /* mov word ptr es:[0x3436], ax */ tick(s,UINT32_C(0x2b0281),4); wr(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b0285): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x2b0285),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2b0288): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x2b0288),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2b028b): { /* lcall 0x290, 0xbf0 */ tick(s,UINT32_C(0x2b028b),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xbf0);push(s,s->seg[CS],16);push(s,UINT32_C(0x290),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b0290): { /* add sp, 4 */ tick(s,UINT32_C(0x2b0290),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0293): { /* mov ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x2b0293),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0296): { /* mov dx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x2b0296),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0299): { /* mov es, word ptr [0x6cbc] */ tick(s,UINT32_C(0x2b0299),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cbc))&65535u)),16)); }
case UINT32_C(0x2b029d): { /* mov word ptr es:[0x3482], ax */ tick(s,UINT32_C(0x2b029d),4); wr(s,(sb(s,0)+((UINT32_C(0x3482))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x2b02a1);return;
case UINT32_C(0x2b02a0): { /* xor al, 0x26 */ tick(s,UINT32_C(0x2b02a0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x26),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2b02a2);return;
case UINT32_C(0x2b02a1): { /* mov word ptr es:[0x3484], dx */ tick(s,UINT32_C(0x2b02a1),5); wr(s,(sb(s,0)+((UINT32_C(0x3484))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x2b02a6);return;
case UINT32_C(0x2b02a2): { /* mov word ptr [0x3484], dx */ tick(s,UINT32_C(0x2b02a2),4); wr(s,(sb(s,3)+((UINT32_C(0x3484))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x2b02a6);return;
case UINT32_C(0x2b02a5): { /* xor al, 0xb8 */ tick(s,UINT32_C(0x2b02a5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb8),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2b02a7);return;
case UINT32_C(0x2b02a6): { /* mov ax, 1 */ tick(s,UINT32_C(0x2b02a6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2b02a9);return;
case UINT32_C(0x2b02a7): { /* add word ptr [bx + si], ax */ tick(s,UINT32_C(0x2b02a7),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x2b02a9): { /* pop ds */ tick(s,UINT32_C(0x2b02a9),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2b02aa): { /* leave  */ tick(s,UINT32_C(0x2b02aa),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b02ab): { /* retf  */ tick(s,UINT32_C(0x2b02ab),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2b02ac): { /* pop ds */ tick(s,UINT32_C(0x2b02ac),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2b02ad): { /* leave  */ tick(s,UINT32_C(0x2b02ad),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b02ae): { /* retf  */ tick(s,UINT32_C(0x2b02ae),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2b02af): { /* nop  */ tick(s,UINT32_C(0x2b02af),1);  }
case UINT32_C(0x2b02b0): { /* enter 0x4a6, 0 */ tick(s,UINT32_C(0x2b02b0),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-1190); }
case UINT32_C(0x2b02b4): { /* push ds */ tick(s,UINT32_C(0x2b02b4),1); push(s,s->seg[3],16); }
case UINT32_C(0x2b02b5): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2b02b5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b02b8): { /* mov ds, ax */ tick(s,UINT32_C(0x2b02b8),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2b02ba): { /* push ds */ tick(s,UINT32_C(0x2b02ba),1); push(s,s->seg[3],16); }
case UINT32_C(0x2b02bb): { /* push 0x2a0 */ tick(s,UINT32_C(0x2b02bb),3); push(s,UINT32_C(0x2a0),16); }
case UINT32_C(0x2b02be): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2b02be),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
s->ip=UINT32_C(0x2b02c1);return;
case UINT32_C(0x2b02c0): { /* or al, 0xff */ tick(s,UINT32_C(0x2b02c0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xff),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2b02c2);return;
case UINT32_C(0x2b02c1): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x2b02c1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
s->ip=UINT32_C(0x2b02c4);return;
case UINT32_C(0x2b02c2): { /* jbe 0x2b02ce */ tick(s,UINT32_C(0x2b02c2),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2b02ce))&65535u));return;} }
case UINT32_C(0x2b02c4): { /* lcall 0x220, 0x95e */ tick(s,UINT32_C(0x2b02c4),5); uint32_t selector=UINT32_C(0x220),offset=UINT32_C(0x95e);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b02c9): { /* add sp, 8 */ tick(s,UINT32_C(0x2b02c9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b02cc): { /* push 4 */ tick(s,UINT32_C(0x2b02cc),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x2b02ce): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2b02ce),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2b02d1): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x2b02d1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2b02d4): { /* lcall 0x290, 0x200a */ tick(s,UINT32_C(0x2b02d4),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x200a);push(s,s->seg[CS],16);push(s,UINT32_C(0x2d9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b02d6): { /* and byte ptr [bx + si - 0x7cfe], dl */ tick(s,UINT32_C(0x2b02d6),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffff8302) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffff8302) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x2b02da);return;
case UINT32_C(0x2b02d9): { /* add sp, 6 */ tick(s,UINT32_C(0x2b02d9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2b02dc);return;
case UINT32_C(0x2b02da): { /* les ax, ptr [0x7440] */ tick(s,UINT32_C(0x2b02da),4); uint32_t a=(sb(s,3)+((UINT32_C(0x7440))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x2b02de);return;
case UINT32_C(0x2b02dc): { /* inc ax */ tick(s,UINT32_C(0x2b02dc),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b02dd): { /* je 0x2b0308 */ tick(s,UINT32_C(0x2b02dd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2b0308))&65535u));return;} }
s->ip=UINT32_C(0x2b02df);return;
case UINT32_C(0x2b02de): { /* sub word ptr [0xa568], bx */ tick(s,UINT32_C(0x2b02de),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffa568))&65535u)),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffa568))&65535u)),v,16); }
s->ip=UINT32_C(0x2b02e2);return;
case UINT32_C(0x2b02df): { /* push ds */ tick(s,UINT32_C(0x2b02df),1); push(s,s->seg[3],16); }
case UINT32_C(0x2b02e0): { /* push 0x2a5 */ tick(s,UINT32_C(0x2b02e0),3); push(s,UINT32_C(0x2a5),16); }
s->ip=UINT32_C(0x2b02e3);return;
case UINT32_C(0x2b02e2): { /* add bh, bh */ tick(s,UINT32_C(0x2b02e2),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x2b02e4);return;
case UINT32_C(0x2b02e3): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2b02e3),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
s->ip=UINT32_C(0x2b02e6);return;
case UINT32_C(0x2b02e4): { /* jbe 0x2b02f2 */ tick(s,UINT32_C(0x2b02e4),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2b02f2))&65535u));return;} }
case UINT32_C(0x2b02e6): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x2b02e6),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2b02e9): { /* lcall 0x290, 0xcea */ tick(s,UINT32_C(0x2b02e9),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xcea);push(s,s->seg[CS],16);push(s,UINT32_C(0x2ee),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b02ee): { /* add sp, 8 */ tick(s,UINT32_C(0x2b02ee),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b02f1): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2b02f1),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x2b02f4);return;
case UINT32_C(0x2b02f2): { /* pop si */ tick(s,UINT32_C(0x2b02f2),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b02f3): { /* push es */ tick(s,UINT32_C(0x2b02f3),1); push(s,s->seg[0],16); }
case UINT32_C(0x2b02f4): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x2b02f4),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b02f7): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x2b02f7),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b02fb): { /* mov ax, dx */ tick(s,UINT32_C(0x2b02fb),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b02fd): { /* or ax, word ptr es:[bx] */ tick(s,UINT32_C(0x2b02fd),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0300): { /* je 0x2b0308 */ tick(s,UINT32_C(0x2b0300),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2b0308))&65535u));return;} }
case UINT32_C(0x2b0302): { /* sub al, al */ tick(s,UINT32_C(0x2b0302),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b0304): { /* pop ds */ tick(s,UINT32_C(0x2b0304),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2b0305): { /* leave  */ tick(s,UINT32_C(0x2b0305),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0306): { /* retf  */ tick(s,UINT32_C(0x2b0306),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2b0307): { /* nop  */ tick(s,UINT32_C(0x2b0307),1);  }
case UINT32_C(0x2b0308): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2b0308),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2b030b): { /* cmp byte ptr es:[bx], 0x5c */ tick(s,UINT32_C(0x2b030b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x2b030f): { /* jne 0x2b0314 */ tick(s,UINT32_C(0x2b030f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2b0314))&65535u));return;} }
case UINT32_C(0x2b0311): { /* jmp 0x2b0394 */ tick(s,UINT32_C(0x2b0311),3); s->ip=(sb(s,CS)+((UINT32_C(0x2b0394))&65535u));return; }
case UINT32_C(0x2b0314): { /* mov word ptr [bp - 0x4a6], 0 */ tick(s,UINT32_C(0x2b0314),6); wr(s,(sb(s,2)+((UINT32_C(0xfffffb5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2b031a): { /* jmp 0x2b0320 */ if(rd(s,UINT32_C(0x2b031a),16)==0x9090){record_tick(s,UINT32_C(0x2b031a));record_tick(s,UINT32_C(0x2b031b));s->ip=UINT32_C(0x2b031c);return;}tick(s,UINT32_C(0x2b031a),2); s->ip=(sb(s,CS)+((UINT32_C(0x2b0320))&65535u));return; }
case UINT32_C(0x2b031c): { /* inc word ptr [bp - 0x4a6] */ tick(s,UINT32_C(0x2b031c),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffb5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffb5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2b0320): { /* mov ax, word ptr [0x29e] */ tick(s,UINT32_C(0x2b0320),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x29e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0323): { /* cmp word ptr [bp - 0x4a6], ax */ tick(s,UINT32_C(0x2b0323),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffb5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2b0327): { /* jge 0x2b0394 */ tick(s,UINT32_C(0x2b0327),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2b0394))&65535u));return;} }
case UINT32_C(0x2b0329): { /* imul ax, word ptr [bp - 0x4a6], 0x42 */ tick(s,UINT32_C(0x2b0329),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffb5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x42);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b032e): { /* add ax, 0x1664 */ tick(s,UINT32_C(0x2b032e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1664),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0331): { /* push 0x338 */ tick(s,UINT32_C(0x2b0331),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2b0334): { /* push ax */ tick(s,UINT32_C(0x2b0334),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b0335): { /* lea ax, [bp - 0x4a4] */ tick(s,UINT32_C(0x2b0335),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffb5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2b0339);return;
case UINT32_C(0x2b0338): { /* sti  */ tick(s,UINT32_C(0x2b0338),1);  }
case UINT32_C(0x2b0339): { /* push ss */ tick(s,UINT32_C(0x2b0339),1); push(s,s->seg[2],16); }
case UINT32_C(0x2b033a): { /* push ax */ tick(s,UINT32_C(0x2b033a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b033b): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2b033b),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x340),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b0340): { /* add sp, 8 */ tick(s,UINT32_C(0x2b0340),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0343): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2b0343),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2b0346): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x2b0346),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2b0349): { /* lea ax, [bp - 0x4a4] */ tick(s,UINT32_C(0x2b0349),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffb5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b034d): { /* push ss */ tick(s,UINT32_C(0x2b034d),1); push(s,s->seg[2],16); }
case UINT32_C(0x2b034e): { /* push ax */ tick(s,UINT32_C(0x2b034e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b034f): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x2b034f),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x354),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b0354): { /* add sp, 8 */ tick(s,UINT32_C(0x2b0354),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0357): { /* push 4 */ tick(s,UINT32_C(0x2b0357),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x2b0359): { /* lea ax, [bp - 0x4a4] */ tick(s,UINT32_C(0x2b0359),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffb5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b035d): { /* push ss */ tick(s,UINT32_C(0x2b035d),1); push(s,s->seg[2],16); }
case UINT32_C(0x2b035e): { /* push ax */ tick(s,UINT32_C(0x2b035e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b035f): { /* lcall 0x290, 0x200a */ tick(s,UINT32_C(0x2b035f),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x200a);push(s,s->seg[CS],16);push(s,UINT32_C(0x364),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b0364): { /* add sp, 6 */ tick(s,UINT32_C(0x2b0364),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0367): { /* inc ax */ tick(s,UINT32_C(0x2b0367),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0368): { /* je 0x2b0392 */ tick(s,UINT32_C(0x2b0368),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2b0392))&65535u));return;} }
case UINT32_C(0x2b036a): { /* push ds */ tick(s,UINT32_C(0x2b036a),1); push(s,s->seg[3],16); }
case UINT32_C(0x2b036b): { /* push 0x2a7 */ tick(s,UINT32_C(0x2b036b),3); push(s,UINT32_C(0x2a7),16); }
case UINT32_C(0x2b036e): { /* lea ax, [bp - 0x4a4] */ tick(s,UINT32_C(0x2b036e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffb5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0372): { /* push ss */ tick(s,UINT32_C(0x2b0372),1); push(s,s->seg[2],16); }
case UINT32_C(0x2b0373): { /* push ax */ tick(s,UINT32_C(0x2b0373),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b0374): { /* lcall 0x290, 0xcea */ tick(s,UINT32_C(0x2b0374),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xcea);push(s,s->seg[CS],16);push(s,UINT32_C(0x379),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b0379): { /* add sp, 8 */ tick(s,UINT32_C(0x2b0379),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b037c): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2b037c),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2b037f): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x2b037f),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b0382): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x2b0382),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b0386): { /* mov ax, dx */ tick(s,UINT32_C(0x2b0386),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0388): { /* or ax, word ptr es:[bx] */ tick(s,UINT32_C(0x2b0388),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b038b): { /* je 0x2b0392 */ tick(s,UINT32_C(0x2b038b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2b0392))&65535u));return;} }
case UINT32_C(0x2b038d): { /* sub al, al */ tick(s,UINT32_C(0x2b038d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b038f): { /* pop ds */ tick(s,UINT32_C(0x2b038f),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2b0390): { /* leave  */ tick(s,UINT32_C(0x2b0390),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0391): { /* retf  */ tick(s,UINT32_C(0x2b0391),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2b0392): { /* jmp 0x2b031c */ if(rd(s,UINT32_C(0x2b0392),16)==0x9090){record_tick(s,UINT32_C(0x2b0392));record_tick(s,UINT32_C(0x2b0393));s->ip=UINT32_C(0x2b0394);return;}tick(s,UINT32_C(0x2b0392),2); s->ip=(sb(s,CS)+((UINT32_C(0x2b031c))&65535u));return; }
case UINT32_C(0x2b0394): { /* mov al, 0x32 */ tick(s,UINT32_C(0x2b0394),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x32)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b0396): { /* pop ds */ tick(s,UINT32_C(0x2b0396),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2b0397): { /* leave  */ tick(s,UINT32_C(0x2b0397),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0398): { /* retf  */ tick(s,UINT32_C(0x2b0398),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2b0399): { /* pop ds */ tick(s,UINT32_C(0x2b0399),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2b039a): { /* leave  */ tick(s,UINT32_C(0x2b039a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b039b): { /* retf  */ tick(s,UINT32_C(0x2b039b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2b039c): { /* enter 0x50, 0 */ tick(s,UINT32_C(0x2b039c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-80); }
case UINT32_C(0x2b03a0): { /* push ds */ tick(s,UINT32_C(0x2b03a0),1); push(s,s->seg[3],16); }
case UINT32_C(0x2b03a1): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2b03a1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b03a4): { /* mov ds, ax */ tick(s,UINT32_C(0x2b03a4),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2b03a6): { /* cmp word ptr [0x29e], 4 */ tick(s,UINT32_C(0x2b03a6),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x29e))&65535u)),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x2b03ab): { /* jl 0x2b03cd */ tick(s,UINT32_C(0x2b03ab),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2b03cd))&65535u));return;} }
case UINT32_C(0x2b03ad): { /* push 4 */ tick(s,UINT32_C(0x2b03ad),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x2b03af): { /* push ds */ tick(s,UINT32_C(0x2b03af),1); push(s,s->seg[3],16); }
case UINT32_C(0x2b03b0): { /* push 0x2a9 */ tick(s,UINT32_C(0x2b03b0),3); push(s,UINT32_C(0x2a9),16); }
case UINT32_C(0x2b03b3): { /* lea ax, [bp - 0x50] */ tick(s,UINT32_C(0x2b03b3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffb0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b03b6): { /* push ss */ tick(s,UINT32_C(0x2b03b6),1); push(s,s->seg[2],16); }
case UINT32_C(0x2b03b7): { /* push ax */ tick(s,UINT32_C(0x2b03b7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b03b8): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x2b03b8),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0x3bd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b03bd): { /* add sp, 0xa */ tick(s,UINT32_C(0x2b03bd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b03c0): { /* lea ax, [bp - 0x50] */ tick(s,UINT32_C(0x2b03c0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffb0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b03c3): { /* push ss */ tick(s,UINT32_C(0x2b03c3),1); push(s,s->seg[2],16); }
case UINT32_C(0x2b03c4): { /* push ax */ tick(s,UINT32_C(0x2b03c4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b03c5): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x2b03c5),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x3ca),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b03ca): { /* add sp, 4 */ tick(s,UINT32_C(0x2b03ca),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b03cd): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x2b03cd),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2b03d0): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x2b03d0),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2b03d3): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x2b03d3),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x3d8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b03d8): { /* add sp, 4 */ tick(s,UINT32_C(0x2b03d8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b03db): { /* cmp ax, 0x41 */ tick(s,UINT32_C(0x2b03db),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x41),v=alu(s,2,a,b,16); }
case UINT32_C(0x2b03de): { /* jb 0x2b0400 */ tick(s,UINT32_C(0x2b03de),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2b0400))&65535u));return;} }
case UINT32_C(0x2b03e0): { /* push 0x40 */ tick(s,UINT32_C(0x2b03e0),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2b03e2): { /* push ds */ tick(s,UINT32_C(0x2b03e2),1); push(s,s->seg[3],16); }
case UINT32_C(0x2b03e3): { /* push 0x2d6 */ tick(s,UINT32_C(0x2b03e3),3); push(s,UINT32_C(0x2d6),16); }
case UINT32_C(0x2b03e6): { /* lea ax, [bp - 0x50] */ tick(s,UINT32_C(0x2b03e6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffb0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b03e9): { /* push ss */ tick(s,UINT32_C(0x2b03e9),1); push(s,s->seg[2],16); }
case UINT32_C(0x2b03ea): { /* push ax */ tick(s,UINT32_C(0x2b03ea),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b03eb): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x2b03eb),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0x3f0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b03f0): { /* add sp, 0xa */ tick(s,UINT32_C(0x2b03f0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b03f3): { /* lea ax, [bp - 0x50] */ tick(s,UINT32_C(0x2b03f3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffb0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b03f6): { /* push ss */ tick(s,UINT32_C(0x2b03f6),1); push(s,s->seg[2],16); }
case UINT32_C(0x2b03f7): { /* push ax */ tick(s,UINT32_C(0x2b03f7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b03f8): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x2b03f8),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x3fd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b03fd): { /* add sp, 4 */ tick(s,UINT32_C(0x2b03fd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0400): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x2b0400),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2b0403): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x2b0403),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2b0406): { /* imul ax, word ptr [0x29e], 0x42 */ tick(s,UINT32_C(0x2b0406),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x29e))&65535u)),16),b=UINT32_C(0x42);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b040b): { /* add ax, 0x1664 */ tick(s,UINT32_C(0x2b040b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1664),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b040e): { /* push 0x338 */ tick(s,UINT32_C(0x2b040e),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2b0411): { /* push ax */ tick(s,UINT32_C(0x2b0411),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b0412): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2b0412),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x417),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b0417): { /* add sp, 8 */ tick(s,UINT32_C(0x2b0417),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b041a): { /* push ds */ tick(s,UINT32_C(0x2b041a),1); push(s,s->seg[3],16); }
case UINT32_C(0x2b041b): { /* push 0x306 */ tick(s,UINT32_C(0x2b041b),3); push(s,UINT32_C(0x306),16); }
case UINT32_C(0x2b041e): { /* imul ax, word ptr [0x29e], 0x42 */ tick(s,UINT32_C(0x2b041e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x29e))&65535u)),16),b=UINT32_C(0x42);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0423): { /* add ax, 0x1664 */ tick(s,UINT32_C(0x2b0423),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1664),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0426): { /* push 0x338 */ tick(s,UINT32_C(0x2b0426),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2b0429): { /* push ax */ tick(s,UINT32_C(0x2b0429),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b042a): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x2b042a),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x42f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b042f): { /* add sp, 8 */ tick(s,UINT32_C(0x2b042f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0432): { /* inc word ptr [0x29e] */ tick(s,UINT32_C(0x2b0432),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x29e))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x29e))&65535u)),v,16); }
case UINT32_C(0x2b0436): { /* pop ds */ tick(s,UINT32_C(0x2b0436),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2b0437): { /* leave  */ tick(s,UINT32_C(0x2b0437),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0438): { /* retf  */ tick(s,UINT32_C(0x2b0438),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2b0439): { /* nop  */ tick(s,UINT32_C(0x2b0439),1);  }
case UINT32_C(0x2b043a): { /* enter 0x25e, 0 */ tick(s,UINT32_C(0x2b043a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-606); }
case UINT32_C(0x2b043e): { /* push ds */ tick(s,UINT32_C(0x2b043e),1); push(s,s->seg[3],16); }
case UINT32_C(0x2b043f): { /* mov ax, 0 */ tick(s,UINT32_C(0x2b043f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2b0442);return;
default: fail(s,"untranslated instruction address"); }}
