static void page_290(CPU *s) { switch(s->ip) {
case UINT32_C(0x290000): { /* movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x290000),1); stringop(s,0,16,0,3,16); }
case UINT32_C(0x290001): { /* pop ds */ tick(s,UINT32_C(0x290001),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x290002): { /* pop ds */ tick(s,UINT32_C(0x290002),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x290003): { /* pop si */ tick(s,UINT32_C(0x290003),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x290004): { /* pop di */ tick(s,UINT32_C(0x290004),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x290005): { /* leave  */ tick(s,UINT32_C(0x290005),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x290006): { /* retf  */ tick(s,UINT32_C(0x290006),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x290007): { /* nop  */ tick(s,UINT32_C(0x290007),1);  }
case UINT32_C(0x290008): { /* push bp */ tick(s,UINT32_C(0x290008),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x290009): { /* mov bp, sp */ tick(s,UINT32_C(0x290009),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x29000b): { /* push ds */ tick(s,UINT32_C(0x29000b),1); push(s,s->seg[3],16); }
case UINT32_C(0x29000c): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x29000c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x29000f): { /* mov ds, ax */ tick(s,UINT32_C(0x29000f),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x290011): { /* mov es, word ptr [0x6c88] */ tick(s,UINT32_C(0x290011),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c88))&65535u)),16)); }
case UINT32_C(0x290015): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x290015),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x29001a): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x29001a),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x29001f): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x29001f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x290023);return;
case UINT32_C(0x290022): { /* or dh, byte ptr [si + 6] */ tick(s,UINT32_C(0x290022),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x290025);return;
case UINT32_C(0x290023): { /* je 0x29002b */ tick(s,UINT32_C(0x290023),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x29002b))&65535u));return;} }
case UINT32_C(0x290025): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x290025),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x290029): { /* jne 0x290030 */ tick(s,UINT32_C(0x290029),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x290030))&65535u));return;} }
case UINT32_C(0x29002b): { /* sub al, al */ tick(s,UINT32_C(0x29002b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29002d): { /* pop ds */ tick(s,UINT32_C(0x29002d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x29002e): { /* leave  */ tick(s,UINT32_C(0x29002e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x29002f): { /* retf  */ tick(s,UINT32_C(0x29002f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x290030): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x290030),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x290033): { /* mov es, word ptr [0x6c88] */ tick(s,UINT32_C(0x290033),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c88))&65535u)),16)); }
s->ip=UINT32_C(0x290037);return;
case UINT32_C(0x290036): { /* insb byte ptr es:[di], dx */ tick(s,UINT32_C(0x290036),1); fail(s,"unsupported insb"); }
case UINT32_C(0x290037): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x290037),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x29003c): { /* cmp byte ptr es:[bx], al */ tick(s,UINT32_C(0x29003c),3); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x29003f): { /* jne 0x29005a */ tick(s,UINT32_C(0x29003f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x29005a))&65535u));return;} }
s->ip=UINT32_C(0x290041);return;
case UINT32_C(0x290040): { /* sbb word ptr [bp - 0x77fa], cx */ tick(s,UINT32_C(0x290040),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffff8806) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffff8806) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x290044);return;
case UINT32_C(0x290041): { /* mov es, word ptr [0x6c88] */ tick(s,UINT32_C(0x290041),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c88))&65535u)),16)); }
s->ip=UINT32_C(0x290045);return;
case UINT32_C(0x290044): { /* insb byte ptr es:[di], dx */ tick(s,UINT32_C(0x290044),1); fail(s,"unsupported insb"); }
case UINT32_C(0x290045): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x290045),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x29004a): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x29004a),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x29004f): { /* cmp byte ptr es:[bx], al */ tick(s,UINT32_C(0x29004f),3); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x290052): { /* je 0x29005a */ tick(s,UINT32_C(0x290052),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x29005a))&65535u));return;} }
case UINT32_C(0x290054): { /* mov al, 1 */ tick(s,UINT32_C(0x290054),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x290056): { /* pop ds */ tick(s,UINT32_C(0x290056),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x290057): { /* leave  */ tick(s,UINT32_C(0x290057),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x290058): { /* retf  */ tick(s,UINT32_C(0x290058),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x290059): { /* nop  */ tick(s,UINT32_C(0x290059),1);  }
case UINT32_C(0x29005a): { /* jmp 0x290011 */ if(rd(s,UINT32_C(0x29005a),16)==0x9090){record_tick(s,UINT32_C(0x29005a));record_tick(s,UINT32_C(0x29005b));s->ip=UINT32_C(0x29005c);return;}tick(s,UINT32_C(0x29005a),2); s->ip=(sb(s,CS)+((UINT32_C(0x290011))&65535u));return; }
case UINT32_C(0x29005c): { /* enter 0x18, 0 */ tick(s,UINT32_C(0x29005c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-24); }
case UINT32_C(0x290060): { /* push ds */ tick(s,UINT32_C(0x290060),1); push(s,s->seg[3],16); }
case UINT32_C(0x290061): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x290061),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x290064): { /* mov ds, ax */ tick(s,UINT32_C(0x290064),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x290066): { /* mov es, word ptr [0x6c8a] */ tick(s,UINT32_C(0x290066),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c8a))&65535u)),16)); }
case UINT32_C(0x29006a): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x29006a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x290070): { /* je 0x29007c */ tick(s,UINT32_C(0x290070),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x29007c))&65535u));return;} }
case UINT32_C(0x290072): { /* push 0x36 */ tick(s,UINT32_C(0x290072),2); push(s,UINT32_C(0x36),16); }
case UINT32_C(0x290074): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x290074),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x79),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x290079): { /* add sp, 2 */ tick(s,UINT32_C(0x290079),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x29007c): { /* mov es, word ptr [0x6c88] */ tick(s,UINT32_C(0x29007c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c88))&65535u)),16)); }
case UINT32_C(0x290080): { /* mov ax, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x290080),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x290084): { /* mov dx, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x290084),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x290089): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x290089),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x29008c): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x29008c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x29008f): { /* dec ax */ tick(s,UINT32_C(0x29008f),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x290090): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x290090),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x290093): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x290093),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x290096): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x290096),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x290099): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x290099),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x29009d): { /* je 0x2900b1 */ tick(s,UINT32_C(0x29009d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2900b1))&65535u));return;} }
case UINT32_C(0x29009f): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x29009f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2900a3): { /* je 0x2900b1 */ tick(s,UINT32_C(0x2900a3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2900b1))&65535u));return;} }
case UINT32_C(0x2900a5): { /* cmp byte ptr es:[bx], 0x21 */ tick(s,UINT32_C(0x2900a5),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x2900a9): { /* je 0x2900b1 */ tick(s,UINT32_C(0x2900a9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2900b1))&65535u));return;} }
case UINT32_C(0x2900ab): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x2900ab),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x2900af): { /* jne 0x2900da */ tick(s,UINT32_C(0x2900af),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2900da))&65535u));return;} }
case UINT32_C(0x2900b1): { /* push 0x40 */ tick(s,UINT32_C(0x2900b1),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2900b3): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2900b3),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xb8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2900b8): { /* add sp, 2 */ tick(s,UINT32_C(0x2900b8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2900bb): { /* mov es, word ptr [0x6c8c] */ tick(s,UINT32_C(0x2900bb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c8c))&65535u)),16)); }
case UINT32_C(0x2900bf): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2900bf),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2900c3): { /* push ax */ tick(s,UINT32_C(0x2900c3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2900c4): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2900c4),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0xc9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2900c9): { /* add sp, 2 */ tick(s,UINT32_C(0x2900c9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2900cc): { /* push 1 */ tick(s,UINT32_C(0x2900cc),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2900ce): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2900ce),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xd3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2900d3): { /* add sp, 2 */ tick(s,UINT32_C(0x2900d3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2900d6): { /* jmp 0x2903e4 */ tick(s,UINT32_C(0x2900d6),3); s->ip=(sb(s,CS)+((UINT32_C(0x2903e4))&65535u));return; }
case UINT32_C(0x2900d9): { /* nop  */ tick(s,UINT32_C(0x2900d9),1);  }
case UINT32_C(0x2900da): { /* mov es, word ptr [0x6c88] */ tick(s,UINT32_C(0x2900da),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c88))&65535u)),16)); }
case UINT32_C(0x2900de): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2900de),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2900e3): { /* cmp byte ptr es:[bx], 0x27 */ tick(s,UINT32_C(0x2900e3),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x27),v=alu(s,2,a,b,8); }
case UINT32_C(0x2900e7): { /* je 0x2900f2 */ tick(s,UINT32_C(0x2900e7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2900f2))&65535u));return;} }
case UINT32_C(0x2900e9): { /* cmp byte ptr es:[bx], 0x5e */ tick(s,UINT32_C(0x2900e9),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5e),v=alu(s,2,a,b,8); }
case UINT32_C(0x2900ed): { /* je 0x2900f2 */ tick(s,UINT32_C(0x2900ed),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2900f2))&65535u));return;} }
case UINT32_C(0x2900ef): { /* jmp 0x290186 */ tick(s,UINT32_C(0x2900ef),3); s->ip=(sb(s,CS)+((UINT32_C(0x290186))&65535u));return; }
case UINT32_C(0x2900f2): { /* mov es, word ptr [0x6c88] */ tick(s,UINT32_C(0x2900f2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c88))&65535u)),16)); }
case UINT32_C(0x2900f6): { /* mov es, dx */ tick(s,UINT32_C(0x2900f6),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2900f8): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2900f8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2900fb): { /* cwde  */ tick(s,UINT32_C(0x2900fb),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2900fc): { /* push ax */ tick(s,UINT32_C(0x2900fc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2900fd): { /* push cs */ tick(s,UINT32_C(0x2900fd),1); push(s,s->seg[1],16); }
case UINT32_C(0x2900fe): { /* call 0x290008 */ tick(s,UINT32_C(0x2900fe),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x290008))&65535u));push(s,UINT32_C(0x101),16);s->ip=target;return; }
case UINT32_C(0x290101): { /* add sp, 2 */ tick(s,UINT32_C(0x290101),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x290104): { /* or al, al */ tick(s,UINT32_C(0x290104),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x290106): { /* jne 0x290130 */ tick(s,UINT32_C(0x290106),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x290130))&65535u));return;} }
case UINT32_C(0x290108): { /* push 0x40 */ tick(s,UINT32_C(0x290108),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x29010a): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x29010a),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x10f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x29010f): { /* add sp, 2 */ tick(s,UINT32_C(0x29010f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x290112): { /* mov es, word ptr [0x6c8c] */ tick(s,UINT32_C(0x290112),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c8c))&65535u)),16)); }
case UINT32_C(0x290116): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x290116),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29011a): { /* push ax */ tick(s,UINT32_C(0x29011a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x29011b): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x29011b),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x120),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x290120): { /* add sp, 2 */ tick(s,UINT32_C(0x290120),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x290123): { /* push 0x1a */ tick(s,UINT32_C(0x290123),2); push(s,UINT32_C(0x1a),16); }
case UINT32_C(0x290125): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x290125),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x12a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x29012a): { /* add sp, 2 */ tick(s,UINT32_C(0x29012a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x29012d): { /* jmp 0x2903e4 */ tick(s,UINT32_C(0x29012d),3); s->ip=(sb(s,CS)+((UINT32_C(0x2903e4))&65535u));return; }
case UINT32_C(0x290130): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x290130),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x290133): { /* mov es, word ptr [0x6c88] */ tick(s,UINT32_C(0x290133),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c88))&65535u)),16)); }
case UINT32_C(0x290137): { /* mov ax, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x290137),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x29013b): { /* mov dx, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x29013b),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x290140): { /* dec ax */ tick(s,UINT32_C(0x290140),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x290141): { /* dec ax */ tick(s,UINT32_C(0x290141),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x290142): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x290142),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x290145): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x290145),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x290148): { /* lcall 0x230, 0x2e6 */ tick(s,UINT32_C(0x290148),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2e6);push(s,s->seg[CS],16);push(s,UINT32_C(0x14d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x29014d): { /* mov es, word ptr [0x6c88] */ tick(s,UINT32_C(0x29014d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c88))&65535u)),16)); }
case UINT32_C(0x290151): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x290151),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x290156): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x290156),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x29015a): { /* je 0x290184 */ tick(s,UINT32_C(0x29015a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x290184))&65535u));return;} }
case UINT32_C(0x29015c): { /* push 0x40 */ tick(s,UINT32_C(0x29015c),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x29015e): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x29015e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x163),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x290163): { /* add sp, 2 */ tick(s,UINT32_C(0x290163),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x290166): { /* mov es, word ptr [0x6c8c] */ tick(s,UINT32_C(0x290166),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c8c))&65535u)),16)); }
case UINT32_C(0x29016a): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x29016a),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29016e): { /* push ax */ tick(s,UINT32_C(0x29016e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x29016f): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x29016f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x174),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x290174): { /* add sp, 2 */ tick(s,UINT32_C(0x290174),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x290177): { /* push 0x29 */ tick(s,UINT32_C(0x290177),2); push(s,UINT32_C(0x29),16); }
case UINT32_C(0x290179): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x290179),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x17e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x29017e): { /* add sp, 2 */ tick(s,UINT32_C(0x29017e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x290181): { /* pop ds */ tick(s,UINT32_C(0x290181),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x290182): { /* leave  */ tick(s,UINT32_C(0x290182),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x290183): { /* retf  */ tick(s,UINT32_C(0x290183),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x290184): { /* jmp 0x2901f4 */ if(rd(s,UINT32_C(0x290184),16)==0x9090){record_tick(s,UINT32_C(0x290184));record_tick(s,UINT32_C(0x290185));s->ip=UINT32_C(0x290186);return;}tick(s,UINT32_C(0x290184),2); s->ip=(sb(s,CS)+((UINT32_C(0x2901f4))&65535u));return; }
case UINT32_C(0x290186): { /* mov es, word ptr [0x6c88] */ tick(s,UINT32_C(0x290186),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c88))&65535u)),16)); }
case UINT32_C(0x29018a): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x29018a),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x29018f): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x29018f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x290193): { /* je 0x2901f4 */ tick(s,UINT32_C(0x290193),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2901f4))&65535u));return;} }
case UINT32_C(0x290195): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x290195),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x290199): { /* je 0x2901ad */ tick(s,UINT32_C(0x290199),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2901ad))&65535u));return;} }
case UINT32_C(0x29019b): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x29019b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29019f): { /* je 0x2901ad */ tick(s,UINT32_C(0x29019f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2901ad))&65535u));return;} }
case UINT32_C(0x2901a1): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x2901a1),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x2901a5): { /* je 0x2901ad */ tick(s,UINT32_C(0x2901a5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2901ad))&65535u));return;} }
case UINT32_C(0x2901a7): { /* cmp byte ptr es:[bx], 0x21 */ tick(s,UINT32_C(0x2901a7),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x2901ab): { /* jne 0x2901d6 */ tick(s,UINT32_C(0x2901ab),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2901d6))&65535u));return;} }
case UINT32_C(0x2901ad): { /* push 0x40 */ tick(s,UINT32_C(0x2901ad),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2901af): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2901af),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1b4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2901b4): { /* add sp, 2 */ tick(s,UINT32_C(0x2901b4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2901b7): { /* mov es, word ptr [0x6c8c] */ tick(s,UINT32_C(0x2901b7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c8c))&65535u)),16)); }
case UINT32_C(0x2901bb): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2901bb),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2901bf): { /* push ax */ tick(s,UINT32_C(0x2901bf),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2901c0): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2901c0),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1c5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2901c5): { /* add sp, 2 */ tick(s,UINT32_C(0x2901c5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2901c8): { /* push 0x29 */ tick(s,UINT32_C(0x2901c8),2); push(s,UINT32_C(0x29),16); }
case UINT32_C(0x2901ca): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2901ca),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1cf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2901cf): { /* add sp, 2 */ tick(s,UINT32_C(0x2901cf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2901d2): { /* pop ds */ tick(s,UINT32_C(0x2901d2),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2901d3): { /* leave  */ tick(s,UINT32_C(0x2901d3),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2901d4): { /* retf  */ tick(s,UINT32_C(0x2901d4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2901d5): { /* nop  */ tick(s,UINT32_C(0x2901d5),1);  }
case UINT32_C(0x2901d6): { /* mov es, word ptr [0x6c88] */ tick(s,UINT32_C(0x2901d6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c88))&65535u)),16)); }
case UINT32_C(0x2901da): { /* mov ax, bx */ tick(s,UINT32_C(0x2901da),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2901dc): { /* mov dx, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x2901dc),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2901e1): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2901e1),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2901e6): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x2901e6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2901e9): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x2901e9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2901ec): { /* lcall 0x230, 0x2e6 */ tick(s,UINT32_C(0x2901ec),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2e6);push(s,s->seg[CS],16);push(s,UINT32_C(0x1f1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2901f1): { /* jmp 0x290186 */ if(rd(s,UINT32_C(0x2901f1),16)==0x9090){record_tick(s,UINT32_C(0x2901f1));record_tick(s,UINT32_C(0x2901f2));s->ip=UINT32_C(0x2901f3);return;}tick(s,UINT32_C(0x2901f1),2); s->ip=(sb(s,CS)+((UINT32_C(0x290186))&65535u));return; }
case UINT32_C(0x2901f3): { /* nop  */ tick(s,UINT32_C(0x2901f3),1);  }
case UINT32_C(0x2901f4): { /* mov es, word ptr [0x6c88] */ tick(s,UINT32_C(0x2901f4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c88))&65535u)),16)); }
case UINT32_C(0x2901f8): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2901f8),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2901fd): { /* lcall 0x230, 0x2e6 */ tick(s,UINT32_C(0x2901fd),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2e6);push(s,s->seg[CS],16);push(s,UINT32_C(0x202),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x290202): { /* mov es, word ptr [0x6c88] */ tick(s,UINT32_C(0x290202),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c88))&65535u)),16)); }
case UINT32_C(0x290206): { /* mov ax, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x290206),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x29020a): { /* mov dx, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x29020a),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x29020f): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x29020f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x290212): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x290212),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x290215): { /* dec ax */ tick(s,UINT32_C(0x290215),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x290216): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x290216),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x290219): { /* mov word ptr [bp - 0xe], dx */ tick(s,UINT32_C(0x290219),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x29021c): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x29021c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x29021f): { /* cmp byte ptr es:[bx], 0x27 */ tick(s,UINT32_C(0x29021f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x27),v=alu(s,2,a,b,8); }
case UINT32_C(0x290223): { /* je 0x29022b */ tick(s,UINT32_C(0x290223),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x29022b))&65535u));return;} }
case UINT32_C(0x290225): { /* cmp byte ptr es:[bx], 0x5e */ tick(s,UINT32_C(0x290225),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5e),v=alu(s,2,a,b,8); }
case UINT32_C(0x290229): { /* jne 0x290286 */ tick(s,UINT32_C(0x290229),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x290286))&65535u));return;} }
case UINT32_C(0x29022b): { /* mov es, word ptr [0x6c88] */ tick(s,UINT32_C(0x29022b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c88))&65535u)),16)); }
case UINT32_C(0x29022f): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x29022f),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x290234): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x290234),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x290237): { /* cwde  */ tick(s,UINT32_C(0x290237),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x290238): { /* push ax */ tick(s,UINT32_C(0x290238),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x290239): { /* push cs */ tick(s,UINT32_C(0x290239),1); push(s,s->seg[1],16); }
case UINT32_C(0x29023a): { /* call 0x290008 */ tick(s,UINT32_C(0x29023a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x290008))&65535u));push(s,UINT32_C(0x23d),16);s->ip=target;return; }
case UINT32_C(0x29023d): { /* add sp, 2 */ tick(s,UINT32_C(0x29023d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x290240): { /* or al, al */ tick(s,UINT32_C(0x290240),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x290242): { /* jne 0x29026c */ tick(s,UINT32_C(0x290242),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x29026c))&65535u));return;} }
case UINT32_C(0x290244): { /* push 0x40 */ tick(s,UINT32_C(0x290244),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x290246): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x290246),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x24b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x29024b): { /* add sp, 2 */ tick(s,UINT32_C(0x29024b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x29024e): { /* mov es, word ptr [0x6c8c] */ tick(s,UINT32_C(0x29024e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c8c))&65535u)),16)); }
case UINT32_C(0x290252): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x290252),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x290256): { /* push ax */ tick(s,UINT32_C(0x290256),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x290257): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x290257),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x25c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x29025c): { /* add sp, 2 */ tick(s,UINT32_C(0x29025c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x29025f): { /* push 0x1a */ tick(s,UINT32_C(0x29025f),2); push(s,UINT32_C(0x1a),16); }
case UINT32_C(0x290261): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x290261),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x266),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x290266): { /* add sp, 2 */ tick(s,UINT32_C(0x290266),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x290269): { /* pop ds */ tick(s,UINT32_C(0x290269),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x29026a): { /* leave  */ tick(s,UINT32_C(0x29026a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x29026b): { /* retf  */ tick(s,UINT32_C(0x29026b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x29026c): { /* inc word ptr [bp - 0xc] */ tick(s,UINT32_C(0x29026c),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x29026f): { /* mov es, word ptr [0x6c88] */ tick(s,UINT32_C(0x29026f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c88))&65535u)),16)); }
case UINT32_C(0x290273): { /* mov ax, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x290273),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x290277): { /* mov dx, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x290277),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x29027c): { /* dec ax */ tick(s,UINT32_C(0x29027c),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x29027d): { /* dec ax */ tick(s,UINT32_C(0x29027d),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x29027e): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x29027e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x290281): { /* mov word ptr [bp - 0xe], dx */ tick(s,UINT32_C(0x290281),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x290284): { /* jmp 0x2902b8 */ if(rd(s,UINT32_C(0x290284),16)==0x9090){record_tick(s,UINT32_C(0x290284));record_tick(s,UINT32_C(0x290285));s->ip=UINT32_C(0x290286);return;}tick(s,UINT32_C(0x290284),2); s->ip=(sb(s,CS)+((UINT32_C(0x2902b8))&65535u));return; }
case UINT32_C(0x290286): { /* mov es, word ptr [0x6c88] */ tick(s,UINT32_C(0x290286),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c88))&65535u)),16)); }
case UINT32_C(0x29028a): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x29028a),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x29028f): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x29028f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x290293): { /* je 0x2902b8 */ tick(s,UINT32_C(0x290293),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2902b8))&65535u));return;} }
case UINT32_C(0x290295): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x290295),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x290299): { /* je 0x2902b8 */ tick(s,UINT32_C(0x290299),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2902b8))&65535u));return;} }
case UINT32_C(0x29029b): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x29029b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x29029f): { /* je 0x2902b8 */ tick(s,UINT32_C(0x29029f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2902b8))&65535u));return;} }
case UINT32_C(0x2902a1): { /* mov word ptr [bp - 0x10], bx */ tick(s,UINT32_C(0x2902a1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2902a4): { /* mov word ptr [bp - 0xe], es */ tick(s,UINT32_C(0x2902a4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x2902a7): { /* mov es, word ptr [0x6c88] */ tick(s,UINT32_C(0x2902a7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c88))&65535u)),16)); }
case UINT32_C(0x2902ab): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2902ab),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2902b0): { /* lcall 0x230, 0x2e6 */ tick(s,UINT32_C(0x2902b0),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2e6);push(s,s->seg[CS],16);push(s,UINT32_C(0x2b5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2902b5): { /* jmp 0x290286 */ if(rd(s,UINT32_C(0x2902b5),16)==0x9090){record_tick(s,UINT32_C(0x2902b5));record_tick(s,UINT32_C(0x2902b6));s->ip=UINT32_C(0x2902b7);return;}tick(s,UINT32_C(0x2902b5),2); s->ip=(sb(s,CS)+((UINT32_C(0x290286))&65535u));return; }
case UINT32_C(0x2902b7): { /* nop  */ tick(s,UINT32_C(0x2902b7),1);  }
case UINT32_C(0x2902b8): { /* mov ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x2902b8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2902bb): { /* sub ax, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x2902bb),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2902be): { /* add ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x2902be),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2902c1): { /* cmp ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x2902c1),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x2902c4): { /* je 0x2902d2 */ tick(s,UINT32_C(0x2902c4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2902d2))&65535u));return;} }
case UINT32_C(0x2902c6): { /* mov es, word ptr [0x6c8e] */ tick(s,UINT32_C(0x2902c6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c8e))&65535u)),16)); }
case UINT32_C(0x2902ca): { /* mov byte ptr es:[0x3435], 1 */ tick(s,UINT32_C(0x2902ca),6); wr(s,(sb(s,0)+((UINT32_C(0x3435))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2902d0): { /* jmp 0x290312 */ if(rd(s,UINT32_C(0x2902d0),16)==0x9090){record_tick(s,UINT32_C(0x2902d0));record_tick(s,UINT32_C(0x2902d1));s->ip=UINT32_C(0x2902d2);return;}tick(s,UINT32_C(0x2902d0),2); s->ip=(sb(s,CS)+((UINT32_C(0x290312))&65535u));return; }
case UINT32_C(0x2902d2): { /* mov es, word ptr [0x6c8e] */ tick(s,UINT32_C(0x2902d2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c8e))&65535u)),16)); }
case UINT32_C(0x2902d6): { /* mov byte ptr es:[0x3435], 0 */ tick(s,UINT32_C(0x2902d6),6); wr(s,(sb(s,0)+((UINT32_C(0x3435))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2902dc): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x2902dc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2902df): { /* cmp word ptr [bp - 4], ax */ tick(s,UINT32_C(0x2902df),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2902e2): { /* ja 0x290312 */ tick(s,UINT32_C(0x2902e2),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x290312))&65535u));return;} }
case UINT32_C(0x2902e4): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x2902e4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2902e7): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x2902e7),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2902ea): { /* mov word ptr [bp - 0x14], ax */ tick(s,UINT32_C(0x2902ea),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2902ed): { /* mov word ptr [bp - 0x12], dx */ tick(s,UINT32_C(0x2902ed),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2902f0): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x2902f0),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2902f3): { /* les bx, ptr [bp - 0x14] */ tick(s,UINT32_C(0x2902f3),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2902f6): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2902f6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2902f9): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x2902f9),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2902fc): { /* inc word ptr [bp - 0xc] */ tick(s,UINT32_C(0x2902fc),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2902ff): { /* cmp byte ptr es:[bx], al */ tick(s,UINT32_C(0x2902ff),3); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x290302): { /* je 0x290310 */ tick(s,UINT32_C(0x290302),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x290310))&65535u));return;} }
case UINT32_C(0x290304): { /* mov es, word ptr [0x6c8e] */ tick(s,UINT32_C(0x290304),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c8e))&65535u)),16)); }
case UINT32_C(0x290308): { /* mov byte ptr es:[0x3435], 1 */ tick(s,UINT32_C(0x290308),6); wr(s,(sb(s,0)+((UINT32_C(0x3435))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x29030e): { /* jmp 0x290312 */ if(rd(s,UINT32_C(0x29030e),16)==0x9090){record_tick(s,UINT32_C(0x29030e));record_tick(s,UINT32_C(0x29030f));s->ip=UINT32_C(0x290310);return;}tick(s,UINT32_C(0x29030e),2); s->ip=(sb(s,CS)+((UINT32_C(0x290312))&65535u));return; }
case UINT32_C(0x290310): { /* jmp 0x2902dc */ if(rd(s,UINT32_C(0x290310),16)==0x9090){record_tick(s,UINT32_C(0x290310));record_tick(s,UINT32_C(0x290311));s->ip=UINT32_C(0x290312);return;}tick(s,UINT32_C(0x290310),2); s->ip=(sb(s,CS)+((UINT32_C(0x2902dc))&65535u));return; }
case UINT32_C(0x290312): { /* mov es, word ptr [0x6c90] */ tick(s,UINT32_C(0x290312),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c90))&65535u)),16)); }
case UINT32_C(0x290316): { /* cmp byte ptr es:[0x8fa], 0x23 */ tick(s,UINT32_C(0x290316),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x23),v=alu(s,2,a,b,8); }
case UINT32_C(0x29031c): { /* jne 0x290330 */ tick(s,UINT32_C(0x29031c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x290330))&65535u));return;} }
case UINT32_C(0x29031e): { /* mov es, word ptr [0x6c8e] */ tick(s,UINT32_C(0x29031e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c8e))&65535u)),16)); }
case UINT32_C(0x290322): { /* cmp byte ptr es:[0x3435], 1 */ tick(s,UINT32_C(0x290322),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3435))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x290328): { /* sbb al, al */ tick(s,UINT32_C(0x290328),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29032a): { /* neg al */ tick(s,UINT32_C(0x29032a),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xff)),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29032c): { /* mov byte ptr es:[0x3435], al */ tick(s,UINT32_C(0x29032c),4); wr(s,(sb(s,0)+((UINT32_C(0x3435))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x290330): { /* mov es, word ptr [0x6c92] */ tick(s,UINT32_C(0x290330),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c92))&65535u)),16)); }
case UINT32_C(0x290334): { /* cmp byte ptr es:[0x345c], 0x3f */ tick(s,UINT32_C(0x290334),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x345c))&65535u)),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x29033a): { /* jne 0x290364 */ tick(s,UINT32_C(0x29033a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x290364))&65535u));return;} }
case UINT32_C(0x29033c): { /* push 0x40 */ tick(s,UINT32_C(0x29033c),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x29033e): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x29033e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x343),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x290340): { /* add si, word ptr [bx + si] */ tick(s,UINT32_C(0x290340),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x290342): { /* add al, byte ptr [bp + di + 0x2c4] */ tick(s,UINT32_C(0x290342),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x2c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x290346);return;
case UINT32_C(0x290343): { /* add sp, 2 */ tick(s,UINT32_C(0x290343),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x290346): { /* mov es, word ptr [0x6c8c] */ tick(s,UINT32_C(0x290346),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c8c))&65535u)),16)); }
case UINT32_C(0x29034a): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x29034a),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29034e): { /* push ax */ tick(s,UINT32_C(0x29034e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x29034f): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x29034f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x354),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x290354): { /* add sp, 2 */ tick(s,UINT32_C(0x290354),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x290357): { /* push 0x22 */ tick(s,UINT32_C(0x290357),2); push(s,UINT32_C(0x22),16); }
case UINT32_C(0x290359): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x290359),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x35e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x29035e): { /* add sp, 2 */ tick(s,UINT32_C(0x29035e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x290361): { /* pop ds */ tick(s,UINT32_C(0x290361),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x290362): { /* leave  */ tick(s,UINT32_C(0x290362),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x290363): { /* retf  */ tick(s,UINT32_C(0x290363),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x290364): { /* mov es, word ptr [0x6c8e] */ tick(s,UINT32_C(0x290364),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c8e))&65535u)),16)); }
case UINT32_C(0x290368): { /* mov al, byte ptr es:[0x3435] */ tick(s,UINT32_C(0x290368),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3435))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29036c): { /* mov es, word ptr [0x6c92] */ tick(s,UINT32_C(0x29036c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c92))&65535u)),16)); }
case UINT32_C(0x290370): { /* inc byte ptr es:[0x345c] */ tick(s,UINT32_C(0x290370),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x345c))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x345c))&65535u)),v,8); }
case UINT32_C(0x290375): { /* mov bl, byte ptr es:[0x345c] */ tick(s,UINT32_C(0x290375),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x345c))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29037a): { /* sub bh, bh */ tick(s,UINT32_C(0x29037a),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x29037c): { /* shl bx, 1 */ tick(s,UINT32_C(0x29037c),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x29037e): { /* mov es, word ptr [0x6c94] */ tick(s,UINT32_C(0x29037e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c94))&65535u)),16)); }
case UINT32_C(0x290382): { /* mov byte ptr es:[bx + 0x33fe], al */ tick(s,UINT32_C(0x290382),5); wr(s,(sb(s,0)+((UINT32_C(0x33fe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x290387): { /* mov byte ptr es:[bx + 0x33ff], 0 */ tick(s,UINT32_C(0x290387),6); wr(s,(sb(s,0)+((UINT32_C(0x33ff) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x29038d): { /* push 0 */ tick(s,UINT32_C(0x29038d),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x29038f): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x29038f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x394),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x290394): { /* add sp, 2 */ tick(s,UINT32_C(0x290394),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x290397): { /* mov es, word ptr [0x6c8c] */ tick(s,UINT32_C(0x290397),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c8c))&65535u)),16)); }
case UINT32_C(0x29039b): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x29039b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2903a1): { /* jne 0x2903a5 */ tick(s,UINT32_C(0x2903a1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2903a5))&65535u));return;} }
case UINT32_C(0x2903a3): { /* je 0x2903d0 */ tick(s,UINT32_C(0x2903a3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2903d0))&65535u));return;} }
case UINT32_C(0x2903a5): { /* mov es, word ptr [0x6c96] */ tick(s,UINT32_C(0x2903a5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c96))&65535u)),16)); }
case UINT32_C(0x2903a9): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x2903a9),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2903af): { /* je 0x2903bd */ tick(s,UINT32_C(0x2903af),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2903bd))&65535u));return;} }
case UINT32_C(0x2903b1): { /* mov es, word ptr [0x6c98] */ tick(s,UINT32_C(0x2903b1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c98))&65535u)),16)); }
case UINT32_C(0x2903b5): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x2903b5),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2903bb): { /* je 0x2903d0 */ tick(s,UINT32_C(0x2903bb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2903d0))&65535u));return;} }
case UINT32_C(0x2903bd): { /* mov es, word ptr [0x6c9a] */ tick(s,UINT32_C(0x2903bd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c9a))&65535u)),16)); }
case UINT32_C(0x2903c1): { /* cmp byte ptr es:[0x3410], 0 */ tick(s,UINT32_C(0x2903c1),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3410))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2903c7): { /* je 0x2903d0 */ tick(s,UINT32_C(0x2903c7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2903d0))&65535u));return;} }
case UINT32_C(0x2903c9): { /* mov word ptr [bp - 0x18], 1 */ tick(s,UINT32_C(0x2903c9),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2903ce): { /* jmp 0x2903d5 */ if(rd(s,UINT32_C(0x2903ce),16)==0x9090){record_tick(s,UINT32_C(0x2903ce));record_tick(s,UINT32_C(0x2903cf));s->ip=UINT32_C(0x2903d0);return;}tick(s,UINT32_C(0x2903ce),2); s->ip=(sb(s,CS)+((UINT32_C(0x2903d5))&65535u));return; }
case UINT32_C(0x2903d0): { /* mov word ptr [bp - 0x18], 0 */ tick(s,UINT32_C(0x2903d0),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2903d5): { /* mov al, byte ptr [bp - 0x18] */ tick(s,UINT32_C(0x2903d5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2903d8): { /* push ax */ tick(s,UINT32_C(0x2903d8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2903d9): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2903d9),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x3de),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2903de): { /* add sp, 2 */ tick(s,UINT32_C(0x2903de),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2903e1): { /* pop ds */ tick(s,UINT32_C(0x2903e1),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2903e2): { /* leave  */ tick(s,UINT32_C(0x2903e2),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2903e3): { /* retf  */ tick(s,UINT32_C(0x2903e3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2903e4): { /* pop ds */ tick(s,UINT32_C(0x2903e4),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2903e5): { /* leave  */ tick(s,UINT32_C(0x2903e5),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2903e6): { /* retf  */ tick(s,UINT32_C(0x2903e6),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2903e7): { /* nop  */ tick(s,UINT32_C(0x2903e7),1);  }
case UINT32_C(0x2903e8): { /* enter 0x2e0, 0 */ tick(s,UINT32_C(0x2903e8),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-736); }
case UINT32_C(0x2903ec): { /* push ds */ tick(s,UINT32_C(0x2903ec),1); push(s,s->seg[3],16); }
case UINT32_C(0x2903ed): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2903ed),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2903f0);return;
default: fail(s,"untranslated instruction address"); }}
