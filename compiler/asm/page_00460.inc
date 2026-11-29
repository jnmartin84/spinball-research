static void page_460(CPU *s) { switch(s->ip) {
case UINT32_C(0x460000): { /* retf  */ tick(s,UINT32_C(0x460000),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x460001): { /* nop  */ tick(s,UINT32_C(0x460001),1);  }
case UINT32_C(0x460002): { /* push bp */ tick(s,UINT32_C(0x460002),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x460003): { /* mov bp, sp */ tick(s,UINT32_C(0x460003),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460005): { /* push ds */ tick(s,UINT32_C(0x460005),1); push(s,s->seg[3],16); }
case UINT32_C(0x460006): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x460006),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460009): { /* mov ds, ax */ tick(s,UINT32_C(0x460009),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
s->ip=UINT32_C(0x46000b);return;
case UINT32_C(0x46000a): { /* fadd st(4) */ tick(s,UINT32_C(0x46000a),2); s->fp[s->top]=s->fp[s->top] + s->fp[(s->top+4)&7]; }
s->ip=UINT32_C(0x46000c);return;
case UINT32_C(0x46000b): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x46000b),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x46000e);return;
case UINT32_C(0x46000c): { /* pop si */ tick(s,UINT32_C(0x46000c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x46000d): { /* push es */ tick(s,UINT32_C(0x46000d),1); push(s,s->seg[0],16); }
case UINT32_C(0x46000e): { /* cmp byte ptr es:[bx + 0xc], 4 */ tick(s,UINT32_C(0x46000e),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x460013): { /* ja 0x460032 */ tick(s,UINT32_C(0x460013),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x460032))&65535u));return;} }
case UINT32_C(0x460015): { /* cmp word ptr es:[bx + 0xe], 0 */ tick(s,UINT32_C(0x460015),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x46001a): { /* je 0x46002d */ tick(s,UINT32_C(0x46001a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x46002d))&65535u));return;} }
case UINT32_C(0x46001c): { /* imul bx, word ptr es:[bx + 0xe], 0x16 */ tick(s,UINT32_C(0x46001c),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460021): { /* mov es, word ptr [0x706a] */ tick(s,UINT32_C(0x460021),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x706a))&65535u)),16)); }
case UINT32_C(0x460025): { /* test byte ptr es:[bx + 0x179a], 0x20 */ tick(s,UINT32_C(0x460025),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x46002b): { /* jne 0x460032 */ tick(s,UINT32_C(0x46002b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x460032))&65535u));return;} }
case UINT32_C(0x46002d): { /* mov al, 1 */ tick(s,UINT32_C(0x46002d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46002f): { /* jmp 0x460034 */ if(rd(s,UINT32_C(0x46002f),16)==0x9090){record_tick(s,UINT32_C(0x46002f));record_tick(s,UINT32_C(0x460030));s->ip=UINT32_C(0x460031);return;}tick(s,UINT32_C(0x46002f),2); s->ip=(sb(s,CS)+((UINT32_C(0x460034))&65535u));return; }
case UINT32_C(0x460031): { /* nop  */ tick(s,UINT32_C(0x460031),1);  }
case UINT32_C(0x460032): { /* sub al, al */ tick(s,UINT32_C(0x460032),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x460034): { /* pop ds */ tick(s,UINT32_C(0x460034),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x460035): { /* leave  */ tick(s,UINT32_C(0x460035),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460036): { /* retf  */ tick(s,UINT32_C(0x460036),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x460037): { /* pop ds */ tick(s,UINT32_C(0x460037),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x460038): { /* leave  */ tick(s,UINT32_C(0x460038),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460039): { /* retf  */ tick(s,UINT32_C(0x460039),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x46003a): { /* enter 2, 0 */ tick(s,UINT32_C(0x46003a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x46003e): { /* push ds */ tick(s,UINT32_C(0x46003e),1); push(s,s->seg[3],16); }
case UINT32_C(0x46003f): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x46003f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x460042);return;
case UINT32_C(0x460040): { /* inc ax */ tick(s,UINT32_C(0x460040),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460041): { /* add cx, word ptr [bp - 0x28] */ tick(s,UINT32_C(0x460041),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x460045);return;
case UINT32_C(0x460042): { /* mov ds, ax */ tick(s,UINT32_C(0x460042),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x460044): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x460044),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
s->ip=UINT32_C(0x460047);return;
case UINT32_C(0x460045): { /* jbe 0x46004f */ tick(s,UINT32_C(0x460045),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x46004f))&65535u));return;} }
case UINT32_C(0x460047): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x460047),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x46004a): { /* push cs */ tick(s,UINT32_C(0x46004a),1); push(s,s->seg[1],16); }
case UINT32_C(0x46004b): { /* call 0x460002 */ tick(s,UINT32_C(0x46004b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x460002))&65535u));push(s,UINT32_C(0x4e),16);s->ip=target;return; }
case UINT32_C(0x46004e): { /* add sp, 4 */ tick(s,UINT32_C(0x46004e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x460051);return;
case UINT32_C(0x46004f): { /* les ax, ptr [si] */ tick(s,UINT32_C(0x46004f),2); uint32_t a=(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x460051): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x460051),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x460054): { /* or al, al */ tick(s,UINT32_C(0x460054),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x460056): { /* je 0x46006e */ tick(s,UINT32_C(0x460056),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x46006e))&65535u));return;} }
case UINT32_C(0x460058): { /* mov es, word ptr [0x706c] */ tick(s,UINT32_C(0x460058),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x706c))&65535u)),16)); }
case UINT32_C(0x46005c): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x46005c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460062): { /* mov es, word ptr [0x706a] */ tick(s,UINT32_C(0x460062),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x706a))&65535u)),16)); }
case UINT32_C(0x460066): { /* test byte ptr es:[bx + 0x179a], 0x20 */ tick(s,UINT32_C(0x460066),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x46006c): { /* je 0x46009b */ tick(s,UINT32_C(0x46006c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x46009b))&65535u));return;} }
case UINT32_C(0x46006e): { /* cmp byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x46006e),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x460072): { /* jne 0x4600a0 */ tick(s,UINT32_C(0x460072),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4600a0))&65535u));return;} }
case UINT32_C(0x460074): { /* mov es, word ptr [0x706c] */ tick(s,UINT32_C(0x460074),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x706c))&65535u)),16)); }
case UINT32_C(0x460078): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x460078),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x46007e): { /* mov es, word ptr [0x706a] */ tick(s,UINT32_C(0x46007e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x706a))&65535u)),16)); }
case UINT32_C(0x460082): { /* test byte ptr es:[bx + 0x179a], 0x20 */ tick(s,UINT32_C(0x460082),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x460088): { /* je 0x4600a0 */ tick(s,UINT32_C(0x460088),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4600a0))&65535u));return;} }
case UINT32_C(0x46008a): { /* mov es, word ptr [0x706c] */ tick(s,UINT32_C(0x46008a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x706c))&65535u)),16)); }
case UINT32_C(0x46008e): { /* mov ax, word ptr es:[0xad6] */ tick(s,UINT32_C(0x46008e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460092): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x460092),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x460095): { /* cmp word ptr es:[bx + 0xe], ax */ tick(s,UINT32_C(0x460095),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x460099): { /* jne 0x4600a0 */ tick(s,UINT32_C(0x460099),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4600a0))&65535u));return;} }
case UINT32_C(0x46009b): { /* mov al, 1 */ tick(s,UINT32_C(0x46009b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46009d): { /* jmp 0x4600a2 */ if(rd(s,UINT32_C(0x46009d),16)==0x9090){record_tick(s,UINT32_C(0x46009d));record_tick(s,UINT32_C(0x46009e));s->ip=UINT32_C(0x46009f);return;}tick(s,UINT32_C(0x46009d),2); s->ip=(sb(s,CS)+((UINT32_C(0x4600a2))&65535u));return; }
case UINT32_C(0x46009f): { /* nop  */ tick(s,UINT32_C(0x46009f),1);  }
case UINT32_C(0x4600a0): { /* sub al, al */ tick(s,UINT32_C(0x4600a0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4600a2): { /* pop ds */ tick(s,UINT32_C(0x4600a2),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4600a3): { /* leave  */ tick(s,UINT32_C(0x4600a3),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4600a4): { /* retf  */ tick(s,UINT32_C(0x4600a4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4600a5): { /* pop ds */ tick(s,UINT32_C(0x4600a5),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4600a6): { /* leave  */ tick(s,UINT32_C(0x4600a6),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4600a7): { /* retf  */ tick(s,UINT32_C(0x4600a7),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4600a8): { /* push bp */ tick(s,UINT32_C(0x4600a8),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4600a9): { /* mov bp, sp */ tick(s,UINT32_C(0x4600a9),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4600ab): { /* push si */ tick(s,UINT32_C(0x4600ab),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4600ac): { /* push ds */ tick(s,UINT32_C(0x4600ac),1); push(s,s->seg[3],16); }
case UINT32_C(0x4600ad): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x4600ad),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4600b0): { /* mov ds, ax */ tick(s,UINT32_C(0x4600b0),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4600b2): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4600b2),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4600b5): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4600b5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4600b8): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x4600b8),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0xbd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4600bd): { /* add sp, 4 */ tick(s,UINT32_C(0x4600bd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4600c0): { /* mov es, word ptr [0x706e] */ tick(s,UINT32_C(0x4600c0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x706e))&65535u)),16)); }
case UINT32_C(0x4600c4): { /* mov word ptr es:[0xe], ax */ tick(s,UINT32_C(0x4600c4),4); wr(s,(sb(s,0)+((UINT32_C(0xe))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4600c8): { /* mov bx, ax */ tick(s,UINT32_C(0x4600c8),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4600ca): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x4600ca),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4600cd): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x4600cd),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x4600d0): { /* cmp byte ptr es:[bx - 1], 0xa */ tick(s,UINT32_C(0x4600d0),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x4600d5): { /* je 0x4600f0 */ tick(s,UINT32_C(0x4600d5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4600f0))&65535u));return;} }
case UINT32_C(0x4600d7): { /* mov byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x4600d7),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),8); }
case UINT32_C(0x4600db): { /* mov es, word ptr [0x706e] */ tick(s,UINT32_C(0x4600db),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x706e))&65535u)),16)); }
case UINT32_C(0x4600df): { /* inc word ptr es:[0xe] */ tick(s,UINT32_C(0x4600df),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0xe))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0xe))&65535u)),v,16); }
case UINT32_C(0x4600e4): { /* mov bx, word ptr es:[0xe] */ tick(s,UINT32_C(0x4600e4),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xe))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4600e9): { /* les si, ptr [bp + 6] */ tick(s,UINT32_C(0x4600e9),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4600ec): { /* mov byte ptr es:[bx + si], 0 */ tick(s,UINT32_C(0x4600ec),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4600f0): { /* pop ds */ tick(s,UINT32_C(0x4600f0),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4600f1): { /* pop si */ tick(s,UINT32_C(0x4600f1),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4600f2): { /* leave  */ tick(s,UINT32_C(0x4600f2),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4600f3): { /* retf  */ tick(s,UINT32_C(0x4600f3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4600f4): { /* enter 8, 0 */ tick(s,UINT32_C(0x4600f4),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-8); }
case UINT32_C(0x4600f8): { /* push ds */ tick(s,UINT32_C(0x4600f8),1); push(s,s->seg[3],16); }
case UINT32_C(0x4600f9): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x4600f9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4600fc): { /* mov ds, ax */ tick(s,UINT32_C(0x4600fc),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4600fe): { /* mov es, word ptr [0x7070] */ tick(s,UINT32_C(0x4600fe),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7070))&65535u)),16)); }
case UINT32_C(0x460102): { /* mov ax, word ptr es:[0x40] */ tick(s,UINT32_C(0x460102),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460106): { /* mov es, word ptr [0x7072] */ tick(s,UINT32_C(0x460106),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7072))&65535u)),16)); }
case UINT32_C(0x46010a): { /* cmp word ptr es:[0x28dc], ax */ tick(s,UINT32_C(0x46010a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28dc))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x46010f): { /* jae 0x460116 */ tick(s,UINT32_C(0x46010f),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x460116))&65535u));return;} }
case UINT32_C(0x460111): { /* lcall 0x228, 0x9c4 */ tick(s,UINT32_C(0x460111),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x9c4);push(s,s->seg[CS],16);push(s,UINT32_C(0x116),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x460116): { /* mov es, word ptr [0x706e] */ tick(s,UINT32_C(0x460116),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x706e))&65535u)),16)); }
case UINT32_C(0x46011a): { /* push word ptr es:[0xe] */ tick(s,UINT32_C(0x46011a),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xe))&65535u)),16),16); }
case UINT32_C(0x46011f): { /* push cs */ tick(s,UINT32_C(0x46011f),1); push(s,s->seg[1],16); }
case UINT32_C(0x460120): { /* call 0x460348 */ tick(s,UINT32_C(0x460120),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x460348))&65535u));push(s,UINT32_C(0x123),16);s->ip=target;return; }
case UINT32_C(0x460123): { /* add sp, 2 */ tick(s,UINT32_C(0x460123),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460126): { /* cmp byte ptr [bp + 6], 0 */ tick(s,UINT32_C(0x460126),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x46012a): { /* je 0x46015d */ tick(s,UINT32_C(0x46012a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x46015d))&65535u));return;} }
case UINT32_C(0x46012c): { /* mov word ptr [bp - 4], 0x490 */ tick(s,UINT32_C(0x46012c),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x490),16); }
case UINT32_C(0x460131): { /* mov word ptr [bp - 2], 0x338 */ tick(s,UINT32_C(0x460131),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x338),16); }
case UINT32_C(0x460136): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x460136),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x460139): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x460139),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46013c): { /* mov es, word ptr [0x7070] */ tick(s,UINT32_C(0x46013c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7070))&65535u)),16)); }
case UINT32_C(0x460140): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x460140),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x460145): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x460145),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x460148): { /* mov es, word ptr [0x7070] */ tick(s,UINT32_C(0x460148),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7070))&65535u)),16)); }
case UINT32_C(0x46014c): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x46014c),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x460151): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x460151),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x460154): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x460154),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x460157): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x460157),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x46015b): { /* jne 0x460136 */ tick(s,UINT32_C(0x46015b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x460136))&65535u));return;} }
case UINT32_C(0x46015d): { /* mov es, word ptr [0x7070] */ tick(s,UINT32_C(0x46015d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7070))&65535u)),16)); }
case UINT32_C(0x460161): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x460161),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x460166): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x460166),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x46016a): { /* mov es, word ptr [0x7070] */ tick(s,UINT32_C(0x46016a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7070))&65535u)),16)); }
case UINT32_C(0x46016e): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x46016e),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x460173): { /* pop ds */ tick(s,UINT32_C(0x460173),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x460174): { /* leave  */ tick(s,UINT32_C(0x460174),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460175): { /* retf  */ tick(s,UINT32_C(0x460175),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x460176): { /* push bp */ tick(s,UINT32_C(0x460176),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x460177): { /* mov bp, sp */ tick(s,UINT32_C(0x460177),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460179): { /* push ds */ tick(s,UINT32_C(0x460179),1); push(s,s->seg[3],16); }
case UINT32_C(0x46017a): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x46017a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x46017d): { /* mov ds, ax */ tick(s,UINT32_C(0x46017d),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x46017f): { /* mov es, word ptr [0x7074] */ tick(s,UINT32_C(0x46017f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7074))&65535u)),16)); }
case UINT32_C(0x460183): { /* cmp byte ptr es:[0x3422], 0 */ tick(s,UINT32_C(0x460183),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3422))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x460189): { /* je 0x46019e */ tick(s,UINT32_C(0x460189),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x46019e))&65535u));return;} }
case UINT32_C(0x46018b): { /* push 0x41 */ tick(s,UINT32_C(0x46018b),2); push(s,UINT32_C(0x41),16); }
case UINT32_C(0x46018d): { /* push cs */ tick(s,UINT32_C(0x46018d),1); push(s,s->seg[1],16); }
case UINT32_C(0x46018e): { /* call 0x460348 */ tick(s,UINT32_C(0x46018e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x460348))&65535u));push(s,UINT32_C(0x191),16);s->ip=target;return; }
case UINT32_C(0x460191): { /* add sp, 2 */ tick(s,UINT32_C(0x460191),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460194): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x460194),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x460197): { /* push cs */ tick(s,UINT32_C(0x460197),1); push(s,s->seg[1],16); }
case UINT32_C(0x460198): { /* call 0x460348 */ tick(s,UINT32_C(0x460198),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x460348))&65535u));push(s,UINT32_C(0x19b),16);s->ip=target;return; }
case UINT32_C(0x46019b): { /* add sp, 2 */ tick(s,UINT32_C(0x46019b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x46019e): { /* pop ds */ tick(s,UINT32_C(0x46019e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x46019f): { /* leave  */ tick(s,UINT32_C(0x46019f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4601a0): { /* retf  */ tick(s,UINT32_C(0x4601a0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4601a1): { /* nop  */ tick(s,UINT32_C(0x4601a1),1);  }
case UINT32_C(0x4601a2): { /* push bp */ tick(s,UINT32_C(0x4601a2),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4601a3): { /* mov bp, sp */ tick(s,UINT32_C(0x4601a3),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4601a5): { /* push si */ tick(s,UINT32_C(0x4601a5),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4601a6): { /* push ds */ tick(s,UINT32_C(0x4601a6),1); push(s,s->seg[3],16); }
case UINT32_C(0x4601a7): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x4601a7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4601aa): { /* mov ds, ax */ tick(s,UINT32_C(0x4601aa),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4601ac): { /* sub si, si */ tick(s,UINT32_C(0x4601ac),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4601ae): { /* mov es, word ptr [0x7074] */ tick(s,UINT32_C(0x4601ae),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7074))&65535u)),16)); }
case UINT32_C(0x4601b2): { /* cmp byte ptr es:[0x3422], 0 */ tick(s,UINT32_C(0x4601b2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3422))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4601b8): { /* je 0x4601e6 */ tick(s,UINT32_C(0x4601b8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4601e6))&65535u));return;} }
case UINT32_C(0x4601ba): { /* mov es, word ptr [0x7076] */ tick(s,UINT32_C(0x4601ba),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7076))&65535u)),16)); }
case UINT32_C(0x4601be): { /* mov bx, si */ tick(s,UINT32_C(0x4601be),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4601c0): { /* shl bx, 1 */ tick(s,UINT32_C(0x4601c0),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4601c2): { /* cmp word ptr es:[bx + 0x3182], 0 */ tick(s,UINT32_C(0x4601c2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3182) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4601c8): { /* je 0x4601ce */ tick(s,UINT32_C(0x4601c8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4601ce))&65535u));return;} }
case UINT32_C(0x4601ca): { /* inc si */ tick(s,UINT32_C(0x4601ca),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4601cb): { /* jmp 0x4601ba */ if(rd(s,UINT32_C(0x4601cb),16)==0x9090){record_tick(s,UINT32_C(0x4601cb));record_tick(s,UINT32_C(0x4601cc));s->ip=UINT32_C(0x4601cd);return;}tick(s,UINT32_C(0x4601cb),2); s->ip=(sb(s,CS)+((UINT32_C(0x4601ba))&65535u));return; }
case UINT32_C(0x4601cd): { /* nop  */ tick(s,UINT32_C(0x4601cd),1);  }
case UINT32_C(0x4601ce): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x4601ce),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4601d1): { /* mov bx, si */ tick(s,UINT32_C(0x4601d1),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4601d3): { /* shl bx, 1 */ tick(s,UINT32_C(0x4601d3),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4601d5): { /* mov word ptr es:[bx + 0x3182], ax */ tick(s,UINT32_C(0x4601d5),5); wr(s,(sb(s,0)+((UINT32_C(0x3182) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4601da): { /* inc si */ tick(s,UINT32_C(0x4601da),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4601db): { /* mov bx, si */ tick(s,UINT32_C(0x4601db),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4601dd): { /* shl bx, 1 */ tick(s,UINT32_C(0x4601dd),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4601df): { /* mov word ptr es:[bx + 0x3182], 0 */ tick(s,UINT32_C(0x4601df),7); wr(s,(sb(s,0)+((UINT32_C(0x3182) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4601e6): { /* pop ds */ tick(s,UINT32_C(0x4601e6),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4601e7): { /* pop si */ tick(s,UINT32_C(0x4601e7),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4601e8): { /* leave  */ tick(s,UINT32_C(0x4601e8),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4601e9): { /* retf  */ tick(s,UINT32_C(0x4601e9),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4601ea): { /* push bp */ tick(s,UINT32_C(0x4601ea),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4601eb): { /* mov bp, sp */ tick(s,UINT32_C(0x4601eb),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4601ed): { /* push si */ tick(s,UINT32_C(0x4601ed),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4601ee): { /* push ds */ tick(s,UINT32_C(0x4601ee),1); push(s,s->seg[3],16); }
case UINT32_C(0x4601ef): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x4601ef),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4601f2): { /* mov ds, ax */ tick(s,UINT32_C(0x4601f2),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4601f4): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x4601f4),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4601f7): { /* cmp si, word ptr [bp + 8] */ tick(s,UINT32_C(0x4601f7),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x4601fa): { /* jbe 0x460205 */ tick(s,UINT32_C(0x4601fa),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x460205))&65535u));return;} }
case UINT32_C(0x4601fc): { /* mov ax, si */ tick(s,UINT32_C(0x4601fc),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4601fe): { /* sub dx, dx */ tick(s,UINT32_C(0x4601fe),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460200): { /* div word ptr [bp + 8] */ tick(s,UINT32_C(0x460200),3); divide_guest(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16,0); }
case UINT32_C(0x460203): { /* mov si, dx */ tick(s,UINT32_C(0x460203),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460205): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x460205),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x460208): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x460208),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x46020b): { /* push si */ tick(s,UINT32_C(0x46020b),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x46020c): { /* lcall 0x1e0, 0x1e8 */ tick(s,UINT32_C(0x46020c),5); uint32_t selector=UINT32_C(0x1e0),offset=UINT32_C(0x1e8);push(s,s->seg[CS],16);push(s,UINT32_C(0x211),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x460211): { /* add sp, 6 */ tick(s,UINT32_C(0x460211),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460214): { /* pop ds */ tick(s,UINT32_C(0x460214),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x460215): { /* pop si */ tick(s,UINT32_C(0x460215),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460216): { /* leave  */ tick(s,UINT32_C(0x460216),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460217): { /* retf  */ tick(s,UINT32_C(0x460217),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x460218): { /* pop ds */ tick(s,UINT32_C(0x460218),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x460219): { /* pop si */ tick(s,UINT32_C(0x460219),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x46021a): { /* leave  */ tick(s,UINT32_C(0x46021a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x46021b): { /* retf  */ tick(s,UINT32_C(0x46021b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x46021c): { /* push ds */ tick(s,UINT32_C(0x46021c),1); push(s,s->seg[3],16); }
case UINT32_C(0x46021d): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x46021d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460220): { /* mov ds, ax */ tick(s,UINT32_C(0x460220),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x460222): { /* mov es, word ptr [0x7078] */ tick(s,UINT32_C(0x460222),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7078))&65535u)),16)); }
case UINT32_C(0x460226): { /* cmp word ptr es:[0x3486], 4 */ tick(s,UINT32_C(0x460226),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3486))&65535u)),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x46022c): { /* jae 0x46025e */ tick(s,UINT32_C(0x46022c),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x46025e))&65535u));return;} }
case UINT32_C(0x46022e): { /* mov es, word ptr [0x707a] */ tick(s,UINT32_C(0x46022e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x707a))&65535u)),16)); }
case UINT32_C(0x460232): { /* les bx, ptr es:[0x33d0] */ tick(s,UINT32_C(0x460232),5); uint32_t a=(sb(s,0)+((UINT32_C(0x33d0))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x460237): { /* inc word ptr es:[bx] */ tick(s,UINT32_C(0x460237),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x46023a): { /* mov es, word ptr [0x707a] */ tick(s,UINT32_C(0x46023a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x707a))&65535u)),16)); }
case UINT32_C(0x46023e): { /* les bx, ptr es:[0x33d0] */ tick(s,UINT32_C(0x46023e),5); uint32_t a=(sb(s,0)+((UINT32_C(0x33d0))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x460243): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x460243),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460246): { /* mov es, word ptr [0x707c] */ tick(s,UINT32_C(0x460246),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x707c))&65535u)),16)); }
case UINT32_C(0x46024a): { /* les bx, ptr es:[0x33c8] */ tick(s,UINT32_C(0x46024a),5); uint32_t a=(sb(s,0)+((UINT32_C(0x33c8))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x46024f): { /* sub ax, word ptr es:[bx] */ tick(s,UINT32_C(0x46024f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460252): { /* sbb cx, cx */ tick(s,UINT32_C(0x460252),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460254): { /* not cx */ tick(s,UINT32_C(0x460254),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((~(((s->r[1] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460256): { /* and ax, cx */ tick(s,UINT32_C(0x460256),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460258): { /* add ax, word ptr es:[bx] */ tick(s,UINT32_C(0x460258),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x46025b): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x46025b),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x46025e): { /* pop ds */ tick(s,UINT32_C(0x46025e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x46025f): { /* retf  */ tick(s,UINT32_C(0x46025f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x460260): { /* push ds */ tick(s,UINT32_C(0x460260),1); push(s,s->seg[3],16); }
case UINT32_C(0x460261): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x460261),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460264): { /* mov ds, ax */ tick(s,UINT32_C(0x460264),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x460266): { /* mov es, word ptr [0x7078] */ tick(s,UINT32_C(0x460266),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7078))&65535u)),16)); }
case UINT32_C(0x46026a): { /* inc word ptr es:[0x3486] */ tick(s,UINT32_C(0x46026a),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x3486))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x3486))&65535u)),v,16); }
case UINT32_C(0x46026f): { /* cmp word ptr es:[0x3486], 4 */ tick(s,UINT32_C(0x46026f),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3486))&65535u)),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x460275): { /* jae 0x46029e */ tick(s,UINT32_C(0x460275),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x46029e))&65535u));return;} }
case UINT32_C(0x460277): { /* mov es, word ptr [0x707e] */ tick(s,UINT32_C(0x460277),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x707e))&65535u)),16)); }
case UINT32_C(0x46027b): { /* inc byte ptr es:[0] */ tick(s,UINT32_C(0x46027b),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x0))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x0))&65535u)),v,8); }
case UINT32_C(0x460280): { /* mov es, word ptr [0x707a] */ tick(s,UINT32_C(0x460280),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x707a))&65535u)),16)); }
case UINT32_C(0x460284): { /* add word ptr es:[0x33d0], 2 */ tick(s,UINT32_C(0x460284),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33d0))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x33d0))&65535u)),v,16); }
case UINT32_C(0x46028a): { /* les bx, ptr es:[0x33d0] */ tick(s,UINT32_C(0x46028a),5); uint32_t a=(sb(s,0)+((UINT32_C(0x33d0))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x46028f): { /* mov word ptr es:[bx], 0 */ tick(s,UINT32_C(0x46028f),5); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x460294): { /* mov es, word ptr [0x707c] */ tick(s,UINT32_C(0x460294),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x707c))&65535u)),16)); }
case UINT32_C(0x460298): { /* add word ptr es:[0x33c8], 2 */ tick(s,UINT32_C(0x460298),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33c8))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x33c8))&65535u)),v,16); }
case UINT32_C(0x46029e): { /* pop ds */ tick(s,UINT32_C(0x46029e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x46029f): { /* retf  */ tick(s,UINT32_C(0x46029f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4602a0): { /* push ds */ tick(s,UINT32_C(0x4602a0),1); push(s,s->seg[3],16); }
case UINT32_C(0x4602a1): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x4602a1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4602a4): { /* mov ds, ax */ tick(s,UINT32_C(0x4602a4),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4602a6): { /* mov es, word ptr [0x7078] */ tick(s,UINT32_C(0x4602a6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7078))&65535u)),16)); }
case UINT32_C(0x4602aa): { /* mov ax, word ptr es:[0x3486] */ tick(s,UINT32_C(0x4602aa),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3486))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4602ae): { /* dec word ptr es:[0x3486] */ tick(s,UINT32_C(0x4602ae),5); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,0)+((UINT32_C(0x3486))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x3486))&65535u)),v,16); }
case UINT32_C(0x4602b3): { /* cmp ax, 4 */ tick(s,UINT32_C(0x4602b3),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x4602b6): { /* jae 0x4602e3 */ tick(s,UINT32_C(0x4602b6),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x4602e3))&65535u));return;} }
case UINT32_C(0x4602b8): { /* mov es, word ptr [0x707e] */ tick(s,UINT32_C(0x4602b8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x707e))&65535u)),16)); }
case UINT32_C(0x4602bc): { /* dec byte ptr es:[0] */ tick(s,UINT32_C(0x4602bc),5); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,0)+((UINT32_C(0x0))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x0))&65535u)),v,8); }
case UINT32_C(0x4602c1): { /* mov es, word ptr [0x707a] */ tick(s,UINT32_C(0x4602c1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x707a))&65535u)),16)); }
case UINT32_C(0x4602c5): { /* les bx, ptr es:[0x33d0] */ tick(s,UINT32_C(0x4602c5),5); uint32_t a=(sb(s,0)+((UINT32_C(0x33d0))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4602ca): { /* mov word ptr es:[bx], 0 */ tick(s,UINT32_C(0x4602ca),5); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4602cf): { /* mov es, word ptr [0x707a] */ tick(s,UINT32_C(0x4602cf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x707a))&65535u)),16)); }
case UINT32_C(0x4602d3): { /* sub word ptr es:[0x33d0], 2 */ tick(s,UINT32_C(0x4602d3),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33d0))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x33d0))&65535u)),v,16); }
case UINT32_C(0x4602d9): { /* mov es, word ptr [0x707c] */ tick(s,UINT32_C(0x4602d9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x707c))&65535u)),16)); }
case UINT32_C(0x4602dd): { /* sub word ptr es:[0x33c8], 2 */ tick(s,UINT32_C(0x4602dd),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33c8))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x33c8))&65535u)),v,16); }
case UINT32_C(0x4602e3): { /* pop ds */ tick(s,UINT32_C(0x4602e3),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4602e4): { /* retf  */ tick(s,UINT32_C(0x4602e4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4602e5): { /* nop  */ tick(s,UINT32_C(0x4602e5),1);  }
case UINT32_C(0x4602e6): { /* push ds */ tick(s,UINT32_C(0x4602e6),1); push(s,s->seg[3],16); }
case UINT32_C(0x4602e7): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x4602e7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4602ea): { /* mov ds, ax */ tick(s,UINT32_C(0x4602ea),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4602ec): { /* mov es, word ptr [0x7080] */ tick(s,UINT32_C(0x4602ec),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7080))&65535u)),16)); }
case UINT32_C(0x4602f0): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x4602f0),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4602f5): { /* cmp byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x4602f5),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x4602f9): { /* je 0x460301 */ tick(s,UINT32_C(0x4602f9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x460301))&65535u));return;} }
case UINT32_C(0x4602fb): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x4602fb),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x4602ff): { /* jne 0x46030c */ tick(s,UINT32_C(0x4602ff),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x46030c))&65535u));return;} }
case UINT32_C(0x460301): { /* mov es, word ptr [0x7080] */ tick(s,UINT32_C(0x460301),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7080))&65535u)),16)); }
case UINT32_C(0x460305): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x460305),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x46030a): { /* jmp 0x4602ec */ if(rd(s,UINT32_C(0x46030a),16)==0x9090){record_tick(s,UINT32_C(0x46030a));record_tick(s,UINT32_C(0x46030b));s->ip=UINT32_C(0x46030c);return;}tick(s,UINT32_C(0x46030a),2); s->ip=(sb(s,CS)+((UINT32_C(0x4602ec))&65535u));return; }
case UINT32_C(0x46030c): { /* pop ds */ tick(s,UINT32_C(0x46030c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x46030d): { /* retf  */ tick(s,UINT32_C(0x46030d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x46030e): { /* push bp */ tick(s,UINT32_C(0x46030e),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x46030f): { /* mov bp, sp */ tick(s,UINT32_C(0x46030f),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460311): { /* push ds */ tick(s,UINT32_C(0x460311),1); push(s,s->seg[3],16); }
case UINT32_C(0x460312): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x460312),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460315): { /* mov ds, ax */ tick(s,UINT32_C(0x460315),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x460317): { /* mov bl, byte ptr [bp + 6] */ tick(s,UINT32_C(0x460317),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46031a): { /* sub bh, bh */ tick(s,UINT32_C(0x46031a),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x46031c): { /* test byte ptr [bx + 0x665d], 4 */ tick(s,UINT32_C(0x46031c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x460321): { /* je 0x46032a */ tick(s,UINT32_C(0x460321),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x46032a))&65535u));return;} }
case UINT32_C(0x460323): { /* mov al, bl */ tick(s,UINT32_C(0x460323),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x460325): { /* sub al, 0x30 */ tick(s,UINT32_C(0x460325),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x460327): { /* jmp 0x460341 */ if(rd(s,UINT32_C(0x460327),16)==0x9090){record_tick(s,UINT32_C(0x460327));record_tick(s,UINT32_C(0x460328));s->ip=UINT32_C(0x460329);return;}tick(s,UINT32_C(0x460327),2); s->ip=(sb(s,CS)+((UINT32_C(0x460341))&65535u));return; }
case UINT32_C(0x460329): { /* nop  */ tick(s,UINT32_C(0x460329),1);  }
case UINT32_C(0x46032a): { /* mov bl, byte ptr [bp + 6] */ tick(s,UINT32_C(0x46032a),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46032d): { /* sub bh, bh */ tick(s,UINT32_C(0x46032d),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x46032f): { /* test byte ptr [bx + 0x665d], 1 */ tick(s,UINT32_C(0x46032f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x460334): { /* je 0x46033c */ tick(s,UINT32_C(0x460334),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x46033c))&65535u));return;} }
case UINT32_C(0x460336): { /* mov al, bl */ tick(s,UINT32_C(0x460336),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x460338): { /* sub al, 0x37 */ tick(s,UINT32_C(0x460338),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x37),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46033a): { /* jmp 0x460341 */ if(rd(s,UINT32_C(0x46033a),16)==0x9090){record_tick(s,UINT32_C(0x46033a));record_tick(s,UINT32_C(0x46033b));s->ip=UINT32_C(0x46033c);return;}tick(s,UINT32_C(0x46033a),2); s->ip=(sb(s,CS)+((UINT32_C(0x460341))&65535u));return; }
case UINT32_C(0x46033c): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x46033c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46033f): { /* sub al, 0x57 */ tick(s,UINT32_C(0x46033f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x57),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x460341);return;
case UINT32_C(0x460340): { /* push di */ tick(s,UINT32_C(0x460340),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x460341): { /* pop ds */ tick(s,UINT32_C(0x460341),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x460342): { /* leave  */ tick(s,UINT32_C(0x460342),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460343): { /* retf  */ tick(s,UINT32_C(0x460343),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x460344): { /* pop ds */ tick(s,UINT32_C(0x460344),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x460345): { /* leave  */ tick(s,UINT32_C(0x460345),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460346): { /* retf  */ tick(s,UINT32_C(0x460346),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x460347): { /* nop  */ tick(s,UINT32_C(0x460347),1);  }
case UINT32_C(0x460348): { /* enter 4, 0 */ tick(s,UINT32_C(0x460348),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x46034c): { /* push ds */ tick(s,UINT32_C(0x46034c),1); push(s,s->seg[3],16); }
case UINT32_C(0x46034d): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x46034d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460350): { /* mov ds, ax */ tick(s,UINT32_C(0x460350),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x460352): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x460352),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x460355): { /* mov es, word ptr [0x7070] */ tick(s,UINT32_C(0x460355),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7070))&65535u)),16)); }
case UINT32_C(0x460359): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x460359),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x46035e): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x46035e),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x460361): { /* mov es, word ptr [0x7070] */ tick(s,UINT32_C(0x460361),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7070))&65535u)),16)); }
case UINT32_C(0x460365): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x460365),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x46036a): { /* lea ax, [bp + 7] */ tick(s,UINT32_C(0x46036a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x7) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x46036d): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x46036d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x460370): { /* mov word ptr [bp - 2], ss */ tick(s,UINT32_C(0x460370),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[2],16); }
case UINT32_C(0x460373): { /* mov bx, ax */ tick(s,UINT32_C(0x460373),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460375): { /* mov al, byte ptr ss:[bx] */ tick(s,UINT32_C(0x460375),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x460378): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x460378),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x46037d): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x46037d),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x460380): { /* mov es, word ptr [0x7070] */ tick(s,UINT32_C(0x460380),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7070))&65535u)),16)); }
case UINT32_C(0x460384): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x460384),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x460389): { /* pop ds */ tick(s,UINT32_C(0x460389),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x46038a): { /* leave  */ tick(s,UINT32_C(0x46038a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x46038b): { /* retf  */ tick(s,UINT32_C(0x46038b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x46038c): { /* enter 4, 0 */ tick(s,UINT32_C(0x46038c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x460390): { /* push ds */ tick(s,UINT32_C(0x460390),1); push(s,s->seg[3],16); }
case UINT32_C(0x460391): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x460391),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460394): { /* mov ds, ax */ tick(s,UINT32_C(0x460394),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x460396): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x460396),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x460399): { /* mov es, word ptr [0x7070] */ tick(s,UINT32_C(0x460399),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7070))&65535u)),16)); }
case UINT32_C(0x46039d): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x46039d),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4603a2): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x4603a2),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4603a5): { /* mov es, word ptr [0x7070] */ tick(s,UINT32_C(0x4603a5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7070))&65535u)),16)); }
case UINT32_C(0x4603a9): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x4603a9),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x4603ae): { /* mov al, byte ptr [bp + 7] */ tick(s,UINT32_C(0x4603ae),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x7) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4603b1): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x4603b1),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4603b6): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x4603b6),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4603b9): { /* mov es, word ptr [0x7070] */ tick(s,UINT32_C(0x4603b9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7070))&65535u)),16)); }
case UINT32_C(0x4603bd): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x4603bd),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x4603c2): { /* mov al, byte ptr [bp + 8] */ tick(s,UINT32_C(0x4603c2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4603c5): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x4603c5),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4603ca): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x4603ca),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4603cd): { /* mov es, word ptr [0x7070] */ tick(s,UINT32_C(0x4603cd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7070))&65535u)),16)); }
case UINT32_C(0x4603d1): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x4603d1),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x4603d6): { /* lea ax, [bp + 9] */ tick(s,UINT32_C(0x4603d6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x9) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4603d9): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x4603d9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4603dc): { /* mov word ptr [bp - 2], ss */ tick(s,UINT32_C(0x4603dc),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[2],16); }
case UINT32_C(0x4603df): { /* mov bx, ax */ tick(s,UINT32_C(0x4603df),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4603e1): { /* mov al, byte ptr ss:[bx] */ tick(s,UINT32_C(0x4603e1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4603e4): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x4603e4),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4603e9): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x4603e9),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4603ec): { /* mov es, word ptr [0x7070] */ tick(s,UINT32_C(0x4603ec),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7070))&65535u)),16)); }
case UINT32_C(0x4603f0): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x4603f0),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x4603f5): { /* pop ds */ tick(s,UINT32_C(0x4603f5),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4603f6): { /* leave  */ tick(s,UINT32_C(0x4603f6),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4603f7): { /* retf  */ tick(s,UINT32_C(0x4603f7),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4603f8): { /* enter 6, 0 */ tick(s,UINT32_C(0x4603f8),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-6); }
case UINT32_C(0x4603fc): { /* push ds */ tick(s,UINT32_C(0x4603fc),1); push(s,s->seg[3],16); }
case UINT32_C(0x4603fd): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x4603fd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460400): { /* mov ds, ax */ tick(s,UINT32_C(0x460400),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x460402): { /* mov es, word ptr [0x7070] */ tick(s,UINT32_C(0x460402),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7070))&65535u)),16)); }
case UINT32_C(0x460406): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x460406),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x46040b): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x46040b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46040e): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x46040e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x460411): { /* lea ax, [bp - 1] */ tick(s,UINT32_C(0x460411),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460414): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x460414),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x460417): { /* mov word ptr [bp - 4], ss */ tick(s,UINT32_C(0x460417),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[2],16); }
case UINT32_C(0x46041a): { /* mov es, word ptr [0x7070] */ tick(s,UINT32_C(0x46041a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7070))&65535u)),16)); }
case UINT32_C(0x46041e): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x46041e),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x460423): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x460423),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x460428): { /* mov cl, byte ptr es:[bx] */ tick(s,UINT32_C(0x460428),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46042b): { /* mov bx, ax */ tick(s,UINT32_C(0x46042b),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x46042d): { /* mov byte ptr ss:[bx], cl */ tick(s,UINT32_C(0x46042d),3); wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x460430): { /* mov es, word ptr [0x7070] */ tick(s,UINT32_C(0x460430),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7070))&65535u)),16)); }
case UINT32_C(0x460434): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x460434),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x460439): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x460439),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x46043c): { /* pop ds */ tick(s,UINT32_C(0x46043c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x46043d): { /* leave  */ tick(s,UINT32_C(0x46043d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x46043e): { /* retf  */ tick(s,UINT32_C(0x46043e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x46043f): { /* pop ds */ tick(s,UINT32_C(0x46043f),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x460440): { /* leave  */ tick(s,UINT32_C(0x460440),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460441): { /* retf  */ tick(s,UINT32_C(0x460441),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x460442): { /* enter 8, 0 */ tick(s,UINT32_C(0x460442),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-8); }
case UINT32_C(0x460446): { /* push ds */ tick(s,UINT32_C(0x460446),1); push(s,s->seg[3],16); }
case UINT32_C(0x460447): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x460447),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x46044a): { /* mov ds, ax */ tick(s,UINT32_C(0x46044a),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x46044c): { /* mov es, word ptr [0x7070] */ tick(s,UINT32_C(0x46044c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7070))&65535u)),16)); }
case UINT32_C(0x460450): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x460450),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x460455): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x460455),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x460458): { /* mov byte ptr [bp - 4], al */ tick(s,UINT32_C(0x460458),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x46045b): { /* mov es, word ptr [0x7070] */ tick(s,UINT32_C(0x46045b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7070))&65535u)),16)); }
case UINT32_C(0x46045f): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x46045f),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x460464): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x460464),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x460469): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x460469),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46046c): { /* mov byte ptr [bp - 3], al */ tick(s,UINT32_C(0x46046c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x46046f): { /* mov es, word ptr [0x7070] */ tick(s,UINT32_C(0x46046f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7070))&65535u)),16)); }
case UINT32_C(0x460473): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x460473),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x460478): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x460478),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x46047d): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x46047d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x460480): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x460480),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x460483): { /* lea ax, [bp - 1] */ tick(s,UINT32_C(0x460483),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x460486): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x460486),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x460489): { /* mov word ptr [bp - 6], ss */ tick(s,UINT32_C(0x460489),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[2],16); }
case UINT32_C(0x46048c): { /* mov es, word ptr [0x7070] */ tick(s,UINT32_C(0x46048c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7070))&65535u)),16)); }
case UINT32_C(0x460490): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x460490),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x460495): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x460495),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x46049a): { /* mov cl, byte ptr es:[bx] */ tick(s,UINT32_C(0x46049a),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46049d): { /* mov bx, ax */ tick(s,UINT32_C(0x46049d),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x46049f): { /* mov byte ptr ss:[bx], cl */ tick(s,UINT32_C(0x46049f),3); wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4604a2): { /* mov es, word ptr [0x7070] */ tick(s,UINT32_C(0x4604a2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7070))&65535u)),16)); }
case UINT32_C(0x4604a6): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x4604a6),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x4604ab): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x4604ab),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4604ae): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x4604ae),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4604b1): { /* pop ds */ tick(s,UINT32_C(0x4604b1),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4604b2): { /* leave  */ tick(s,UINT32_C(0x4604b2),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4604b3): { /* retf  */ tick(s,UINT32_C(0x4604b3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4604b4): { /* pop ds */ tick(s,UINT32_C(0x4604b4),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4604b5): { /* leave  */ tick(s,UINT32_C(0x4604b5),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4604b6): { /* retf  */ tick(s,UINT32_C(0x4604b6),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4604b7): { /* nop  */ tick(s,UINT32_C(0x4604b7),1);  }
case UINT32_C(0x4604b8): { /* enter 0x18, 0 */ tick(s,UINT32_C(0x4604b8),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-24); }
case UINT32_C(0x4604bc): { /* push si */ tick(s,UINT32_C(0x4604bc),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4604bd): { /* push ds */ tick(s,UINT32_C(0x4604bd),1); push(s,s->seg[3],16); }
case UINT32_C(0x4604be): { /* mov ax, 0x40 */ tick(s,UINT32_C(0x4604be),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x40)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x4604c1);return;
default: fail(s,"untranslated instruction address"); }}
