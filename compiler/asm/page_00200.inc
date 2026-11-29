static void page_200(CPU *s) { switch(s->ip) {
case UINT32_C(0x200000): { /* push ds */ tick(s,UINT32_C(0x200000),1); push(s,s->seg[3],16); }
case UINT32_C(0x200001): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x200001),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x200004);return;
case UINT32_C(0x200002): { /* inc ax */ tick(s,UINT32_C(0x200002),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200003): { /* add cx, word ptr [bp + 0x68d8] */ tick(s,UINT32_C(0x200003),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x68d8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x200007);return;
case UINT32_C(0x200004): { /* mov ds, ax */ tick(s,UINT32_C(0x200004),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x200006): { /* push 0x338 */ tick(s,UINT32_C(0x200006),3); push(s,UINT32_C(0x338),16); }
s->ip=UINT32_C(0x200009);return;
case UINT32_C(0x200007): { /* cmp byte ptr [bp + di], al */ tick(s,UINT32_C(0x200007),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x200009): { /* push 0x28f6 */ tick(s,UINT32_C(0x200009),3); push(s,UINT32_C(0x28f6),16); }
case UINT32_C(0x20000c): { /* push ds */ tick(s,UINT32_C(0x20000c),1); push(s,s->seg[3],16); }
case UINT32_C(0x20000d): { /* push 0 */ tick(s,UINT32_C(0x20000d),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x200010): { /* push ds */ tick(s,UINT32_C(0x200010),1); push(s,s->seg[3],16); }
case UINT32_C(0x200011): { /* push 0x6490 */ tick(s,UINT32_C(0x200011),3); push(s,UINT32_C(0x6490),16); }
case UINT32_C(0x200014): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x200014),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x19),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200019): { /* add sp, 0xc */ tick(s,UINT32_C(0x200019),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20001c): { /* lcall 0x228, 0x110 */ tick(s,UINT32_C(0x20001c),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x110);push(s,s->seg[CS],16);push(s,UINT32_C(0x21),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200021): { /* pop ds */ tick(s,UINT32_C(0x200021),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x200022): { /* retf  */ tick(s,UINT32_C(0x200022),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x200023): { /* nop  */ tick(s,UINT32_C(0x200023),1);  }
case UINT32_C(0x200024): { /* push ds */ tick(s,UINT32_C(0x200024),1); push(s,s->seg[3],16); }
case UINT32_C(0x200025): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x200025),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200028): { /* mov ds, ax */ tick(s,UINT32_C(0x200028),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x20002a): { /* push 0x338 */ tick(s,UINT32_C(0x20002a),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x20002d): { /* push 0x28f6 */ tick(s,UINT32_C(0x20002d),3); push(s,UINT32_C(0x28f6),16); }
case UINT32_C(0x200030): { /* push ds */ tick(s,UINT32_C(0x200030),1); push(s,s->seg[3],16); }
case UINT32_C(0x200031): { /* push 0x53 */ tick(s,UINT32_C(0x200031),3); push(s,UINT32_C(0x53),16); }
case UINT32_C(0x200034): { /* push ds */ tick(s,UINT32_C(0x200034),1); push(s,s->seg[3],16); }
case UINT32_C(0x200035): { /* push 0x6490 */ tick(s,UINT32_C(0x200035),3); push(s,UINT32_C(0x6490),16); }
case UINT32_C(0x200038): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x200038),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x3d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x20003d): { /* add sp, 0xc */ tick(s,UINT32_C(0x20003d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200040): { /* lcall 0x228, 0x110 */ tick(s,UINT32_C(0x200040),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x110);push(s,s->seg[CS],16);push(s,UINT32_C(0x45),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200045): { /* pop ds */ tick(s,UINT32_C(0x200045),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x200046): { /* retf  */ tick(s,UINT32_C(0x200046),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x200047): { /* nop  */ tick(s,UINT32_C(0x200047),1);  }
case UINT32_C(0x200048): { /* push ds */ tick(s,UINT32_C(0x200048),1); push(s,s->seg[3],16); }
case UINT32_C(0x200049): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x200049),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20004c): { /* mov ds, ax */ tick(s,UINT32_C(0x20004c),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x20004e): { /* push 0x338 */ tick(s,UINT32_C(0x20004e),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x200051): { /* push 0x28f6 */ tick(s,UINT32_C(0x200051),3); push(s,UINT32_C(0x28f6),16); }
s->ip=UINT32_C(0x200054);return;
case UINT32_C(0x200053): { /* sub byte ptr [0x6868], bl */ tick(s,UINT32_C(0x200053),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6868))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x6868))&65535u)),v,8); }
s->ip=UINT32_C(0x200057);return;
case UINT32_C(0x200054): { /* push ds */ tick(s,UINT32_C(0x200054),1); push(s,s->seg[3],16); }
case UINT32_C(0x200055): { /* push 0x68 */ tick(s,UINT32_C(0x200055),3); push(s,UINT32_C(0x68),16); }
s->ip=UINT32_C(0x200058);return;
case UINT32_C(0x200057): { /* add byte ptr [0x9068], bl */ tick(s,UINT32_C(0x200057),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffff9068))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffff9068))&65535u)),v,8); }
s->ip=UINT32_C(0x20005b);return;
case UINT32_C(0x200058): { /* push ds */ tick(s,UINT32_C(0x200058),1); push(s,s->seg[3],16); }
case UINT32_C(0x200059): { /* push 0x6490 */ tick(s,UINT32_C(0x200059),3); push(s,UINT32_C(0x6490),16); }
s->ip=UINT32_C(0x20005c);return;
case UINT32_C(0x20005b): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x20005b),6); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x61),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x20005c): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x20005c),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x61),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200061): { /* add sp, 0xc */ tick(s,UINT32_C(0x200061),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200064): { /* lcall 0x228, 0x110 */ tick(s,UINT32_C(0x200064),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x110);push(s,s->seg[CS],16);push(s,UINT32_C(0x69),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200068): { /* add bl, byte ptr [bx] */ tick(s,UINT32_C(0x200068),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x20006a);return;
case UINT32_C(0x200069): { /* pop ds */ tick(s,UINT32_C(0x200069),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x20006a): { /* retf  */ tick(s,UINT32_C(0x20006a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x20006b): { /* nop  */ tick(s,UINT32_C(0x20006b),1);  }
case UINT32_C(0x20006c): { /* push ds */ tick(s,UINT32_C(0x20006c),1); push(s,s->seg[3],16); }
case UINT32_C(0x20006d): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x20006d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200070): { /* mov ds, ax */ tick(s,UINT32_C(0x200070),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x200072): { /* push 0x338 */ tick(s,UINT32_C(0x200072),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x200075): { /* push 0x28f6 */ tick(s,UINT32_C(0x200075),3); push(s,UINT32_C(0x28f6),16); }
case UINT32_C(0x200078): { /* push ds */ tick(s,UINT32_C(0x200078),1); push(s,s->seg[3],16); }
case UINT32_C(0x200079): { /* push 0x7b */ tick(s,UINT32_C(0x200079),3); push(s,UINT32_C(0x7b),16); }
s->ip=UINT32_C(0x20007c);return;
case UINT32_C(0x20007b): { /* add byte ptr [0x9068], bl */ tick(s,UINT32_C(0x20007b),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffff9068))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffff9068))&65535u)),v,8); }
s->ip=UINT32_C(0x20007f);return;
case UINT32_C(0x20007c): { /* push ds */ tick(s,UINT32_C(0x20007c),1); push(s,s->seg[3],16); }
case UINT32_C(0x20007d): { /* push 0x6490 */ tick(s,UINT32_C(0x20007d),3); push(s,UINT32_C(0x6490),16); }
s->ip=UINT32_C(0x200080);return;
case UINT32_C(0x20007f): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x20007f),6); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x85),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200080): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x200080),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x85),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200085): { /* add sp, 0xc */ tick(s,UINT32_C(0x200085),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200088): { /* lcall 0x228, 0x110 */ tick(s,UINT32_C(0x200088),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x110);push(s,s->seg[CS],16);push(s,UINT32_C(0x8d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x20008c): { /* add bl, byte ptr [bx] */ tick(s,UINT32_C(0x20008c),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x20008e);return;
case UINT32_C(0x20008d): { /* pop ds */ tick(s,UINT32_C(0x20008d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x20008e): { /* retf  */ tick(s,UINT32_C(0x20008e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x20008f): { /* nop  */ tick(s,UINT32_C(0x20008f),1);  }
case UINT32_C(0x200090): { /* push ds */ tick(s,UINT32_C(0x200090),1); push(s,s->seg[3],16); }
case UINT32_C(0x200091): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x200091),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200094): { /* mov ds, ax */ tick(s,UINT32_C(0x200094),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x200096): { /* push 0x338 */ tick(s,UINT32_C(0x200096),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x200099): { /* push 0x28f6 */ tick(s,UINT32_C(0x200099),3); push(s,UINT32_C(0x28f6),16); }
case UINT32_C(0x20009c): { /* push ds */ tick(s,UINT32_C(0x20009c),1); push(s,s->seg[3],16); }
case UINT32_C(0x20009d): { /* push 0x8c */ tick(s,UINT32_C(0x20009d),3); push(s,UINT32_C(0x8c),16); }
case UINT32_C(0x2000a0): { /* push ds */ tick(s,UINT32_C(0x2000a0),1); push(s,s->seg[3],16); }
case UINT32_C(0x2000a1): { /* push 0x6490 */ tick(s,UINT32_C(0x2000a1),3); push(s,UINT32_C(0x6490),16); }
case UINT32_C(0x2000a4): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x2000a4),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0xa9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2000a9): { /* add sp, 0xc */ tick(s,UINT32_C(0x2000a9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2000ac);return;
case UINT32_C(0x2000aa): { /* les cx, ptr [si] */ tick(s,UINT32_C(0x2000aa),2); uint32_t a=(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2000ac): { /* lcall 0x228, 0x110 */ tick(s,UINT32_C(0x2000ac),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x110);push(s,s->seg[CS],16);push(s,UINT32_C(0xb1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2000b1): { /* pop ds */ tick(s,UINT32_C(0x2000b1),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2000b2): { /* retf  */ tick(s,UINT32_C(0x2000b2),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2000b3): { /* nop  */ tick(s,UINT32_C(0x2000b3),1);  }
case UINT32_C(0x2000b4): { /* enter 4, 0 */ tick(s,UINT32_C(0x2000b4),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
s->ip=UINT32_C(0x2000b8);return;
case UINT32_C(0x2000b6): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x2000b6),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x2000b8): { /* push di */ tick(s,UINT32_C(0x2000b8),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2000b9): { /* push si */ tick(s,UINT32_C(0x2000b9),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2000ba): { /* push ds */ tick(s,UINT32_C(0x2000ba),1); push(s,s->seg[3],16); }
case UINT32_C(0x2000bb): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2000bb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2000be): { /* mov ds, ax */ tick(s,UINT32_C(0x2000be),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2000c0): { /* sub di, di */ tick(s,UINT32_C(0x2000c0),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2000c2): { /* push 0x228 */ tick(s,UINT32_C(0x2000c2),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x2000c5): { /* push 0x110 */ tick(s,UINT32_C(0x2000c5),3); push(s,UINT32_C(0x110),16); }
case UINT32_C(0x2000c8): { /* push 2 */ tick(s,UINT32_C(0x2000c8),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x2000ca): { /* lcall 0x290, 0x1e40 */ tick(s,UINT32_C(0x2000ca),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1e40);push(s,s->seg[CS],16);push(s,UINT32_C(0xcf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2000cf): { /* add sp, 6 */ tick(s,UINT32_C(0x2000cf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2000d2);return;
case UINT32_C(0x2000d1): { /* push es */ tick(s,UINT32_C(0x2000d1),1); push(s,s->seg[0],16); }
case UINT32_C(0x2000d2): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x2000d2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x2000d5): { /* jne 0x2000e8 */ tick(s,UINT32_C(0x2000d5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2000e8))&65535u));return;} }
case UINT32_C(0x2000d7): { /* cmp dx, ax */ tick(s,UINT32_C(0x2000d7),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2000d9): { /* jne 0x2000e8 */ tick(s,UINT32_C(0x2000d9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2000e8))&65535u));return;} }
case UINT32_C(0x2000db): { /* push di */ tick(s,UINT32_C(0x2000db),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2000dc): { /* push 1 */ tick(s,UINT32_C(0x2000dc),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2000de): { /* push 2 */ tick(s,UINT32_C(0x2000de),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x2000e0): { /* lcall 0x290, 0x1e40 */ tick(s,UINT32_C(0x2000e0),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1e40);push(s,s->seg[CS],16);push(s,UINT32_C(0xe5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2000e5): { /* add sp, 6 */ tick(s,UINT32_C(0x2000e5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2000e8): { /* lcall 0x260, 4 */ tick(s,UINT32_C(0x2000e8),5); uint32_t selector=UINT32_C(0x260),offset=UINT32_C(0x4);push(s,s->seg[CS],16);push(s,UINT32_C(0xed),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2000ed): { /* sub si, si */ tick(s,UINT32_C(0x2000ed),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2000ef);return;
case UINT32_C(0x2000ee): { /* imul bl */ tick(s,UINT32_C(0x2000ee),2); multiply(s,s->r[EAX],((s->r[3] >> 0) & UINT32_C(0xff)),8,1,1); }
s->ip=UINT32_C(0x2000f0);return;
case UINT32_C(0x2000ef): { /* jmp 0x2000f3 */ if(rd(s,UINT32_C(0x2000ef),16)==0x9090){record_tick(s,UINT32_C(0x2000ef));record_tick(s,UINT32_C(0x2000f0));s->ip=UINT32_C(0x2000f1);return;}tick(s,UINT32_C(0x2000ef),2); s->ip=(sb(s,CS)+((UINT32_C(0x2000f3))&65535u));return; }
case UINT32_C(0x2000f0): { /* add dl, byte ptr [bx + si + 0x3946] */ tick(s,UINT32_C(0x2000f0),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x3946) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2000f4);return;
case UINT32_C(0x2000f1): { /* nop  */ tick(s,UINT32_C(0x2000f1),1);  }
case UINT32_C(0x2000f2): { /* inc si */ tick(s,UINT32_C(0x2000f2),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2000f3): { /* cmp word ptr [bp + 6], si */ tick(s,UINT32_C(0x2000f3),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x2000f6);return;
case UINT32_C(0x2000f4): { /* jbe 0x2000fc */ tick(s,UINT32_C(0x2000f4),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2000fc))&65535u));return;} }
case UINT32_C(0x2000f6): { /* jle 0x20014a */ tick(s,UINT32_C(0x2000f6),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x20014a))&65535u));return;} }
case UINT32_C(0x2000f8): { /* mov bx, si */ tick(s,UINT32_C(0x2000f8),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2000fa): { /* shl bx, 2 */ tick(s,UINT32_C(0x2000fa),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2000fd);return;
case UINT32_C(0x2000fc): { /* add al, byte ptr [bp + di] */ tick(s,UINT32_C(0x2000fc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2000fe);return;
case UINT32_C(0x2000fd): { /* add bx, word ptr [bp + 8] */ tick(s,UINT32_C(0x2000fd),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x200100);return;
case UINT32_C(0x2000fe): { /* pop si */ tick(s,UINT32_C(0x2000fe),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2000ff): { /* or byte ptr [bp + 0xa46], cl */ tick(s,UINT32_C(0x2000ff),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xa46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x200103);return;
case UINT32_C(0x200100): { /* mov es, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x200100),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x200103): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x200103),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x200107): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x200107),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x20010a): { /* mov word ptr [bp - 4], bx */ tick(s,UINT32_C(0x20010a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x20010d);return;
case UINT32_C(0x20010b): { /* pop si */ tick(s,UINT32_C(0x20010b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20010c): { /* cld  */ tick(s,UINT32_C(0x20010c),1); s->flags&=~DF; }
case UINT32_C(0x20010d): { /* mov word ptr [bp - 2], es */ tick(s,UINT32_C(0x20010d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x200110): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x200110),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x115),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200115): { /* add sp, 4 */ tick(s,UINT32_C(0x200115),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200118): { /* inc ax */ tick(s,UINT32_C(0x200118),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200119): { /* add di, ax */ tick(s,UINT32_C(0x200119),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20011b): { /* cmp di, 0x80 */ tick(s,UINT32_C(0x20011b),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x80),v=alu(s,2,a,b,16); }
case UINT32_C(0x20011f): { /* jae 0x200147 */ tick(s,UINT32_C(0x20011f),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x200147))&65535u));return;} }
case UINT32_C(0x200121): { /* push ds */ tick(s,UINT32_C(0x200121),1); push(s,s->seg[3],16); }
case UINT32_C(0x200122): { /* push 0xaa */ tick(s,UINT32_C(0x200122),3); push(s,UINT32_C(0xaa),16); }
case UINT32_C(0x200125): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x200125),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x200128): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x200128),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x20012c): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x20012c),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x20012f): { /* push 0x338 */ tick(s,UINT32_C(0x20012f),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x200132): { /* push 0x2d96 */ tick(s,UINT32_C(0x200132),3); push(s,UINT32_C(0x2d96),16); }
case UINT32_C(0x200135): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x200135),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x13a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200139): { /* add al, byte ptr [bp + di + 0x8c4] */ tick(s,UINT32_C(0x200139),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x20013d);return;
case UINT32_C(0x20013a): { /* add sp, 8 */ tick(s,UINT32_C(0x20013a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20013d): { /* push dx */ tick(s,UINT32_C(0x20013d),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20013e): { /* push ax */ tick(s,UINT32_C(0x20013e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20013f): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x20013f),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x144),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200144): { /* add sp, 8 */ tick(s,UINT32_C(0x200144),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200147): { /* jmp 0x2000f2 */ if(rd(s,UINT32_C(0x200147),16)==0x9090){record_tick(s,UINT32_C(0x200147));record_tick(s,UINT32_C(0x200148));s->ip=UINT32_C(0x200149);return;}tick(s,UINT32_C(0x200147),2); s->ip=(sb(s,CS)+((UINT32_C(0x2000f2))&65535u));return; }
case UINT32_C(0x200149): { /* nop  */ tick(s,UINT32_C(0x200149),1);  }
case UINT32_C(0x20014a): { /* lcall 0x210, 0xa6 */ tick(s,UINT32_C(0x20014a),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0xa6);push(s,s->seg[CS],16);push(s,UINT32_C(0x14f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x20014f): { /* push 0x338 */ tick(s,UINT32_C(0x20014f),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x200152): { /* push 0x490 */ tick(s,UINT32_C(0x200152),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x200155): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x200155),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x200158): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x200158),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x20015b): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x20015b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x20015e): { /* lcall 0x220, 0x2a8 */ tick(s,UINT32_C(0x20015e),5); uint32_t selector=UINT32_C(0x220),offset=UINT32_C(0x2a8);push(s,s->seg[CS],16);push(s,UINT32_C(0x163),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200163): { /* add sp, 0xa */ tick(s,UINT32_C(0x200163),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200166): { /* lcall 0x1d0, 0xd6 */ tick(s,UINT32_C(0x200166),5); uint32_t selector=UINT32_C(0x1d0),offset=UINT32_C(0xd6);push(s,s->seg[CS],16);push(s,UINT32_C(0x16b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x20016b): { /* lcall 0x228, 0xd5a */ tick(s,UINT32_C(0x20016b),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0xd5a);push(s,s->seg[CS],16);push(s,UINT32_C(0x170),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200170): { /* mov es, word ptr [0x6af2] */ tick(s,UINT32_C(0x200170),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6af2))&65535u)),16)); }
case UINT32_C(0x200174): { /* cmp byte ptr es:[0x490], 0 */ tick(s,UINT32_C(0x200174),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x490))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20017a): { /* je 0x200181 */ tick(s,UINT32_C(0x20017a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x200181))&65535u));return;} }
case UINT32_C(0x20017c): { /* lcall 0x168, 0x488 */ tick(s,UINT32_C(0x20017c),5); uint32_t selector=UINT32_C(0x168),offset=UINT32_C(0x488);push(s,s->seg[CS],16);push(s,UINT32_C(0x181),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200181): { /* lcall 0x1d0, 0xe */ tick(s,UINT32_C(0x200181),5); uint32_t selector=UINT32_C(0x1d0),offset=UINT32_C(0xe);push(s,s->seg[CS],16);push(s,UINT32_C(0x186),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200186): { /* mov es, word ptr [0x6af4] */ tick(s,UINT32_C(0x200186),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6af4))&65535u)),16)); }
case UINT32_C(0x20018a): { /* mov ax, word ptr es:[0x28d8] */ tick(s,UINT32_C(0x20018a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20018e): { /* mov es, word ptr [0x6af6] */ tick(s,UINT32_C(0x20018e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6af6))&65535u)),16)); }
case UINT32_C(0x200192): { /* mov word ptr es:[0x3494], ax */ tick(s,UINT32_C(0x200192),4); wr(s,(sb(s,0)+((UINT32_C(0x3494))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200196): { /* mov word ptr es:[0x3496], 0 */ tick(s,UINT32_C(0x200196),7); wr(s,(sb(s,0)+((UINT32_C(0x3496))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x20019d): { /* mov es, word ptr [0x6af8] */ tick(s,UINT32_C(0x20019d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6af8))&65535u)),16)); }
case UINT32_C(0x2001a1): { /* mov al, byte ptr es:[0x3430] */ tick(s,UINT32_C(0x2001a1),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3430))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2001a5): { /* mov es, word ptr [0x6afa] */ tick(s,UINT32_C(0x2001a5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6afa))&65535u)),16)); }
case UINT32_C(0x2001a9): { /* mov byte ptr es:[0x94], al */ tick(s,UINT32_C(0x2001a9),4); wr(s,(sb(s,0)+((UINT32_C(0x94))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2001ad): { /* mov es, word ptr [0x6afc] */ tick(s,UINT32_C(0x2001ad),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6afc))&65535u)),16)); }
case UINT32_C(0x2001b1): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2001b1),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2001b5): { /* mov es, word ptr [0x6afe] */ tick(s,UINT32_C(0x2001b5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6afe))&65535u)),16)); }
case UINT32_C(0x2001b9): { /* mov byte ptr es:[0x3180], al */ tick(s,UINT32_C(0x2001b9),4); wr(s,(sb(s,0)+((UINT32_C(0x3180))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2001bd): { /* mov es, word ptr [0x6b00] */ tick(s,UINT32_C(0x2001bd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b00))&65535u)),16)); }
case UINT32_C(0x2001c1): { /* mov al, byte ptr es:[0x3413] */ tick(s,UINT32_C(0x2001c1),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2001c5): { /* mov es, word ptr [0x6b02] */ tick(s,UINT32_C(0x2001c5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b02))&65535u)),16)); }
case UINT32_C(0x2001c9): { /* mov byte ptr es:[0x8f2], al */ tick(s,UINT32_C(0x2001c9),4); wr(s,(sb(s,0)+((UINT32_C(0x8f2))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2001cd): { /* mov es, word ptr [0x6b04] */ tick(s,UINT32_C(0x2001cd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b04))&65535u)),16)); }
case UINT32_C(0x2001d1): { /* mov al, byte ptr es:[0x340b] */ tick(s,UINT32_C(0x2001d1),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x340b))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2001d5): { /* mov es, word ptr [0x6b06] */ tick(s,UINT32_C(0x2001d5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b06))&65535u)),16)); }
case UINT32_C(0x2001d9): { /* mov byte ptr es:[0x1783], al */ tick(s,UINT32_C(0x2001d9),4); wr(s,(sb(s,0)+((UINT32_C(0x1783))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2001dd): { /* mov es, word ptr [0x6b08] */ tick(s,UINT32_C(0x2001dd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b08))&65535u)),16)); }
case UINT32_C(0x2001e1): { /* mov al, byte ptr es:[0x340c] */ tick(s,UINT32_C(0x2001e1),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x340c))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2001e5): { /* mov es, word ptr [0x6b0a] */ tick(s,UINT32_C(0x2001e5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b0a))&65535u)),16)); }
case UINT32_C(0x2001e9): { /* mov byte ptr es:[0xd42], al */ tick(s,UINT32_C(0x2001e9),4); wr(s,(sb(s,0)+((UINT32_C(0xd42))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2001ed): { /* mov es, word ptr [0x6b0c] */ tick(s,UINT32_C(0x2001ed),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b0c))&65535u)),16)); }
case UINT32_C(0x2001f1): { /* mov al, byte ptr es:[0x341a] */ tick(s,UINT32_C(0x2001f1),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x341a))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2001f5): { /* mov es, word ptr [0x6b0e] */ tick(s,UINT32_C(0x2001f5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b0e))&65535u)),16)); }
case UINT32_C(0x2001f9): { /* mov byte ptr es:[0xa40], al */ tick(s,UINT32_C(0x2001f9),4); wr(s,(sb(s,0)+((UINT32_C(0xa40))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2001fd): { /* mov es, word ptr [0x6b10] */ tick(s,UINT32_C(0x2001fd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b10))&65535u)),16)); }
case UINT32_C(0x200201): { /* mov al, byte ptr es:[0x3418] */ tick(s,UINT32_C(0x200201),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3418))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x200205): { /* mov es, word ptr [0x6b12] */ tick(s,UINT32_C(0x200205),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b12))&65535u)),16)); }
case UINT32_C(0x200209): { /* mov byte ptr es:[0x9e], al */ tick(s,UINT32_C(0x200209),4); wr(s,(sb(s,0)+((UINT32_C(0x9e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x20020d): { /* mov es, word ptr [0x6b14] */ tick(s,UINT32_C(0x20020d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b14))&65535u)),16)); }
case UINT32_C(0x200211): { /* mov al, byte ptr es:[0x3420] */ tick(s,UINT32_C(0x200211),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3420))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x200215): { /* mov es, word ptr [0x6b16] */ tick(s,UINT32_C(0x200215),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b16))&65535u)),16)); }
case UINT32_C(0x200219): { /* mov byte ptr es:[0xd4c], al */ tick(s,UINT32_C(0x200219),4); wr(s,(sb(s,0)+((UINT32_C(0xd4c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x20021d): { /* mov es, word ptr [0x6b18] */ tick(s,UINT32_C(0x20021d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b18))&65535u)),16)); }
case UINT32_C(0x200221): { /* mov al, byte ptr es:[0x3405] */ tick(s,UINT32_C(0x200221),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3405))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x200225): { /* mov es, word ptr [0x6b1a] */ tick(s,UINT32_C(0x200225),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b1a))&65535u)),16)); }
s->ip=UINT32_C(0x200229);return;
case UINT32_C(0x200228): { /* imul sp, word ptr [0xf8a2], 0x33 */ tick(s,UINT32_C(0x200228),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xfffff8a2))&65535u)),16),b=UINT32_C(0x33);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x20022d);return;
case UINT32_C(0x200229): { /* mov byte ptr es:[0x33f8], al */ tick(s,UINT32_C(0x200229),4); wr(s,(sb(s,0)+((UINT32_C(0x33f8))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x20022d): { /* mov es, word ptr [0x6b1c] */ tick(s,UINT32_C(0x20022d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b1c))&65535u)),16)); }
case UINT32_C(0x200231): { /* mov al, byte ptr es:[0x340e] */ tick(s,UINT32_C(0x200231),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x340e))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x200235): { /* mov es, word ptr [0x6b1e] */ tick(s,UINT32_C(0x200235),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b1e))&65535u)),16)); }
case UINT32_C(0x200239): { /* mov byte ptr es:[0x1784], al */ tick(s,UINT32_C(0x200239),4); wr(s,(sb(s,0)+((UINT32_C(0x1784))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x20023d): { /* mov es, word ptr [0x6b20] */ tick(s,UINT32_C(0x20023d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b20))&65535u)),16)); }
case UINT32_C(0x200241): { /* mov al, byte ptr es:[0x3422] */ tick(s,UINT32_C(0x200241),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3422))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x200245): { /* mov es, word ptr [0x6b22] */ tick(s,UINT32_C(0x200245),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b22))&65535u)),16)); }
case UINT32_C(0x200249): { /* mov byte ptr es:[0x2d0f], al */ tick(s,UINT32_C(0x200249),4); wr(s,(sb(s,0)+((UINT32_C(0x2d0f))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x20024d): { /* mov es, word ptr [0x6b24] */ tick(s,UINT32_C(0x20024d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b24))&65535u)),16)); }
case UINT32_C(0x200251): { /* mov ax, word ptr es:[0x35fe] */ tick(s,UINT32_C(0x200251),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x35fe))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200255): { /* mov dx, word ptr es:[0x3600] */ tick(s,UINT32_C(0x200255),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3600))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20025a): { /* mov es, word ptr [0x6b26] */ tick(s,UINT32_C(0x20025a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b26))&65535u)),16)); }
case UINT32_C(0x20025e): { /* mov word ptr es:[0x3482], ax */ tick(s,UINT32_C(0x20025e),4); wr(s,(sb(s,0)+((UINT32_C(0x3482))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200262): { /* mov word ptr es:[0x3484], dx */ tick(s,UINT32_C(0x200262),5); wr(s,(sb(s,0)+((UINT32_C(0x3484))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200267): { /* lcall 0x1f0, 6 */ tick(s,UINT32_C(0x200267),5); uint32_t selector=UINT32_C(0x1f0),offset=UINT32_C(0x6);push(s,s->seg[CS],16);push(s,UINT32_C(0x26c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x20026c): { /* mov es, word ptr [0x6b28] */ tick(s,UINT32_C(0x20026c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b28))&65535u)),16)); }
case UINT32_C(0x200270): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x200270),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x200276): { /* je 0x2002ec */ tick(s,UINT32_C(0x200276),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2002ec))&65535u));return;} }
case UINT32_C(0x200278): { /* lcall 0x250, 0x1090 */ tick(s,UINT32_C(0x200278),5); uint32_t selector=UINT32_C(0x250),offset=UINT32_C(0x1090);push(s,s->seg[CS],16);push(s,UINT32_C(0x27d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x20027d): { /* mov es, word ptr [0x6b2a] */ tick(s,UINT32_C(0x20027d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b2a))&65535u)),16)); }
case UINT32_C(0x200281): { /* mov byte ptr es:[0x98], 2 */ tick(s,UINT32_C(0x200281),6); wr(s,(sb(s,0)+((UINT32_C(0x98))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x200287): { /* mov word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x200287),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x20028c): { /* jmp 0x200291 */ if(rd(s,UINT32_C(0x20028c),16)==0x9090){record_tick(s,UINT32_C(0x20028c));record_tick(s,UINT32_C(0x20028d));s->ip=UINT32_C(0x20028e);return;}tick(s,UINT32_C(0x20028c),2); s->ip=(sb(s,CS)+((UINT32_C(0x200291))&65535u));return; }
case UINT32_C(0x20028e): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x20028e),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x200291): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x200291),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200294): { /* mov es, word ptr [0x6b2c] */ tick(s,UINT32_C(0x200294),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b2c))&65535u)),16)); }
case UINT32_C(0x200298): { /* cmp word ptr es:[0x343a], ax */ tick(s,UINT32_C(0x200298),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x343a))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x20029d): { /* jbe 0x2002ac */ tick(s,UINT32_C(0x20029d),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2002ac))&65535u));return;} }
case UINT32_C(0x20029f): { /* lcall 0x250, 0xa7e */ tick(s,UINT32_C(0x20029f),5); uint32_t selector=UINT32_C(0x250),offset=UINT32_C(0xa7e);push(s,s->seg[CS],16);push(s,UINT32_C(0x2a4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2002a4): { /* or al, al */ tick(s,UINT32_C(0x2002a4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2002a6): { /* je 0x2002aa */ tick(s,UINT32_C(0x2002a6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2002aa))&65535u));return;} }
case UINT32_C(0x2002a8): { /* jmp 0x2002ac */ if(rd(s,UINT32_C(0x2002a8),16)==0x9090){record_tick(s,UINT32_C(0x2002a8));record_tick(s,UINT32_C(0x2002a9));s->ip=UINT32_C(0x2002aa);return;}tick(s,UINT32_C(0x2002a8),2); s->ip=(sb(s,CS)+((UINT32_C(0x2002ac))&65535u));return; }
case UINT32_C(0x2002aa): { /* jmp 0x20028e */ if(rd(s,UINT32_C(0x2002aa),16)==0x9090){record_tick(s,UINT32_C(0x2002aa));record_tick(s,UINT32_C(0x2002ab));s->ip=UINT32_C(0x2002ac);return;}tick(s,UINT32_C(0x2002aa),2); s->ip=(sb(s,CS)+((UINT32_C(0x20028e))&65535u));return; }
case UINT32_C(0x2002ac): { /* mov word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x2002ac),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2002b1): { /* jmp 0x2002b7 */ if(rd(s,UINT32_C(0x2002b1),16)==0x9090){record_tick(s,UINT32_C(0x2002b1));record_tick(s,UINT32_C(0x2002b2));s->ip=UINT32_C(0x2002b3);return;}tick(s,UINT32_C(0x2002b1),2); s->ip=(sb(s,CS)+((UINT32_C(0x2002b7))&65535u));return; }
case UINT32_C(0x2002b3): { /* nop  */ tick(s,UINT32_C(0x2002b3),1);  }
case UINT32_C(0x2002b4): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x2002b4),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2002b7): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x2002b7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2002ba): { /* mov es, word ptr [0x6b2e] */ tick(s,UINT32_C(0x2002ba),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b2e))&65535u)),16)); }
case UINT32_C(0x2002be): { /* cmp word ptr es:[0x33fa], ax */ tick(s,UINT32_C(0x2002be),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33fa))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2002c3): { /* jb 0x2002e2 */ tick(s,UINT32_C(0x2002c3),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2002e2))&65535u));return;} }
case UINT32_C(0x2002c5): { /* imul bx, ax, 0x16 */ tick(s,UINT32_C(0x2002c5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2002c8): { /* mov es, word ptr [0x6b30] */ tick(s,UINT32_C(0x2002c8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b30))&65535u)),16)); }
case UINT32_C(0x2002cc): { /* mov ax, word ptr es:[bx + 0x1786] */ tick(s,UINT32_C(0x2002cc),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1786) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2002d1): { /* mov dx, word ptr es:[bx + 0x1788] */ tick(s,UINT32_C(0x2002d1),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1788) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2002d6): { /* mov word ptr es:[bx + 0x1792], ax */ tick(s,UINT32_C(0x2002d6),5); wr(s,(sb(s,0)+((UINT32_C(0x1792) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2002db): { /* mov word ptr es:[bx + 0x1794], dx */ tick(s,UINT32_C(0x2002db),5); wr(s,(sb(s,0)+((UINT32_C(0x1794) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2002e0): { /* jmp 0x2002b4 */ if(rd(s,UINT32_C(0x2002e0),16)==0x9090){record_tick(s,UINT32_C(0x2002e0));record_tick(s,UINT32_C(0x2002e1));s->ip=UINT32_C(0x2002e2);return;}tick(s,UINT32_C(0x2002e0),2); s->ip=(sb(s,CS)+((UINT32_C(0x2002b4))&65535u));return; }
case UINT32_C(0x2002e2): { /* mov es, word ptr [0x6b2a] */ tick(s,UINT32_C(0x2002e2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b2a))&65535u)),16)); }
case UINT32_C(0x2002e6): { /* mov byte ptr es:[0x98], 1 */ tick(s,UINT32_C(0x2002e6),6); wr(s,(sb(s,0)+((UINT32_C(0x98))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2002ec): { /* lcall 0x228, 0xe04 */ tick(s,UINT32_C(0x2002ec),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0xe04);push(s,s->seg[CS],16);push(s,UINT32_C(0x2f1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2002f1): { /* mov es, word ptr [0x6b24] */ tick(s,UINT32_C(0x2002f1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b24))&65535u)),16)); }
case UINT32_C(0x2002f5): { /* push word ptr es:[0x3600] */ tick(s,UINT32_C(0x2002f5),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3600))&65535u)),16),16); }
case UINT32_C(0x2002fa): { /* push word ptr es:[0x35fe] */ tick(s,UINT32_C(0x2002fa),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x35fe))&65535u)),16),16); }
case UINT32_C(0x2002ff): { /* lcall 0x290, 0xbf0 */ tick(s,UINT32_C(0x2002ff),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xbf0);push(s,s->seg[CS],16);push(s,UINT32_C(0x304),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200304): { /* add sp, 4 */ tick(s,UINT32_C(0x200304),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200307): { /* lcall 0x220, 0x91c */ tick(s,UINT32_C(0x200307),5); uint32_t selector=UINT32_C(0x220),offset=UINT32_C(0x91c);push(s,s->seg[CS],16);push(s,UINT32_C(0x30c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x20030c): { /* mov es, word ptr [0x6b32] */ tick(s,UINT32_C(0x20030c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b32))&65535u)),16)); }
case UINT32_C(0x200310): { /* cmp byte ptr es:[0x33f9], 0 */ tick(s,UINT32_C(0x200310),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33f9))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x200316): { /* je 0x20031d */ tick(s,UINT32_C(0x200316),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x20031d))&65535u));return;} }
case UINT32_C(0x200318): { /* lcall 0x220, 0x856 */ tick(s,UINT32_C(0x200318),5); uint32_t selector=UINT32_C(0x220),offset=UINT32_C(0x856);push(s,s->seg[CS],16);push(s,UINT32_C(0x31d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x20031d): { /* mov es, word ptr [0x6b34] */ tick(s,UINT32_C(0x20031d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b34))&65535u)),16)); }
case UINT32_C(0x200321): { /* cmp word ptr es:[0x345e], 0 */ tick(s,UINT32_C(0x200321),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x345e))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x200327): { /* je 0x20033b */ tick(s,UINT32_C(0x200327),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x20033b))&65535u));return;} }
case UINT32_C(0x200329): { /* sub al, al */ tick(s,UINT32_C(0x200329),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20032b): { /* mov es, word ptr [0x6b36] */ tick(s,UINT32_C(0x20032b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b36))&65535u)),16)); }
case UINT32_C(0x20032f): { /* mov byte ptr es:[0x3421], al */ tick(s,UINT32_C(0x20032f),4); wr(s,(sb(s,0)+((UINT32_C(0x3421))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x200333): { /* mov es, word ptr [0x6b38] */ tick(s,UINT32_C(0x200333),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b38))&65535u)),16)); }
case UINT32_C(0x200337): { /* mov byte ptr es:[0x340a], al */ tick(s,UINT32_C(0x200337),4); wr(s,(sb(s,0)+((UINT32_C(0x340a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
s->ip=UINT32_C(0x20033b);return;
case UINT32_C(0x200338): { /* mov byte ptr [0x340a], al */ tick(s,UINT32_C(0x200338),3); wr(s,(sb(s,3)+((UINT32_C(0x340a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x20033b): { /* mov es, word ptr [0x6b3a] */ tick(s,UINT32_C(0x20033b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b3a))&65535u)),16)); }
case UINT32_C(0x20033f): { /* cmp byte ptr es:[0x3406], 0 */ tick(s,UINT32_C(0x20033f),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3406))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x200345);return;
case UINT32_C(0x200340): { /* cmp byte ptr [0x3406], 0 */ tick(s,UINT32_C(0x200340),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3406))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x200345): { /* je 0x20035f */ tick(s,UINT32_C(0x200345),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x20035f))&65535u));return;} }
case UINT32_C(0x200347): { /* lcall 0x220, 0x7ca */ tick(s,UINT32_C(0x200347),5); uint32_t selector=UINT32_C(0x220),offset=UINT32_C(0x7ca);push(s,s->seg[CS],16);push(s,UINT32_C(0x34c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x20034c): { /* mov es, word ptr [0x6b3c] */ tick(s,UINT32_C(0x20034c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b3c))&65535u)),16)); }
case UINT32_C(0x200350): { /* les bx, ptr es:[0x33d0] */ tick(s,UINT32_C(0x200350),5); uint32_t a=(sb(s,0)+((UINT32_C(0x33d0))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x200355): { /* mov word ptr es:[bx], 0x270f */ tick(s,UINT32_C(0x200355),5); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x270f),16); }
case UINT32_C(0x20035a): { /* lcall 0x1e0, 0x218a */ tick(s,UINT32_C(0x20035a),5); uint32_t selector=UINT32_C(0x1e0),offset=UINT32_C(0x218a);push(s,s->seg[CS],16);push(s,UINT32_C(0x35f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x20035f): { /* lcall 0x1f8, 4 */ tick(s,UINT32_C(0x20035f),5); uint32_t selector=UINT32_C(0x1f8),offset=UINT32_C(0x4);push(s,s->seg[CS],16);push(s,UINT32_C(0x364),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200364): { /* mov es, word ptr [0x6b3e] */ tick(s,UINT32_C(0x200364),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b3e))&65535u)),16)); }
case UINT32_C(0x200368): { /* cmp byte ptr es:[0x3407], 0 */ tick(s,UINT32_C(0x200368),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3407))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20036e): { /* je 0x20039b */ tick(s,UINT32_C(0x20036e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x20039b))&65535u));return;} }
case UINT32_C(0x200370): { /* mov es, word ptr [0x6b40] */ tick(s,UINT32_C(0x200370),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b40))&65535u)),16)); }
case UINT32_C(0x200374): { /* cmp byte ptr es:[0x341c], 0 */ tick(s,UINT32_C(0x200374),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20037a): { /* jne 0x200388 */ tick(s,UINT32_C(0x20037a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x200388))&65535u));return;} }
case UINT32_C(0x20037c): { /* mov es, word ptr [0x6b42] */ tick(s,UINT32_C(0x20037c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b42))&65535u)),16)); }
case UINT32_C(0x200380): { /* cmp byte ptr es:[0x341d], 0 */ tick(s,UINT32_C(0x200380),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341d))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x200386): { /* je 0x20039b */ tick(s,UINT32_C(0x200386),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x20039b))&65535u));return;} }
case UINT32_C(0x200388): { /* mov es, word ptr [0x6b3c] */ tick(s,UINT32_C(0x200388),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b3c))&65535u)),16)); }
case UINT32_C(0x20038c): { /* les bx, ptr es:[0x33d0] */ tick(s,UINT32_C(0x20038c),5); uint32_t a=(sb(s,0)+((UINT32_C(0x33d0))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x200391): { /* mov word ptr es:[bx], 0x22b8 */ tick(s,UINT32_C(0x200391),5); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x22b8),16); }
case UINT32_C(0x200396): { /* lcall 0x218, 0x8e */ tick(s,UINT32_C(0x200396),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x8e);push(s,s->seg[CS],16);push(s,UINT32_C(0x39b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x20039b): { /* mov es, word ptr [0x6b08] */ tick(s,UINT32_C(0x20039b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b08))&65535u)),16)); }
case UINT32_C(0x20039f): { /* cmp byte ptr es:[0x340c], 0 */ tick(s,UINT32_C(0x20039f),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x340c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2003a5): { /* jne 0x2003d5 */ tick(s,UINT32_C(0x2003a5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2003d5))&65535u));return;} }
case UINT32_C(0x2003a7): { /* mov al, byte ptr [0x648f] */ tick(s,UINT32_C(0x2003a7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x648f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2003aa): { /* sub ah, ah */ tick(s,UINT32_C(0x2003aa),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2003ac): { /* push ax */ tick(s,UINT32_C(0x2003ac),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2003ad): { /* lcall 0x290, 0x141e */ tick(s,UINT32_C(0x2003ad),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x141e);push(s,s->seg[CS],16);push(s,UINT32_C(0x3b2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2003b2): { /* add sp, 2 */ tick(s,UINT32_C(0x2003b2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2003b5): { /* or ax, ax */ tick(s,UINT32_C(0x2003b5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2003b7): { /* je 0x2003d5 */ tick(s,UINT32_C(0x2003b7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2003d5))&65535u));return;} }
case UINT32_C(0x2003b9): { /* push 0x338 */ tick(s,UINT32_C(0x2003b9),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2003bc): { /* push 0x8fb */ tick(s,UINT32_C(0x2003bc),3); push(s,UINT32_C(0x8fb),16); }
case UINT32_C(0x2003bf): { /* push 0x338 */ tick(s,UINT32_C(0x2003bf),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2003c2): { /* push 0x28f6 */ tick(s,UINT32_C(0x2003c2),3); push(s,UINT32_C(0x28f6),16); }
case UINT32_C(0x2003c5): { /* push ds */ tick(s,UINT32_C(0x2003c5),1); push(s,s->seg[3],16); }
case UINT32_C(0x2003c6): { /* push 0xac */ tick(s,UINT32_C(0x2003c6),3); push(s,UINT32_C(0xac),16); }
case UINT32_C(0x2003c9): { /* push ds */ tick(s,UINT32_C(0x2003c9),1); push(s,s->seg[3],16); }
case UINT32_C(0x2003ca): { /* push 0x6490 */ tick(s,UINT32_C(0x2003ca),3); push(s,UINT32_C(0x6490),16); }
case UINT32_C(0x2003cd): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x2003cd),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x3d2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2003d2): { /* add sp, 0x10 */ tick(s,UINT32_C(0x2003d2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2003d5): { /* mov es, word ptr [0x6b44] */ tick(s,UINT32_C(0x2003d5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b44))&65535u)),16)); }
case UINT32_C(0x2003d9): { /* les bx, ptr es:[0x28d4] */ tick(s,UINT32_C(0x2003d9),5); uint32_t a=(sb(s,0)+((UINT32_C(0x28d4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2003de): { /* mov al, byte ptr es:[bx + 0xb] */ tick(s,UINT32_C(0x2003de),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0xb) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2003e2): { /* sub ah, ah */ tick(s,UINT32_C(0x2003e2),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2003e4): { /* push ax */ tick(s,UINT32_C(0x2003e4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2003e5): { /* lcall 0x290, 0x141e */ tick(s,UINT32_C(0x2003e5),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x141e);push(s,s->seg[CS],16);push(s,UINT32_C(0x3ea),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2003ea): { /* add sp, 2 */ tick(s,UINT32_C(0x2003ea),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2003ed): { /* or ax, ax */ tick(s,UINT32_C(0x2003ed),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2003ef): { /* jne 0x200442 */ tick(s,UINT32_C(0x2003ef),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x200442))&65535u));return;} }
case UINT32_C(0x2003f1): { /* mov es, word ptr [0x6b46] */ tick(s,UINT32_C(0x2003f1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b46))&65535u)),16)); }
case UINT32_C(0x2003f5): { /* push word ptr es:[0x33fe] */ tick(s,UINT32_C(0x2003f5),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x33fe))&65535u)),16),16); }
case UINT32_C(0x2003fa): { /* mov es, word ptr [0x6b48] */ tick(s,UINT32_C(0x2003fa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b48))&65535u)),16)); }
case UINT32_C(0x2003fe): { /* push word ptr es:[0x33fc] */ tick(s,UINT32_C(0x2003fe),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x33fc))&65535u)),16),16); }
case UINT32_C(0x200403): { /* push ds */ tick(s,UINT32_C(0x200403),1); push(s,s->seg[3],16); }
case UINT32_C(0x200404): { /* push 0xb6 */ tick(s,UINT32_C(0x200404),3); push(s,UINT32_C(0xb6),16); }
case UINT32_C(0x200407): { /* push ds */ tick(s,UINT32_C(0x200407),1); push(s,s->seg[3],16); }
case UINT32_C(0x200408): { /* push 0x6490 */ tick(s,UINT32_C(0x200408),3); push(s,UINT32_C(0x6490),16); }
case UINT32_C(0x20040b): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x20040b),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x410),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200410): { /* add sp, 0xc */ tick(s,UINT32_C(0x200410),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200413): { /* mov es, word ptr [0x6b46] */ tick(s,UINT32_C(0x200413),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b46))&65535u)),16)); }
case UINT32_C(0x200417): { /* push word ptr es:[0x33fe] */ tick(s,UINT32_C(0x200417),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x33fe))&65535u)),16),16); }
case UINT32_C(0x20041c): { /* mov es, word ptr [0x6b48] */ tick(s,UINT32_C(0x20041c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b48))&65535u)),16)); }
case UINT32_C(0x200420): { /* push word ptr es:[0x33fc] */ tick(s,UINT32_C(0x200420),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x33fc))&65535u)),16),16); }
case UINT32_C(0x200425): { /* push ds */ tick(s,UINT32_C(0x200425),1); push(s,s->seg[3],16); }
case UINT32_C(0x200426): { /* push 0xd1 */ tick(s,UINT32_C(0x200426),3); push(s,UINT32_C(0xd1),16); }
case UINT32_C(0x200429): { /* mov es, word ptr [0x6b44] */ tick(s,UINT32_C(0x200429),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b44))&65535u)),16)); }
case UINT32_C(0x20042d): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x20042d),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x200432): { /* push word ptr es:[0x28d4] */ tick(s,UINT32_C(0x200432),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),16); }
case UINT32_C(0x200437): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x200437),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x43c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x20043c): { /* add sp, 0xc */ tick(s,UINT32_C(0x20043c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20043f): { /* jmp 0x20046e */ if(rd(s,UINT32_C(0x20043f),16)==0x9090){record_tick(s,UINT32_C(0x20043f));record_tick(s,UINT32_C(0x200440));s->ip=UINT32_C(0x200441);return;}tick(s,UINT32_C(0x20043f),2); s->ip=(sb(s,CS)+((UINT32_C(0x20046e))&65535u));return; }
case UINT32_C(0x200441): { /* nop  */ tick(s,UINT32_C(0x200441),1);  }
case UINT32_C(0x200442): { /* mov es, word ptr [0x6b46] */ tick(s,UINT32_C(0x200442),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b46))&65535u)),16)); }
case UINT32_C(0x200446): { /* push word ptr es:[0x33fe] */ tick(s,UINT32_C(0x200446),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x33fe))&65535u)),16),16); }
case UINT32_C(0x20044b): { /* mov es, word ptr [0x6b48] */ tick(s,UINT32_C(0x20044b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b48))&65535u)),16)); }
case UINT32_C(0x20044f): { /* push word ptr es:[0x33fc] */ tick(s,UINT32_C(0x20044f),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x33fc))&65535u)),16),16); }
case UINT32_C(0x200454): { /* push ds */ tick(s,UINT32_C(0x200454),1); push(s,s->seg[3],16); }
case UINT32_C(0x200455): { /* push 0xee */ tick(s,UINT32_C(0x200455),3); push(s,UINT32_C(0xee),16); }
case UINT32_C(0x200458): { /* mov es, word ptr [0x6b44] */ tick(s,UINT32_C(0x200458),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b44))&65535u)),16)); }
case UINT32_C(0x20045c): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x20045c),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x200461): { /* push word ptr es:[0x28d4] */ tick(s,UINT32_C(0x200461),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),16); }
case UINT32_C(0x200466): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x200466),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x46b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x20046b): { /* add sp, 0xc */ tick(s,UINT32_C(0x20046b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20046e): { /* mov es, word ptr [0x6b3c] */ tick(s,UINT32_C(0x20046e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b3c))&65535u)),16)); }
case UINT32_C(0x200472): { /* les bx, ptr es:[0x33d0] */ tick(s,UINT32_C(0x200472),5); uint32_t a=(sb(s,0)+((UINT32_C(0x33d0))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x200477): { /* mov word ptr es:[bx], 0x1e61 */ tick(s,UINT32_C(0x200477),5); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1e61),16); }
case UINT32_C(0x20047c): { /* mov es, word ptr [0x6b3a] */ tick(s,UINT32_C(0x20047c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b3a))&65535u)),16)); }
case UINT32_C(0x200480): { /* cmp byte ptr es:[0x3406], 0 */ tick(s,UINT32_C(0x200480),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3406))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x200486): { /* je 0x20048d */ tick(s,UINT32_C(0x200486),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x20048d))&65535u));return;} }
case UINT32_C(0x200488): { /* lcall 0x1e0, 0x3de8 */ tick(s,UINT32_C(0x200488),5); uint32_t selector=UINT32_C(0x1e0),offset=UINT32_C(0x3de8);push(s,s->seg[CS],16);push(s,UINT32_C(0x48d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x20048d): { /* mov es, word ptr [0x6b32] */ tick(s,UINT32_C(0x20048d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b32))&65535u)),16)); }
s->ip=UINT32_C(0x200491);return;
case UINT32_C(0x200490): { /* imul sp, word ptr [0x3e80], -7 */ tick(s,UINT32_C(0x200490),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3e80))&65535u)),16),b=UINT32_C(0xfffffff9);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x200495);return;
case UINT32_C(0x200491): { /* cmp byte ptr es:[0x33f9], 0 */ tick(s,UINT32_C(0x200491),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33f9))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x200497);return;
case UINT32_C(0x200495): { /* xor ax, word ptr [bx + si] */ tick(s,UINT32_C(0x200495),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200497): { /* je 0x2004a7 */ tick(s,UINT32_C(0x200497),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2004a7))&65535u));return;} }
case UINT32_C(0x200499): { /* push 0x338 */ tick(s,UINT32_C(0x200499),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x20049c): { /* push 0x8f4 */ tick(s,UINT32_C(0x20049c),3); push(s,UINT32_C(0x8f4),16); }
case UINT32_C(0x20049f): { /* lcall 0x238, 0x57e */ tick(s,UINT32_C(0x20049f),5); uint32_t selector=UINT32_C(0x238),offset=UINT32_C(0x57e);push(s,s->seg[CS],16);push(s,UINT32_C(0x4a4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2004a4): { /* add sp, 4 */ tick(s,UINT32_C(0x2004a4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2004a7): { /* mov es, word ptr [0x6b4a] */ tick(s,UINT32_C(0x2004a7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b4a))&65535u)),16)); }
case UINT32_C(0x2004ab): { /* cmp word ptr es:[0x18], 0 */ tick(s,UINT32_C(0x2004ab),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2004b1): { /* je 0x200502 */ tick(s,UINT32_C(0x2004b1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x200502))&65535u));return;} }
case UINT32_C(0x2004b3): { /* mov ax, word ptr es:[0x1a] */ tick(s,UINT32_C(0x2004b3),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2004b7): { /* mov es, word ptr [0x6b4c] */ tick(s,UINT32_C(0x2004b7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b4c))&65535u)),16)); }
case UINT32_C(0x2004bb): { /* cmp word ptr es:[6], ax */ tick(s,UINT32_C(0x2004bb),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2004c0): { /* jbe 0x200502 */ tick(s,UINT32_C(0x2004c0),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x200502))&65535u));return;} }
case UINT32_C(0x2004c2): { /* push ds */ tick(s,UINT32_C(0x2004c2),1); push(s,s->seg[3],16); }
case UINT32_C(0x2004c3): { /* push 0x10b */ tick(s,UINT32_C(0x2004c3),3); push(s,UINT32_C(0x10b),16); }
case UINT32_C(0x2004c6): { /* push ds */ tick(s,UINT32_C(0x2004c6),1); push(s,s->seg[3],16); }
case UINT32_C(0x2004c7): { /* push 0x6490 */ tick(s,UINT32_C(0x2004c7),3); push(s,UINT32_C(0x6490),16); }
case UINT32_C(0x2004ca): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x2004ca),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x4cf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2004cf): { /* add sp, 8 */ tick(s,UINT32_C(0x2004cf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2004d2): { /* push ds */ tick(s,UINT32_C(0x2004d2),1); push(s,s->seg[3],16); }
case UINT32_C(0x2004d3): { /* push 0x10d */ tick(s,UINT32_C(0x2004d3),3); push(s,UINT32_C(0x10d),16); }
case UINT32_C(0x2004d6): { /* push ds */ tick(s,UINT32_C(0x2004d6),1); push(s,s->seg[3],16); }
case UINT32_C(0x2004d7): { /* push 0x6490 */ tick(s,UINT32_C(0x2004d7),3); push(s,UINT32_C(0x6490),16); }
case UINT32_C(0x2004da): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x2004da),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x4df),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2004df): { /* add sp, 8 */ tick(s,UINT32_C(0x2004df),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2004e2): { /* push ds */ tick(s,UINT32_C(0x2004e2),1); push(s,s->seg[3],16); }
case UINT32_C(0x2004e3): { /* push 0x139 */ tick(s,UINT32_C(0x2004e3),3); push(s,UINT32_C(0x139),16); }
case UINT32_C(0x2004e6): { /* push ds */ tick(s,UINT32_C(0x2004e6),1); push(s,s->seg[3],16); }
case UINT32_C(0x2004e7): { /* push 0x6490 */ tick(s,UINT32_C(0x2004e7),3); push(s,UINT32_C(0x6490),16); }
case UINT32_C(0x2004ea): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x2004ea),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x4ef),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2004ef): { /* add sp, 8 */ tick(s,UINT32_C(0x2004ef),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2004f2): { /* push ds */ tick(s,UINT32_C(0x2004f2),1); push(s,s->seg[3],16); }
case UINT32_C(0x2004f3): { /* push 0x166 */ tick(s,UINT32_C(0x2004f3),3); push(s,UINT32_C(0x166),16); }
case UINT32_C(0x2004f6): { /* push ds */ tick(s,UINT32_C(0x2004f6),1); push(s,s->seg[3],16); }
case UINT32_C(0x2004f7): { /* push 0x6490 */ tick(s,UINT32_C(0x2004f7),3); push(s,UINT32_C(0x6490),16); }
case UINT32_C(0x2004fa): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x2004fa),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x4ff),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2004ff): { /* add sp, 8 */ tick(s,UINT32_C(0x2004ff),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200502): { /* lcall 0x228, 0xf2 */ tick(s,UINT32_C(0x200502),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0xf2);push(s,s->seg[CS],16);push(s,UINT32_C(0x507),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200507): { /* mov es, word ptr [0x6b48] */ tick(s,UINT32_C(0x200507),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b48))&65535u)),16)); }
case UINT32_C(0x20050b): { /* cmp word ptr es:[0x33fc], 0 */ tick(s,UINT32_C(0x20050b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33fc))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x200511): { /* je 0x20051d */ tick(s,UINT32_C(0x200511),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x20051d))&65535u));return;} }
case UINT32_C(0x200513): { /* push 1 */ tick(s,UINT32_C(0x200513),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x200515): { /* lcall 0x290, 0x805 */ tick(s,UINT32_C(0x200515),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x805);push(s,s->seg[CS],16);push(s,UINT32_C(0x51a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x20051a): { /* add sp, 2 */ tick(s,UINT32_C(0x20051a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20051d): { /* mov es, word ptr [0x6b46] */ tick(s,UINT32_C(0x20051d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b46))&65535u)),16)); }
case UINT32_C(0x200521): { /* cmp word ptr es:[0x33fe], 0 */ tick(s,UINT32_C(0x200521),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33fe))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x200527): { /* je 0x200533 */ tick(s,UINT32_C(0x200527),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x200533))&65535u));return;} }
case UINT32_C(0x200529): { /* push 0 */ tick(s,UINT32_C(0x200529),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x20052b): { /* lcall 0x290, 0x805 */ tick(s,UINT32_C(0x20052b),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x805);push(s,s->seg[CS],16);push(s,UINT32_C(0x530),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x200530): { /* add sp, 2 */ tick(s,UINT32_C(0x200530),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200533): { /* push 0 */ tick(s,UINT32_C(0x200533),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x200535): { /* lcall 0x290, 0x805 */ tick(s,UINT32_C(0x200535),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x805);push(s,s->seg[CS],16);push(s,UINT32_C(0x53a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x20053a): { /* add sp, 2 */ tick(s,UINT32_C(0x20053a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20053d): { /* pop ds */ tick(s,UINT32_C(0x20053d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x20053e): { /* pop si */ tick(s,UINT32_C(0x20053e),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20053f): { /* pop di */ tick(s,UINT32_C(0x20053f),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200540): { /* leave  */ tick(s,UINT32_C(0x200540),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200541): { /* retf  */ tick(s,UINT32_C(0x200541),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x200542): { /* push bp */ tick(s,UINT32_C(0x200542),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x200543): { /* mov bp, sp */ tick(s,UINT32_C(0x200543),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200545): { /* push ds */ tick(s,UINT32_C(0x200545),1); push(s,s->seg[3],16); }
case UINT32_C(0x200546): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x200546),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x200549): { /* mov ds, ax */ tick(s,UINT32_C(0x200549),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x20054b): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x20054b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20054e): { /* mov dx, word ptr [bp] */ tick(s,UINT32_C(0x20054e),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x200551);return;
default: fail(s,"untranslated instruction address"); }}
