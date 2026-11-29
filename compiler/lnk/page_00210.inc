static void page_210(CPU *s) { switch(s->ip) {
case UINT32_C(0x210000): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x210000),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x210002);return;
case UINT32_C(0x210001): { /* add bl, ch */ tick(s,UINT32_C(0x210001),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x210003);return;
case UINT32_C(0x210002): { /* jmp 0x20ffaa */ if(rd(s,UINT32_C(0x210002),16)==0x9090){record_tick(s,UINT32_C(0x210002));record_tick(s,UINT32_C(0x210003));s->ip=UINT32_C(0x210004);return;}tick(s,UINT32_C(0x210002),2); s->ip=(sb(s,CS)+((UINT32_C(0x20ffaa))&65535u));return; }
case UINT32_C(0x210003): { /* cmpsb byte ptr [si], byte ptr es:[di] */ tick(s,UINT32_C(0x210003),1); stringop(s,3,8,0,3,16); }
case UINT32_C(0x210004): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x210004),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x210007);return;
case UINT32_C(0x210005): { /* inc si */ tick(s,UINT32_C(0x210005),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210006): { /* dec cl */ tick(s,UINT32_C(0x210006),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x210008);return;
case UINT32_C(0x210007): { /* leave  */ tick(s,UINT32_C(0x210007),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210008): { /* retf  */ tick(s,UINT32_C(0x210008),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x210009): { /* leave  */ tick(s,UINT32_C(0x210009),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21000a): { /* retf  */ tick(s,UINT32_C(0x21000a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x21000b): { /* nop  */ tick(s,UINT32_C(0x21000b),1);  }
case UINT32_C(0x21000c): { /* or byte ptr [0xc832], 1 */ tick(s,UINT32_C(0x21000c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),v,8); }
s->ip=UINT32_C(0x210011);return;
case UINT32_C(0x21000d): { /* push cs */ tick(s,UINT32_C(0x21000d),1); push(s,s->seg[1],16); }
case UINT32_C(0x21000e): { /* xor cl, al */ tick(s,UINT32_C(0x21000e),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210010): { /* add word ptr [bx + si + 0x3226], ax */ tick(s,UINT32_C(0x210010),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3226) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x3226) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x210014);return;
case UINT32_C(0x210011): { /* and byte ptr [0xc832], 0xf9 */ tick(s,UINT32_C(0x210011),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0xf9),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),v,8); }
s->ip=UINT32_C(0x210016);return;
case UINT32_C(0x210012): { /* xor cl, al */ tick(s,UINT32_C(0x210012),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x210015);return;
case UINT32_C(0x210013): { /* xor cl, al */ tick(s,UINT32_C(0x210013),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x210015);return;
case UINT32_C(0x210014): { /* enter -0x7f07, 0xe */ tick(s,UINT32_C(0x210014),4); fail(s,"unsupported enter"); }
case UINT32_C(0x210015): { /* stc  */ tick(s,UINT32_C(0x210015),1); s->flags|=CF; }
case UINT32_C(0x210016): { /* or byte ptr [0xc832], 0x28 */ tick(s,UINT32_C(0x210016),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0x28),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),v,8); }
s->ip=UINT32_C(0x21001b);return;
case UINT32_C(0x210018): { /* xor cl, al */ tick(s,UINT32_C(0x210018),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21001a): { /* sub byte ptr [bx + si + 0x3226], al */ tick(s,UINT32_C(0x21001a),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3226) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x3226) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x21001e);return;
case UINT32_C(0x21001b): { /* and byte ptr [0xc832], 0xaf */ tick(s,UINT32_C(0x21001b),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0xaf),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),v,8); }
s->ip=UINT32_C(0x210020);return;
case UINT32_C(0x21001c): { /* xor cl, al */ tick(s,UINT32_C(0x21001c),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x21001f);return;
case UINT32_C(0x21001e): { /* enter -0x3451, -0x35 */ tick(s,UINT32_C(0x21001e),4); fail(s,"unsupported enter"); }
case UINT32_C(0x21001f): { /* scasw ax, word ptr es:[di] */ tick(s,UINT32_C(0x21001f),1); stringop(s,4,16,0,3,16); }
case UINT32_C(0x210020): { /* retf  */ tick(s,UINT32_C(0x210020),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x210021): { /* retf  */ tick(s,UINT32_C(0x210021),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x210022): { /* enter 0x88, 0 */ tick(s,UINT32_C(0x210022),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-136); }
case UINT32_C(0x210026): { /* push ax */ tick(s,UINT32_C(0x210026),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210027): { /* push di */ tick(s,UINT32_C(0x210027),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210028): { /* push si */ tick(s,UINT32_C(0x210028),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210029): { /* sub bx, bx */ tick(s,UINT32_C(0x210029),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21002b): { /* mov ax, word ptr [0x269e] */ tick(s,UINT32_C(0x21002b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x269e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x21002e);return;
case UINT32_C(0x21002c): { /* sahf  */ tick(s,UINT32_C(0x21002c),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x21002d): { /* mov dl, 1 */ tick(s,UINT32_C(0x21002d),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x210030);return;
case UINT32_C(0x21002e): { /* mov dl, 1 */ tick(s,UINT32_C(0x21002e),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x210030);return;
case UINT32_C(0x21002f): { /* add word ptr [bp + si + 0x8f8], bx */ tick(s,UINT32_C(0x21002f),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x8f8) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x8f8) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x210033);return;
case UINT32_C(0x210030): { /* lcall 0x160, 0x8f8 */ tick(s,UINT32_C(0x210030),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x8f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x35),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210032): { /* or byte ptr [bx + si + 1], ah */ tick(s,UINT32_C(0x210032),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x210035);return;
case UINT32_C(0x210033): { /* pushaw  */ tick(s,UINT32_C(0x210033),1); uint32_t old=s->r[ESP];push(s,s->r[0],16);push(s,s->r[1],16);push(s,s->r[2],16);push(s,s->r[3],16);push(s,old,16);push(s,s->r[5],16);push(s,s->r[6],16);push(s,s->r[7],16); }
case UINT32_C(0x210034): { /* add word ptr [bx + di + 0x7886], cx */ tick(s,UINT32_C(0x210034),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7886) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x7886) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x210038);return;
case UINT32_C(0x210035): { /* mov word ptr [bp - 0x88], ax */ tick(s,UINT32_C(0x210035),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x210039);return;
case UINT32_C(0x210037): { /* js 0x210038 */ tick(s,UINT32_C(0x210037),2); if((s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x210038))&65535u));return;} }
s->ip=UINT32_C(0x210039);return;
case UINT32_C(0x210038): { /* dec word ptr [bp + di] */ tick(s,UINT32_C(0x210038),2); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x21003a);return;
case UINT32_C(0x210039): { /* or ax, ax */ tick(s,UINT32_C(0x210039),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x21003b);return;
case UINT32_C(0x21003a): { /* sal byte ptr [di + 3], 0xe9 */ tick(s,UINT32_C(0x21003a),4); uint32_t v=shift(s,0,rd(s,(sb(s,3)+((UINT32_C(0x3) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),UINT32_C(0xe9),8);wr(s,(sb(s,3)+((UINT32_C(0x3) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x21003e);return;
case UINT32_C(0x21003b): { /* jne 0x210040 */ tick(s,UINT32_C(0x21003b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210040))&65535u));return;} }
case UINT32_C(0x21003d): { /* jmp 0x210190 */ tick(s,UINT32_C(0x21003d),3); s->ip=(sb(s,CS)+((UINT32_C(0x210190))&65535u));return; }
case UINT32_C(0x21003e): { /* push ax */ tick(s,UINT32_C(0x21003e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21003f): { /* add si, ax */ tick(s,UINT32_C(0x21003f),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x210041);return;
case UINT32_C(0x210040): { /* mov byte ptr [bp - 0x86], 1 */ tick(s,UINT32_C(0x210040),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
s->ip=UINT32_C(0x210045);return;
case UINT32_C(0x210041): { /* xchg byte ptr [bp + si - 1], bh */ tick(s,UINT32_C(0x210041),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[3] >> 8) & UINT32_C(0xff));wr(s,(sb(s,2)+((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((a) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x210044): { /* add word ptr [bx + si - 0x66], dx */ tick(s,UINT32_C(0x210044),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff9a) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffff9a) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x210047);return;
case UINT32_C(0x210045): { /* push ax */ tick(s,UINT32_C(0x210045),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210046): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x210046),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x4b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210047): { /* jl 0x210057 */ tick(s,UINT32_C(0x210047),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x210057))&65535u));return;} }
s->ip=UINT32_C(0x210049);return;
case UINT32_C(0x210048): { /* push cs */ tick(s,UINT32_C(0x210048),1); push(s,s->seg[1],16); }
case UINT32_C(0x210049): { /* sbb byte ptr [bp + si], al */ tick(s,UINT32_C(0x210049),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x21004b): { /* add sp, 2 */ tick(s,UINT32_C(0x21004b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x21004e);return;
case UINT32_C(0x21004c): { /* les ax, ptr [bp + si] */ tick(s,UINT32_C(0x21004c),2); uint32_t a=(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x21004e): { /* mov di, ax */ tick(s,UINT32_C(0x21004e),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x210050);return;
case UINT32_C(0x21004f): { /* clc  */ tick(s,UINT32_C(0x21004f),1); s->flags&=~CF; }
case UINT32_C(0x210050): { /* sub si, si */ tick(s,UINT32_C(0x210050),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210052): { /* jmp 0x210055 */ if(rd(s,UINT32_C(0x210052),16)==0x9090){record_tick(s,UINT32_C(0x210052));record_tick(s,UINT32_C(0x210053));s->ip=UINT32_C(0x210054);return;}tick(s,UINT32_C(0x210052),2); s->ip=(sb(s,CS)+((UINT32_C(0x210055))&65535u));return; }
case UINT32_C(0x210054): { /* inc si */ tick(s,UINT32_C(0x210054),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210055): { /* cmp si, 3 */ tick(s,UINT32_C(0x210055),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x210058);return;
case UINT32_C(0x210057): { /* add di, word ptr [bp + 3] */ tick(s,UINT32_C(0x210057),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x3) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x21005a);return;
case UINT32_C(0x210058): { /* jle 0x21005d */ tick(s,UINT32_C(0x210058),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x21005d))&65535u));return;} }
case UINT32_C(0x21005a): { /* jmp 0x210164 */ tick(s,UINT32_C(0x21005a),3); s->ip=(sb(s,CS)+((UINT32_C(0x210164))&65535u));return; }
case UINT32_C(0x21005d): { /* cmp byte ptr [bp - 0x86], 0 */ tick(s,UINT32_C(0x21005d),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x210062);return;
case UINT32_C(0x210061): { /* add byte ptr [di + 3], dh */ tick(s,UINT32_C(0x210061),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x3) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x210064);return;
case UINT32_C(0x210062): { /* jne 0x210067 */ tick(s,UINT32_C(0x210062),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210067))&65535u));return;} }
case UINT32_C(0x210064): { /* jmp 0x210164 */ tick(s,UINT32_C(0x210064),3); s->ip=(sb(s,CS)+((UINT32_C(0x210164))&65535u));return; }
case UINT32_C(0x210067): { /* mov bx, si */ tick(s,UINT32_C(0x210067),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210069): { /* shl bx, 1 */ tick(s,UINT32_C(0x210069),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21006b): { /* add bx, si */ tick(s,UINT32_C(0x21006b),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21006d): { /* shl bx, 1 */ tick(s,UINT32_C(0x21006d),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21006f): { /* cmp word ptr [bx + 0x26a], di */ tick(s,UINT32_C(0x21006f),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x26a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x210073): { /* ja 0x21007b */ tick(s,UINT32_C(0x210073),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x21007b))&65535u));return;} }
case UINT32_C(0x210075): { /* cmp word ptr [bx + 0x26c], di */ tick(s,UINT32_C(0x210075),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x26c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x210079): { /* jae 0x210080 */ tick(s,UINT32_C(0x210079),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x210080))&65535u));return;} }
case UINT32_C(0x21007b): { /* jmp 0x210054 */ if(rd(s,UINT32_C(0x21007b),16)==0x9090){record_tick(s,UINT32_C(0x21007b));record_tick(s,UINT32_C(0x21007c));s->ip=UINT32_C(0x21007d);return;}tick(s,UINT32_C(0x21007b),2); s->ip=(sb(s,CS)+((UINT32_C(0x210054))&65535u));return; }
case UINT32_C(0x21007d): { /* jmp 0x210160 */ tick(s,UINT32_C(0x21007d),3); s->ip=(sb(s,CS)+((UINT32_C(0x210160))&65535u));return; }
case UINT32_C(0x21007f): { /* add byte ptr [bx - 0x75], dl */ tick(s,UINT32_C(0x21007f),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x210082);return;
case UINT32_C(0x210080): { /* push di */ tick(s,UINT32_C(0x210080),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210081): { /* mov bx, si */ tick(s,UINT32_C(0x210081),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210083): { /* shl bx, 1 */ tick(s,UINT32_C(0x210083),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210085): { /* add bx, si */ tick(s,UINT32_C(0x210085),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210087): { /* shl bx, 1 */ tick(s,UINT32_C(0x210087),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210089): { /* push word ptr [bx + 0x268] */ tick(s,UINT32_C(0x210089),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x268) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x21008d): { /* push word ptr [bp - 0x88] */ tick(s,UINT32_C(0x21008d),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x210091): { /* lcall 0x218, 0xef6 */ tick(s,UINT32_C(0x210091),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xef6);push(s,s->seg[CS],16);push(s,UINT32_C(0x96),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210096): { /* add sp, 6 */ tick(s,UINT32_C(0x210096),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210099): { /* or ax, ax */ tick(s,UINT32_C(0x210099),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21009b): { /* je 0x2100a0 */ tick(s,UINT32_C(0x21009b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2100a0))&65535u));return;} }
case UINT32_C(0x21009d): { /* jmp 0x210160 */ tick(s,UINT32_C(0x21009d),3); s->ip=(sb(s,CS)+((UINT32_C(0x210160))&65535u));return; }
case UINT32_C(0x2100a0): { /* mov byte ptr [bp - 0x86], 0 */ tick(s,UINT32_C(0x2100a0),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2100a5): { /* mov ax, si */ tick(s,UINT32_C(0x2100a5),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2100a7): { /* jmp 0x21014e */ tick(s,UINT32_C(0x2100a7),3); s->ip=(sb(s,CS)+((UINT32_C(0x21014e))&65535u));return; }
case UINT32_C(0x2100aa): { /* cmp word ptr [bp - 0x8a], 7 */ tick(s,UINT32_C(0x2100aa),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x2100af): { /* jne 0x2100c0 */ tick(s,UINT32_C(0x2100af),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2100c0))&65535u));return;} }
case UINT32_C(0x2100b1): { /* mov word ptr [0x259c], 0xd46 */ tick(s,UINT32_C(0x2100b1),6); wr(s,(sb(s,3)+((UINT32_C(0x259c))&65535u)),UINT32_C(0xd46),16); }
case UINT32_C(0x2100b7): { /* mov word ptr [0x259e], 0x140 */ tick(s,UINT32_C(0x2100b7),6); wr(s,(sb(s,3)+((UINT32_C(0x259e))&65535u)),UINT32_C(0x140),16); }
case UINT32_C(0x2100bd): { /* jmp 0x2100e0 */ if(rd(s,UINT32_C(0x2100bd),16)==0x9090){record_tick(s,UINT32_C(0x2100bd));record_tick(s,UINT32_C(0x2100be));s->ip=UINT32_C(0x2100bf);return;}tick(s,UINT32_C(0x2100bd),2); s->ip=(sb(s,CS)+((UINT32_C(0x2100e0))&65535u));return; }
case UINT32_C(0x2100bf): { /* nop  */ tick(s,UINT32_C(0x2100bf),1);  }
case UINT32_C(0x2100c0): { /* push word ptr [bp - 0x88] */ tick(s,UINT32_C(0x2100c0),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2100c4): { /* push 0x1b3 */ tick(s,UINT32_C(0x2100c4),3); push(s,UINT32_C(0x1b3),16); }
case UINT32_C(0x2100c7): { /* lea ax, [bp - 0x82] */ tick(s,UINT32_C(0x2100c7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2100cb): { /* push ax */ tick(s,UINT32_C(0x2100cb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2100cc): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x2100cc),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xd1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2100d1): { /* add sp, 6 */ tick(s,UINT32_C(0x2100d1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2100d4): { /* mov ax, 0x4c */ tick(s,UINT32_C(0x2100d4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2100d7): { /* lea bx, [bp - 0x82] */ tick(s,UINT32_C(0x2100d7),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2100db): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x2100db),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0xe0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2100e0): { /* jmp 0x210160 */ if(rd(s,UINT32_C(0x2100e0),16)==0x9090){record_tick(s,UINT32_C(0x2100e0));record_tick(s,UINT32_C(0x2100e1));s->ip=UINT32_C(0x2100e2);return;}tick(s,UINT32_C(0x2100e0),2); s->ip=(sb(s,CS)+((UINT32_C(0x210160))&65535u));return; }
case UINT32_C(0x2100e2): { /* nop  */ tick(s,UINT32_C(0x2100e2),1);  }
case UINT32_C(0x2100e3): { /* nop  */ tick(s,UINT32_C(0x2100e3),1);  }
case UINT32_C(0x2100e4): { /* cmp word ptr [bp - 0x8a], 7 */ tick(s,UINT32_C(0x2100e4),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x2100e9): { /* jne 0x2100fa */ tick(s,UINT32_C(0x2100e9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2100fa))&65535u));return;} }
case UINT32_C(0x2100eb): { /* mov word ptr [0x259c], 0xc10 */ tick(s,UINT32_C(0x2100eb),6); wr(s,(sb(s,3)+((UINT32_C(0x259c))&65535u)),UINT32_C(0xc10),16); }
case UINT32_C(0x2100f1): { /* mov word ptr [0x259e], 0x140 */ tick(s,UINT32_C(0x2100f1),6); wr(s,(sb(s,3)+((UINT32_C(0x259e))&65535u)),UINT32_C(0x140),16); }
case UINT32_C(0x2100f7): { /* jmp 0x210128 */ if(rd(s,UINT32_C(0x2100f7),16)==0x9090){record_tick(s,UINT32_C(0x2100f7));record_tick(s,UINT32_C(0x2100f8));s->ip=UINT32_C(0x2100f9);return;}tick(s,UINT32_C(0x2100f7),2); s->ip=(sb(s,CS)+((UINT32_C(0x210128))&65535u));return; }
case UINT32_C(0x2100f9): { /* nop  */ tick(s,UINT32_C(0x2100f9),1);  }
case UINT32_C(0x2100fa): { /* cmp word ptr [bp - 0x8a], 1 */ tick(s,UINT32_C(0x2100fa),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x2100ff): { /* jne 0x210108 */ tick(s,UINT32_C(0x2100ff),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210108))&65535u));return;} }
case UINT32_C(0x210101): { /* mov byte ptr [0x770], 1 */ tick(s,UINT32_C(0x210101),5); wr(s,(sb(s,3)+((UINT32_C(0x770))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x210106): { /* jmp 0x210128 */ if(rd(s,UINT32_C(0x210106),16)==0x9090){record_tick(s,UINT32_C(0x210106));record_tick(s,UINT32_C(0x210107));s->ip=UINT32_C(0x210108);return;}tick(s,UINT32_C(0x210106),2); s->ip=(sb(s,CS)+((UINT32_C(0x210128))&65535u));return; }
case UINT32_C(0x210108): { /* push word ptr [bp - 0x88] */ tick(s,UINT32_C(0x210108),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x21010c): { /* push 0x1cf */ tick(s,UINT32_C(0x21010c),3); push(s,UINT32_C(0x1cf),16); }
case UINT32_C(0x21010f): { /* lea ax, [bp - 0x82] */ tick(s,UINT32_C(0x21010f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210113): { /* push ax */ tick(s,UINT32_C(0x210113),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210114): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x210114),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x119),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210119): { /* add sp, 6 */ tick(s,UINT32_C(0x210119),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21011c): { /* mov ax, 0x4c */ tick(s,UINT32_C(0x21011c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21011f): { /* lea bx, [bp - 0x82] */ tick(s,UINT32_C(0x21011f),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210123): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x210123),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x128),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210128): { /* jmp 0x210160 */ if(rd(s,UINT32_C(0x210128),16)==0x9090){record_tick(s,UINT32_C(0x210128));record_tick(s,UINT32_C(0x210129));s->ip=UINT32_C(0x21012a);return;}tick(s,UINT32_C(0x210128),2); s->ip=(sb(s,CS)+((UINT32_C(0x210160))&65535u));return; }
case UINT32_C(0x21012a): { /* push word ptr [bp - 0x88] */ tick(s,UINT32_C(0x21012a),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x21012e): { /* push 0x1eb */ tick(s,UINT32_C(0x21012e),3); push(s,UINT32_C(0x1eb),16); }
case UINT32_C(0x210131): { /* lea ax, [bp - 0x82] */ tick(s,UINT32_C(0x210131),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210135): { /* push ax */ tick(s,UINT32_C(0x210135),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210136): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x210136),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x13b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x21013b): { /* add sp, 6 */ tick(s,UINT32_C(0x21013b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21013e): { /* mov ax, 0x4c */ tick(s,UINT32_C(0x21013e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4c)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x210141);return;
case UINT32_C(0x210140): { /* add byte ptr [di + 0x7e9e], cl */ tick(s,UINT32_C(0x210140),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7e9e) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x7e9e) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x210144);return;
case UINT32_C(0x210141): { /* lea bx, [bp - 0x82] */ tick(s,UINT32_C(0x210141),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x210145);return;
case UINT32_C(0x210144): { /* lcall [bp + si + 0x1f6] */ tick(s,UINT32_C(0x210144),4); uint32_t a=(sb(s,2)+((UINT32_C(0x1f6) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x148),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210145): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x210145),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x14a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210148): { /* pushaw  */ tick(s,UINT32_C(0x210148),1); uint32_t old=s->r[ESP];push(s,s->r[0],16);push(s,s->r[1],16);push(s,s->r[2],16);push(s,s->r[3],16);push(s,old,16);push(s,s->r[5],16);push(s,s->r[6],16);push(s,s->r[7],16); }
case UINT32_C(0x210149): { /* add bx, bp */ tick(s,UINT32_C(0x210149),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[5] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x21014b);return;
case UINT32_C(0x21014a): { /* jmp 0x210160 */ if(rd(s,UINT32_C(0x21014a),16)==0x9090){record_tick(s,UINT32_C(0x21014a));record_tick(s,UINT32_C(0x21014b));s->ip=UINT32_C(0x21014c);return;}tick(s,UINT32_C(0x21014a),2); s->ip=(sb(s,CS)+((UINT32_C(0x210160))&65535u));return; }
case UINT32_C(0x21014b): { /* adc al, 0xeb */ tick(s,UINT32_C(0x21014b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xeb),v=alu(s,1,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x21014d);return;
case UINT32_C(0x21014c): { /* jmp 0x210160 */ if(rd(s,UINT32_C(0x21014c),16)==0x9090){record_tick(s,UINT32_C(0x21014c));record_tick(s,UINT32_C(0x21014d));s->ip=UINT32_C(0x21014e);return;}tick(s,UINT32_C(0x21014c),2); s->ip=(sb(s,CS)+((UINT32_C(0x210160))&65535u));return; }
case UINT32_C(0x21014d): { /* adc cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x21014d),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,1,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x21014f);return;
case UINT32_C(0x21014e): { /* or ax, ax */ tick(s,UINT32_C(0x21014e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x210150);return;
case UINT32_C(0x21014f): { /* sar byte ptr [si - 0x28], 0x48 */ tick(s,UINT32_C(0x21014f),4); uint32_t v=shift(s,2,rd(s,(sb(s,3)+((UINT32_C(0xffffffd8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),UINT32_C(0x48),8);wr(s,(sb(s,3)+((UINT32_C(0xffffffd8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x210153);return;
case UINT32_C(0x210150): { /* jl 0x21012a */ tick(s,UINT32_C(0x210150),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x21012a))&65535u));return;} }
case UINT32_C(0x210152): { /* dec ax */ tick(s,UINT32_C(0x210152),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210153): { /* jg 0x210158 */ tick(s,UINT32_C(0x210153),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x210158))&65535u));return;} }
case UINT32_C(0x210155): { /* jmp 0x2100aa */ tick(s,UINT32_C(0x210155),3); s->ip=(sb(s,CS)+((UINT32_C(0x2100aa))&65535u));return; }
case UINT32_C(0x210158): { /* dec ax */ tick(s,UINT32_C(0x210158),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210159): { /* jl 0x21012a */ tick(s,UINT32_C(0x210159),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x21012a))&65535u));return;} }
case UINT32_C(0x21015b): { /* dec ax */ tick(s,UINT32_C(0x21015b),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21015c): { /* jle 0x2100e4 */ tick(s,UINT32_C(0x21015c),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2100e4))&65535u));return;} }
case UINT32_C(0x21015e): { /* jmp 0x21012a */ if(rd(s,UINT32_C(0x21015e),16)==0x9090){record_tick(s,UINT32_C(0x21015e));record_tick(s,UINT32_C(0x21015f));s->ip=UINT32_C(0x210160);return;}tick(s,UINT32_C(0x21015e),2); s->ip=(sb(s,CS)+((UINT32_C(0x21012a))&65535u));return; }
case UINT32_C(0x210160): { /* jmp 0x210054 */ tick(s,UINT32_C(0x210160),3); s->ip=(sb(s,CS)+((UINT32_C(0x210054))&65535u));return; }
case UINT32_C(0x210163): { /* nop  */ tick(s,UINT32_C(0x210163),1);  }
case UINT32_C(0x210164): { /* cmp byte ptr [bp - 0x86], 0 */ tick(s,UINT32_C(0x210164),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x210169): { /* je 0x21018b */ tick(s,UINT32_C(0x210169),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x21018b))&65535u));return;} }
case UINT32_C(0x21016b): { /* push word ptr [bp - 0x88] */ tick(s,UINT32_C(0x21016b),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x21016f): { /* push 0x1f7 */ tick(s,UINT32_C(0x21016f),3); push(s,UINT32_C(0x1f7),16); }
case UINT32_C(0x210172): { /* lea ax, [bp - 0x82] */ tick(s,UINT32_C(0x210172),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210176): { /* push ax */ tick(s,UINT32_C(0x210176),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210177): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x210177),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x17c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x21017c): { /* add sp, 6 */ tick(s,UINT32_C(0x21017c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21017f): { /* mov ax, 0x4c */ tick(s,UINT32_C(0x21017f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210182): { /* lea bx, [bp - 0x82] */ tick(s,UINT32_C(0x210182),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210186): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x210186),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x18b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x21018b): { /* pop si */ tick(s,UINT32_C(0x21018b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21018c): { /* pop di */ tick(s,UINT32_C(0x21018c),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21018d): { /* leave  */ tick(s,UINT32_C(0x21018d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21018e): { /* retf  */ tick(s,UINT32_C(0x21018e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x21018f): { /* nop  */ tick(s,UINT32_C(0x21018f),1);  }
case UINT32_C(0x210190): { /* push 0x203 */ tick(s,UINT32_C(0x210190),3); push(s,UINT32_C(0x203),16); }
case UINT32_C(0x210193): { /* lea ax, [bp - 0x82] */ tick(s,UINT32_C(0x210193),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210197): { /* push ax */ tick(s,UINT32_C(0x210197),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210198): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x210198),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x19d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x21019d): { /* add sp, 4 */ tick(s,UINT32_C(0x21019d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2101a0): { /* mov ax, 0x4c */ tick(s,UINT32_C(0x2101a0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2101a3): { /* lea bx, [bp - 0x82] */ tick(s,UINT32_C(0x2101a3),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2101a7): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x2101a7),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x1ac),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2101ac): { /* pop si */ tick(s,UINT32_C(0x2101ac),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2101ad): { /* pop di */ tick(s,UINT32_C(0x2101ad),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2101ae): { /* leave  */ tick(s,UINT32_C(0x2101ae),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2101af): { /* retf  */ tick(s,UINT32_C(0x2101af),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2101b0): { /* enter 0x8e, 0 */ tick(s,UINT32_C(0x2101b0),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-142); }
s->ip=UINT32_C(0x2101b4);return;
case UINT32_C(0x2101b3): { /* add byte ptr [bx + 0x56], dl */ tick(s,UINT32_C(0x2101b3),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x56) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x56) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x2101b6);return;
case UINT32_C(0x2101b4): { /* push di */ tick(s,UINT32_C(0x2101b4),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2101b5): { /* push si */ tick(s,UINT32_C(0x2101b5),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2101b6): { /* sub bx, bx */ tick(s,UINT32_C(0x2101b6),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2101b8): { /* mov ax, word ptr [0x269e] */ tick(s,UINT32_C(0x2101b8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x269e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2101bb): { /* mov dl, 1 */ tick(s,UINT32_C(0x2101bb),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2101bd): { /* lcall 0x160, 0x8f8 */ tick(s,UINT32_C(0x2101bd),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x8f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x1c2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2101c2): { /* mov word ptr [bp - 0x84], ax */ tick(s,UINT32_C(0x2101c2),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2101c6): { /* or ax, ax */ tick(s,UINT32_C(0x2101c6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2101c8): { /* jne 0x2101cd */ tick(s,UINT32_C(0x2101c8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2101cd))&65535u));return;} }
case UINT32_C(0x2101ca): { /* jmp 0x2103a2 */ tick(s,UINT32_C(0x2101ca),3); s->ip=(sb(s,CS)+((UINT32_C(0x2103a2))&65535u));return; }
case UINT32_C(0x2101cd): { /* mov byte ptr [bp - 0x8a], 1 */ tick(s,UINT32_C(0x2101cd),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
s->ip=UINT32_C(0x2101d2);return;
case UINT32_C(0x2101cf): { /* jbe 0x2101d0 */ tick(s,UINT32_C(0x2101cf),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2101d0))&65535u));return;} }
s->ip=UINT32_C(0x2101d1);return;
case UINT32_C(0x2101d0): { /* inc word ptr [bx + di] */ tick(s,UINT32_C(0x2101d0),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x2101d2);return;
case UINT32_C(0x2101d1): { /* add word ptr [bx + si - 0x66], dx */ tick(s,UINT32_C(0x2101d1),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff9a) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffff9a) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x2101d4);return;
case UINT32_C(0x2101d2): { /* push ax */ tick(s,UINT32_C(0x2101d2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2101d3): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x2101d3),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2101d4): { /* jl 0x2101e4 */ tick(s,UINT32_C(0x2101d4),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2101e4))&65535u));return;} }
case UINT32_C(0x2101d6): { /* sbb byte ptr [bp + si], al */ tick(s,UINT32_C(0x2101d6),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x2101d8): { /* add sp, 2 */ tick(s,UINT32_C(0x2101d8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2101db): { /* mov di, ax */ tick(s,UINT32_C(0x2101db),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2101dd): { /* sub si, si */ tick(s,UINT32_C(0x2101dd),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2101df): { /* jmp 0x2101e3 */ if(rd(s,UINT32_C(0x2101df),16)==0x9090){record_tick(s,UINT32_C(0x2101df));record_tick(s,UINT32_C(0x2101e0));s->ip=UINT32_C(0x2101e1);return;}tick(s,UINT32_C(0x2101df),2); s->ip=(sb(s,CS)+((UINT32_C(0x2101e3))&65535u));return; }
case UINT32_C(0x2101e1): { /* nop  */ tick(s,UINT32_C(0x2101e1),1);  }
case UINT32_C(0x2101e2): { /* inc si */ tick(s,UINT32_C(0x2101e2),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2101e3): { /* cmp si, 0xd */ tick(s,UINT32_C(0x2101e3),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x2101e6);return;
case UINT32_C(0x2101e4): { /* dec byte ptr [di] */ tick(s,UINT32_C(0x2101e4),2); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2101e6): { /* jle 0x2101eb */ tick(s,UINT32_C(0x2101e6),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2101eb))&65535u));return;} }
case UINT32_C(0x2101e8): { /* jmp 0x210378 */ tick(s,UINT32_C(0x2101e8),3); s->ip=(sb(s,CS)+((UINT32_C(0x210378))&65535u));return; }
case UINT32_C(0x2101eb): { /* cmp byte ptr [bp - 0x8a], 0 */ tick(s,UINT32_C(0x2101eb),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2101f0): { /* jne 0x2101f5 */ tick(s,UINT32_C(0x2101f0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2101f5))&65535u));return;} }
case UINT32_C(0x2101f2): { /* jmp 0x210378 */ tick(s,UINT32_C(0x2101f2),3); s->ip=(sb(s,CS)+((UINT32_C(0x210378))&65535u));return; }
case UINT32_C(0x2101f5): { /* mov bx, si */ tick(s,UINT32_C(0x2101f5),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2101f7): { /* shl bx, 1 */ tick(s,UINT32_C(0x2101f7),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2101f9): { /* add bx, si */ tick(s,UINT32_C(0x2101f9),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2101fb): { /* shl bx, 1 */ tick(s,UINT32_C(0x2101fb),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2101fd): { /* cmp word ptr [bx + 0x216], di */ tick(s,UINT32_C(0x2101fd),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x216) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x210201): { /* ja 0x210209 */ tick(s,UINT32_C(0x210201),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x210209))&65535u));return;} }
case UINT32_C(0x210203): { /* cmp word ptr [bx + 0x218], di */ tick(s,UINT32_C(0x210203),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x218) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x210207): { /* jae 0x21020e */ tick(s,UINT32_C(0x210207),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x21020e))&65535u));return;} }
case UINT32_C(0x210209): { /* jmp 0x2101e2 */ if(rd(s,UINT32_C(0x210209),16)==0x9090){record_tick(s,UINT32_C(0x210209));record_tick(s,UINT32_C(0x21020a));s->ip=UINT32_C(0x21020b);return;}tick(s,UINT32_C(0x210209),2); s->ip=(sb(s,CS)+((UINT32_C(0x2101e2))&65535u));return; }
case UINT32_C(0x21020b): { /* jmp 0x210374 */ tick(s,UINT32_C(0x21020b),3); s->ip=(sb(s,CS)+((UINT32_C(0x210374))&65535u));return; }
case UINT32_C(0x21020e): { /* push di */ tick(s,UINT32_C(0x21020e),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21020f): { /* mov bx, si */ tick(s,UINT32_C(0x21020f),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210211): { /* shl bx, 1 */ tick(s,UINT32_C(0x210211),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210213): { /* add bx, si */ tick(s,UINT32_C(0x210213),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210215): { /* shl bx, 1 */ tick(s,UINT32_C(0x210215),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210217): { /* push word ptr [bx + 0x214] */ tick(s,UINT32_C(0x210217),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x214) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x21021b): { /* push word ptr [bp - 0x84] */ tick(s,UINT32_C(0x21021b),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x21021f): { /* lcall 0x218, 0xef6 */ tick(s,UINT32_C(0x21021f),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xef6);push(s,s->seg[CS],16);push(s,UINT32_C(0x224),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210224): { /* add sp, 6 */ tick(s,UINT32_C(0x210224),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210227): { /* or ax, ax */ tick(s,UINT32_C(0x210227),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210229): { /* je 0x21022e */ tick(s,UINT32_C(0x210229),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x21022e))&65535u));return;} }
case UINT32_C(0x21022b): { /* jmp 0x210374 */ tick(s,UINT32_C(0x21022b),3); s->ip=(sb(s,CS)+((UINT32_C(0x210374))&65535u));return; }
case UINT32_C(0x21022e): { /* mov byte ptr [bp - 0x8a], 0 */ tick(s,UINT32_C(0x21022e),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x210233): { /* mov byte ptr [bp - 0x88], 1 */ tick(s,UINT32_C(0x210233),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x210238): { /* mov ax, si */ tick(s,UINT32_C(0x210238),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21023a): { /* jmp 0x21034a */ tick(s,UINT32_C(0x21023a),3); s->ip=(sb(s,CS)+((UINT32_C(0x21034a))&65535u));return; }
case UINT32_C(0x21023d): { /* nop  */ tick(s,UINT32_C(0x21023d),1);  }
case UINT32_C(0x21023e): { /* mov byte ptr [bp - 0x88], 0 */ tick(s,UINT32_C(0x21023e),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x210243): { /* mov al, byte ptr [bp - 0x88] */ tick(s,UINT32_C(0x210243),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210247): { /* shl al, 4 */ tick(s,UINT32_C(0x210247),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x4),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21024a): { /* xor al, byte ptr [0xc832] */ tick(s,UINT32_C(0x21024a),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x21024e);return;
case UINT32_C(0x21024d): { /* enter 0x1025, 0 */ tick(s,UINT32_C(0x21024d),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4133); }
s->ip=UINT32_C(0x210251);return;
case UINT32_C(0x21024e): { /* and ax, 0x10 */ tick(s,UINT32_C(0x21024e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210251): { /* xor word ptr [0xc832], ax */ tick(s,UINT32_C(0x210251),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),v,16); }
case UINT32_C(0x210255): { /* lcall 0x160, 0x8ec */ tick(s,UINT32_C(0x210255),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x8ec);push(s,s->seg[CS],16);push(s,UINT32_C(0x25a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x21025a): { /* cmp al, 0x2f */ tick(s,UINT32_C(0x21025a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x21025c): { /* jne 0x210265 */ tick(s,UINT32_C(0x21025c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210265))&65535u));return;} }
case UINT32_C(0x21025e): { /* mov ax, 1 */ tick(s,UINT32_C(0x21025e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210261): { /* push cs */ tick(s,UINT32_C(0x210261),1); push(s,s->seg[1],16); }
case UINT32_C(0x210262): { /* call 0x210022 */ tick(s,UINT32_C(0x210262),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x210022))&65535u));push(s,UINT32_C(0x265),16);s->ip=target;return; }
case UINT32_C(0x210265): { /* jmp 0x210374 */ tick(s,UINT32_C(0x210265),3); s->ip=(sb(s,CS)+((UINT32_C(0x210374))&65535u));return; }
case UINT32_C(0x210268): { /* mov byte ptr [bp - 0x88], 0 */ tick(s,UINT32_C(0x210268),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x21026d): { /* mov al, byte ptr [bp - 0x88] */ tick(s,UINT32_C(0x21026d),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210271): { /* shl al, 1 */ tick(s,UINT32_C(0x210271),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x1),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210273): { /* xor al, byte ptr [0xc832] */ tick(s,UINT32_C(0x210273),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x210277);return;
case UINT32_C(0x210276): { /* enter 0x225, 0 */ tick(s,UINT32_C(0x210276),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-549); }
s->ip=UINT32_C(0x21027a);return;
case UINT32_C(0x210277): { /* and ax, 2 */ tick(s,UINT32_C(0x210277),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21027a): { /* xor word ptr [0xc832], ax */ tick(s,UINT32_C(0x21027a),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),v,16); }
case UINT32_C(0x21027e): { /* lcall 0x160, 0x8ec */ tick(s,UINT32_C(0x21027e),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x8ec);push(s,s->seg[CS],16);push(s,UINT32_C(0x283),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210280): { /* or byte ptr [bx + si + 1], ah */ tick(s,UINT32_C(0x210280),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x210283): { /* cmp al, 0x2f */ tick(s,UINT32_C(0x210283),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x210285): { /* jne 0x21028e */ tick(s,UINT32_C(0x210285),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x21028e))&65535u));return;} }
case UINT32_C(0x210287): { /* mov ax, 7 */ tick(s,UINT32_C(0x210287),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21028a): { /* push cs */ tick(s,UINT32_C(0x21028a),1); push(s,s->seg[1],16); }
case UINT32_C(0x21028b): { /* call 0x210022 */ tick(s,UINT32_C(0x21028b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x210022))&65535u));push(s,UINT32_C(0x28e),16);s->ip=target;return; }
case UINT32_C(0x21028e): { /* jmp 0x210374 */ tick(s,UINT32_C(0x21028e),3); s->ip=(sb(s,CS)+((UINT32_C(0x210374))&65535u));return; }
case UINT32_C(0x210291): { /* nop  */ tick(s,UINT32_C(0x210291),1);  }
case UINT32_C(0x210292): { /* mov byte ptr [bp - 0x88], 0 */ tick(s,UINT32_C(0x210292),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x210297): { /* mov al, byte ptr [bp - 0x88] */ tick(s,UINT32_C(0x210297),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21029b): { /* shl al, 2 */ tick(s,UINT32_C(0x21029b),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x2),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x21029e);return;
case UINT32_C(0x21029d): { /* add dh, byte ptr [bp + si] */ tick(s,UINT32_C(0x21029d),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x21029f);return;
case UINT32_C(0x21029e): { /* xor al, byte ptr [0xc832] */ tick(s,UINT32_C(0x21029e),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2102a2);return;
case UINT32_C(0x21029f): { /* push es */ tick(s,UINT32_C(0x21029f),1); push(s,s->seg[0],16); }
case UINT32_C(0x2102a0): { /* xor cl, al */ tick(s,UINT32_C(0x2102a0),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2102a2);return;
case UINT32_C(0x2102a1): { /* enter 0x425, 0 */ tick(s,UINT32_C(0x2102a1),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-1061); }
s->ip=UINT32_C(0x2102a5);return;
case UINT32_C(0x2102a2): { /* and ax, 4 */ tick(s,UINT32_C(0x2102a2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2102a5): { /* xor word ptr [0xc832], ax */ tick(s,UINT32_C(0x2102a5),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),v,16); }
s->ip=UINT32_C(0x2102a9);return;
case UINT32_C(0x2102a8): { /* enter -0x3717, 0 */ tick(s,UINT32_C(0x2102a8),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-51433); }
s->ip=UINT32_C(0x2102ac);return;
case UINT32_C(0x2102a9): { /* jmp 0x210374 */ tick(s,UINT32_C(0x2102a9),3); s->ip=(sb(s,CS)+((UINT32_C(0x210374))&65535u));return; }
case UINT32_C(0x2102ac): { /* lea bx, [bp - 0x8e] */ tick(s,UINT32_C(0x2102ac),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2102b0);return;
case UINT32_C(0x2102ad): { /* sahf  */ tick(s,UINT32_C(0x2102ad),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x2102ae): { /* jb 0x2102af */ tick(s,UINT32_C(0x2102ae),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2102af))&65535u));return;} }
s->ip=UINT32_C(0x2102b0);return;
case UINT32_C(0x2102af): { /* dec word ptr [di + 0x7a86] */ tick(s,UINT32_C(0x2102af),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0x7a86) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x7a86) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x2102b3);return;
case UINT32_C(0x2102b0): { /* lea ax, [bp - 0x86] */ tick(s,UINT32_C(0x2102b0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2102b4);return;
case UINT32_C(0x2102b3): { /* ljmp [bp + si] */ tick(s,UINT32_C(0x2102b3),2); uint32_t a=(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2102b4): { /* sub dl, dl */ tick(s,UINT32_C(0x2102b4),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2102b6);return;
case UINT32_C(0x2102b5): { /* rcr byte ptr [bp + si + 0x45c], cl */ tick(s,UINT32_C(0x2102b5),4); uint32_t v=shift(s,6,rd(s,(sb(s,2)+((UINT32_C(0x45c) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),((s->r[1] >> 0) & UINT32_C(0xff)),8);wr(s,(sb(s,2)+((UINT32_C(0x45c) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x2102b9);return;
case UINT32_C(0x2102b6): { /* lcall 0x188, 0x45c */ tick(s,UINT32_C(0x2102b6),5); uint32_t selector=UINT32_C(0x188),offset=UINT32_C(0x45c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2bb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2102b9): { /* mov byte ptr [bx + di], al */ tick(s,UINT32_C(0x2102b9),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2102bb): { /* or al, al */ tick(s,UINT32_C(0x2102bb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2102bd): { /* jne 0x2102df */ tick(s,UINT32_C(0x2102bd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2102df))&65535u));return;} }
case UINT32_C(0x2102bf): { /* push word ptr [bp - 0x86] */ tick(s,UINT32_C(0x2102bf),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2102c3): { /* push 0x280 */ tick(s,UINT32_C(0x2102c3),3); push(s,UINT32_C(0x280),16); }
case UINT32_C(0x2102c6): { /* lea ax, [bp - 0x82] */ tick(s,UINT32_C(0x2102c6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2102ca): { /* push ax */ tick(s,UINT32_C(0x2102ca),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2102cb): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x2102cb),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x2d0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2102d0): { /* add sp, 6 */ tick(s,UINT32_C(0x2102d0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2102d3): { /* mov ax, 0xd */ tick(s,UINT32_C(0x2102d3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xd)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2102d6): { /* lea bx, [bp - 0x82] */ tick(s,UINT32_C(0x2102d6),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2102da): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x2102da),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x2df),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2102df): { /* mov ax, word ptr [bp - 0x8e] */ tick(s,UINT32_C(0x2102df),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2102e3): { /* mov word ptr [0x25ae], ax */ tick(s,UINT32_C(0x2102e3),3); wr(s,(sb(s,3)+((UINT32_C(0x25ae))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x2102e6);return;
case UINT32_C(0x2102e5): { /* and ax, 0x8be9 */ tick(s,UINT32_C(0x2102e5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8be9),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2102e8);return;
case UINT32_C(0x2102e6): { /* jmp 0x210374 */ tick(s,UINT32_C(0x2102e6),3); s->ip=(sb(s,CS)+((UINT32_C(0x210374))&65535u));return; }
case UINT32_C(0x2102e8): { /* add byte ptr [bx + si - 0x6173], dl */ tick(s,UINT32_C(0x2102e8),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffff9e8d) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffff9e8d) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x2102ec);return;
case UINT32_C(0x2102e9): { /* nop  */ tick(s,UINT32_C(0x2102e9),1);  }
case UINT32_C(0x2102ea): { /* lea bx, [bp - 0x8e] */ tick(s,UINT32_C(0x2102ea),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2102ee);return;
case UINT32_C(0x2102ec): { /* jb 0x2102ed */ tick(s,UINT32_C(0x2102ec),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2102ed))&65535u));return;} }
s->ip=UINT32_C(0x2102ee);return;
case UINT32_C(0x2102ed): { /* dec word ptr [di + 0x7a86] */ tick(s,UINT32_C(0x2102ed),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0x7a86) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x7a86) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x2102f1);return;
case UINT32_C(0x2102ee): { /* lea ax, [bp - 0x86] */ tick(s,UINT32_C(0x2102ee),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2102f2);return;
case UINT32_C(0x2102f1): { /* ljmp [bp + si] */ tick(s,UINT32_C(0x2102f1),2); uint32_t a=(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2102f2): { /* sub dl, dl */ tick(s,UINT32_C(0x2102f2),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2102f4);return;
case UINT32_C(0x2102f3): { /* rcr byte ptr [bp + si + 0x45c], cl */ tick(s,UINT32_C(0x2102f3),4); uint32_t v=shift(s,6,rd(s,(sb(s,2)+((UINT32_C(0x45c) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),((s->r[1] >> 0) & UINT32_C(0xff)),8);wr(s,(sb(s,2)+((UINT32_C(0x45c) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x2102f7);return;
case UINT32_C(0x2102f4): { /* lcall 0x188, 0x45c */ tick(s,UINT32_C(0x2102f4),5); uint32_t selector=UINT32_C(0x188),offset=UINT32_C(0x45c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2f9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2102f7): { /* mov byte ptr [bx + di], al */ tick(s,UINT32_C(0x2102f7),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2102f9): { /* or al, al */ tick(s,UINT32_C(0x2102f9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2102fb): { /* jne 0x21031d */ tick(s,UINT32_C(0x2102fb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x21031d))&65535u));return;} }
case UINT32_C(0x2102fd): { /* push word ptr [bp - 0x86] */ tick(s,UINT32_C(0x2102fd),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x210301): { /* push 0x28e */ tick(s,UINT32_C(0x210301),3); push(s,UINT32_C(0x28e),16); }
case UINT32_C(0x210304): { /* lea ax, [bp - 0x82] */ tick(s,UINT32_C(0x210304),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210308): { /* push ax */ tick(s,UINT32_C(0x210308),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210309): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x210309),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x30e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x21030e): { /* add sp, 6 */ tick(s,UINT32_C(0x21030e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210311): { /* mov ax, 0xd */ tick(s,UINT32_C(0x210311),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xd)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210314): { /* lea bx, [bp - 0x82] */ tick(s,UINT32_C(0x210314),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210318): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x210318),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x31d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x21031d): { /* mov ax, word ptr [bp - 0x8e] */ tick(s,UINT32_C(0x21031d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210321): { /* mov word ptr [0x25ac], ax */ tick(s,UINT32_C(0x210321),3); wr(s,(sb(s,3)+((UINT32_C(0x25ac))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210324): { /* jmp 0x210374 */ if(rd(s,UINT32_C(0x210324),16)==0x9090){record_tick(s,UINT32_C(0x210324));record_tick(s,UINT32_C(0x210325));s->ip=UINT32_C(0x210326);return;}tick(s,UINT32_C(0x210324),2); s->ip=(sb(s,CS)+((UINT32_C(0x210374))&65535u));return; }
case UINT32_C(0x210326): { /* push word ptr [bp - 0x84] */ tick(s,UINT32_C(0x210326),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x21032a): { /* push 0x29d */ tick(s,UINT32_C(0x21032a),3); push(s,UINT32_C(0x29d),16); }
case UINT32_C(0x21032d): { /* lea ax, [bp - 0x82] */ tick(s,UINT32_C(0x21032d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210331): { /* push ax */ tick(s,UINT32_C(0x210331),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210332): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x210332),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x337),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210337): { /* add sp, 6 */ tick(s,UINT32_C(0x210337),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21033a): { /* mov ax, 0xd */ tick(s,UINT32_C(0x21033a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xd)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21033d): { /* lea bx, [bp - 0x82] */ tick(s,UINT32_C(0x21033d),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210341): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x210341),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x346),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210346): { /* jmp 0x210374 */ if(rd(s,UINT32_C(0x210346),16)==0x9090){record_tick(s,UINT32_C(0x210346));record_tick(s,UINT32_C(0x210347));s->ip=UINT32_C(0x210348);return;}tick(s,UINT32_C(0x210346),2); s->ip=(sb(s,CS)+((UINT32_C(0x210374))&65535u));return; }
case UINT32_C(0x210348): { /* jmp 0x210374 */ if(rd(s,UINT32_C(0x210348),16)==0x9090){record_tick(s,UINT32_C(0x210348));record_tick(s,UINT32_C(0x210349));s->ip=UINT32_C(0x21034a);return;}tick(s,UINT32_C(0x210348),2); s->ip=(sb(s,CS)+((UINT32_C(0x210374))&65535u));return; }
case UINT32_C(0x21034a): { /* cmp ax, 0xd */ tick(s,UINT32_C(0x21034a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x21034d);return;
case UINT32_C(0x21034c): { /* add byte ptr [bx - 0x29], dh */ tick(s,UINT32_C(0x21034c),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffffd7) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffffd7) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x21034f);return;
case UINT32_C(0x21034d): { /* ja 0x210326 */ tick(s,UINT32_C(0x21034d),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x210326))&65535u));return;} }
case UINT32_C(0x21034f): { /* shl ax, 1 */ tick(s,UINT32_C(0x21034f),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210351): { /* xchg bx, ax */ tick(s,UINT32_C(0x210351),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210352): { /* jmp word ptr cs:[bx + 0x358] */ tick(s,UINT32_C(0x210352),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x358) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x210357): { /* nop  */ tick(s,UINT32_C(0x210357),1);  }
case UINT32_C(0x210358): { /* xchg di, ax */ tick(s,UINT32_C(0x210358),1); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210359): { /* add al, byte ptr [bp + di + 2] */ tick(s,UINT32_C(0x210359),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x2) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21035c): { /* ljmp 0x3e02:0x9202 */ tick(s,UINT32_C(0x21035c),5); uint32_t selector=UINT32_C(0x3e02),offset=UINT32_C(0x9202);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210361): { /* add ch, byte ptr [bx + si + 2] */ tick(s,UINT32_C(0x210361),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x210364): { /* add bp, word ptr es:[di + 2] */ tick(s,UINT32_C(0x210364),4); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210368): { /* add sp, word ptr es:[0x2603] */ tick(s,UINT32_C(0x210368),5); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x2603))&65535u)),16),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21036d): { /* add sp, word ptr [0x2603] */ tick(s,UINT32_C(0x21036d),4); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x2603))&65535u)),16),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210371): { /* add bp, word ptr [si - 0x16fe] */ tick(s,UINT32_C(0x210371),4); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffe902) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x210375);return;
case UINT32_C(0x210374): { /* jmp 0x2101e2 */ tick(s,UINT32_C(0x210374),3); s->ip=(sb(s,CS)+((UINT32_C(0x2101e2))&65535u));return; }
case UINT32_C(0x210375): { /* imul di, si, -0x70 */ tick(s,UINT32_C(0x210375),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffffff90);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x210378);return;
case UINT32_C(0x210377): { /* nop  */ tick(s,UINT32_C(0x210377),1);  }
case UINT32_C(0x210378): { /* cmp byte ptr [bp - 0x8a], 0 */ tick(s,UINT32_C(0x210378),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x21037d): { /* je 0x21039f */ tick(s,UINT32_C(0x21037d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x21039f))&65535u));return;} }
case UINT32_C(0x21037f): { /* push word ptr [bp - 0x84] */ tick(s,UINT32_C(0x21037f),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x210383): { /* push 0x2ad */ tick(s,UINT32_C(0x210383),3); push(s,UINT32_C(0x2ad),16); }
case UINT32_C(0x210386): { /* lea ax, [bp - 0x82] */ tick(s,UINT32_C(0x210386),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21038a): { /* push ax */ tick(s,UINT32_C(0x21038a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21038b): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x21038b),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x390),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210390): { /* add sp, 6 */ tick(s,UINT32_C(0x210390),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210393): { /* mov ax, 0xd */ tick(s,UINT32_C(0x210393),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xd)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210396): { /* lea bx, [bp - 0x82] */ tick(s,UINT32_C(0x210396),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21039a): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x21039a),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x39f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x21039f): { /* jmp 0x2101b6 */ tick(s,UINT32_C(0x21039f),3); s->ip=(sb(s,CS)+((UINT32_C(0x2101b6))&65535u));return; }
case UINT32_C(0x2103a2): { /* pop si */ tick(s,UINT32_C(0x2103a2),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2103a3): { /* pop di */ tick(s,UINT32_C(0x2103a3),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2103a4): { /* leave  */ tick(s,UINT32_C(0x2103a4),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2103a5): { /* retf  */ tick(s,UINT32_C(0x2103a5),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2103a6): { /* enter 0x88, 0 */ tick(s,UINT32_C(0x2103a6),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-136); }
case UINT32_C(0x2103aa): { /* push di */ tick(s,UINT32_C(0x2103aa),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2103ab): { /* push si */ tick(s,UINT32_C(0x2103ab),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2103ac): { /* sub bx, bx */ tick(s,UINT32_C(0x2103ac),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2103ae): { /* mov ax, word ptr [0x269e] */ tick(s,UINT32_C(0x2103ae),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x269e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2103b1): { /* mov dl, 1 */ tick(s,UINT32_C(0x2103b1),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2103b3): { /* lcall 0x160, 0x8f8 */ tick(s,UINT32_C(0x2103b3),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x8f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x3b8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2103b8): { /* mov word ptr [bp - 0x84], ax */ tick(s,UINT32_C(0x2103b8),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2103bc): { /* or ax, ax */ tick(s,UINT32_C(0x2103bc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2103be): { /* jne 0x2103c3 */ tick(s,UINT32_C(0x2103be),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2103c3))&65535u));return;} }
case UINT32_C(0x2103c0): { /* jmp 0x2104c6 */ tick(s,UINT32_C(0x2103c0),3); s->ip=(sb(s,CS)+((UINT32_C(0x2104c6))&65535u));return; }
case UINT32_C(0x2103c3): { /* mov byte ptr [bp - 0x88], 1 */ tick(s,UINT32_C(0x2103c3),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2103c8): { /* push ax */ tick(s,UINT32_C(0x2103c8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2103c9): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x2103c9),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x3ce),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2103ce): { /* add sp, 2 */ tick(s,UINT32_C(0x2103ce),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2103d1): { /* mov di, ax */ tick(s,UINT32_C(0x2103d1),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2103d3): { /* sub si, si */ tick(s,UINT32_C(0x2103d3),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2103d5): { /* jmp 0x2103d9 */ if(rd(s,UINT32_C(0x2103d5),16)==0x9090){record_tick(s,UINT32_C(0x2103d5));record_tick(s,UINT32_C(0x2103d6));s->ip=UINT32_C(0x2103d7);return;}tick(s,UINT32_C(0x2103d5),2); s->ip=(sb(s,CS)+((UINT32_C(0x2103d9))&65535u));return; }
case UINT32_C(0x2103d7): { /* nop  */ tick(s,UINT32_C(0x2103d7),1);  }
case UINT32_C(0x2103d8): { /* inc si */ tick(s,UINT32_C(0x2103d8),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2103d9): { /* cmp si, 3 */ tick(s,UINT32_C(0x2103d9),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x2103dc): { /* jle 0x2103e1 */ tick(s,UINT32_C(0x2103dc),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2103e1))&65535u));return;} }
case UINT32_C(0x2103de): { /* jmp 0x21049c */ tick(s,UINT32_C(0x2103de),3); s->ip=(sb(s,CS)+((UINT32_C(0x21049c))&65535u));return; }
case UINT32_C(0x2103e1): { /* cmp byte ptr [bp - 0x88], 0 */ tick(s,UINT32_C(0x2103e1),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2103e6): { /* jne 0x2103eb */ tick(s,UINT32_C(0x2103e6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2103eb))&65535u));return;} }
case UINT32_C(0x2103e8): { /* jmp 0x21049c */ tick(s,UINT32_C(0x2103e8),3); s->ip=(sb(s,CS)+((UINT32_C(0x21049c))&65535u));return; }
case UINT32_C(0x2103eb): { /* mov bx, si */ tick(s,UINT32_C(0x2103eb),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2103ed): { /* shl bx, 1 */ tick(s,UINT32_C(0x2103ed),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2103ef): { /* add bx, si */ tick(s,UINT32_C(0x2103ef),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2103f1): { /* shl bx, 1 */ tick(s,UINT32_C(0x2103f1),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2103f3): { /* cmp word ptr [bx + 0x2f8], di */ tick(s,UINT32_C(0x2103f3),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2f8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2103f7): { /* ja 0x2103ff */ tick(s,UINT32_C(0x2103f7),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2103ff))&65535u));return;} }
case UINT32_C(0x2103f9): { /* cmp word ptr [bx + 0x2fa], di */ tick(s,UINT32_C(0x2103f9),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2fa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2103fd): { /* jae 0x210404 */ tick(s,UINT32_C(0x2103fd),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x210404))&65535u));return;} }
case UINT32_C(0x2103ff): { /* jmp 0x2103d8 */ if(rd(s,UINT32_C(0x2103ff),16)==0x9090){record_tick(s,UINT32_C(0x2103ff));record_tick(s,UINT32_C(0x210400));s->ip=UINT32_C(0x210401);return;}tick(s,UINT32_C(0x2103ff),2); s->ip=(sb(s,CS)+((UINT32_C(0x2103d8))&65535u));return; }
case UINT32_C(0x210401): { /* jmp 0x210498 */ tick(s,UINT32_C(0x210401),3); s->ip=(sb(s,CS)+((UINT32_C(0x210498))&65535u));return; }
case UINT32_C(0x210404): { /* push di */ tick(s,UINT32_C(0x210404),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210405): { /* mov bx, si */ tick(s,UINT32_C(0x210405),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210407): { /* shl bx, 1 */ tick(s,UINT32_C(0x210407),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210409): { /* add bx, si */ tick(s,UINT32_C(0x210409),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21040b): { /* shl bx, 1 */ tick(s,UINT32_C(0x21040b),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21040d): { /* push word ptr [bx + 0x2f6] */ tick(s,UINT32_C(0x21040d),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2f6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x210411): { /* push word ptr [bp - 0x84] */ tick(s,UINT32_C(0x210411),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x210415): { /* lcall 0x218, 0xef6 */ tick(s,UINT32_C(0x210415),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xef6);push(s,s->seg[CS],16);push(s,UINT32_C(0x41a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x21041a): { /* add sp, 6 */ tick(s,UINT32_C(0x21041a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21041d): { /* or ax, ax */ tick(s,UINT32_C(0x21041d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21041f): { /* jne 0x210498 */ tick(s,UINT32_C(0x21041f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210498))&65535u));return;} }
case UINT32_C(0x210421): { /* mov byte ptr [bp - 0x88], 0 */ tick(s,UINT32_C(0x210421),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x210426): { /* mov byte ptr [bp - 0x86], 1 */ tick(s,UINT32_C(0x210426),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x21042b): { /* mov ax, si */ tick(s,UINT32_C(0x21042b),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21042d): { /* jmp 0x210488 */ if(rd(s,UINT32_C(0x21042d),16)==0x9090){record_tick(s,UINT32_C(0x21042d));record_tick(s,UINT32_C(0x21042e));s->ip=UINT32_C(0x21042f);return;}tick(s,UINT32_C(0x21042d),2); s->ip=(sb(s,CS)+((UINT32_C(0x210488))&65535u));return; }
case UINT32_C(0x21042f): { /* nop  */ tick(s,UINT32_C(0x21042f),1);  }
case UINT32_C(0x210430): { /* mov byte ptr [bp - 0x86], 0 */ tick(s,UINT32_C(0x210430),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x210435): { /* mov byte ptr [0x2689], 1 */ tick(s,UINT32_C(0x210435),5); wr(s,(sb(s,3)+((UINT32_C(0x2689))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x21043a): { /* and byte ptr [0xc832], 0xfe */ tick(s,UINT32_C(0x21043a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),v,8); }
case UINT32_C(0x21043f): { /* jmp 0x210498 */ if(rd(s,UINT32_C(0x21043f),16)==0x9090){record_tick(s,UINT32_C(0x21043f));record_tick(s,UINT32_C(0x210440));s->ip=UINT32_C(0x210441);return;}tick(s,UINT32_C(0x21043f),2); s->ip=(sb(s,CS)+((UINT32_C(0x210498))&65535u));return; }
case UINT32_C(0x210441): { /* nop  */ tick(s,UINT32_C(0x210441),1);  }
case UINT32_C(0x210442): { /* mov byte ptr [0x2689], 0 */ tick(s,UINT32_C(0x210442),5); wr(s,(sb(s,3)+((UINT32_C(0x2689))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x210447): { /* mov al, byte ptr [bp - 0x86] */ tick(s,UINT32_C(0x210447),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21044b): { /* xor al, byte ptr [0xc832] */ tick(s,UINT32_C(0x21044b),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x21044f);return;
case UINT32_C(0x21044e): { /* enter 0x125, 0 */ tick(s,UINT32_C(0x21044e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-293); }
s->ip=UINT32_C(0x210452);return;
case UINT32_C(0x21044f): { /* and ax, 1 */ tick(s,UINT32_C(0x21044f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210452): { /* xor word ptr [0xc832], ax */ tick(s,UINT32_C(0x210452),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),v,16); }
case UINT32_C(0x210456): { /* jmp 0x210498 */ if(rd(s,UINT32_C(0x210456),16)==0x9090){record_tick(s,UINT32_C(0x210456));record_tick(s,UINT32_C(0x210457));s->ip=UINT32_C(0x210458);return;}tick(s,UINT32_C(0x210456),2); s->ip=(sb(s,CS)+((UINT32_C(0x210498))&65535u));return; }
case UINT32_C(0x210458): { /* mov byte ptr [bp - 0x86], 0 */ tick(s,UINT32_C(0x210458),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x21045d): { /* mov byte ptr [0x2688], 1 */ tick(s,UINT32_C(0x21045d),5); wr(s,(sb(s,3)+((UINT32_C(0x2688))&65535u)),UINT32_C(0x1),8); }
s->ip=UINT32_C(0x210462);return;
case UINT32_C(0x21045f): { /* mov byte ptr [0x8001], ah */ tick(s,UINT32_C(0x21045f),4); wr(s,(sb(s,3)+((UINT32_C(0xffff8001))&65535u)),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
s->ip=UINT32_C(0x210463);return;
case UINT32_C(0x210462): { /* and byte ptr [0xc832], 0xbf */ tick(s,UINT32_C(0x210462),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0xbf),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),v,8); }
s->ip=UINT32_C(0x210467);return;
case UINT32_C(0x210463): { /* xor cl, al */ tick(s,UINT32_C(0x210463),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210466): { /* mov di, 0x2feb */ tick(s,UINT32_C(0x210466),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2feb)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x210469);return;
case UINT32_C(0x210467): { /* jmp 0x210498 */ if(rd(s,UINT32_C(0x210467),16)==0x9090){record_tick(s,UINT32_C(0x210467));record_tick(s,UINT32_C(0x210468));s->ip=UINT32_C(0x210469);return;}tick(s,UINT32_C(0x210467),2); s->ip=(sb(s,CS)+((UINT32_C(0x210498))&65535u));return; }
case UINT32_C(0x210469): { /* nop  */ tick(s,UINT32_C(0x210469),1);  }
case UINT32_C(0x21046a): { /* mov byte ptr [0x2688], 0 */ tick(s,UINT32_C(0x21046a),5); wr(s,(sb(s,3)+((UINT32_C(0x2688))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x21046f): { /* mov al, byte ptr [bp - 0x86] */ tick(s,UINT32_C(0x21046f),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210473): { /* shl al, 6 */ tick(s,UINT32_C(0x210473),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x6),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210476): { /* xor al, byte ptr [0xc832] */ tick(s,UINT32_C(0x210476),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x21047a);return;
case UINT32_C(0x210479): { /* enter 0x4025, 0 */ tick(s,UINT32_C(0x210479),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-16421); }
s->ip=UINT32_C(0x21047d);return;
case UINT32_C(0x21047a): { /* and ax, 0x40 */ tick(s,UINT32_C(0x21047a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x40),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21047d): { /* xor word ptr [0xc832], ax */ tick(s,UINT32_C(0x21047d),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),v,16); }
case UINT32_C(0x210481): { /* jmp 0x210498 */ if(rd(s,UINT32_C(0x210481),16)==0x9090){record_tick(s,UINT32_C(0x210481));record_tick(s,UINT32_C(0x210482));s->ip=UINT32_C(0x210483);return;}tick(s,UINT32_C(0x210481),2); s->ip=(sb(s,CS)+((UINT32_C(0x210498))&65535u));return; }
case UINT32_C(0x210483): { /* nop  */ tick(s,UINT32_C(0x210483),1);  }
case UINT32_C(0x210484): { /* jmp 0x210498 */ if(rd(s,UINT32_C(0x210484),16)==0x9090){record_tick(s,UINT32_C(0x210484));record_tick(s,UINT32_C(0x210485));s->ip=UINT32_C(0x210486);return;}tick(s,UINT32_C(0x210484),2); s->ip=(sb(s,CS)+((UINT32_C(0x210498))&65535u));return; }
case UINT32_C(0x210486): { /* jmp 0x210498 */ if(rd(s,UINT32_C(0x210486),16)==0x9090){record_tick(s,UINT32_C(0x210486));record_tick(s,UINT32_C(0x210487));s->ip=UINT32_C(0x210488);return;}tick(s,UINT32_C(0x210486),2); s->ip=(sb(s,CS)+((UINT32_C(0x210498))&65535u));return; }
case UINT32_C(0x210488): { /* or ax, ax */ tick(s,UINT32_C(0x210488),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21048a): { /* je 0x210442 */ tick(s,UINT32_C(0x21048a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210442))&65535u));return;} }
case UINT32_C(0x21048c): { /* dec ax */ tick(s,UINT32_C(0x21048c),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21048d): { /* je 0x210430 */ tick(s,UINT32_C(0x21048d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210430))&65535u));return;} }
case UINT32_C(0x21048f): { /* dec ax */ tick(s,UINT32_C(0x21048f),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210490): { /* je 0x210458 */ tick(s,UINT32_C(0x210490),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210458))&65535u));return;} }
case UINT32_C(0x210492): { /* dec ax */ tick(s,UINT32_C(0x210492),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210493): { /* je 0x21046a */ tick(s,UINT32_C(0x210493),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x21046a))&65535u));return;} }
case UINT32_C(0x210495): { /* jmp 0x210484 */ if(rd(s,UINT32_C(0x210495),16)==0x9090){record_tick(s,UINT32_C(0x210495));record_tick(s,UINT32_C(0x210496));s->ip=UINT32_C(0x210497);return;}tick(s,UINT32_C(0x210495),2); s->ip=(sb(s,CS)+((UINT32_C(0x210484))&65535u));return; }
case UINT32_C(0x210497): { /* nop  */ tick(s,UINT32_C(0x210497),1);  }
case UINT32_C(0x210498): { /* jmp 0x2103d8 */ tick(s,UINT32_C(0x210498),3); s->ip=(sb(s,CS)+((UINT32_C(0x2103d8))&65535u));return; }
case UINT32_C(0x21049b): { /* nop  */ tick(s,UINT32_C(0x21049b),1);  }
case UINT32_C(0x21049c): { /* cmp byte ptr [bp - 0x88], 0 */ tick(s,UINT32_C(0x21049c),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2104a1): { /* je 0x2104c3 */ tick(s,UINT32_C(0x2104a1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2104c3))&65535u));return;} }
case UINT32_C(0x2104a3): { /* push word ptr [bp - 0x84] */ tick(s,UINT32_C(0x2104a3),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2104a7): { /* push 0x2e5 */ tick(s,UINT32_C(0x2104a7),3); push(s,UINT32_C(0x2e5),16); }
s->ip=UINT32_C(0x2104aa);return;
case UINT32_C(0x2104a9): { /* add cl, byte ptr [di + 0x7e86] */ tick(s,UINT32_C(0x2104a9),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x7e86) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2104ad);return;
case UINT32_C(0x2104aa): { /* lea ax, [bp - 0x82] */ tick(s,UINT32_C(0x2104aa),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2104ae);return;
case UINT32_C(0x2104ad): { /* call word ptr [bx + si - 0x66] */ tick(s,UINT32_C(0x2104ad),3); uint32_t target=(sb(s,CS)+((rd(s,(sb(s,3)+((UINT32_C(0xffffff9a) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16))&65535u));push(s,UINT32_C(0x4b0),16);s->ip=target;return; }
case UINT32_C(0x2104ae): { /* push ax */ tick(s,UINT32_C(0x2104ae),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2104af): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x2104af),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x4b4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2104b0): { /* or dl, byte ptr [si] */ tick(s,UINT32_C(0x2104b0),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2104b2): { /* sbb byte ptr [bp + si], al */ tick(s,UINT32_C(0x2104b2),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x2104b4): { /* add sp, 6 */ tick(s,UINT32_C(0x2104b4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2104b7);return;
case UINT32_C(0x2104b5): { /* les ax, ptr [0xdb8] */ tick(s,UINT32_C(0x2104b5),4); uint32_t a=(sb(s,3)+((UINT32_C(0xdb8))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x2104b9);return;
case UINT32_C(0x2104b7): { /* mov ax, 0xd */ tick(s,UINT32_C(0x2104b7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xd)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2104ba);return;
case UINT32_C(0x2104b8): { /* or ax, 0x8d00 */ tick(s,UINT32_C(0x2104b8),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8d00),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2104bb);return;
case UINT32_C(0x2104b9): { /* add byte ptr [di + 0x7e9e], cl */ tick(s,UINT32_C(0x2104b9),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7e9e) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x7e9e) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x2104bd);return;
case UINT32_C(0x2104ba): { /* lea bx, [bp - 0x82] */ tick(s,UINT32_C(0x2104ba),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2104be);return;
case UINT32_C(0x2104bb): { /* sahf  */ tick(s,UINT32_C(0x2104bb),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x2104bc): { /* jle 0x2104bd */ tick(s,UINT32_C(0x2104bc),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2104bd))&65535u));return;} }
s->ip=UINT32_C(0x2104be);return;
case UINT32_C(0x2104bd): { /* lcall [bp + si + 0x1f6] */ tick(s,UINT32_C(0x2104bd),4); uint32_t a=(sb(s,2)+((UINT32_C(0x1f6) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x4c1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2104be): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x2104be),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x4c3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2104c1): { /* pushaw  */ tick(s,UINT32_C(0x2104c1),1); uint32_t old=s->r[ESP];push(s,s->r[0],16);push(s,s->r[1],16);push(s,s->r[2],16);push(s,s->r[3],16);push(s,old,16);push(s,s->r[5],16);push(s,s->r[6],16);push(s,s->r[7],16); }
case UINT32_C(0x2104c2): { /* add cx, bp */ tick(s,UINT32_C(0x2104c2),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[5] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2104c4);return;
case UINT32_C(0x2104c3): { /* jmp 0x2103ac */ tick(s,UINT32_C(0x2104c3),3); s->ip=(sb(s,CS)+((UINT32_C(0x2103ac))&65535u));return; }
case UINT32_C(0x2104c4): { /* out 0xfe, al */ tick(s,UINT32_C(0x2104c4),2); fail(s,"unsupported out"); }
case UINT32_C(0x2104c6): { /* pop si */ tick(s,UINT32_C(0x2104c6),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2104c7): { /* pop di */ tick(s,UINT32_C(0x2104c7),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2104c8): { /* leave  */ tick(s,UINT32_C(0x2104c8),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2104c9): { /* retf  */ tick(s,UINT32_C(0x2104c9),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2104ca): { /* push bp */ tick(s,UINT32_C(0x2104ca),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2104cb): { /* mov bp, sp */ tick(s,UINT32_C(0x2104cb),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2104cd): { /* push ax */ tick(s,UINT32_C(0x2104cd),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2104ce): { /* push di */ tick(s,UINT32_C(0x2104ce),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2104cf): { /* push si */ tick(s,UINT32_C(0x2104cf),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2104d0): { /* mov bx, ax */ tick(s,UINT32_C(0x2104d0),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2104d2): { /* shl bx, 7 */ tick(s,UINT32_C(0x2104d2),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x7),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2104d5);return;
case UINT32_C(0x2104d4): { /* pop es */ tick(s,UINT32_C(0x2104d4),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x2104d5): { /* cmp byte ptr [bx + 0x559f], 0 */ tick(s,UINT32_C(0x2104d5),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x559f) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2104da): { /* je 0x2104f2 */ tick(s,UINT32_C(0x2104da),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2104f2))&65535u));return;} }
case UINT32_C(0x2104dc): { /* mov bx, ax */ tick(s,UINT32_C(0x2104dc),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2104de): { /* shl bx, 1 */ tick(s,UINT32_C(0x2104de),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2104e0): { /* add bx, ax */ tick(s,UINT32_C(0x2104e0),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2104e2): { /* shl bx, 1 */ tick(s,UINT32_C(0x2104e2),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2104e4): { /* mov bx, word ptr [bx + 0x328] */ tick(s,UINT32_C(0x2104e4),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x328) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2104e8): { /* mov ax, 0x32 */ tick(s,UINT32_C(0x2104e8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x32)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2104eb): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x2104eb),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x4f0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2104f0): { /* jmp 0x210512 */ if(rd(s,UINT32_C(0x2104f0),16)==0x9090){record_tick(s,UINT32_C(0x2104f0));record_tick(s,UINT32_C(0x2104f1));s->ip=UINT32_C(0x2104f2);return;}tick(s,UINT32_C(0x2104f0),2); s->ip=(sb(s,CS)+((UINT32_C(0x210512))&65535u));return; }
case UINT32_C(0x2104f2): { /* mov si, ax */ tick(s,UINT32_C(0x2104f2),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2104f4): { /* shl si, 7 */ tick(s,UINT32_C(0x2104f4),3); uint32_t v=shift(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x7),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2104f7): { /* add si, 0x5520 */ tick(s,UINT32_C(0x2104f7),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5520),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2104fb): { /* sub di, di */ tick(s,UINT32_C(0x2104fb),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2104fd): { /* jmp 0x210501 */ if(rd(s,UINT32_C(0x2104fd),16)==0x9090){record_tick(s,UINT32_C(0x2104fd));record_tick(s,UINT32_C(0x2104fe));s->ip=UINT32_C(0x2104ff);return;}tick(s,UINT32_C(0x2104fd),2); s->ip=(sb(s,CS)+((UINT32_C(0x210501))&65535u));return; }
case UINT32_C(0x2104ff): { /* nop  */ tick(s,UINT32_C(0x2104ff),1);  }
case UINT32_C(0x210500): { /* inc di */ tick(s,UINT32_C(0x210500),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210501): { /* cmp di, 0x80 */ tick(s,UINT32_C(0x210501),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x80),v=alu(s,2,a,b,16); }
case UINT32_C(0x210505): { /* jae 0x210512 */ tick(s,UINT32_C(0x210505),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x210512))&65535u));return;} }
case UINT32_C(0x210507): { /* mov ax, di */ tick(s,UINT32_C(0x210507),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210509): { /* mov bx, di */ tick(s,UINT32_C(0x210509),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21050b): { /* add bx, si */ tick(s,UINT32_C(0x21050b),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21050d): { /* mov byte ptr [bx], al */ tick(s,UINT32_C(0x21050d),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x21050f): { /* jmp 0x210500 */ if(rd(s,UINT32_C(0x21050f),16)==0x9090){record_tick(s,UINT32_C(0x21050f));record_tick(s,UINT32_C(0x210510));s->ip=UINT32_C(0x210511);return;}tick(s,UINT32_C(0x21050f),2); s->ip=(sb(s,CS)+((UINT32_C(0x210500))&65535u));return; }
case UINT32_C(0x210511): { /* nop  */ tick(s,UINT32_C(0x210511),1);  }
case UINT32_C(0x210512): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x210512),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210515): { /* shl bx, 7 */ tick(s,UINT32_C(0x210515),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x7),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210518): { /* mov byte ptr [bx + 0x559f], 1 */ tick(s,UINT32_C(0x210518),5); wr(s,(sb(s,3)+((UINT32_C(0x559f) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x21051d): { /* pop si */ tick(s,UINT32_C(0x21051d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21051e): { /* pop di */ tick(s,UINT32_C(0x21051e),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21051f): { /* leave  */ tick(s,UINT32_C(0x21051f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210520): { /* retf  */ tick(s,UINT32_C(0x210520),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x210521): { /* nop  */ tick(s,UINT32_C(0x210521),1);  }
case UINT32_C(0x210522): { /* enter 2, 0 */ tick(s,UINT32_C(0x210522),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x210526): { /* push ax */ tick(s,UINT32_C(0x210526),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210527): { /* push si */ tick(s,UINT32_C(0x210527),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210528): { /* mov bx, ax */ tick(s,UINT32_C(0x210528),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21052a): { /* shl bx, 7 */ tick(s,UINT32_C(0x21052a),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x7),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21052d): { /* cmp byte ptr [bx + 0x559f], 0 */ tick(s,UINT32_C(0x21052d),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x559f) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x210532): { /* je 0x21054a */ tick(s,UINT32_C(0x210532),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x21054a))&65535u));return;} }
case UINT32_C(0x210534): { /* mov bx, ax */ tick(s,UINT32_C(0x210534),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210536): { /* shl bx, 1 */ tick(s,UINT32_C(0x210536),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210538): { /* add bx, ax */ tick(s,UINT32_C(0x210538),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21053a): { /* shl bx, 1 */ tick(s,UINT32_C(0x21053a),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21053c): { /* mov bx, word ptr [bx + 0x328] */ tick(s,UINT32_C(0x21053c),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x328) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210540): { /* mov ax, 0x32 */ tick(s,UINT32_C(0x210540),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x32)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210543): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x210543),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x548),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210548): { /* jmp 0x210570 */ if(rd(s,UINT32_C(0x210548),16)==0x9090){record_tick(s,UINT32_C(0x210548));record_tick(s,UINT32_C(0x210549));s->ip=UINT32_C(0x21054a);return;}tick(s,UINT32_C(0x210548),2); s->ip=(sb(s,CS)+((UINT32_C(0x210570))&65535u));return; }
case UINT32_C(0x21054a): { /* mov si, ax */ tick(s,UINT32_C(0x21054a),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21054c): { /* shl si, 7 */ tick(s,UINT32_C(0x21054c),3); uint32_t v=shift(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x7),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21054f): { /* add si, 0x5520 */ tick(s,UINT32_C(0x21054f),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5520),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210553): { /* mov byte ptr [bp - 2], 0x61 */ tick(s,UINT32_C(0x210553),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x61),8); }
case UINT32_C(0x210557): { /* jmp 0x21055d */ if(rd(s,UINT32_C(0x210557),16)==0x9090){record_tick(s,UINT32_C(0x210557));record_tick(s,UINT32_C(0x210558));s->ip=UINT32_C(0x210559);return;}tick(s,UINT32_C(0x210557),2); s->ip=(sb(s,CS)+((UINT32_C(0x21055d))&65535u));return; }
case UINT32_C(0x210559): { /* nop  */ tick(s,UINT32_C(0x210559),1);  }
case UINT32_C(0x21055a): { /* inc byte ptr [bp - 2] */ tick(s,UINT32_C(0x21055a),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x21055d): { /* cmp byte ptr [bp - 2], 0x7a */ tick(s,UINT32_C(0x21055d),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x7a),v=alu(s,2,a,b,8); }
case UINT32_C(0x210561): { /* jg 0x210570 */ tick(s,UINT32_C(0x210561),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x210570))&65535u));return;} }
case UINT32_C(0x210563): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x210563),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210566): { /* cwde  */ tick(s,UINT32_C(0x210566),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210567): { /* mov bx, ax */ tick(s,UINT32_C(0x210567),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210569): { /* sub al, 0x20 */ tick(s,UINT32_C(0x210569),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21056b): { /* mov byte ptr [bx + si], al */ tick(s,UINT32_C(0x21056b),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x21056d): { /* jmp 0x21055a */ if(rd(s,UINT32_C(0x21056d),16)==0x9090){record_tick(s,UINT32_C(0x21056d));record_tick(s,UINT32_C(0x21056e));s->ip=UINT32_C(0x21056f);return;}tick(s,UINT32_C(0x21056d),2); s->ip=(sb(s,CS)+((UINT32_C(0x21055a))&65535u));return; }
case UINT32_C(0x21056f): { /* nop  */ tick(s,UINT32_C(0x21056f),1);  }
case UINT32_C(0x210570): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x210570),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210573): { /* shl bx, 7 */ tick(s,UINT32_C(0x210573),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x7),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210576): { /* mov byte ptr [bx + 0x559f], 1 */ tick(s,UINT32_C(0x210576),5); wr(s,(sb(s,3)+((UINT32_C(0x559f) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x21057b): { /* pop si */ tick(s,UINT32_C(0x21057b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21057c): { /* leave  */ tick(s,UINT32_C(0x21057c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21057d): { /* retf  */ tick(s,UINT32_C(0x21057d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x21057e): { /* enter 2, 0 */ tick(s,UINT32_C(0x21057e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x210582): { /* push ax */ tick(s,UINT32_C(0x210582),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210583): { /* push si */ tick(s,UINT32_C(0x210583),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210584): { /* mov bx, ax */ tick(s,UINT32_C(0x210584),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210586): { /* shl bx, 7 */ tick(s,UINT32_C(0x210586),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x7),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210589): { /* cmp byte ptr [bx + 0x559f], 0 */ tick(s,UINT32_C(0x210589),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x559f) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x21058e): { /* je 0x2105a6 */ tick(s,UINT32_C(0x21058e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2105a6))&65535u));return;} }
case UINT32_C(0x210590): { /* mov bx, ax */ tick(s,UINT32_C(0x210590),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210592): { /* shl bx, 1 */ tick(s,UINT32_C(0x210592),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210594): { /* add bx, ax */ tick(s,UINT32_C(0x210594),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210596): { /* shl bx, 1 */ tick(s,UINT32_C(0x210596),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210598): { /* mov bx, word ptr [bx + 0x328] */ tick(s,UINT32_C(0x210598),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x328) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21059c): { /* mov ax, 0x32 */ tick(s,UINT32_C(0x21059c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x32)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21059f): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x21059f),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x5a4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2105a4): { /* jmp 0x2105cc */ if(rd(s,UINT32_C(0x2105a4),16)==0x9090){record_tick(s,UINT32_C(0x2105a4));record_tick(s,UINT32_C(0x2105a5));s->ip=UINT32_C(0x2105a6);return;}tick(s,UINT32_C(0x2105a4),2); s->ip=(sb(s,CS)+((UINT32_C(0x2105cc))&65535u));return; }
case UINT32_C(0x2105a6): { /* mov si, ax */ tick(s,UINT32_C(0x2105a6),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2105a8): { /* shl si, 7 */ tick(s,UINT32_C(0x2105a8),3); uint32_t v=shift(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x7),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2105ab): { /* add si, 0x5520 */ tick(s,UINT32_C(0x2105ab),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5520),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2105af): { /* mov byte ptr [bp - 2], 0x41 */ tick(s,UINT32_C(0x2105af),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x41),8); }
case UINT32_C(0x2105b3): { /* jmp 0x2105b9 */ if(rd(s,UINT32_C(0x2105b3),16)==0x9090){record_tick(s,UINT32_C(0x2105b3));record_tick(s,UINT32_C(0x2105b4));s->ip=UINT32_C(0x2105b5);return;}tick(s,UINT32_C(0x2105b3),2); s->ip=(sb(s,CS)+((UINT32_C(0x2105b9))&65535u));return; }
case UINT32_C(0x2105b5): { /* nop  */ tick(s,UINT32_C(0x2105b5),1);  }
case UINT32_C(0x2105b6): { /* inc byte ptr [bp - 2] */ tick(s,UINT32_C(0x2105b6),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2105b9): { /* cmp byte ptr [bp - 2], 0x5a */ tick(s,UINT32_C(0x2105b9),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2105bd): { /* jg 0x2105cc */ tick(s,UINT32_C(0x2105bd),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2105cc))&65535u));return;} }
case UINT32_C(0x2105bf): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x2105bf),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2105c2): { /* cwde  */ tick(s,UINT32_C(0x2105c2),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2105c3): { /* mov bx, ax */ tick(s,UINT32_C(0x2105c3),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2105c5): { /* add al, 0x20 */ tick(s,UINT32_C(0x2105c5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2105c7): { /* mov byte ptr [bx + si], al */ tick(s,UINT32_C(0x2105c7),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2105c9): { /* jmp 0x2105b6 */ if(rd(s,UINT32_C(0x2105c9),16)==0x9090){record_tick(s,UINT32_C(0x2105c9));record_tick(s,UINT32_C(0x2105ca));s->ip=UINT32_C(0x2105cb);return;}tick(s,UINT32_C(0x2105c9),2); s->ip=(sb(s,CS)+((UINT32_C(0x2105b6))&65535u));return; }
case UINT32_C(0x2105cb): { /* nop  */ tick(s,UINT32_C(0x2105cb),1);  }
case UINT32_C(0x2105cc): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x2105cc),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2105cf);return;
case UINT32_C(0x2105ce): { /* cld  */ tick(s,UINT32_C(0x2105ce),1); s->flags&=~DF; }
case UINT32_C(0x2105cf): { /* shl bx, 7 */ tick(s,UINT32_C(0x2105cf),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x7),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2105d2): { /* mov byte ptr [bx + 0x559f], 1 */ tick(s,UINT32_C(0x2105d2),5); wr(s,(sb(s,3)+((UINT32_C(0x559f) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2105d7): { /* pop si */ tick(s,UINT32_C(0x2105d7),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2105d8): { /* leave  */ tick(s,UINT32_C(0x2105d8),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2105d9): { /* retf  */ tick(s,UINT32_C(0x2105d9),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2105da): { /* push di */ tick(s,UINT32_C(0x2105da),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2105db): { /* push si */ tick(s,UINT32_C(0x2105db),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2105dc): { /* sub si, si */ tick(s,UINT32_C(0x2105dc),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2105de): { /* jmp 0x2105e1 */ if(rd(s,UINT32_C(0x2105de),16)==0x9090){record_tick(s,UINT32_C(0x2105de));record_tick(s,UINT32_C(0x2105df));s->ip=UINT32_C(0x2105e0);return;}tick(s,UINT32_C(0x2105de),2); s->ip=(sb(s,CS)+((UINT32_C(0x2105e1))&65535u));return; }
case UINT32_C(0x2105e0): { /* inc si */ tick(s,UINT32_C(0x2105e0),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2105e1): { /* cmp si, 3 */ tick(s,UINT32_C(0x2105e1),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x2105e4): { /* jge 0x210600 */ tick(s,UINT32_C(0x2105e4),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x210600))&65535u));return;} }
case UINT32_C(0x2105e6): { /* mov bx, si */ tick(s,UINT32_C(0x2105e6),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2105e8): { /* shl bx, 7 */ tick(s,UINT32_C(0x2105e8),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x7),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2105eb): { /* mov byte ptr [bx + 0x559f], 0 */ tick(s,UINT32_C(0x2105eb),5); wr(s,(sb(s,3)+((UINT32_C(0x559f) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2105f0): { /* mov ax, si */ tick(s,UINT32_C(0x2105f0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2105f2): { /* mov di, bx */ tick(s,UINT32_C(0x2105f2),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2105f4): { /* push cs */ tick(s,UINT32_C(0x2105f4),1); push(s,s->seg[1],16); }
case UINT32_C(0x2105f5): { /* call 0x2104ca */ tick(s,UINT32_C(0x2105f5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2104ca))&65535u));push(s,UINT32_C(0x5f8),16);s->ip=target;return; }
case UINT32_C(0x2105f8): { /* mov byte ptr [di + 0x559f], 0 */ tick(s,UINT32_C(0x2105f8),5); wr(s,(sb(s,3)+((UINT32_C(0x559f) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2105fd): { /* jmp 0x2105e0 */ if(rd(s,UINT32_C(0x2105fd),16)==0x9090){record_tick(s,UINT32_C(0x2105fd));record_tick(s,UINT32_C(0x2105fe));s->ip=UINT32_C(0x2105ff);return;}tick(s,UINT32_C(0x2105fd),2); s->ip=(sb(s,CS)+((UINT32_C(0x2105e0))&65535u));return; }
case UINT32_C(0x2105ff): { /* nop  */ tick(s,UINT32_C(0x2105ff),1);  }
case UINT32_C(0x210600): { /* pop si */ tick(s,UINT32_C(0x210600),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210601): { /* pop di */ tick(s,UINT32_C(0x210601),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210602): { /* retf  */ tick(s,UINT32_C(0x210602),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x210603): { /* nop  */ tick(s,UINT32_C(0x210603),1);  }
case UINT32_C(0x210604): { /* enter 4, 0 */ tick(s,UINT32_C(0x210604),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x210608): { /* push dx */ tick(s,UINT32_C(0x210608),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210609): { /* push ax */ tick(s,UINT32_C(0x210609),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21060a): { /* push bx */ tick(s,UINT32_C(0x21060a),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21060b): { /* push di */ tick(s,UINT32_C(0x21060b),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21060c): { /* push si */ tick(s,UINT32_C(0x21060c),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21060d): { /* mov si, bx */ tick(s,UINT32_C(0x21060d),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21060f): { /* mov di, ax */ tick(s,UINT32_C(0x21060f),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210611): { /* mov word ptr [bp - 2], bx */ tick(s,UINT32_C(0x210611),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210614): { /* shl dx, 7 */ tick(s,UINT32_C(0x210614),3); uint32_t v=shift(s,0,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x7),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210617): { /* add dx, 0x5520 */ tick(s,UINT32_C(0x210617),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5520),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21061b): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x21061b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21061e): { /* cmp byte ptr [di], 0 */ tick(s,UINT32_C(0x21061e),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x210621): { /* je 0x210642 */ tick(s,UINT32_C(0x210621),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210642))&65535u));return;} }
case UINT32_C(0x210623): { /* cmp byte ptr [di], 0x7f */ tick(s,UINT32_C(0x210623),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x7f),v=alu(s,2,a,b,8); }
case UINT32_C(0x210626): { /* jg 0x210638 */ tick(s,UINT32_C(0x210626),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x210638))&65535u));return;} }
case UINT32_C(0x210628): { /* mov al, byte ptr [di] */ tick(s,UINT32_C(0x210628),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21062a): { /* cwde  */ tick(s,UINT32_C(0x21062a),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21062b): { /* mov bx, ax */ tick(s,UINT32_C(0x21062b),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21062d): { /* add bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x21062d),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x210630);return;
case UINT32_C(0x21062f): { /* cld  */ tick(s,UINT32_C(0x21062f),1); s->flags&=~DF; }
case UINT32_C(0x210630): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x210630),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210632): { /* mov byte ptr [si], al */ tick(s,UINT32_C(0x210632),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x210634): { /* inc di */ tick(s,UINT32_C(0x210634),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210635): { /* inc si */ tick(s,UINT32_C(0x210635),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210636): { /* jmp 0x21063f */ if(rd(s,UINT32_C(0x210636),16)==0x9090){record_tick(s,UINT32_C(0x210636));record_tick(s,UINT32_C(0x210637));s->ip=UINT32_C(0x210638);return;}tick(s,UINT32_C(0x210636),2); s->ip=(sb(s,CS)+((UINT32_C(0x21063f))&65535u));return; }
case UINT32_C(0x210638): { /* mov al, byte ptr [di] */ tick(s,UINT32_C(0x210638),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21063a): { /* inc di */ tick(s,UINT32_C(0x21063a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21063b): { /* inc si */ tick(s,UINT32_C(0x21063b),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21063c): { /* mov byte ptr [si - 1], al */ tick(s,UINT32_C(0x21063c),3); wr(s,(sb(s,3)+((UINT32_C(0xffffffff) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x21063f): { /* jmp 0x21061e */ if(rd(s,UINT32_C(0x21063f),16)==0x9090){record_tick(s,UINT32_C(0x21063f));record_tick(s,UINT32_C(0x210640));s->ip=UINT32_C(0x210641);return;}tick(s,UINT32_C(0x21063f),2); s->ip=(sb(s,CS)+((UINT32_C(0x21061e))&65535u));return; }
case UINT32_C(0x210641): { /* nop  */ tick(s,UINT32_C(0x210641),1);  }
case UINT32_C(0x210642): { /* mov byte ptr [si], 0 */ tick(s,UINT32_C(0x210642),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x210645): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x210645),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210648): { /* pop si */ tick(s,UINT32_C(0x210648),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210649): { /* pop di */ tick(s,UINT32_C(0x210649),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21064a): { /* leave  */ tick(s,UINT32_C(0x21064a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21064b): { /* retf  */ tick(s,UINT32_C(0x21064b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x21064c): { /* pop si */ tick(s,UINT32_C(0x21064c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21064d): { /* pop di */ tick(s,UINT32_C(0x21064d),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21064e): { /* leave  */ tick(s,UINT32_C(0x21064e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21064f): { /* retf  */ tick(s,UINT32_C(0x21064f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x210650): { /* enter 0x88, 0 */ tick(s,UINT32_C(0x210650),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-136); }
case UINT32_C(0x210654): { /* push ax */ tick(s,UINT32_C(0x210654),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210655): { /* push di */ tick(s,UINT32_C(0x210655),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210656): { /* push si */ tick(s,UINT32_C(0x210656),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210657): { /* mov word ptr [bp - 0x88], 0 */ tick(s,UINT32_C(0x210657),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x21065d): { /* sub bx, bx */ tick(s,UINT32_C(0x21065d),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21065f): { /* mov ax, word ptr [0x269e] */ tick(s,UINT32_C(0x21065f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x269e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210662): { /* mov dl, 1 */ tick(s,UINT32_C(0x210662),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210664): { /* lcall 0x160, 0x8f8 */ tick(s,UINT32_C(0x210664),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x8f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x669),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210669): { /* mov word ptr [bp - 0x86], ax */ tick(s,UINT32_C(0x210669),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21066d): { /* or ax, ax */ tick(s,UINT32_C(0x21066d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21066f): { /* jne 0x210674 */ tick(s,UINT32_C(0x21066f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210674))&65535u));return;} }
case UINT32_C(0x210671): { /* jmp 0x210742 */ tick(s,UINT32_C(0x210671),3); s->ip=(sb(s,CS)+((UINT32_C(0x210742))&65535u));return; }
case UINT32_C(0x210674): { /* inc word ptr [bp - 0x88] */ tick(s,UINT32_C(0x210674),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x210678): { /* mov byte ptr [bp - 0x84], 1 */ tick(s,UINT32_C(0x210678),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x21067d): { /* push ax */ tick(s,UINT32_C(0x21067d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21067e): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x21067e),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x683),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210683): { /* add sp, 2 */ tick(s,UINT32_C(0x210683),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210686): { /* mov di, ax */ tick(s,UINT32_C(0x210686),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210688): { /* sub si, si */ tick(s,UINT32_C(0x210688),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21068a): { /* jmp 0x21068d */ if(rd(s,UINT32_C(0x21068a),16)==0x9090){record_tick(s,UINT32_C(0x21068a));record_tick(s,UINT32_C(0x21068b));s->ip=UINT32_C(0x21068c);return;}tick(s,UINT32_C(0x21068a),2); s->ip=(sb(s,CS)+((UINT32_C(0x21068d))&65535u));return; }
case UINT32_C(0x21068c): { /* inc si */ tick(s,UINT32_C(0x21068c),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21068d): { /* cmp si, 3 */ tick(s,UINT32_C(0x21068d),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x210690): { /* jl 0x210695 */ tick(s,UINT32_C(0x210690),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x210695))&65535u));return;} }
case UINT32_C(0x210692): { /* jmp 0x210718 */ tick(s,UINT32_C(0x210692),3); s->ip=(sb(s,CS)+((UINT32_C(0x210718))&65535u));return; }
case UINT32_C(0x210695): { /* cmp byte ptr [bp - 0x84], 0 */ tick(s,UINT32_C(0x210695),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x21069a): { /* je 0x210718 */ tick(s,UINT32_C(0x21069a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210718))&65535u));return;} }
case UINT32_C(0x21069c): { /* mov bx, si */ tick(s,UINT32_C(0x21069c),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21069e): { /* shl bx, 1 */ tick(s,UINT32_C(0x21069e),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2106a0): { /* add bx, si */ tick(s,UINT32_C(0x2106a0),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2106a2): { /* shl bx, 1 */ tick(s,UINT32_C(0x2106a2),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2106a4): { /* cmp word ptr [bx + 0x32a], di */ tick(s,UINT32_C(0x2106a4),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x32a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2106a8): { /* ja 0x2106b0 */ tick(s,UINT32_C(0x2106a8),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2106b0))&65535u));return;} }
case UINT32_C(0x2106aa): { /* cmp word ptr [bx + 0x32c], di */ tick(s,UINT32_C(0x2106aa),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x32c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2106ae): { /* jae 0x2106b6 */ tick(s,UINT32_C(0x2106ae),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2106b6))&65535u));return;} }
case UINT32_C(0x2106b0): { /* jmp 0x21068c */ if(rd(s,UINT32_C(0x2106b0),16)==0x9090){record_tick(s,UINT32_C(0x2106b0));record_tick(s,UINT32_C(0x2106b1));s->ip=UINT32_C(0x2106b2);return;}tick(s,UINT32_C(0x2106b0),2); s->ip=(sb(s,CS)+((UINT32_C(0x21068c))&65535u));return; }
case UINT32_C(0x2106b2): { /* jmp 0x210714 */ if(rd(s,UINT32_C(0x2106b2),16)==0x9090){record_tick(s,UINT32_C(0x2106b2));record_tick(s,UINT32_C(0x2106b3));s->ip=UINT32_C(0x2106b4);return;}tick(s,UINT32_C(0x2106b2),2); s->ip=(sb(s,CS)+((UINT32_C(0x210714))&65535u));return; }
case UINT32_C(0x2106b4): { /* nop  */ tick(s,UINT32_C(0x2106b4),1);  }
case UINT32_C(0x2106b5): { /* nop  */ tick(s,UINT32_C(0x2106b5),1);  }
case UINT32_C(0x2106b6): { /* push di */ tick(s,UINT32_C(0x2106b6),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2106b7): { /* mov bx, si */ tick(s,UINT32_C(0x2106b7),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2106b9): { /* shl bx, 1 */ tick(s,UINT32_C(0x2106b9),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2106bb): { /* add bx, si */ tick(s,UINT32_C(0x2106bb),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2106bd): { /* shl bx, 1 */ tick(s,UINT32_C(0x2106bd),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2106bf): { /* push word ptr [bx + 0x328] */ tick(s,UINT32_C(0x2106bf),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x328) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2106c3): { /* push word ptr [bp - 0x86] */ tick(s,UINT32_C(0x2106c3),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2106c7): { /* lcall 0x218, 0xef6 */ tick(s,UINT32_C(0x2106c7),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xef6);push(s,s->seg[CS],16);push(s,UINT32_C(0x6cc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2106cc): { /* add sp, 6 */ tick(s,UINT32_C(0x2106cc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2106cf);return;
case UINT32_C(0x2106cd): { /* les ax, ptr [0xc00b] */ tick(s,UINT32_C(0x2106cd),4); uint32_t a=(sb(s,3)+((UINT32_C(0xffffc00b))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x2106d1);return;
case UINT32_C(0x2106cf): { /* or ax, ax */ tick(s,UINT32_C(0x2106cf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2106d1): { /* jne 0x210714 */ tick(s,UINT32_C(0x2106d1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210714))&65535u));return;} }
case UINT32_C(0x2106d3): { /* mov byte ptr [bp - 0x84], 0 */ tick(s,UINT32_C(0x2106d3),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2106d8): { /* mov ax, word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x2106d8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2106dc): { /* jmp 0x210706 */ if(rd(s,UINT32_C(0x2106dc),16)==0x9090){record_tick(s,UINT32_C(0x2106dc));record_tick(s,UINT32_C(0x2106dd));s->ip=UINT32_C(0x2106de);return;}tick(s,UINT32_C(0x2106dc),2); s->ip=(sb(s,CS)+((UINT32_C(0x210706))&65535u));return; }
case UINT32_C(0x2106de): { /* mov ax, si */ tick(s,UINT32_C(0x2106de),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2106e0): { /* push cs */ tick(s,UINT32_C(0x2106e0),1); push(s,s->seg[1],16); }
case UINT32_C(0x2106e1): { /* call 0x2104ca */ tick(s,UINT32_C(0x2106e1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2104ca))&65535u));push(s,UINT32_C(0x6e4),16);s->ip=target;return; }
case UINT32_C(0x2106e4): { /* jmp 0x210714 */ if(rd(s,UINT32_C(0x2106e4),16)==0x9090){record_tick(s,UINT32_C(0x2106e4));record_tick(s,UINT32_C(0x2106e5));s->ip=UINT32_C(0x2106e6);return;}tick(s,UINT32_C(0x2106e4),2); s->ip=(sb(s,CS)+((UINT32_C(0x210714))&65535u));return; }
case UINT32_C(0x2106e6): { /* mov ax, si */ tick(s,UINT32_C(0x2106e6),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2106e8): { /* push cs */ tick(s,UINT32_C(0x2106e8),1); push(s,s->seg[1],16); }
case UINT32_C(0x2106e9): { /* call 0x21057e */ tick(s,UINT32_C(0x2106e9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x21057e))&65535u));push(s,UINT32_C(0x6ec),16);s->ip=target;return; }
case UINT32_C(0x2106ec): { /* jmp 0x210714 */ if(rd(s,UINT32_C(0x2106ec),16)==0x9090){record_tick(s,UINT32_C(0x2106ec));record_tick(s,UINT32_C(0x2106ed));s->ip=UINT32_C(0x2106ee);return;}tick(s,UINT32_C(0x2106ec),2); s->ip=(sb(s,CS)+((UINT32_C(0x210714))&65535u));return; }
case UINT32_C(0x2106ee): { /* mov ax, si */ tick(s,UINT32_C(0x2106ee),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2106f0): { /* push cs */ tick(s,UINT32_C(0x2106f0),1); push(s,s->seg[1],16); }
case UINT32_C(0x2106f1): { /* call 0x210522 */ tick(s,UINT32_C(0x2106f1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x210522))&65535u));push(s,UINT32_C(0x6f4),16);s->ip=target;return; }
case UINT32_C(0x2106f4): { /* jmp 0x210714 */ if(rd(s,UINT32_C(0x2106f4),16)==0x9090){record_tick(s,UINT32_C(0x2106f4));record_tick(s,UINT32_C(0x2106f5));s->ip=UINT32_C(0x2106f6);return;}tick(s,UINT32_C(0x2106f4),2); s->ip=(sb(s,CS)+((UINT32_C(0x210714))&65535u));return; }
case UINT32_C(0x2106f6): { /* mov ax, 0x12 */ tick(s,UINT32_C(0x2106f6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x12)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2106f9): { /* lea bx, [0x33a] */ tick(s,UINT32_C(0x2106f9),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x33a))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2106fd): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x2106fd),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x702),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2106ff): { /* add word ptr [bx + si + 1], sp */ tick(s,UINT32_C(0x2106ff),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[4] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x210702): { /* jmp 0x210714 */ if(rd(s,UINT32_C(0x210702),16)==0x9090){record_tick(s,UINT32_C(0x210702));record_tick(s,UINT32_C(0x210703));s->ip=UINT32_C(0x210704);return;}tick(s,UINT32_C(0x210702),2); s->ip=(sb(s,CS)+((UINT32_C(0x210714))&65535u));return; }
case UINT32_C(0x210704): { /* jmp 0x210714 */ if(rd(s,UINT32_C(0x210704),16)==0x9090){record_tick(s,UINT32_C(0x210704));record_tick(s,UINT32_C(0x210705));s->ip=UINT32_C(0x210706);return;}tick(s,UINT32_C(0x210704),2); s->ip=(sb(s,CS)+((UINT32_C(0x210714))&65535u));return; }
case UINT32_C(0x210706): { /* or ax, ax */ tick(s,UINT32_C(0x210706),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210708): { /* je 0x2106de */ tick(s,UINT32_C(0x210708),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2106de))&65535u));return;} }
case UINT32_C(0x21070a): { /* dec ax */ tick(s,UINT32_C(0x21070a),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21070b): { /* dec ax */ tick(s,UINT32_C(0x21070b),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21070c): { /* je 0x2106e6 */ tick(s,UINT32_C(0x21070c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2106e6))&65535u));return;} }
case UINT32_C(0x21070e): { /* dec ax */ tick(s,UINT32_C(0x21070e),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21070f): { /* je 0x2106ee */ tick(s,UINT32_C(0x21070f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2106ee))&65535u));return;} }
s->ip=UINT32_C(0x210711);return;
case UINT32_C(0x210710): { /* fucomp st(3) */ tick(s,UINT32_C(0x210710),2); fail(s,"unsupported fucomp"); }
case UINT32_C(0x210711): { /* jmp 0x2106f6 */ if(rd(s,UINT32_C(0x210711),16)==0x9090){record_tick(s,UINT32_C(0x210711));record_tick(s,UINT32_C(0x210712));s->ip=UINT32_C(0x210713);return;}tick(s,UINT32_C(0x210711),2); s->ip=(sb(s,CS)+((UINT32_C(0x2106f6))&65535u));return; }
case UINT32_C(0x210712): { /* jcxz 0x2106a4 */ tick(s,UINT32_C(0x210712),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x2106a4))&65535u));return;} }
s->ip=UINT32_C(0x210714);return;
case UINT32_C(0x210713): { /* nop  */ tick(s,UINT32_C(0x210713),1);  }
case UINT32_C(0x210714): { /* jmp 0x21068c */ tick(s,UINT32_C(0x210714),3); s->ip=(sb(s,CS)+((UINT32_C(0x21068c))&65535u));return; }
case UINT32_C(0x210717): { /* nop  */ tick(s,UINT32_C(0x210717),1);  }
case UINT32_C(0x210718): { /* cmp byte ptr [bp - 0x84], 0 */ tick(s,UINT32_C(0x210718),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x21071d): { /* je 0x21073f */ tick(s,UINT32_C(0x21071d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x21073f))&65535u));return;} }
case UINT32_C(0x21071f): { /* push word ptr [bp - 0x86] */ tick(s,UINT32_C(0x21071f),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x210723): { /* push 0x34c */ tick(s,UINT32_C(0x210723),3); push(s,UINT32_C(0x34c),16); }
case UINT32_C(0x210726): { /* lea ax, [bp - 0x82] */ tick(s,UINT32_C(0x210726),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21072a): { /* push ax */ tick(s,UINT32_C(0x21072a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21072b): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x21072b),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x730),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210730): { /* add sp, 6 */ tick(s,UINT32_C(0x210730),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210733): { /* mov ax, 0xd */ tick(s,UINT32_C(0x210733),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xd)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210736): { /* lea bx, [bp - 0x82] */ tick(s,UINT32_C(0x210736),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21073a): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x21073a),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x73f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x21073f): { /* jmp 0x21065d */ tick(s,UINT32_C(0x21073f),3); s->ip=(sb(s,CS)+((UINT32_C(0x21065d))&65535u));return; }
case UINT32_C(0x210742): { /* cmp word ptr [bp - 0x88], 0 */ tick(s,UINT32_C(0x210742),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x210747): { /* jne 0x210792 */ tick(s,UINT32_C(0x210747),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210792))&65535u));return;} }
case UINT32_C(0x210749): { /* sub si, si */ tick(s,UINT32_C(0x210749),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21074b): { /* jmp 0x21074f */ if(rd(s,UINT32_C(0x21074b),16)==0x9090){record_tick(s,UINT32_C(0x21074b));record_tick(s,UINT32_C(0x21074c));s->ip=UINT32_C(0x21074d);return;}tick(s,UINT32_C(0x21074b),2); s->ip=(sb(s,CS)+((UINT32_C(0x21074f))&65535u));return; }
case UINT32_C(0x21074d): { /* nop  */ tick(s,UINT32_C(0x21074d),1);  }
case UINT32_C(0x21074e): { /* inc si */ tick(s,UINT32_C(0x21074e),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21074f): { /* cmp si, 3 */ tick(s,UINT32_C(0x21074f),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x210752): { /* jge 0x210792 */ tick(s,UINT32_C(0x210752),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x210792))&65535u));return;} }
case UINT32_C(0x210754): { /* mov ax, word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x210754),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x210758);return;
case UINT32_C(0x210756): { /* jbe 0x210757 */ tick(s,UINT32_C(0x210756),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x210757))&65535u));return;} }
case UINT32_C(0x210758): { /* jmp 0x210782 */ if(rd(s,UINT32_C(0x210758),16)==0x9090){record_tick(s,UINT32_C(0x210758));record_tick(s,UINT32_C(0x210759));s->ip=UINT32_C(0x21075a);return;}tick(s,UINT32_C(0x210758),2); s->ip=(sb(s,CS)+((UINT32_C(0x210782))&65535u));return; }
case UINT32_C(0x21075a): { /* mov ax, si */ tick(s,UINT32_C(0x21075a),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21075c): { /* push cs */ tick(s,UINT32_C(0x21075c),1); push(s,s->seg[1],16); }
case UINT32_C(0x21075d): { /* call 0x2104ca */ tick(s,UINT32_C(0x21075d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2104ca))&65535u));push(s,UINT32_C(0x760),16);s->ip=target;return; }
case UINT32_C(0x21075e): { /* push -3 */ tick(s,UINT32_C(0x21075e),2); push(s,UINT32_C(0xfffffffd),16); }
case UINT32_C(0x210760): { /* jmp 0x210790 */ if(rd(s,UINT32_C(0x210760),16)==0x9090){record_tick(s,UINT32_C(0x210760));record_tick(s,UINT32_C(0x210761));s->ip=UINT32_C(0x210762);return;}tick(s,UINT32_C(0x210760),2); s->ip=(sb(s,CS)+((UINT32_C(0x210790))&65535u));return; }
case UINT32_C(0x210762): { /* mov ax, si */ tick(s,UINT32_C(0x210762),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210764): { /* push cs */ tick(s,UINT32_C(0x210764),1); push(s,s->seg[1],16); }
case UINT32_C(0x210765): { /* call 0x21057e */ tick(s,UINT32_C(0x210765),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x21057e))&65535u));push(s,UINT32_C(0x768),16);s->ip=target;return; }
case UINT32_C(0x210768): { /* jmp 0x210790 */ if(rd(s,UINT32_C(0x210768),16)==0x9090){record_tick(s,UINT32_C(0x210768));record_tick(s,UINT32_C(0x210769));s->ip=UINT32_C(0x21076a);return;}tick(s,UINT32_C(0x210768),2); s->ip=(sb(s,CS)+((UINT32_C(0x210790))&65535u));return; }
case UINT32_C(0x21076a): { /* mov ax, si */ tick(s,UINT32_C(0x21076a),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21076c): { /* push cs */ tick(s,UINT32_C(0x21076c),1); push(s,s->seg[1],16); }
case UINT32_C(0x21076d): { /* call 0x210522 */ tick(s,UINT32_C(0x21076d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x210522))&65535u));push(s,UINT32_C(0x770),16);s->ip=target;return; }
case UINT32_C(0x210770): { /* jmp 0x210790 */ if(rd(s,UINT32_C(0x210770),16)==0x9090){record_tick(s,UINT32_C(0x210770));record_tick(s,UINT32_C(0x210771));s->ip=UINT32_C(0x210772);return;}tick(s,UINT32_C(0x210770),2); s->ip=(sb(s,CS)+((UINT32_C(0x210790))&65535u));return; }
case UINT32_C(0x210772): { /* mov ax, 0x12 */ tick(s,UINT32_C(0x210772),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x12)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210775): { /* lea bx, [0x371] */ tick(s,UINT32_C(0x210775),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x371))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210779): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x210779),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x77e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x21077e): { /* jmp 0x210790 */ if(rd(s,UINT32_C(0x21077e),16)==0x9090){record_tick(s,UINT32_C(0x21077e));record_tick(s,UINT32_C(0x21077f));s->ip=UINT32_C(0x210780);return;}tick(s,UINT32_C(0x21077e),2); s->ip=(sb(s,CS)+((UINT32_C(0x210790))&65535u));return; }
case UINT32_C(0x210780): { /* jmp 0x210790 */ if(rd(s,UINT32_C(0x210780),16)==0x9090){record_tick(s,UINT32_C(0x210780));record_tick(s,UINT32_C(0x210781));s->ip=UINT32_C(0x210782);return;}tick(s,UINT32_C(0x210780),2); s->ip=(sb(s,CS)+((UINT32_C(0x210790))&65535u));return; }
case UINT32_C(0x210782): { /* or ax, ax */ tick(s,UINT32_C(0x210782),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210784): { /* je 0x21075a */ tick(s,UINT32_C(0x210784),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x21075a))&65535u));return;} }
case UINT32_C(0x210786): { /* dec ax */ tick(s,UINT32_C(0x210786),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210787): { /* dec ax */ tick(s,UINT32_C(0x210787),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210788): { /* je 0x210762 */ tick(s,UINT32_C(0x210788),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210762))&65535u));return;} }
case UINT32_C(0x21078a): { /* dec ax */ tick(s,UINT32_C(0x21078a),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21078b): { /* je 0x21076a */ tick(s,UINT32_C(0x21078b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x21076a))&65535u));return;} }
case UINT32_C(0x21078d): { /* jmp 0x210772 */ if(rd(s,UINT32_C(0x21078d),16)==0x9090){record_tick(s,UINT32_C(0x21078d));record_tick(s,UINT32_C(0x21078e));s->ip=UINT32_C(0x21078f);return;}tick(s,UINT32_C(0x21078d),2); s->ip=(sb(s,CS)+((UINT32_C(0x210772))&65535u));return; }
case UINT32_C(0x21078f): { /* nop  */ tick(s,UINT32_C(0x21078f),1);  }
case UINT32_C(0x210790): { /* jmp 0x21074e */ if(rd(s,UINT32_C(0x210790),16)==0x9090){record_tick(s,UINT32_C(0x210790));record_tick(s,UINT32_C(0x210791));s->ip=UINT32_C(0x210792);return;}tick(s,UINT32_C(0x210790),2); s->ip=(sb(s,CS)+((UINT32_C(0x21074e))&65535u));return; }
case UINT32_C(0x210792): { /* pop si */ tick(s,UINT32_C(0x210792),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210793): { /* pop di */ tick(s,UINT32_C(0x210793),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210794): { /* leave  */ tick(s,UINT32_C(0x210794),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210795): { /* retf  */ tick(s,UINT32_C(0x210795),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x210796): { /* sub ax, ax */ tick(s,UINT32_C(0x210796),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210798): { /* push cs */ tick(s,UINT32_C(0x210798),1); push(s,s->seg[1],16); }
case UINT32_C(0x210799): { /* call 0x210650 */ tick(s,UINT32_C(0x210799),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x210650))&65535u));push(s,UINT32_C(0x79c),16);s->ip=target;return; }
case UINT32_C(0x21079c): { /* retf  */ tick(s,UINT32_C(0x21079c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x21079d): { /* retf  */ tick(s,UINT32_C(0x21079d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x21079e): { /* mov ax, 3 */ tick(s,UINT32_C(0x21079e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2107a1): { /* push cs */ tick(s,UINT32_C(0x2107a1),1); push(s,s->seg[1],16); }
case UINT32_C(0x2107a2): { /* call 0x210650 */ tick(s,UINT32_C(0x2107a2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x210650))&65535u));push(s,UINT32_C(0x7a5),16);s->ip=target;return; }
case UINT32_C(0x2107a5): { /* retf  */ tick(s,UINT32_C(0x2107a5),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2107a6): { /* retf  */ tick(s,UINT32_C(0x2107a6),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2107a7): { /* nop  */ tick(s,UINT32_C(0x2107a7),1);  }
case UINT32_C(0x2107a8): { /* mov ax, 2 */ tick(s,UINT32_C(0x2107a8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2107ab): { /* push cs */ tick(s,UINT32_C(0x2107ab),1); push(s,s->seg[1],16); }
case UINT32_C(0x2107ac): { /* call 0x210650 */ tick(s,UINT32_C(0x2107ac),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x210650))&65535u));push(s,UINT32_C(0x7af),16);s->ip=target;return; }
case UINT32_C(0x2107af): { /* retf  */ tick(s,UINT32_C(0x2107af),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2107b0): { /* retf  */ tick(s,UINT32_C(0x2107b0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2107b1): { /* nop  */ tick(s,UINT32_C(0x2107b1),1);  }
case UINT32_C(0x2107b2): { /* or byte ptr [0xc832], 0x20 */ tick(s,UINT32_C(0x2107b2),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),v,8); }
case UINT32_C(0x2107b7): { /* retf  */ tick(s,UINT32_C(0x2107b7),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2107b8): { /* retf  */ tick(s,UINT32_C(0x2107b8),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2107b9): { /* nop  */ tick(s,UINT32_C(0x2107b9),1);  }
case UINT32_C(0x2107ba): { /* and byte ptr [0xc832], 0xdf */ tick(s,UINT32_C(0x2107ba),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0xdf),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),v,8); }
case UINT32_C(0x2107bf): { /* retf  */ tick(s,UINT32_C(0x2107bf),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2107c0): { /* retf  */ tick(s,UINT32_C(0x2107c0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2107c1): { /* nop  */ tick(s,UINT32_C(0x2107c1),1);  }
case UINT32_C(0x2107c2): { /* enter 0x5a, 0 */ tick(s,UINT32_C(0x2107c2),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-90); }
case UINT32_C(0x2107c6): { /* push ax */ tick(s,UINT32_C(0x2107c6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2107c7): { /* push si */ tick(s,UINT32_C(0x2107c7),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2107c8): { /* cmp byte ptr [0x3f2], 0 */ tick(s,UINT32_C(0x2107c8),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3f2))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2107cd): { /* je 0x21081c */ tick(s,UINT32_C(0x2107cd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x21081c))&65535u));return;} }
case UINT32_C(0x2107cf): { /* cmp word ptr [0x25c8], ax */ tick(s,UINT32_C(0x2107cf),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2107d3): { /* je 0x21081c */ tick(s,UINT32_C(0x2107d3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x21081c))&65535u));return;} }
case UINT32_C(0x2107d5): { /* sub si, si */ tick(s,UINT32_C(0x2107d5),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2107d7): { /* jmp 0x2107db */ if(rd(s,UINT32_C(0x2107d7),16)==0x9090){record_tick(s,UINT32_C(0x2107d7));record_tick(s,UINT32_C(0x2107d8));s->ip=UINT32_C(0x2107d9);return;}tick(s,UINT32_C(0x2107d7),2); s->ip=(sb(s,CS)+((UINT32_C(0x2107db))&65535u));return; }
case UINT32_C(0x2107d9): { /* nop  */ tick(s,UINT32_C(0x2107d9),1);  }
case UINT32_C(0x2107da): { /* inc si */ tick(s,UINT32_C(0x2107da),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2107db): { /* mov bx, si */ tick(s,UINT32_C(0x2107db),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2107dd): { /* shl bx, 3 */ tick(s,UINT32_C(0x2107dd),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x3),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2107e0): { /* cmp word ptr [bx + 0x3c0], 0 */ tick(s,UINT32_C(0x2107e0),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3c0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2107e5): { /* je 0x2107f4 */ tick(s,UINT32_C(0x2107e5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2107f4))&65535u));return;} }
case UINT32_C(0x2107e7): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x2107e7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2107ea): { /* cmp word ptr [bx + 0x3c0], ax */ tick(s,UINT32_C(0x2107ea),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3c0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2107ee): { /* jne 0x2107f2 */ tick(s,UINT32_C(0x2107ee),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2107f2))&65535u));return;} }
case UINT32_C(0x2107f0): { /* jmp 0x2107f4 */ if(rd(s,UINT32_C(0x2107f0),16)==0x9090){record_tick(s,UINT32_C(0x2107f0));record_tick(s,UINT32_C(0x2107f1));s->ip=UINT32_C(0x2107f2);return;}tick(s,UINT32_C(0x2107f0),2); s->ip=(sb(s,CS)+((UINT32_C(0x2107f4))&65535u));return; }
case UINT32_C(0x2107f2): { /* jmp 0x2107da */ if(rd(s,UINT32_C(0x2107f2),16)==0x9090){record_tick(s,UINT32_C(0x2107f2));record_tick(s,UINT32_C(0x2107f3));s->ip=UINT32_C(0x2107f4);return;}tick(s,UINT32_C(0x2107f2),2); s->ip=(sb(s,CS)+((UINT32_C(0x2107da))&65535u));return; }
case UINT32_C(0x2107f4): { /* mov bx, si */ tick(s,UINT32_C(0x2107f4),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2107f6): { /* shl bx, 3 */ tick(s,UINT32_C(0x2107f6),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x3),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2107f9): { /* push word ptr [bx + 0x3ba] */ tick(s,UINT32_C(0x2107f9),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2107fd): { /* push 0x3ad */ tick(s,UINT32_C(0x2107fd),3); push(s,UINT32_C(0x3ad),16); }
s->ip=UINT32_C(0x210800);return;
case UINT32_C(0x2107fe): { /* lodsw ax, word ptr [si] */ tick(s,UINT32_C(0x2107fe),1); stringop(s,2,16,0,3,16); }
case UINT32_C(0x2107ff): { /* add cx, word ptr [di - 0x59ba] */ tick(s,UINT32_C(0x2107ff),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffa646) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x210803);return;
case UINT32_C(0x210800): { /* lea ax, [bp - 0x5a] */ tick(s,UINT32_C(0x210800),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffa6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210803): { /* push ax */ tick(s,UINT32_C(0x210803),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210804): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x210804),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x809),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210809): { /* add sp, 6 */ tick(s,UINT32_C(0x210809),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21080c): { /* mov ax, 0x2f */ tick(s,UINT32_C(0x21080c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2f)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21080f): { /* lea bx, [bp - 0x5a] */ tick(s,UINT32_C(0x21080f),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffa6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210812): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x210812),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x817),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210817): { /* sub al, al */ tick(s,UINT32_C(0x210817),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210819): { /* pop si */ tick(s,UINT32_C(0x210819),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21081a): { /* leave  */ tick(s,UINT32_C(0x21081a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21081b): { /* retf  */ tick(s,UINT32_C(0x21081b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x21081c): { /* mov word ptr [0x25c8], ax */ tick(s,UINT32_C(0x21081c),3); wr(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21081f): { /* mov al, 1 */ tick(s,UINT32_C(0x21081f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210821): { /* mov byte ptr [0x3f2], al */ tick(s,UINT32_C(0x210821),3); wr(s,(sb(s,3)+((UINT32_C(0x3f2))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
s->ip=UINT32_C(0x210824);return;
case UINT32_C(0x210822): { /* add bx, word ptr [bp - 0x37] */ tick(s,UINT32_C(0x210822),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffc9) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x210826);return;
case UINT32_C(0x210824): { /* pop si */ tick(s,UINT32_C(0x210824),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210825): { /* leave  */ tick(s,UINT32_C(0x210825),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210826): { /* retf  */ tick(s,UINT32_C(0x210826),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x210827): { /* pop si */ tick(s,UINT32_C(0x210827),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210828): { /* leave  */ tick(s,UINT32_C(0x210828),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210829): { /* retf  */ tick(s,UINT32_C(0x210829),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x21082a): { /* enter 0x88, 0 */ tick(s,UINT32_C(0x21082a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-136); }
case UINT32_C(0x21082e): { /* push di */ tick(s,UINT32_C(0x21082e),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21082f): { /* push si */ tick(s,UINT32_C(0x21082f),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210830): { /* mov byte ptr [bp - 0x84], 0 */ tick(s,UINT32_C(0x210830),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x210835): { /* mov byte ptr [bp - 0x80], 0 */ tick(s,UINT32_C(0x210835),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x210839): { /* sub bx, bx */ tick(s,UINT32_C(0x210839),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21083b): { /* mov ax, word ptr [0x269e] */ tick(s,UINT32_C(0x21083b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x269e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21083e): { /* mov dl, 1 */ tick(s,UINT32_C(0x21083e),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210840): { /* lcall 0x160, 0x8f8 */ tick(s,UINT32_C(0x210840),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x8f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x845),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210845): { /* mov word ptr [bp - 0x82], ax */ tick(s,UINT32_C(0x210845),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210849): { /* or ax, ax */ tick(s,UINT32_C(0x210849),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21084b): { /* jne 0x210850 */ tick(s,UINT32_C(0x21084b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210850))&65535u));return;} }
case UINT32_C(0x21084d): { /* jmp 0x21095e */ tick(s,UINT32_C(0x21084d),3); s->ip=(sb(s,CS)+((UINT32_C(0x21095e))&65535u));return; }
case UINT32_C(0x210850): { /* push ax */ tick(s,UINT32_C(0x210850),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210851): { /* lea ax, [bp - 0x80] */ tick(s,UINT32_C(0x210851),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210854): { /* push ax */ tick(s,UINT32_C(0x210854),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210855): { /* lcall 0x218, 0xe1e */ tick(s,UINT32_C(0x210855),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe1e);push(s,s->seg[CS],16);push(s,UINT32_C(0x85a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x21085a): { /* add sp, 4 */ tick(s,UINT32_C(0x21085a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21085d): { /* lea bx, [bp - 0x80] */ tick(s,UINT32_C(0x21085d),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210860): { /* mov ax, 0x7f */ tick(s,UINT32_C(0x210860),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7f)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210863): { /* lcall 0x160, 0xd44 */ tick(s,UINT32_C(0x210863),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xd44);push(s,s->seg[CS],16);push(s,UINT32_C(0x868),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210868): { /* lea ax, [bp - 0x80] */ tick(s,UINT32_C(0x210868),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21086b): { /* push ax */ tick(s,UINT32_C(0x21086b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21086c): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x21086c),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x871),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210871): { /* add sp, 2 */ tick(s,UINT32_C(0x210871),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210874): { /* mov di, ax */ tick(s,UINT32_C(0x210874),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210876): { /* sub si, si */ tick(s,UINT32_C(0x210876),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210878): { /* jmp 0x21087b */ if(rd(s,UINT32_C(0x210878),16)==0x9090){record_tick(s,UINT32_C(0x210878));record_tick(s,UINT32_C(0x210879));s->ip=UINT32_C(0x21087a);return;}tick(s,UINT32_C(0x210878),2); s->ip=(sb(s,CS)+((UINT32_C(0x21087b))&65535u));return; }
case UINT32_C(0x21087a): { /* inc si */ tick(s,UINT32_C(0x21087a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21087b): { /* mov bx, si */ tick(s,UINT32_C(0x21087b),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21087d): { /* shl bx, 3 */ tick(s,UINT32_C(0x21087d),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x3),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210880): { /* cmp word ptr [bx + 0x3c0], 0 */ tick(s,UINT32_C(0x210880),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3c0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x210885): { /* jne 0x21088a */ tick(s,UINT32_C(0x210885),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x21088a))&65535u));return;} }
case UINT32_C(0x210887): { /* jmp 0x21095a */ tick(s,UINT32_C(0x210887),3); s->ip=(sb(s,CS)+((UINT32_C(0x21095a))&65535u));return; }
case UINT32_C(0x21088a): { /* cmp word ptr [bx + 0x3bc], di */ tick(s,UINT32_C(0x21088a),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3bc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x21088e): { /* jg 0x210896 */ tick(s,UINT32_C(0x21088e),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x210896))&65535u));return;} }
case UINT32_C(0x210890): { /* cmp word ptr [bx + 0x3be], di */ tick(s,UINT32_C(0x210890),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3be) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x210894): { /* jge 0x21089c */ tick(s,UINT32_C(0x210894),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x21089c))&65535u));return;} }
case UINT32_C(0x210896): { /* jmp 0x21087a */ if(rd(s,UINT32_C(0x210896),16)==0x9090){record_tick(s,UINT32_C(0x210896));record_tick(s,UINT32_C(0x210897));s->ip=UINT32_C(0x210898);return;}tick(s,UINT32_C(0x210896),2); s->ip=(sb(s,CS)+((UINT32_C(0x21087a))&65535u));return; }
case UINT32_C(0x210898): { /* jmp 0x210956 */ tick(s,UINT32_C(0x210898),3); s->ip=(sb(s,CS)+((UINT32_C(0x210956))&65535u));return; }
case UINT32_C(0x21089b): { /* nop  */ tick(s,UINT32_C(0x21089b),1);  }
case UINT32_C(0x21089c): { /* push di */ tick(s,UINT32_C(0x21089c),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21089d): { /* mov bx, si */ tick(s,UINT32_C(0x21089d),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21089f): { /* shl bx, 3 */ tick(s,UINT32_C(0x21089f),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x3),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2108a2): { /* push word ptr [bx + 0x3ba] */ tick(s,UINT32_C(0x2108a2),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2108a6): { /* lea ax, [bp - 0x80] */ tick(s,UINT32_C(0x2108a6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2108a9): { /* push ax */ tick(s,UINT32_C(0x2108a9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2108aa): { /* mov word ptr [bp - 0x88], bx */ tick(s,UINT32_C(0x2108aa),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2108ae): { /* lcall 0x218, 0xef6 */ tick(s,UINT32_C(0x2108ae),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xef6);push(s,s->seg[CS],16);push(s,UINT32_C(0x8b3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2108b3): { /* add sp, 6 */ tick(s,UINT32_C(0x2108b3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2108b6): { /* or ax, ax */ tick(s,UINT32_C(0x2108b6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2108b8): { /* je 0x2108bd */ tick(s,UINT32_C(0x2108b8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2108bd))&65535u));return;} }
case UINT32_C(0x2108ba): { /* jmp 0x210956 */ tick(s,UINT32_C(0x2108ba),3); s->ip=(sb(s,CS)+((UINT32_C(0x210956))&65535u));return; }
case UINT32_C(0x2108bd): { /* mov byte ptr [bp - 0x84], 1 */ tick(s,UINT32_C(0x2108bd),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2108c2): { /* mov bx, word ptr [bp - 0x88] */ tick(s,UINT32_C(0x2108c2),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2108c6): { /* mov ax, word ptr [bx + 0x3c0] */ tick(s,UINT32_C(0x2108c6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3c0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2108ca): { /* mov word ptr [bp - 0x86], ax */ tick(s,UINT32_C(0x2108ca),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2108ce): { /* cmp ax, 0x15 */ tick(s,UINT32_C(0x2108ce),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x15),v=alu(s,2,a,b,16); }
case UINT32_C(0x2108d1): { /* jne 0x2108e8 */ tick(s,UINT32_C(0x2108d1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2108e8))&65535u));return;} }
case UINT32_C(0x2108d3): { /* mov ax, 2 */ tick(s,UINT32_C(0x2108d3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2108d6): { /* push cs */ tick(s,UINT32_C(0x2108d6),1); push(s,s->seg[1],16); }
case UINT32_C(0x2108d7): { /* call 0x2107c2 */ tick(s,UINT32_C(0x2108d7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2107c2))&65535u));push(s,UINT32_C(0x8da),16);s->ip=target;return; }
case UINT32_C(0x2108da): { /* or al, al */ tick(s,UINT32_C(0x2108da),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2108dc): { /* je 0x2108e3 */ tick(s,UINT32_C(0x2108dc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2108e3))&65535u));return;} }
case UINT32_C(0x2108de): { /* mov byte ptr [0x265e], 1 */ tick(s,UINT32_C(0x2108de),5); wr(s,(sb(s,3)+((UINT32_C(0x265e))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2108e3): { /* jmp 0x21087a */ if(rd(s,UINT32_C(0x2108e3),16)==0x9090){record_tick(s,UINT32_C(0x2108e3));record_tick(s,UINT32_C(0x2108e4));s->ip=UINT32_C(0x2108e5);return;}tick(s,UINT32_C(0x2108e3),2); s->ip=(sb(s,CS)+((UINT32_C(0x21087a))&65535u));return; }
case UINT32_C(0x2108e5): { /* jmp 0x210956 */ if(rd(s,UINT32_C(0x2108e5),16)==0x9090){record_tick(s,UINT32_C(0x2108e5));record_tick(s,UINT32_C(0x2108e6));s->ip=UINT32_C(0x2108e7);return;}tick(s,UINT32_C(0x2108e5),2); s->ip=(sb(s,CS)+((UINT32_C(0x210956))&65535u));return; }
case UINT32_C(0x2108e7): { /* nop  */ tick(s,UINT32_C(0x2108e7),1);  }
case UINT32_C(0x2108e8): { /* cmp ax, 0x17 */ tick(s,UINT32_C(0x2108e8),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x2108eb): { /* jne 0x210902 */ tick(s,UINT32_C(0x2108eb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210902))&65535u));return;} }
case UINT32_C(0x2108ed): { /* mov ax, 2 */ tick(s,UINT32_C(0x2108ed),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2108f0): { /* push cs */ tick(s,UINT32_C(0x2108f0),1); push(s,s->seg[1],16); }
case UINT32_C(0x2108f1): { /* call 0x2107c2 */ tick(s,UINT32_C(0x2108f1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2107c2))&65535u));push(s,UINT32_C(0x8f4),16);s->ip=target;return; }
case UINT32_C(0x2108f4): { /* or al, al */ tick(s,UINT32_C(0x2108f4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2108f6): { /* je 0x2108fd */ tick(s,UINT32_C(0x2108f6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2108fd))&65535u));return;} }
case UINT32_C(0x2108f8): { /* mov byte ptr [0x265f], 1 */ tick(s,UINT32_C(0x2108f8),5); wr(s,(sb(s,3)+((UINT32_C(0x265f))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2108fd): { /* jmp 0x21087a */ tick(s,UINT32_C(0x2108fd),3); s->ip=(sb(s,CS)+((UINT32_C(0x21087a))&65535u));return; }
case UINT32_C(0x210900): { /* jmp 0x210956 */ if(rd(s,UINT32_C(0x210900),16)==0x9090){record_tick(s,UINT32_C(0x210900));record_tick(s,UINT32_C(0x210901));s->ip=UINT32_C(0x210902);return;}tick(s,UINT32_C(0x210900),2); s->ip=(sb(s,CS)+((UINT32_C(0x210956))&65535u));return; }
case UINT32_C(0x210902): { /* cmp ax, 0x16 */ tick(s,UINT32_C(0x210902),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x210905): { /* jne 0x210912 */ tick(s,UINT32_C(0x210905),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210912))&65535u));return;} }
case UINT32_C(0x210907): { /* and byte ptr [0xc832], 0xf7 */ tick(s,UINT32_C(0x210907),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0xf7),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),v,8); }
case UINT32_C(0x21090c): { /* jmp 0x21087a */ tick(s,UINT32_C(0x21090c),3); s->ip=(sb(s,CS)+((UINT32_C(0x21087a))&65535u));return; }
case UINT32_C(0x21090f): { /* jmp 0x210956 */ if(rd(s,UINT32_C(0x21090f),16)==0x9090){record_tick(s,UINT32_C(0x21090f));record_tick(s,UINT32_C(0x210910));s->ip=UINT32_C(0x210911);return;}tick(s,UINT32_C(0x21090f),2); s->ip=(sb(s,CS)+((UINT32_C(0x210956))&65535u));return; }
case UINT32_C(0x210911): { /* nop  */ tick(s,UINT32_C(0x210911),1);  }
case UINT32_C(0x210912): { /* cmp ax, 3 */ tick(s,UINT32_C(0x210912),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x210915): { /* jne 0x210930 */ tick(s,UINT32_C(0x210915),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210930))&65535u));return;} }
case UINT32_C(0x210917): { /* push cs */ tick(s,UINT32_C(0x210917),1); push(s,s->seg[1],16); }
case UINT32_C(0x210918): { /* call 0x2107c2 */ tick(s,UINT32_C(0x210918),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2107c2))&65535u));push(s,UINT32_C(0x91b),16);s->ip=target;return; }
case UINT32_C(0x21091b): { /* or al, al */ tick(s,UINT32_C(0x21091b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21091d): { /* je 0x21092b */ tick(s,UINT32_C(0x21091d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x21092b))&65535u));return;} }
case UINT32_C(0x21091f): { /* cmp byte ptr [0x2689], 0 */ tick(s,UINT32_C(0x21091f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2689))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x210924): { /* je 0x21092b */ tick(s,UINT32_C(0x210924),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x21092b))&65535u));return;} }
case UINT32_C(0x210926): { /* and byte ptr [0xc832], 0xfe */ tick(s,UINT32_C(0x210926),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),v,8); }
case UINT32_C(0x21092b): { /* jmp 0x21087a */ tick(s,UINT32_C(0x21092b),3); s->ip=(sb(s,CS)+((UINT32_C(0x21087a))&65535u));return; }
case UINT32_C(0x21092e): { /* jmp 0x210956 */ if(rd(s,UINT32_C(0x21092e),16)==0x9090){record_tick(s,UINT32_C(0x21092e));record_tick(s,UINT32_C(0x21092f));s->ip=UINT32_C(0x210930);return;}tick(s,UINT32_C(0x21092e),2); s->ip=(sb(s,CS)+((UINT32_C(0x210956))&65535u));return; }
case UINT32_C(0x210930): { /* cmp ax, 4 */ tick(s,UINT32_C(0x210930),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x210933): { /* jne 0x21094e */ tick(s,UINT32_C(0x210933),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x21094e))&65535u));return;} }
case UINT32_C(0x210935): { /* push cs */ tick(s,UINT32_C(0x210935),1); push(s,s->seg[1],16); }
case UINT32_C(0x210936): { /* call 0x2107c2 */ tick(s,UINT32_C(0x210936),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2107c2))&65535u));push(s,UINT32_C(0x939),16);s->ip=target;return; }
case UINT32_C(0x210939): { /* or al, al */ tick(s,UINT32_C(0x210939),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21093b): { /* je 0x210949 */ tick(s,UINT32_C(0x21093b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210949))&65535u));return;} }
case UINT32_C(0x21093d): { /* cmp byte ptr [0x2689], 0 */ tick(s,UINT32_C(0x21093d),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2689))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x210942): { /* je 0x210949 */ tick(s,UINT32_C(0x210942),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210949))&65535u));return;} }
case UINT32_C(0x210944): { /* and byte ptr [0xc832], 0xfe */ tick(s,UINT32_C(0x210944),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),v,8); }
case UINT32_C(0x210949): { /* jmp 0x21087a */ tick(s,UINT32_C(0x210949),3); s->ip=(sb(s,CS)+((UINT32_C(0x21087a))&65535u));return; }
case UINT32_C(0x21094c): { /* jmp 0x210956 */ if(rd(s,UINT32_C(0x21094c),16)==0x9090){record_tick(s,UINT32_C(0x21094c));record_tick(s,UINT32_C(0x21094d));s->ip=UINT32_C(0x21094e);return;}tick(s,UINT32_C(0x21094c),2); s->ip=(sb(s,CS)+((UINT32_C(0x210956))&65535u));return; }
case UINT32_C(0x21094e): { /* push cs */ tick(s,UINT32_C(0x21094e),1); push(s,s->seg[1],16); }
case UINT32_C(0x21094f): { /* call 0x2107c2 */ tick(s,UINT32_C(0x21094f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2107c2))&65535u));push(s,UINT32_C(0x952),16);s->ip=target;return; }
case UINT32_C(0x210952): { /* jmp 0x21087a */ tick(s,UINT32_C(0x210952),3); s->ip=(sb(s,CS)+((UINT32_C(0x21087a))&65535u));return; }
case UINT32_C(0x210955): { /* nop  */ tick(s,UINT32_C(0x210955),1);  }
case UINT32_C(0x210956): { /* jmp 0x21087a */ tick(s,UINT32_C(0x210956),3); s->ip=(sb(s,CS)+((UINT32_C(0x21087a))&65535u));return; }
case UINT32_C(0x210959): { /* nop  */ tick(s,UINT32_C(0x210959),1);  }
case UINT32_C(0x21095a): { /* jmp 0x210839 */ tick(s,UINT32_C(0x21095a),3); s->ip=(sb(s,CS)+((UINT32_C(0x210839))&65535u));return; }
case UINT32_C(0x21095d): { /* nop  */ tick(s,UINT32_C(0x21095d),1);  }
case UINT32_C(0x21095e): { /* cmp byte ptr [bp - 0x84], 0 */ tick(s,UINT32_C(0x21095e),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x210963): { /* jne 0x210970 */ tick(s,UINT32_C(0x210963),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210970))&65535u));return;} }
case UINT32_C(0x210965): { /* mov ax, 0xd */ tick(s,UINT32_C(0x210965),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xd)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210968): { /* lea bx, [bp - 0x80] */ tick(s,UINT32_C(0x210968),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21096b): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x21096b),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x970),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210970): { /* pop si */ tick(s,UINT32_C(0x210970),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210971): { /* pop di */ tick(s,UINT32_C(0x210971),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210972): { /* leave  */ tick(s,UINT32_C(0x210972),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210973): { /* retf  */ tick(s,UINT32_C(0x210973),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x210974): { /* pop si */ tick(s,UINT32_C(0x210974),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210975): { /* pop di */ tick(s,UINT32_C(0x210975),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210976): { /* leave  */ tick(s,UINT32_C(0x210976),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210977): { /* retf  */ tick(s,UINT32_C(0x210977),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x210978): { /* enter 0x86, 0 */ tick(s,UINT32_C(0x210978),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-134); }
case UINT32_C(0x21097c): { /* push bx */ tick(s,UINT32_C(0x21097c),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21097d): { /* push di */ tick(s,UINT32_C(0x21097d),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21097e): { /* push si */ tick(s,UINT32_C(0x21097e),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21097f): { /* mov byte ptr [bp - 0x82], 0 */ tick(s,UINT32_C(0x21097f),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x210984): { /* mov word ptr [bp - 0x86], bx */ tick(s,UINT32_C(0x210984),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210988): { /* lcall 0x160, 0x1006 */ tick(s,UINT32_C(0x210988),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1006);push(s,s->seg[CS],16);push(s,UINT32_C(0x98d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x21098d): { /* push word ptr [bp - 0x86] */ tick(s,UINT32_C(0x21098d),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x210991): { /* lea ax, [bp - 0x80] */ tick(s,UINT32_C(0x210991),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210994): { /* push ax */ tick(s,UINT32_C(0x210994),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210995): { /* lcall 0x218, 0xe1e */ tick(s,UINT32_C(0x210995),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe1e);push(s,s->seg[CS],16);push(s,UINT32_C(0x99a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x21099a): { /* add sp, 4 */ tick(s,UINT32_C(0x21099a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21099d): { /* lea bx, [bp - 0x80] */ tick(s,UINT32_C(0x21099d),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2109a0): { /* mov ax, 0x7f */ tick(s,UINT32_C(0x2109a0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7f)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2109a3): { /* lcall 0x160, 0xd44 */ tick(s,UINT32_C(0x2109a3),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xd44);push(s,s->seg[CS],16);push(s,UINT32_C(0x9a8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2109a8): { /* lea ax, [bp - 0x80] */ tick(s,UINT32_C(0x2109a8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2109ab): { /* push ax */ tick(s,UINT32_C(0x2109ab),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2109ac): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x2109ac),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x9b1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2109b1): { /* add sp, 2 */ tick(s,UINT32_C(0x2109b1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2109b4): { /* mov di, ax */ tick(s,UINT32_C(0x2109b4),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2109b6): { /* sub si, si */ tick(s,UINT32_C(0x2109b6),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2109b8): { /* jmp 0x2109bb */ if(rd(s,UINT32_C(0x2109b8),16)==0x9090){record_tick(s,UINT32_C(0x2109b8));record_tick(s,UINT32_C(0x2109b9));s->ip=UINT32_C(0x2109ba);return;}tick(s,UINT32_C(0x2109b8),2); s->ip=(sb(s,CS)+((UINT32_C(0x2109bb))&65535u));return; }
case UINT32_C(0x2109ba): { /* inc si */ tick(s,UINT32_C(0x2109ba),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2109bb): { /* mov bx, si */ tick(s,UINT32_C(0x2109bb),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2109bd): { /* shl bx, 3 */ tick(s,UINT32_C(0x2109bd),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x3),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2109c0): { /* cmp word ptr [bx + 0x3c0], 0 */ tick(s,UINT32_C(0x2109c0),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3c0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2109c5): { /* jne 0x2109ca */ tick(s,UINT32_C(0x2109c5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2109ca))&65535u));return;} }
case UINT32_C(0x2109c7): { /* jmp 0x210abc */ tick(s,UINT32_C(0x2109c7),3); s->ip=(sb(s,CS)+((UINT32_C(0x210abc))&65535u));return; }
case UINT32_C(0x2109ca): { /* cmp word ptr [bx + 0x3bc], di */ tick(s,UINT32_C(0x2109ca),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3bc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2109ce): { /* jg 0x2109d6 */ tick(s,UINT32_C(0x2109ce),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2109d6))&65535u));return;} }
case UINT32_C(0x2109d0): { /* cmp word ptr [bx + 0x3be], di */ tick(s,UINT32_C(0x2109d0),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3be) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2109d4): { /* jge 0x2109dc */ tick(s,UINT32_C(0x2109d4),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2109dc))&65535u));return;} }
case UINT32_C(0x2109d6): { /* jmp 0x2109ba */ if(rd(s,UINT32_C(0x2109d6),16)==0x9090){record_tick(s,UINT32_C(0x2109d6));record_tick(s,UINT32_C(0x2109d7));s->ip=UINT32_C(0x2109d8);return;}tick(s,UINT32_C(0x2109d6),2); s->ip=(sb(s,CS)+((UINT32_C(0x2109ba))&65535u));return; }
case UINT32_C(0x2109d8): { /* jmp 0x210ab8 */ tick(s,UINT32_C(0x2109d8),3); s->ip=(sb(s,CS)+((UINT32_C(0x210ab8))&65535u));return; }
case UINT32_C(0x2109db): { /* nop  */ tick(s,UINT32_C(0x2109db),1);  }
case UINT32_C(0x2109dc): { /* push di */ tick(s,UINT32_C(0x2109dc),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2109dd): { /* mov bx, si */ tick(s,UINT32_C(0x2109dd),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2109df): { /* shl bx, 3 */ tick(s,UINT32_C(0x2109df),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x3),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2109e2): { /* push word ptr [bx + 0x3ba] */ tick(s,UINT32_C(0x2109e2),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2109e6): { /* lea ax, [bp - 0x80] */ tick(s,UINT32_C(0x2109e6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2109e9): { /* push ax */ tick(s,UINT32_C(0x2109e9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2109ea): { /* mov word ptr [bp - 0x86], bx */ tick(s,UINT32_C(0x2109ea),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2109ee): { /* lcall 0x218, 0xef6 */ tick(s,UINT32_C(0x2109ee),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xef6);push(s,s->seg[CS],16);push(s,UINT32_C(0x9f3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2109f3): { /* add sp, 6 */ tick(s,UINT32_C(0x2109f3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2109f6): { /* or ax, ax */ tick(s,UINT32_C(0x2109f6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2109f8): { /* je 0x2109fd */ tick(s,UINT32_C(0x2109f8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2109fd))&65535u));return;} }
case UINT32_C(0x2109fa): { /* jmp 0x210ab8 */ tick(s,UINT32_C(0x2109fa),3); s->ip=(sb(s,CS)+((UINT32_C(0x210ab8))&65535u));return; }
case UINT32_C(0x2109fd): { /* mov byte ptr [bp - 0x82], 1 */ tick(s,UINT32_C(0x2109fd),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x210a02): { /* mov bx, word ptr [bp - 0x86] */ tick(s,UINT32_C(0x210a02),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210a06): { /* mov ax, word ptr [bx + 0x3c0] */ tick(s,UINT32_C(0x210a06),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3c0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210a0a): { /* mov word ptr [bp - 0x84], ax */ tick(s,UINT32_C(0x210a0a),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210a0e): { /* cmp byte ptr [0x265e], 1 */ tick(s,UINT32_C(0x210a0e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265e))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x210a13): { /* jne 0x210a2e */ tick(s,UINT32_C(0x210a13),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210a2e))&65535u));return;} }
case UINT32_C(0x210a15): { /* cmp ax, 2 */ tick(s,UINT32_C(0x210a15),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x210a18): { /* je 0x210a2e */ tick(s,UINT32_C(0x210a18),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210a2e))&65535u));return;} }
case UINT32_C(0x210a1a): { /* push 0x3f3 */ tick(s,UINT32_C(0x210a1a),3); push(s,UINT32_C(0x3f3),16); }
case UINT32_C(0x210a1d): { /* push 0x4014 */ tick(s,UINT32_C(0x210a1d),3); push(s,UINT32_C(0x4014),16); }
case UINT32_C(0x210a20): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x210a20),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0xa25),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210a25): { /* add sp, 4 */ tick(s,UINT32_C(0x210a25),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210a28): { /* mov al, 1 */ tick(s,UINT32_C(0x210a28),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210a2a): { /* pop si */ tick(s,UINT32_C(0x210a2a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210a2b): { /* pop di */ tick(s,UINT32_C(0x210a2b),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210a2c): { /* leave  */ tick(s,UINT32_C(0x210a2c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210a2d): { /* retf  */ tick(s,UINT32_C(0x210a2d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x210a2e): { /* cmp ax, 0x15 */ tick(s,UINT32_C(0x210a2e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x15),v=alu(s,2,a,b,16); }
case UINT32_C(0x210a31): { /* jne 0x210a4a */ tick(s,UINT32_C(0x210a31),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210a4a))&65535u));return;} }
case UINT32_C(0x210a33): { /* mov ax, 2 */ tick(s,UINT32_C(0x210a33),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210a36): { /* push cs */ tick(s,UINT32_C(0x210a36),1); push(s,s->seg[1],16); }
case UINT32_C(0x210a37): { /* call 0x2107c2 */ tick(s,UINT32_C(0x210a37),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2107c2))&65535u));push(s,UINT32_C(0xa3a),16);s->ip=target;return; }
case UINT32_C(0x210a3a): { /* or al, al */ tick(s,UINT32_C(0x210a3a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210a3c): { /* je 0x210a43 */ tick(s,UINT32_C(0x210a3c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210a43))&65535u));return;} }
case UINT32_C(0x210a3e): { /* mov byte ptr [0x265e], 1 */ tick(s,UINT32_C(0x210a3e),5); wr(s,(sb(s,3)+((UINT32_C(0x265e))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x210a43): { /* jmp 0x2109ba */ tick(s,UINT32_C(0x210a43),3); s->ip=(sb(s,CS)+((UINT32_C(0x2109ba))&65535u));return; }
case UINT32_C(0x210a46): { /* jmp 0x210ab8 */ if(rd(s,UINT32_C(0x210a46),16)==0x9090){record_tick(s,UINT32_C(0x210a46));record_tick(s,UINT32_C(0x210a47));s->ip=UINT32_C(0x210a48);return;}tick(s,UINT32_C(0x210a46),2); s->ip=(sb(s,CS)+((UINT32_C(0x210ab8))&65535u));return; }
case UINT32_C(0x210a48): { /* nop  */ tick(s,UINT32_C(0x210a48),1);  }
case UINT32_C(0x210a49): { /* nop  */ tick(s,UINT32_C(0x210a49),1);  }
case UINT32_C(0x210a4a): { /* cmp ax, 0x17 */ tick(s,UINT32_C(0x210a4a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x210a4d): { /* jne 0x210a64 */ tick(s,UINT32_C(0x210a4d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210a64))&65535u));return;} }
case UINT32_C(0x210a4f): { /* mov ax, 2 */ tick(s,UINT32_C(0x210a4f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210a52): { /* push cs */ tick(s,UINT32_C(0x210a52),1); push(s,s->seg[1],16); }
case UINT32_C(0x210a53): { /* call 0x2107c2 */ tick(s,UINT32_C(0x210a53),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2107c2))&65535u));push(s,UINT32_C(0xa56),16);s->ip=target;return; }
case UINT32_C(0x210a56): { /* or al, al */ tick(s,UINT32_C(0x210a56),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210a58): { /* je 0x210a5f */ tick(s,UINT32_C(0x210a58),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210a5f))&65535u));return;} }
case UINT32_C(0x210a5a): { /* mov byte ptr [0x265f], 1 */ tick(s,UINT32_C(0x210a5a),5); wr(s,(sb(s,3)+((UINT32_C(0x265f))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x210a5f): { /* jmp 0x2109ba */ tick(s,UINT32_C(0x210a5f),3); s->ip=(sb(s,CS)+((UINT32_C(0x2109ba))&65535u));return; }
case UINT32_C(0x210a62): { /* jmp 0x210ab8 */ if(rd(s,UINT32_C(0x210a62),16)==0x9090){record_tick(s,UINT32_C(0x210a62));record_tick(s,UINT32_C(0x210a63));s->ip=UINT32_C(0x210a64);return;}tick(s,UINT32_C(0x210a62),2); s->ip=(sb(s,CS)+((UINT32_C(0x210ab8))&65535u));return; }
case UINT32_C(0x210a64): { /* cmp ax, 0x16 */ tick(s,UINT32_C(0x210a64),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x210a67): { /* jne 0x210a74 */ tick(s,UINT32_C(0x210a67),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210a74))&65535u));return;} }
case UINT32_C(0x210a69): { /* and byte ptr [0xc832], 0xf7 */ tick(s,UINT32_C(0x210a69),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0xf7),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),v,8); }
case UINT32_C(0x210a6e): { /* jmp 0x2109ba */ tick(s,UINT32_C(0x210a6e),3); s->ip=(sb(s,CS)+((UINT32_C(0x2109ba))&65535u));return; }
case UINT32_C(0x210a71): { /* jmp 0x210ab8 */ if(rd(s,UINT32_C(0x210a71),16)==0x9090){record_tick(s,UINT32_C(0x210a71));record_tick(s,UINT32_C(0x210a72));s->ip=UINT32_C(0x210a73);return;}tick(s,UINT32_C(0x210a71),2); s->ip=(sb(s,CS)+((UINT32_C(0x210ab8))&65535u));return; }
case UINT32_C(0x210a73): { /* nop  */ tick(s,UINT32_C(0x210a73),1);  }
case UINT32_C(0x210a74): { /* cmp ax, 3 */ tick(s,UINT32_C(0x210a74),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x210a77): { /* jne 0x210a92 */ tick(s,UINT32_C(0x210a77),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210a92))&65535u));return;} }
case UINT32_C(0x210a79): { /* push cs */ tick(s,UINT32_C(0x210a79),1); push(s,s->seg[1],16); }
case UINT32_C(0x210a7a): { /* call 0x2107c2 */ tick(s,UINT32_C(0x210a7a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2107c2))&65535u));push(s,UINT32_C(0xa7d),16);s->ip=target;return; }
case UINT32_C(0x210a7d): { /* or al, al */ tick(s,UINT32_C(0x210a7d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210a7f): { /* je 0x210a8d */ tick(s,UINT32_C(0x210a7f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210a8d))&65535u));return;} }
case UINT32_C(0x210a81): { /* cmp byte ptr [0x2689], 0 */ tick(s,UINT32_C(0x210a81),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2689))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x210a86): { /* je 0x210a8d */ tick(s,UINT32_C(0x210a86),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210a8d))&65535u));return;} }
case UINT32_C(0x210a88): { /* and byte ptr [0xc832], 0xfe */ tick(s,UINT32_C(0x210a88),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),v,8); }
case UINT32_C(0x210a8d): { /* jmp 0x2109ba */ tick(s,UINT32_C(0x210a8d),3); s->ip=(sb(s,CS)+((UINT32_C(0x2109ba))&65535u));return; }
case UINT32_C(0x210a90): { /* jmp 0x210ab8 */ if(rd(s,UINT32_C(0x210a90),16)==0x9090){record_tick(s,UINT32_C(0x210a90));record_tick(s,UINT32_C(0x210a91));s->ip=UINT32_C(0x210a92);return;}tick(s,UINT32_C(0x210a90),2); s->ip=(sb(s,CS)+((UINT32_C(0x210ab8))&65535u));return; }
case UINT32_C(0x210a92): { /* cmp ax, 4 */ tick(s,UINT32_C(0x210a92),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x210a95): { /* jne 0x210ab0 */ tick(s,UINT32_C(0x210a95),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210ab0))&65535u));return;} }
case UINT32_C(0x210a97): { /* push cs */ tick(s,UINT32_C(0x210a97),1); push(s,s->seg[1],16); }
case UINT32_C(0x210a98): { /* call 0x2107c2 */ tick(s,UINT32_C(0x210a98),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2107c2))&65535u));push(s,UINT32_C(0xa9b),16);s->ip=target;return; }
case UINT32_C(0x210a9b): { /* or al, al */ tick(s,UINT32_C(0x210a9b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210a9d): { /* je 0x210aab */ tick(s,UINT32_C(0x210a9d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210aab))&65535u));return;} }
case UINT32_C(0x210a9f): { /* cmp byte ptr [0x2689], 0 */ tick(s,UINT32_C(0x210a9f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2689))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x210aa4): { /* je 0x210aab */ tick(s,UINT32_C(0x210aa4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210aab))&65535u));return;} }
case UINT32_C(0x210aa6): { /* and byte ptr [0xc832], 0xfe */ tick(s,UINT32_C(0x210aa6),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),v,8); }
case UINT32_C(0x210aab): { /* jmp 0x2109ba */ tick(s,UINT32_C(0x210aab),3); s->ip=(sb(s,CS)+((UINT32_C(0x2109ba))&65535u));return; }
case UINT32_C(0x210aae): { /* jmp 0x210ab8 */ if(rd(s,UINT32_C(0x210aae),16)==0x9090){record_tick(s,UINT32_C(0x210aae));record_tick(s,UINT32_C(0x210aaf));s->ip=UINT32_C(0x210ab0);return;}tick(s,UINT32_C(0x210aae),2); s->ip=(sb(s,CS)+((UINT32_C(0x210ab8))&65535u));return; }
case UINT32_C(0x210ab0): { /* push cs */ tick(s,UINT32_C(0x210ab0),1); push(s,s->seg[1],16); }
case UINT32_C(0x210ab1): { /* call 0x2107c2 */ tick(s,UINT32_C(0x210ab1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2107c2))&65535u));push(s,UINT32_C(0xab4),16);s->ip=target;return; }
case UINT32_C(0x210ab4): { /* jmp 0x2109ba */ tick(s,UINT32_C(0x210ab4),3); s->ip=(sb(s,CS)+((UINT32_C(0x2109ba))&65535u));return; }
case UINT32_C(0x210ab7): { /* nop  */ tick(s,UINT32_C(0x210ab7),1);  }
case UINT32_C(0x210ab8): { /* jmp 0x2109ba */ tick(s,UINT32_C(0x210ab8),3); s->ip=(sb(s,CS)+((UINT32_C(0x2109ba))&65535u));return; }
case UINT32_C(0x210abb): { /* nop  */ tick(s,UINT32_C(0x210abb),1);  }
case UINT32_C(0x210abc): { /* mov al, byte ptr [bp - 0x82] */ tick(s,UINT32_C(0x210abc),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210ac0): { /* pop si */ tick(s,UINT32_C(0x210ac0),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210ac1): { /* pop di */ tick(s,UINT32_C(0x210ac1),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210ac2): { /* leave  */ tick(s,UINT32_C(0x210ac2),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210ac3): { /* retf  */ tick(s,UINT32_C(0x210ac3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x210ac4): { /* pop si */ tick(s,UINT32_C(0x210ac4),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210ac5): { /* pop di */ tick(s,UINT32_C(0x210ac5),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210ac6): { /* leave  */ tick(s,UINT32_C(0x210ac6),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210ac7): { /* retf  */ tick(s,UINT32_C(0x210ac7),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x210ac8): { /* enter 8, 0 */ tick(s,UINT32_C(0x210ac8),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-8); }
case UINT32_C(0x210acc): { /* push ax */ tick(s,UINT32_C(0x210acc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210acd): { /* sub bx, bx */ tick(s,UINT32_C(0x210acd),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210acf): { /* mov ax, word ptr [0x269a] */ tick(s,UINT32_C(0x210acf),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x269a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210ad2): { /* mov dl, 1 */ tick(s,UINT32_C(0x210ad2),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210ad4): { /* lcall 0x160, 0x8f8 */ tick(s,UINT32_C(0x210ad4),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x8f8);push(s,s->seg[CS],16);push(s,UINT32_C(0xad9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210ad9): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x210ad9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210adc): { /* or ax, ax */ tick(s,UINT32_C(0x210adc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210ade): { /* jne 0x210ae3 */ tick(s,UINT32_C(0x210ade),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210ae3))&65535u));return;} }
case UINT32_C(0x210ae0): { /* jmp 0x210c98 */ tick(s,UINT32_C(0x210ae0),3); s->ip=(sb(s,CS)+((UINT32_C(0x210c98))&65535u));return; }
case UINT32_C(0x210ae3): { /* mov bx, ax */ tick(s,UINT32_C(0x210ae3),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210ae5): { /* cmp byte ptr [bx], 0x2d */ tick(s,UINT32_C(0x210ae5),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x210ae8): { /* jne 0x210afc */ tick(s,UINT32_C(0x210ae8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210afc))&65535u));return;} }
case UINT32_C(0x210aea): { /* cmp byte ptr [bp - 0xa], 1 */ tick(s,UINT32_C(0x210aea),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x210aee): { /* sbb cl, cl */ tick(s,UINT32_C(0x210aee),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210af0): { /* neg cl */ tick(s,UINT32_C(0x210af0),2); uint32_t v=alu(s,2,0,((s->r[1] >> 0) & UINT32_C(0xff)),8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210af2): { /* mov byte ptr [bp - 2], cl */ tick(s,UINT32_C(0x210af2),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x210af5): { /* inc ax */ tick(s,UINT32_C(0x210af5),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210af6): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x210af6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210af9): { /* jmp 0x210b24 */ if(rd(s,UINT32_C(0x210af9),16)==0x9090){record_tick(s,UINT32_C(0x210af9));record_tick(s,UINT32_C(0x210afa));s->ip=UINT32_C(0x210afb);return;}tick(s,UINT32_C(0x210af9),2); s->ip=(sb(s,CS)+((UINT32_C(0x210b24))&65535u));return; }
case UINT32_C(0x210afb): { /* nop  */ tick(s,UINT32_C(0x210afb),1);  }
case UINT32_C(0x210afc): { /* cmp byte ptr [bx], 0x4e */ tick(s,UINT32_C(0x210afc),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4e),v=alu(s,2,a,b,8); }
case UINT32_C(0x210aff): { /* jne 0x210b1e */ tick(s,UINT32_C(0x210aff),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210b1e))&65535u));return;} }
case UINT32_C(0x210b01): { /* cmp byte ptr [bx + 1], 0x4f */ tick(s,UINT32_C(0x210b01),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4f),v=alu(s,2,a,b,8); }
case UINT32_C(0x210b05): { /* jne 0x210b1e */ tick(s,UINT32_C(0x210b05),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210b1e))&65535u));return;} }
case UINT32_C(0x210b07): { /* cmp byte ptr [bp - 0xa], 1 */ tick(s,UINT32_C(0x210b07),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x210b0b): { /* sbb al, al */ tick(s,UINT32_C(0x210b0b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210b0d): { /* neg al */ tick(s,UINT32_C(0x210b0d),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xff)),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210b0f): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x210b0f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x210b12): { /* lea ax, [bx + 1] */ tick(s,UINT32_C(0x210b12),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210b15): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x210b15),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210b18): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x210b18),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x210b1b): { /* jmp 0x210b24 */ if(rd(s,UINT32_C(0x210b1b),16)==0x9090){record_tick(s,UINT32_C(0x210b1b));record_tick(s,UINT32_C(0x210b1c));s->ip=UINT32_C(0x210b1d);return;}tick(s,UINT32_C(0x210b1b),2); s->ip=(sb(s,CS)+((UINT32_C(0x210b24))&65535u));return; }
case UINT32_C(0x210b1d): { /* nop  */ tick(s,UINT32_C(0x210b1d),1);  }
case UINT32_C(0x210b1e): { /* mov al, byte ptr [bp - 0xa] */ tick(s,UINT32_C(0x210b1e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210b21): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x210b21),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x210b24): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x210b24),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210b27): { /* cmp byte ptr [bx + 1], 0 */ tick(s,UINT32_C(0x210b27),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x210b2b): { /* je 0x210b30 */ tick(s,UINT32_C(0x210b2b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210b30))&65535u));return;} }
case UINT32_C(0x210b2d): { /* jmp 0x210c8c */ tick(s,UINT32_C(0x210b2d),3); s->ip=(sb(s,CS)+((UINT32_C(0x210c8c))&65535u));return; }
case UINT32_C(0x210b30): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x210b30),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210b32): { /* cwde  */ tick(s,UINT32_C(0x210b32),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210b33): { /* mov bx, ax */ tick(s,UINT32_C(0x210b33),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210b35): { /* mov word ptr [bp - 8], bx */ tick(s,UINT32_C(0x210b35),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210b38): { /* test byte ptr [bx + 0x4147], 2 */ tick(s,UINT32_C(0x210b38),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x210b3d): { /* je 0x210b44 */ tick(s,UINT32_C(0x210b3d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210b44))&65535u));return;} }
case UINT32_C(0x210b3f): { /* sub ax, 0x20 */ tick(s,UINT32_C(0x210b3f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210b42): { /* jmp 0x210b4a */ if(rd(s,UINT32_C(0x210b42),16)==0x9090){record_tick(s,UINT32_C(0x210b42));record_tick(s,UINT32_C(0x210b43));s->ip=UINT32_C(0x210b44);return;}tick(s,UINT32_C(0x210b42),2); s->ip=(sb(s,CS)+((UINT32_C(0x210b4a))&65535u));return; }
case UINT32_C(0x210b44): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x210b44),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210b47): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x210b47),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210b49): { /* cwde  */ tick(s,UINT32_C(0x210b49),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210b4a): { /* jmp 0x210c4a */ tick(s,UINT32_C(0x210b4a),3); s->ip=(sb(s,CS)+((UINT32_C(0x210c4a))&65535u));return; }
case UINT32_C(0x210b4d): { /* nop  */ tick(s,UINT32_C(0x210b4d),1);  }
case UINT32_C(0x210b4e): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x210b4e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210b51): { /* shl al, 4 */ tick(s,UINT32_C(0x210b51),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x4),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210b54): { /* xor al, byte ptr [0xc832] */ tick(s,UINT32_C(0x210b54),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x210b58);return;
case UINT32_C(0x210b57): { /* enter 0x1025, 0 */ tick(s,UINT32_C(0x210b57),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4133); }
s->ip=UINT32_C(0x210b5b);return;
case UINT32_C(0x210b58): { /* and ax, 0x10 */ tick(s,UINT32_C(0x210b58),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210b5b): { /* xor word ptr [0xc832], ax */ tick(s,UINT32_C(0x210b5b),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),v,16); }
case UINT32_C(0x210b5f): { /* jmp 0x210c8a */ tick(s,UINT32_C(0x210b5f),3); s->ip=(sb(s,CS)+((UINT32_C(0x210c8a))&65535u));return; }
case UINT32_C(0x210b62): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x210b62),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210b65): { /* xor al, byte ptr [0xc832] */ tick(s,UINT32_C(0x210b65),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x210b69);return;
case UINT32_C(0x210b68): { /* enter 0x125, 0 */ tick(s,UINT32_C(0x210b68),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-293); }
s->ip=UINT32_C(0x210b6c);return;
case UINT32_C(0x210b69): { /* and ax, 1 */ tick(s,UINT32_C(0x210b69),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210b6c): { /* xor word ptr [0xc832], ax */ tick(s,UINT32_C(0x210b6c),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),v,16); }
case UINT32_C(0x210b70): { /* jmp 0x210c8a */ tick(s,UINT32_C(0x210b70),3); s->ip=(sb(s,CS)+((UINT32_C(0x210c8a))&65535u));return; }
case UINT32_C(0x210b73): { /* nop  */ tick(s,UINT32_C(0x210b73),1);  }
case UINT32_C(0x210b74): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x210b74),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210b77): { /* shl al, 5 */ tick(s,UINT32_C(0x210b77),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x5),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210b7a): { /* xor al, byte ptr [0xc832] */ tick(s,UINT32_C(0x210b7a),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x210b7e);return;
case UINT32_C(0x210b7d): { /* enter 0x2025, 0 */ tick(s,UINT32_C(0x210b7d),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-8229); }
s->ip=UINT32_C(0x210b81);return;
case UINT32_C(0x210b7e): { /* and ax, 0x20 */ tick(s,UINT32_C(0x210b7e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210b81): { /* xor word ptr [0xc832], ax */ tick(s,UINT32_C(0x210b81),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),v,16); }
case UINT32_C(0x210b85): { /* jmp 0x210c8a */ tick(s,UINT32_C(0x210b85),3); s->ip=(sb(s,CS)+((UINT32_C(0x210c8a))&65535u));return; }
case UINT32_C(0x210b88): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x210b88),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210b8b): { /* shl al, 3 */ tick(s,UINT32_C(0x210b8b),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x3),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210b8e): { /* xor al, byte ptr [0xc832] */ tick(s,UINT32_C(0x210b8e),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x210b92);return;
case UINT32_C(0x210b91): { /* enter 0x825, 0 */ tick(s,UINT32_C(0x210b91),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2085); }
s->ip=UINT32_C(0x210b95);return;
case UINT32_C(0x210b92): { /* and ax, 8 */ tick(s,UINT32_C(0x210b92),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210b95): { /* xor word ptr [0xc832], ax */ tick(s,UINT32_C(0x210b95),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),v,16); }
s->ip=UINT32_C(0x210b99);return;
case UINT32_C(0x210b98): { /* enter -0x1117, 0 */ tick(s,UINT32_C(0x210b98),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-61161); }
s->ip=UINT32_C(0x210b9c);return;
case UINT32_C(0x210b99): { /* jmp 0x210c8a */ tick(s,UINT32_C(0x210b99),3); s->ip=(sb(s,CS)+((UINT32_C(0x210c8a))&65535u));return; }
case UINT32_C(0x210b9c): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x210b9c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210b9f): { /* shl al, 1 */ tick(s,UINT32_C(0x210b9f),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x1),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210ba1): { /* xor al, byte ptr [0xc832] */ tick(s,UINT32_C(0x210ba1),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x210ba5);return;
case UINT32_C(0x210ba4): { /* enter 0x225, 0 */ tick(s,UINT32_C(0x210ba4),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-549); }
s->ip=UINT32_C(0x210ba8);return;
case UINT32_C(0x210ba5): { /* and ax, 2 */ tick(s,UINT32_C(0x210ba5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210ba8): { /* xor word ptr [0xc832], ax */ tick(s,UINT32_C(0x210ba8),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),v,16); }
s->ip=UINT32_C(0x210bac);return;
case UINT32_C(0x210bab): { /* enter -0x2417, 0 */ tick(s,UINT32_C(0x210bab),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-56297); }
s->ip=UINT32_C(0x210baf);return;
case UINT32_C(0x210bac): { /* jmp 0x210c8a */ tick(s,UINT32_C(0x210bac),3); s->ip=(sb(s,CS)+((UINT32_C(0x210c8a))&65535u));return; }
case UINT32_C(0x210baf): { /* nop  */ tick(s,UINT32_C(0x210baf),1);  }
case UINT32_C(0x210bb0): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x210bb0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210bb3): { /* shl al, 6 */ tick(s,UINT32_C(0x210bb3),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x6),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210bb6): { /* xor al, byte ptr [0xc832] */ tick(s,UINT32_C(0x210bb6),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x210bba);return;
case UINT32_C(0x210bb9): { /* enter 0x4025, 0 */ tick(s,UINT32_C(0x210bb9),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-16421); }
s->ip=UINT32_C(0x210bbd);return;
case UINT32_C(0x210bba): { /* and ax, 0x40 */ tick(s,UINT32_C(0x210bba),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x40),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210bbd): { /* xor word ptr [0xc832], ax */ tick(s,UINT32_C(0x210bbd),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),v,16); }
s->ip=UINT32_C(0x210bc1);return;
case UINT32_C(0x210bc0): { /* enter -0x3917, 0 */ tick(s,UINT32_C(0x210bc0),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-50921); }
s->ip=UINT32_C(0x210bc4);return;
case UINT32_C(0x210bc1): { /* jmp 0x210c8a */ tick(s,UINT32_C(0x210bc1),3); s->ip=(sb(s,CS)+((UINT32_C(0x210c8a))&65535u));return; }
case UINT32_C(0x210bc4): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x210bc4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210bc7): { /* shl al, 2 */ tick(s,UINT32_C(0x210bc7),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x2),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210bca): { /* xor al, byte ptr [0xc832] */ tick(s,UINT32_C(0x210bca),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x210bce);return;
case UINT32_C(0x210bcd): { /* enter 0x425, 0 */ tick(s,UINT32_C(0x210bcd),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-1061); }
s->ip=UINT32_C(0x210bd1);return;
case UINT32_C(0x210bce): { /* and ax, 4 */ tick(s,UINT32_C(0x210bce),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210bd1): { /* xor word ptr [0xc832], ax */ tick(s,UINT32_C(0x210bd1),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),v,16); }
s->ip=UINT32_C(0x210bd5);return;
case UINT32_C(0x210bd4): { /* enter -0x4d17, 0 */ tick(s,UINT32_C(0x210bd4),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-45801); }
s->ip=UINT32_C(0x210bd8);return;
case UINT32_C(0x210bd5): { /* jmp 0x210c8a */ tick(s,UINT32_C(0x210bd5),3); s->ip=(sb(s,CS)+((UINT32_C(0x210c8a))&65535u));return; }
case UINT32_C(0x210bd8): { /* cmp byte ptr [0x25cd], 0 */ tick(s,UINT32_C(0x210bd8),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25cd))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x210bdd): { /* jne 0x210be5 */ tick(s,UINT32_C(0x210bdd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210be5))&65535u));return;} }
case UINT32_C(0x210bdf): { /* mov word ptr [0x25c8], 1 */ tick(s,UINT32_C(0x210bdf),6); wr(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),UINT32_C(0x1),16); }
s->ip=UINT32_C(0x210be5);return;
case UINT32_C(0x210be1): { /* enter 0x125, 0 */ tick(s,UINT32_C(0x210be1),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-293); }
case UINT32_C(0x210be5): { /* jmp 0x210c8a */ tick(s,UINT32_C(0x210be5),3); s->ip=(sb(s,CS)+((UINT32_C(0x210c8a))&65535u));return; }
case UINT32_C(0x210be8): { /* cmp byte ptr [0x25cd], 0 */ tick(s,UINT32_C(0x210be8),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25cd))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x210bed): { /* jne 0x210bf5 */ tick(s,UINT32_C(0x210bed),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210bf5))&65535u));return;} }
case UINT32_C(0x210bef): { /* mov word ptr [0x25c8], 4 */ tick(s,UINT32_C(0x210bef),6); wr(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),UINT32_C(0x4),16); }
s->ip=UINT32_C(0x210bf5);return;
case UINT32_C(0x210bf1): { /* enter 0x425, 0 */ tick(s,UINT32_C(0x210bf1),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-1061); }
case UINT32_C(0x210bf5): { /* jmp 0x210c8a */ tick(s,UINT32_C(0x210bf5),3); s->ip=(sb(s,CS)+((UINT32_C(0x210c8a))&65535u));return; }
case UINT32_C(0x210bf8): { /* cmp byte ptr [0x25cd], 0 */ tick(s,UINT32_C(0x210bf8),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25cd))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x210bfd): { /* jne 0x210c05 */ tick(s,UINT32_C(0x210bfd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210c05))&65535u));return;} }
case UINT32_C(0x210bff): { /* mov word ptr [0x25c8], 2 */ tick(s,UINT32_C(0x210bff),6); wr(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),UINT32_C(0x2),16); }
s->ip=UINT32_C(0x210c05);return;
case UINT32_C(0x210c01): { /* enter 0x225, 0 */ tick(s,UINT32_C(0x210c01),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-549); }
case UINT32_C(0x210c05): { /* jmp 0x210c8a */ tick(s,UINT32_C(0x210c05),3); s->ip=(sb(s,CS)+((UINT32_C(0x210c8a))&65535u));return; }
case UINT32_C(0x210c08): { /* mov byte ptr [0x2656], 1 */ tick(s,UINT32_C(0x210c08),5); wr(s,(sb(s,3)+((UINT32_C(0x2656))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x210c0d): { /* mov word ptr [0x25c6], 1 */ tick(s,UINT32_C(0x210c0d),6); wr(s,(sb(s,3)+((UINT32_C(0x25c6))&65535u)),UINT32_C(0x1),16); }
s->ip=UINT32_C(0x210c13);return;
case UINT32_C(0x210c10): { /* and ax, 1 */ tick(s,UINT32_C(0x210c10),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210c13): { /* jmp 0x210c8a */ if(rd(s,UINT32_C(0x210c13),16)==0x9090){record_tick(s,UINT32_C(0x210c13));record_tick(s,UINT32_C(0x210c14));s->ip=UINT32_C(0x210c15);return;}tick(s,UINT32_C(0x210c13),2); s->ip=(sb(s,CS)+((UINT32_C(0x210c8a))&65535u));return; }
case UINT32_C(0x210c15): { /* nop  */ tick(s,UINT32_C(0x210c15),1);  }
case UINT32_C(0x210c16): { /* cmp byte ptr [0x25cd], 0 */ tick(s,UINT32_C(0x210c16),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25cd))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x210c1b): { /* jne 0x210c29 */ tick(s,UINT32_C(0x210c1b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210c29))&65535u));return;} }
case UINT32_C(0x210c1d): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x210c1d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210c20): { /* mov byte ptr [0x265e], al */ tick(s,UINT32_C(0x210c20),3); wr(s,(sb(s,3)+((UINT32_C(0x265e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x210c23): { /* mov word ptr [0x25c8], 2 */ tick(s,UINT32_C(0x210c23),6); wr(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),UINT32_C(0x2),16); }
s->ip=UINT32_C(0x210c29);return;
case UINT32_C(0x210c25): { /* enter 0x225, 0 */ tick(s,UINT32_C(0x210c25),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-549); }
case UINT32_C(0x210c29): { /* jmp 0x210c8a */ if(rd(s,UINT32_C(0x210c29),16)==0x9090){record_tick(s,UINT32_C(0x210c29));record_tick(s,UINT32_C(0x210c2a));s->ip=UINT32_C(0x210c2b);return;}tick(s,UINT32_C(0x210c29),2); s->ip=(sb(s,CS)+((UINT32_C(0x210c8a))&65535u));return; }
case UINT32_C(0x210c2b): { /* nop  */ tick(s,UINT32_C(0x210c2b),1);  }
case UINT32_C(0x210c2c): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x210c2c),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210c2f): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x210c2f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210c31): { /* mov byte ptr [0x56a0], al */ tick(s,UINT32_C(0x210c31),3); wr(s,(sb(s,3)+((UINT32_C(0x56a0))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x210c34): { /* mov byte ptr [0x56a1], 0 */ tick(s,UINT32_C(0x210c34),5); wr(s,(sb(s,3)+((UINT32_C(0x56a1))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x210c39): { /* mov ax, 0xd */ tick(s,UINT32_C(0x210c39),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xd)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210c3c): { /* lea bx, [0x56a0] */ tick(s,UINT32_C(0x210c3c),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x56a0))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210c40): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x210c40),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0xc45),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210c45): { /* jmp 0x210c8a */ if(rd(s,UINT32_C(0x210c45),16)==0x9090){record_tick(s,UINT32_C(0x210c45));record_tick(s,UINT32_C(0x210c46));s->ip=UINT32_C(0x210c47);return;}tick(s,UINT32_C(0x210c45),2); s->ip=(sb(s,CS)+((UINT32_C(0x210c8a))&65535u));return; }
case UINT32_C(0x210c47): { /* jmp 0x210c8a */ if(rd(s,UINT32_C(0x210c47),16)==0x9090){record_tick(s,UINT32_C(0x210c47));record_tick(s,UINT32_C(0x210c48));s->ip=UINT32_C(0x210c49);return;}tick(s,UINT32_C(0x210c47),2); s->ip=(sb(s,CS)+((UINT32_C(0x210c8a))&65535u));return; }
case UINT32_C(0x210c49): { /* nop  */ tick(s,UINT32_C(0x210c49),1);  }
case UINT32_C(0x210c4a): { /* sub ax, 0x41 */ tick(s,UINT32_C(0x210c4a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x41),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210c4d): { /* cmp ax, 0x17 */ tick(s,UINT32_C(0x210c4d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x210c50): { /* ja 0x210c2c */ tick(s,UINT32_C(0x210c50),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x210c2c))&65535u));return;} }
case UINT32_C(0x210c52): { /* shl ax, 1 */ tick(s,UINT32_C(0x210c52),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210c54): { /* xchg bx, ax */ tick(s,UINT32_C(0x210c54),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210c55): { /* jmp word ptr cs:[bx + 0xc5a] */ tick(s,UINT32_C(0x210c55),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0xc5a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x210c5a): { /* call 0x213868 */ tick(s,UINT32_C(0x210c5a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x213868))&65535u));push(s,UINT32_C(0xc5d),16);s->ip=target;return; }
case UINT32_C(0x210c5d): { /* or al, 0xc4 */ tick(s,UINT32_C(0x210c5d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc4),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210c5f): { /* or si, word ptr [bx + si + 0x2c0b] */ tick(s,UINT32_C(0x210c5f),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x2c0b) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210c63): { /* or al, 0x2c */ tick(s,UINT32_C(0x210c63),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2c),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210c65): { /* or al, 0x2c */ tick(s,UINT32_C(0x210c65),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2c),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210c67): { /* or al, 0xd8 */ tick(s,UINT32_C(0x210c67),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd8),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210c69): { /* or di, ax */ tick(s,UINT32_C(0x210c69),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210c6b): { /* or bp, word ptr [si] */ tick(s,UINT32_C(0x210c6b),2); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210c6d): { /* or al, 0x2c */ tick(s,UINT32_C(0x210c6d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2c),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210c6f): { /* or al, 0x2c */ tick(s,UINT32_C(0x210c6f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2c),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210c71): { /* or al, 8 */ tick(s,UINT32_C(0x210c71),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210c73): { /* or al, 0x2c */ tick(s,UINT32_C(0x210c73),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2c),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210c75): { /* or al, 0x88 */ tick(s,UINT32_C(0x210c75),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x88),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210c77): { /* or si, word ptr [si + 0xb] */ tick(s,UINT32_C(0x210c77),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xb) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210c7a): { /* sub al, 0xc */ tick(s,UINT32_C(0x210c7a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210c7c): { /* push ss */ tick(s,UINT32_C(0x210c7c),1); push(s,s->seg[2],16); }
case UINT32_C(0x210c7d): { /* or al, 0x62 */ tick(s,UINT32_C(0x210c7d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x62),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210c7f): { /* or cx, word ptr [bp + 0xb] */ tick(s,UINT32_C(0x210c7f),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xb) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210c82): { /* sub al, 0xc */ tick(s,UINT32_C(0x210c82),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210c84): { /* sub al, 0xc */ tick(s,UINT32_C(0x210c84),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210c86): { /* sub al, 0xc */ tick(s,UINT32_C(0x210c86),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210c88): { /* pushf  */ tick(s,UINT32_C(0x210c88),1); push(s,s->flags|2,16); }
case UINT32_C(0x210c89): { /* or bp, bx */ tick(s,UINT32_C(0x210c89),2); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x210c8b);return;
case UINT32_C(0x210c8a): { /* jmp 0x210c94 */ if(rd(s,UINT32_C(0x210c8a),16)==0x9090){record_tick(s,UINT32_C(0x210c8a));record_tick(s,UINT32_C(0x210c8b));s->ip=UINT32_C(0x210c8c);return;}tick(s,UINT32_C(0x210c8a),2); s->ip=(sb(s,CS)+((UINT32_C(0x210c94))&65535u));return; }
case UINT32_C(0x210c8b): { /* or byte ptr [bx + si + 0xd], bh */ tick(s,UINT32_C(0x210c8b),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xd) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xd) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x210c8f);return;
case UINT32_C(0x210c8c): { /* mov ax, 0xd */ tick(s,UINT32_C(0x210c8c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xd)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210c8f): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x210c8f),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0xc94),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210c94): { /* jmp 0x210acd */ tick(s,UINT32_C(0x210c94),3); s->ip=(sb(s,CS)+((UINT32_C(0x210acd))&65535u));return; }
case UINT32_C(0x210c97): { /* nop  */ tick(s,UINT32_C(0x210c97),1);  }
case UINT32_C(0x210c98): { /* leave  */ tick(s,UINT32_C(0x210c98),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210c99): { /* retf  */ tick(s,UINT32_C(0x210c99),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x210c9a): { /* mov al, 1 */ tick(s,UINT32_C(0x210c9a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210c9c): { /* push cs */ tick(s,UINT32_C(0x210c9c),1); push(s,s->seg[1],16); }
case UINT32_C(0x210c9d): { /* call 0x210ac8 */ tick(s,UINT32_C(0x210c9d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x210ac8))&65535u));push(s,UINT32_C(0xca0),16);s->ip=target;return; }
case UINT32_C(0x210ca0): { /* retf  */ tick(s,UINT32_C(0x210ca0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x210ca1): { /* retf  */ tick(s,UINT32_C(0x210ca1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x210ca2): { /* sub al, al */ tick(s,UINT32_C(0x210ca2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210ca4): { /* push cs */ tick(s,UINT32_C(0x210ca4),1); push(s,s->seg[1],16); }
case UINT32_C(0x210ca5): { /* call 0x210ac8 */ tick(s,UINT32_C(0x210ca5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x210ac8))&65535u));push(s,UINT32_C(0xca8),16);s->ip=target;return; }
case UINT32_C(0x210ca8): { /* retf  */ tick(s,UINT32_C(0x210ca8),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x210ca9): { /* retf  */ tick(s,UINT32_C(0x210ca9),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x210caa): { /* enter 0x20, 0 */ tick(s,UINT32_C(0x210caa),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-32); }
case UINT32_C(0x210cae): { /* push ax */ tick(s,UINT32_C(0x210cae),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210caf): { /* push di */ tick(s,UINT32_C(0x210caf),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210cb0): { /* push si */ tick(s,UINT32_C(0x210cb0),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210cb1): { /* sub si, si */ tick(s,UINT32_C(0x210cb1),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210cb3): { /* sub bx, bx */ tick(s,UINT32_C(0x210cb3),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210cb5): { /* mov ax, word ptr [0x2696] */ tick(s,UINT32_C(0x210cb5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2696))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210cb8): { /* sub dl, dl */ tick(s,UINT32_C(0x210cb8),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210cba): { /* lcall 0x160, 0x8f8 */ tick(s,UINT32_C(0x210cba),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x8f8);push(s,s->seg[CS],16);push(s,UINT32_C(0xcbf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210cbf): { /* mov word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x210cbf),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210cc2): { /* or ax, ax */ tick(s,UINT32_C(0x210cc2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210cc4): { /* jne 0x210cc9 */ tick(s,UINT32_C(0x210cc4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210cc9))&65535u));return;} }
case UINT32_C(0x210cc6): { /* jmp 0x211030 */ tick(s,UINT32_C(0x210cc6),3); s->ip=(sb(s,CS)+((UINT32_C(0x211030))&65535u));return; }
case UINT32_C(0x210cc9): { /* mov bx, ax */ tick(s,UINT32_C(0x210cc9),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210ccb): { /* cmp byte ptr [bx], 0x23 */ tick(s,UINT32_C(0x210ccb),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x23),v=alu(s,2,a,b,8); }
case UINT32_C(0x210cce): { /* jne 0x210cee */ tick(s,UINT32_C(0x210cce),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210cee))&65535u));return;} }
case UINT32_C(0x210cd0): { /* lcall 0x188, 0x190 */ tick(s,UINT32_C(0x210cd0),5); uint32_t selector=UINT32_C(0x188),offset=UINT32_C(0x190);push(s,s->seg[CS],16);push(s,UINT32_C(0xcd5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210cd5): { /* cmp byte ptr [0x25c4], 0 */ tick(s,UINT32_C(0x210cd5),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c4))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x210cda): { /* je 0x210ce3 */ tick(s,UINT32_C(0x210cda),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210ce3))&65535u));return;} }
case UINT32_C(0x210cdc): { /* cmp byte ptr [0x25c3], 0 */ tick(s,UINT32_C(0x210cdc),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c3))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x210ce1): { /* jne 0x210ceb */ tick(s,UINT32_C(0x210ce1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210ceb))&65535u));return;} }
case UINT32_C(0x210ce3): { /* mov bx, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x210ce3),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210ce6): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x210ce6),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0xceb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210ceb): { /* jmp 0x210cb3 */ if(rd(s,UINT32_C(0x210ceb),16)==0x9090){record_tick(s,UINT32_C(0x210ceb));record_tick(s,UINT32_C(0x210cec));s->ip=UINT32_C(0x210ced);return;}tick(s,UINT32_C(0x210ceb),2); s->ip=(sb(s,CS)+((UINT32_C(0x210cb3))&65535u));return; }
case UINT32_C(0x210ced): { /* nop  */ tick(s,UINT32_C(0x210ced),1);  }
case UINT32_C(0x210cee): { /* cmp byte ptr [bx], 0x3b */ tick(s,UINT32_C(0x210cee),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x210cf1): { /* jne 0x210cf6 */ tick(s,UINT32_C(0x210cf1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210cf6))&65535u));return;} }
case UINT32_C(0x210cf3): { /* jmp 0x211030 */ tick(s,UINT32_C(0x210cf3),3); s->ip=(sb(s,CS)+((UINT32_C(0x211030))&65535u));return; }
case UINT32_C(0x210cf6): { /* cmp byte ptr [bx], 0x28 */ tick(s,UINT32_C(0x210cf6),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x28),v=alu(s,2,a,b,8); }
case UINT32_C(0x210cf9): { /* je 0x210cfe */ tick(s,UINT32_C(0x210cf9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210cfe))&65535u));return;} }
case UINT32_C(0x210cfb): { /* jmp 0x210eb0 */ tick(s,UINT32_C(0x210cfb),3); s->ip=(sb(s,CS)+((UINT32_C(0x210eb0))&65535u));return; }
case UINT32_C(0x210cfe): { /* push bx */ tick(s,UINT32_C(0x210cfe),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210cff): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x210cff),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0xd04),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210d04): { /* add sp, 2 */ tick(s,UINT32_C(0x210d04),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210d07): { /* mov bx, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x210d07),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210d0a): { /* add bx, ax */ tick(s,UINT32_C(0x210d0a),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210d0c): { /* cmp byte ptr [bx - 1], 0x29 */ tick(s,UINT32_C(0x210d0c),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x29),v=alu(s,2,a,b,8); }
case UINT32_C(0x210d10): { /* je 0x210d15 */ tick(s,UINT32_C(0x210d10),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210d15))&65535u));return;} }
case UINT32_C(0x210d12): { /* jmp 0x210eb0 */ tick(s,UINT32_C(0x210d12),3); s->ip=(sb(s,CS)+((UINT32_C(0x210eb0))&65535u));return; }
case UINT32_C(0x210d15): { /* mov ax, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x210d15),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210d18): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x210d18),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210d1b): { /* jmp 0x210d21 */ if(rd(s,UINT32_C(0x210d1b),16)==0x9090){record_tick(s,UINT32_C(0x210d1b));record_tick(s,UINT32_C(0x210d1c));s->ip=UINT32_C(0x210d1d);return;}tick(s,UINT32_C(0x210d1b),2); s->ip=(sb(s,CS)+((UINT32_C(0x210d21))&65535u));return; }
case UINT32_C(0x210d1d): { /* nop  */ tick(s,UINT32_C(0x210d1d),1);  }
case UINT32_C(0x210d1e): { /* inc word ptr [bp - 0x10] */ tick(s,UINT32_C(0x210d1e),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x210d21): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x210d21),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210d24): { /* cmp byte ptr [bx], 0x29 */ tick(s,UINT32_C(0x210d24),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x29),v=alu(s,2,a,b,8); }
case UINT32_C(0x210d27): { /* je 0x210d40 */ tick(s,UINT32_C(0x210d27),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210d40))&65535u));return;} }
case UINT32_C(0x210d29): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x210d29),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210d2b): { /* cwde  */ tick(s,UINT32_C(0x210d2b),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210d2c): { /* mov bx, ax */ tick(s,UINT32_C(0x210d2c),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210d2e): { /* test byte ptr [bx + 0x4147], 2 */ tick(s,UINT32_C(0x210d2e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x210d33): { /* je 0x210d3e */ tick(s,UINT32_C(0x210d33),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210d3e))&65535u));return;} }
case UINT32_C(0x210d35): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x210d35),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210d38): { /* sub byte ptr [bx], 0x20 */ tick(s,UINT32_C(0x210d38),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x210d3b): { /* jmp 0x210d3e */ if(rd(s,UINT32_C(0x210d3b),16)==0x9090){record_tick(s,UINT32_C(0x210d3b));record_tick(s,UINT32_C(0x210d3c));s->ip=UINT32_C(0x210d3d);return;}tick(s,UINT32_C(0x210d3b),2); s->ip=(sb(s,CS)+((UINT32_C(0x210d3e))&65535u));return; }
case UINT32_C(0x210d3d): { /* nop  */ tick(s,UINT32_C(0x210d3d),1);  }
case UINT32_C(0x210d3e): { /* jmp 0x210d1e */ if(rd(s,UINT32_C(0x210d3e),16)==0x9090){record_tick(s,UINT32_C(0x210d3e));record_tick(s,UINT32_C(0x210d3f));s->ip=UINT32_C(0x210d40);return;}tick(s,UINT32_C(0x210d3e),2); s->ip=(sb(s,CS)+((UINT32_C(0x210d1e))&65535u));return; }
case UINT32_C(0x210d40): { /* cmp byte ptr [bx + 1], 0 */ tick(s,UINT32_C(0x210d40),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x210d44): { /* je 0x210d54 */ tick(s,UINT32_C(0x210d44),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210d54))&65535u));return;} }
case UINT32_C(0x210d46): { /* mov ax, 0xc */ tick(s,UINT32_C(0x210d46),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xc)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210d49): { /* sub bx, bx */ tick(s,UINT32_C(0x210d49),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210d4b): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x210d4b),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0xd50),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210d50): { /* jmp 0x211048 */ tick(s,UINT32_C(0x210d50),3); s->ip=(sb(s,CS)+((UINT32_C(0x211048))&65535u));return; }
case UINT32_C(0x210d53): { /* nop  */ tick(s,UINT32_C(0x210d53),1);  }
case UINT32_C(0x210d54): { /* sub di, di */ tick(s,UINT32_C(0x210d54),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210d56): { /* jmp 0x210d59 */ if(rd(s,UINT32_C(0x210d56),16)==0x9090){record_tick(s,UINT32_C(0x210d56));record_tick(s,UINT32_C(0x210d57));s->ip=UINT32_C(0x210d58);return;}tick(s,UINT32_C(0x210d56),2); s->ip=(sb(s,CS)+((UINT32_C(0x210d59))&65535u));return; }
case UINT32_C(0x210d58): { /* inc di */ tick(s,UINT32_C(0x210d58),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210d59): { /* cmp di, 4 */ tick(s,UINT32_C(0x210d59),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x210d5c): { /* jge 0x210d7a */ tick(s,UINT32_C(0x210d5c),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x210d7a))&65535u));return;} }
case UINT32_C(0x210d5e): { /* mov ax, di */ tick(s,UINT32_C(0x210d5e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210d60): { /* shl ax, 4 */ tick(s,UINT32_C(0x210d60),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x4),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210d63): { /* add ax, 0x2612 */ tick(s,UINT32_C(0x210d63),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2612),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210d66): { /* push ax */ tick(s,UINT32_C(0x210d66),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210d67): { /* push word ptr [bp - 0x16] */ tick(s,UINT32_C(0x210d67),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x210d6a): { /* lcall 0x218, 0xe50 */ tick(s,UINT32_C(0x210d6a),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe50);push(s,s->seg[CS],16);push(s,UINT32_C(0xd6f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210d6f): { /* add sp, 4 */ tick(s,UINT32_C(0x210d6f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210d72): { /* or ax, ax */ tick(s,UINT32_C(0x210d72),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210d74): { /* jne 0x210d78 */ tick(s,UINT32_C(0x210d74),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210d78))&65535u));return;} }
case UINT32_C(0x210d76): { /* jmp 0x210d7a */ if(rd(s,UINT32_C(0x210d76),16)==0x9090){record_tick(s,UINT32_C(0x210d76));record_tick(s,UINT32_C(0x210d77));s->ip=UINT32_C(0x210d78);return;}tick(s,UINT32_C(0x210d76),2); s->ip=(sb(s,CS)+((UINT32_C(0x210d7a))&65535u));return; }
case UINT32_C(0x210d78): { /* jmp 0x210d58 */ if(rd(s,UINT32_C(0x210d78),16)==0x9090){record_tick(s,UINT32_C(0x210d78));record_tick(s,UINT32_C(0x210d79));s->ip=UINT32_C(0x210d7a);return;}tick(s,UINT32_C(0x210d78),2); s->ip=(sb(s,CS)+((UINT32_C(0x210d58))&65535u));return; }
case UINT32_C(0x210d7a): { /* cmp di, 4 */ tick(s,UINT32_C(0x210d7a),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x210d7d): { /* jne 0x210d8c */ tick(s,UINT32_C(0x210d7d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210d8c))&65535u));return;} }
case UINT32_C(0x210d7f): { /* mov ax, 0xc */ tick(s,UINT32_C(0x210d7f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xc)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210d82): { /* sub bx, bx */ tick(s,UINT32_C(0x210d82),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210d84): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x210d84),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0xd89),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210d89): { /* jmp 0x211048 */ tick(s,UINT32_C(0x210d89),3); s->ip=(sb(s,CS)+((UINT32_C(0x211048))&65535u));return; }
case UINT32_C(0x210d8c): { /* mov bx, di */ tick(s,UINT32_C(0x210d8c),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210d8e): { /* shl bx, 4 */ tick(s,UINT32_C(0x210d8e),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x4),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210d91): { /* test byte ptr [bx + 0x261e], 1 */ tick(s,UINT32_C(0x210d91),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x261e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x210d96): { /* je 0x210da6 */ tick(s,UINT32_C(0x210d96),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210da6))&65535u));return;} }
case UINT32_C(0x210d98): { /* mov ax, 0xc */ tick(s,UINT32_C(0x210d98),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xc)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210d9b): { /* sub bx, bx */ tick(s,UINT32_C(0x210d9b),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210d9d): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x210d9d),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0xda2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210da2): { /* jmp 0x211048 */ tick(s,UINT32_C(0x210da2),3); s->ip=(sb(s,CS)+((UINT32_C(0x211048))&65535u));return; }
case UINT32_C(0x210da5): { /* nop  */ tick(s,UINT32_C(0x210da5),1);  }
case UINT32_C(0x210da6): { /* mov bx, di */ tick(s,UINT32_C(0x210da6),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210da8): { /* shl bx, 4 */ tick(s,UINT32_C(0x210da8),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x4),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210dab): { /* or byte ptr [bx + 0x261e], 1 */ tick(s,UINT32_C(0x210dab),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x261e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x261e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x210db0): { /* mov word ptr [bp - 0xe], 1 */ tick(s,UINT32_C(0x210db0),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x210db5): { /* mov word ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x210db5),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
s->ip=UINT32_C(0x210dba);return;
case UINT32_C(0x210db8): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x210db8),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x210dba): { /* jmp 0x210dc4 */ if(rd(s,UINT32_C(0x210dba),16)==0x9090){record_tick(s,UINT32_C(0x210dba));record_tick(s,UINT32_C(0x210dbb));s->ip=UINT32_C(0x210dbc);return;}tick(s,UINT32_C(0x210dba),2); s->ip=(sb(s,CS)+((UINT32_C(0x210dc4))&65535u));return; }
case UINT32_C(0x210dbc): { /* add word ptr [bp - 0xe], 1 */ tick(s,UINT32_C(0x210dbc),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x210dc0): { /* adc word ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x210dc0),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x210dc4): { /* mov ax, word ptr [0x258e] */ tick(s,UINT32_C(0x210dc4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x258e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210dc7): { /* cdq  */ tick(s,UINT32_C(0x210dc7),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210dc8): { /* cmp dx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x210dc8),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x210dcb): { /* jae 0x210dd0 */ tick(s,UINT32_C(0x210dcb),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x210dd0))&65535u));return;} }
case UINT32_C(0x210dcd): { /* jmp 0x210eac */ tick(s,UINT32_C(0x210dcd),3); s->ip=(sb(s,CS)+((UINT32_C(0x210eac))&65535u));return; }
case UINT32_C(0x210dd0): { /* ja 0x210dda */ tick(s,UINT32_C(0x210dd0),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x210dda))&65535u));return;} }
case UINT32_C(0x210dd2): { /* cmp ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x210dd2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x210dd5): { /* ja 0x210dda */ tick(s,UINT32_C(0x210dd5),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x210dda))&65535u));return;} }
case UINT32_C(0x210dd7): { /* jmp 0x210eac */ tick(s,UINT32_C(0x210dd7),3); s->ip=(sb(s,CS)+((UINT32_C(0x210eac))&65535u));return; }
case UINT32_C(0x210dda): { /* mov ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x210dda),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210ddd): { /* mov dx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x210ddd),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210de0): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x210de0),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0xde5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210de5): { /* mov word ptr [bp - 0x1a], ax */ tick(s,UINT32_C(0x210de5),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210de8): { /* mov word ptr [bp - 0x18], dx */ tick(s,UINT32_C(0x210de8),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210deb): { /* les bx, ptr [bp - 0x1a] */ tick(s,UINT32_C(0x210deb),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x210dee): { /* mov ax, word ptr es:[bx + 0x3c] */ tick(s,UINT32_C(0x210dee),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210df2): { /* mov bx, di */ tick(s,UINT32_C(0x210df2),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210df4): { /* shl bx, 4 */ tick(s,UINT32_C(0x210df4),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x4),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210df7): { /* test word ptr [bx + 0x2620], ax */ tick(s,UINT32_C(0x210df7),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2620) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x210dfb): { /* jne 0x210e00 */ tick(s,UINT32_C(0x210dfb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210e00))&65535u));return;} }
case UINT32_C(0x210dfd): { /* jmp 0x210dbc */ if(rd(s,UINT32_C(0x210dfd),16)==0x9090){record_tick(s,UINT32_C(0x210dfd));record_tick(s,UINT32_C(0x210dfe));s->ip=UINT32_C(0x210dff);return;}tick(s,UINT32_C(0x210dfd),2); s->ip=(sb(s,CS)+((UINT32_C(0x210dbc))&65535u));return; }
case UINT32_C(0x210dff): { /* nop  */ tick(s,UINT32_C(0x210dff),1);  }
case UINT32_C(0x210e00): { /* mov bx, word ptr [bp - 0x1a] */ tick(s,UINT32_C(0x210e00),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210e03): { /* mov al, byte ptr es:[bx + 0x3e] */ tick(s,UINT32_C(0x210e03),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210e07): { /* and al, 0x80 */ tick(s,UINT32_C(0x210e07),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210e09): { /* cmp al, 0x80 */ tick(s,UINT32_C(0x210e09),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x210e0b): { /* jne 0x210e10 */ tick(s,UINT32_C(0x210e0b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210e10))&65535u));return;} }
case UINT32_C(0x210e0d): { /* jmp 0x210dbc */ if(rd(s,UINT32_C(0x210e0d),16)==0x9090){record_tick(s,UINT32_C(0x210e0d));record_tick(s,UINT32_C(0x210e0e));s->ip=UINT32_C(0x210e0f);return;}tick(s,UINT32_C(0x210e0d),2); s->ip=(sb(s,CS)+((UINT32_C(0x210dbc))&65535u));return; }
case UINT32_C(0x210e0f): { /* nop  */ tick(s,UINT32_C(0x210e0f),1);  }
case UINT32_C(0x210e10): { /* mov ax, word ptr es:[bx + 0xe] */ tick(s,UINT32_C(0x210e10),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210e14): { /* or ax, word ptr es:[bx + 0xc] */ tick(s,UINT32_C(0x210e14),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210e18): { /* je 0x210e50 */ tick(s,UINT32_C(0x210e18),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210e50))&65535u));return;} }
case UINT32_C(0x210e1a): { /* mov cx, word ptr es:[bx + 0xe] */ tick(s,UINT32_C(0x210e1a),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210e1e): { /* mov bx, word ptr es:[bx + 0xc] */ tick(s,UINT32_C(0x210e1e),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210e22): { /* mov es, cx */ tick(s,UINT32_C(0x210e22),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x210e24): { /* mov word ptr [bp - 0x14], bx */ tick(s,UINT32_C(0x210e24),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210e27): { /* mov word ptr [bp - 0x12], es */ tick(s,UINT32_C(0x210e27),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x210e2a): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x210e2a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210e2e): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x210e2e),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210e32): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x210e32),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210e35): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x210e35),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210e38): { /* mov word ptr [bp - 0x20], ax */ tick(s,UINT32_C(0x210e38),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210e3b): { /* mov word ptr [bp - 0x1e], dx */ tick(s,UINT32_C(0x210e3b),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210e3e): { /* lcall 0x150, 0xd5c */ tick(s,UINT32_C(0x210e3e),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0xd5c);push(s,s->seg[CS],16);push(s,UINT32_C(0xe43),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210e43): { /* cmp word ptr [bp - 0x20], ax */ tick(s,UINT32_C(0x210e43),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x210e46): { /* jne 0x210e4d */ tick(s,UINT32_C(0x210e46),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210e4d))&65535u));return;} }
case UINT32_C(0x210e48): { /* cmp word ptr [bp - 0x1e], dx */ tick(s,UINT32_C(0x210e48),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x210e4b): { /* je 0x210e50 */ tick(s,UINT32_C(0x210e4b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210e50))&65535u));return;} }
case UINT32_C(0x210e4d): { /* jmp 0x210dbc */ tick(s,UINT32_C(0x210e4d),3); s->ip=(sb(s,CS)+((UINT32_C(0x210dbc))&65535u));return; }
case UINT32_C(0x210e50): { /* cmp byte ptr [bp - 0x22], 1 */ tick(s,UINT32_C(0x210e50),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x210e54): { /* jne 0x210e80 */ tick(s,UINT32_C(0x210e54),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210e80))&65535u));return;} }
case UINT32_C(0x210e56): { /* les bx, ptr [bp - 0x1a] */ tick(s,UINT32_C(0x210e56),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x210e59): { /* mov ax, word ptr es:[bx + 0x3c] */ tick(s,UINT32_C(0x210e59),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210e5d): { /* lcall 0x160, 0xd76 */ tick(s,UINT32_C(0x210e5d),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xd76);push(s,s->seg[CS],16);push(s,UINT32_C(0xe62),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210e62): { /* or al, al */ tick(s,UINT32_C(0x210e62),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210e64): { /* jne 0x210e6c */ tick(s,UINT32_C(0x210e64),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210e6c))&65535u));return;} }
case UINT32_C(0x210e66): { /* jmp 0x210dbc */ tick(s,UINT32_C(0x210e66),3); s->ip=(sb(s,CS)+((UINT32_C(0x210dbc))&65535u));return; }
case UINT32_C(0x210e69): { /* jmp 0x210e80 */ if(rd(s,UINT32_C(0x210e69),16)==0x9090){record_tick(s,UINT32_C(0x210e69));record_tick(s,UINT32_C(0x210e6a));s->ip=UINT32_C(0x210e6b);return;}tick(s,UINT32_C(0x210e69),2); s->ip=(sb(s,CS)+((UINT32_C(0x210e80))&65535u));return; }
case UINT32_C(0x210e6b): { /* nop  */ tick(s,UINT32_C(0x210e6b),1);  }
case UINT32_C(0x210e6c): { /* les bx, ptr [bp - 0x1a] */ tick(s,UINT32_C(0x210e6c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x210e6f): { /* mov ax, word ptr es:[bx + 0x3c] */ tick(s,UINT32_C(0x210e6f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210e73): { /* lcall 0x160, 0xd90 */ tick(s,UINT32_C(0x210e73),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xd90);push(s,s->seg[CS],16);push(s,UINT32_C(0xe78),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210e78): { /* or al, al */ tick(s,UINT32_C(0x210e78),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210e7a): { /* jne 0x210e80 */ tick(s,UINT32_C(0x210e7a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210e80))&65535u));return;} }
case UINT32_C(0x210e7c): { /* jmp 0x210dbc */ tick(s,UINT32_C(0x210e7c),3); s->ip=(sb(s,CS)+((UINT32_C(0x210dbc))&65535u));return; }
case UINT32_C(0x210e7f): { /* nop  */ tick(s,UINT32_C(0x210e7f),1);  }
case UINT32_C(0x210e80): { /* mov ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x210e80),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210e83): { /* mov dx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x210e83),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210e86): { /* mov bl, byte ptr [bp - 0x22] */ tick(s,UINT32_C(0x210e86),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210e89): { /* lcall 0x150, 0x12d2 */ tick(s,UINT32_C(0x210e89),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0x12d2);push(s,s->seg[CS],16);push(s,UINT32_C(0xe8e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210e8e): { /* les bx, ptr [bp - 0x1a] */ tick(s,UINT32_C(0x210e8e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x210e91): { /* cmp word ptr es:[bx + 0x3c], 0 */ tick(s,UINT32_C(0x210e91),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x210e96): { /* jne 0x210ea8 */ tick(s,UINT32_C(0x210e96),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210ea8))&65535u));return;} }
case UINT32_C(0x210e98): { /* cmp byte ptr [bp - 0x22], 1 */ tick(s,UINT32_C(0x210e98),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x210e9c): { /* sbb ax, ax */ tick(s,UINT32_C(0x210e9c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210e9e): { /* and ax, 0x7fc0 */ tick(s,UINT32_C(0x210e9e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fc0),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210ea1): { /* add ax, 0x40 */ tick(s,UINT32_C(0x210ea1),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x40),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210ea4): { /* mov word ptr es:[bx + 0x3c], ax */ tick(s,UINT32_C(0x210ea4),4); wr(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210ea8): { /* inc si */ tick(s,UINT32_C(0x210ea8),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210ea9): { /* jmp 0x210dbc */ tick(s,UINT32_C(0x210ea9),3); s->ip=(sb(s,CS)+((UINT32_C(0x210dbc))&65535u));return; }
case UINT32_C(0x210eac): { /* jmp 0x21102c */ tick(s,UINT32_C(0x210eac),3); s->ip=(sb(s,CS)+((UINT32_C(0x21102c))&65535u));return; }
case UINT32_C(0x210eaf): { /* nop  */ tick(s,UINT32_C(0x210eaf),1);  }
case UINT32_C(0x210eb0): { /* mov bx, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x210eb0),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210eb3): { /* mov ax, bx */ tick(s,UINT32_C(0x210eb3),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210eb5): { /* mov dx, 1 */ tick(s,UINT32_C(0x210eb5),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210eb8): { /* push cs */ tick(s,UINT32_C(0x210eb8),1); push(s,s->seg[1],16); }
case UINT32_C(0x210eb9): { /* call 0x210604 */ tick(s,UINT32_C(0x210eb9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x210604))&65535u));push(s,UINT32_C(0xebc),16);s->ip=target;return; }
case UINT32_C(0x210ebc): { /* push 1 */ tick(s,UINT32_C(0x210ebc),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x210ebe): { /* mov bx, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x210ebe),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210ec1): { /* lcall 0x130, 0xac */ tick(s,UINT32_C(0x210ec1),5); uint32_t selector=UINT32_C(0x130),offset=UINT32_C(0xac);push(s,s->seg[CS],16);push(s,UINT32_C(0xec6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210ec6): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x210ec6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210ec9): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x210ec9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210ecc): { /* mov bx, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x210ecc),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210ecf): { /* lcall 0x138, 0x4c8 */ tick(s,UINT32_C(0x210ecf),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x4c8);push(s,s->seg[CS],16);push(s,UINT32_C(0xed4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210ed4): { /* cdq  */ tick(s,UINT32_C(0x210ed4),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210ed5): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x210ed5),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210ed8): { /* mov word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x210ed8),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210edb): { /* or dx, ax */ tick(s,UINT32_C(0x210edb),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210edd): { /* jne 0x210ee2 */ tick(s,UINT32_C(0x210edd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210ee2))&65535u));return;} }
case UINT32_C(0x210edf): { /* jmp 0x211048 */ tick(s,UINT32_C(0x210edf),3); s->ip=(sb(s,CS)+((UINT32_C(0x211048))&65535u));return; }
case UINT32_C(0x210ee2): { /* mov ax, word ptr [0x258e] */ tick(s,UINT32_C(0x210ee2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x258e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210ee5): { /* cdq  */ tick(s,UINT32_C(0x210ee5),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210ee6): { /* cmp ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x210ee6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x210ee9): { /* jne 0x210ef4 */ tick(s,UINT32_C(0x210ee9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210ef4))&65535u));return;} }
case UINT32_C(0x210eeb): { /* cmp dx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x210eeb),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x210eee): { /* jne 0x210ef4 */ tick(s,UINT32_C(0x210eee),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210ef4))&65535u));return;} }
case UINT32_C(0x210ef0): { /* inc word ptr [0x258e] */ tick(s,UINT32_C(0x210ef0),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x258e))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x258e))&65535u)),v,16); }
case UINT32_C(0x210ef4): { /* mov ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x210ef4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210ef7): { /* mov dx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x210ef7),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210efa): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x210efa),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0xeff),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210eff): { /* mov es, dx */ tick(s,UINT32_C(0x210eff),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x210f01): { /* mov bx, ax */ tick(s,UINT32_C(0x210f01),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210f03): { /* mov word ptr [bp - 0x1a], bx */ tick(s,UINT32_C(0x210f03),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210f06): { /* mov word ptr [bp - 0x18], es */ tick(s,UINT32_C(0x210f06),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x210f09): { /* mov al, byte ptr es:[bx + 0x3f] */ tick(s,UINT32_C(0x210f09),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3f) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210f0d): { /* and al, 2 */ tick(s,UINT32_C(0x210f0d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210f0f): { /* cmp al, 2 */ tick(s,UINT32_C(0x210f0f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x210f11): { /* jne 0x210f20 */ tick(s,UINT32_C(0x210f11),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210f20))&65535u));return;} }
case UINT32_C(0x210f13): { /* mov ax, 0x1c */ tick(s,UINT32_C(0x210f13),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210f16): { /* sub bx, bx */ tick(s,UINT32_C(0x210f16),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210f18): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x210f18),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0xf1d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210f1d): { /* jmp 0x211048 */ tick(s,UINT32_C(0x210f1d),3); s->ip=(sb(s,CS)+((UINT32_C(0x211048))&65535u));return; }
case UINT32_C(0x210f20): { /* mov al, byte ptr es:[bx + 0x3e] */ tick(s,UINT32_C(0x210f20),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210f24): { /* and al, 0x80 */ tick(s,UINT32_C(0x210f24),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210f26): { /* cmp al, 0x80 */ tick(s,UINT32_C(0x210f26),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x210f28): { /* jne 0x210f38 */ tick(s,UINT32_C(0x210f28),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210f38))&65535u));return;} }
case UINT32_C(0x210f2a): { /* mov ax, 0xc */ tick(s,UINT32_C(0x210f2a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xc)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210f2d): { /* sub bx, bx */ tick(s,UINT32_C(0x210f2d),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210f2f): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x210f2f),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0xf34),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210f34): { /* jmp 0x211048 */ tick(s,UINT32_C(0x210f34),3); s->ip=(sb(s,CS)+((UINT32_C(0x211048))&65535u));return; }
case UINT32_C(0x210f37): { /* nop  */ tick(s,UINT32_C(0x210f37),1);  }
case UINT32_C(0x210f38): { /* mov ax, word ptr es:[bx + 0xe] */ tick(s,UINT32_C(0x210f38),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210f3c): { /* or ax, word ptr es:[bx + 0xc] */ tick(s,UINT32_C(0x210f3c),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210f40): { /* je 0x210f86 */ tick(s,UINT32_C(0x210f40),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210f86))&65535u));return;} }
case UINT32_C(0x210f42): { /* mov cx, word ptr es:[bx + 0xe] */ tick(s,UINT32_C(0x210f42),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210f46): { /* mov bx, word ptr es:[bx + 0xc] */ tick(s,UINT32_C(0x210f46),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210f4a): { /* mov es, cx */ tick(s,UINT32_C(0x210f4a),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x210f4c): { /* mov word ptr [bp - 0x14], bx */ tick(s,UINT32_C(0x210f4c),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210f4f): { /* mov word ptr [bp - 0x12], es */ tick(s,UINT32_C(0x210f4f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x210f52): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x210f52),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210f56): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x210f56),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210f5a): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x210f5a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210f5d): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x210f5d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210f60): { /* mov word ptr [bp - 0x20], ax */ tick(s,UINT32_C(0x210f60),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210f63): { /* mov word ptr [bp - 0x1e], dx */ tick(s,UINT32_C(0x210f63),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210f66): { /* lcall 0x150, 0xd5c */ tick(s,UINT32_C(0x210f66),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0xd5c);push(s,s->seg[CS],16);push(s,UINT32_C(0xf6b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210f6b): { /* cmp word ptr [bp - 0x20], ax */ tick(s,UINT32_C(0x210f6b),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x210f6e): { /* jne 0x210f75 */ tick(s,UINT32_C(0x210f6e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210f75))&65535u));return;} }
case UINT32_C(0x210f70): { /* cmp word ptr [bp - 0x1e], dx */ tick(s,UINT32_C(0x210f70),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x210f73): { /* je 0x210f84 */ tick(s,UINT32_C(0x210f73),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210f84))&65535u));return;} }
case UINT32_C(0x210f75): { /* mov ax, 0x3b */ tick(s,UINT32_C(0x210f75),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3b)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210f78): { /* mov bx, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x210f78),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210f7b): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x210f7b),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0xf80),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210f80): { /* jmp 0x211048 */ tick(s,UINT32_C(0x210f80),3); s->ip=(sb(s,CS)+((UINT32_C(0x211048))&65535u));return; }
case UINT32_C(0x210f83): { /* nop  */ tick(s,UINT32_C(0x210f83),1);  }
case UINT32_C(0x210f84): { /* jmp 0x210fa6 */ if(rd(s,UINT32_C(0x210f84),16)==0x9090){record_tick(s,UINT32_C(0x210f84));record_tick(s,UINT32_C(0x210f85));s->ip=UINT32_C(0x210f86);return;}tick(s,UINT32_C(0x210f84),2); s->ip=(sb(s,CS)+((UINT32_C(0x210fa6))&65535u));return; }
case UINT32_C(0x210f86): { /* lcall 0x150, 0xd5c */ tick(s,UINT32_C(0x210f86),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0xd5c);push(s,s->seg[CS],16);push(s,UINT32_C(0xf8b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210f8b): { /* cmp ax, word ptr [0x266c] */ tick(s,UINT32_C(0x210f8b),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x266c))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x210f8f): { /* jne 0x210f97 */ tick(s,UINT32_C(0x210f8f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210f97))&65535u));return;} }
case UINT32_C(0x210f91): { /* cmp dx, word ptr [0x266e] */ tick(s,UINT32_C(0x210f91),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x266e))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x210f95): { /* je 0x210fa6 */ tick(s,UINT32_C(0x210f95),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210fa6))&65535u));return;} }
case UINT32_C(0x210f97): { /* mov ax, 0x3f */ tick(s,UINT32_C(0x210f97),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3f)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210f9a): { /* mov bx, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x210f9a),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210f9d): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x210f9d),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0xfa2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210fa2): { /* pop si */ tick(s,UINT32_C(0x210fa2),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210fa3): { /* pop di */ tick(s,UINT32_C(0x210fa3),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210fa4): { /* leave  */ tick(s,UINT32_C(0x210fa4),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210fa5): { /* retf  */ tick(s,UINT32_C(0x210fa5),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x210fa6): { /* cmp byte ptr [bp - 0x22], 1 */ tick(s,UINT32_C(0x210fa6),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x210faa): { /* jne 0x210fce */ tick(s,UINT32_C(0x210faa),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210fce))&65535u));return;} }
case UINT32_C(0x210fac): { /* les bx, ptr [bp - 0x1a] */ tick(s,UINT32_C(0x210fac),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x210faf): { /* mov ax, word ptr es:[bx + 0x3c] */ tick(s,UINT32_C(0x210faf),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210fb3): { /* lcall 0x160, 0xd76 */ tick(s,UINT32_C(0x210fb3),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xd76);push(s,s->seg[CS],16);push(s,UINT32_C(0xfb8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210fb8): { /* or al, al */ tick(s,UINT32_C(0x210fb8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210fba): { /* jne 0x210fcc */ tick(s,UINT32_C(0x210fba),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210fcc))&65535u));return;} }
case UINT32_C(0x210fbc): { /* mov ax, 2 */ tick(s,UINT32_C(0x210fbc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210fbf): { /* mov bx, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x210fbf),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210fc2): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x210fc2),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0xfc7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210fc7): { /* pop si */ tick(s,UINT32_C(0x210fc7),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210fc8): { /* pop di */ tick(s,UINT32_C(0x210fc8),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210fc9): { /* leave  */ tick(s,UINT32_C(0x210fc9),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210fca): { /* retf  */ tick(s,UINT32_C(0x210fca),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x210fcb): { /* nop  */ tick(s,UINT32_C(0x210fcb),1);  }
case UINT32_C(0x210fcc): { /* jmp 0x210fee */ if(rd(s,UINT32_C(0x210fcc),16)==0x9090){record_tick(s,UINT32_C(0x210fcc));record_tick(s,UINT32_C(0x210fcd));s->ip=UINT32_C(0x210fce);return;}tick(s,UINT32_C(0x210fcc),2); s->ip=(sb(s,CS)+((UINT32_C(0x210fee))&65535u));return; }
case UINT32_C(0x210fce): { /* les bx, ptr [bp - 0x1a] */ tick(s,UINT32_C(0x210fce),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x210fd1): { /* mov ax, word ptr es:[bx + 0x3c] */ tick(s,UINT32_C(0x210fd1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210fd5): { /* lcall 0x160, 0xd90 */ tick(s,UINT32_C(0x210fd5),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xd90);push(s,s->seg[CS],16);push(s,UINT32_C(0xfda),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210fda): { /* or al, al */ tick(s,UINT32_C(0x210fda),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210fdc): { /* jne 0x210fee */ tick(s,UINT32_C(0x210fdc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210fee))&65535u));return;} }
case UINT32_C(0x210fde): { /* mov ax, 2 */ tick(s,UINT32_C(0x210fde),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210fe1): { /* mov bx, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x210fe1),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210fe4): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x210fe4),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0xfe9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210fe9): { /* pop si */ tick(s,UINT32_C(0x210fe9),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210fea): { /* pop di */ tick(s,UINT32_C(0x210fea),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210feb): { /* leave  */ tick(s,UINT32_C(0x210feb),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210fec): { /* retf  */ tick(s,UINT32_C(0x210fec),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x210fed): { /* nop  */ tick(s,UINT32_C(0x210fed),1);  }
case UINT32_C(0x210fee): { /* les bx, ptr [bp - 0x1a] */ tick(s,UINT32_C(0x210fee),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x210ff1): { /* or byte ptr es:[bx + 0x3e], 0x80 */ tick(s,UINT32_C(0x210ff1),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x3e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x210ff6): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x210ff6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210ff9): { /* mov dx, word ptr [bp - 8] */ tick(s,UINT32_C(0x210ff9),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210ffc): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x210ffc),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210fff): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x210fff),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x211003);return;
default: fail(s,"untranslated instruction address"); }}
