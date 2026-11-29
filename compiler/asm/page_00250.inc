static void page_250(CPU *s) { switch(s->ip) {
case UINT32_C(0x250000): { /* retf  */ tick(s,UINT32_C(0x250000),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x250001): { /* pop ds */ tick(s,UINT32_C(0x250001),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x250002): { /* pop si */ tick(s,UINT32_C(0x250002),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250003): { /* pop di */ tick(s,UINT32_C(0x250003),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250004): { /* leave  */ tick(s,UINT32_C(0x250004),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250005): { /* retf  */ tick(s,UINT32_C(0x250005),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x250006): { /* push bp */ tick(s,UINT32_C(0x250006),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250007): { /* mov bp, sp */ tick(s,UINT32_C(0x250007),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x250009);return;
case UINT32_C(0x250008): { /* in al, dx */ tick(s,UINT32_C(0x250008),1); fail(s,"unsupported in"); }
case UINT32_C(0x250009): { /* push ds */ tick(s,UINT32_C(0x250009),1); push(s,s->seg[3],16); }
case UINT32_C(0x25000a): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x25000a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x25000d);return;
case UINT32_C(0x25000b): { /* inc ax */ tick(s,UINT32_C(0x25000b),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25000c): { /* add cx, word ptr [bp - 0x7f28] */ tick(s,UINT32_C(0x25000c),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffff80d8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x250010);return;
case UINT32_C(0x25000d): { /* mov ds, ax */ tick(s,UINT32_C(0x25000d),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x25000f): { /* cmp byte ptr [bp + 6], 0x20 */ tick(s,UINT32_C(0x25000f),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x250013);return;
case UINT32_C(0x250010): { /* jle 0x250018 */ tick(s,UINT32_C(0x250010),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x250018))&65535u));return;} }
case UINT32_C(0x250012): { /* and byte ptr [bp + si + 0x19], dh */ tick(s,UINT32_C(0x250012),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x19) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x19) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x250015);return;
case UINT32_C(0x250013): { /* jb 0x25002e */ tick(s,UINT32_C(0x250013),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x25002e))&65535u));return;} }
case UINT32_C(0x250015): { /* cmp byte ptr [bp + 6], 0x7e */ tick(s,UINT32_C(0x250015),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x7e),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x250019);return;
case UINT32_C(0x250018): { /* jle 0x250091 */ tick(s,UINT32_C(0x250018),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x250091))&65535u));return;} }
s->ip=UINT32_C(0x25001a);return;
case UINT32_C(0x250019): { /* ja 0x25002e */ tick(s,UINT32_C(0x250019),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x25002e))&65535u));return;} }
s->ip=UINT32_C(0x25001b);return;
case UINT32_C(0x25001a): { /* adc cx, word ptr [bp - 0x1fa] */ tick(s,UINT32_C(0x25001a),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffe06) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,1,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x25001e);return;
case UINT32_C(0x25001b): { /* mov es, word ptr [0x6bfe] */ tick(s,UINT32_C(0x25001b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bfe))&65535u)),16)); }
s->ip=UINT32_C(0x25001f);return;
case UINT32_C(0x25001e): { /* imul cx, word ptr [bp + si + 0x65e], 0x2a */ tick(s,UINT32_C(0x25001e),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x65e) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=UINT32_C(0x2a);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x250023);return;
case UINT32_C(0x25001f): { /* mov bl, byte ptr [bp + 6] */ tick(s,UINT32_C(0x25001f),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x250022): { /* sub bh, bh */ tick(s,UINT32_C(0x250022),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x250024);return;
case UINT32_C(0x250023): { /* call cx */ tick(s,UINT32_C(0x250023),2); uint32_t target=(sb(s,CS)+((((s->r[1] >> 0) & UINT32_C(0xffff)))&65535u));push(s,UINT32_C(0x25),16);s->ip=target;return; }
case UINT32_C(0x250024): { /* shl bx, 1 */ tick(s,UINT32_C(0x250024),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x250026);return;
case UINT32_C(0x250025): { /* jcxz 0x25004d */ tick(s,UINT32_C(0x250025),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x25004d))&65535u));return;} }
s->ip=UINT32_C(0x250027);return;
case UINT32_C(0x250026): { /* mov al, byte ptr es:[bx - 0x40] */ tick(s,UINT32_C(0x250026),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0xffffffc0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x25002b);return;
case UINT32_C(0x250027): { /* mov al, byte ptr [bx - 0x40] */ tick(s,UINT32_C(0x250027),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffffc0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25002b): { /* jmp 0x250030 */ if(rd(s,UINT32_C(0x25002b),16)==0x9090){record_tick(s,UINT32_C(0x25002b));record_tick(s,UINT32_C(0x25002c));s->ip=UINT32_C(0x25002d);return;}tick(s,UINT32_C(0x25002b),2); s->ip=(sb(s,CS)+((UINT32_C(0x250030))&65535u));return; }
case UINT32_C(0x25002d): { /* nop  */ tick(s,UINT32_C(0x25002d),1);  }
case UINT32_C(0x25002e): { /* sub al, al */ tick(s,UINT32_C(0x25002e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x250030): { /* pop ds */ tick(s,UINT32_C(0x250030),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x250031): { /* leave  */ tick(s,UINT32_C(0x250031),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250032): { /* retf  */ tick(s,UINT32_C(0x250032),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x250033): { /* pop ds */ tick(s,UINT32_C(0x250033),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x250034): { /* leave  */ tick(s,UINT32_C(0x250034),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250035): { /* retf  */ tick(s,UINT32_C(0x250035),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x250036): { /* push bp */ tick(s,UINT32_C(0x250036),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250037): { /* mov bp, sp */ tick(s,UINT32_C(0x250037),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250039): { /* push ds */ tick(s,UINT32_C(0x250039),1); push(s,s->seg[3],16); }
case UINT32_C(0x25003a): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x25003a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25003d): { /* mov ds, ax */ tick(s,UINT32_C(0x25003d),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x25003f): { /* mov es, word ptr [0x6c00] */ tick(s,UINT32_C(0x25003f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c00))&65535u)),16)); }
case UINT32_C(0x250043): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x250043),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x250048): { /* mov byte ptr es:[bx], 4 */ tick(s,UINT32_C(0x250048),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x4),8); }
case UINT32_C(0x25004c): { /* mov es, word ptr [0x6c00] */ tick(s,UINT32_C(0x25004c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c00))&65535u)),16)); }
s->ip=UINT32_C(0x250050);return;
case UINT32_C(0x25004d): { /* push es */ tick(s,UINT32_C(0x25004d),1); push(s,s->seg[0],16); }
case UINT32_C(0x25004e): { /* add byte ptr [si + 0x26], ch */ tick(s,UINT32_C(0x25004e),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x26) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x26) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x250051);return;
case UINT32_C(0x250050): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x250050),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
s->ip=UINT32_C(0x250055);return;
case UINT32_C(0x250051): { /* inc word ptr [0x40] */ tick(s,UINT32_C(0x250051),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x250055): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x250055),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x250058): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x250058),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x5d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x25005d): { /* add sp, 2 */ tick(s,UINT32_C(0x25005d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x250060);return;
case UINT32_C(0x25005f): { /* add bh, bh */ tick(s,UINT32_C(0x25005f),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x250061);return;
case UINT32_C(0x250060): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x250060),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
s->ip=UINT32_C(0x250063);return;
case UINT32_C(0x250061): { /* jbe 0x25006d */ tick(s,UINT32_C(0x250061),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x25006d))&65535u));return;} }
case UINT32_C(0x250063): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x250063),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
s->ip=UINT32_C(0x250066);return;
case UINT32_C(0x250065): { /* or byte ptr [bp + si + 0x38c], bl */ tick(s,UINT32_C(0x250065),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x38c) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x38c) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x250069);return;
case UINT32_C(0x250066): { /* lcall 0x230, 0x38c */ tick(s,UINT32_C(0x250066),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x38c);push(s,s->seg[CS],16);push(s,UINT32_C(0x6b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x250069): { /* xor byte ptr [bp + si], al */ tick(s,UINT32_C(0x250069),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x25006b): { /* add sp, 4 */ tick(s,UINT32_C(0x25006b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x25006e);return;
case UINT32_C(0x25006d): { /* add al, 0x1f */ tick(s,UINT32_C(0x25006d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x25006f);return;
case UINT32_C(0x25006e): { /* pop ds */ tick(s,UINT32_C(0x25006e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x25006f): { /* leave  */ tick(s,UINT32_C(0x25006f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250070): { /* retf  */ tick(s,UINT32_C(0x250070),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x250071): { /* pop ds */ tick(s,UINT32_C(0x250071),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x250072): { /* leave  */ tick(s,UINT32_C(0x250072),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250073): { /* retf  */ tick(s,UINT32_C(0x250073),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x250074): { /* enter 0x1a, 0 */ tick(s,UINT32_C(0x250074),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-26); }
case UINT32_C(0x250078): { /* push ds */ tick(s,UINT32_C(0x250078),1); push(s,s->seg[3],16); }
case UINT32_C(0x250079): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x250079),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25007c): { /* mov ds, ax */ tick(s,UINT32_C(0x25007c),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x25007e): { /* mov es, word ptr [0x6c02] */ tick(s,UINT32_C(0x25007e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c02))&65535u)),16)); }
case UINT32_C(0x250082): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x250082),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250086): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x250086),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25008b): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x25008b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x25008e): { /* mov word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x25008e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250091): { /* sub ax, ax */ tick(s,UINT32_C(0x250091),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250093): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x250093),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250096): { /* mov word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x250096),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250099): { /* mov es, word ptr [0x6c04] */ tick(s,UINT32_C(0x250099),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c04))&65535u)),16)); }
case UINT32_C(0x25009d): { /* cmp byte ptr es:[0x1782], 7 */ tick(s,UINT32_C(0x25009d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x2500a3): { /* jne 0x2500ab */ tick(s,UINT32_C(0x2500a3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2500ab))&65535u));return;} }
case UINT32_C(0x2500a5): { /* mov byte ptr es:[0x1782], 1 */ tick(s,UINT32_C(0x2500a5),6); wr(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2500ab): { /* push 3 */ tick(s,UINT32_C(0x2500ab),2); push(s,UINT32_C(0x3),16); }
case UINT32_C(0x2500ad): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2500ad),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xb2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2500b2): { /* add sp, 2 */ tick(s,UINT32_C(0x2500b2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2500b5): { /* mov es, word ptr [0x6c06] */ tick(s,UINT32_C(0x2500b5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c06))&65535u)),16)); }
case UINT32_C(0x2500b9): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2500b9),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2500bf): { /* jne 0x2500c3 */ tick(s,UINT32_C(0x2500bf),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2500c3))&65535u));return;} }
case UINT32_C(0x2500c1): { /* je 0x2500ca */ tick(s,UINT32_C(0x2500c1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2500ca))&65535u));return;} }
case UINT32_C(0x2500c3): { /* mov word ptr [bp - 0x16], 1 */ tick(s,UINT32_C(0x2500c3),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2500c8): { /* jmp 0x2500cf */ if(rd(s,UINT32_C(0x2500c8),16)==0x9090){record_tick(s,UINT32_C(0x2500c8));record_tick(s,UINT32_C(0x2500c9));s->ip=UINT32_C(0x2500ca);return;}tick(s,UINT32_C(0x2500c8),2); s->ip=(sb(s,CS)+((UINT32_C(0x2500cf))&65535u));return; }
case UINT32_C(0x2500ca): { /* mov word ptr [bp - 0x16], 0 */ tick(s,UINT32_C(0x2500ca),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2500cf): { /* mov al, byte ptr [bp - 0x16] */ tick(s,UINT32_C(0x2500cf),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2500d2): { /* push ax */ tick(s,UINT32_C(0x2500d2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2500d3): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2500d3),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0xd8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2500d8): { /* add sp, 2 */ tick(s,UINT32_C(0x2500d8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2500db): { /* mov es, word ptr [0x6c08] */ tick(s,UINT32_C(0x2500db),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c08))&65535u)),16)); }
case UINT32_C(0x2500df): { /* cmp byte ptr es:[0x2d0e], 0 */ tick(s,UINT32_C(0x2500df),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d0e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2500e5): { /* je 0x25010c */ tick(s,UINT32_C(0x2500e5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x25010c))&65535u));return;} }
case UINT32_C(0x2500e7): { /* mov es, word ptr [0x6c04] */ tick(s,UINT32_C(0x2500e7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c04))&65535u)),16)); }
case UINT32_C(0x2500eb): { /* cmp byte ptr es:[0x1782], 2 */ tick(s,UINT32_C(0x2500eb),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2500f1): { /* jne 0x25010c */ tick(s,UINT32_C(0x2500f1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x25010c))&65535u));return;} }
case UINT32_C(0x2500f3): { /* mov es, word ptr [0x6c00] */ tick(s,UINT32_C(0x2500f3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c00))&65535u)),16)); }
case UINT32_C(0x2500f7): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x2500f7),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2500fc): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2500fc),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x250100): { /* mov es, word ptr [0x6c00] */ tick(s,UINT32_C(0x250100),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c00))&65535u)),16)); }
case UINT32_C(0x250104): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x250104),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x250109): { /* jmp 0x250129 */ if(rd(s,UINT32_C(0x250109),16)==0x9090){record_tick(s,UINT32_C(0x250109));record_tick(s,UINT32_C(0x25010a));s->ip=UINT32_C(0x25010b);return;}tick(s,UINT32_C(0x250109),2); s->ip=(sb(s,CS)+((UINT32_C(0x250129))&65535u));return; }
case UINT32_C(0x25010b): { /* nop  */ tick(s,UINT32_C(0x25010b),1);  }
case UINT32_C(0x25010c): { /* mov es, word ptr [0x6c04] */ tick(s,UINT32_C(0x25010c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c04))&65535u)),16)); }
case UINT32_C(0x250110): { /* mov al, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x250110),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x250114): { /* mov es, word ptr [0x6c00] */ tick(s,UINT32_C(0x250114),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c00))&65535u)),16)); }
case UINT32_C(0x250118): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x250118),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x25011d): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x25011d),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x250120): { /* mov es, word ptr [0x6c00] */ tick(s,UINT32_C(0x250120),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c00))&65535u)),16)); }
case UINT32_C(0x250124): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x250124),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x250129): { /* mov es, word ptr [0x6c04] */ tick(s,UINT32_C(0x250129),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c04))&65535u)),16)); }
case UINT32_C(0x25012d): { /* mov al, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x25012d),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x250131): { /* mov es, word ptr [0x6c00] */ tick(s,UINT32_C(0x250131),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c00))&65535u)),16)); }
case UINT32_C(0x250135): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x250135),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x25013a): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x25013a),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x25013d): { /* mov es, word ptr [0x6c0a] */ tick(s,UINT32_C(0x25013d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c0a))&65535u)),16)); }
case UINT32_C(0x250141): { /* mov al, byte ptr es:[0xad6] */ tick(s,UINT32_C(0x250141),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x250145): { /* mov es, word ptr [0x6c00] */ tick(s,UINT32_C(0x250145),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c00))&65535u)),16)); }
case UINT32_C(0x250149): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x250149),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x25014e): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x25014e),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x250153): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x250153),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x250156): { /* mov es, word ptr [0x6c00] */ tick(s,UINT32_C(0x250156),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c00))&65535u)),16)); }
case UINT32_C(0x25015a): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x25015a),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x25015f): { /* mov es, word ptr [0x6c02] */ tick(s,UINT32_C(0x25015f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c02))&65535u)),16)); }
case UINT32_C(0x250163): { /* push word ptr es:[0xd34] */ tick(s,UINT32_C(0x250163),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),16); }
case UINT32_C(0x250168): { /* push word ptr es:[0xd32] */ tick(s,UINT32_C(0x250168),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),16); }
case UINT32_C(0x25016d): { /* lcall 0x230, 0x38c */ tick(s,UINT32_C(0x25016d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x38c);push(s,s->seg[CS],16);push(s,UINT32_C(0x172),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x250172): { /* add sp, 4 */ tick(s,UINT32_C(0x250172),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250175): { /* mov byte ptr [bp - 0x14], 0 */ tick(s,UINT32_C(0x250175),4); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x250179): { /* mov es, word ptr [0x6c0c] */ tick(s,UINT32_C(0x250179),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c0c))&65535u)),16)); }
case UINT32_C(0x25017d): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x25017d),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x250182): { /* cmp byte ptr es:[bx], 0x41 */ tick(s,UINT32_C(0x250182),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x250186): { /* je 0x25018e */ tick(s,UINT32_C(0x250186),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x25018e))&65535u));return;} }
case UINT32_C(0x250188): { /* cmp byte ptr es:[bx], 0x61 */ tick(s,UINT32_C(0x250188),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x25018c): { /* jne 0x250192 */ tick(s,UINT32_C(0x25018c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250192))&65535u));return;} }
case UINT32_C(0x25018e): { /* mov byte ptr [bp - 0x14], 1 */ tick(s,UINT32_C(0x25018e),4); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x250192): { /* mov es, word ptr [0x6c0c] */ tick(s,UINT32_C(0x250192),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c0c))&65535u)),16)); }
case UINT32_C(0x250196): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x250196),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x25019b): { /* cmp byte ptr es:[bx], 0x45 */ tick(s,UINT32_C(0x25019b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x25019f): { /* je 0x2501a7 */ tick(s,UINT32_C(0x25019f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2501a7))&65535u));return;} }
case UINT32_C(0x2501a1): { /* cmp byte ptr es:[bx], 0x65 */ tick(s,UINT32_C(0x2501a1),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x65),v=alu(s,2,a,b,8); }
case UINT32_C(0x2501a5): { /* jne 0x2501ab */ tick(s,UINT32_C(0x2501a5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2501ab))&65535u));return;} }
case UINT32_C(0x2501a7): { /* mov byte ptr [bp - 0x14], 2 */ tick(s,UINT32_C(0x2501a7),4); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x2501ab): { /* cmp byte ptr [bp - 0x14], 0 */ tick(s,UINT32_C(0x2501ab),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2501af): { /* je 0x2501d1 */ tick(s,UINT32_C(0x2501af),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2501d1))&65535u));return;} }
case UINT32_C(0x2501b1): { /* mov es, word ptr [0x6c0c] */ tick(s,UINT32_C(0x2501b1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c0c))&65535u)),16)); }
case UINT32_C(0x2501b5): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x2501b5),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x2501ba): { /* cmp byte ptr es:[bx + 1], 0x27 */ tick(s,UINT32_C(0x2501ba),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x27),v=alu(s,2,a,b,8); }
case UINT32_C(0x2501bf): { /* je 0x2501c8 */ tick(s,UINT32_C(0x2501bf),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2501c8))&65535u));return;} }
case UINT32_C(0x2501c1): { /* cmp byte ptr es:[bx + 1], 0x5e */ tick(s,UINT32_C(0x2501c1),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5e),v=alu(s,2,a,b,8); }
case UINT32_C(0x2501c6): { /* jne 0x2501d1 */ tick(s,UINT32_C(0x2501c6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2501d1))&65535u));return;} }
case UINT32_C(0x2501c8): { /* mov es, word ptr [0x6c0c] */ tick(s,UINT32_C(0x2501c8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c0c))&65535u)),16)); }
case UINT32_C(0x2501cc): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2501cc),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2501d1): { /* mov es, word ptr [0x6c0c] */ tick(s,UINT32_C(0x2501d1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c0c))&65535u)),16)); }
case UINT32_C(0x2501d5): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2501d5),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2501da): { /* cmp byte ptr es:[bx], 0x27 */ tick(s,UINT32_C(0x2501da),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x27),v=alu(s,2,a,b,8); }
case UINT32_C(0x2501de): { /* je 0x2501e9 */ tick(s,UINT32_C(0x2501de),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2501e9))&65535u));return;} }
case UINT32_C(0x2501e0): { /* cmp byte ptr es:[bx], 0x5e */ tick(s,UINT32_C(0x2501e0),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5e),v=alu(s,2,a,b,8); }
case UINT32_C(0x2501e4): { /* je 0x2501e9 */ tick(s,UINT32_C(0x2501e4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2501e9))&65535u));return;} }
case UINT32_C(0x2501e6): { /* jmp 0x250320 */ tick(s,UINT32_C(0x2501e6),3); s->ip=(sb(s,CS)+((UINT32_C(0x250320))&65535u));return; }
case UINT32_C(0x2501e9): { /* cmp byte ptr [bp - 0x14], 0 */ tick(s,UINT32_C(0x2501e9),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2501ed): { /* jne 0x2501f3 */ tick(s,UINT32_C(0x2501ed),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2501f3))&65535u));return;} }
case UINT32_C(0x2501ef): { /* mov byte ptr [bp - 0x14], 1 */ tick(s,UINT32_C(0x2501ef),4); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2501f3): { /* push 1 */ tick(s,UINT32_C(0x2501f3),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2501f5): { /* lcall 0x1c8, 0x3a0 */ tick(s,UINT32_C(0x2501f5),5); uint32_t selector=UINT32_C(0x1c8),offset=UINT32_C(0x3a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1fa),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2501fa): { /* add sp, 2 */ tick(s,UINT32_C(0x2501fa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2501fd): { /* mov byte ptr [bp - 6], al */ tick(s,UINT32_C(0x2501fd),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x250200): { /* cmp al, 7 */ tick(s,UINT32_C(0x250200),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x250202): { /* je 0x250243 */ tick(s,UINT32_C(0x250202),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250243))&65535u));return;} }
case UINT32_C(0x250204): { /* cmp al, 3 */ tick(s,UINT32_C(0x250204),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x250206): { /* je 0x250213 */ tick(s,UINT32_C(0x250206),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250213))&65535u));return;} }
case UINT32_C(0x250208): { /* cmp al, 0xe */ tick(s,UINT32_C(0x250208),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x25020a): { /* je 0x250213 */ tick(s,UINT32_C(0x25020a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250213))&65535u));return;} }
case UINT32_C(0x25020c): { /* cmp al, 0xf */ tick(s,UINT32_C(0x25020c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,2,a,b,8); }
case UINT32_C(0x25020e): { /* je 0x250213 */ tick(s,UINT32_C(0x25020e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250213))&65535u));return;} }
case UINT32_C(0x250210): { /* jmp 0x250302 */ tick(s,UINT32_C(0x250210),3); s->ip=(sb(s,CS)+((UINT32_C(0x250302))&65535u));return; }
case UINT32_C(0x250213): { /* mov es, word ptr [0x6c0c] */ tick(s,UINT32_C(0x250213),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c0c))&65535u)),16)); }
case UINT32_C(0x250217): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x250217),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x25021c): { /* cmp byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x25021c),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x250220): { /* je 0x250243 */ tick(s,UINT32_C(0x250220),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250243))&65535u));return;} }
case UINT32_C(0x250222): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x250222),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x250226): { /* je 0x250243 */ tick(s,UINT32_C(0x250226),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250243))&65535u));return;} }
case UINT32_C(0x250228): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x250228),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x25022c): { /* je 0x250243 */ tick(s,UINT32_C(0x25022c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250243))&65535u));return;} }
case UINT32_C(0x25022e): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x25022e),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x250232): { /* je 0x250243 */ tick(s,UINT32_C(0x250232),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250243))&65535u));return;} }
case UINT32_C(0x250234): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x250234),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x250238): { /* je 0x250243 */ tick(s,UINT32_C(0x250238),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250243))&65535u));return;} }
case UINT32_C(0x25023a): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x25023a),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x25023e): { /* je 0x250243 */ tick(s,UINT32_C(0x25023e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250243))&65535u));return;} }
case UINT32_C(0x250240): { /* jmp 0x250302 */ tick(s,UINT32_C(0x250240),3); s->ip=(sb(s,CS)+((UINT32_C(0x250302))&65535u));return; }
case UINT32_C(0x250243): { /* push 0x338 */ tick(s,UINT32_C(0x250243),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x250246): { /* push 0x29b0 */ tick(s,UINT32_C(0x250246),3); push(s,UINT32_C(0x29b0),16); }
case UINT32_C(0x250249): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x250249),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x24e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x25024e): { /* add sp, 4 */ tick(s,UINT32_C(0x25024e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250251): { /* mov es, word ptr [0x6c0e] */ tick(s,UINT32_C(0x250251),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c0e))&65535u)),16)); }
case UINT32_C(0x250255): { /* mov word ptr es:[0x2e18], ax */ tick(s,UINT32_C(0x250255),4); wr(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250259): { /* mov word ptr es:[0x2e1a], 0 */ tick(s,UINT32_C(0x250259),7); wr(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x250260): { /* mov es, word ptr [0x6c04] */ tick(s,UINT32_C(0x250260),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c04))&65535u)),16)); }
case UINT32_C(0x250264): { /* mov bl, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x250264),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x250269): { /* sub bh, bh */ tick(s,UINT32_C(0x250269),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x25026b): { /* mov es, word ptr [0x6c10] */ tick(s,UINT32_C(0x25026b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c10))&65535u)),16)); }
case UINT32_C(0x25026f): { /* mov al, byte ptr es:[bx + 0x344e] */ tick(s,UINT32_C(0x25026f),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x344e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x250274): { /* sub ah, ah */ tick(s,UINT32_C(0x250274),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x250276): { /* push 0 */ tick(s,UINT32_C(0x250276),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x250278): { /* push ax */ tick(s,UINT32_C(0x250278),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250279): { /* mov es, word ptr [0x6c0e] */ tick(s,UINT32_C(0x250279),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c0e))&65535u)),16)); }
case UINT32_C(0x25027d): { /* push word ptr es:[0x2e1a] */ tick(s,UINT32_C(0x25027d),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),16),16); }
case UINT32_C(0x250282): { /* push word ptr es:[0x2e18] */ tick(s,UINT32_C(0x250282),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16),16); }
case UINT32_C(0x250287): { /* lcall 0x290, 0x2394 */ tick(s,UINT32_C(0x250287),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x2394);push(s,s->seg[CS],16);push(s,UINT32_C(0x28c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x25028c): { /* or dx, ax */ tick(s,UINT32_C(0x25028c),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25028e): { /* je 0x2502a2 */ tick(s,UINT32_C(0x25028e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2502a2))&65535u));return;} }
case UINT32_C(0x250290): { /* mov es, word ptr [0x6c0e] */ tick(s,UINT32_C(0x250290),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c0e))&65535u)),16)); }
case UINT32_C(0x250294): { /* add word ptr es:[0x2e18], 1 */ tick(s,UINT32_C(0x250294),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),v,16); }
case UINT32_C(0x25029a): { /* adc word ptr es:[0x2e1a], 0 */ tick(s,UINT32_C(0x25029a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),v,16); }
case UINT32_C(0x2502a0): { /* jmp 0x250260 */ if(rd(s,UINT32_C(0x2502a0),16)==0x9090){record_tick(s,UINT32_C(0x2502a0));record_tick(s,UINT32_C(0x2502a1));s->ip=UINT32_C(0x2502a2);return;}tick(s,UINT32_C(0x2502a0),2); s->ip=(sb(s,CS)+((UINT32_C(0x250260))&65535u));return; }
case UINT32_C(0x2502a2): { /* mov es, word ptr [0x6c00] */ tick(s,UINT32_C(0x2502a2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c00))&65535u)),16)); }
case UINT32_C(0x2502a6): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x2502a6),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2502ab): { /* mov byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x2502ab),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2502af): { /* mov al, byte ptr [bp - 0x14] */ tick(s,UINT32_C(0x2502af),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2502b2): { /* mov es, word ptr [0x6c00] */ tick(s,UINT32_C(0x2502b2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c00))&65535u)),16)); }
case UINT32_C(0x2502b6): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x2502b6),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x2502bb): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x2502bb),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2502c0): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x2502c0),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2502c3): { /* mov es, word ptr [0x6c00] */ tick(s,UINT32_C(0x2502c3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c00))&65535u)),16)); }
case UINT32_C(0x2502c7): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x2502c7),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x2502cc): { /* mov word ptr [bp - 0xa], 0x29b0 */ tick(s,UINT32_C(0x2502cc),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x29b0),16); }
case UINT32_C(0x2502d1): { /* mov word ptr [bp - 8], 0x338 */ tick(s,UINT32_C(0x2502d1),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x338),16); }
case UINT32_C(0x2502d6): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x2502d6),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2502d9): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2502d9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2502dc): { /* mov es, word ptr [0x6c00] */ tick(s,UINT32_C(0x2502dc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c00))&65535u)),16)); }
case UINT32_C(0x2502e0): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x2502e0),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2502e5): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x2502e5),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2502e8): { /* mov es, word ptr [0x6c00] */ tick(s,UINT32_C(0x2502e8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c00))&65535u)),16)); }
case UINT32_C(0x2502ec): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x2502ec),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x2502f1): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x2502f1),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2502f4): { /* inc word ptr [bp - 0xa] */ tick(s,UINT32_C(0x2502f4),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2502f7): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2502f7),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2502fb): { /* jne 0x2502d6 */ tick(s,UINT32_C(0x2502fb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2502d6))&65535u));return;} }
case UINT32_C(0x2502fd): { /* jmp 0x2504ef */ tick(s,UINT32_C(0x2502fd),3); s->ip=(sb(s,CS)+((UINT32_C(0x2504ef))&65535u));return; }
case UINT32_C(0x250300): { /* jmp 0x25031e */ if(rd(s,UINT32_C(0x250300),16)==0x9090){record_tick(s,UINT32_C(0x250300));record_tick(s,UINT32_C(0x250301));s->ip=UINT32_C(0x250302);return;}tick(s,UINT32_C(0x250300),2); s->ip=(sb(s,CS)+((UINT32_C(0x25031e))&65535u));return; }
case UINT32_C(0x250302): { /* mov al, byte ptr [bp - 6] */ tick(s,UINT32_C(0x250302),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x250305): { /* push ax */ tick(s,UINT32_C(0x250305),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250306): { /* push 0x338 */ tick(s,UINT32_C(0x250306),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x250309): { /* push 0x3196 */ tick(s,UINT32_C(0x250309),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x25030c): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x25030c),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x311),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x250311): { /* add sp, 6 */ tick(s,UINT32_C(0x250311),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250314): { /* sub ah, ah */ tick(s,UINT32_C(0x250314),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x250316): { /* mov es, word ptr [0x6c12] */ tick(s,UINT32_C(0x250316),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c12))&65535u)),16)); }
case UINT32_C(0x25031a): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x25031a),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x25031e): { /* jmp 0x25033a */ if(rd(s,UINT32_C(0x25031e),16)==0x9090){record_tick(s,UINT32_C(0x25031e));record_tick(s,UINT32_C(0x25031f));s->ip=UINT32_C(0x250320);return;}tick(s,UINT32_C(0x25031e),2); s->ip=(sb(s,CS)+((UINT32_C(0x25033a))&65535u));return; }
case UINT32_C(0x250320): { /* push 0xb */ tick(s,UINT32_C(0x250320),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x250322): { /* push 0x338 */ tick(s,UINT32_C(0x250322),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x250325): { /* push 0x3196 */ tick(s,UINT32_C(0x250325),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x250328): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x250328),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x32d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x25032d): { /* add sp, 6 */ tick(s,UINT32_C(0x25032d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250330): { /* sub ah, ah */ tick(s,UINT32_C(0x250330),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x250332): { /* mov es, word ptr [0x6c12] */ tick(s,UINT32_C(0x250332),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c12))&65535u)),16)); }
case UINT32_C(0x250336): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x250336),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x25033a);return;
case UINT32_C(0x250338): { /* xchg si, ax */ tick(s,UINT32_C(0x250338),1); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250339): { /* add byte ptr [bp + 0x1206], cl */ tick(s,UINT32_C(0x250339),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x1206) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x1206) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x25033d);return;
case UINT32_C(0x25033a): { /* mov es, word ptr [0x6c12] */ tick(s,UINT32_C(0x25033a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c12))&65535u)),16)); }
s->ip=UINT32_C(0x25033e);return;
case UINT32_C(0x25033d): { /* insb byte ptr es:[di], dx */ tick(s,UINT32_C(0x25033d),1); fail(s,"unsupported insb"); }
case UINT32_C(0x25033e): { /* cmp word ptr es:[0x96], 0 */ tick(s,UINT32_C(0x25033e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x250344);return;
case UINT32_C(0x250340): { /* xchg si, ax */ tick(s,UINT32_C(0x250340),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250342): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x250342),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x250344): { /* je 0x250374 */ tick(s,UINT32_C(0x250344),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250374))&65535u));return;} }
case UINT32_C(0x250346): { /* cmp word ptr es:[0x96], 9 */ tick(s,UINT32_C(0x250346),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x25034c): { /* je 0x250374 */ tick(s,UINT32_C(0x25034c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250374))&65535u));return;} }
case UINT32_C(0x25034e): { /* cmp word ptr es:[0x96], 0x1e */ tick(s,UINT32_C(0x25034e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x1e),v=alu(s,2,a,b,16); }
case UINT32_C(0x250354): { /* je 0x250374 */ tick(s,UINT32_C(0x250354),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250374))&65535u));return;} }
case UINT32_C(0x250356): { /* cmp word ptr es:[0x96], 0x60 */ tick(s,UINT32_C(0x250356),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x60),v=alu(s,2,a,b,16); }
case UINT32_C(0x25035c): { /* je 0x250374 */ tick(s,UINT32_C(0x25035c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250374))&65535u));return;} }
case UINT32_C(0x25035e): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x25035e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x250361): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x250361),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x250364): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x250364),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x250369): { /* push cs */ tick(s,UINT32_C(0x250369),1); push(s,s->seg[1],16); }
case UINT32_C(0x25036a): { /* call 0x250036 */ tick(s,UINT32_C(0x25036a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x250036))&65535u));push(s,UINT32_C(0x36d),16);s->ip=target;return; }
case UINT32_C(0x25036d): { /* add sp, 6 */ tick(s,UINT32_C(0x25036d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250370): { /* jmp 0x2506e8 */ tick(s,UINT32_C(0x250370),3); s->ip=(sb(s,CS)+((UINT32_C(0x2506e8))&65535u));return; }
case UINT32_C(0x250373): { /* nop  */ tick(s,UINT32_C(0x250373),1);  }
case UINT32_C(0x250374): { /* mov es, word ptr [0x6c04] */ tick(s,UINT32_C(0x250374),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c04))&65535u)),16)); }
case UINT32_C(0x250378): { /* cmp byte ptr es:[0x1782], 3 */ tick(s,UINT32_C(0x250378),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x25037e): { /* jae 0x250383 */ tick(s,UINT32_C(0x25037e),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x250383))&65535u));return;} }
case UINT32_C(0x250380): { /* jmp 0x250484 */ tick(s,UINT32_C(0x250380),3); s->ip=(sb(s,CS)+((UINT32_C(0x250484))&65535u));return; }
case UINT32_C(0x250383): { /* mov es, word ptr [0x6c12] */ tick(s,UINT32_C(0x250383),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c12))&65535u)),16)); }
case UINT32_C(0x250387): { /* cmp word ptr es:[0x96], 0x60 */ tick(s,UINT32_C(0x250387),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x60),v=alu(s,2,a,b,16); }
case UINT32_C(0x25038d): { /* je 0x2503a2 */ tick(s,UINT32_C(0x25038d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2503a2))&65535u));return;} }
case UINT32_C(0x25038f): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x25038f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x250392): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x250392),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x250395): { /* push 0x5f */ tick(s,UINT32_C(0x250395),2); push(s,UINT32_C(0x5f),16); }
case UINT32_C(0x250397): { /* push cs */ tick(s,UINT32_C(0x250397),1); push(s,s->seg[1],16); }
case UINT32_C(0x250398): { /* call 0x250036 */ tick(s,UINT32_C(0x250398),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x250036))&65535u));push(s,UINT32_C(0x39b),16);s->ip=target;return; }
case UINT32_C(0x25039b): { /* add sp, 6 */ tick(s,UINT32_C(0x25039b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25039e): { /* pop ds */ tick(s,UINT32_C(0x25039e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x25039f): { /* leave  */ tick(s,UINT32_C(0x25039f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2503a0): { /* retf  */ tick(s,UINT32_C(0x2503a0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2503a1): { /* nop  */ tick(s,UINT32_C(0x2503a1),1);  }
case UINT32_C(0x2503a2): { /* push 0x338 */ tick(s,UINT32_C(0x2503a2),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2503a5): { /* push 0x3196 */ tick(s,UINT32_C(0x2503a5),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x2503a8): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x2503a8),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x3ad),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2503ad): { /* add sp, 4 */ tick(s,UINT32_C(0x2503ad),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2503b0): { /* sub ah, ah */ tick(s,UINT32_C(0x2503b0),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2503b2): { /* mov es, word ptr [0x6c12] */ tick(s,UINT32_C(0x2503b2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c12))&65535u)),16)); }
case UINT32_C(0x2503b6): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2503b6),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2503ba): { /* cmp ax, 0x60 */ tick(s,UINT32_C(0x2503ba),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x60),v=alu(s,2,a,b,16); }
case UINT32_C(0x2503bd): { /* je 0x2503d0 */ tick(s,UINT32_C(0x2503bd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2503d0))&65535u));return;} }
case UINT32_C(0x2503bf): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x2503bf),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2503c2): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x2503c2),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2503c5): { /* push ax */ tick(s,UINT32_C(0x2503c5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2503c6): { /* push cs */ tick(s,UINT32_C(0x2503c6),1); push(s,s->seg[1],16); }
case UINT32_C(0x2503c7): { /* call 0x250036 */ tick(s,UINT32_C(0x2503c7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x250036))&65535u));push(s,UINT32_C(0x3ca),16);s->ip=target;return; }
case UINT32_C(0x2503ca): { /* add sp, 6 */ tick(s,UINT32_C(0x2503ca),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2503cd): { /* pop ds */ tick(s,UINT32_C(0x2503cd),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2503ce): { /* leave  */ tick(s,UINT32_C(0x2503ce),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2503cf): { /* retf  */ tick(s,UINT32_C(0x2503cf),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2503d0): { /* mov es, word ptr [0x6c14] */ tick(s,UINT32_C(0x2503d0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c14))&65535u)),16)); }
case UINT32_C(0x2503d4): { /* cmp byte ptr es:[0x31a2], 0xa */ tick(s,UINT32_C(0x2503d4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x31a2))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2503da): { /* jne 0x250441 */ tick(s,UINT32_C(0x2503da),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250441))&65535u));return;} }
case UINT32_C(0x2503dc): { /* lcall 0x1c0, 0xc */ tick(s,UINT32_C(0x2503dc),5); uint32_t selector=UINT32_C(0x1c0),offset=UINT32_C(0xc);push(s,s->seg[CS],16);push(s,UINT32_C(0x3e1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2503e1): { /* sub ah, ah */ tick(s,UINT32_C(0x2503e1),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2503e3): { /* mov es, word ptr [0x6c12] */ tick(s,UINT32_C(0x2503e3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c12))&65535u)),16)); }
case UINT32_C(0x2503e7): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2503e7),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2503eb): { /* cmp ax, 0x60 */ tick(s,UINT32_C(0x2503eb),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x60),v=alu(s,2,a,b,16); }
case UINT32_C(0x2503ee): { /* je 0x250402 */ tick(s,UINT32_C(0x2503ee),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250402))&65535u));return;} }
case UINT32_C(0x2503f0): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x2503f0),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2503f3): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x2503f3),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2503f6): { /* push ax */ tick(s,UINT32_C(0x2503f6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2503f7): { /* push cs */ tick(s,UINT32_C(0x2503f7),1); push(s,s->seg[1],16); }
case UINT32_C(0x2503f8): { /* call 0x250036 */ tick(s,UINT32_C(0x2503f8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x250036))&65535u));push(s,UINT32_C(0x3fb),16);s->ip=target;return; }
case UINT32_C(0x2503fb): { /* add sp, 6 */ tick(s,UINT32_C(0x2503fb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2503fe): { /* pop ds */ tick(s,UINT32_C(0x2503fe),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2503ff): { /* leave  */ tick(s,UINT32_C(0x2503ff),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250400): { /* retf  */ tick(s,UINT32_C(0x250400),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x250401): { /* nop  */ tick(s,UINT32_C(0x250401),1);  }
case UINT32_C(0x250402): { /* mov es, word ptr [0x6c16] */ tick(s,UINT32_C(0x250402),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c16))&65535u)),16)); }
case UINT32_C(0x250406): { /* cmp word ptr es:[0x44], 0 */ tick(s,UINT32_C(0x250406),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x44))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x25040c): { /* je 0x250441 */ tick(s,UINT32_C(0x25040c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250441))&65535u));return;} }
case UINT32_C(0x25040e): { /* mov es, word ptr [0x6c00] */ tick(s,UINT32_C(0x25040e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c00))&65535u)),16)); }
case UINT32_C(0x250412): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x250412),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x250417): { /* mov byte ptr es:[bx], 6 */ tick(s,UINT32_C(0x250417),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x6),8); }
case UINT32_C(0x25041b): { /* mov es, word ptr [0x6c00] */ tick(s,UINT32_C(0x25041b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c00))&65535u)),16)); }
case UINT32_C(0x25041f): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x25041f),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x250424): { /* mov es, word ptr [0x6c18] */ tick(s,UINT32_C(0x250424),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c18))&65535u)),16)); }
case UINT32_C(0x250428): { /* cmp byte ptr es:[0x3422], 0 */ tick(s,UINT32_C(0x250428),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3422))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x25042e): { /* je 0x250441 */ tick(s,UINT32_C(0x25042e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250441))&65535u));return;} }
case UINT32_C(0x250430): { /* mov es, word ptr [0x6c16] */ tick(s,UINT32_C(0x250430),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c16))&65535u)),16)); }
case UINT32_C(0x250434): { /* push word ptr es:[0x44] */ tick(s,UINT32_C(0x250434),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x44))&65535u)),16),16); }
case UINT32_C(0x250439): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x250439),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x43e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x25043e): { /* add sp, 2 */ tick(s,UINT32_C(0x25043e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250441): { /* mov es, word ptr [0x6c04] */ tick(s,UINT32_C(0x250441),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c04))&65535u)),16)); }
case UINT32_C(0x250445): { /* mov bl, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x250445),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25044a): { /* sub bh, bh */ tick(s,UINT32_C(0x25044a),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x25044c): { /* mov es, word ptr [0x6c10] */ tick(s,UINT32_C(0x25044c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c10))&65535u)),16)); }
case UINT32_C(0x250450): { /* mov al, byte ptr es:[bx + 0x344e] */ tick(s,UINT32_C(0x250450),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x344e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x250455): { /* sub ah, ah */ tick(s,UINT32_C(0x250455),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x250457): { /* mov es, word ptr [0x6c0e] */ tick(s,UINT32_C(0x250457),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c0e))&65535u)),16)); }
case UINT32_C(0x25045b): { /* mov word ptr es:[0x2e18], ax */ tick(s,UINT32_C(0x25045b),4); wr(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x25045f): { /* mov word ptr es:[0x2e1a], 0 */ tick(s,UINT32_C(0x25045f),7); wr(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x250466): { /* mov es, word ptr [0x6c00] */ tick(s,UINT32_C(0x250466),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c00))&65535u)),16)); }
case UINT32_C(0x25046a): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x25046a),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x25046f): { /* mov byte ptr es:[bx], 3 */ tick(s,UINT32_C(0x25046f),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3),8); }
case UINT32_C(0x250473): { /* mov es, word ptr [0x6c00] */ tick(s,UINT32_C(0x250473),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c00))&65535u)),16)); }
case UINT32_C(0x250477): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x250477),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x25047c): { /* lcall 0x228, 0x1120 */ tick(s,UINT32_C(0x25047c),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x1120);push(s,s->seg[CS],16);push(s,UINT32_C(0x481),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x250481): { /* jmp 0x2504ef */ if(rd(s,UINT32_C(0x250481),16)==0x9090){record_tick(s,UINT32_C(0x250481));record_tick(s,UINT32_C(0x250482));s->ip=UINT32_C(0x250483);return;}tick(s,UINT32_C(0x250481),2); s->ip=(sb(s,CS)+((UINT32_C(0x2504ef))&65535u));return; }
case UINT32_C(0x250483): { /* nop  */ tick(s,UINT32_C(0x250483),1);  }
case UINT32_C(0x250484): { /* mov es, word ptr [0x6c12] */ tick(s,UINT32_C(0x250484),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c12))&65535u)),16)); }
case UINT32_C(0x250488): { /* cmp word ptr es:[0x96], 0x60 */ tick(s,UINT32_C(0x250488),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x60),v=alu(s,2,a,b,16); }
case UINT32_C(0x25048e): { /* jne 0x2504a6 */ tick(s,UINT32_C(0x25048e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2504a6))&65535u));return;} }
case UINT32_C(0x250490): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x250490),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x250493): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x250493),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x250496): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x250496),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x25049b): { /* push cs */ tick(s,UINT32_C(0x25049b),1); push(s,s->seg[1],16); }
case UINT32_C(0x25049c): { /* call 0x250036 */ tick(s,UINT32_C(0x25049c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x250036))&65535u));push(s,UINT32_C(0x49f),16);s->ip=target;return; }
case UINT32_C(0x25049f): { /* add sp, 6 */ tick(s,UINT32_C(0x25049f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2504a2): { /* pop ds */ tick(s,UINT32_C(0x2504a2),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2504a3): { /* leave  */ tick(s,UINT32_C(0x2504a3),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2504a4): { /* retf  */ tick(s,UINT32_C(0x2504a4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2504a5): { /* nop  */ tick(s,UINT32_C(0x2504a5),1);  }
case UINT32_C(0x2504a6): { /* mov es, word ptr [0x6c04] */ tick(s,UINT32_C(0x2504a6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c04))&65535u)),16)); }
case UINT32_C(0x2504aa): { /* mov bl, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x2504aa),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2504af): { /* sub bh, bh */ tick(s,UINT32_C(0x2504af),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2504b1): { /* mov es, word ptr [0x6c10] */ tick(s,UINT32_C(0x2504b1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c10))&65535u)),16)); }
case UINT32_C(0x2504b5): { /* mov al, byte ptr es:[bx + 0x344e] */ tick(s,UINT32_C(0x2504b5),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x344e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2504ba): { /* sub ah, ah */ tick(s,UINT32_C(0x2504ba),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2504bc): { /* mov es, word ptr [0x6c0e] */ tick(s,UINT32_C(0x2504bc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c0e))&65535u)),16)); }
case UINT32_C(0x2504c0): { /* mov word ptr es:[0x2e18], ax */ tick(s,UINT32_C(0x2504c0),4); wr(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2504c4): { /* mov word ptr es:[0x2e1a], 0 */ tick(s,UINT32_C(0x2504c4),7); wr(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2504cb): { /* mov es, word ptr [0x6c00] */ tick(s,UINT32_C(0x2504cb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c00))&65535u)),16)); }
case UINT32_C(0x2504cf): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x2504cf),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2504d4): { /* mov byte ptr es:[bx], 2 */ tick(s,UINT32_C(0x2504d4),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x2504d8): { /* mov es, word ptr [0x6c00] */ tick(s,UINT32_C(0x2504d8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c00))&65535u)),16)); }
case UINT32_C(0x2504dc): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x2504dc),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x2504e1): { /* push 0x338 */ tick(s,UINT32_C(0x2504e1),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2504e4): { /* push 0x3196 */ tick(s,UINT32_C(0x2504e4),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x2504e7): { /* lcall 0x228, 0xf98 */ tick(s,UINT32_C(0x2504e7),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0xf98);push(s,s->seg[CS],16);push(s,UINT32_C(0x4ec),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2504ec): { /* add sp, 4 */ tick(s,UINT32_C(0x2504ec),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2504ef): { /* mov es, word ptr [0x6c0e] */ tick(s,UINT32_C(0x2504ef),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c0e))&65535u)),16)); }
case UINT32_C(0x2504f3): { /* mov ax, word ptr es:[0x2e18] */ tick(s,UINT32_C(0x2504f3),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2504f7): { /* mov dx, word ptr es:[0x2e1a] */ tick(s,UINT32_C(0x2504f7),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2504fc): { /* add word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x2504fc),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2504ff): { /* adc word ptr [bp - 0x10], dx */ tick(s,UINT32_C(0x2504ff),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x250502): { /* mov es, word ptr [0x6c02] */ tick(s,UINT32_C(0x250502),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c02))&65535u)),16)); }
case UINT32_C(0x250506): { /* add word ptr es:[0xd32], ax */ tick(s,UINT32_C(0x250506),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),v,16); }
case UINT32_C(0x25050b): { /* adc word ptr es:[0xd34], dx */ tick(s,UINT32_C(0x25050b),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),v,16); }
case UINT32_C(0x250510): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x250510),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250514): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x250514),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250519): { /* mov es, word ptr [0x6c1a] */ tick(s,UINT32_C(0x250519),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c1a))&65535u)),16)); }
case UINT32_C(0x25051d): { /* cmp dx, word ptr es:[0x2f22] */ tick(s,UINT32_C(0x25051d),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x2f22))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x250522): { /* ja 0x250536 */ tick(s,UINT32_C(0x250522),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x250536))&65535u));return;} }
case UINT32_C(0x250524): { /* jb 0x25052d */ tick(s,UINT32_C(0x250524),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x25052d))&65535u));return;} }
case UINT32_C(0x250526): { /* cmp ax, word ptr es:[0x2f20] */ tick(s,UINT32_C(0x250526),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x2f20))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x25052b): { /* jae 0x250536 */ tick(s,UINT32_C(0x25052b),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x250536))&65535u));return;} }
case UINT32_C(0x25052d): { /* mov dx, word ptr es:[0x2f22] */ tick(s,UINT32_C(0x25052d),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2f22))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250532): { /* mov ax, word ptr es:[0x2f20] */ tick(s,UINT32_C(0x250532),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2f20))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250536): { /* mov word ptr es:[0x2f20], ax */ tick(s,UINT32_C(0x250536),4); wr(s,(sb(s,0)+((UINT32_C(0x2f20))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x25053a): { /* mov word ptr es:[0x2f22], dx */ tick(s,UINT32_C(0x25053a),5); wr(s,(sb(s,0)+((UINT32_C(0x2f22))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x25053f): { /* mov es, word ptr [0x6c0a] */ tick(s,UINT32_C(0x25053f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c0a))&65535u)),16)); }
case UINT32_C(0x250543): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x250543),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250549): { /* mov es, word ptr [0x6c1c] */ tick(s,UINT32_C(0x250549),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c1c))&65535u)),16)); }
case UINT32_C(0x25054d): { /* or byte ptr es:[bx + 0x179a], 1 */ tick(s,UINT32_C(0x25054d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x250553): { /* mov es, word ptr [0x6c0c] */ tick(s,UINT32_C(0x250553),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c0c))&65535u)),16)); }
case UINT32_C(0x250557): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x250557),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x25055c): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x25055c),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x250560): { /* je 0x250564 */ tick(s,UINT32_C(0x250560),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250564))&65535u));return;} }
case UINT32_C(0x250562): { /* jmp 0x250570 */ if(rd(s,UINT32_C(0x250562),16)==0x9090){record_tick(s,UINT32_C(0x250562));record_tick(s,UINT32_C(0x250563));s->ip=UINT32_C(0x250564);return;}tick(s,UINT32_C(0x250562),2); s->ip=(sb(s,CS)+((UINT32_C(0x250570))&65535u));return; }
case UINT32_C(0x250564): { /* mov es, word ptr [0x6c0c] */ tick(s,UINT32_C(0x250564),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c0c))&65535u)),16)); }
case UINT32_C(0x250568): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x250568),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x25056d): { /* jmp 0x250175 */ tick(s,UINT32_C(0x25056d),3); s->ip=(sb(s,CS)+((UINT32_C(0x250175))&65535u));return; }
case UINT32_C(0x250570): { /* mov es, word ptr [0x6c0c] */ tick(s,UINT32_C(0x250570),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c0c))&65535u)),16)); }
case UINT32_C(0x250574): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x250574),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x250579): { /* cmp byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x250579),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x25057d): { /* je 0x250597 */ tick(s,UINT32_C(0x25057d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250597))&65535u));return;} }
case UINT32_C(0x25057f): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x25057f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x250583): { /* je 0x250597 */ tick(s,UINT32_C(0x250583),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250597))&65535u));return;} }
case UINT32_C(0x250585): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x250585),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x250589): { /* je 0x250597 */ tick(s,UINT32_C(0x250589),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250597))&65535u));return;} }
case UINT32_C(0x25058b): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x25058b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x25058f): { /* je 0x250597 */ tick(s,UINT32_C(0x25058f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250597))&65535u));return;} }
case UINT32_C(0x250591): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x250591),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x250595): { /* jne 0x2505b0 */ tick(s,UINT32_C(0x250595),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2505b0))&65535u));return;} }
case UINT32_C(0x250597): { /* mov es, word ptr [0x6c00] */ tick(s,UINT32_C(0x250597),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c00))&65535u)),16)); }
case UINT32_C(0x25059b): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x25059b),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2505a0): { /* mov byte ptr es:[bx], 5 */ tick(s,UINT32_C(0x2505a0),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x5),8); }
case UINT32_C(0x2505a4): { /* mov es, word ptr [0x6c00] */ tick(s,UINT32_C(0x2505a4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c00))&65535u)),16)); }
case UINT32_C(0x2505a8): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x2505a8),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x2505ad): { /* jmp 0x2505d0 */ if(rd(s,UINT32_C(0x2505ad),16)==0x9090){record_tick(s,UINT32_C(0x2505ad));record_tick(s,UINT32_C(0x2505ae));s->ip=UINT32_C(0x2505af);return;}tick(s,UINT32_C(0x2505ad),2); s->ip=(sb(s,CS)+((UINT32_C(0x2505d0))&65535u));return; }
case UINT32_C(0x2505af): { /* nop  */ tick(s,UINT32_C(0x2505af),1);  }
case UINT32_C(0x2505b0): { /* mov es, word ptr [0x6c00] */ tick(s,UINT32_C(0x2505b0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c00))&65535u)),16)); }
case UINT32_C(0x2505b4): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x2505b4),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2505b9): { /* mov byte ptr es:[bx], 4 */ tick(s,UINT32_C(0x2505b9),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x4),8); }
case UINT32_C(0x2505bd): { /* mov es, word ptr [0x6c00] */ tick(s,UINT32_C(0x2505bd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c00))&65535u)),16)); }
case UINT32_C(0x2505c1): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x2505c1),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x2505c6): { /* push 0x19 */ tick(s,UINT32_C(0x2505c6),2); push(s,UINT32_C(0x19),16); }
case UINT32_C(0x2505c8): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2505c8),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x5cd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2505cd): { /* add sp, 2 */ tick(s,UINT32_C(0x2505cd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2505d0): { /* mov es, word ptr [0x6c1e] */ tick(s,UINT32_C(0x2505d0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c1e))&65535u)),16)); }
case UINT32_C(0x2505d4): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x2505d4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2505da): { /* je 0x25062f */ tick(s,UINT32_C(0x2505da),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x25062f))&65535u));return;} }
case UINT32_C(0x2505dc): { /* mov es, word ptr [0x6c04] */ tick(s,UINT32_C(0x2505dc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c04))&65535u)),16)); }
case UINT32_C(0x2505e0): { /* cmp byte ptr es:[0x1782], 2 */ tick(s,UINT32_C(0x2505e0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2505e6): { /* jne 0x25060e */ tick(s,UINT32_C(0x2505e6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x25060e))&65535u));return;} }
case UINT32_C(0x2505e8): { /* mov es, word ptr [0x6c08] */ tick(s,UINT32_C(0x2505e8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c08))&65535u)),16)); }
case UINT32_C(0x2505ec): { /* cmp byte ptr es:[0x2d0e], 0 */ tick(s,UINT32_C(0x2505ec),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d0e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2505f2): { /* je 0x25060e */ tick(s,UINT32_C(0x2505f2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x25060e))&65535u));return;} }
case UINT32_C(0x2505f4): { /* push 0 */ tick(s,UINT32_C(0x2505f4),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2505f6): { /* push 0 */ tick(s,UINT32_C(0x2505f6),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2505f8): { /* push 0 */ tick(s,UINT32_C(0x2505f8),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2505fa): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x2505fa),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2505fd): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x2505fd),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x250600): { /* push 0 */ tick(s,UINT32_C(0x250600),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x250602): { /* push 3 */ tick(s,UINT32_C(0x250602),2); push(s,UINT32_C(0x3),16); }
case UINT32_C(0x250604): { /* lcall 0x250, 0x1038 */ tick(s,UINT32_C(0x250604),5); uint32_t selector=UINT32_C(0x250),offset=UINT32_C(0x1038);push(s,s->seg[CS],16);push(s,UINT32_C(0x609),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x250609): { /* add sp, 0xe */ tick(s,UINT32_C(0x250609),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25060c): { /* jmp 0x25062f */ if(rd(s,UINT32_C(0x25060c),16)==0x9090){record_tick(s,UINT32_C(0x25060c));record_tick(s,UINT32_C(0x25060d));s->ip=UINT32_C(0x25060e);return;}tick(s,UINT32_C(0x25060c),2); s->ip=(sb(s,CS)+((UINT32_C(0x25062f))&65535u));return; }
case UINT32_C(0x25060e): { /* push 0 */ tick(s,UINT32_C(0x25060e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x250610): { /* push 0 */ tick(s,UINT32_C(0x250610),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x250612): { /* push 0 */ tick(s,UINT32_C(0x250612),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x250614): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x250614),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x250617): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x250617),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x25061a): { /* mov es, word ptr [0x6c04] */ tick(s,UINT32_C(0x25061a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c04))&65535u)),16)); }
case UINT32_C(0x25061e): { /* mov al, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x25061e),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x250622): { /* sub ah, ah */ tick(s,UINT32_C(0x250622),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x250624): { /* push ax */ tick(s,UINT32_C(0x250624),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250625): { /* push 3 */ tick(s,UINT32_C(0x250625),2); push(s,UINT32_C(0x3),16); }
case UINT32_C(0x250627): { /* lcall 0x250, 0x1038 */ tick(s,UINT32_C(0x250627),5); uint32_t selector=UINT32_C(0x250),offset=UINT32_C(0x1038);push(s,s->seg[CS],16);push(s,UINT32_C(0x62c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x25062c): { /* add sp, 0xe */ tick(s,UINT32_C(0x25062c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25062f): { /* mov es, word ptr [0x6c04] */ tick(s,UINT32_C(0x25062f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c04))&65535u)),16)); }
case UINT32_C(0x250633): { /* mov bl, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x250633),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x250638): { /* sub bh, bh */ tick(s,UINT32_C(0x250638),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x25063a): { /* mov es, word ptr [0x6c10] */ tick(s,UINT32_C(0x25063a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c10))&65535u)),16)); }
case UINT32_C(0x25063e): { /* mov al, byte ptr es:[bx + 0x344e] */ tick(s,UINT32_C(0x25063e),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x344e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x250643): { /* sub ah, ah */ tick(s,UINT32_C(0x250643),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x250645): { /* sub dx, dx */ tick(s,UINT32_C(0x250645),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250647): { /* push dx */ tick(s,UINT32_C(0x250647),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250648): { /* push ax */ tick(s,UINT32_C(0x250648),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250649): { /* add ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x250649),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25064c): { /* adc dx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x25064c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25064f): { /* sub ax, 1 */ tick(s,UINT32_C(0x25064f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250652): { /* sbb dx, 0 */ tick(s,UINT32_C(0x250652),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250655): { /* push dx */ tick(s,UINT32_C(0x250655),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250656): { /* push ax */ tick(s,UINT32_C(0x250656),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250657): { /* lcall 0x290, 0x2334 */ tick(s,UINT32_C(0x250657),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x2334);push(s,s->seg[CS],16);push(s,UINT32_C(0x65c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x25065c): { /* push ax */ tick(s,UINT32_C(0x25065c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x25065d): { /* push 0 */ tick(s,UINT32_C(0x25065d),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x25065f): { /* push 0 */ tick(s,UINT32_C(0x25065f),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x250661): { /* lcall 0x178, 0x2e2 */ tick(s,UINT32_C(0x250661),5); uint32_t selector=UINT32_C(0x178),offset=UINT32_C(0x2e2);push(s,s->seg[CS],16);push(s,UINT32_C(0x666),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x250666): { /* add sp, 6 */ tick(s,UINT32_C(0x250666),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250669): { /* mov es, word ptr [0x6c02] */ tick(s,UINT32_C(0x250669),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c02))&65535u)),16)); }
case UINT32_C(0x25066d): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x25066d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250671): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x250671),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250676): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x250676),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250679): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x250679),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x25067c): { /* mov ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x25067c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25067f): { /* mov dx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x25067f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250682): { /* mov word ptr es:[0xd32], ax */ tick(s,UINT32_C(0x250682),4); wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250686): { /* mov word ptr es:[0xd34], dx */ tick(s,UINT32_C(0x250686),5); wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x25068b): { /* mov es, word ptr [0x6c04] */ tick(s,UINT32_C(0x25068b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c04))&65535u)),16)); }
case UINT32_C(0x25068f): { /* mov bl, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x25068f),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x250694): { /* sub bh, bh */ tick(s,UINT32_C(0x250694),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x250696): { /* mov es, word ptr [0x6c10] */ tick(s,UINT32_C(0x250696),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c10))&65535u)),16)); }
case UINT32_C(0x25069a): { /* mov al, byte ptr es:[bx + 0x344e] */ tick(s,UINT32_C(0x25069a),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x344e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25069f): { /* sub ah, ah */ tick(s,UINT32_C(0x25069f),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2506a1): { /* sub dx, dx */ tick(s,UINT32_C(0x2506a1),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2506a3): { /* push dx */ tick(s,UINT32_C(0x2506a3),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2506a4): { /* push ax */ tick(s,UINT32_C(0x2506a4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2506a5): { /* add ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x2506a5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2506a8): { /* adc dx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x2506a8),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2506ab): { /* sub ax, 1 */ tick(s,UINT32_C(0x2506ab),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2506ae): { /* sbb dx, 0 */ tick(s,UINT32_C(0x2506ae),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2506b1): { /* push dx */ tick(s,UINT32_C(0x2506b1),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2506b2): { /* push ax */ tick(s,UINT32_C(0x2506b2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2506b3): { /* lcall 0x290, 0x2334 */ tick(s,UINT32_C(0x2506b3),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x2334);push(s,s->seg[CS],16);push(s,UINT32_C(0x6b8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2506b8): { /* push ax */ tick(s,UINT32_C(0x2506b8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2506b9): { /* push 1 */ tick(s,UINT32_C(0x2506b9),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2506bb): { /* lcall 0x178, 0x14c */ tick(s,UINT32_C(0x2506bb),5); uint32_t selector=UINT32_C(0x178),offset=UINT32_C(0x14c);push(s,s->seg[CS],16);push(s,UINT32_C(0x6c0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2506c0): { /* add sp, 4 */ tick(s,UINT32_C(0x2506c0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2506c3): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x2506c3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2506c6): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x2506c6),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2506c9): { /* mov es, word ptr [0x6c02] */ tick(s,UINT32_C(0x2506c9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c02))&65535u)),16)); }
case UINT32_C(0x2506cd): { /* mov word ptr es:[0xd32], ax */ tick(s,UINT32_C(0x2506cd),4); wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2506d1): { /* mov word ptr es:[0xd34], dx */ tick(s,UINT32_C(0x2506d1),5); wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2506d6): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x2506d6),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2506d9): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x2506d9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2506dc): { /* lcall 0x230, 0x38c */ tick(s,UINT32_C(0x2506dc),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x38c);push(s,s->seg[CS],16);push(s,UINT32_C(0x6e1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2506e1): { /* add sp, 4 */ tick(s,UINT32_C(0x2506e1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2506e4): { /* pop ds */ tick(s,UINT32_C(0x2506e4),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2506e5): { /* leave  */ tick(s,UINT32_C(0x2506e5),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2506e6): { /* retf  */ tick(s,UINT32_C(0x2506e6),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2506e7): { /* nop  */ tick(s,UINT32_C(0x2506e7),1);  }
case UINT32_C(0x2506e8): { /* pop ds */ tick(s,UINT32_C(0x2506e8),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2506e9): { /* leave  */ tick(s,UINT32_C(0x2506e9),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2506ea): { /* retf  */ tick(s,UINT32_C(0x2506ea),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2506eb): { /* nop  */ tick(s,UINT32_C(0x2506eb),1);  }
case UINT32_C(0x2506ec): { /* enter 0x1c, 0 */ tick(s,UINT32_C(0x2506ec),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-28); }
case UINT32_C(0x2506f0): { /* push di */ tick(s,UINT32_C(0x2506f0),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2506f1): { /* push si */ tick(s,UINT32_C(0x2506f1),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2506f2): { /* push ds */ tick(s,UINT32_C(0x2506f2),1); push(s,s->seg[3],16); }
case UINT32_C(0x2506f3): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2506f3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2506f6): { /* mov ds, ax */ tick(s,UINT32_C(0x2506f6),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2506f8): { /* mov es, word ptr [0x6c00] */ tick(s,UINT32_C(0x2506f8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c00))&65535u)),16)); }
case UINT32_C(0x2506fc): { /* mov bx, word ptr es:[0x40] */ tick(s,UINT32_C(0x2506fc),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250701): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x250701),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x250706): { /* mov es, word ptr es:[0x42] */ tick(s,UINT32_C(0x250706),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x42))&65535u)),16)); }
case UINT32_C(0x25070b): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x25070b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25070e): { /* mov es, word ptr [0x6c04] */ tick(s,UINT32_C(0x25070e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c04))&65535u)),16)); }
case UINT32_C(0x250712): { /* mov byte ptr es:[0x1782], al */ tick(s,UINT32_C(0x250712),4); wr(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x250716): { /* mov es, word ptr [0x6c00] */ tick(s,UINT32_C(0x250716),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c00))&65535u)),16)); }
case UINT32_C(0x25071a): { /* mov bx, word ptr es:[0x40] */ tick(s,UINT32_C(0x25071a),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25071f): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x25071f),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x250724): { /* mov es, word ptr es:[0x42] */ tick(s,UINT32_C(0x250724),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x42))&65535u)),16)); }
case UINT32_C(0x250729): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x250729),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25072c): { /* sub ah, ah */ tick(s,UINT32_C(0x25072c),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x25072e): { /* mov es, word ptr [0x6c0a] */ tick(s,UINT32_C(0x25072e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c0a))&65535u)),16)); }
case UINT32_C(0x250732): { /* mov word ptr es:[0xad6], ax */ tick(s,UINT32_C(0x250732),4); wr(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250736): { /* lcall 0x230, 0x442 */ tick(s,UINT32_C(0x250736),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x442);push(s,s->seg[CS],16);push(s,UINT32_C(0x73b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x25073b): { /* mov word ptr [bp - 0x14], ax */ tick(s,UINT32_C(0x25073b),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x25073e): { /* mov word ptr [bp - 0x12], dx */ tick(s,UINT32_C(0x25073e),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250741): { /* sub al, al */ tick(s,UINT32_C(0x250741),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x250743): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x250743),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x250746): { /* mov byte ptr [bp - 0x16], al */ tick(s,UINT32_C(0x250746),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x250749): { /* sub ax, ax */ tick(s,UINT32_C(0x250749),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25074b): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x25074b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x25074e): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x25074e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250751): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x250751),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250754): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x250754),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250757): { /* mov es, word ptr [0x6c00] */ tick(s,UINT32_C(0x250757),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c00))&65535u)),16)); }
case UINT32_C(0x25075b): { /* mov bx, word ptr es:[0x40] */ tick(s,UINT32_C(0x25075b),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250760): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x250760),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x250765): { /* mov es, word ptr es:[0x42] */ tick(s,UINT32_C(0x250765),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x42))&65535u)),16)); }
case UINT32_C(0x25076a): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x25076a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25076d): { /* mov byte ptr [bp - 0x18], al */ tick(s,UINT32_C(0x25076d),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x250770): { /* dec al */ tick(s,UINT32_C(0x250770),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x250772): { /* je 0x250777 */ tick(s,UINT32_C(0x250772),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250777))&65535u));return;} }
case UINT32_C(0x250774): { /* jmp 0x250868 */ tick(s,UINT32_C(0x250774),3); s->ip=(sb(s,CS)+((UINT32_C(0x250868))&65535u));return; }
case UINT32_C(0x250777): { /* mov es, word ptr [0x6c00] */ tick(s,UINT32_C(0x250777),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c00))&65535u)),16)); }
case UINT32_C(0x25077b): { /* mov bx, word ptr es:[0x40] */ tick(s,UINT32_C(0x25077b),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250780): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x250780),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x250785): { /* mov es, word ptr es:[0x42] */ tick(s,UINT32_C(0x250785),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x42))&65535u)),16)); }
case UINT32_C(0x25078a): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x25078a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25078d): { /* mov byte ptr [bp - 8], al */ tick(s,UINT32_C(0x25078d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x250790): { /* mov es, word ptr [0x6c00] */ tick(s,UINT32_C(0x250790),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c00))&65535u)),16)); }
case UINT32_C(0x250794): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x250794),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x250799): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x250799),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25079c): { /* mov es, word ptr [0x6c0e] */ tick(s,UINT32_C(0x25079c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c0e))&65535u)),16)); }
case UINT32_C(0x2507a0): { /* mov bx, word ptr es:[0x2e18] */ tick(s,UINT32_C(0x2507a0),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2507a5): { /* mov es, word ptr [0x6c20] */ tick(s,UINT32_C(0x2507a5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c20))&65535u)),16)); }
case UINT32_C(0x2507a9): { /* mov byte ptr es:[bx + 0x93c], al */ tick(s,UINT32_C(0x2507a9),5); wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2507ae): { /* mov es, word ptr [0x6c00] */ tick(s,UINT32_C(0x2507ae),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c00))&65535u)),16)); }
case UINT32_C(0x2507b2): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x2507b2),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x2507b7): { /* mov es, word ptr [0x6c20] */ tick(s,UINT32_C(0x2507b7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c20))&65535u)),16)); }
case UINT32_C(0x2507bb): { /* mov al, byte ptr es:[bx + 0x93c] */ tick(s,UINT32_C(0x2507bb),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2507c0): { /* mov byte ptr [bp - 4], al */ tick(s,UINT32_C(0x2507c0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2507c3): { /* cmp byte ptr [bp - 8], 2 */ tick(s,UINT32_C(0x2507c3),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2507c7): { /* jne 0x2507de */ tick(s,UINT32_C(0x2507c7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2507de))&65535u));return;} }
case UINT32_C(0x2507c9): { /* sub ah, ah */ tick(s,UINT32_C(0x2507c9),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2507cb): { /* push ax */ tick(s,UINT32_C(0x2507cb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2507cc): { /* mov si, bx */ tick(s,UINT32_C(0x2507cc),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2507ce): { /* push cs */ tick(s,UINT32_C(0x2507ce),1); push(s,s->seg[1],16); }
case UINT32_C(0x2507cf): { /* call 0x250006 */ tick(s,UINT32_C(0x2507cf),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x250006))&65535u));push(s,UINT32_C(0x7d2),16);s->ip=target;return; }
case UINT32_C(0x2507d2): { /* add sp, 2 */ tick(s,UINT32_C(0x2507d2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2507d5): { /* mov es, word ptr [0x6c20] */ tick(s,UINT32_C(0x2507d5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c20))&65535u)),16)); }
case UINT32_C(0x2507d9): { /* mov byte ptr es:[si + 0x93c], al */ tick(s,UINT32_C(0x2507d9),5); wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2507de): { /* mov es, word ptr [0x6c0e] */ tick(s,UINT32_C(0x2507de),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c0e))&65535u)),16)); }
case UINT32_C(0x2507e2): { /* mov ax, word ptr es:[0x2e18] */ tick(s,UINT32_C(0x2507e2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2507e6): { /* mov dx, word ptr es:[0x2e1a] */ tick(s,UINT32_C(0x2507e6),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2507eb): { /* add word ptr es:[0x2e18], 1 */ tick(s,UINT32_C(0x2507eb),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),v,16); }
case UINT32_C(0x2507f1): { /* adc word ptr es:[0x2e1a], 0 */ tick(s,UINT32_C(0x2507f1),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),v,16); }
case UINT32_C(0x2507f7): { /* mov bx, ax */ tick(s,UINT32_C(0x2507f7),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2507f9): { /* mov es, word ptr [0x6c20] */ tick(s,UINT32_C(0x2507f9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c20))&65535u)),16)); }
case UINT32_C(0x2507fd): { /* cmp byte ptr es:[bx + 0x93c], 0 */ tick(s,UINT32_C(0x2507fd),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x250803): { /* jne 0x250790 */ tick(s,UINT32_C(0x250803),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250790))&65535u));return;} }
case UINT32_C(0x250805): { /* mov es, word ptr [0x6c0e] */ tick(s,UINT32_C(0x250805),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c0e))&65535u)),16)); }
case UINT32_C(0x250809): { /* sub word ptr es:[0x2e18], 2 */ tick(s,UINT32_C(0x250809),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),v,16); }
case UINT32_C(0x25080f): { /* sbb word ptr es:[0x2e1a], 0 */ tick(s,UINT32_C(0x25080f),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),16),b=UINT32_C(0x0),v=alu(s,3,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),v,16); }
case UINT32_C(0x250815): { /* mov es, word ptr [0x6c04] */ tick(s,UINT32_C(0x250815),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c04))&65535u)),16)); }
case UINT32_C(0x250819): { /* mov bl, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x250819),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25081e): { /* sub bh, bh */ tick(s,UINT32_C(0x25081e),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x250820): { /* mov es, word ptr [0x6c10] */ tick(s,UINT32_C(0x250820),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c10))&65535u)),16)); }
case UINT32_C(0x250824): { /* mov al, byte ptr es:[bx + 0x344e] */ tick(s,UINT32_C(0x250824),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x344e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x250829): { /* sub ah, ah */ tick(s,UINT32_C(0x250829),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x25082b): { /* push 0 */ tick(s,UINT32_C(0x25082b),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x25082d): { /* push ax */ tick(s,UINT32_C(0x25082d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x25082e): { /* mov es, word ptr [0x6c0e] */ tick(s,UINT32_C(0x25082e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c0e))&65535u)),16)); }
case UINT32_C(0x250832): { /* add word ptr es:[0x2e18], 1 */ tick(s,UINT32_C(0x250832),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),v,16); }
case UINT32_C(0x250838): { /* adc word ptr es:[0x2e1a], 0 */ tick(s,UINT32_C(0x250838),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),v,16); }
case UINT32_C(0x25083e): { /* mov ax, word ptr es:[0x2e18] */ tick(s,UINT32_C(0x25083e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250842): { /* mov dx, word ptr es:[0x2e1a] */ tick(s,UINT32_C(0x250842),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250847): { /* push dx */ tick(s,UINT32_C(0x250847),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250848): { /* push ax */ tick(s,UINT32_C(0x250848),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250849): { /* mov si, ax */ tick(s,UINT32_C(0x250849),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25084b): { /* mov di, dx */ tick(s,UINT32_C(0x25084b),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25084d): { /* lcall 0x290, 0x2394 */ tick(s,UINT32_C(0x25084d),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x2394);push(s,s->seg[CS],16);push(s,UINT32_C(0x852),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x250852): { /* or dx, ax */ tick(s,UINT32_C(0x250852),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250854): { /* je 0x250864 */ tick(s,UINT32_C(0x250854),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250864))&65535u));return;} }
case UINT32_C(0x250856): { /* mov es, word ptr [0x6c20] */ tick(s,UINT32_C(0x250856),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c20))&65535u)),16)); }
case UINT32_C(0x25085a): { /* mov bx, si */ tick(s,UINT32_C(0x25085a),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25085c): { /* mov byte ptr es:[bx + 0x93c], 0 */ tick(s,UINT32_C(0x25085c),6); wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x250862): { /* jmp 0x250815 */ if(rd(s,UINT32_C(0x250862),16)==0x9090){record_tick(s,UINT32_C(0x250862));record_tick(s,UINT32_C(0x250863));s->ip=UINT32_C(0x250864);return;}tick(s,UINT32_C(0x250862),2); s->ip=(sb(s,CS)+((UINT32_C(0x250815))&65535u));return; }
case UINT32_C(0x250864): { /* jmp 0x250b03 */ tick(s,UINT32_C(0x250864),3); s->ip=(sb(s,CS)+((UINT32_C(0x250b03))&65535u));return; }
case UINT32_C(0x250867): { /* nop  */ tick(s,UINT32_C(0x250867),1);  }
case UINT32_C(0x250868): { /* cmp byte ptr [bp - 0x18], 4 */ tick(s,UINT32_C(0x250868),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x25086c): { /* jne 0x25087a */ tick(s,UINT32_C(0x25086c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x25087a))&65535u));return;} }
case UINT32_C(0x25086e): { /* lcall 0x230, 0x3f8 */ tick(s,UINT32_C(0x25086e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x873),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x250873): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x250873),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x250876): { /* jmp 0x250b03 */ tick(s,UINT32_C(0x250876),3); s->ip=(sb(s,CS)+((UINT32_C(0x250b03))&65535u));return; }
case UINT32_C(0x250879): { /* nop  */ tick(s,UINT32_C(0x250879),1);  }
case UINT32_C(0x25087a): { /* cmp byte ptr [bp - 0x18], 6 */ tick(s,UINT32_C(0x25087a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x25087e): { /* jne 0x2508a0 */ tick(s,UINT32_C(0x25087e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2508a0))&65535u));return;} }
case UINT32_C(0x250880): { /* mov es, word ptr [0x6c18] */ tick(s,UINT32_C(0x250880),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c18))&65535u)),16)); }
case UINT32_C(0x250884): { /* cmp byte ptr es:[0x3422], 0 */ tick(s,UINT32_C(0x250884),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3422))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x25088a): { /* je 0x25089c */ tick(s,UINT32_C(0x25088a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x25089c))&65535u));return;} }
case UINT32_C(0x25088c): { /* lcall 0x230, 0x3f8 */ tick(s,UINT32_C(0x25088c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x891),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x250891): { /* sub ah, ah */ tick(s,UINT32_C(0x250891),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x250893): { /* push ax */ tick(s,UINT32_C(0x250893),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250894): { /* lcall 0x230, 0x1a2 */ tick(s,UINT32_C(0x250894),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1a2);push(s,s->seg[CS],16);push(s,UINT32_C(0x899),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x250899): { /* add sp, 2 */ tick(s,UINT32_C(0x250899),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25089c): { /* jmp 0x250b03 */ tick(s,UINT32_C(0x25089c),3); s->ip=(sb(s,CS)+((UINT32_C(0x250b03))&65535u));return; }
case UINT32_C(0x25089f): { /* nop  */ tick(s,UINT32_C(0x25089f),1);  }
case UINT32_C(0x2508a0): { /* cmp byte ptr [bp - 0x18], 2 */ tick(s,UINT32_C(0x2508a0),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2508a4): { /* je 0x2508a9 */ tick(s,UINT32_C(0x2508a4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2508a9))&65535u));return;} }
case UINT32_C(0x2508a6): { /* jmp 0x250ac0 */ tick(s,UINT32_C(0x2508a6),3); s->ip=(sb(s,CS)+((UINT32_C(0x250ac0))&65535u));return; }
case UINT32_C(0x2508a9): { /* push 0x338 */ tick(s,UINT32_C(0x2508a9),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2508ac): { /* push 0x3196 */ tick(s,UINT32_C(0x2508ac),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x2508af): { /* lcall 0x228, 0x105e */ tick(s,UINT32_C(0x2508af),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x105e);push(s,s->seg[CS],16);push(s,UINT32_C(0x8b4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2508b4): { /* add sp, 4 */ tick(s,UINT32_C(0x2508b4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2508b7): { /* push 0x338 */ tick(s,UINT32_C(0x2508b7),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2508ba): { /* push 0x3196 */ tick(s,UINT32_C(0x2508ba),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x2508bd): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x2508bd),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x8c2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2508c2): { /* add sp, 4 */ tick(s,UINT32_C(0x2508c2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2508c5): { /* sub ah, ah */ tick(s,UINT32_C(0x2508c5),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2508c7): { /* mov es, word ptr [0x6c12] */ tick(s,UINT32_C(0x2508c7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c12))&65535u)),16)); }
case UINT32_C(0x2508cb): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2508cb),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2508cf): { /* mov es, word ptr [0x6c14] */ tick(s,UINT32_C(0x2508cf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c14))&65535u)),16)); }
case UINT32_C(0x2508d3): { /* mov ax, word ptr es:[0x31a6] */ tick(s,UINT32_C(0x2508d3),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x31a6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2508d7): { /* mov dx, word ptr es:[0x31a8] */ tick(s,UINT32_C(0x2508d7),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x31a8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2508dc): { /* mov word ptr [bp - 0x14], ax */ tick(s,UINT32_C(0x2508dc),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2508df): { /* mov word ptr [bp - 0x12], dx */ tick(s,UINT32_C(0x2508df),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2508e2): { /* mov es, word ptr [0x6c04] */ tick(s,UINT32_C(0x2508e2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c04))&65535u)),16)); }
case UINT32_C(0x2508e6): { /* mov bl, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x2508e6),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2508eb): { /* sub bh, bh */ tick(s,UINT32_C(0x2508eb),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2508ed): { /* mov es, word ptr [0x6c10] */ tick(s,UINT32_C(0x2508ed),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c10))&65535u)),16)); }
case UINT32_C(0x2508f1): { /* mov al, byte ptr es:[bx + 0x344e] */ tick(s,UINT32_C(0x2508f1),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x344e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2508f6): { /* sub ah, ah */ tick(s,UINT32_C(0x2508f6),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2508f8): { /* sub dx, dx */ tick(s,UINT32_C(0x2508f8),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2508fa): { /* mov es, word ptr [0x6c0e] */ tick(s,UINT32_C(0x2508fa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c0e))&65535u)),16)); }
case UINT32_C(0x2508fe): { /* add word ptr es:[0x2e18], ax */ tick(s,UINT32_C(0x2508fe),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),v,16); }
case UINT32_C(0x250903): { /* adc word ptr es:[0x2e1a], dx */ tick(s,UINT32_C(0x250903),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),v,16); }
case UINT32_C(0x250908): { /* mov ax, word ptr es:[0x2e18] */ tick(s,UINT32_C(0x250908),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25090c): { /* dec ax */ tick(s,UINT32_C(0x25090c),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25090d): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x25090d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250910): { /* jmp 0x250915 */ if(rd(s,UINT32_C(0x250910),16)==0x9090){record_tick(s,UINT32_C(0x250910));record_tick(s,UINT32_C(0x250911));s->ip=UINT32_C(0x250912);return;}tick(s,UINT32_C(0x250910),2); s->ip=(sb(s,CS)+((UINT32_C(0x250915))&65535u));return; }
case UINT32_C(0x250912): { /* dec word ptr [bp - 6] */ tick(s,UINT32_C(0x250912),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x250915): { /* mov es, word ptr [0x6c04] */ tick(s,UINT32_C(0x250915),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c04))&65535u)),16)); }
case UINT32_C(0x250919): { /* mov bl, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x250919),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25091e): { /* sub bh, bh */ tick(s,UINT32_C(0x25091e),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x250920): { /* mov es, word ptr [0x6c10] */ tick(s,UINT32_C(0x250920),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c10))&65535u)),16)); }
case UINT32_C(0x250924): { /* mov al, byte ptr es:[bx + 0x344e] */ tick(s,UINT32_C(0x250924),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x344e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x250929): { /* sub ah, ah */ tick(s,UINT32_C(0x250929),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x25092b): { /* mov es, word ptr [0x6c0e] */ tick(s,UINT32_C(0x25092b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c0e))&65535u)),16)); }
case UINT32_C(0x25092f): { /* sub ax, word ptr es:[0x2e18] */ tick(s,UINT32_C(0x25092f),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250934): { /* neg ax */ tick(s,UINT32_C(0x250934),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250936): { /* cmp ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x250936),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x250939): { /* jg 0x250958 */ tick(s,UINT32_C(0x250939),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x250958))&65535u));return;} }
case UINT32_C(0x25093b): { /* mov al, byte ptr [bp - 0x14] */ tick(s,UINT32_C(0x25093b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25093e): { /* mov es, word ptr [0x6c20] */ tick(s,UINT32_C(0x25093e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c20))&65535u)),16)); }
case UINT32_C(0x250942): { /* mov bx, word ptr [bp - 6] */ tick(s,UINT32_C(0x250942),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250945): { /* mov byte ptr es:[bx + 0x93c], al */ tick(s,UINT32_C(0x250945),5); wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x25094a): { /* push 8 */ tick(s,UINT32_C(0x25094a),2); push(s,UINT32_C(0x8),16); }
case UINT32_C(0x25094c): { /* lea ax, [bp - 0x14] */ tick(s,UINT32_C(0x25094c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25094f): { /* push ss */ tick(s,UINT32_C(0x25094f),1); push(s,s->seg[2],16); }
case UINT32_C(0x250950): { /* push ax */ tick(s,UINT32_C(0x250950),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250951): { /* lcall 0x290, 0x219c */ tick(s,UINT32_C(0x250951),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x219c);push(s,s->seg[CS],16);push(s,UINT32_C(0x956),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x250956): { /* jmp 0x250912 */ if(rd(s,UINT32_C(0x250956),16)==0x9090){record_tick(s,UINT32_C(0x250956));record_tick(s,UINT32_C(0x250957));s->ip=UINT32_C(0x250958);return;}tick(s,UINT32_C(0x250956),2); s->ip=(sb(s,CS)+((UINT32_C(0x250912))&65535u));return; }
case UINT32_C(0x250958): { /* mov es, word ptr [0x6c12] */ tick(s,UINT32_C(0x250958),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c12))&65535u)),16)); }
case UINT32_C(0x25095c): { /* cmp word ptr es:[0x96], 0 */ tick(s,UINT32_C(0x25095c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x250962): { /* je 0x25097a */ tick(s,UINT32_C(0x250962),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x25097a))&65535u));return;} }
case UINT32_C(0x250964): { /* cmp word ptr es:[0x96], 9 */ tick(s,UINT32_C(0x250964),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x25096a): { /* je 0x25097a */ tick(s,UINT32_C(0x25096a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x25097a))&65535u));return;} }
case UINT32_C(0x25096c): { /* mov al, byte ptr es:[0x96] */ tick(s,UINT32_C(0x25096c),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x250970): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x250970),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x250973): { /* jmp 0x250b75 */ tick(s,UINT32_C(0x250973),3); s->ip=(sb(s,CS)+((UINT32_C(0x250b75))&65535u));return; }
case UINT32_C(0x250976): { /* jmp 0x250abe */ tick(s,UINT32_C(0x250976),3); s->ip=(sb(s,CS)+((UINT32_C(0x250abe))&65535u));return; }
case UINT32_C(0x250979): { /* nop  */ tick(s,UINT32_C(0x250979),1);  }
case UINT32_C(0x25097a): { /* cmp word ptr es:[0x96], 9 */ tick(s,UINT32_C(0x25097a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x250980): { /* je 0x25099e */ tick(s,UINT32_C(0x250980),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x25099e))&65535u));return;} }
case UINT32_C(0x250982): { /* mov es, word ptr [0x6c14] */ tick(s,UINT32_C(0x250982),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c14))&65535u)),16)); }
case UINT32_C(0x250986): { /* cmp byte ptr es:[0x31a2], 0xb */ tick(s,UINT32_C(0x250986),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x31a2))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x25098c): { /* je 0x25099e */ tick(s,UINT32_C(0x25098c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x25099e))&65535u));return;} }
case UINT32_C(0x25098e): { /* push es */ tick(s,UINT32_C(0x25098e),1); push(s,s->seg[0],16); }
case UINT32_C(0x25098f): { /* push 0x3196 */ tick(s,UINT32_C(0x25098f),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x250992): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x250992),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x997),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x250997): { /* add sp, 4 */ tick(s,UINT32_C(0x250997),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25099a): { /* or al, al */ tick(s,UINT32_C(0x25099a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25099c): { /* jne 0x250a15 */ tick(s,UINT32_C(0x25099c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250a15))&65535u));return;} }
case UINT32_C(0x25099e): { /* mov es, word ptr [0x6c04] */ tick(s,UINT32_C(0x25099e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c04))&65535u)),16)); }
case UINT32_C(0x2509a2): { /* mov bl, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x2509a2),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2509a7): { /* sub bh, bh */ tick(s,UINT32_C(0x2509a7),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2509a9): { /* mov es, word ptr [0x6c10] */ tick(s,UINT32_C(0x2509a9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c10))&65535u)),16)); }
case UINT32_C(0x2509ad): { /* mov al, byte ptr es:[bx + 0x344e] */ tick(s,UINT32_C(0x2509ad),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x344e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2509b2): { /* sub ah, ah */ tick(s,UINT32_C(0x2509b2),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2509b4): { /* mov es, word ptr [0x6c0e] */ tick(s,UINT32_C(0x2509b4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c0e))&65535u)),16)); }
case UINT32_C(0x2509b8): { /* mov cx, ax */ tick(s,UINT32_C(0x2509b8),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2509ba): { /* sub ax, word ptr es:[0x2e18] */ tick(s,UINT32_C(0x2509ba),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2509bf): { /* neg ax */ tick(s,UINT32_C(0x2509bf),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2509c1): { /* mov es, word ptr [0x6c22] */ tick(s,UINT32_C(0x2509c1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c22))&65535u)),16)); }
case UINT32_C(0x2509c5): { /* mov bl, byte ptr es:[0x3498] */ tick(s,UINT32_C(0x2509c5),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3498))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2509ca): { /* shl bx, 3 */ tick(s,UINT32_C(0x2509ca),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x3),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2509cd): { /* mov es, word ptr [0x6c24] */ tick(s,UINT32_C(0x2509cd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c24))&65535u)),16)); }
case UINT32_C(0x2509d1): { /* mov word ptr es:[bx + 0x3706], ax */ tick(s,UINT32_C(0x2509d1),5); wr(s,(sb(s,0)+((UINT32_C(0x3706) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2509d6): { /* mov word ptr es:[bx + 0x370a], 0x3196 */ tick(s,UINT32_C(0x2509d6),7); wr(s,(sb(s,0)+((UINT32_C(0x370a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3196),16); }
case UINT32_C(0x2509dd): { /* mov word ptr es:[bx + 0x370c], 0x338 */ tick(s,UINT32_C(0x2509dd),7); wr(s,(sb(s,0)+((UINT32_C(0x370c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x338),16); }
case UINT32_C(0x2509e4): { /* and byte ptr es:[bx + 0x3708], 0xfc */ tick(s,UINT32_C(0x2509e4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3708) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xfc),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x3708) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2509ea): { /* mov ax, word ptr es:[bx + 0x3708] */ tick(s,UINT32_C(0x2509ea),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3708) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2509ef): { /* and al, 0xdf */ tick(s,UINT32_C(0x2509ef),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xdf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2509f1): { /* or al, 0x40 */ tick(s,UINT32_C(0x2509f1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2509f3): { /* mov word ptr es:[bx + 0x3708], ax */ tick(s,UINT32_C(0x2509f3),5); wr(s,(sb(s,0)+((UINT32_C(0x3708) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2509f8): { /* shl cx, 2 */ tick(s,UINT32_C(0x2509f8),3); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2509fb): { /* xor al, cl */ tick(s,UINT32_C(0x2509fb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2509fd): { /* and ax, 0x1c */ tick(s,UINT32_C(0x2509fd),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1c),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250a00): { /* xor word ptr es:[bx + 0x3708], ax */ tick(s,UINT32_C(0x250a00),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3708) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x3708) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x250a05): { /* and word ptr es:[bx + 0x3708], 0xfc7f */ tick(s,UINT32_C(0x250a05),7); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3708) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xfc7f),v=alu(s,4,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x3708) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x250a0c): { /* mov es, word ptr [0x6c22] */ tick(s,UINT32_C(0x250a0c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c22))&65535u)),16)); }
case UINT32_C(0x250a10): { /* inc byte ptr es:[0x3498] */ tick(s,UINT32_C(0x250a10),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x3498))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x3498))&65535u)),v,8); }
case UINT32_C(0x250a15): { /* mov es, word ptr [0x6c12] */ tick(s,UINT32_C(0x250a15),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c12))&65535u)),16)); }
case UINT32_C(0x250a19): { /* cmp word ptr es:[0x96], 9 */ tick(s,UINT32_C(0x250a19),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x250a1f): { /* jne 0x250a2e */ tick(s,UINT32_C(0x250a1f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250a2e))&65535u));return;} }
case UINT32_C(0x250a21): { /* mov es, word ptr [0x6c26] */ tick(s,UINT32_C(0x250a21),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c26))&65535u)),16)); }
case UINT32_C(0x250a25): { /* mov byte ptr es:[0xa41], 1 */ tick(s,UINT32_C(0x250a25),6); wr(s,(sb(s,0)+((UINT32_C(0xa41))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x250a2b): { /* jmp 0x250abe */ tick(s,UINT32_C(0x250a2b),3); s->ip=(sb(s,CS)+((UINT32_C(0x250abe))&65535u));return; }
case UINT32_C(0x250a2e): { /* mov es, word ptr [0x6c14] */ tick(s,UINT32_C(0x250a2e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c14))&65535u)),16)); }
case UINT32_C(0x250a32): { /* cmp byte ptr es:[0x31a2], 0xb */ tick(s,UINT32_C(0x250a32),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x31a2))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x250a38): { /* jne 0x250a48 */ tick(s,UINT32_C(0x250a38),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250a48))&65535u));return;} }
case UINT32_C(0x250a3a): { /* mov es, word ptr [0x6c28] */ tick(s,UINT32_C(0x250a3a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c28))&65535u)),16)); }
case UINT32_C(0x250a3e): { /* mov byte ptr es:[0x46], 1 */ tick(s,UINT32_C(0x250a3e),6); wr(s,(sb(s,0)+((UINT32_C(0x46))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x250a44): { /* jmp 0x250abe */ if(rd(s,UINT32_C(0x250a44),16)==0x9090){record_tick(s,UINT32_C(0x250a44));record_tick(s,UINT32_C(0x250a45));s->ip=UINT32_C(0x250a46);return;}tick(s,UINT32_C(0x250a44),2); s->ip=(sb(s,CS)+((UINT32_C(0x250abe))&65535u));return; }
case UINT32_C(0x250a46): { /* nop  */ tick(s,UINT32_C(0x250a46),1);  }
case UINT32_C(0x250a47): { /* nop  */ tick(s,UINT32_C(0x250a47),1);  }
case UINT32_C(0x250a48): { /* push 0x338 */ tick(s,UINT32_C(0x250a48),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x250a4b): { /* push 0x3196 */ tick(s,UINT32_C(0x250a4b),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x250a4e): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x250a4e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0xa53),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x250a53): { /* add sp, 4 */ tick(s,UINT32_C(0x250a53),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250a56): { /* or al, al */ tick(s,UINT32_C(0x250a56),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x250a58): { /* jne 0x250a66 */ tick(s,UINT32_C(0x250a58),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250a66))&65535u));return;} }
case UINT32_C(0x250a5a): { /* mov es, word ptr [0x6c2a] */ tick(s,UINT32_C(0x250a5a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c2a))&65535u)),16)); }
case UINT32_C(0x250a5e): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x250a5e),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x250a64): { /* jmp 0x250abe */ if(rd(s,UINT32_C(0x250a64),16)==0x9090){record_tick(s,UINT32_C(0x250a64));record_tick(s,UINT32_C(0x250a65));s->ip=UINT32_C(0x250a66);return;}tick(s,UINT32_C(0x250a64),2); s->ip=(sb(s,CS)+((UINT32_C(0x250abe))&65535u));return; }
case UINT32_C(0x250a66): { /* mov es, word ptr [0x6c12] */ tick(s,UINT32_C(0x250a66),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c12))&65535u)),16)); }
case UINT32_C(0x250a6a): { /* cmp word ptr es:[0x96], 0 */ tick(s,UINT32_C(0x250a6a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x250a70): { /* jne 0x250abe */ tick(s,UINT32_C(0x250a70),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250abe))&65535u));return;} }
case UINT32_C(0x250a72): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x250a72),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250a75): { /* or ax, word ptr [bp - 0x14] */ tick(s,UINT32_C(0x250a75),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250a78): { /* je 0x250abe */ tick(s,UINT32_C(0x250a78),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250abe))&65535u));return;} }
case UINT32_C(0x250a7a): { /* mov es, word ptr [0x6c14] */ tick(s,UINT32_C(0x250a7a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c14))&65535u)),16)); }
case UINT32_C(0x250a7e): { /* mov ax, word ptr es:[0x31a6] */ tick(s,UINT32_C(0x250a7e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x31a6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250a82): { /* mov dx, word ptr es:[0x31a8] */ tick(s,UINT32_C(0x250a82),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x31a8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250a87): { /* not ax */ tick(s,UINT32_C(0x250a87),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((~(((s->r[0] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250a89): { /* not dx */ tick(s,UINT32_C(0x250a89),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((~(((s->r[2] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250a8b): { /* mov es, word ptr [0x6c04] */ tick(s,UINT32_C(0x250a8b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c04))&65535u)),16)); }
case UINT32_C(0x250a8f): { /* mov bl, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x250a8f),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x250a94): { /* sub bh, bh */ tick(s,UINT32_C(0x250a94),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x250a96): { /* mov es, word ptr [0x6c10] */ tick(s,UINT32_C(0x250a96),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c10))&65535u)),16)); }
case UINT32_C(0x250a9a): { /* mov cl, byte ptr es:[bx + 0x344e] */ tick(s,UINT32_C(0x250a9a),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x344e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x250a9f): { /* shl cl, 3 */ tick(s,UINT32_C(0x250a9f),3); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xff)),UINT32_C(0x3),8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x250aa2): { /* or cl, cl */ tick(s,UINT32_C(0x250aa2),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x250aa4): { /* je 0x250ab0 */ tick(s,UINT32_C(0x250aa4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250ab0))&65535u));return;} }
case UINT32_C(0x250aa6): { /* shr dx, 1 */ tick(s,UINT32_C(0x250aa6),2); uint32_t v=shift(s,1,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250aa8): { /* rcr ax, 1 */ tick(s,UINT32_C(0x250aa8),2); uint32_t v=shift(s,6,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250aaa): { /* dec cl */ tick(s,UINT32_C(0x250aaa),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x250aac): { /* je 0x250ab0 */ tick(s,UINT32_C(0x250aac),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250ab0))&65535u));return;} }
case UINT32_C(0x250aae): { /* jmp 0x250aa6 */ if(rd(s,UINT32_C(0x250aae),16)==0x9090){record_tick(s,UINT32_C(0x250aae));record_tick(s,UINT32_C(0x250aaf));s->ip=UINT32_C(0x250ab0);return;}tick(s,UINT32_C(0x250aae),2); s->ip=(sb(s,CS)+((UINT32_C(0x250aa6))&65535u));return; }
case UINT32_C(0x250ab0): { /* or dx, ax */ tick(s,UINT32_C(0x250ab0),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250ab2): { /* je 0x250abe */ tick(s,UINT32_C(0x250ab2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250abe))&65535u));return;} }
case UINT32_C(0x250ab4): { /* push 0x65 */ tick(s,UINT32_C(0x250ab4),2); push(s,UINT32_C(0x65),16); }
case UINT32_C(0x250ab6): { /* lcall 0x230, 0x1a2 */ tick(s,UINT32_C(0x250ab6),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1a2);push(s,s->seg[CS],16);push(s,UINT32_C(0xabb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x250abb): { /* add sp, 2 */ tick(s,UINT32_C(0x250abb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250abe): { /* jmp 0x250b03 */ if(rd(s,UINT32_C(0x250abe),16)==0x9090){record_tick(s,UINT32_C(0x250abe));record_tick(s,UINT32_C(0x250abf));s->ip=UINT32_C(0x250ac0);return;}tick(s,UINT32_C(0x250abe),2); s->ip=(sb(s,CS)+((UINT32_C(0x250b03))&65535u));return; }
case UINT32_C(0x250ac0): { /* cmp byte ptr [bp - 0x18], 3 */ tick(s,UINT32_C(0x250ac0),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x250ac4): { /* jne 0x250b03 */ tick(s,UINT32_C(0x250ac4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250b03))&65535u));return;} }
case UINT32_C(0x250ac6): { /* mov es, word ptr [0x6c0e] */ tick(s,UINT32_C(0x250ac6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c0e))&65535u)),16)); }
case UINT32_C(0x250aca): { /* mov ax, word ptr es:[0x2e18] */ tick(s,UINT32_C(0x250aca),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250ace): { /* add ax, 0x93c */ tick(s,UINT32_C(0x250ace),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x93c),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250ad1): { /* push 0x338 */ tick(s,UINT32_C(0x250ad1),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x250ad4): { /* push ax */ tick(s,UINT32_C(0x250ad4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250ad5): { /* lcall 0x228, 0x116c */ tick(s,UINT32_C(0x250ad5),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x116c);push(s,s->seg[CS],16);push(s,UINT32_C(0xada),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x250ada): { /* add sp, 4 */ tick(s,UINT32_C(0x250ada),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250add): { /* mov es, word ptr [0x6c04] */ tick(s,UINT32_C(0x250add),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c04))&65535u)),16)); }
case UINT32_C(0x250ae1): { /* mov bl, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x250ae1),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x250ae6): { /* sub bh, bh */ tick(s,UINT32_C(0x250ae6),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x250ae8): { /* mov es, word ptr [0x6c10] */ tick(s,UINT32_C(0x250ae8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c10))&65535u)),16)); }
case UINT32_C(0x250aec): { /* mov al, byte ptr es:[bx + 0x344e] */ tick(s,UINT32_C(0x250aec),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x344e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x250af1): { /* sub ah, ah */ tick(s,UINT32_C(0x250af1),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x250af3): { /* sub dx, dx */ tick(s,UINT32_C(0x250af3),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250af5): { /* mov es, word ptr [0x6c0e] */ tick(s,UINT32_C(0x250af5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c0e))&65535u)),16)); }
case UINT32_C(0x250af9): { /* add word ptr es:[0x2e18], ax */ tick(s,UINT32_C(0x250af9),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),v,16); }
case UINT32_C(0x250afe): { /* adc word ptr es:[0x2e1a], dx */ tick(s,UINT32_C(0x250afe),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),v,16); }
case UINT32_C(0x250b03): { /* mov es, word ptr [0x6c0e] */ tick(s,UINT32_C(0x250b03),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c0e))&65535u)),16)); }
case UINT32_C(0x250b07): { /* mov ax, word ptr es:[0x2e18] */ tick(s,UINT32_C(0x250b07),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250b0b): { /* mov dx, word ptr es:[0x2e1a] */ tick(s,UINT32_C(0x250b0b),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250b10): { /* mov cx, ax */ tick(s,UINT32_C(0x250b10),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250b12): { /* mov bx, dx */ tick(s,UINT32_C(0x250b12),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250b14): { /* sub ax, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x250b14),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250b17): { /* sbb dx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x250b17),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250b1a): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x250b1a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250b1d): { /* mov word ptr [bp - 0xe], dx */ tick(s,UINT32_C(0x250b1d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250b20): { /* mov es, word ptr [0x6c2c] */ tick(s,UINT32_C(0x250b20),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c2c))&65535u)),16)); }
case UINT32_C(0x250b24): { /* cmp byte ptr es:[0x3406], 0 */ tick(s,UINT32_C(0x250b24),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3406))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x250b2a): { /* je 0x250b51 */ tick(s,UINT32_C(0x250b2a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250b51))&65535u));return;} }
case UINT32_C(0x250b2c): { /* or bx, bx */ tick(s,UINT32_C(0x250b2c),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250b2e): { /* jne 0x250b34 */ tick(s,UINT32_C(0x250b2e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250b34))&65535u));return;} }
case UINT32_C(0x250b30): { /* or cx, cx */ tick(s,UINT32_C(0x250b30),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250b32): { /* je 0x250b51 */ tick(s,UINT32_C(0x250b32),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250b51))&65535u));return;} }
case UINT32_C(0x250b34): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x250b34),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x250b37): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x250b37),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x250b3a): { /* push dx */ tick(s,UINT32_C(0x250b3a),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250b3b): { /* push ax */ tick(s,UINT32_C(0x250b3b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250b3c): { /* mov es, word ptr [0x6c22] */ tick(s,UINT32_C(0x250b3c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c22))&65535u)),16)); }
case UINT32_C(0x250b40): { /* mov al, byte ptr es:[0x3498] */ tick(s,UINT32_C(0x250b40),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3498))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x250b44): { /* push ax */ tick(s,UINT32_C(0x250b44),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250b45): { /* mov al, byte ptr [bp - 0x16] */ tick(s,UINT32_C(0x250b45),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x250b48): { /* push ax */ tick(s,UINT32_C(0x250b48),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250b49): { /* lcall 0x1e0, 0x398c */ tick(s,UINT32_C(0x250b49),5); uint32_t selector=UINT32_C(0x1e0),offset=UINT32_C(0x398c);push(s,s->seg[CS],16);push(s,UINT32_C(0xb4e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x250b4e): { /* add sp, 0xc */ tick(s,UINT32_C(0x250b4e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250b51): { /* mov es, word ptr [0x6c22] */ tick(s,UINT32_C(0x250b51),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c22))&65535u)),16)); }
case UINT32_C(0x250b55): { /* mov al, byte ptr es:[0x3498] */ tick(s,UINT32_C(0x250b55),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3498))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x250b59): { /* mov byte ptr [bp - 0x16], al */ tick(s,UINT32_C(0x250b59),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x250b5c): { /* mov es, word ptr [0x6c0e] */ tick(s,UINT32_C(0x250b5c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c0e))&65535u)),16)); }
case UINT32_C(0x250b60): { /* mov ax, word ptr es:[0x2e18] */ tick(s,UINT32_C(0x250b60),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250b64): { /* mov dx, word ptr es:[0x2e1a] */ tick(s,UINT32_C(0x250b64),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250b69): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x250b69),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250b6c): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x250b6c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250b6f): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x250b6f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250b72): { /* mov word ptr [bp - 0xe], dx */ tick(s,UINT32_C(0x250b72),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250b75): { /* cmp byte ptr [bp - 0x18], 4 */ tick(s,UINT32_C(0x250b75),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x250b79): { /* je 0x250b84 */ tick(s,UINT32_C(0x250b79),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250b84))&65535u));return;} }
case UINT32_C(0x250b7b): { /* cmp byte ptr [bp - 0x18], 5 */ tick(s,UINT32_C(0x250b7b),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x250b7f): { /* je 0x250b84 */ tick(s,UINT32_C(0x250b7f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x250b84))&65535u));return;} }
case UINT32_C(0x250b81): { /* jmp 0x250757 */ tick(s,UINT32_C(0x250b81),3); s->ip=(sb(s,CS)+((UINT32_C(0x250757))&65535u));return; }
case UINT32_C(0x250b84): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x250b84),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x250b87): { /* sub ah, ah */ tick(s,UINT32_C(0x250b87),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x250b89): { /* mov es, word ptr [0x6c12] */ tick(s,UINT32_C(0x250b89),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c12))&65535u)),16)); }
case UINT32_C(0x250b8d): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x250b8d),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x250b91): { /* pop ds */ tick(s,UINT32_C(0x250b91),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x250b92): { /* pop si */ tick(s,UINT32_C(0x250b92),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250b93): { /* pop di */ tick(s,UINT32_C(0x250b93),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250b94): { /* leave  */ tick(s,UINT32_C(0x250b94),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250b95): { /* retf  */ tick(s,UINT32_C(0x250b95),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x250b96): { /* pop ds */ tick(s,UINT32_C(0x250b96),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x250b97): { /* pop si */ tick(s,UINT32_C(0x250b97),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250b98): { /* pop di */ tick(s,UINT32_C(0x250b98),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250b99): { /* leave  */ tick(s,UINT32_C(0x250b99),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250b9a): { /* retf  */ tick(s,UINT32_C(0x250b9a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x250b9b): { /* nop  */ tick(s,UINT32_C(0x250b9b),1);  }
case UINT32_C(0x250b9c): { /* enter 0xc, 0 */ tick(s,UINT32_C(0x250b9c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-12); }
s->ip=UINT32_C(0x250ba0);return;
default: fail(s,"untranslated instruction address"); }}
