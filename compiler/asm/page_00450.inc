static void page_450(CPU *s) { switch(s->ip) {
case UINT32_C(0x450000): { /* call 0x44fa82 */ tick(s,UINT32_C(0x450000),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x44fa82))&65535u));push(s,UINT32_C(0x3),16);s->ip=target;return; }
case UINT32_C(0x450001): { /* jg 0x44fffd */ tick(s,UINT32_C(0x450001),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x44fffd))&65535u));return;} }
s->ip=UINT32_C(0x450003);return;
case UINT32_C(0x450002): { /* cli  */ tick(s,UINT32_C(0x450002),1);  }
case UINT32_C(0x450003): { /* add sp, 8 */ tick(s,UINT32_C(0x450003),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450006): { /* pop ds */ tick(s,UINT32_C(0x450006),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x450007): { /* leave  */ tick(s,UINT32_C(0x450007),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450008): { /* retf  */ tick(s,UINT32_C(0x450008),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x450009): { /* nop  */ tick(s,UINT32_C(0x450009),1);  }
case UINT32_C(0x45000a): { /* enter 4, 0 */ tick(s,UINT32_C(0x45000a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x45000e): { /* push ds */ tick(s,UINT32_C(0x45000e),1); push(s,s->seg[3],16); }
case UINT32_C(0x45000f): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x45000f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x450012);return;
case UINT32_C(0x450010): { /* inc ax */ tick(s,UINT32_C(0x450010),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450011): { /* add cx, word ptr [bp + 0x68d8] */ tick(s,UINT32_C(0x450011),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x68d8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x450015);return;
case UINT32_C(0x450012): { /* mov ds, ax */ tick(s,UINT32_C(0x450012),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
s->ip=UINT32_C(0x450014);return;
case UINT32_C(0x450013): { /* fsubr dword ptr [bx + si + 0x40] */ tick(s,UINT32_C(0x450013),3); s->fp[s->top]=fp_load(s,(sb(s,3)+((UINT32_C(0x40) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),4) - s->fp[s->top]; }
s->ip=UINT32_C(0x450016);return;
case UINT32_C(0x450014): { /* push 0x1f40 */ tick(s,UINT32_C(0x450014),3); push(s,UINT32_C(0x1f40),16); }
s->ip=UINT32_C(0x450017);return;
case UINT32_C(0x450015): { /* inc ax */ tick(s,UINT32_C(0x450015),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450016): { /* pop ds */ tick(s,UINT32_C(0x450016),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x450017): { /* lcall 0x298, 0x2e */ tick(s,UINT32_C(0x450017),5); uint32_t selector=UINT32_C(0x298),offset=UINT32_C(0x2e);push(s,s->seg[CS],16);push(s,UINT32_C(0x1c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x45001c): { /* add sp, 2 */ tick(s,UINT32_C(0x45001c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45001f): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x45001f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450022): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x450022),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450025): { /* or dx, ax */ tick(s,UINT32_C(0x450025),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450027): { /* jne 0x450042 */ tick(s,UINT32_C(0x450027),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450042))&65535u));return;} }
case UINT32_C(0x450029): { /* push 0x69 */ tick(s,UINT32_C(0x450029),2); push(s,UINT32_C(0x69),16); }
case UINT32_C(0x45002b): { /* lcall 0x1d8, 0xb62 */ tick(s,UINT32_C(0x45002b),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0xb62);push(s,s->seg[CS],16);push(s,UINT32_C(0x30),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x45002e): { /* fadd dword ptr [bx + di] */ tick(s,UINT32_C(0x45002e),2); s->fp[s->top]=s->fp[s->top] + fp_load(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),4); }
case UINT32_C(0x450030): { /* add sp, 2 */ tick(s,UINT32_C(0x450030),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450033): { /* push ds */ tick(s,UINT32_C(0x450033),1); push(s,s->seg[3],16); }
case UINT32_C(0x450034): { /* push 0x2f68 */ tick(s,UINT32_C(0x450034),3); push(s,UINT32_C(0x2f68),16); }
case UINT32_C(0x450037): { /* push cs */ tick(s,UINT32_C(0x450037),1); push(s,s->seg[1],16); }
case UINT32_C(0x450038): { /* call 0x45012c */ tick(s,UINT32_C(0x450038),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x45012c))&65535u));push(s,UINT32_C(0x3b),16);s->ip=target;return; }
case UINT32_C(0x45003b): { /* add sp, 4 */ tick(s,UINT32_C(0x45003b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45003e): { /* pop ds */ tick(s,UINT32_C(0x45003e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x45003f): { /* leave  */ tick(s,UINT32_C(0x45003f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450040): { /* retf  */ tick(s,UINT32_C(0x450040),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x450041): { /* nop  */ tick(s,UINT32_C(0x450041),1);  }
case UINT32_C(0x450042): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x450042),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450045): { /* pop ds */ tick(s,UINT32_C(0x450045),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x450046): { /* leave  */ tick(s,UINT32_C(0x450046),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450047): { /* retf  */ tick(s,UINT32_C(0x450047),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x450048): { /* pop ds */ tick(s,UINT32_C(0x450048),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x450049): { /* leave  */ tick(s,UINT32_C(0x450049),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45004a): { /* retf  */ tick(s,UINT32_C(0x45004a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x45004b): { /* nop  */ tick(s,UINT32_C(0x45004b),1);  }
case UINT32_C(0x45004c): { /* enter 4, 0 */ tick(s,UINT32_C(0x45004c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x450050): { /* push ds */ tick(s,UINT32_C(0x450050),1); push(s,s->seg[3],16); }
case UINT32_C(0x450051): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x450051),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450054): { /* mov ds, ax */ tick(s,UINT32_C(0x450054),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x450056): { /* cmp word ptr [bp + 6], 0x1f40 */ tick(s,UINT32_C(0x450056),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1f40),v=alu(s,2,a,b,16); }
case UINT32_C(0x45005b): { /* jbe 0x450090 */ tick(s,UINT32_C(0x45005b),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x450090))&65535u));return;} }
case UINT32_C(0x45005d): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x45005d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x450060): { /* lcall 0x298, 0x2e */ tick(s,UINT32_C(0x450060),5); uint32_t selector=UINT32_C(0x298),offset=UINT32_C(0x2e);push(s,s->seg[CS],16);push(s,UINT32_C(0x65),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450065): { /* add sp, 2 */ tick(s,UINT32_C(0x450065),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450068): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x450068),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x45006b);return;
case UINT32_C(0x450069): { /* inc si */ tick(s,UINT32_C(0x450069),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45006a): { /* cld  */ tick(s,UINT32_C(0x45006a),1); s->flags&=~DF; }
case UINT32_C(0x45006b): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x45006b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45006e): { /* or dx, ax */ tick(s,UINT32_C(0x45006e),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x450070);return;
case UINT32_C(0x45006f): { /* sal byte ptr [di + 0x18], 1 */ tick(s,UINT32_C(0x45006f),3); uint32_t v=shift(s,0,rd(s,(sb(s,3)+((UINT32_C(0x18) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),UINT32_C(0x1),8);wr(s,(sb(s,3)+((UINT32_C(0x18) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x450072);return;
case UINT32_C(0x450070): { /* jne 0x45008a */ tick(s,UINT32_C(0x450070),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x45008a))&65535u));return;} }
case UINT32_C(0x450072): { /* push 0x69 */ tick(s,UINT32_C(0x450072),2); push(s,UINT32_C(0x69),16); }
case UINT32_C(0x450074): { /* lcall 0x1d8, 0xb62 */ tick(s,UINT32_C(0x450074),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0xb62);push(s,s->seg[CS],16);push(s,UINT32_C(0x79),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450079): { /* add sp, 2 */ tick(s,UINT32_C(0x450079),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45007c): { /* push ds */ tick(s,UINT32_C(0x45007c),1); push(s,s->seg[3],16); }
case UINT32_C(0x45007d): { /* push 0x2f92 */ tick(s,UINT32_C(0x45007d),3); push(s,UINT32_C(0x2f92),16); }
case UINT32_C(0x450080): { /* push cs */ tick(s,UINT32_C(0x450080),1); push(s,s->seg[1],16); }
case UINT32_C(0x450081): { /* call 0x45012c */ tick(s,UINT32_C(0x450081),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x45012c))&65535u));push(s,UINT32_C(0x84),16);s->ip=target;return; }
case UINT32_C(0x450084): { /* add sp, 4 */ tick(s,UINT32_C(0x450084),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450087): { /* jmp 0x450090 */ if(rd(s,UINT32_C(0x450087),16)==0x9090){record_tick(s,UINT32_C(0x450087));record_tick(s,UINT32_C(0x450088));s->ip=UINT32_C(0x450089);return;}tick(s,UINT32_C(0x450087),2); s->ip=(sb(s,CS)+((UINT32_C(0x450090))&65535u));return; }
case UINT32_C(0x450089): { /* nop  */ tick(s,UINT32_C(0x450089),1);  }
case UINT32_C(0x45008a): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x45008a),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45008d): { /* pop ds */ tick(s,UINT32_C(0x45008d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x45008e): { /* leave  */ tick(s,UINT32_C(0x45008e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45008f): { /* retf  */ tick(s,UINT32_C(0x45008f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x450090): { /* cmp word ptr [0x2f90], 0 */ tick(s,UINT32_C(0x450090),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2f90))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x450095): { /* jne 0x4500a0 */ tick(s,UINT32_C(0x450095),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4500a0))&65535u));return;} }
case UINT32_C(0x450097): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x450097),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45009a): { /* cmp word ptr [0x74ba], ax */ tick(s,UINT32_C(0x45009a),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x74ba))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x45009e): { /* jae 0x4500c8 */ tick(s,UINT32_C(0x45009e),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x4500c8))&65535u));return;} }
case UINT32_C(0x4500a0): { /* mov ax, 0x1f40 */ tick(s,UINT32_C(0x4500a0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1f40)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4500a3): { /* sub ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x4500a3),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4500a6): { /* mov word ptr [0x74ba], ax */ tick(s,UINT32_C(0x4500a6),3); wr(s,(sb(s,3)+((UINT32_C(0x74ba))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4500a9): { /* mov word ptr [0x2f90], 0 */ tick(s,UINT32_C(0x4500a9),6); wr(s,(sb(s,3)+((UINT32_C(0x2f90))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4500af): { /* push cs */ tick(s,UINT32_C(0x4500af),1); push(s,s->seg[1],16); }
case UINT32_C(0x4500b0): { /* call 0x45000a */ tick(s,UINT32_C(0x4500b0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x45000a))&65535u));push(s,UINT32_C(0xb3),16);s->ip=target;return; }
case UINT32_C(0x4500b3): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x4500b3),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4500b6): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x4500b6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4500b9): { /* add ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x4500b9),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4500bc): { /* adc dx, 0 */ tick(s,UINT32_C(0x4500bc),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4500bf): { /* mov word ptr [0x74b6], ax */ tick(s,UINT32_C(0x4500bf),3); wr(s,(sb(s,3)+((UINT32_C(0x74b6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4500c2): { /* mov word ptr [0x74b8], dx */ tick(s,UINT32_C(0x4500c2),4); wr(s,(sb(s,3)+((UINT32_C(0x74b8))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4500c6): { /* jmp 0x4500e6 */ if(rd(s,UINT32_C(0x4500c6),16)==0x9090){record_tick(s,UINT32_C(0x4500c6));record_tick(s,UINT32_C(0x4500c7));s->ip=UINT32_C(0x4500c8);return;}tick(s,UINT32_C(0x4500c6),2); s->ip=(sb(s,CS)+((UINT32_C(0x4500e6))&65535u));return; }
case UINT32_C(0x4500c8): { /* mov ax, word ptr [0x74b6] */ tick(s,UINT32_C(0x4500c8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x74b6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4500cb): { /* mov dx, word ptr [0x74b8] */ tick(s,UINT32_C(0x4500cb),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x74b8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4500cf): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x4500cf),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4500d2): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x4500d2),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4500d5): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x4500d5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4500d8): { /* sub word ptr [0x74ba], ax */ tick(s,UINT32_C(0x4500d8),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x74ba))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x74ba))&65535u)),v,16); }
case UINT32_C(0x4500dc): { /* sub dx, dx */ tick(s,UINT32_C(0x4500dc),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4500de): { /* add word ptr [0x74b6], ax */ tick(s,UINT32_C(0x4500de),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x74b6))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x74b6))&65535u)),v,16); }
case UINT32_C(0x4500e2): { /* adc word ptr [0x74b8], dx */ tick(s,UINT32_C(0x4500e2),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x74b8))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x74b8))&65535u)),v,16); }
case UINT32_C(0x4500e6): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x4500e6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4500e9): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x4500e9),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4500ec): { /* pop ds */ tick(s,UINT32_C(0x4500ec),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4500ed): { /* leave  */ tick(s,UINT32_C(0x4500ed),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4500ee): { /* retf  */ tick(s,UINT32_C(0x4500ee),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4500ef): { /* pop ds */ tick(s,UINT32_C(0x4500ef),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4500f0): { /* leave  */ tick(s,UINT32_C(0x4500f0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4500f1): { /* retf  */ tick(s,UINT32_C(0x4500f1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4500f2): { /* push ds */ tick(s,UINT32_C(0x4500f2),1); push(s,s->seg[3],16); }
case UINT32_C(0x4500f3): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x4500f3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4500f6): { /* mov ds, ax */ tick(s,UINT32_C(0x4500f6),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4500f8): { /* mov es, word ptr [0x7032] */ tick(s,UINT32_C(0x4500f8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7032))&65535u)),16)); }
case UINT32_C(0x4500fc): { /* push word ptr es:[0x176e] */ tick(s,UINT32_C(0x4500fc),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x176e))&65535u)),16),16); }
s->ip=UINT32_C(0x450101);return;
case UINT32_C(0x450100): { /* pop ss */ tick(s,UINT32_C(0x450100),1); uint32_t v=pop(s,16);s->seg[2]=(uint16_t)(v); }
case UINT32_C(0x450101): { /* push word ptr es:[0x176c] */ tick(s,UINT32_C(0x450101),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x176c))&65535u)),16),16); }
case UINT32_C(0x450106): { /* lcall 0x290, 0x12f4 */ tick(s,UINT32_C(0x450106),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12f4);push(s,s->seg[CS],16);push(s,UINT32_C(0x10b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x45010b): { /* add sp, 4 */ tick(s,UINT32_C(0x45010b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45010e): { /* pop ds */ tick(s,UINT32_C(0x45010e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x45010f): { /* retf  */ tick(s,UINT32_C(0x45010f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x450110): { /* push ds */ tick(s,UINT32_C(0x450110),1); push(s,s->seg[3],16); }
case UINT32_C(0x450111): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x450111),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450114): { /* mov ds, ax */ tick(s,UINT32_C(0x450114),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x450116): { /* mov es, word ptr [0x7034] */ tick(s,UINT32_C(0x450116),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7034))&65535u)),16)); }
case UINT32_C(0x45011a): { /* mov byte ptr es:[0x33cd], 1 */ tick(s,UINT32_C(0x45011a),6); wr(s,(sb(s,0)+((UINT32_C(0x33cd))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x450120): { /* push 1 */ tick(s,UINT32_C(0x450120),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x450122): { /* lcall 0x290, 0x805 */ tick(s,UINT32_C(0x450122),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x805);push(s,s->seg[CS],16);push(s,UINT32_C(0x127),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450127): { /* add sp, 2 */ tick(s,UINT32_C(0x450127),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45012a): { /* pop ds */ tick(s,UINT32_C(0x45012a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x45012b): { /* retf  */ tick(s,UINT32_C(0x45012b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x45012c): { /* enter 0xa, 0 */ tick(s,UINT32_C(0x45012c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-10); }
case UINT32_C(0x450130): { /* push ds */ tick(s,UINT32_C(0x450130),1); push(s,s->seg[3],16); }
case UINT32_C(0x450131): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x450131),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450134): { /* mov ds, ax */ tick(s,UINT32_C(0x450134),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x450136): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x450136),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x450139): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x450139),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45013d): { /* je 0x450151 */ tick(s,UINT32_C(0x45013d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450151))&65535u));return;} }
case UINT32_C(0x45013f): { /* push es */ tick(s,UINT32_C(0x45013f),1); push(s,s->seg[0],16); }
case UINT32_C(0x450140): { /* push bx */ tick(s,UINT32_C(0x450140),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450141): { /* push ds */ tick(s,UINT32_C(0x450141),1); push(s,s->seg[3],16); }
case UINT32_C(0x450142): { /* push 0x2fb8 */ tick(s,UINT32_C(0x450142),3); push(s,UINT32_C(0x2fb8),16); }
case UINT32_C(0x450145): { /* push ds */ tick(s,UINT32_C(0x450145),1); push(s,s->seg[3],16); }
case UINT32_C(0x450146): { /* push 0x6490 */ tick(s,UINT32_C(0x450146),3); push(s,UINT32_C(0x6490),16); }
case UINT32_C(0x450149): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x450149),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x14e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x45014e): { /* add sp, 0xc */ tick(s,UINT32_C(0x45014e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450151): { /* lea ax, [bp - 4] */ tick(s,UINT32_C(0x450151),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450154): { /* push ss */ tick(s,UINT32_C(0x450154),1); push(s,s->seg[2],16); }
case UINT32_C(0x450155): { /* push ax */ tick(s,UINT32_C(0x450155),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450156): { /* lea ax, [bp - 0xa] */ tick(s,UINT32_C(0x450156),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450159): { /* push ss */ tick(s,UINT32_C(0x450159),1); push(s,s->seg[2],16); }
case UINT32_C(0x45015a): { /* push ax */ tick(s,UINT32_C(0x45015a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45015b): { /* lcall 0x220, 0x27e */ tick(s,UINT32_C(0x45015b),5); uint32_t selector=UINT32_C(0x220),offset=UINT32_C(0x27e);push(s,s->seg[CS],16);push(s,UINT32_C(0x160),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450160): { /* add sp, 8 */ tick(s,UINT32_C(0x450160),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450163): { /* mov es, word ptr [0x7036] */ tick(s,UINT32_C(0x450163),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7036))&65535u)),16)); }
case UINT32_C(0x450167): { /* mov ax, word ptr es:[0x1154] */ tick(s,UINT32_C(0x450167),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45016b): { /* or ax, word ptr es:[0x1152] */ tick(s,UINT32_C(0x45016b),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450170): { /* je 0x4501cc */ tick(s,UINT32_C(0x450170),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4501cc))&65535u));return;} }
case UINT32_C(0x450172): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x450172),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x450177): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x450177),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x45017c): { /* lcall 0x290, 0xbf0 */ tick(s,UINT32_C(0x45017c),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xbf0);push(s,s->seg[CS],16);push(s,UINT32_C(0x181),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450181): { /* add sp, 4 */ tick(s,UINT32_C(0x450181),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450184): { /* inc ax */ tick(s,UINT32_C(0x450184),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450185): { /* jne 0x4501a5 */ tick(s,UINT32_C(0x450185),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4501a5))&65535u));return;} }
case UINT32_C(0x450187): { /* mov es, word ptr [0x7036] */ tick(s,UINT32_C(0x450187),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7036))&65535u)),16)); }
case UINT32_C(0x45018b): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x45018b),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x450190): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x450190),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x450195): { /* push ds */ tick(s,UINT32_C(0x450195),1); push(s,s->seg[3],16); }
case UINT32_C(0x450196): { /* push 0x2fbc */ tick(s,UINT32_C(0x450196),3); push(s,UINT32_C(0x2fbc),16); }
case UINT32_C(0x450199): { /* push ds */ tick(s,UINT32_C(0x450199),1); push(s,s->seg[3],16); }
case UINT32_C(0x45019a): { /* push 0x6490 */ tick(s,UINT32_C(0x45019a),3); push(s,UINT32_C(0x6490),16); }
case UINT32_C(0x45019d): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x45019d),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x1a2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4501a2): { /* add sp, 0xc */ tick(s,UINT32_C(0x4501a2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4501a5): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x4501a5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4501a8): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x4501a8),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4501ab): { /* lcall 0x290, 0x214a */ tick(s,UINT32_C(0x4501ab),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x214a);push(s,s->seg[CS],16);push(s,UINT32_C(0x1b0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4501b0): { /* add sp, 4 */ tick(s,UINT32_C(0x4501b0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4501b3): { /* inc ax */ tick(s,UINT32_C(0x4501b3),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4501b4): { /* jne 0x4501cc */ tick(s,UINT32_C(0x4501b4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4501cc))&65535u));return;} }
case UINT32_C(0x4501b6): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x4501b6),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4501b9): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x4501b9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4501bc): { /* push ds */ tick(s,UINT32_C(0x4501bc),1); push(s,s->seg[3],16); }
case UINT32_C(0x4501bd): { /* push 0x2fcf */ tick(s,UINT32_C(0x4501bd),3); push(s,UINT32_C(0x2fcf),16); }
case UINT32_C(0x4501c0): { /* push ds */ tick(s,UINT32_C(0x4501c0),1); push(s,s->seg[3],16); }
case UINT32_C(0x4501c1): { /* push 0x6490 */ tick(s,UINT32_C(0x4501c1),3); push(s,UINT32_C(0x6490),16); }
case UINT32_C(0x4501c4): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x4501c4),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x1c9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4501c9): { /* add sp, 0xc */ tick(s,UINT32_C(0x4501c9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4501cc): { /* mov es, word ptr [0x7038] */ tick(s,UINT32_C(0x4501cc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7038))&65535u)),16)); }
case UINT32_C(0x4501d0): { /* mov ax, word ptr es:[0x8f6] */ tick(s,UINT32_C(0x4501d0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8f6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4501d4): { /* or ax, word ptr es:[0x8f4] */ tick(s,UINT32_C(0x4501d4),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x8f4))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4501d9): { /* je 0x4501fb */ tick(s,UINT32_C(0x4501d9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4501fb))&65535u));return;} }
case UINT32_C(0x4501db): { /* push word ptr es:[0x8f6] */ tick(s,UINT32_C(0x4501db),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x8f6))&65535u)),16),16); }
case UINT32_C(0x4501e0): { /* push word ptr es:[0x8f4] */ tick(s,UINT32_C(0x4501e0),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x8f4))&65535u)),16),16); }
case UINT32_C(0x4501e5): { /* lcall 0x290, 0xbf0 */ tick(s,UINT32_C(0x4501e5),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xbf0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1ea),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4501ea): { /* add sp, 4 */ tick(s,UINT32_C(0x4501ea),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4501ed): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x4501ed),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4501f0): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x4501f0),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4501f3): { /* lcall 0x290, 0x214a */ tick(s,UINT32_C(0x4501f3),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x214a);push(s,s->seg[CS],16);push(s,UINT32_C(0x1f8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4501f8): { /* add sp, 4 */ tick(s,UINT32_C(0x4501f8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4501fb): { /* push cs */ tick(s,UINT32_C(0x4501fb),1); push(s,s->seg[1],16); }
case UINT32_C(0x4501fc): { /* call 0x4500f2 */ tick(s,UINT32_C(0x4501fc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4500f2))&65535u));push(s,UINT32_C(0x1ff),16);s->ip=target;return; }
case UINT32_C(0x4501ff): { /* mov word ptr [bp - 6], 1 */ tick(s,UINT32_C(0x4501ff),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x450204): { /* jmp 0x450218 */ if(rd(s,UINT32_C(0x450204),16)==0x9090){record_tick(s,UINT32_C(0x450204));record_tick(s,UINT32_C(0x450205));s->ip=UINT32_C(0x450206);return;}tick(s,UINT32_C(0x450204),2); s->ip=(sb(s,CS)+((UINT32_C(0x450218))&65535u));return; }
case UINT32_C(0x450206): { /* push 1 */ tick(s,UINT32_C(0x450206),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x450208): { /* push ds */ tick(s,UINT32_C(0x450208),1); push(s,s->seg[3],16); }
case UINT32_C(0x450209): { /* push 0x2fe2 */ tick(s,UINT32_C(0x450209),3); push(s,UINT32_C(0x2fe2),16); }
case UINT32_C(0x45020c): { /* push ds */ tick(s,UINT32_C(0x45020c),1); push(s,s->seg[3],16); }
case UINT32_C(0x45020d): { /* push 0x6490 */ tick(s,UINT32_C(0x45020d),3); push(s,UINT32_C(0x6490),16); }
case UINT32_C(0x450210): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x450210),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x215),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450215): { /* add sp, 0xa */ tick(s,UINT32_C(0x450215),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450218): { /* push 1 */ tick(s,UINT32_C(0x450218),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x45021a): { /* lcall 0x290, 0x805 */ tick(s,UINT32_C(0x45021a),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x805);push(s,s->seg[CS],16);push(s,UINT32_C(0x21f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x45021f): { /* add sp, 2 */ tick(s,UINT32_C(0x45021f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450222): { /* pop ds */ tick(s,UINT32_C(0x450222),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x450223): { /* leave  */ tick(s,UINT32_C(0x450223),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450224): { /* retf  */ tick(s,UINT32_C(0x450224),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x450225): { /* nop  */ tick(s,UINT32_C(0x450225),1);  }
case UINT32_C(0x450226): { /* enter 4, 0 */ tick(s,UINT32_C(0x450226),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
s->ip=UINT32_C(0x45022a);return;
case UINT32_C(0x450228): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x450228),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x45022a): { /* push ds */ tick(s,UINT32_C(0x45022a),1); push(s,s->seg[3],16); }
case UINT32_C(0x45022b): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x45022b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45022e): { /* mov ds, ax */ tick(s,UINT32_C(0x45022e),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x450230): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x450230),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x450233): { /* lcall 0x290, 0x12ee */ tick(s,UINT32_C(0x450233),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12ee);push(s,s->seg[CS],16);push(s,UINT32_C(0x238),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450238): { /* add sp, 2 */ tick(s,UINT32_C(0x450238),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45023b): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x45023b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45023e): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x45023e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450241): { /* or dx, ax */ tick(s,UINT32_C(0x450241),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450243): { /* je 0x45024c */ tick(s,UINT32_C(0x450243),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x45024c))&65535u));return;} }
case UINT32_C(0x450245): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x450245),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450248): { /* pop ds */ tick(s,UINT32_C(0x450248),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x450249): { /* leave  */ tick(s,UINT32_C(0x450249),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45024a): { /* retf  */ tick(s,UINT32_C(0x45024a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x45024b): { /* nop  */ tick(s,UINT32_C(0x45024b),1);  }
case UINT32_C(0x45024c): { /* push ds */ tick(s,UINT32_C(0x45024c),1); push(s,s->seg[3],16); }
case UINT32_C(0x45024d): { /* push 0x2ff8 */ tick(s,UINT32_C(0x45024d),3); push(s,UINT32_C(0x2ff8),16); }
case UINT32_C(0x450250): { /* push cs */ tick(s,UINT32_C(0x450250),1); push(s,s->seg[1],16); }
case UINT32_C(0x450251): { /* call 0x45012c */ tick(s,UINT32_C(0x450251),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x45012c))&65535u));push(s,UINT32_C(0x254),16);s->ip=target;return; }
case UINT32_C(0x450254): { /* add sp, 4 */ tick(s,UINT32_C(0x450254),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450257): { /* pop ds */ tick(s,UINT32_C(0x450257),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x450258): { /* leave  */ tick(s,UINT32_C(0x450258),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450259): { /* retf  */ tick(s,UINT32_C(0x450259),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x45025a): { /* push bp */ tick(s,UINT32_C(0x45025a),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45025b): { /* mov bp, sp */ tick(s,UINT32_C(0x45025b),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45025d): { /* push ds */ tick(s,UINT32_C(0x45025d),1); push(s,s->seg[3],16); }
case UINT32_C(0x45025e): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x45025e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450261): { /* mov ds, ax */ tick(s,UINT32_C(0x450261),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x450263): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x450263),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x450266): { /* test byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x450266),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x45026b): { /* je 0x450280 */ tick(s,UINT32_C(0x45026b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450280))&65535u));return;} }
case UINT32_C(0x45026d): { /* cmp word ptr es:[bx + 0x16], 9 */ tick(s,UINT32_C(0x45026d),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x450272): { /* je 0x45027b */ tick(s,UINT32_C(0x450272),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x45027b))&65535u));return;} }
case UINT32_C(0x450274): { /* cmp word ptr es:[bx + 0x16], 0xa */ tick(s,UINT32_C(0x450274),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x450279): { /* jne 0x450280 */ tick(s,UINT32_C(0x450279),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450280))&65535u));return;} }
case UINT32_C(0x45027b): { /* mov al, 1 */ tick(s,UINT32_C(0x45027b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45027d): { /* jmp 0x450282 */ if(rd(s,UINT32_C(0x45027d),16)==0x9090){record_tick(s,UINT32_C(0x45027d));record_tick(s,UINT32_C(0x45027e));s->ip=UINT32_C(0x45027f);return;}tick(s,UINT32_C(0x45027d),2); s->ip=(sb(s,CS)+((UINT32_C(0x450282))&65535u));return; }
case UINT32_C(0x45027f): { /* nop  */ tick(s,UINT32_C(0x45027f),1);  }
case UINT32_C(0x450280): { /* sub al, al */ tick(s,UINT32_C(0x450280),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x450282): { /* pop ds */ tick(s,UINT32_C(0x450282),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x450283): { /* leave  */ tick(s,UINT32_C(0x450283),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450284): { /* retf  */ tick(s,UINT32_C(0x450284),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x450285): { /* pop ds */ tick(s,UINT32_C(0x450285),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x450286): { /* leave  */ tick(s,UINT32_C(0x450286),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450287): { /* retf  */ tick(s,UINT32_C(0x450287),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x450288): { /* push bp */ tick(s,UINT32_C(0x450288),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450289): { /* mov bp, sp */ tick(s,UINT32_C(0x450289),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45028b): { /* push ds */ tick(s,UINT32_C(0x45028b),1); push(s,s->seg[3],16); }
case UINT32_C(0x45028c): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x45028c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45028f): { /* mov ds, ax */ tick(s,UINT32_C(0x45028f),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x450291): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x450291),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x450294): { /* test byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x450294),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x450299): { /* je 0x4502a6 */ tick(s,UINT32_C(0x450299),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4502a6))&65535u));return;} }
case UINT32_C(0x45029b): { /* cmp word ptr es:[bx + 0x16], 0xf */ tick(s,UINT32_C(0x45029b),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x4502a0): { /* jne 0x4502a6 */ tick(s,UINT32_C(0x4502a0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4502a6))&65535u));return;} }
case UINT32_C(0x4502a2): { /* mov al, 1 */ tick(s,UINT32_C(0x4502a2),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4502a4): { /* jmp 0x4502a8 */ if(rd(s,UINT32_C(0x4502a4),16)==0x9090){record_tick(s,UINT32_C(0x4502a4));record_tick(s,UINT32_C(0x4502a5));s->ip=UINT32_C(0x4502a6);return;}tick(s,UINT32_C(0x4502a4),2); s->ip=(sb(s,CS)+((UINT32_C(0x4502a8))&65535u));return; }
case UINT32_C(0x4502a6): { /* sub al, al */ tick(s,UINT32_C(0x4502a6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4502a8): { /* pop ds */ tick(s,UINT32_C(0x4502a8),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4502a9): { /* leave  */ tick(s,UINT32_C(0x4502a9),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4502aa): { /* retf  */ tick(s,UINT32_C(0x4502aa),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4502ab): { /* pop ds */ tick(s,UINT32_C(0x4502ab),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4502ac): { /* leave  */ tick(s,UINT32_C(0x4502ac),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4502ad): { /* retf  */ tick(s,UINT32_C(0x4502ad),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4502ae): { /* enter 0x90, 0 */ tick(s,UINT32_C(0x4502ae),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-144); }
case UINT32_C(0x4502b2): { /* push si */ tick(s,UINT32_C(0x4502b2),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4502b3): { /* push ds */ tick(s,UINT32_C(0x4502b3),1); push(s,s->seg[3],16); }
case UINT32_C(0x4502b4): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x4502b4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4502b7): { /* mov ds, ax */ tick(s,UINT32_C(0x4502b7),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4502b9): { /* mov byte ptr [bp - 0x86], 0 */ tick(s,UINT32_C(0x4502b9),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4502be): { /* lea ax, [bp - 0x80] */ tick(s,UINT32_C(0x4502be),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4502c1): { /* mov word ptr [bp - 0x8e], ax */ tick(s,UINT32_C(0x4502c1),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4502c5): { /* mov word ptr [bp - 0x8c], ss */ tick(s,UINT32_C(0x4502c5),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[2],16); }
case UINT32_C(0x4502c9): { /* mov si, 1 */ tick(s,UINT32_C(0x4502c9),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4502cc): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x4502cc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4502cf): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x4502cf),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4502d2): { /* mov word ptr [bp - 0x8a], ax */ tick(s,UINT32_C(0x4502d2),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4502d6): { /* mov word ptr [bp - 0x88], dx */ tick(s,UINT32_C(0x4502d6),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4502da): { /* jmp 0x4502e5 */ if(rd(s,UINT32_C(0x4502da),16)==0x9090){record_tick(s,UINT32_C(0x4502da));record_tick(s,UINT32_C(0x4502db));s->ip=UINT32_C(0x4502dc);return;}tick(s,UINT32_C(0x4502da),2); s->ip=(sb(s,CS)+((UINT32_C(0x4502e5))&65535u));return; }
case UINT32_C(0x4502dc): { /* inc word ptr [bp - 0x8e] */ tick(s,UINT32_C(0x4502dc),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4502e0): { /* inc word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x4502e0),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4502e4): { /* inc si */ tick(s,UINT32_C(0x4502e4),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4502e5): { /* les bx, ptr [bp - 0x8a] */ tick(s,UINT32_C(0x4502e5),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4502e9): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x4502e9),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4502ed): { /* je 0x450320 */ tick(s,UINT32_C(0x4502ed),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450320))&65535u));return;} }
case UINT32_C(0x4502ef): { /* cmp si, 0x7f */ tick(s,UINT32_C(0x4502ef),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x4502f2): { /* jge 0x450320 */ tick(s,UINT32_C(0x4502f2),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x450320))&65535u));return;} }
case UINT32_C(0x4502f4): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x4502f4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4502f7): { /* mov cx, ax */ tick(s,UINT32_C(0x4502f7),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4502f9): { /* cwde  */ tick(s,UINT32_C(0x4502f9),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4502fa): { /* mov bx, ax */ tick(s,UINT32_C(0x4502fa),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4502fc): { /* mov word ptr [bp - 0x90], cx */ tick(s,UINT32_C(0x4502fc),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450300): { /* test byte ptr [bx + 0x665d], 2 */ tick(s,UINT32_C(0x450300),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x450305): { /* je 0x450310 */ tick(s,UINT32_C(0x450305),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450310))&65535u));return;} }
case UINT32_C(0x450307): { /* mov al, byte ptr [bp - 0x90] */ tick(s,UINT32_C(0x450307),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45030b): { /* sub al, 0x20 */ tick(s,UINT32_C(0x45030b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45030d): { /* jmp 0x450317 */ if(rd(s,UINT32_C(0x45030d),16)==0x9090){record_tick(s,UINT32_C(0x45030d));record_tick(s,UINT32_C(0x45030e));s->ip=UINT32_C(0x45030f);return;}tick(s,UINT32_C(0x45030d),2); s->ip=(sb(s,CS)+((UINT32_C(0x450317))&65535u));return; }
case UINT32_C(0x45030f): { /* nop  */ tick(s,UINT32_C(0x45030f),1);  }
case UINT32_C(0x450310): { /* mov bx, word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x450310),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450314): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x450314),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x450317): { /* les bx, ptr [bp - 0x8e] */ tick(s,UINT32_C(0x450317),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x45031b): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x45031b),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x45031e): { /* jmp 0x4502dc */ if(rd(s,UINT32_C(0x45031e),16)==0x9090){record_tick(s,UINT32_C(0x45031e));record_tick(s,UINT32_C(0x45031f));s->ip=UINT32_C(0x450320);return;}tick(s,UINT32_C(0x45031e),2); s->ip=(sb(s,CS)+((UINT32_C(0x4502dc))&65535u));return; }
case UINT32_C(0x450320): { /* les bx, ptr [bp - 0x8e] */ tick(s,UINT32_C(0x450320),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x450324): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x450324),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x450328): { /* push 0x228 */ tick(s,UINT32_C(0x450328),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x45032b): { /* push 0x25a */ tick(s,UINT32_C(0x45032b),3); push(s,UINT32_C(0x25a),16); }
case UINT32_C(0x45032e): { /* lea ax, [bp - 0x80] */ tick(s,UINT32_C(0x45032e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450331): { /* push ss */ tick(s,UINT32_C(0x450331),1); push(s,s->seg[2],16); }
case UINT32_C(0x450332): { /* push ax */ tick(s,UINT32_C(0x450332),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450333): { /* lcall 0x210, 0xfe */ tick(s,UINT32_C(0x450333),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0xfe);push(s,s->seg[CS],16);push(s,UINT32_C(0x338),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450338): { /* add sp, 8 */ tick(s,UINT32_C(0x450338),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45033b): { /* mov word ptr [bp - 0x84], ax */ tick(s,UINT32_C(0x45033b),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45033f): { /* mov word ptr [bp - 0x82], dx */ tick(s,UINT32_C(0x45033f),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x450343);return;
case UINT32_C(0x450340): { /* xchg si, ax */ tick(s,UINT32_C(0x450340),1); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450341): { /* jle 0x450342 */ tick(s,UINT32_C(0x450341),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x450342))&65535u));return;} }
s->ip=UINT32_C(0x450343);return;
case UINT32_C(0x450342): { /* dec word ptr [bp + di] */ tick(s,UINT32_C(0x450342),2); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x450344);return;
case UINT32_C(0x450343): { /* or dx, ax */ tick(s,UINT32_C(0x450343),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x450345);return;
case UINT32_C(0x450344): { /* sal byte ptr [si + 0x15], 1 */ tick(s,UINT32_C(0x450344),3); uint32_t v=shift(s,0,rd(s,(sb(s,3)+((UINT32_C(0x15) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),UINT32_C(0x1),8);wr(s,(sb(s,3)+((UINT32_C(0x15) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x450347);return;
case UINT32_C(0x450345): { /* je 0x45035c */ tick(s,UINT32_C(0x450345),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x45035c))&65535u));return;} }
case UINT32_C(0x450347): { /* les bx, ptr [bp - 0x84] */ tick(s,UINT32_C(0x450347),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x45034b): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x45034b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45034f): { /* mov es, word ptr [0x703a] */ tick(s,UINT32_C(0x45034f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x703a))&65535u)),16)); }
case UINT32_C(0x450353): { /* mov word ptr es:[0x28da], ax */ tick(s,UINT32_C(0x450353),4); wr(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450357): { /* mov byte ptr [bp - 0x86], 1 */ tick(s,UINT32_C(0x450357),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x45035c): { /* mov al, byte ptr [bp - 0x86] */ tick(s,UINT32_C(0x45035c),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x450360): { /* pop ds */ tick(s,UINT32_C(0x450360),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x450361): { /* pop si */ tick(s,UINT32_C(0x450361),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450362): { /* leave  */ tick(s,UINT32_C(0x450362),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450363): { /* retf  */ tick(s,UINT32_C(0x450363),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x450364): { /* pop ds */ tick(s,UINT32_C(0x450364),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x450365): { /* pop si */ tick(s,UINT32_C(0x450365),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450366): { /* leave  */ tick(s,UINT32_C(0x450366),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450367): { /* retf  */ tick(s,UINT32_C(0x450367),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x450368): { /* enter 0x12, 0 */ tick(s,UINT32_C(0x450368),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-18); }
case UINT32_C(0x45036c): { /* push si */ tick(s,UINT32_C(0x45036c),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45036d): { /* push ds */ tick(s,UINT32_C(0x45036d),1); push(s,s->seg[3],16); }
case UINT32_C(0x45036e): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x45036e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450371): { /* mov ds, ax */ tick(s,UINT32_C(0x450371),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x450373): { /* sub ax, ax */ tick(s,UINT32_C(0x450373),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450375): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x450375),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450378): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x450378),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45037b): { /* mov es, word ptr [0x703c] */ tick(s,UINT32_C(0x45037b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x703c))&65535u)),16)); }
case UINT32_C(0x45037f): { /* cmp byte ptr es:[0x3405], 0 */ tick(s,UINT32_C(0x45037f),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3405))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x450385): { /* je 0x450390 */ tick(s,UINT32_C(0x450385),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450390))&65535u));return;} }
case UINT32_C(0x450387): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x450387),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45038a): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x45038a),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45038d): { /* jmp 0x45039d */ if(rd(s,UINT32_C(0x45038d),16)==0x9090){record_tick(s,UINT32_C(0x45038d));record_tick(s,UINT32_C(0x45038e));s->ip=UINT32_C(0x45038f);return;}tick(s,UINT32_C(0x45038d),2); s->ip=(sb(s,CS)+((UINT32_C(0x45039d))&65535u));return; }
case UINT32_C(0x45038f): { /* nop  */ tick(s,UINT32_C(0x45038f),1);  }
case UINT32_C(0x450390): { /* mov es, word ptr [0x703e] */ tick(s,UINT32_C(0x450390),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x703e))&65535u)),16)); }
case UINT32_C(0x450394): { /* mov ax, word ptr es:[0x3a] */ tick(s,UINT32_C(0x450394),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450398): { /* mov dx, word ptr es:[0x3c] */ tick(s,UINT32_C(0x450398),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45039d): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x45039d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4503a0): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x4503a0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4503a3): { /* cmp byte ptr [bp + 0xa], 0 */ tick(s,UINT32_C(0x4503a3),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4503a7): { /* je 0x4503c6 */ tick(s,UINT32_C(0x4503a7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4503c6))&65535u));return;} }
case UINT32_C(0x4503a9): { /* push 0x228 */ tick(s,UINT32_C(0x4503a9),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x4503ac): { /* push 0x288 */ tick(s,UINT32_C(0x4503ac),3); push(s,UINT32_C(0x288),16); }
case UINT32_C(0x4503af): { /* push dx */ tick(s,UINT32_C(0x4503af),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4503b0): { /* push ax */ tick(s,UINT32_C(0x4503b0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4503b1): { /* lcall 0x210, 0xfe */ tick(s,UINT32_C(0x4503b1),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0xfe);push(s,s->seg[CS],16);push(s,UINT32_C(0x3b6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4503b6): { /* add sp, 8 */ tick(s,UINT32_C(0x4503b6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4503b9): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x4503b9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4503bc): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x4503bc),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4503bf): { /* or dx, ax */ tick(s,UINT32_C(0x4503bf),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4503c1): { /* je 0x4503c3 */ tick(s,UINT32_C(0x4503c1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4503c3))&65535u));return;} }
case UINT32_C(0x4503c3): { /* jmp 0x4503e6 */ if(rd(s,UINT32_C(0x4503c3),16)==0x9090){record_tick(s,UINT32_C(0x4503c3));record_tick(s,UINT32_C(0x4503c4));s->ip=UINT32_C(0x4503c5);return;}tick(s,UINT32_C(0x4503c3),2); s->ip=(sb(s,CS)+((UINT32_C(0x4503e6))&65535u));return; }
case UINT32_C(0x4503c5): { /* nop  */ tick(s,UINT32_C(0x4503c5),1);  }
case UINT32_C(0x4503c6): { /* cmp byte ptr [bp + 0xc], 0 */ tick(s,UINT32_C(0x4503c6),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4503ca): { /* je 0x4503e6 */ tick(s,UINT32_C(0x4503ca),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4503e6))&65535u));return;} }
case UINT32_C(0x4503cc): { /* push 0x228 */ tick(s,UINT32_C(0x4503cc),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x4503cf): { /* push 0x25a */ tick(s,UINT32_C(0x4503cf),3); push(s,UINT32_C(0x25a),16); }
case UINT32_C(0x4503d2): { /* push dx */ tick(s,UINT32_C(0x4503d2),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4503d3): { /* push ax */ tick(s,UINT32_C(0x4503d3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4503d4): { /* lcall 0x210, 0xfe */ tick(s,UINT32_C(0x4503d4),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0xfe);push(s,s->seg[CS],16);push(s,UINT32_C(0x3d9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4503d9): { /* add sp, 8 */ tick(s,UINT32_C(0x4503d9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4503dc): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x4503dc),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4503df): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x4503df),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4503e2): { /* or dx, ax */ tick(s,UINT32_C(0x4503e2),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4503e4): { /* je 0x4503e6 */ tick(s,UINT32_C(0x4503e4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4503e6))&65535u));return;} }
case UINT32_C(0x4503e6): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x4503e6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4503e9): { /* or ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x4503e9),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4503ec): { /* je 0x4503f1 */ tick(s,UINT32_C(0x4503ec),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4503f1))&65535u));return;} }
case UINT32_C(0x4503ee): { /* jmp 0x4504c8 */ tick(s,UINT32_C(0x4503ee),3); s->ip=(sb(s,CS)+((UINT32_C(0x4504c8))&65535u));return; }
case UINT32_C(0x4503f1): { /* cmp byte ptr [bp + 0xc], 0 */ tick(s,UINT32_C(0x4503f1),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4503f5): { /* jne 0x4503fa */ tick(s,UINT32_C(0x4503f5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4503fa))&65535u));return;} }
case UINT32_C(0x4503f7): { /* jmp 0x4504ae */ tick(s,UINT32_C(0x4503f7),3); s->ip=(sb(s,CS)+((UINT32_C(0x4504ae))&65535u));return; }
case UINT32_C(0x4503fa): { /* push 0x2e */ tick(s,UINT32_C(0x4503fa),2); push(s,UINT32_C(0x2e),16); }
case UINT32_C(0x4503fc): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4503fc),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4503ff): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4503ff),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
s->ip=UINT32_C(0x450402);return;
case UINT32_C(0x450400): { /* jbe 0x450408 */ tick(s,UINT32_C(0x450400),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x450408))&65535u));return;} }
case UINT32_C(0x450402): { /* lcall 0x290, 0x1c40 */ tick(s,UINT32_C(0x450402),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1c40);push(s,s->seg[CS],16);push(s,UINT32_C(0x407),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450407): { /* add sp, 6 */ tick(s,UINT32_C(0x450407),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x45040a);return;
case UINT32_C(0x450408): { /* les ax, ptr [0x4689] */ tick(s,UINT32_C(0x450408),4); uint32_t a=(sb(s,3)+((UINT32_C(0x4689))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x45040c);return;
case UINT32_C(0x45040a): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x45040a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x45040d);return;
case UINT32_C(0x45040c): { /* cli  */ tick(s,UINT32_C(0x45040c),1);  }
case UINT32_C(0x45040d): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x45040d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450410): { /* or dx, ax */ tick(s,UINT32_C(0x450410),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450412): { /* jne 0x450417 */ tick(s,UINT32_C(0x450412),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450417))&65535u));return;} }
case UINT32_C(0x450414): { /* jmp 0x4504ae */ tick(s,UINT32_C(0x450414),3); s->ip=(sb(s,CS)+((UINT32_C(0x4504ae))&65535u));return; }
case UINT32_C(0x450417): { /* les bx, ptr [bp - 6] */ tick(s,UINT32_C(0x450417),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x45041a): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x45041a),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x45041e): { /* push 0x228 */ tick(s,UINT32_C(0x45041e),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x450421): { /* push 0x25a */ tick(s,UINT32_C(0x450421),3); push(s,UINT32_C(0x25a),16); }
case UINT32_C(0x450424): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x450424),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x450427): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x450427),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x45042a): { /* lcall 0x210, 0xfe */ tick(s,UINT32_C(0x45042a),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0xfe);push(s,s->seg[CS],16);push(s,UINT32_C(0x42f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x45042f): { /* add sp, 8 */ tick(s,UINT32_C(0x45042f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450432): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x450432),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450435): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x450435),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450438): { /* les bx, ptr [bp - 6] */ tick(s,UINT32_C(0x450438),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x45043b): { /* mov byte ptr es:[bx], 0x2e */ tick(s,UINT32_C(0x45043b),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2e),8); }
case UINT32_C(0x45043f): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x45043f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450442): { /* or ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x450442),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450445): { /* je 0x4504ae */ tick(s,UINT32_C(0x450445),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4504ae))&65535u));return;} }
case UINT32_C(0x450447): { /* les si, ptr [bp - 0xa] */ tick(s,UINT32_C(0x450447),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x45044a): { /* cmp word ptr es:[si + 0x16], 0xa */ tick(s,UINT32_C(0x45044a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x45044f): { /* jne 0x4504ae */ tick(s,UINT32_C(0x45044f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4504ae))&65535u));return;} }
case UINT32_C(0x450451): { /* or byte ptr es:[si + 0x19], 8 */ tick(s,UINT32_C(0x450451),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x19) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x19) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x450456): { /* mov byte ptr [bp - 2], 0xa */ tick(s,UINT32_C(0x450456),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),8); }
case UINT32_C(0x45045a): { /* mov ax, word ptr es:[si + 8] */ tick(s,UINT32_C(0x45045a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45045e): { /* mov es, word ptr [0x703a] */ tick(s,UINT32_C(0x45045e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x703a))&65535u)),16)); }
case UINT32_C(0x450462): { /* mov word ptr es:[0x28da], ax */ tick(s,UINT32_C(0x450462),4); wr(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450466): { /* les bx, ptr [bp - 6] */ tick(s,UINT32_C(0x450466),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x450469): { /* mov al, byte ptr es:[bx + 1] */ tick(s,UINT32_C(0x450469),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45046d): { /* cwde  */ tick(s,UINT32_C(0x45046d),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45046e): { /* jmp 0x450492 */ if(rd(s,UINT32_C(0x45046e),16)==0x9090){record_tick(s,UINT32_C(0x45046e));record_tick(s,UINT32_C(0x45046f));s->ip=UINT32_C(0x450470);return;}tick(s,UINT32_C(0x45046e),2); s->ip=(sb(s,CS)+((UINT32_C(0x450492))&65535u));return; }
case UINT32_C(0x450470): { /* mov es, word ptr [0x703a] */ tick(s,UINT32_C(0x450470),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x703a))&65535u)),16)); }
case UINT32_C(0x450474): { /* or byte ptr es:[0x28db], 1 */ tick(s,UINT32_C(0x450474),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28db))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x28db))&65535u)),v,8); }
case UINT32_C(0x45047a): { /* jmp 0x4504a8 */ if(rd(s,UINT32_C(0x45047a),16)==0x9090){record_tick(s,UINT32_C(0x45047a));record_tick(s,UINT32_C(0x45047b));s->ip=UINT32_C(0x45047c);return;}tick(s,UINT32_C(0x45047a),2); s->ip=(sb(s,CS)+((UINT32_C(0x4504a8))&65535u));return; }
case UINT32_C(0x45047c): { /* mov es, word ptr [0x703a] */ tick(s,UINT32_C(0x45047c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x703a))&65535u)),16)); }
case UINT32_C(0x450480): { /* or word ptr es:[0x28da], 0x180 */ tick(s,UINT32_C(0x450480),7); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16),b=UINT32_C(0x180),v=alu(s,5,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),v,16); }
case UINT32_C(0x450487): { /* jmp 0x4504a8 */ if(rd(s,UINT32_C(0x450487),16)==0x9090){record_tick(s,UINT32_C(0x450487));record_tick(s,UINT32_C(0x450488));s->ip=UINT32_C(0x450489);return;}tick(s,UINT32_C(0x450487),2); s->ip=(sb(s,CS)+((UINT32_C(0x4504a8))&65535u));return; }
case UINT32_C(0x450489): { /* nop  */ tick(s,UINT32_C(0x450489),1);  }
case UINT32_C(0x45048a): { /* mov byte ptr [bp - 2], 6 */ tick(s,UINT32_C(0x45048a),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x6),8); }
case UINT32_C(0x45048e): { /* jmp 0x4504a8 */ if(rd(s,UINT32_C(0x45048e),16)==0x9090){record_tick(s,UINT32_C(0x45048e));record_tick(s,UINT32_C(0x45048f));s->ip=UINT32_C(0x450490);return;}tick(s,UINT32_C(0x45048e),2); s->ip=(sb(s,CS)+((UINT32_C(0x4504a8))&65535u));return; }
case UINT32_C(0x450490): { /* jmp 0x4504a8 */ if(rd(s,UINT32_C(0x450490),16)==0x9090){record_tick(s,UINT32_C(0x450490));record_tick(s,UINT32_C(0x450491));s->ip=UINT32_C(0x450492);return;}tick(s,UINT32_C(0x450490),2); s->ip=(sb(s,CS)+((UINT32_C(0x4504a8))&65535u));return; }
case UINT32_C(0x450492): { /* cmp ax, 0x77 */ tick(s,UINT32_C(0x450492),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x77),v=alu(s,2,a,b,16); }
case UINT32_C(0x450495): { /* je 0x450470 */ tick(s,UINT32_C(0x450495),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450470))&65535u));return;} }
case UINT32_C(0x450497): { /* ja 0x45048a */ tick(s,UINT32_C(0x450497),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x45048a))&65535u));return;} }
case UINT32_C(0x450499): { /* sub al, 0x4c */ tick(s,UINT32_C(0x450499),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45049b): { /* je 0x45047c */ tick(s,UINT32_C(0x45049b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x45047c))&65535u));return;} }
case UINT32_C(0x45049d): { /* sub al, 0xb */ tick(s,UINT32_C(0x45049d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45049f): { /* je 0x450470 */ tick(s,UINT32_C(0x45049f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450470))&65535u));return;} }
case UINT32_C(0x4504a1): { /* sub al, 0x15 */ tick(s,UINT32_C(0x4504a1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x15),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4504a3): { /* je 0x45047c */ tick(s,UINT32_C(0x4504a3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x45047c))&65535u));return;} }
case UINT32_C(0x4504a5): { /* jmp 0x45048a */ if(rd(s,UINT32_C(0x4504a5),16)==0x9090){record_tick(s,UINT32_C(0x4504a5));record_tick(s,UINT32_C(0x4504a6));s->ip=UINT32_C(0x4504a7);return;}tick(s,UINT32_C(0x4504a5),2); s->ip=(sb(s,CS)+((UINT32_C(0x45048a))&65535u));return; }
case UINT32_C(0x4504a7): { /* nop  */ tick(s,UINT32_C(0x4504a7),1);  }
case UINT32_C(0x4504a8): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x4504a8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4504ab): { /* jmp 0x4507a8 */ tick(s,UINT32_C(0x4504ab),3); s->ip=(sb(s,CS)+((UINT32_C(0x4507a8))&65535u));return; }
case UINT32_C(0x4504ae): { /* push 0x228 */ tick(s,UINT32_C(0x4504ae),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x4504b1): { /* push 0x1546 */ tick(s,UINT32_C(0x4504b1),3); push(s,UINT32_C(0x1546),16); }
case UINT32_C(0x4504b4): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4504b4),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4504b7): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4504b7),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4504ba): { /* lcall 0x210, 0x1f8 */ tick(s,UINT32_C(0x4504ba),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0x1f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x4bf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4504bf): { /* add sp, 8 */ tick(s,UINT32_C(0x4504bf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4504c2): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x4504c2),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4504c5): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x4504c5),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4504c8): { /* mov es, word ptr [0x7040] */ tick(s,UINT32_C(0x4504c8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7040))&65535u)),16)); }
case UINT32_C(0x4504cc): { /* cmp byte ptr es:[0x341c], 0 */ tick(s,UINT32_C(0x4504cc),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4504d2): { /* je 0x4504f5 */ tick(s,UINT32_C(0x4504d2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4504f5))&65535u));return;} }
case UINT32_C(0x4504d4): { /* mov es, word ptr [0x7042] */ tick(s,UINT32_C(0x4504d4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7042))&65535u)),16)); }
case UINT32_C(0x4504d8): { /* cmp byte ptr es:[0x98], 1 */ tick(s,UINT32_C(0x4504d8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x98))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4504de): { /* jne 0x4504f5 */ tick(s,UINT32_C(0x4504de),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4504f5))&65535u));return;} }
case UINT32_C(0x4504e0): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x4504e0),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4504e3): { /* cmp word ptr es:[bx + 0x16], 0xf */ tick(s,UINT32_C(0x4504e3),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x4504e8): { /* je 0x4504f5 */ tick(s,UINT32_C(0x4504e8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4504f5))&65535u));return;} }
case UINT32_C(0x4504ea): { /* push 0 */ tick(s,UINT32_C(0x4504ea),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x4504ec): { /* push es */ tick(s,UINT32_C(0x4504ec),1); push(s,s->seg[0],16); }
case UINT32_C(0x4504ed): { /* push bx */ tick(s,UINT32_C(0x4504ed),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4504ee): { /* push cs */ tick(s,UINT32_C(0x4504ee),1); push(s,s->seg[1],16); }
case UINT32_C(0x4504ef): { /* call 0x4507ac */ tick(s,UINT32_C(0x4504ef),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4507ac))&65535u));push(s,UINT32_C(0x4f2),16);s->ip=target;return; }
case UINT32_C(0x4504f2): { /* add sp, 6 */ tick(s,UINT32_C(0x4504f2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4504f5): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x4504f5),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4504f8): { /* or byte ptr es:[bx + 0x19], 8 */ tick(s,UINT32_C(0x4504f8),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x19) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x19) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x4504fd): { /* test byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x4504fd),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x450502): { /* jne 0x450550 */ tick(s,UINT32_C(0x450502),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450550))&65535u));return;} }
case UINT32_C(0x450504): { /* sub ax, ax */ tick(s,UINT32_C(0x450504),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450506): { /* mov word ptr es:[bx + 0xa], ax */ tick(s,UINT32_C(0x450506),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45050a): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x45050a),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45050e): { /* mov word ptr es:[bx + 0x14], ax */ tick(s,UINT32_C(0x45050e),4); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450512): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x450512),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x450515): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x450515),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x450518): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x450518),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x51d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x45051d): { /* add sp, 4 */ tick(s,UINT32_C(0x45051d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450520): { /* mov es, word ptr [0x7044] */ tick(s,UINT32_C(0x450520),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7044))&65535u)),16)); }
case UINT32_C(0x450524): { /* mov cl, byte ptr es:[0x3404] */ tick(s,UINT32_C(0x450524),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x450529): { /* sub ch, ch */ tick(s,UINT32_C(0x450529),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x45052b): { /* cmp cx, ax */ tick(s,UINT32_C(0x45052b),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x45052d): { /* jbe 0x450532 */ tick(s,UINT32_C(0x45052d),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x450532))&65535u));return;} }
case UINT32_C(0x45052f): { /* jmp 0x450548 */ if(rd(s,UINT32_C(0x45052f),16)==0x9090){record_tick(s,UINT32_C(0x45052f));record_tick(s,UINT32_C(0x450530));s->ip=UINT32_C(0x450531);return;}tick(s,UINT32_C(0x45052f),2); s->ip=(sb(s,CS)+((UINT32_C(0x450548))&65535u));return; }
case UINT32_C(0x450531): { /* nop  */ tick(s,UINT32_C(0x450531),1);  }
case UINT32_C(0x450532): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x450532),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x450535): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x450535),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x450538): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x450538),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x53d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x45053d): { /* add sp, 4 */ tick(s,UINT32_C(0x45053d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450540): { /* mov es, word ptr [0x7044] */ tick(s,UINT32_C(0x450540),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7044))&65535u)),16)); }
case UINT32_C(0x450544): { /* mov byte ptr es:[0x3404], al */ tick(s,UINT32_C(0x450544),4); wr(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x450548): { /* mov al, 6 */ tick(s,UINT32_C(0x450548),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x6)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45054a): { /* pop ds */ tick(s,UINT32_C(0x45054a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x45054b): { /* pop si */ tick(s,UINT32_C(0x45054b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45054c): { /* leave  */ tick(s,UINT32_C(0x45054c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45054d): { /* retf  */ tick(s,UINT32_C(0x45054d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x45054e): { /* jmp 0x450576 */ if(rd(s,UINT32_C(0x45054e),16)==0x9090){record_tick(s,UINT32_C(0x45054e));record_tick(s,UINT32_C(0x45054f));s->ip=UINT32_C(0x450550);return;}tick(s,UINT32_C(0x45054e),2); s->ip=(sb(s,CS)+((UINT32_C(0x450576))&65535u));return; }
case UINT32_C(0x450550): { /* mov es, word ptr [0x7042] */ tick(s,UINT32_C(0x450550),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7042))&65535u)),16)); }
case UINT32_C(0x450554): { /* cmp byte ptr es:[0x98], 1 */ tick(s,UINT32_C(0x450554),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x98))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x45055a): { /* jne 0x450576 */ tick(s,UINT32_C(0x45055a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450576))&65535u));return;} }
case UINT32_C(0x45055c): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x45055c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x45055f): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x45055f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450563): { /* mov cx, ax */ tick(s,UINT32_C(0x450563),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450565): { /* test ah, 1 */ tick(s,UINT32_C(0x450565),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x450568): { /* jne 0x45056f */ tick(s,UINT32_C(0x450568),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x45056f))&65535u));return;} }
case UINT32_C(0x45056a): { /* test ch, 2 */ tick(s,UINT32_C(0x45056a),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x45056d): { /* je 0x450576 */ tick(s,UINT32_C(0x45056d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450576))&65535u));return;} }
case UINT32_C(0x45056f): { /* mov al, 6 */ tick(s,UINT32_C(0x45056f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x6)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x450571): { /* pop ds */ tick(s,UINT32_C(0x450571),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x450572): { /* pop si */ tick(s,UINT32_C(0x450572),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450573): { /* leave  */ tick(s,UINT32_C(0x450573),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450574): { /* retf  */ tick(s,UINT32_C(0x450574),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x450575): { /* nop  */ tick(s,UINT32_C(0x450575),1);  }
case UINT32_C(0x450576): { /* mov es, word ptr [0x7046] */ tick(s,UINT32_C(0x450576),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7046))&65535u)),16)); }
case UINT32_C(0x45057a): { /* cmp byte ptr es:[0x3416], 0 */ tick(s,UINT32_C(0x45057a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3416))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x450580): { /* je 0x450588 */ tick(s,UINT32_C(0x450580),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450588))&65535u));return;} }
case UINT32_C(0x450582): { /* mov al, 6 */ tick(s,UINT32_C(0x450582),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x6)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x450584): { /* pop ds */ tick(s,UINT32_C(0x450584),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x450585): { /* pop si */ tick(s,UINT32_C(0x450585),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450586): { /* leave  */ tick(s,UINT32_C(0x450586),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450587): { /* retf  */ tick(s,UINT32_C(0x450587),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x450588): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x450588),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x45058b): { /* test byte ptr es:[bx + 0x18], 0x10 */ tick(s,UINT32_C(0x45058b),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x450590): { /* je 0x450598 */ tick(s,UINT32_C(0x450590),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450598))&65535u));return;} }
case UINT32_C(0x450592): { /* mov al, 8 */ tick(s,UINT32_C(0x450592),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x450594): { /* pop ds */ tick(s,UINT32_C(0x450594),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x450595): { /* pop si */ tick(s,UINT32_C(0x450595),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450596): { /* leave  */ tick(s,UINT32_C(0x450596),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450597): { /* retf  */ tick(s,UINT32_C(0x450597),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x450598): { /* mov ax, word ptr es:[bx + 0x16] */ tick(s,UINT32_C(0x450598),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45059c): { /* jmp 0x450772 */ tick(s,UINT32_C(0x45059c),3); s->ip=(sb(s,CS)+((UINT32_C(0x450772))&65535u));return; }
case UINT32_C(0x45059f): { /* nop  */ tick(s,UINT32_C(0x45059f),1);  }
case UINT32_C(0x4505a0): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x4505a0),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4505a3): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x4505a3),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4505a7): { /* mov es, word ptr [0x703a] */ tick(s,UINT32_C(0x4505a7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x703a))&65535u)),16)); }
case UINT32_C(0x4505ab): { /* mov word ptr es:[0x28da], ax */ tick(s,UINT32_C(0x4505ab),4); wr(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4505af): { /* mov byte ptr [bp - 2], 0xa */ tick(s,UINT32_C(0x4505af),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),8); }
case UINT32_C(0x4505b3): { /* jmp 0x4507a0 */ tick(s,UINT32_C(0x4505b3),3); s->ip=(sb(s,CS)+((UINT32_C(0x4507a0))&65535u));return; }
case UINT32_C(0x4505b6): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x4505b6),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4505b9): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x4505b9),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4505bd): { /* mov es, word ptr [0x703a] */ tick(s,UINT32_C(0x4505bd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x703a))&65535u)),16)); }
case UINT32_C(0x4505c1): { /* mov word ptr es:[0x28da], ax */ tick(s,UINT32_C(0x4505c1),4); wr(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4505c5): { /* mov byte ptr [bp - 2], 0x15 */ tick(s,UINT32_C(0x4505c5),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x15),8); }
case UINT32_C(0x4505c9): { /* jmp 0x4507a0 */ tick(s,UINT32_C(0x4505c9),3); s->ip=(sb(s,CS)+((UINT32_C(0x4507a0))&65535u));return; }
case UINT32_C(0x4505cc): { /* mov byte ptr [bp - 2], 6 */ tick(s,UINT32_C(0x4505cc),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x6),8); }
case UINT32_C(0x4505d0): { /* jmp 0x4507a0 */ tick(s,UINT32_C(0x4505d0),3); s->ip=(sb(s,CS)+((UINT32_C(0x4507a0))&65535u));return; }
case UINT32_C(0x4505d3): { /* nop  */ tick(s,UINT32_C(0x4505d3),1);  }
case UINT32_C(0x4505d4): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x4505d4),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4505d7): { /* test byte ptr es:[bx + 0x18], 8 */ tick(s,UINT32_C(0x4505d7),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x4505dc): { /* je 0x4505e6 */ tick(s,UINT32_C(0x4505dc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4505e6))&65535u));return;} }
case UINT32_C(0x4505de): { /* mov byte ptr [bp - 2], 6 */ tick(s,UINT32_C(0x4505de),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x6),8); }
case UINT32_C(0x4505e2): { /* jmp 0x4507a0 */ tick(s,UINT32_C(0x4505e2),3); s->ip=(sb(s,CS)+((UINT32_C(0x4507a0))&65535u));return; }
case UINT32_C(0x4505e5): { /* nop  */ tick(s,UINT32_C(0x4505e5),1);  }
case UINT32_C(0x4505e6): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x4505e6),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4505e9): { /* mov al, byte ptr es:[bx + 0x14] */ tick(s,UINT32_C(0x4505e9),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4505ed): { /* mov es, word ptr [0x7048] */ tick(s,UINT32_C(0x4505ed),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7048))&65535u)),16)); }
case UINT32_C(0x4505f1): { /* mov byte ptr es:[0x28cc], al */ tick(s,UINT32_C(0x4505f1),4); wr(s,(sb(s,0)+((UINT32_C(0x28cc))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4505f5): { /* mov es, word ptr [bp - 8] */ tick(s,UINT32_C(0x4505f5),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x4505f8): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x4505f8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4505fc): { /* mov dx, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x4505fc),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450600): { /* mov es, word ptr [0x704a] */ tick(s,UINT32_C(0x450600),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x704a))&65535u)),16)); }
case UINT32_C(0x450604): { /* mov word ptr es:[0x1156], ax */ tick(s,UINT32_C(0x450604),4); wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450608): { /* mov word ptr es:[0x1158], dx */ tick(s,UINT32_C(0x450608),5); wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45060d): { /* mov es, word ptr [0x7048] */ tick(s,UINT32_C(0x45060d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7048))&65535u)),16)); }
case UINT32_C(0x450611): { /* cmp byte ptr es:[0x28cc], 1 */ tick(s,UINT32_C(0x450611),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28cc))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x450617): { /* sbb al, al */ tick(s,UINT32_C(0x450617),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x450619): { /* and al, 0xff */ tick(s,UINT32_C(0x450619),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xff),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45061b): { /* add al, 4 */ tick(s,UINT32_C(0x45061b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45061d): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x45061d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x450620): { /* jmp 0x4507a0 */ tick(s,UINT32_C(0x450620),3); s->ip=(sb(s,CS)+((UINT32_C(0x4507a0))&65535u));return; }
case UINT32_C(0x450623): { /* nop  */ tick(s,UINT32_C(0x450623),1);  }
case UINT32_C(0x450624): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x450624),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x450627): { /* mov al, byte ptr es:[bx + 0x14] */ tick(s,UINT32_C(0x450627),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45062b): { /* mov es, word ptr [0x7048] */ tick(s,UINT32_C(0x45062b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7048))&65535u)),16)); }
case UINT32_C(0x45062f): { /* mov byte ptr es:[0x28cc], al */ tick(s,UINT32_C(0x45062f),4); wr(s,(sb(s,0)+((UINT32_C(0x28cc))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x450633): { /* mov es, word ptr [bp - 8] */ tick(s,UINT32_C(0x450633),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x450636): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x450636),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45063a): { /* mov dx, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x45063a),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45063e): { /* mov es, word ptr [0x704a] */ tick(s,UINT32_C(0x45063e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x704a))&65535u)),16)); }
case UINT32_C(0x450642): { /* mov word ptr es:[0x1156], ax */ tick(s,UINT32_C(0x450642),4); wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450646): { /* mov word ptr es:[0x1158], dx */ tick(s,UINT32_C(0x450646),5); wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45064b): { /* mov byte ptr [bp - 2], 0x13 */ tick(s,UINT32_C(0x45064b),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x13),8); }
case UINT32_C(0x45064f): { /* jmp 0x4507a0 */ tick(s,UINT32_C(0x45064f),3); s->ip=(sb(s,CS)+((UINT32_C(0x4507a0))&65535u));return; }
case UINT32_C(0x450652): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x450652),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x450655): { /* mov al, byte ptr es:[bx + 0x14] */ tick(s,UINT32_C(0x450655),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x450659): { /* mov es, word ptr [0x7048] */ tick(s,UINT32_C(0x450659),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7048))&65535u)),16)); }
case UINT32_C(0x45065d): { /* mov byte ptr es:[0x28cc], al */ tick(s,UINT32_C(0x45065d),4); wr(s,(sb(s,0)+((UINT32_C(0x28cc))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x450661): { /* mov es, word ptr [bp - 8] */ tick(s,UINT32_C(0x450661),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x450664): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x450664),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450668): { /* mov dx, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x450668),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45066c): { /* mov es, word ptr [0x704a] */ tick(s,UINT32_C(0x45066c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x704a))&65535u)),16)); }
case UINT32_C(0x450670): { /* mov word ptr es:[0x1156], ax */ tick(s,UINT32_C(0x450670),4); wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450674): { /* mov word ptr es:[0x1158], dx */ tick(s,UINT32_C(0x450674),5); wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450679): { /* mov byte ptr [bp - 2], 0x14 */ tick(s,UINT32_C(0x450679),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x14),8); }
case UINT32_C(0x45067d): { /* jmp 0x4507a0 */ tick(s,UINT32_C(0x45067d),3); s->ip=(sb(s,CS)+((UINT32_C(0x4507a0))&65535u));return; }
case UINT32_C(0x450680): { /* mov es, word ptr [0x7048] */ tick(s,UINT32_C(0x450680),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7048))&65535u)),16)); }
case UINT32_C(0x450684): { /* mov byte ptr es:[0x28cc], 0 */ tick(s,UINT32_C(0x450684),6); wr(s,(sb(s,0)+((UINT32_C(0x28cc))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x45068a): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x45068a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x45068d): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x45068d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450691): { /* mov dx, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x450691),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450695): { /* mov es, word ptr [0x704a] */ tick(s,UINT32_C(0x450695),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x704a))&65535u)),16)); }
case UINT32_C(0x450699): { /* mov word ptr es:[0x1156], ax */ tick(s,UINT32_C(0x450699),4); wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45069d): { /* mov word ptr es:[0x1158], dx */ tick(s,UINT32_C(0x45069d),5); wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4506a2): { /* mov byte ptr [bp - 2], 3 */ tick(s,UINT32_C(0x4506a2),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3),8); }
case UINT32_C(0x4506a6): { /* jmp 0x4507a0 */ tick(s,UINT32_C(0x4506a6),3); s->ip=(sb(s,CS)+((UINT32_C(0x4507a0))&65535u));return; }
case UINT32_C(0x4506a9): { /* nop  */ tick(s,UINT32_C(0x4506a9),1);  }
case UINT32_C(0x4506aa): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x4506aa),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4506ad): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x4506ad),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4506b1): { /* mov dx, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x4506b1),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4506b5): { /* mov es, word ptr [0x704c] */ tick(s,UINT32_C(0x4506b5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x704c))&65535u)),16)); }
case UINT32_C(0x4506b9): { /* mov word ptr es:[0xd36], ax */ tick(s,UINT32_C(0x4506b9),4); wr(s,(sb(s,0)+((UINT32_C(0xd36))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4506bd): { /* mov word ptr es:[0xd38], dx */ tick(s,UINT32_C(0x4506bd),5); wr(s,(sb(s,0)+((UINT32_C(0xd38))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4506c2): { /* mov byte ptr [bp - 2], 9 */ tick(s,UINT32_C(0x4506c2),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x9),8); }
case UINT32_C(0x4506c6): { /* jmp 0x4507a0 */ tick(s,UINT32_C(0x4506c6),3); s->ip=(sb(s,CS)+((UINT32_C(0x4507a0))&65535u));return; }
case UINT32_C(0x4506c9): { /* nop  */ tick(s,UINT32_C(0x4506c9),1);  }
case UINT32_C(0x4506ca): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x4506ca),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4506cd): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x4506cd),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4506d1): { /* mov dx, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x4506d1),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4506d5): { /* mov word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x4506d5),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4506d8): { /* mov word ptr [bp - 0x10], dx */ tick(s,UINT32_C(0x4506d8),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4506db): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x4506db),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4506de): { /* mov word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x4506de),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4506e1): { /* push dx */ tick(s,UINT32_C(0x4506e1),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4506e2): { /* push ax */ tick(s,UINT32_C(0x4506e2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4506e3): { /* push 0x338 */ tick(s,UINT32_C(0x4506e3),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x4506e6): { /* push 0x2e20 */ tick(s,UINT32_C(0x4506e6),3); push(s,UINT32_C(0x2e20),16); }
case UINT32_C(0x4506e9): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x4506e9),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x6ee),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4506ee): { /* add sp, 8 */ tick(s,UINT32_C(0x4506ee),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4506f1): { /* mov byte ptr [bp - 2], 0x10 */ tick(s,UINT32_C(0x4506f1),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x10),8); }
case UINT32_C(0x4506f5): { /* jmp 0x4507a0 */ tick(s,UINT32_C(0x4506f5),3); s->ip=(sb(s,CS)+((UINT32_C(0x4507a0))&65535u));return; }
case UINT32_C(0x4506f8): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x4506f8),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4506fb): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x4506fb),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4506ff): { /* mov dx, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x4506ff),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450703): { /* mov word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x450703),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450706): { /* mov word ptr [bp - 0x10], dx */ tick(s,UINT32_C(0x450706),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450709): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x450709),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45070c): { /* mov word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x45070c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45070f): { /* sub si, si */ tick(s,UINT32_C(0x45070f),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450711): { /* jmp 0x450715 */ if(rd(s,UINT32_C(0x450711),16)==0x9090){record_tick(s,UINT32_C(0x450711));record_tick(s,UINT32_C(0x450712));s->ip=UINT32_C(0x450713);return;}tick(s,UINT32_C(0x450711),2); s->ip=(sb(s,CS)+((UINT32_C(0x450715))&65535u));return; }
case UINT32_C(0x450713): { /* nop  */ tick(s,UINT32_C(0x450713),1);  }
case UINT32_C(0x450714): { /* inc si */ tick(s,UINT32_C(0x450714),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450715): { /* cmp si, 0x10 */ tick(s,UINT32_C(0x450715),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x450718): { /* jge 0x45072e */ tick(s,UINT32_C(0x450718),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x45072e))&65535u));return;} }
case UINT32_C(0x45071a): { /* les bx, ptr [bp - 0xe] */ tick(s,UINT32_C(0x45071a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x45071d): { /* inc word ptr [bp - 0xe] */ tick(s,UINT32_C(0x45071d),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x450720): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x450720),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x450723): { /* mov es, word ptr [0x704e] */ tick(s,UINT32_C(0x450723),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x704e))&65535u)),16)); }
case UINT32_C(0x450727): { /* mov byte ptr es:[si + 0x28e6], al */ tick(s,UINT32_C(0x450727),5); wr(s,(sb(s,0)+((UINT32_C(0x28e6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x45072c): { /* jmp 0x450714 */ if(rd(s,UINT32_C(0x45072c),16)==0x9090){record_tick(s,UINT32_C(0x45072c));record_tick(s,UINT32_C(0x45072d));s->ip=UINT32_C(0x45072e);return;}tick(s,UINT32_C(0x45072c),2); s->ip=(sb(s,CS)+((UINT32_C(0x450714))&65535u));return; }
case UINT32_C(0x45072e): { /* mov byte ptr [bp - 2], 0x11 */ tick(s,UINT32_C(0x45072e),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x11),8); }
case UINT32_C(0x450732): { /* jmp 0x4507a0 */ if(rd(s,UINT32_C(0x450732),16)==0x9090){record_tick(s,UINT32_C(0x450732));record_tick(s,UINT32_C(0x450733));s->ip=UINT32_C(0x450734);return;}tick(s,UINT32_C(0x450732),2); s->ip=(sb(s,CS)+((UINT32_C(0x4507a0))&65535u));return; }
case UINT32_C(0x450734): { /* mov byte ptr [bp - 2], 2 */ tick(s,UINT32_C(0x450734),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x450738): { /* jmp 0x4507a0 */ if(rd(s,UINT32_C(0x450738),16)==0x9090){record_tick(s,UINT32_C(0x450738));record_tick(s,UINT32_C(0x450739));s->ip=UINT32_C(0x45073a);return;}tick(s,UINT32_C(0x450738),2); s->ip=(sb(s,CS)+((UINT32_C(0x4507a0))&65535u));return; }
case UINT32_C(0x45073a): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x45073a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x45073d): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x45073d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450741): { /* mov dx, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x450741),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450745): { /* mov es, word ptr [0x7050] */ tick(s,UINT32_C(0x450745),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7050))&65535u)),16)); }
case UINT32_C(0x450749): { /* mov word ptr es:[0xac2], ax */ tick(s,UINT32_C(0x450749),4); wr(s,(sb(s,0)+((UINT32_C(0xac2))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45074d): { /* mov word ptr es:[0xac4], dx */ tick(s,UINT32_C(0x45074d),5); wr(s,(sb(s,0)+((UINT32_C(0xac4))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450752): { /* mov es, word ptr [bp - 8] */ tick(s,UINT32_C(0x450752),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x450755): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x450755),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450759): { /* mov dx, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x450759),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45075d): { /* mov es, word ptr [0x704a] */ tick(s,UINT32_C(0x45075d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x704a))&65535u)),16)); }
case UINT32_C(0x450761): { /* mov word ptr es:[0x1156], ax */ tick(s,UINT32_C(0x450761),4); wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450765): { /* mov word ptr es:[0x1158], dx */ tick(s,UINT32_C(0x450765),5); wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45076a): { /* mov byte ptr [bp - 2], 0x16 */ tick(s,UINT32_C(0x45076a),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x16),8); }
case UINT32_C(0x45076e): { /* jmp 0x4507a0 */ if(rd(s,UINT32_C(0x45076e),16)==0x9090){record_tick(s,UINT32_C(0x45076e));record_tick(s,UINT32_C(0x45076f));s->ip=UINT32_C(0x450770);return;}tick(s,UINT32_C(0x45076e),2); s->ip=(sb(s,CS)+((UINT32_C(0x4507a0))&65535u));return; }
case UINT32_C(0x450770): { /* jmp 0x4507a0 */ if(rd(s,UINT32_C(0x450770),16)==0x9090){record_tick(s,UINT32_C(0x450770));record_tick(s,UINT32_C(0x450771));s->ip=UINT32_C(0x450772);return;}tick(s,UINT32_C(0x450770),2); s->ip=(sb(s,CS)+((UINT32_C(0x4507a0))&65535u));return; }
case UINT32_C(0x450772): { /* cmp ax, 0xf */ tick(s,UINT32_C(0x450772),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x450775): { /* ja 0x45073a */ tick(s,UINT32_C(0x450775),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x45073a))&65535u));return;} }
case UINT32_C(0x450777): { /* shl ax, 1 */ tick(s,UINT32_C(0x450777),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450779): { /* xchg bx, ax */ tick(s,UINT32_C(0x450779),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45077a): { /* jmp word ptr cs:[bx + 0x780] */ tick(s,UINT32_C(0x45077a),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x780) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x45077f): { /* nop  */ tick(s,UINT32_C(0x45077f),1);  }
case UINT32_C(0x450780): { /* out 5, al */ tick(s,UINT32_C(0x450780),2); fail(s,"unsupported out"); }
case UINT32_C(0x450782): { /* and al, 6 */ tick(s,UINT32_C(0x450782),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x450784): { /* push dx */ tick(s,UINT32_C(0x450784),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450785): { /* push es */ tick(s,UINT32_C(0x450785),1); push(s,s->seg[0],16); }
case UINT32_C(0x450786): { /* add byte ptr [0x6f8], 0xca */ tick(s,UINT32_C(0x450786),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6f8))&65535u)),8),b=UINT32_C(0xca),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x6f8))&65535u)),v,8); }
case UINT32_C(0x45078b): { /* push es */ tick(s,UINT32_C(0x45078b),1); push(s,s->seg[0],16); }
case UINT32_C(0x45078c): { /* aam 5 */ tick(s,UINT32_C(0x45078c),2); fail(s,"unsupported aam"); }
case UINT32_C(0x45078e): { /* cmp al, byte ptr [bx] */ tick(s,UINT32_C(0x45078e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x450790): { /* int3  */ tick(s,UINT32_C(0x450790),1); fail(s,"guest INT3"); }
case UINT32_C(0x450791): { /* add ax, 0x5b6 */ tick(s,UINT32_C(0x450791),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5b6),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450794): { /* mov al, byte ptr [0xaa05] */ tick(s,UINT32_C(0x450794),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xaa05))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x450797): { /* push es */ tick(s,UINT32_C(0x450797),1); push(s,s->seg[0],16); }
case UINT32_C(0x450798): { /* cmp al, byte ptr [bx] */ tick(s,UINT32_C(0x450798),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x45079a): { /* cmp al, byte ptr [bx] */ tick(s,UINT32_C(0x45079a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x45079c): { /* cmp al, byte ptr [bx] */ tick(s,UINT32_C(0x45079c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x45079e): { /* xor al, 7 */ tick(s,UINT32_C(0x45079e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4507a0): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x4507a0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4507a3): { /* pop ds */ tick(s,UINT32_C(0x4507a3),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4507a4): { /* pop si */ tick(s,UINT32_C(0x4507a4),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4507a5): { /* leave  */ tick(s,UINT32_C(0x4507a5),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4507a6): { /* retf  */ tick(s,UINT32_C(0x4507a6),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4507a7): { /* nop  */ tick(s,UINT32_C(0x4507a7),1);  }
case UINT32_C(0x4507a8): { /* pop ds */ tick(s,UINT32_C(0x4507a8),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4507a9): { /* pop si */ tick(s,UINT32_C(0x4507a9),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4507aa): { /* leave  */ tick(s,UINT32_C(0x4507aa),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4507ab): { /* retf  */ tick(s,UINT32_C(0x4507ab),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4507ac): { /* enter 0x24, 0 */ tick(s,UINT32_C(0x4507ac),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-36); }
case UINT32_C(0x4507b0): { /* push di */ tick(s,UINT32_C(0x4507b0),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4507b1): { /* push si */ tick(s,UINT32_C(0x4507b1),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4507b2): { /* push ds */ tick(s,UINT32_C(0x4507b2),1); push(s,s->seg[3],16); }
case UINT32_C(0x4507b3): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x4507b3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4507b6): { /* mov ds, ax */ tick(s,UINT32_C(0x4507b6),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4507b8): { /* push 0x310 */ tick(s,UINT32_C(0x4507b8),3); push(s,UINT32_C(0x310),16); }
case UINT32_C(0x4507bb): { /* push 0 */ tick(s,UINT32_C(0x4507bb),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x4507be): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x4507be),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4507c1): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x4507c1),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4507c4): { /* add ax, 0x1c */ tick(s,UINT32_C(0x4507c4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1c),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4507c7): { /* push dx */ tick(s,UINT32_C(0x4507c7),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4507c8): { /* push ax */ tick(s,UINT32_C(0x4507c8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4507c9): { /* mov word ptr [bp - 0x24], ax */ tick(s,UINT32_C(0x4507c9),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4507cc): { /* mov word ptr [bp - 0x22], dx */ tick(s,UINT32_C(0x4507cc),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4507cf): { /* lcall 0x290, 0x1376 */ tick(s,UINT32_C(0x4507cf),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1376);push(s,s->seg[CS],16);push(s,UINT32_C(0x7d4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4507d4): { /* add sp, 8 */ tick(s,UINT32_C(0x4507d4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4507d7): { /* or ax, ax */ tick(s,UINT32_C(0x4507d7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4507d9): { /* je 0x4507f2 */ tick(s,UINT32_C(0x4507d9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4507f2))&65535u));return;} }
case UINT32_C(0x4507db): { /* push word ptr [bp - 0x22] */ tick(s,UINT32_C(0x4507db),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4507de): { /* push word ptr [bp - 0x24] */ tick(s,UINT32_C(0x4507de),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4507e1): { /* push 0x310 */ tick(s,UINT32_C(0x4507e1),3); push(s,UINT32_C(0x310),16); }
case UINT32_C(0x4507e4): { /* push 0 */ tick(s,UINT32_C(0x4507e4),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x4507e7): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x4507e7),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x7ec),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4507ec): { /* add sp, 8 */ tick(s,UINT32_C(0x4507ec),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4507ef): { /* jmp 0x45081e */ if(rd(s,UINT32_C(0x4507ef),16)==0x9090){record_tick(s,UINT32_C(0x4507ef));record_tick(s,UINT32_C(0x4507f0));s->ip=UINT32_C(0x4507f1);return;}tick(s,UINT32_C(0x4507ef),2); s->ip=(sb(s,CS)+((UINT32_C(0x45081e))&65535u));return; }
case UINT32_C(0x4507f1): { /* nop  */ tick(s,UINT32_C(0x4507f1),1);  }
case UINT32_C(0x4507f2): { /* sub si, si */ tick(s,UINT32_C(0x4507f2),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4507f4): { /* jmp 0x4507f7 */ if(rd(s,UINT32_C(0x4507f4),16)==0x9090){record_tick(s,UINT32_C(0x4507f4));record_tick(s,UINT32_C(0x4507f5));s->ip=UINT32_C(0x4507f6);return;}tick(s,UINT32_C(0x4507f4),2); s->ip=(sb(s,CS)+((UINT32_C(0x4507f7))&65535u));return; }
case UINT32_C(0x4507f6): { /* inc si */ tick(s,UINT32_C(0x4507f6),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4507f7): { /* cmp si, 4 */ tick(s,UINT32_C(0x4507f7),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x4507fa): { /* jge 0x450814 */ tick(s,UINT32_C(0x4507fa),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x450814))&65535u));return;} }
case UINT32_C(0x4507fc): { /* mov bx, si */ tick(s,UINT32_C(0x4507fc),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4507fe): { /* shl bx, 1 */ tick(s,UINT32_C(0x4507fe),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450800): { /* mov es, word ptr [0x7052] */ tick(s,UINT32_C(0x450800),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7052))&65535u)),16)); }
case UINT32_C(0x450804): { /* mov ax, word ptr [bx + 0x74bc] */ tick(s,UINT32_C(0x450804),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x74bc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450808): { /* cmp word ptr es:[bx + 6], ax */ tick(s,UINT32_C(0x450808),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x45080d): { /* je 0x450812 */ tick(s,UINT32_C(0x45080d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450812))&65535u));return;} }
case UINT32_C(0x45080f): { /* jmp 0x450814 */ if(rd(s,UINT32_C(0x45080f),16)==0x9090){record_tick(s,UINT32_C(0x45080f));record_tick(s,UINT32_C(0x450810));s->ip=UINT32_C(0x450811);return;}tick(s,UINT32_C(0x45080f),2); s->ip=(sb(s,CS)+((UINT32_C(0x450814))&65535u));return; }
case UINT32_C(0x450811): { /* nop  */ tick(s,UINT32_C(0x450811),1);  }
case UINT32_C(0x450812): { /* jmp 0x4507f6 */ if(rd(s,UINT32_C(0x450812),16)==0x9090){record_tick(s,UINT32_C(0x450812));record_tick(s,UINT32_C(0x450813));s->ip=UINT32_C(0x450814);return;}tick(s,UINT32_C(0x450812),2); s->ip=(sb(s,CS)+((UINT32_C(0x4507f6))&65535u));return; }
case UINT32_C(0x450814): { /* cmp si, 4 */ tick(s,UINT32_C(0x450814),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x450817): { /* jne 0x45081e */ tick(s,UINT32_C(0x450817),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x45081e))&65535u));return;} }
case UINT32_C(0x450819): { /* pop ds */ tick(s,UINT32_C(0x450819),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x45081a): { /* pop si */ tick(s,UINT32_C(0x45081a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45081b): { /* pop di */ tick(s,UINT32_C(0x45081b),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45081c): { /* leave  */ tick(s,UINT32_C(0x45081c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45081d): { /* retf  */ tick(s,UINT32_C(0x45081d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x45081e): { /* sub si, si */ tick(s,UINT32_C(0x45081e),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450820): { /* jmp 0x450823 */ if(rd(s,UINT32_C(0x450820),16)==0x9090){record_tick(s,UINT32_C(0x450820));record_tick(s,UINT32_C(0x450821));s->ip=UINT32_C(0x450822);return;}tick(s,UINT32_C(0x450820),2); s->ip=(sb(s,CS)+((UINT32_C(0x450823))&65535u));return; }
case UINT32_C(0x450822): { /* inc si */ tick(s,UINT32_C(0x450822),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450823): { /* cmp si, 4 */ tick(s,UINT32_C(0x450823),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x450826): { /* jge 0x45083c */ tick(s,UINT32_C(0x450826),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x45083c))&65535u));return;} }
case UINT32_C(0x450828): { /* mov es, word ptr [0x7052] */ tick(s,UINT32_C(0x450828),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7052))&65535u)),16)); }
case UINT32_C(0x45082c): { /* mov bx, si */ tick(s,UINT32_C(0x45082c),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45082e): { /* shl bx, 1 */ tick(s,UINT32_C(0x45082e),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450830): { /* mov ax, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x450830),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450835): { /* mov word ptr [bx + 0x74bc], ax */ tick(s,UINT32_C(0x450835),4); wr(s,(sb(s,3)+((UINT32_C(0x74bc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450839): { /* jmp 0x450822 */ if(rd(s,UINT32_C(0x450839),16)==0x9090){record_tick(s,UINT32_C(0x450839));record_tick(s,UINT32_C(0x45083a));s->ip=UINT32_C(0x45083b);return;}tick(s,UINT32_C(0x450839),2); s->ip=(sb(s,CS)+((UINT32_C(0x450822))&65535u));return; }
case UINT32_C(0x45083b): { /* nop  */ tick(s,UINT32_C(0x45083b),1);  }
case UINT32_C(0x45083c): { /* push 0xa */ tick(s,UINT32_C(0x45083c),2); push(s,UINT32_C(0xa),16); }
case UINT32_C(0x45083e): { /* push cs */ tick(s,UINT32_C(0x45083e),1); push(s,s->seg[1],16); }
case UINT32_C(0x45083f): { /* call 0x45004c */ tick(s,UINT32_C(0x45083f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x45004c))&65535u));push(s,UINT32_C(0x842),16);s->ip=target;return; }
case UINT32_C(0x450842): { /* add sp, 2 */ tick(s,UINT32_C(0x450842),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450845): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x450845),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450848): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x450848),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45084b): { /* mov word ptr [bp - 0x18], ax */ tick(s,UINT32_C(0x45084b),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45084e): { /* mov word ptr [bp - 0x16], dx */ tick(s,UINT32_C(0x45084e),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450851): { /* mov es, dx */ tick(s,UINT32_C(0x450851),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x450853): { /* mov bx, ax */ tick(s,UINT32_C(0x450853),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450855): { /* sub cx, cx */ tick(s,UINT32_C(0x450855),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450857): { /* mov word ptr es:[bx + 2], cx */ tick(s,UINT32_C(0x450857),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45085b): { /* mov word ptr es:[bx], cx */ tick(s,UINT32_C(0x45085b),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45085e): { /* mov es, word ptr [0x7054] */ tick(s,UINT32_C(0x45085e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7054))&65535u)),16)); }
case UINT32_C(0x450862): { /* mov cl, byte ptr es:[0] */ tick(s,UINT32_C(0x450862),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x450867): { /* sub ch, ch */ tick(s,UINT32_C(0x450867),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x450869): { /* mov di, cx */ tick(s,UINT32_C(0x450869),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45086b): { /* cmp byte ptr [bp + 0xa], ch */ tick(s,UINT32_C(0x45086b),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x45086e): { /* je 0x45087c */ tick(s,UINT32_C(0x45086e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x45087c))&65535u));return;} }
case UINT32_C(0x450870): { /* mov es, dx */ tick(s,UINT32_C(0x450870),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x450872): { /* mov ax, di */ tick(s,UINT32_C(0x450872),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450874): { /* add al, 0x80 */ tick(s,UINT32_C(0x450874),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x450876): { /* mov byte ptr es:[bx + 8], al */ tick(s,UINT32_C(0x450876),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x45087a): { /* jmp 0x450885 */ if(rd(s,UINT32_C(0x45087a),16)==0x9090){record_tick(s,UINT32_C(0x45087a));record_tick(s,UINT32_C(0x45087b));s->ip=UINT32_C(0x45087c);return;}tick(s,UINT32_C(0x45087a),2); s->ip=(sb(s,CS)+((UINT32_C(0x450885))&65535u));return; }
case UINT32_C(0x45087c): { /* mov ax, cx */ tick(s,UINT32_C(0x45087c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45087e): { /* les bx, ptr [bp - 0x18] */ tick(s,UINT32_C(0x45087e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x450881): { /* mov byte ptr es:[bx + 8], al */ tick(s,UINT32_C(0x450881),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x450885): { /* mov es, word ptr [0x7054] */ tick(s,UINT32_C(0x450885),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7054))&65535u)),16)); }
case UINT32_C(0x450889): { /* mov al, byte ptr es:[0] */ tick(s,UINT32_C(0x450889),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45088d): { /* sub ah, ah */ tick(s,UINT32_C(0x45088d),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x45088f): { /* inc ax */ tick(s,UINT32_C(0x45088f),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450890): { /* shl ax, 1 */ tick(s,UINT32_C(0x450890),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450892): { /* push ax */ tick(s,UINT32_C(0x450892),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450893): { /* push cs */ tick(s,UINT32_C(0x450893),1); push(s,s->seg[1],16); }
case UINT32_C(0x450894): { /* call 0x45004c */ tick(s,UINT32_C(0x450894),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x45004c))&65535u));push(s,UINT32_C(0x897),16);s->ip=target;return; }
case UINT32_C(0x450897): { /* add sp, 2 */ tick(s,UINT32_C(0x450897),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45089a): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x45089a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45089d): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x45089d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4508a0): { /* mov word ptr [bp - 0x14], ax */ tick(s,UINT32_C(0x4508a0),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4508a3): { /* mov word ptr [bp - 0x12], dx */ tick(s,UINT32_C(0x4508a3),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4508a6): { /* sub si, si */ tick(s,UINT32_C(0x4508a6),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4508a8): { /* jmp 0x4508ab */ if(rd(s,UINT32_C(0x4508a8),16)==0x9090){record_tick(s,UINT32_C(0x4508a8));record_tick(s,UINT32_C(0x4508a9));s->ip=UINT32_C(0x4508aa);return;}tick(s,UINT32_C(0x4508a8),2); s->ip=(sb(s,CS)+((UINT32_C(0x4508ab))&65535u));return; }
case UINT32_C(0x4508aa): { /* inc si */ tick(s,UINT32_C(0x4508aa),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4508ab): { /* cmp si, di */ tick(s,UINT32_C(0x4508ab),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x4508ad): { /* jg 0x4508c8 */ tick(s,UINT32_C(0x4508ad),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x4508c8))&65535u));return;} }
case UINT32_C(0x4508af): { /* mov es, word ptr [0x7052] */ tick(s,UINT32_C(0x4508af),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7052))&65535u)),16)); }
case UINT32_C(0x4508b3): { /* mov bx, si */ tick(s,UINT32_C(0x4508b3),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4508b5): { /* shl bx, 1 */ tick(s,UINT32_C(0x4508b5),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4508b7): { /* mov ax, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x4508b7),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4508bc): { /* les bx, ptr [bp - 0x14] */ tick(s,UINT32_C(0x4508bc),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4508bf): { /* add word ptr [bp - 0x14], 2 */ tick(s,UINT32_C(0x4508bf),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4508c3): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x4508c3),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4508c6): { /* jmp 0x4508aa */ if(rd(s,UINT32_C(0x4508c6),16)==0x9090){record_tick(s,UINT32_C(0x4508c6));record_tick(s,UINT32_C(0x4508c7));s->ip=UINT32_C(0x4508c8);return;}tick(s,UINT32_C(0x4508c6),2); s->ip=(sb(s,CS)+((UINT32_C(0x4508aa))&65535u));return; }
case UINT32_C(0x4508c8): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x4508c8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4508cb): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x4508cb),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4508ce): { /* les bx, ptr [bp - 0x18] */ tick(s,UINT32_C(0x4508ce),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4508d1): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x4508d1),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4508d5): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x4508d5),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4508d9): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4508d9),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4508dc): { /* mov ax, word ptr es:[bx + 0xc] */ tick(s,UINT32_C(0x4508dc),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4508e0): { /* mov dx, word ptr es:[bx + 0xe] */ tick(s,UINT32_C(0x4508e0),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4508e4): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x4508e4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4508e7): { /* mov word ptr [bp - 0xe], dx */ tick(s,UINT32_C(0x4508e7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4508ea): { /* or dx, ax */ tick(s,UINT32_C(0x4508ea),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4508ec): { /* jne 0x450932 */ tick(s,UINT32_C(0x4508ec),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450932))&65535u));return;} }
case UINT32_C(0x4508ee): { /* push 0xa */ tick(s,UINT32_C(0x4508ee),2); push(s,UINT32_C(0xa),16); }
case UINT32_C(0x4508f0): { /* push cs */ tick(s,UINT32_C(0x4508f0),1); push(s,s->seg[1],16); }
case UINT32_C(0x4508f1): { /* call 0x45004c */ tick(s,UINT32_C(0x4508f1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x45004c))&65535u));push(s,UINT32_C(0x8f4),16);s->ip=target;return; }
case UINT32_C(0x4508f4): { /* add sp, 2 */ tick(s,UINT32_C(0x4508f4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4508f7): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x4508f7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4508fa): { /* mov word ptr [bp - 0xe], dx */ tick(s,UINT32_C(0x4508fa),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4508fd): { /* mov word ptr [bp - 0x1c], ax */ tick(s,UINT32_C(0x4508fd),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450900): { /* mov word ptr [bp - 0x1a], dx */ tick(s,UINT32_C(0x450900),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450903): { /* mov es, dx */ tick(s,UINT32_C(0x450903),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x450905): { /* mov bx, ax */ tick(s,UINT32_C(0x450905),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450907): { /* mov cx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x450907),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45090a): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x45090a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45090d): { /* mov word ptr es:[bx + 4], cx */ tick(s,UINT32_C(0x45090d),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450911): { /* mov word ptr es:[bx + 6], ax */ tick(s,UINT32_C(0x450911),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450915): { /* mov word ptr es:[bx], cx */ tick(s,UINT32_C(0x450915),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450918): { /* mov word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x450918),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45091c): { /* mov ax, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x45091c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45091f): { /* mov dx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x45091f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450922): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x450922),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x450925): { /* mov word ptr es:[bx + 0xc], ax */ tick(s,UINT32_C(0x450925),4); wr(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450929): { /* mov word ptr es:[bx + 0xe], dx */ tick(s,UINT32_C(0x450929),4); wr(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45092d): { /* pop ds */ tick(s,UINT32_C(0x45092d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x45092e): { /* pop si */ tick(s,UINT32_C(0x45092e),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45092f): { /* pop di */ tick(s,UINT32_C(0x45092f),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450930): { /* leave  */ tick(s,UINT32_C(0x450930),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450931): { /* retf  */ tick(s,UINT32_C(0x450931),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x450932): { /* les bx, ptr [bp - 0x10] */ tick(s,UINT32_C(0x450932),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x450935): { /* mov word ptr [bp - 0x1c], bx */ tick(s,UINT32_C(0x450935),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450938): { /* mov word ptr [bp - 0x1a], es */ tick(s,UINT32_C(0x450938),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x45093b): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x45093b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45093f): { /* mov dx, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x45093f),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450943): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x450943),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450946): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x450946),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450949): { /* mov ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x450949),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45094c): { /* mov dx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x45094c),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45094f): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x45094f),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450953): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x450953),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450957): { /* mov cx, word ptr [bp - 8] */ tick(s,UINT32_C(0x450957),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45095a): { /* mov bx, word ptr [bp - 6] */ tick(s,UINT32_C(0x45095a),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45095d): { /* mov word ptr [bp - 0x20], cx */ tick(s,UINT32_C(0x45095d),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450960): { /* mov word ptr [bp - 0x1e], bx */ tick(s,UINT32_C(0x450960),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450963): { /* mov es, bx */ tick(s,UINT32_C(0x450963),2); s->seg[0]=(uint16_t)(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x450965): { /* mov bx, cx */ tick(s,UINT32_C(0x450965),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450967): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x450967),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45096a): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x45096a),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45096e): { /* pop ds */ tick(s,UINT32_C(0x45096e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x45096f): { /* pop si */ tick(s,UINT32_C(0x45096f),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450970): { /* pop di */ tick(s,UINT32_C(0x450970),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450971): { /* leave  */ tick(s,UINT32_C(0x450971),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450972): { /* retf  */ tick(s,UINT32_C(0x450972),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x450973): { /* nop  */ tick(s,UINT32_C(0x450973),1);  }
case UINT32_C(0x450974): { /* push bp */ tick(s,UINT32_C(0x450974),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450975): { /* mov bp, sp */ tick(s,UINT32_C(0x450975),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450977): { /* push di */ tick(s,UINT32_C(0x450977),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450978): { /* push si */ tick(s,UINT32_C(0x450978),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450979): { /* push ds */ tick(s,UINT32_C(0x450979),1); push(s,s->seg[3],16); }
case UINT32_C(0x45097a): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x45097a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45097d): { /* mov ds, ax */ tick(s,UINT32_C(0x45097d),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x45097f): { /* sub si, si */ tick(s,UINT32_C(0x45097f),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450981): { /* inc si */ tick(s,UINT32_C(0x450981),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450982): { /* mov bx, si */ tick(s,UINT32_C(0x450982),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450984): { /* mov ax, bx */ tick(s,UINT32_C(0x450984),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450986): { /* shl bx, 1 */ tick(s,UINT32_C(0x450986),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450988): { /* add bx, ax */ tick(s,UINT32_C(0x450988),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45098a): { /* shl bx, 2 */ tick(s,UINT32_C(0x45098a),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45098d): { /* les di, ptr [bp + 6] */ tick(s,UINT32_C(0x45098d),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x450990): { /* cmp byte ptr es:[bx + di], 8 */ tick(s,UINT32_C(0x450990),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x450994): { /* je 0x450998 */ tick(s,UINT32_C(0x450994),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450998))&65535u));return;} }
case UINT32_C(0x450996): { /* jmp 0x450981 */ if(rd(s,UINT32_C(0x450996),16)==0x9090){record_tick(s,UINT32_C(0x450996));record_tick(s,UINT32_C(0x450997));s->ip=UINT32_C(0x450998);return;}tick(s,UINT32_C(0x450996),2); s->ip=(sb(s,CS)+((UINT32_C(0x450981))&65535u));return; }
case UINT32_C(0x450998): { /* mov ax, si */ tick(s,UINT32_C(0x450998),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45099a): { /* shl ax, 1 */ tick(s,UINT32_C(0x45099a),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45099c): { /* add ax, si */ tick(s,UINT32_C(0x45099c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45099e): { /* shl ax, 2 */ tick(s,UINT32_C(0x45099e),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4509a1): { /* push ax */ tick(s,UINT32_C(0x4509a1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4509a2): { /* mov ax, di */ tick(s,UINT32_C(0x4509a2),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4509a4): { /* mov dx, es */ tick(s,UINT32_C(0x4509a4),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4509a6): { /* add ax, 0xc */ tick(s,UINT32_C(0x4509a6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4509a9): { /* push dx */ tick(s,UINT32_C(0x4509a9),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4509aa): { /* push ax */ tick(s,UINT32_C(0x4509aa),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4509ab): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4509ab),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4509ae): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x4509ae),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4509b1): { /* add ax, 0xc */ tick(s,UINT32_C(0x4509b1),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4509b4): { /* push dx */ tick(s,UINT32_C(0x4509b4),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4509b5): { /* push ax */ tick(s,UINT32_C(0x4509b5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4509b6): { /* lcall 0x290, 0x1d56 */ tick(s,UINT32_C(0x4509b6),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1d56);push(s,s->seg[CS],16);push(s,UINT32_C(0x9bb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4509bb): { /* add sp, 0xa */ tick(s,UINT32_C(0x4509bb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4509be): { /* pop ds */ tick(s,UINT32_C(0x4509be),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4509bf): { /* pop si */ tick(s,UINT32_C(0x4509bf),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4509c0): { /* pop di */ tick(s,UINT32_C(0x4509c0),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4509c1): { /* leave  */ tick(s,UINT32_C(0x4509c1),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4509c2): { /* retf  */ tick(s,UINT32_C(0x4509c2),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4509c3): { /* nop  */ tick(s,UINT32_C(0x4509c3),1);  }
case UINT32_C(0x4509c4): { /* enter 0x54, 0 */ tick(s,UINT32_C(0x4509c4),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-84); }
case UINT32_C(0x4509c8): { /* push si */ tick(s,UINT32_C(0x4509c8),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4509c9): { /* push ds */ tick(s,UINT32_C(0x4509c9),1); push(s,s->seg[3],16); }
case UINT32_C(0x4509ca): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x4509ca),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4509cd): { /* mov ds, ax */ tick(s,UINT32_C(0x4509cd),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4509cf): { /* mov es, word ptr [0x7056] */ tick(s,UINT32_C(0x4509cf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7056))&65535u)),16)); }
case UINT32_C(0x4509d3): { /* mov si, word ptr es:[0x40] */ tick(s,UINT32_C(0x4509d3),5); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4509d8): { /* mov es, word ptr [0x7058] */ tick(s,UINT32_C(0x4509d8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7058))&65535u)),16)); }
case UINT32_C(0x4509dc): { /* sub si, word ptr es:[0x28dc] */ tick(s,UINT32_C(0x4509dc),5); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x28dc))&65535u)),16),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4509e1): { /* jns 0x4509e6 */ tick(s,UINT32_C(0x4509e1),2); if(!(s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x4509e6))&65535u));return;} }
case UINT32_C(0x4509e3): { /* jmp 0x450ade */ tick(s,UINT32_C(0x4509e3),3); s->ip=(sb(s,CS)+((UINT32_C(0x450ade))&65535u));return; }
case UINT32_C(0x4509e6): { /* mov es, word ptr [0x705a] */ tick(s,UINT32_C(0x4509e6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x705a))&65535u)),16)); }
case UINT32_C(0x4509ea): { /* cmp byte ptr es:[0x3426], 0 */ tick(s,UINT32_C(0x4509ea),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3426))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4509f0): { /* je 0x450a4c */ tick(s,UINT32_C(0x4509f0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450a4c))&65535u));return;} }
case UINT32_C(0x4509f2): { /* push 0x7fc */ tick(s,UINT32_C(0x4509f2),3); push(s,UINT32_C(0x7fc),16); }
case UINT32_C(0x4509f5): { /* mov es, word ptr [0x7032] */ tick(s,UINT32_C(0x4509f5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7032))&65535u)),16)); }
case UINT32_C(0x4509f9): { /* push word ptr es:[0x176e] */ tick(s,UINT32_C(0x4509f9),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x176e))&65535u)),16),16); }
case UINT32_C(0x4509fe): { /* push word ptr es:[0x176c] */ tick(s,UINT32_C(0x4509fe),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x176c))&65535u)),16),16); }
case UINT32_C(0x450a03): { /* mov es, word ptr [0x705c] */ tick(s,UINT32_C(0x450a03),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x705c))&65535u)),16)); }
case UINT32_C(0x450a07): { /* push word ptr es:[0x3480] */ tick(s,UINT32_C(0x450a07),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3480))&65535u)),16),16); }
case UINT32_C(0x450a0c): { /* push word ptr es:[0x347e] */ tick(s,UINT32_C(0x450a0c),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x347e))&65535u)),16),16); }
case UINT32_C(0x450a11): { /* lcall 0x290, 0x1d56 */ tick(s,UINT32_C(0x450a11),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1d56);push(s,s->seg[CS],16);push(s,UINT32_C(0xa16),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450a16): { /* add sp, 0xa */ tick(s,UINT32_C(0x450a16),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450a19): { /* push 0x800 */ tick(s,UINT32_C(0x450a19),3); push(s,UINT32_C(0x800),16); }
case UINT32_C(0x450a1c): { /* push cs */ tick(s,UINT32_C(0x450a1c),1); push(s,s->seg[1],16); }
case UINT32_C(0x450a1d): { /* call 0x45004c */ tick(s,UINT32_C(0x450a1d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x45004c))&65535u));push(s,UINT32_C(0xa20),16);s->ip=target;return; }
case UINT32_C(0x450a20): { /* add sp, 2 */ tick(s,UINT32_C(0x450a20),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450a23): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x450a23),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450a26): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x450a26),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450a29): { /* mov es, word ptr [0x705c] */ tick(s,UINT32_C(0x450a29),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x705c))&65535u)),16)); }
case UINT32_C(0x450a2d): { /* les bx, ptr es:[0x347e] */ tick(s,UINT32_C(0x450a2d),5); uint32_t a=(sb(s,0)+((UINT32_C(0x347e))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x450a32): { /* mov word ptr es:[bx + 0x7fc], ax */ tick(s,UINT32_C(0x450a32),5); wr(s,(sb(s,0)+((UINT32_C(0x7fc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450a37): { /* mov word ptr es:[bx + 0x7fe], dx */ tick(s,UINT32_C(0x450a37),5); wr(s,(sb(s,0)+((UINT32_C(0x7fe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450a3c): { /* mov es, word ptr [0x705c] */ tick(s,UINT32_C(0x450a3c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x705c))&65535u)),16)); }
case UINT32_C(0x450a40): { /* mov word ptr es:[0x347e], ax */ tick(s,UINT32_C(0x450a40),4); wr(s,(sb(s,0)+((UINT32_C(0x347e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450a44): { /* mov word ptr es:[0x3480], dx */ tick(s,UINT32_C(0x450a44),5); wr(s,(sb(s,0)+((UINT32_C(0x3480))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450a49): { /* jmp 0x450a99 */ if(rd(s,UINT32_C(0x450a49),16)==0x9090){record_tick(s,UINT32_C(0x450a49));record_tick(s,UINT32_C(0x450a4a));s->ip=UINT32_C(0x450a4b);return;}tick(s,UINT32_C(0x450a49),2); s->ip=(sb(s,CS)+((UINT32_C(0x450a99))&65535u));return; }
case UINT32_C(0x450a4b): { /* nop  */ tick(s,UINT32_C(0x450a4b),1);  }
case UINT32_C(0x450a4c): { /* push 0x800 */ tick(s,UINT32_C(0x450a4c),3); push(s,UINT32_C(0x800),16); }
case UINT32_C(0x450a4f): { /* mov es, word ptr [0x7032] */ tick(s,UINT32_C(0x450a4f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7032))&65535u)),16)); }
case UINT32_C(0x450a53): { /* push word ptr es:[0x176e] */ tick(s,UINT32_C(0x450a53),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x176e))&65535u)),16),16); }
case UINT32_C(0x450a58): { /* push word ptr es:[0x176c] */ tick(s,UINT32_C(0x450a58),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x176c))&65535u)),16),16); }
case UINT32_C(0x450a5d): { /* push word ptr [0x74b4] */ tick(s,UINT32_C(0x450a5d),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x74b4))&65535u)),16),16); }
case UINT32_C(0x450a61): { /* lcall 0x290, 0x118e */ tick(s,UINT32_C(0x450a61),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x118e);push(s,s->seg[CS],16);push(s,UINT32_C(0xa66),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450a66): { /* add sp, 8 */ tick(s,UINT32_C(0x450a66),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450a69): { /* inc ax */ tick(s,UINT32_C(0x450a69),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450a6a): { /* jne 0x450a99 */ tick(s,UINT32_C(0x450a6a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450a99))&65535u));return;} }
case UINT32_C(0x450a6c): { /* push ds */ tick(s,UINT32_C(0x450a6c),1); push(s,s->seg[3],16); }
case UINT32_C(0x450a6d): { /* push 0x3006 */ tick(s,UINT32_C(0x450a6d),3); push(s,UINT32_C(0x3006),16); }
case UINT32_C(0x450a70): { /* lcall 0x290, 0x1436 */ tick(s,UINT32_C(0x450a70),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1436);push(s,s->seg[CS],16);push(s,UINT32_C(0xa75),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450a75): { /* add sp, 4 */ tick(s,UINT32_C(0x450a75),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450a78): { /* push word ptr [0x74b4] */ tick(s,UINT32_C(0x450a78),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x74b4))&65535u)),16),16); }
case UINT32_C(0x450a7c): { /* push ds */ tick(s,UINT32_C(0x450a7c),1); push(s,s->seg[3],16); }
case UINT32_C(0x450a7d): { /* push 0x3024 */ tick(s,UINT32_C(0x450a7d),3); push(s,UINT32_C(0x3024),16); }
case UINT32_C(0x450a80): { /* lea ax, [bp - 0x54] */ tick(s,UINT32_C(0x450a80),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffac) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450a83): { /* push ss */ tick(s,UINT32_C(0x450a83),1); push(s,s->seg[2],16); }
case UINT32_C(0x450a84): { /* push ax */ tick(s,UINT32_C(0x450a84),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450a85): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x450a85),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0xa8a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450a8a): { /* add sp, 0xa */ tick(s,UINT32_C(0x450a8a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450a8d): { /* lea ax, [bp - 0x54] */ tick(s,UINT32_C(0x450a8d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffac) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450a90): { /* push ss */ tick(s,UINT32_C(0x450a90),1); push(s,s->seg[2],16); }
case UINT32_C(0x450a91): { /* push ax */ tick(s,UINT32_C(0x450a91),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450a92): { /* push cs */ tick(s,UINT32_C(0x450a92),1); push(s,s->seg[1],16); }
case UINT32_C(0x450a93): { /* call 0x45012c */ tick(s,UINT32_C(0x450a93),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x45012c))&65535u));push(s,UINT32_C(0xa96),16);s->ip=target;return; }
case UINT32_C(0x450a96): { /* add sp, 4 */ tick(s,UINT32_C(0x450a96),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450a99): { /* or si, si */ tick(s,UINT32_C(0x450a99),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450a9b): { /* jle 0x450ac2 */ tick(s,UINT32_C(0x450a9b),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x450ac2))&65535u));return;} }
case UINT32_C(0x450a9d): { /* push si */ tick(s,UINT32_C(0x450a9d),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450a9e): { /* mov es, word ptr [0x7058] */ tick(s,UINT32_C(0x450a9e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7058))&65535u)),16)); }
case UINT32_C(0x450aa2): { /* push word ptr es:[0x28de] */ tick(s,UINT32_C(0x450aa2),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28de))&65535u)),16),16); }
case UINT32_C(0x450aa7): { /* push word ptr es:[0x28dc] */ tick(s,UINT32_C(0x450aa7),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28dc))&65535u)),16),16); }
case UINT32_C(0x450aac): { /* mov es, word ptr [0x7032] */ tick(s,UINT32_C(0x450aac),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7032))&65535u)),16)); }
case UINT32_C(0x450ab0): { /* push word ptr es:[0x176e] */ tick(s,UINT32_C(0x450ab0),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x176e))&65535u)),16),16); }
case UINT32_C(0x450ab5): { /* push word ptr es:[0x176c] */ tick(s,UINT32_C(0x450ab5),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x176c))&65535u)),16),16); }
case UINT32_C(0x450aba): { /* lcall 0x290, 0x1d56 */ tick(s,UINT32_C(0x450aba),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1d56);push(s,s->seg[CS],16);push(s,UINT32_C(0xabf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450abf): { /* add sp, 0xa */ tick(s,UINT32_C(0x450abf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450ac2): { /* mov es, word ptr [0x7032] */ tick(s,UINT32_C(0x450ac2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7032))&65535u)),16)); }
case UINT32_C(0x450ac6): { /* mov ax, word ptr es:[0x176c] */ tick(s,UINT32_C(0x450ac6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x176c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450aca): { /* mov dx, word ptr es:[0x176e] */ tick(s,UINT32_C(0x450aca),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x176e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450acf): { /* add ax, si */ tick(s,UINT32_C(0x450acf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450ad1): { /* mov es, word ptr [0x7056] */ tick(s,UINT32_C(0x450ad1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7056))&65535u)),16)); }
case UINT32_C(0x450ad5): { /* mov word ptr es:[0x40], ax */ tick(s,UINT32_C(0x450ad5),4); wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450ad9): { /* mov word ptr es:[0x42], dx */ tick(s,UINT32_C(0x450ad9),5); wr(s,(sb(s,0)+((UINT32_C(0x42))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450ade): { /* pop ds */ tick(s,UINT32_C(0x450ade),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x450adf): { /* pop si */ tick(s,UINT32_C(0x450adf),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450ae0): { /* leave  */ tick(s,UINT32_C(0x450ae0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450ae1): { /* retf  */ tick(s,UINT32_C(0x450ae1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x450ae2): { /* enter 0x54, 0 */ tick(s,UINT32_C(0x450ae2),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-84); }
case UINT32_C(0x450ae6): { /* push si */ tick(s,UINT32_C(0x450ae6),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450ae7): { /* push ds */ tick(s,UINT32_C(0x450ae7),1); push(s,s->seg[3],16); }
case UINT32_C(0x450ae8): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x450ae8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450aeb): { /* mov ds, ax */ tick(s,UINT32_C(0x450aeb),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x450aed): { /* cmp byte ptr [0x2f8e], 0 */ tick(s,UINT32_C(0x450aed),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2f8e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x450af2): { /* je 0x450af7 */ tick(s,UINT32_C(0x450af2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450af7))&65535u));return;} }
case UINT32_C(0x450af4): { /* jmp 0x450c1d */ tick(s,UINT32_C(0x450af4),3); s->ip=(sb(s,CS)+((UINT32_C(0x450c1d))&65535u));return; }
case UINT32_C(0x450af7): { /* mov es, word ptr [0x7056] */ tick(s,UINT32_C(0x450af7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7056))&65535u)),16)); }
case UINT32_C(0x450afb): { /* mov si, word ptr es:[0x40] */ tick(s,UINT32_C(0x450afb),5); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450b00): { /* mov es, word ptr [0x7058] */ tick(s,UINT32_C(0x450b00),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7058))&65535u)),16)); }
case UINT32_C(0x450b04): { /* sub si, word ptr es:[0x28dc] */ tick(s,UINT32_C(0x450b04),5); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x28dc))&65535u)),16),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450b09): { /* jns 0x450b0e */ tick(s,UINT32_C(0x450b09),2); if(!(s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x450b0e))&65535u));return;} }
case UINT32_C(0x450b0b): { /* jmp 0x450c1d */ tick(s,UINT32_C(0x450b0b),3); s->ip=(sb(s,CS)+((UINT32_C(0x450c1d))&65535u));return; }
case UINT32_C(0x450b0e): { /* cmp si, 0x400 */ tick(s,UINT32_C(0x450b0e),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x400),v=alu(s,2,a,b,16); }
case UINT32_C(0x450b12): { /* jge 0x450b42 */ tick(s,UINT32_C(0x450b12),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x450b42))&65535u));return;} }
case UINT32_C(0x450b14): { /* mov ax, 0x400 */ tick(s,UINT32_C(0x450b14),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x400)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450b17): { /* sub ax, si */ tick(s,UINT32_C(0x450b17),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450b19): { /* push ax */ tick(s,UINT32_C(0x450b19),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450b1a): { /* mov es, word ptr [0x7056] */ tick(s,UINT32_C(0x450b1a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7056))&65535u)),16)); }
case UINT32_C(0x450b1e): { /* push word ptr es:[0x42] */ tick(s,UINT32_C(0x450b1e),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x42))&65535u)),16),16); }
case UINT32_C(0x450b23): { /* push word ptr es:[0x40] */ tick(s,UINT32_C(0x450b23),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),16); }
case UINT32_C(0x450b28): { /* mov ax, si */ tick(s,UINT32_C(0x450b28),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450b2a): { /* mov es, word ptr [0x7032] */ tick(s,UINT32_C(0x450b2a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7032))&65535u)),16)); }
case UINT32_C(0x450b2e): { /* add ax, word ptr es:[0x176c] */ tick(s,UINT32_C(0x450b2e),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x176c))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450b33): { /* mov dx, word ptr es:[0x176e] */ tick(s,UINT32_C(0x450b33),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x176e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450b38): { /* push dx */ tick(s,UINT32_C(0x450b38),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450b39): { /* push ax */ tick(s,UINT32_C(0x450b39),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450b3a): { /* lcall 0x290, 0x1d56 */ tick(s,UINT32_C(0x450b3a),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1d56);push(s,s->seg[CS],16);push(s,UINT32_C(0xb3f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450b3f): { /* add sp, 0xa */ tick(s,UINT32_C(0x450b3f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450b42): { /* mov es, word ptr [0x7032] */ tick(s,UINT32_C(0x450b42),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7032))&65535u)),16)); }
case UINT32_C(0x450b46): { /* mov ax, word ptr es:[0x176c] */ tick(s,UINT32_C(0x450b46),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x176c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450b4a): { /* mov dx, word ptr es:[0x176e] */ tick(s,UINT32_C(0x450b4a),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x176e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450b4f): { /* mov cx, ax */ tick(s,UINT32_C(0x450b4f),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450b51): { /* mov bx, dx */ tick(s,UINT32_C(0x450b51),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450b53): { /* add ax, si */ tick(s,UINT32_C(0x450b53),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450b55): { /* mov es, word ptr [0x7056] */ tick(s,UINT32_C(0x450b55),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7056))&65535u)),16)); }
case UINT32_C(0x450b59): { /* mov word ptr es:[0x40], ax */ tick(s,UINT32_C(0x450b59),4); wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450b5d): { /* mov word ptr es:[0x42], dx */ tick(s,UINT32_C(0x450b5d),5); wr(s,(sb(s,0)+((UINT32_C(0x42))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450b62): { /* mov es, word ptr [0x705a] */ tick(s,UINT32_C(0x450b62),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x705a))&65535u)),16)); }
case UINT32_C(0x450b66): { /* cmp byte ptr es:[0x3426], 0 */ tick(s,UINT32_C(0x450b66),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3426))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x450b6c): { /* je 0x450bc4 */ tick(s,UINT32_C(0x450b6c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450bc4))&65535u));return;} }
case UINT32_C(0x450b6e): { /* push 0x7fc */ tick(s,UINT32_C(0x450b6e),3); push(s,UINT32_C(0x7fc),16); }
case UINT32_C(0x450b71): { /* mov es, word ptr [0x705c] */ tick(s,UINT32_C(0x450b71),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x705c))&65535u)),16)); }
case UINT32_C(0x450b75): { /* push word ptr es:[0x3480] */ tick(s,UINT32_C(0x450b75),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3480))&65535u)),16),16); }
case UINT32_C(0x450b7a): { /* push word ptr es:[0x347e] */ tick(s,UINT32_C(0x450b7a),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x347e))&65535u)),16),16); }
case UINT32_C(0x450b7f): { /* add ch, 4 */ tick(s,UINT32_C(0x450b7f),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x450b82): { /* push bx */ tick(s,UINT32_C(0x450b82),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450b83): { /* push cx */ tick(s,UINT32_C(0x450b83),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450b84): { /* lcall 0x290, 0x1d56 */ tick(s,UINT32_C(0x450b84),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1d56);push(s,s->seg[CS],16);push(s,UINT32_C(0xb89),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450b89): { /* add sp, 0xa */ tick(s,UINT32_C(0x450b89),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450b8c): { /* mov es, word ptr [0x705c] */ tick(s,UINT32_C(0x450b8c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x705c))&65535u)),16)); }
case UINT32_C(0x450b90): { /* les bx, ptr es:[0x347e] */ tick(s,UINT32_C(0x450b90),5); uint32_t a=(sb(s,0)+((UINT32_C(0x347e))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x450b95): { /* mov ax, word ptr es:[bx + 0x7fc] */ tick(s,UINT32_C(0x450b95),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x7fc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450b9a): { /* mov dx, word ptr es:[bx + 0x7fe] */ tick(s,UINT32_C(0x450b9a),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x7fe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450b9f): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x450b9f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450ba2): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x450ba2),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450ba5): { /* or dx, ax */ tick(s,UINT32_C(0x450ba5),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450ba7): { /* jne 0x450bb0 */ tick(s,UINT32_C(0x450ba7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450bb0))&65535u));return;} }
case UINT32_C(0x450ba9): { /* mov byte ptr [0x2f8e], 1 */ tick(s,UINT32_C(0x450ba9),5); wr(s,(sb(s,3)+((UINT32_C(0x2f8e))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x450bae): { /* jmp 0x450bc0 */ if(rd(s,UINT32_C(0x450bae),16)==0x9090){record_tick(s,UINT32_C(0x450bae));record_tick(s,UINT32_C(0x450baf));s->ip=UINT32_C(0x450bb0);return;}tick(s,UINT32_C(0x450bae),2); s->ip=(sb(s,CS)+((UINT32_C(0x450bc0))&65535u));return; }
case UINT32_C(0x450bb0): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x450bb0),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450bb3): { /* mov es, word ptr [0x705c] */ tick(s,UINT32_C(0x450bb3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x705c))&65535u)),16)); }
case UINT32_C(0x450bb7): { /* mov word ptr es:[0x347e], ax */ tick(s,UINT32_C(0x450bb7),4); wr(s,(sb(s,0)+((UINT32_C(0x347e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450bbb): { /* mov word ptr es:[0x3480], dx */ tick(s,UINT32_C(0x450bbb),5); wr(s,(sb(s,0)+((UINT32_C(0x3480))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450bc0): { /* pop ds */ tick(s,UINT32_C(0x450bc0),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x450bc1): { /* pop si */ tick(s,UINT32_C(0x450bc1),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450bc2): { /* leave  */ tick(s,UINT32_C(0x450bc2),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450bc3): { /* retf  */ tick(s,UINT32_C(0x450bc3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x450bc4): { /* push 0x800 */ tick(s,UINT32_C(0x450bc4),3); push(s,UINT32_C(0x800),16); }
case UINT32_C(0x450bc7): { /* mov es, word ptr [0x7032] */ tick(s,UINT32_C(0x450bc7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7032))&65535u)),16)); }
case UINT32_C(0x450bcb): { /* mov ax, cx */ tick(s,UINT32_C(0x450bcb),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450bcd): { /* add ah, 4 */ tick(s,UINT32_C(0x450bcd),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x450bd0): { /* push dx */ tick(s,UINT32_C(0x450bd0),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450bd1): { /* push ax */ tick(s,UINT32_C(0x450bd1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450bd2): { /* push word ptr [0x74b4] */ tick(s,UINT32_C(0x450bd2),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x74b4))&65535u)),16),16); }
case UINT32_C(0x450bd6): { /* lcall 0x290, 0x1090 */ tick(s,UINT32_C(0x450bd6),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1090);push(s,s->seg[CS],16);push(s,UINT32_C(0xbdb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450bdb): { /* add sp, 8 */ tick(s,UINT32_C(0x450bdb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450bde): { /* mov si, ax */ tick(s,UINT32_C(0x450bde),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450be0): { /* cmp si, -1 */ tick(s,UINT32_C(0x450be0),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x450be3): { /* jne 0x450c12 */ tick(s,UINT32_C(0x450be3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450c12))&65535u));return;} }
case UINT32_C(0x450be5): { /* push ds */ tick(s,UINT32_C(0x450be5),1); push(s,s->seg[3],16); }
case UINT32_C(0x450be6): { /* push 0x3037 */ tick(s,UINT32_C(0x450be6),3); push(s,UINT32_C(0x3037),16); }
case UINT32_C(0x450be9): { /* lcall 0x290, 0x1436 */ tick(s,UINT32_C(0x450be9),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1436);push(s,s->seg[CS],16);push(s,UINT32_C(0xbee),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450bee): { /* add sp, 4 */ tick(s,UINT32_C(0x450bee),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450bf1): { /* push word ptr [0x74b4] */ tick(s,UINT32_C(0x450bf1),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x74b4))&65535u)),16),16); }
case UINT32_C(0x450bf5): { /* push ds */ tick(s,UINT32_C(0x450bf5),1); push(s,s->seg[3],16); }
case UINT32_C(0x450bf6): { /* push 0x303e */ tick(s,UINT32_C(0x450bf6),3); push(s,UINT32_C(0x303e),16); }
case UINT32_C(0x450bf9): { /* lea ax, [bp - 0x54] */ tick(s,UINT32_C(0x450bf9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffac) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450bfc): { /* push ss */ tick(s,UINT32_C(0x450bfc),1); push(s,s->seg[2],16); }
case UINT32_C(0x450bfd): { /* push ax */ tick(s,UINT32_C(0x450bfd),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450bfe): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x450bfe),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0xc03),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450c03): { /* add sp, 0xa */ tick(s,UINT32_C(0x450c03),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450c06): { /* lea ax, [bp - 0x54] */ tick(s,UINT32_C(0x450c06),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffac) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450c09): { /* push ss */ tick(s,UINT32_C(0x450c09),1); push(s,s->seg[2],16); }
case UINT32_C(0x450c0a): { /* push ax */ tick(s,UINT32_C(0x450c0a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450c0b): { /* push cs */ tick(s,UINT32_C(0x450c0b),1); push(s,s->seg[1],16); }
case UINT32_C(0x450c0c): { /* call 0x45012c */ tick(s,UINT32_C(0x450c0c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x45012c))&65535u));push(s,UINT32_C(0xc0f),16);s->ip=target;return; }
case UINT32_C(0x450c0f): { /* add sp, 4 */ tick(s,UINT32_C(0x450c0f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450c12): { /* cmp si, 0x800 */ tick(s,UINT32_C(0x450c12),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x800),v=alu(s,2,a,b,16); }
case UINT32_C(0x450c16): { /* jge 0x450c1d */ tick(s,UINT32_C(0x450c16),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x450c1d))&65535u));return;} }
case UINT32_C(0x450c18): { /* mov byte ptr [0x2f8e], 1 */ tick(s,UINT32_C(0x450c18),5); wr(s,(sb(s,3)+((UINT32_C(0x2f8e))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x450c1d): { /* pop ds */ tick(s,UINT32_C(0x450c1d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x450c1e): { /* pop si */ tick(s,UINT32_C(0x450c1e),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450c1f): { /* leave  */ tick(s,UINT32_C(0x450c1f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450c20): { /* retf  */ tick(s,UINT32_C(0x450c20),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x450c21): { /* nop  */ tick(s,UINT32_C(0x450c21),1);  }
case UINT32_C(0x450c22): { /* enter 8, 0 */ tick(s,UINT32_C(0x450c22),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-8); }
case UINT32_C(0x450c26): { /* push ds */ tick(s,UINT32_C(0x450c26),1); push(s,s->seg[3],16); }
case UINT32_C(0x450c27): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x450c27),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450c2a): { /* mov ds, ax */ tick(s,UINT32_C(0x450c2a),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x450c2c): { /* lcall 0x290, 0x14e2 */ tick(s,UINT32_C(0x450c2c),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x14e2);push(s,s->seg[CS],16);push(s,UINT32_C(0xc31),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450c31): { /* cmp byte ptr [0x3051], 0 */ tick(s,UINT32_C(0x450c31),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3051))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x450c36): { /* je 0x450c58 */ tick(s,UINT32_C(0x450c36),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450c58))&65535u));return;} }
case UINT32_C(0x450c38): { /* dec byte ptr [0x3051] */ tick(s,UINT32_C(0x450c38),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0x3051))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x3051))&65535u)),v,8); }
case UINT32_C(0x450c3c): { /* mov al, byte ptr [0x3051] */ tick(s,UINT32_C(0x450c3c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3051))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x450c3f): { /* cwde  */ tick(s,UINT32_C(0x450c3f),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450c40): { /* mov bx, ax */ tick(s,UINT32_C(0x450c40),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450c42): { /* shl bx, 2 */ tick(s,UINT32_C(0x450c42),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450c45): { /* push word ptr [bx + 0x74c6] */ tick(s,UINT32_C(0x450c45),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x74c6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x450c49): { /* push word ptr [bx + 0x74c4] */ tick(s,UINT32_C(0x450c49),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x74c4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x450c4d): { /* lcall 0x290, 0x214a */ tick(s,UINT32_C(0x450c4d),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x214a);push(s,s->seg[CS],16);push(s,UINT32_C(0xc52),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450c52): { /* add sp, 4 */ tick(s,UINT32_C(0x450c52),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450c55): { /* jmp 0x450c31 */ if(rd(s,UINT32_C(0x450c55),16)==0x9090){record_tick(s,UINT32_C(0x450c55));record_tick(s,UINT32_C(0x450c56));s->ip=UINT32_C(0x450c57);return;}tick(s,UINT32_C(0x450c55),2); s->ip=(sb(s,CS)+((UINT32_C(0x450c31))&65535u));return; }
case UINT32_C(0x450c57): { /* nop  */ tick(s,UINT32_C(0x450c57),1);  }
case UINT32_C(0x450c58): { /* mov es, word ptr [0x7034] */ tick(s,UINT32_C(0x450c58),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7034))&65535u)),16)); }
case UINT32_C(0x450c5c): { /* cmp byte ptr es:[0x33cd], 0 */ tick(s,UINT32_C(0x450c5c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33cd))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x450c62): { /* je 0x450cb0 */ tick(s,UINT32_C(0x450c62),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450cb0))&65535u));return;} }
case UINT32_C(0x450c64): { /* lea ax, [bp - 4] */ tick(s,UINT32_C(0x450c64),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450c67): { /* push ss */ tick(s,UINT32_C(0x450c67),1); push(s,s->seg[2],16); }
case UINT32_C(0x450c68): { /* push ax */ tick(s,UINT32_C(0x450c68),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450c69): { /* lea ax, [bp - 8] */ tick(s,UINT32_C(0x450c69),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450c6c): { /* push ss */ tick(s,UINT32_C(0x450c6c),1); push(s,s->seg[2],16); }
case UINT32_C(0x450c6d): { /* push ax */ tick(s,UINT32_C(0x450c6d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450c6e): { /* lcall 0x220, 0x27e */ tick(s,UINT32_C(0x450c6e),5); uint32_t selector=UINT32_C(0x220),offset=UINT32_C(0x27e);push(s,s->seg[CS],16);push(s,UINT32_C(0xc73),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450c73): { /* add sp, 8 */ tick(s,UINT32_C(0x450c73),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450c76): { /* mov es, word ptr [0x7036] */ tick(s,UINT32_C(0x450c76),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7036))&65535u)),16)); }
case UINT32_C(0x450c7a): { /* mov ax, word ptr es:[0x1154] */ tick(s,UINT32_C(0x450c7a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450c7e): { /* or ax, word ptr es:[0x1152] */ tick(s,UINT32_C(0x450c7e),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450c83): { /* je 0x450c93 */ tick(s,UINT32_C(0x450c83),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450c93))&65535u));return;} }
case UINT32_C(0x450c85): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x450c85),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x450c88): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x450c88),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x450c8b): { /* lcall 0x290, 0x214a */ tick(s,UINT32_C(0x450c8b),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x214a);push(s,s->seg[CS],16);push(s,UINT32_C(0xc90),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450c90): { /* add sp, 4 */ tick(s,UINT32_C(0x450c90),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450c93): { /* mov es, word ptr [0x7038] */ tick(s,UINT32_C(0x450c93),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7038))&65535u)),16)); }
case UINT32_C(0x450c97): { /* mov ax, word ptr es:[0x8f6] */ tick(s,UINT32_C(0x450c97),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8f6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450c9b): { /* or ax, word ptr es:[0x8f4] */ tick(s,UINT32_C(0x450c9b),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x8f4))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450ca0): { /* je 0x450cb0 */ tick(s,UINT32_C(0x450ca0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450cb0))&65535u));return;} }
case UINT32_C(0x450ca2): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x450ca2),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x450ca5): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x450ca5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x450ca8): { /* lcall 0x290, 0x214a */ tick(s,UINT32_C(0x450ca8),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x214a);push(s,s->seg[CS],16);push(s,UINT32_C(0xcad),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450cad): { /* add sp, 4 */ tick(s,UINT32_C(0x450cad),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450cb0): { /* pop ds */ tick(s,UINT32_C(0x450cb0),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x450cb1): { /* leave  */ tick(s,UINT32_C(0x450cb1),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450cb2): { /* retf  */ tick(s,UINT32_C(0x450cb2),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x450cb3): { /* nop  */ tick(s,UINT32_C(0x450cb3),1);  }
case UINT32_C(0x450cb4): { /* enter 8, 0 */ tick(s,UINT32_C(0x450cb4),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-8); }
case UINT32_C(0x450cb8): { /* push ds */ tick(s,UINT32_C(0x450cb8),1); push(s,s->seg[3],16); }
case UINT32_C(0x450cb9): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x450cb9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450cbc): { /* mov ds, ax */ tick(s,UINT32_C(0x450cbc),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x450cbe): { /* push ds */ tick(s,UINT32_C(0x450cbe),1); push(s,s->seg[3],16); }
case UINT32_C(0x450cbf): { /* push 0x3052 */ tick(s,UINT32_C(0x450cbf),3); push(s,UINT32_C(0x3052),16); }
case UINT32_C(0x450cc2): { /* push ds */ tick(s,UINT32_C(0x450cc2),1); push(s,s->seg[3],16); }
case UINT32_C(0x450cc3): { /* push 0x3053 */ tick(s,UINT32_C(0x450cc3),3); push(s,UINT32_C(0x3053),16); }
case UINT32_C(0x450cc6): { /* lcall 0x290, 0x18f6 */ tick(s,UINT32_C(0x450cc6),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x18f6);push(s,s->seg[CS],16);push(s,UINT32_C(0xccb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450ccb): { /* add sp, 8 */ tick(s,UINT32_C(0x450ccb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450cce): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x450cce),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450cd1): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x450cd1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450cd4): { /* or dx, ax */ tick(s,UINT32_C(0x450cd4),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450cd6): { /* jne 0x450cde */ tick(s,UINT32_C(0x450cd6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450cde))&65535u));return;} }
case UINT32_C(0x450cd8): { /* sub ax, ax */ tick(s,UINT32_C(0x450cd8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450cda): { /* cdq  */ tick(s,UINT32_C(0x450cda),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450cdb): { /* pop ds */ tick(s,UINT32_C(0x450cdb),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x450cdc): { /* leave  */ tick(s,UINT32_C(0x450cdc),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450cdd): { /* retf  */ tick(s,UINT32_C(0x450cdd),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x450cde): { /* push ds */ tick(s,UINT32_C(0x450cde),1); push(s,s->seg[3],16); }
case UINT32_C(0x450cdf): { /* push 0x3055 */ tick(s,UINT32_C(0x450cdf),3); push(s,UINT32_C(0x3055),16); }
case UINT32_C(0x450ce2): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x450ce2),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x450ce5): { /* push ax */ tick(s,UINT32_C(0x450ce5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450ce6): { /* lcall 0x290, 0xcea */ tick(s,UINT32_C(0x450ce6),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xcea);push(s,s->seg[CS],16);push(s,UINT32_C(0xceb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450ceb): { /* add sp, 8 */ tick(s,UINT32_C(0x450ceb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450cee): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x450cee),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450cf1): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x450cf1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450cf4): { /* or dx, ax */ tick(s,UINT32_C(0x450cf4),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450cf6): { /* jne 0x450cfe */ tick(s,UINT32_C(0x450cf6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450cfe))&65535u));return;} }
case UINT32_C(0x450cf8): { /* sub ax, ax */ tick(s,UINT32_C(0x450cf8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450cfa): { /* cdq  */ tick(s,UINT32_C(0x450cfa),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450cfb): { /* pop ds */ tick(s,UINT32_C(0x450cfb),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x450cfc): { /* leave  */ tick(s,UINT32_C(0x450cfc),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450cfd): { /* retf  */ tick(s,UINT32_C(0x450cfd),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x450cfe): { /* cmp byte ptr [0x3051], 0 */ tick(s,UINT32_C(0x450cfe),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3051))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x450d03): { /* jne 0x450d13 */ tick(s,UINT32_C(0x450d03),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450d13))&65535u));return;} }
case UINT32_C(0x450d05): { /* push 0x228 */ tick(s,UINT32_C(0x450d05),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x450d08): { /* push 0xc22 */ tick(s,UINT32_C(0x450d08),3); push(s,UINT32_C(0xc22),16); }
case UINT32_C(0x450d0b): { /* lcall 0x290, 0x1db4 */ tick(s,UINT32_C(0x450d0b),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1db4);push(s,s->seg[CS],16);push(s,UINT32_C(0xd10),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450d10): { /* add sp, 4 */ tick(s,UINT32_C(0x450d10),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450d13): { /* cmp byte ptr [0x3051], 0x10 */ tick(s,UINT32_C(0x450d13),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3051))&65535u)),8),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x450d18): { /* jge 0x450d38 */ tick(s,UINT32_C(0x450d18),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x450d38))&65535u));return;} }
case UINT32_C(0x450d1a): { /* mov al, byte ptr [0x3051] */ tick(s,UINT32_C(0x450d1a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3051))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x450d1d): { /* cwde  */ tick(s,UINT32_C(0x450d1d),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450d1e): { /* mov bx, ax */ tick(s,UINT32_C(0x450d1e),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450d20): { /* shl bx, 2 */ tick(s,UINT32_C(0x450d20),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450d23): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x450d23),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450d26): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x450d26),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450d29): { /* mov word ptr [bx + 0x74c4], ax */ tick(s,UINT32_C(0x450d29),4); wr(s,(sb(s,3)+((UINT32_C(0x74c4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450d2d): { /* mov word ptr [bx + 0x74c6], dx */ tick(s,UINT32_C(0x450d2d),4); wr(s,(sb(s,3)+((UINT32_C(0x74c6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450d31): { /* inc byte ptr [0x3051] */ tick(s,UINT32_C(0x450d31),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x3051))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x3051))&65535u)),v,8); }
case UINT32_C(0x450d35): { /* jmp 0x450d4e */ if(rd(s,UINT32_C(0x450d35),16)==0x9090){record_tick(s,UINT32_C(0x450d35));record_tick(s,UINT32_C(0x450d36));s->ip=UINT32_C(0x450d37);return;}tick(s,UINT32_C(0x450d35),2); s->ip=(sb(s,CS)+((UINT32_C(0x450d4e))&65535u));return; }
case UINT32_C(0x450d37): { /* nop  */ tick(s,UINT32_C(0x450d37),1);  }
case UINT32_C(0x450d38): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x450d38),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x450d3b): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x450d3b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x450d3e): { /* push ds */ tick(s,UINT32_C(0x450d3e),1); push(s,s->seg[3],16); }
case UINT32_C(0x450d3f): { /* push 0x3059 */ tick(s,UINT32_C(0x450d3f),3); push(s,UINT32_C(0x3059),16); }
case UINT32_C(0x450d42): { /* push ds */ tick(s,UINT32_C(0x450d42),1); push(s,s->seg[3],16); }
case UINT32_C(0x450d43): { /* push 0x6490 */ tick(s,UINT32_C(0x450d43),3); push(s,UINT32_C(0x6490),16); }
case UINT32_C(0x450d46): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x450d46),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0xd4b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450d4b): { /* add sp, 0xc */ tick(s,UINT32_C(0x450d4b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450d4e): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x450d4e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450d51): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x450d51),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450d54): { /* pop ds */ tick(s,UINT32_C(0x450d54),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x450d55): { /* leave  */ tick(s,UINT32_C(0x450d55),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450d56): { /* retf  */ tick(s,UINT32_C(0x450d56),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x450d57): { /* pop ds */ tick(s,UINT32_C(0x450d57),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x450d58): { /* leave  */ tick(s,UINT32_C(0x450d58),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450d59): { /* retf  */ tick(s,UINT32_C(0x450d59),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x450d5a): { /* push si */ tick(s,UINT32_C(0x450d5a),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450d5b): { /* push ds */ tick(s,UINT32_C(0x450d5b),1); push(s,s->seg[3],16); }
case UINT32_C(0x450d5c): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x450d5c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450d5f): { /* mov ds, ax */ tick(s,UINT32_C(0x450d5f),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x450d61): { /* mov byte ptr [0x2f8e], 0 */ tick(s,UINT32_C(0x450d61),5); wr(s,(sb(s,3)+((UINT32_C(0x2f8e))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x450d66): { /* mov es, word ptr [0x705a] */ tick(s,UINT32_C(0x450d66),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x705a))&65535u)),16)); }
case UINT32_C(0x450d6a): { /* cmp byte ptr es:[0x3426], 1 */ tick(s,UINT32_C(0x450d6a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3426))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x450d70): { /* sbb ax, ax */ tick(s,UINT32_C(0x450d70),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450d72): { /* and ax, 4 */ tick(s,UINT32_C(0x450d72),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450d75): { /* add ax, 0x7fc */ tick(s,UINT32_C(0x450d75),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fc),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450d78): { /* mov si, ax */ tick(s,UINT32_C(0x450d78),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450d7a): { /* add ah, 8 */ tick(s,UINT32_C(0x450d7a),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x450d7d): { /* push ax */ tick(s,UINT32_C(0x450d7d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450d7e): { /* lcall 0x290, 0x12ee */ tick(s,UINT32_C(0x450d7e),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12ee);push(s,s->seg[CS],16);push(s,UINT32_C(0xd83),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450d83): { /* add sp, 2 */ tick(s,UINT32_C(0x450d83),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450d86): { /* mov es, word ptr [0x7032] */ tick(s,UINT32_C(0x450d86),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7032))&65535u)),16)); }
case UINT32_C(0x450d8a): { /* mov word ptr es:[0x176c], ax */ tick(s,UINT32_C(0x450d8a),4); wr(s,(sb(s,0)+((UINT32_C(0x176c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450d8e): { /* mov word ptr es:[0x176e], dx */ tick(s,UINT32_C(0x450d8e),5); wr(s,(sb(s,0)+((UINT32_C(0x176e))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450d93): { /* mov es, word ptr [0x7056] */ tick(s,UINT32_C(0x450d93),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7056))&65535u)),16)); }
case UINT32_C(0x450d97): { /* mov word ptr es:[0x40], ax */ tick(s,UINT32_C(0x450d97),4); wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450d9b): { /* mov word ptr es:[0x42], dx */ tick(s,UINT32_C(0x450d9b),5); wr(s,(sb(s,0)+((UINT32_C(0x42))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450da0): { /* add ax, si */ tick(s,UINT32_C(0x450da0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450da2): { /* mov es, word ptr [0x7058] */ tick(s,UINT32_C(0x450da2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7058))&65535u)),16)); }
case UINT32_C(0x450da6): { /* mov word ptr es:[0x28dc], ax */ tick(s,UINT32_C(0x450da6),4); wr(s,(sb(s,0)+((UINT32_C(0x28dc))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450daa): { /* mov word ptr es:[0x28de], dx */ tick(s,UINT32_C(0x450daa),5); wr(s,(sb(s,0)+((UINT32_C(0x28de))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450daf): { /* mov es, word ptr [0x705a] */ tick(s,UINT32_C(0x450daf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x705a))&65535u)),16)); }
case UINT32_C(0x450db3): { /* cmp byte ptr es:[0x3426], 0 */ tick(s,UINT32_C(0x450db3),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3426))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x450db9): { /* je 0x450dbe */ tick(s,UINT32_C(0x450db9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450dbe))&65535u));return;} }
case UINT32_C(0x450dbb): { /* pop ds */ tick(s,UINT32_C(0x450dbb),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x450dbc): { /* pop si */ tick(s,UINT32_C(0x450dbc),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450dbd): { /* retf  */ tick(s,UINT32_C(0x450dbd),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x450dbe): { /* push cs */ tick(s,UINT32_C(0x450dbe),1); push(s,s->seg[1],16); }
case UINT32_C(0x450dbf): { /* call 0x450cb4 */ tick(s,UINT32_C(0x450dbf),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x450cb4))&65535u));push(s,UINT32_C(0xdc2),16);s->ip=target;return; }
case UINT32_C(0x450dc2): { /* mov word ptr [0x7504], ax */ tick(s,UINT32_C(0x450dc2),3); wr(s,(sb(s,3)+((UINT32_C(0x7504))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450dc5): { /* mov word ptr [0x7506], dx */ tick(s,UINT32_C(0x450dc5),4); wr(s,(sb(s,3)+((UINT32_C(0x7506))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450dc9): { /* mov ax, dx */ tick(s,UINT32_C(0x450dc9),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450dcb): { /* or ax, word ptr [0x7504] */ tick(s,UINT32_C(0x450dcb),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x7504))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450dcf): { /* jne 0x450df4 */ tick(s,UINT32_C(0x450dcf),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450df4))&65535u));return;} }
case UINT32_C(0x450dd1): { /* push 0x338 */ tick(s,UINT32_C(0x450dd1),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x450dd4): { /* push 0x28f6 */ tick(s,UINT32_C(0x450dd4),3); push(s,UINT32_C(0x28f6),16); }
case UINT32_C(0x450dd7): { /* lcall 0x290, 0x1436 */ tick(s,UINT32_C(0x450dd7),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1436);push(s,s->seg[CS],16);push(s,UINT32_C(0xddc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450ddc): { /* add sp, 4 */ tick(s,UINT32_C(0x450ddc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450ddf): { /* push 0x6f */ tick(s,UINT32_C(0x450ddf),2); push(s,UINT32_C(0x6f),16); }
case UINT32_C(0x450de1): { /* lcall 0x1d8, 0xb62 */ tick(s,UINT32_C(0x450de1),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0xb62);push(s,s->seg[CS],16);push(s,UINT32_C(0xde6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450de6): { /* add sp, 2 */ tick(s,UINT32_C(0x450de6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450de9): { /* push ds */ tick(s,UINT32_C(0x450de9),1); push(s,s->seg[3],16); }
case UINT32_C(0x450dea): { /* push 0x3087 */ tick(s,UINT32_C(0x450dea),3); push(s,UINT32_C(0x3087),16); }
case UINT32_C(0x450ded): { /* push cs */ tick(s,UINT32_C(0x450ded),1); push(s,s->seg[1],16); }
case UINT32_C(0x450dee): { /* call 0x45012c */ tick(s,UINT32_C(0x450dee),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x45012c))&65535u));push(s,UINT32_C(0xdf1),16);s->ip=target;return; }
case UINT32_C(0x450df1): { /* add sp, 4 */ tick(s,UINT32_C(0x450df1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450df4): { /* les bx, ptr [0x7504] */ tick(s,UINT32_C(0x450df4),4); uint32_t a=(sb(s,3)+((UINT32_C(0x7504))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x450df8): { /* mov al, byte ptr es:[bx + 0xb] */ tick(s,UINT32_C(0x450df8),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0xb) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x450dfc): { /* sub ah, ah */ tick(s,UINT32_C(0x450dfc),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x450dfe): { /* mov word ptr [0x74b4], ax */ tick(s,UINT32_C(0x450dfe),3); wr(s,(sb(s,3)+((UINT32_C(0x74b4))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450e01): { /* pop ds */ tick(s,UINT32_C(0x450e01),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x450e02): { /* pop si */ tick(s,UINT32_C(0x450e02),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450e03): { /* retf  */ tick(s,UINT32_C(0x450e03),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x450e04): { /* enter 8, 0 */ tick(s,UINT32_C(0x450e04),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-8); }
case UINT32_C(0x450e08): { /* push ds */ tick(s,UINT32_C(0x450e08),1); push(s,s->seg[3],16); }
case UINT32_C(0x450e09): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x450e09),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450e0c): { /* mov ds, ax */ tick(s,UINT32_C(0x450e0c),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x450e0e): { /* mov byte ptr [0x2f8e], 0 */ tick(s,UINT32_C(0x450e0e),5); wr(s,(sb(s,3)+((UINT32_C(0x2f8e))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x450e13): { /* mov es, word ptr [0x7056] */ tick(s,UINT32_C(0x450e13),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7056))&65535u)),16)); }
case UINT32_C(0x450e17): { /* mov ax, word ptr es:[0x40] */ tick(s,UINT32_C(0x450e17),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450e1b): { /* mov es, word ptr [0x7058] */ tick(s,UINT32_C(0x450e1b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7058))&65535u)),16)); }
case UINT32_C(0x450e1f): { /* cmp word ptr es:[0x28dc], ax */ tick(s,UINT32_C(0x450e1f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28dc))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x450e24): { /* jae 0x450e2a */ tick(s,UINT32_C(0x450e24),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x450e2a))&65535u));return;} }
case UINT32_C(0x450e26): { /* push cs */ tick(s,UINT32_C(0x450e26),1); push(s,s->seg[1],16); }
case UINT32_C(0x450e27): { /* call 0x4509c4 */ tick(s,UINT32_C(0x450e27),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4509c4))&65535u));push(s,UINT32_C(0xe2a),16);s->ip=target;return; }
case UINT32_C(0x450e2a): { /* mov es, word ptr [0x705a] */ tick(s,UINT32_C(0x450e2a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x705a))&65535u)),16)); }
case UINT32_C(0x450e2e): { /* cmp byte ptr es:[0x3426], 0 */ tick(s,UINT32_C(0x450e2e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3426))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x450e34): { /* jne 0x450e39 */ tick(s,UINT32_C(0x450e34),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450e39))&65535u));return;} }
case UINT32_C(0x450e36): { /* jmp 0x450f12 */ tick(s,UINT32_C(0x450e36),3); s->ip=(sb(s,CS)+((UINT32_C(0x450f12))&65535u));return; }
case UINT32_C(0x450e39): { /* mov es, word ptr [0x7032] */ tick(s,UINT32_C(0x450e39),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7032))&65535u)),16)); }
case UINT32_C(0x450e3d): { /* mov ax, word ptr es:[0x176c] */ tick(s,UINT32_C(0x450e3d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x176c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450e41): { /* mov dx, word ptr es:[0x176e] */ tick(s,UINT32_C(0x450e41),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x176e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450e46): { /* mov es, word ptr [0x7056] */ tick(s,UINT32_C(0x450e46),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7056))&65535u)),16)); }
case UINT32_C(0x450e4a): { /* cmp word ptr es:[0x40], ax */ tick(s,UINT32_C(0x450e4a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x450e4f): { /* jne 0x450e58 */ tick(s,UINT32_C(0x450e4f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450e58))&65535u));return;} }
case UINT32_C(0x450e51): { /* cmp word ptr es:[0x42], dx */ tick(s,UINT32_C(0x450e51),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x42))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x450e56): { /* je 0x450e7c */ tick(s,UINT32_C(0x450e56),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450e7c))&65535u));return;} }
case UINT32_C(0x450e58): { /* mov cx, ax */ tick(s,UINT32_C(0x450e58),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450e5a): { /* mov bx, dx */ tick(s,UINT32_C(0x450e5a),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450e5c): { /* sub ax, word ptr es:[0x40] */ tick(s,UINT32_C(0x450e5c),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450e61): { /* neg ax */ tick(s,UINT32_C(0x450e61),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450e63): { /* push ax */ tick(s,UINT32_C(0x450e63),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450e64): { /* push bx */ tick(s,UINT32_C(0x450e64),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450e65): { /* push cx */ tick(s,UINT32_C(0x450e65),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450e66): { /* mov es, word ptr [0x705c] */ tick(s,UINT32_C(0x450e66),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x705c))&65535u)),16)); }
case UINT32_C(0x450e6a): { /* push word ptr es:[0x3480] */ tick(s,UINT32_C(0x450e6a),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3480))&65535u)),16),16); }
case UINT32_C(0x450e6f): { /* push word ptr es:[0x347e] */ tick(s,UINT32_C(0x450e6f),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x347e))&65535u)),16),16); }
case UINT32_C(0x450e74): { /* lcall 0x290, 0x1d56 */ tick(s,UINT32_C(0x450e74),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1d56);push(s,s->seg[CS],16);push(s,UINT32_C(0xe79),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450e79): { /* add sp, 0xa */ tick(s,UINT32_C(0x450e79),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450e7c): { /* mov es, word ptr [0x705c] */ tick(s,UINT32_C(0x450e7c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x705c))&65535u)),16)); }
case UINT32_C(0x450e80): { /* les bx, ptr es:[0x347e] */ tick(s,UINT32_C(0x450e80),5); uint32_t a=(sb(s,0)+((UINT32_C(0x347e))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x450e85): { /* sub ax, ax */ tick(s,UINT32_C(0x450e85),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450e87): { /* mov word ptr es:[bx + 0x7fe], ax */ tick(s,UINT32_C(0x450e87),5); wr(s,(sb(s,0)+((UINT32_C(0x7fe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450e8c): { /* mov word ptr es:[bx + 0x7fc], ax */ tick(s,UINT32_C(0x450e8c),5); wr(s,(sb(s,0)+((UINT32_C(0x7fc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450e91): { /* mov es, word ptr [0x7032] */ tick(s,UINT32_C(0x450e91),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7032))&65535u)),16)); }
case UINT32_C(0x450e95): { /* mov ax, word ptr es:[0x176c] */ tick(s,UINT32_C(0x450e95),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x176c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450e99): { /* mov dx, word ptr es:[0x176e] */ tick(s,UINT32_C(0x450e99),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x176e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450e9e): { /* add ah, 4 */ tick(s,UINT32_C(0x450e9e),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x450ea1): { /* mov es, word ptr [0x7056] */ tick(s,UINT32_C(0x450ea1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7056))&65535u)),16)); }
case UINT32_C(0x450ea5): { /* mov word ptr es:[0x40], ax */ tick(s,UINT32_C(0x450ea5),4); wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450ea9): { /* mov word ptr es:[0x42], dx */ tick(s,UINT32_C(0x450ea9),5); wr(s,(sb(s,0)+((UINT32_C(0x42))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450eae): { /* push 0x7fc */ tick(s,UINT32_C(0x450eae),3); push(s,UINT32_C(0x7fc),16); }
case UINT32_C(0x450eb1): { /* mov es, word ptr [0x705e] */ tick(s,UINT32_C(0x450eb1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x705e))&65535u)),16)); }
case UINT32_C(0x450eb5): { /* mov cx, word ptr es:[0x317c] */ tick(s,UINT32_C(0x450eb5),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x317c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450eba): { /* mov bx, word ptr es:[0x317e] */ tick(s,UINT32_C(0x450eba),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x317e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450ebf): { /* mov es, word ptr [0x705c] */ tick(s,UINT32_C(0x450ebf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x705c))&65535u)),16)); }
case UINT32_C(0x450ec3): { /* mov word ptr es:[0x347e], cx */ tick(s,UINT32_C(0x450ec3),5); wr(s,(sb(s,0)+((UINT32_C(0x347e))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450ec8): { /* mov word ptr es:[0x3480], bx */ tick(s,UINT32_C(0x450ec8),5); wr(s,(sb(s,0)+((UINT32_C(0x3480))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450ecd): { /* push bx */ tick(s,UINT32_C(0x450ecd),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450ece): { /* push cx */ tick(s,UINT32_C(0x450ece),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450ecf): { /* push dx */ tick(s,UINT32_C(0x450ecf),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450ed0): { /* push ax */ tick(s,UINT32_C(0x450ed0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450ed1): { /* lcall 0x290, 0x1d56 */ tick(s,UINT32_C(0x450ed1),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1d56);push(s,s->seg[CS],16);push(s,UINT32_C(0xed6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450ed6): { /* add sp, 0xa */ tick(s,UINT32_C(0x450ed6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450ed9): { /* mov es, word ptr [0x705c] */ tick(s,UINT32_C(0x450ed9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x705c))&65535u)),16)); }
case UINT32_C(0x450edd): { /* les bx, ptr es:[0x347e] */ tick(s,UINT32_C(0x450edd),5); uint32_t a=(sb(s,0)+((UINT32_C(0x347e))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x450ee2): { /* mov ax, word ptr es:[bx + 0x7fc] */ tick(s,UINT32_C(0x450ee2),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x7fc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450ee7): { /* mov dx, word ptr es:[bx + 0x7fe] */ tick(s,UINT32_C(0x450ee7),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x7fe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450eec): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x450eec),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450eef): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x450eef),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450ef2): { /* or dx, ax */ tick(s,UINT32_C(0x450ef2),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450ef4): { /* jne 0x450efe */ tick(s,UINT32_C(0x450ef4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450efe))&65535u));return;} }
case UINT32_C(0x450ef6): { /* mov byte ptr [0x2f8e], 1 */ tick(s,UINT32_C(0x450ef6),5); wr(s,(sb(s,3)+((UINT32_C(0x2f8e))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x450efb): { /* jmp 0x450f0e */ if(rd(s,UINT32_C(0x450efb),16)==0x9090){record_tick(s,UINT32_C(0x450efb));record_tick(s,UINT32_C(0x450efc));s->ip=UINT32_C(0x450efd);return;}tick(s,UINT32_C(0x450efb),2); s->ip=(sb(s,CS)+((UINT32_C(0x450f0e))&65535u));return; }
case UINT32_C(0x450efd): { /* nop  */ tick(s,UINT32_C(0x450efd),1);  }
case UINT32_C(0x450efe): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x450efe),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450f01): { /* mov es, word ptr [0x705c] */ tick(s,UINT32_C(0x450f01),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x705c))&65535u)),16)); }
case UINT32_C(0x450f05): { /* mov word ptr es:[0x347e], ax */ tick(s,UINT32_C(0x450f05),4); wr(s,(sb(s,0)+((UINT32_C(0x347e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450f09): { /* mov word ptr es:[0x3480], dx */ tick(s,UINT32_C(0x450f09),5); wr(s,(sb(s,0)+((UINT32_C(0x3480))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450f0e): { /* pop ds */ tick(s,UINT32_C(0x450f0e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x450f0f): { /* leave  */ tick(s,UINT32_C(0x450f0f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450f10): { /* retf  */ tick(s,UINT32_C(0x450f10),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x450f11): { /* nop  */ tick(s,UINT32_C(0x450f11),1);  }
case UINT32_C(0x450f12): { /* mov es, word ptr [0x7032] */ tick(s,UINT32_C(0x450f12),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7032))&65535u)),16)); }
case UINT32_C(0x450f16): { /* mov ax, word ptr es:[0x176c] */ tick(s,UINT32_C(0x450f16),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x176c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450f1a): { /* mov dx, word ptr es:[0x176e] */ tick(s,UINT32_C(0x450f1a),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x176e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450f1f): { /* mov es, word ptr [0x7056] */ tick(s,UINT32_C(0x450f1f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7056))&65535u)),16)); }
case UINT32_C(0x450f23): { /* cmp word ptr es:[0x40], ax */ tick(s,UINT32_C(0x450f23),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x450f28): { /* jne 0x450f31 */ tick(s,UINT32_C(0x450f28),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450f31))&65535u));return;} }
case UINT32_C(0x450f2a): { /* cmp word ptr es:[0x42], dx */ tick(s,UINT32_C(0x450f2a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x42))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x450f2f): { /* je 0x450f4b */ tick(s,UINT32_C(0x450f2f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450f4b))&65535u));return;} }
case UINT32_C(0x450f31): { /* mov cx, ax */ tick(s,UINT32_C(0x450f31),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450f33): { /* mov bx, dx */ tick(s,UINT32_C(0x450f33),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450f35): { /* sub ax, word ptr es:[0x40] */ tick(s,UINT32_C(0x450f35),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450f3a): { /* neg ax */ tick(s,UINT32_C(0x450f3a),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450f3c): { /* push ax */ tick(s,UINT32_C(0x450f3c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450f3d): { /* push bx */ tick(s,UINT32_C(0x450f3d),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450f3e): { /* push cx */ tick(s,UINT32_C(0x450f3e),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450f3f): { /* push word ptr [0x74b4] */ tick(s,UINT32_C(0x450f3f),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x74b4))&65535u)),16),16); }
case UINT32_C(0x450f43): { /* lcall 0x290, 0x118e */ tick(s,UINT32_C(0x450f43),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x118e);push(s,s->seg[CS],16);push(s,UINT32_C(0xf48),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450f48): { /* add sp, 8 */ tick(s,UINT32_C(0x450f48),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450f4b): { /* push 0 */ tick(s,UINT32_C(0x450f4b),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x450f4d): { /* push 0 */ tick(s,UINT32_C(0x450f4d),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x450f4f): { /* push 0 */ tick(s,UINT32_C(0x450f4f),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x450f51): { /* push word ptr [0x74b4] */ tick(s,UINT32_C(0x450f51),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x74b4))&65535u)),16),16); }
case UINT32_C(0x450f55): { /* lcall 0x290, 0x1016 */ tick(s,UINT32_C(0x450f55),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1016);push(s,s->seg[CS],16);push(s,UINT32_C(0xf5a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450f5a): { /* add sp, 8 */ tick(s,UINT32_C(0x450f5a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450f5d): { /* push 0x800 */ tick(s,UINT32_C(0x450f5d),3); push(s,UINT32_C(0x800),16); }
case UINT32_C(0x450f60): { /* mov es, word ptr [0x7032] */ tick(s,UINT32_C(0x450f60),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7032))&65535u)),16)); }
case UINT32_C(0x450f64): { /* mov ax, word ptr es:[0x176c] */ tick(s,UINT32_C(0x450f64),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x176c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450f68): { /* mov dx, word ptr es:[0x176e] */ tick(s,UINT32_C(0x450f68),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x176e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450f6d): { /* add ah, 4 */ tick(s,UINT32_C(0x450f6d),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x450f70): { /* mov es, word ptr [0x7056] */ tick(s,UINT32_C(0x450f70),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7056))&65535u)),16)); }
case UINT32_C(0x450f74): { /* mov word ptr es:[0x40], ax */ tick(s,UINT32_C(0x450f74),4); wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450f78): { /* mov word ptr es:[0x42], dx */ tick(s,UINT32_C(0x450f78),5); wr(s,(sb(s,0)+((UINT32_C(0x42))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450f7d): { /* push dx */ tick(s,UINT32_C(0x450f7d),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450f7e): { /* push ax */ tick(s,UINT32_C(0x450f7e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450f7f): { /* push word ptr [0x74b4] */ tick(s,UINT32_C(0x450f7f),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x74b4))&65535u)),16),16); }
case UINT32_C(0x450f83): { /* lcall 0x290, 0x1090 */ tick(s,UINT32_C(0x450f83),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1090);push(s,s->seg[CS],16);push(s,UINT32_C(0xf88),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x450f88): { /* add sp, 8 */ tick(s,UINT32_C(0x450f88),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450f8b): { /* cmp ax, 0x800 */ tick(s,UINT32_C(0x450f8b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x800),v=alu(s,2,a,b,16); }
case UINT32_C(0x450f8e): { /* je 0x450f95 */ tick(s,UINT32_C(0x450f8e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450f95))&65535u));return;} }
case UINT32_C(0x450f90): { /* mov byte ptr [0x2f8e], 1 */ tick(s,UINT32_C(0x450f90),5); wr(s,(sb(s,3)+((UINT32_C(0x2f8e))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x450f95): { /* pop ds */ tick(s,UINT32_C(0x450f95),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x450f96): { /* leave  */ tick(s,UINT32_C(0x450f96),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450f97): { /* retf  */ tick(s,UINT32_C(0x450f97),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x450f98): { /* enter 4, 0 */ tick(s,UINT32_C(0x450f98),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x450f9c): { /* push di */ tick(s,UINT32_C(0x450f9c),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450f9d): { /* push si */ tick(s,UINT32_C(0x450f9d),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x450f9e): { /* push ds */ tick(s,UINT32_C(0x450f9e),1); push(s,s->seg[3],16); }
case UINT32_C(0x450f9f): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x450f9f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450fa2): { /* mov ds, ax */ tick(s,UINT32_C(0x450fa2),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x450fa4): { /* sub si, si */ tick(s,UINT32_C(0x450fa4),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450fa6): { /* mov es, word ptr [0x7056] */ tick(s,UINT32_C(0x450fa6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7056))&65535u)),16)); }
case UINT32_C(0x450faa): { /* mov ax, word ptr es:[0x40] */ tick(s,UINT32_C(0x450faa),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450fae): { /* mov es, word ptr [0x7058] */ tick(s,UINT32_C(0x450fae),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7058))&65535u)),16)); }
case UINT32_C(0x450fb2): { /* cmp word ptr es:[0x28dc], ax */ tick(s,UINT32_C(0x450fb2),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28dc))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x450fb7): { /* jae 0x450fbd */ tick(s,UINT32_C(0x450fb7),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x450fbd))&65535u));return;} }
case UINT32_C(0x450fb9): { /* push cs */ tick(s,UINT32_C(0x450fb9),1); push(s,s->seg[1],16); }
case UINT32_C(0x450fba): { /* call 0x4509c4 */ tick(s,UINT32_C(0x450fba),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4509c4))&65535u));push(s,UINT32_C(0xfbd),16);s->ip=target;return; }
case UINT32_C(0x450fbd): { /* inc si */ tick(s,UINT32_C(0x450fbd),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450fbe): { /* mov bx, si */ tick(s,UINT32_C(0x450fbe),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450fc0): { /* mov ax, si */ tick(s,UINT32_C(0x450fc0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450fc2): { /* shl bx, 1 */ tick(s,UINT32_C(0x450fc2),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450fc4): { /* add bx, ax */ tick(s,UINT32_C(0x450fc4),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450fc6): { /* shl bx, 2 */ tick(s,UINT32_C(0x450fc6),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450fc9): { /* les di, ptr [bp + 6] */ tick(s,UINT32_C(0x450fc9),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x450fcc): { /* mov al, byte ptr es:[bx + di] */ tick(s,UINT32_C(0x450fcc),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x450fcf): { /* mov cx, es */ tick(s,UINT32_C(0x450fcf),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450fd1): { /* mov es, word ptr [0x7056] */ tick(s,UINT32_C(0x450fd1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7056))&65535u)),16)); }
case UINT32_C(0x450fd5): { /* mov dx, bx */ tick(s,UINT32_C(0x450fd5),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450fd7): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x450fd7),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x450fdc): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x450fdc),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x450fdf): { /* mov es, word ptr [0x7056] */ tick(s,UINT32_C(0x450fdf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7056))&65535u)),16)); }
case UINT32_C(0x450fe3): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x450fe3),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x450fe8): { /* mov bx, dx */ tick(s,UINT32_C(0x450fe8),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450fea): { /* mov es, cx */ tick(s,UINT32_C(0x450fea),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x450fec): { /* cmp byte ptr es:[bx + di], 9 */ tick(s,UINT32_C(0x450fec),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x450ff0): { /* jne 0x450ff8 */ tick(s,UINT32_C(0x450ff0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x450ff8))&65535u));return;} }
case UINT32_C(0x450ff2): { /* push cs */ tick(s,UINT32_C(0x450ff2),1); push(s,s->seg[1],16); }
case UINT32_C(0x450ff3): { /* call 0x451120 */ tick(s,UINT32_C(0x450ff3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x451120))&65535u));push(s,UINT32_C(0xff6),16);s->ip=target;return; }
case UINT32_C(0x450ff6): { /* jmp 0x451041 */ if(rd(s,UINT32_C(0x450ff6),16)==0x9090){record_tick(s,UINT32_C(0x450ff6));record_tick(s,UINT32_C(0x450ff7));s->ip=UINT32_C(0x450ff8);return;}tick(s,UINT32_C(0x450ff6),2); s->ip=(sb(s,CS)+((UINT32_C(0x451041))&65535u));return; }
case UINT32_C(0x450ff8): { /* mov bx, si */ tick(s,UINT32_C(0x450ff8),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450ffa): { /* shl bx, 1 */ tick(s,UINT32_C(0x450ffa),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450ffc): { /* add bx, si */ tick(s,UINT32_C(0x450ffc),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x450ffe): { /* shl bx, 2 */ tick(s,UINT32_C(0x450ffe),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x451001);return;
default: fail(s,"untranslated instruction address"); }}
