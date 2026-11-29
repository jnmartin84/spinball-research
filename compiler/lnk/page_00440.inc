static void page_440(CPU *s) { switch(s->ip) {
case UINT32_C(0x440000): { /* enter 0x14, 0 */ tick(s,UINT32_C(0x440000),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-20); }
s->ip=UINT32_C(0x440004);return;
case UINT32_C(0x440001): { /* adc al, 0 */ tick(s,UINT32_C(0x440001),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,1,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440003): { /* add byte ptr [0x38b8], bl */ tick(s,UINT32_C(0x440003),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x38b8))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x38b8))&65535u)),v,8); }
s->ip=UINT32_C(0x440007);return;
case UINT32_C(0x440004): { /* push ds */ tick(s,UINT32_C(0x440004),1); push(s,s->seg[3],16); }
case UINT32_C(0x440005): { /* mov ax, 0x238 */ tick(s,UINT32_C(0x440005),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x238)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x440008);return;
case UINT32_C(0x440007): { /* add cl, byte ptr [bp - 0x7428] */ tick(s,UINT32_C(0x440007),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffff8bd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x44000b);return;
case UINT32_C(0x440008): { /* mov ds, ax */ tick(s,UINT32_C(0x440008),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x44000a): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x44000a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x44000d);return;
case UINT32_C(0x44000b): { /* inc si */ tick(s,UINT32_C(0x44000b),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44000c): { /* push es */ tick(s,UINT32_C(0x44000c),1); push(s,s->seg[0],16); }
case UINT32_C(0x44000d): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x44000d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440010): { /* push 0 */ tick(s,UINT32_C(0x440010),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x440012): { /* push 0 */ tick(s,UINT32_C(0x440012),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x440014): { /* lea ax, [bp - 0x14] */ tick(s,UINT32_C(0x440014),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440017): { /* push ss */ tick(s,UINT32_C(0x440017),1); push(s,s->seg[2],16); }
case UINT32_C(0x440018): { /* push ax */ tick(s,UINT32_C(0x440018),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440019): { /* push -1 */ tick(s,UINT32_C(0x440019),2); push(s,UINT32_C(0xffffffff),16); }
case UINT32_C(0x44001b): { /* nop  */ tick(s,UINT32_C(0x44001b),1);  }
case UINT32_C(0x44001c): { /* push cs */ tick(s,UINT32_C(0x44001c),1); push(s,s->seg[1],16); }
case UINT32_C(0x44001d): { /* call 0x4404c0 */ tick(s,UINT32_C(0x44001d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4404c0))&65535u));push(s,UINT32_C(0x20),16);s->ip=target;return; }
case UINT32_C(0x440020): { /* add sp, 0xa */ tick(s,UINT32_C(0x440020),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440023): { /* mov ah, byte ptr [bp - 2] */ tick(s,UINT32_C(0x440023),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x440026): { /* sub al, al */ tick(s,UINT32_C(0x440026),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440028): { /* sar ax, 8 */ tick(s,UINT32_C(0x440028),3); uint32_t v=shift(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x8),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44002b): { /* pop ds */ tick(s,UINT32_C(0x44002b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x44002c): { /* leave  */ tick(s,UINT32_C(0x44002c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44002d): { /* retf  */ tick(s,UINT32_C(0x44002d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x44002e): { /* enter 0x18, 0 */ tick(s,UINT32_C(0x44002e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-24); }
case UINT32_C(0x440032): { /* push ds */ tick(s,UINT32_C(0x440032),1); push(s,s->seg[3],16); }
case UINT32_C(0x440033): { /* mov ax, 0x238 */ tick(s,UINT32_C(0x440033),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x238)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440036): { /* mov ds, ax */ tick(s,UINT32_C(0x440036),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x440038): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x440038),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44003b): { /* dec ax */ tick(s,UINT32_C(0x44003b),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44003c): { /* shr ax, 4 */ tick(s,UINT32_C(0x44003c),3); uint32_t v=shift(s,1,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x4),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44003f): { /* inc ax */ tick(s,UINT32_C(0x44003f),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440040): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x440040),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440043): { /* sub ax, ax */ tick(s,UINT32_C(0x440043),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440045): { /* mov word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x440045),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440048): { /* mov word ptr [bp - 0x18], ax */ tick(s,UINT32_C(0x440048),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x44004b);return;
case UINT32_C(0x440049): { /* inc si */ tick(s,UINT32_C(0x440049),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44004a): { /* call 0x44509d */ tick(s,UINT32_C(0x44004a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x44509d))&65535u));push(s,UINT32_C(0x4d),16);s->ip=target;return; }
case UINT32_C(0x44004b): { /* push ax */ tick(s,UINT32_C(0x44004b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44004c): { /* push ax */ tick(s,UINT32_C(0x44004c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44004d): { /* lea ax, [bp - 0x14] */ tick(s,UINT32_C(0x44004d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440050): { /* push ss */ tick(s,UINT32_C(0x440050),1); push(s,s->seg[2],16); }
case UINT32_C(0x440051): { /* push ax */ tick(s,UINT32_C(0x440051),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440052): { /* push 0x4800 */ tick(s,UINT32_C(0x440052),3); push(s,UINT32_C(0x4800),16); }
case UINT32_C(0x440055): { /* nop  */ tick(s,UINT32_C(0x440055),1);  }
case UINT32_C(0x440056): { /* push cs */ tick(s,UINT32_C(0x440056),1); push(s,s->seg[1],16); }
case UINT32_C(0x440057): { /* call 0x4404c0 */ tick(s,UINT32_C(0x440057),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4404c0))&65535u));push(s,UINT32_C(0x5a),16);s->ip=target;return; }
case UINT32_C(0x44005a): { /* add sp, 0xa */ tick(s,UINT32_C(0x44005a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44005d): { /* or ax, ax */ tick(s,UINT32_C(0x44005d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44005f): { /* je 0x440067 */ tick(s,UINT32_C(0x44005f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440067))&65535u));return;} }
case UINT32_C(0x440061): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x440061),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440064): { /* mov word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x440064),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440067): { /* mov ax, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x440067),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44006a): { /* mov dx, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x44006a),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44006d): { /* pop ds */ tick(s,UINT32_C(0x44006d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x44006e): { /* leave  */ tick(s,UINT32_C(0x44006e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44006f): { /* retf  */ tick(s,UINT32_C(0x44006f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440070): { /* enter 0x16, 0 */ tick(s,UINT32_C(0x440070),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-22); }
case UINT32_C(0x440074): { /* push ds */ tick(s,UINT32_C(0x440074),1); push(s,s->seg[3],16); }
case UINT32_C(0x440075): { /* mov ax, 0x238 */ tick(s,UINT32_C(0x440075),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x238)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440078): { /* mov ds, ax */ tick(s,UINT32_C(0x440078),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x44007a): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x44007a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x44007d): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x44007d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440080): { /* nop  */ tick(s,UINT32_C(0x440080),1);  }
case UINT32_C(0x440081): { /* push cs */ tick(s,UINT32_C(0x440081),1); push(s,s->seg[1],16); }
case UINT32_C(0x440082): { /* call 0x4401f0 */ tick(s,UINT32_C(0x440082),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4401f0))&65535u));push(s,UINT32_C(0x85),16);s->ip=target;return; }
case UINT32_C(0x440085): { /* add sp, 4 */ tick(s,UINT32_C(0x440085),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440088): { /* mov word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x440088),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44008b): { /* or ax, ax */ tick(s,UINT32_C(0x44008b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44008d): { /* jl 0x440095 */ tick(s,UINT32_C(0x44008d),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x440095))&65535u));return;} }
case UINT32_C(0x44008f): { /* test byte ptr [bp - 0x16], 0x10 */ tick(s,UINT32_C(0x44008f),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x440093): { /* jne 0x44009a */ tick(s,UINT32_C(0x440093),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x44009a))&65535u));return;} }
case UINT32_C(0x440095): { /* sub ax, ax */ tick(s,UINT32_C(0x440095),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440097): { /* pop ds */ tick(s,UINT32_C(0x440097),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440098): { /* leave  */ tick(s,UINT32_C(0x440098),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440099): { /* retf  */ tick(s,UINT32_C(0x440099),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x44009a): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x44009a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x44009d): { /* push 0 */ tick(s,UINT32_C(0x44009d),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x44009f): { /* lea ax, [bp - 0x14] */ tick(s,UINT32_C(0x44009f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4400a2): { /* push ss */ tick(s,UINT32_C(0x4400a2),1); push(s,s->seg[2],16); }
case UINT32_C(0x4400a3): { /* push ax */ tick(s,UINT32_C(0x4400a3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4400a4): { /* push 0x4900 */ tick(s,UINT32_C(0x4400a4),3); push(s,UINT32_C(0x4900),16); }
case UINT32_C(0x4400a7): { /* nop  */ tick(s,UINT32_C(0x4400a7),1);  }
case UINT32_C(0x4400a8): { /* push cs */ tick(s,UINT32_C(0x4400a8),1); push(s,s->seg[1],16); }
case UINT32_C(0x4400a9): { /* call 0x4404c0 */ tick(s,UINT32_C(0x4400a9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4404c0))&65535u));push(s,UINT32_C(0xac),16);s->ip=target;return; }
case UINT32_C(0x4400ac): { /* add sp, 0xa */ tick(s,UINT32_C(0x4400ac),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4400af): { /* pop ds */ tick(s,UINT32_C(0x4400af),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4400b0): { /* leave  */ tick(s,UINT32_C(0x4400b0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4400b1): { /* retf  */ tick(s,UINT32_C(0x4400b1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4400b2): { /* enter 0x14, 0 */ tick(s,UINT32_C(0x4400b2),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-20); }
case UINT32_C(0x4400b6): { /* push ds */ tick(s,UINT32_C(0x4400b6),1); push(s,s->seg[3],16); }
case UINT32_C(0x4400b7): { /* mov ax, 0x238 */ tick(s,UINT32_C(0x4400b7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x238)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4400ba): { /* mov ds, ax */ tick(s,UINT32_C(0x4400ba),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4400bc): { /* mov word ptr [bp - 6], 0x300 */ tick(s,UINT32_C(0x4400bc),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x300),16); }
case UINT32_C(0x4400c1): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4400c1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4400c4): { /* push 0 */ tick(s,UINT32_C(0x4400c4),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x4400c6): { /* lea ax, [bp - 0x14] */ tick(s,UINT32_C(0x4400c6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4400c9): { /* push ss */ tick(s,UINT32_C(0x4400c9),1); push(s,s->seg[2],16); }
case UINT32_C(0x4400ca): { /* push ax */ tick(s,UINT32_C(0x4400ca),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4400cb): { /* push -1 */ tick(s,UINT32_C(0x4400cb),2); push(s,UINT32_C(0xffffffff),16); }
case UINT32_C(0x4400cd): { /* nop  */ tick(s,UINT32_C(0x4400cd),1);  }
case UINT32_C(0x4400ce): { /* push cs */ tick(s,UINT32_C(0x4400ce),1); push(s,s->seg[1],16); }
case UINT32_C(0x4400cf): { /* call 0x4404c0 */ tick(s,UINT32_C(0x4400cf),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4404c0))&65535u));push(s,UINT32_C(0xd2),16);s->ip=target;return; }
case UINT32_C(0x4400d2): { /* add sp, 0xa */ tick(s,UINT32_C(0x4400d2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4400d5): { /* or ax, ax */ tick(s,UINT32_C(0x4400d5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4400d7): { /* je 0x4400e2 */ tick(s,UINT32_C(0x4400d7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4400e2))&65535u));return;} }
case UINT32_C(0x4400d9): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x4400d9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4400dc): { /* mov word ptr [bp + 8], ax */ tick(s,UINT32_C(0x4400dc),3); wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4400df): { /* jmp 0x4400ea */ if(rd(s,UINT32_C(0x4400df),16)==0x9090){record_tick(s,UINT32_C(0x4400df));record_tick(s,UINT32_C(0x4400e0));s->ip=UINT32_C(0x4400e1);return;}tick(s,UINT32_C(0x4400df),2); s->ip=(sb(s,CS)+((UINT32_C(0x4400ea))&65535u));return; }
case UINT32_C(0x4400e1): { /* nop  */ tick(s,UINT32_C(0x4400e1),1);  }
case UINT32_C(0x4400e2): { /* sub ax, ax */ tick(s,UINT32_C(0x4400e2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4400e4): { /* mov word ptr [bp + 8], ax */ tick(s,UINT32_C(0x4400e4),3); wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4400e7): { /* mov word ptr [bp + 6], ax */ tick(s,UINT32_C(0x4400e7),3); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4400ea): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x4400ea),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4400ed): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x4400ed),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4400f0): { /* pop ds */ tick(s,UINT32_C(0x4400f0),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4400f1): { /* leave  */ tick(s,UINT32_C(0x4400f1),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4400f2): { /* retf  */ tick(s,UINT32_C(0x4400f2),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4400f3): { /* nop  */ tick(s,UINT32_C(0x4400f3),1);  }
case UINT32_C(0x4400f4): { /* enter 0x18, 0 */ tick(s,UINT32_C(0x4400f4),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-24); }
case UINT32_C(0x4400f8): { /* push ds */ tick(s,UINT32_C(0x4400f8),1); push(s,s->seg[3],16); }
case UINT32_C(0x4400f9): { /* mov ax, 0x238 */ tick(s,UINT32_C(0x4400f9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x238)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4400fc): { /* mov ds, ax */ tick(s,UINT32_C(0x4400fc),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4400fe): { /* mov word ptr [bp - 6], 0x400 */ tick(s,UINT32_C(0x4400fe),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x400),16); }
case UINT32_C(0x440103): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x440103),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440106): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x440106),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440109): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x440109),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44010c): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x44010c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44010f): { /* sub ax, ax */ tick(s,UINT32_C(0x44010f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440111): { /* mov word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x440111),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440114): { /* mov word ptr [bp - 0x18], ax */ tick(s,UINT32_C(0x440114),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440117): { /* push ax */ tick(s,UINT32_C(0x440117),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440118): { /* push ax */ tick(s,UINT32_C(0x440118),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440119): { /* lea ax, [bp - 0x14] */ tick(s,UINT32_C(0x440119),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44011c): { /* push ss */ tick(s,UINT32_C(0x44011c),1); push(s,s->seg[2],16); }
case UINT32_C(0x44011d): { /* push ax */ tick(s,UINT32_C(0x44011d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44011e): { /* push -1 */ tick(s,UINT32_C(0x44011e),2); push(s,UINT32_C(0xffffffff),16); }
case UINT32_C(0x440120): { /* nop  */ tick(s,UINT32_C(0x440120),1);  }
case UINT32_C(0x440121): { /* push cs */ tick(s,UINT32_C(0x440121),1); push(s,s->seg[1],16); }
case UINT32_C(0x440122): { /* call 0x4404c0 */ tick(s,UINT32_C(0x440122),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4404c0))&65535u));push(s,UINT32_C(0x125),16);s->ip=target;return; }
case UINT32_C(0x440125): { /* add sp, 0xa */ tick(s,UINT32_C(0x440125),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440128): { /* or ax, ax */ tick(s,UINT32_C(0x440128),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44012a): { /* je 0x440132 */ tick(s,UINT32_C(0x44012a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440132))&65535u));return;} }
case UINT32_C(0x44012c): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x44012c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44012f): { /* mov word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x44012f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440132): { /* mov ax, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x440132),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440135): { /* mov dx, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x440135),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440138): { /* pop ds */ tick(s,UINT32_C(0x440138),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440139): { /* leave  */ tick(s,UINT32_C(0x440139),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44013a): { /* retf  */ tick(s,UINT32_C(0x44013a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x44013b): { /* nop  */ tick(s,UINT32_C(0x44013b),1);  }
case UINT32_C(0x44013c): { /* enter 0x14, 0 */ tick(s,UINT32_C(0x44013c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-20); }
case UINT32_C(0x440140): { /* push ds */ tick(s,UINT32_C(0x440140),1); push(s,s->seg[3],16); }
case UINT32_C(0x440141): { /* mov ax, 0x238 */ tick(s,UINT32_C(0x440141),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x238)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440144): { /* mov ds, ax */ tick(s,UINT32_C(0x440144),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x440146): { /* mov word ptr [bp - 6], 0x800 */ tick(s,UINT32_C(0x440146),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x800),16); }
case UINT32_C(0x44014b): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x44014b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44014e): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x44014e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440151): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x440151),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440154): { /* mov word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x440154),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440157): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x440157),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44015a): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x44015a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44015d): { /* sub ax, ax */ tick(s,UINT32_C(0x44015d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44015f): { /* mov word ptr [bp + 8], ax */ tick(s,UINT32_C(0x44015f),3); wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440162): { /* mov word ptr [bp + 6], ax */ tick(s,UINT32_C(0x440162),3); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440165): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x440165),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440168): { /* push ax */ tick(s,UINT32_C(0x440168),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440169): { /* lea ax, [bp - 0x14] */ tick(s,UINT32_C(0x440169),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44016c): { /* push ss */ tick(s,UINT32_C(0x44016c),1); push(s,s->seg[2],16); }
case UINT32_C(0x44016d): { /* push ax */ tick(s,UINT32_C(0x44016d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44016e): { /* push -1 */ tick(s,UINT32_C(0x44016e),2); push(s,UINT32_C(0xffffffff),16); }
case UINT32_C(0x440170): { /* nop  */ tick(s,UINT32_C(0x440170),1);  }
case UINT32_C(0x440171): { /* push cs */ tick(s,UINT32_C(0x440171),1); push(s,s->seg[1],16); }
case UINT32_C(0x440172): { /* call 0x4404c0 */ tick(s,UINT32_C(0x440172),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4404c0))&65535u));push(s,UINT32_C(0x175),16);s->ip=target;return; }
case UINT32_C(0x440175): { /* add sp, 0xa */ tick(s,UINT32_C(0x440175),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440178): { /* or ax, ax */ tick(s,UINT32_C(0x440178),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44017a): { /* je 0x440182 */ tick(s,UINT32_C(0x44017a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440182))&65535u));return;} }
case UINT32_C(0x44017c): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x44017c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44017f): { /* mov word ptr [bp + 8], ax */ tick(s,UINT32_C(0x44017f),3); wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440182): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x440182),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440185): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x440185),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440188): { /* pop ds */ tick(s,UINT32_C(0x440188),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440189): { /* leave  */ tick(s,UINT32_C(0x440189),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44018a): { /* retf  */ tick(s,UINT32_C(0x44018a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x44018b): { /* nop  */ tick(s,UINT32_C(0x44018b),1);  }
case UINT32_C(0x44018c): { /* enter 0x1e, 0 */ tick(s,UINT32_C(0x44018c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-30); }
case UINT32_C(0x440190): { /* push ds */ tick(s,UINT32_C(0x440190),1); push(s,s->seg[3],16); }
case UINT32_C(0x440191): { /* mov ax, 0x238 */ tick(s,UINT32_C(0x440191),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x238)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440194): { /* mov ds, ax */ tick(s,UINT32_C(0x440194),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x440196): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x440196),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440199): { /* dec ax */ tick(s,UINT32_C(0x440199),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44019a): { /* shr ax, 4 */ tick(s,UINT32_C(0x44019a),3); uint32_t v=shift(s,1,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x4),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44019d): { /* inc ax */ tick(s,UINT32_C(0x44019d),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44019e): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x44019e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4401a1): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4401a1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4401a4): { /* push 0 */ tick(s,UINT32_C(0x4401a4),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x4401a6): { /* lea ax, [bp - 0x14] */ tick(s,UINT32_C(0x4401a6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4401a9): { /* push ss */ tick(s,UINT32_C(0x4401a9),1); push(s,s->seg[2],16); }
case UINT32_C(0x4401aa): { /* push ax */ tick(s,UINT32_C(0x4401aa),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4401ab): { /* push 0x4a00 */ tick(s,UINT32_C(0x4401ab),3); push(s,UINT32_C(0x4a00),16); }
case UINT32_C(0x4401ae): { /* nop  */ tick(s,UINT32_C(0x4401ae),1);  }
case UINT32_C(0x4401af): { /* push cs */ tick(s,UINT32_C(0x4401af),1); push(s,s->seg[1],16); }
case UINT32_C(0x4401b0): { /* call 0x4404c0 */ tick(s,UINT32_C(0x4401b0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4404c0))&65535u));push(s,UINT32_C(0x1b3),16);s->ip=target;return; }
case UINT32_C(0x4401b3): { /* add sp, 0xa */ tick(s,UINT32_C(0x4401b3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4401b6): { /* mov word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x4401b6),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4401b9): { /* or ax, ax */ tick(s,UINT32_C(0x4401b9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4401bb): { /* je 0x4401ea */ tick(s,UINT32_C(0x4401bb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4401ea))&65535u));return;} }
case UINT32_C(0x4401bd): { /* test byte ptr [bp + 0xa], 0xf */ tick(s,UINT32_C(0x4401bd),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xf),v=alu(s,4,a,b,8); }
case UINT32_C(0x4401c1): { /* je 0x4401ea */ tick(s,UINT32_C(0x4401c1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4401ea))&65535u));return;} }
case UINT32_C(0x4401c3): { /* lea ax, [bp - 0x1e] */ tick(s,UINT32_C(0x4401c3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4401c6): { /* push ss */ tick(s,UINT32_C(0x4401c6),1); push(s,s->seg[2],16); }
case UINT32_C(0x4401c7): { /* push ax */ tick(s,UINT32_C(0x4401c7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4401c8): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4401c8),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4401cb): { /* nop  */ tick(s,UINT32_C(0x4401cb),1);  }
case UINT32_C(0x4401cc): { /* push cs */ tick(s,UINT32_C(0x4401cc),1); push(s,s->seg[1],16); }
case UINT32_C(0x4401cd): { /* call 0x4402c4 */ tick(s,UINT32_C(0x4401cd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4402c4))&65535u));push(s,UINT32_C(0x1d0),16);s->ip=target;return; }
case UINT32_C(0x4401d0): { /* add sp, 6 */ tick(s,UINT32_C(0x4401d0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4401d3): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4401d3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4401d6): { /* dec ax */ tick(s,UINT32_C(0x4401d6),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4401d7): { /* mov word ptr [bp - 0x1e], ax */ tick(s,UINT32_C(0x4401d7),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4401da): { /* lea ax, [bp - 0x1e] */ tick(s,UINT32_C(0x4401da),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4401dd): { /* push ss */ tick(s,UINT32_C(0x4401dd),1); push(s,s->seg[2],16); }
case UINT32_C(0x4401de): { /* push ax */ tick(s,UINT32_C(0x4401de),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4401df): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4401df),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4401e2): { /* nop  */ tick(s,UINT32_C(0x4401e2),1);  }
case UINT32_C(0x4401e3): { /* push cs */ tick(s,UINT32_C(0x4401e3),1); push(s,s->seg[1],16); }
case UINT32_C(0x4401e4): { /* call 0x44034c */ tick(s,UINT32_C(0x4401e4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x44034c))&65535u));push(s,UINT32_C(0x1e7),16);s->ip=target;return; }
case UINT32_C(0x4401e7): { /* add sp, 6 */ tick(s,UINT32_C(0x4401e7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4401ea): { /* mov ax, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x4401ea),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4401ed): { /* pop ds */ tick(s,UINT32_C(0x4401ed),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4401ee): { /* leave  */ tick(s,UINT32_C(0x4401ee),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4401ef): { /* retf  */ tick(s,UINT32_C(0x4401ef),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4401f0): { /* enter 8, 0 */ tick(s,UINT32_C(0x4401f0),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-8); }
case UINT32_C(0x4401f4): { /* push ds */ tick(s,UINT32_C(0x4401f4),1); push(s,s->seg[3],16); }
case UINT32_C(0x4401f5): { /* mov ax, 0x238 */ tick(s,UINT32_C(0x4401f5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x238)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4401f8): { /* mov ds, ax */ tick(s,UINT32_C(0x4401f8),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4401fa): { /* lea ax, [bp - 8] */ tick(s,UINT32_C(0x4401fa),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4401fd): { /* push ss */ tick(s,UINT32_C(0x4401fd),1); push(s,s->seg[2],16); }
case UINT32_C(0x4401fe): { /* push ax */ tick(s,UINT32_C(0x4401fe),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4401ff): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4401ff),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440202): { /* nop  */ tick(s,UINT32_C(0x440202),1);  }
case UINT32_C(0x440203): { /* push cs */ tick(s,UINT32_C(0x440203),1); push(s,s->seg[1],16); }
case UINT32_C(0x440204): { /* call 0x4402c4 */ tick(s,UINT32_C(0x440204),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4402c4))&65535u));push(s,UINT32_C(0x207),16);s->ip=target;return; }
case UINT32_C(0x440207): { /* add sp, 6 */ tick(s,UINT32_C(0x440207),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44020a): { /* or ax, ax */ tick(s,UINT32_C(0x44020a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44020c): { /* jne 0x440214 */ tick(s,UINT32_C(0x44020c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440214))&65535u));return;} }
case UINT32_C(0x44020e): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x44020e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440211): { /* pop ds */ tick(s,UINT32_C(0x440211),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440212): { /* leave  */ tick(s,UINT32_C(0x440212),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440213): { /* retf  */ tick(s,UINT32_C(0x440213),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440214): { /* mov al, byte ptr [bp - 3] */ tick(s,UINT32_C(0x440214),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440217): { /* sub ah, ah */ tick(s,UINT32_C(0x440217),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x440219): { /* pop ds */ tick(s,UINT32_C(0x440219),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x44021a): { /* leave  */ tick(s,UINT32_C(0x44021a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44021b): { /* retf  */ tick(s,UINT32_C(0x44021b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x44021c): { /* enter 0xa, 0 */ tick(s,UINT32_C(0x44021c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-10); }
case UINT32_C(0x440220): { /* push ds */ tick(s,UINT32_C(0x440220),1); push(s,s->seg[3],16); }
case UINT32_C(0x440221): { /* mov ax, 0x238 */ tick(s,UINT32_C(0x440221),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x238)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440224): { /* mov ds, ax */ tick(s,UINT32_C(0x440224),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x440226): { /* lea ax, [bp - 0xa] */ tick(s,UINT32_C(0x440226),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440229): { /* push ss */ tick(s,UINT32_C(0x440229),1); push(s,s->seg[2],16); }
case UINT32_C(0x44022a): { /* push ax */ tick(s,UINT32_C(0x44022a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44022b): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x44022b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x44022e): { /* nop  */ tick(s,UINT32_C(0x44022e),1);  }
case UINT32_C(0x44022f): { /* push cs */ tick(s,UINT32_C(0x44022f),1); push(s,s->seg[1],16); }
case UINT32_C(0x440230): { /* call 0x4402c4 */ tick(s,UINT32_C(0x440230),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4402c4))&65535u));push(s,UINT32_C(0x233),16);s->ip=target;return; }
case UINT32_C(0x440233): { /* add sp, 6 */ tick(s,UINT32_C(0x440233),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440236): { /* or ax, ax */ tick(s,UINT32_C(0x440236),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440238): { /* jne 0x440240 */ tick(s,UINT32_C(0x440238),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440240))&65535u));return;} }
case UINT32_C(0x44023a): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x44023a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44023d): { /* pop ds */ tick(s,UINT32_C(0x44023d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x44023e): { /* leave  */ tick(s,UINT32_C(0x44023e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44023f): { /* retf  */ tick(s,UINT32_C(0x44023f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440240): { /* mov al, byte ptr [bp - 5] */ tick(s,UINT32_C(0x440240),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffb) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440243): { /* sub ah, ah */ tick(s,UINT32_C(0x440243),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x440245): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x440245),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440248): { /* mov al, byte ptr [bp + 0xa] */ tick(s,UINT32_C(0x440248),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44024b): { /* mov byte ptr [bp - 5], al */ tick(s,UINT32_C(0x44024b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffb) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x44024e): { /* lea ax, [bp - 0xa] */ tick(s,UINT32_C(0x44024e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440251): { /* push ss */ tick(s,UINT32_C(0x440251),1); push(s,s->seg[2],16); }
case UINT32_C(0x440252): { /* push ax */ tick(s,UINT32_C(0x440252),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440253): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x440253),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440256): { /* nop  */ tick(s,UINT32_C(0x440256),1);  }
case UINT32_C(0x440257): { /* push cs */ tick(s,UINT32_C(0x440257),1); push(s,s->seg[1],16); }
case UINT32_C(0x440258): { /* call 0x44034c */ tick(s,UINT32_C(0x440258),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x44034c))&65535u));push(s,UINT32_C(0x25b),16);s->ip=target;return; }
case UINT32_C(0x44025b): { /* add sp, 6 */ tick(s,UINT32_C(0x44025b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44025e): { /* or ax, ax */ tick(s,UINT32_C(0x44025e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440260): { /* je 0x44023a */ tick(s,UINT32_C(0x440260),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x44023a))&65535u));return;} }
case UINT32_C(0x440262): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x440262),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440265): { /* pop ds */ tick(s,UINT32_C(0x440265),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440266): { /* leave  */ tick(s,UINT32_C(0x440266),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440267): { /* retf  */ tick(s,UINT32_C(0x440267),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440268): { /* enter 4, 0 */ tick(s,UINT32_C(0x440268),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x44026c): { /* push di */ tick(s,UINT32_C(0x44026c),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44026d): { /* push si */ tick(s,UINT32_C(0x44026d),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44026e): { /* push ds */ tick(s,UINT32_C(0x44026e),1); push(s,s->seg[3],16); }
case UINT32_C(0x44026f): { /* mov ax, 0x238 */ tick(s,UINT32_C(0x44026f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x238)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440272): { /* mov ds, ax */ tick(s,UINT32_C(0x440272),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x440274): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x440274),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440277): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x440277),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x44027a): { /* push cs */ tick(s,UINT32_C(0x44027a),1); push(s,s->seg[1],16); }
case UINT32_C(0x44027b): { /* call 0x4401f0 */ tick(s,UINT32_C(0x44027b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4401f0))&65535u));push(s,UINT32_C(0x27e),16);s->ip=target;return; }
case UINT32_C(0x44027e): { /* add sp, 4 */ tick(s,UINT32_C(0x44027e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440281): { /* mov si, ax */ tick(s,UINT32_C(0x440281),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440283): { /* and ax, 0x18 */ tick(s,UINT32_C(0x440283),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440286): { /* cmp ax, 0x10 */ tick(s,UINT32_C(0x440286),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x440289): { /* je 0x440294 */ tick(s,UINT32_C(0x440289),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440294))&65535u));return;} }
case UINT32_C(0x44028b): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x44028b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44028e): { /* pop ds */ tick(s,UINT32_C(0x44028e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x44028f): { /* pop si */ tick(s,UINT32_C(0x44028f),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440290): { /* pop di */ tick(s,UINT32_C(0x440290),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440291): { /* leave  */ tick(s,UINT32_C(0x440291),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440292): { /* retf  */ tick(s,UINT32_C(0x440292),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440293): { /* nop  */ tick(s,UINT32_C(0x440293),1);  }
case UINT32_C(0x440294): { /* mov di, si */ tick(s,UINT32_C(0x440294),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440296): { /* or di, 2 */ tick(s,UINT32_C(0x440296),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44029a): { /* cmp word ptr [bp + 0xa], 0 */ tick(s,UINT32_C(0x44029a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x44029e): { /* je 0x4402a3 */ tick(s,UINT32_C(0x44029e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4402a3))&65535u));return;} }
case UINT32_C(0x4402a0): { /* and di, 0xfffd */ tick(s,UINT32_C(0x4402a0),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xfffd),v=alu(s,4,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4402a3): { /* push di */ tick(s,UINT32_C(0x4402a3),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4402a4): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4402a4),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4402a7): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4402a7),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4402aa): { /* push cs */ tick(s,UINT32_C(0x4402aa),1); push(s,s->seg[1],16); }
case UINT32_C(0x4402ab): { /* call 0x44021c */ tick(s,UINT32_C(0x4402ab),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x44021c))&65535u));push(s,UINT32_C(0x2ae),16);s->ip=target;return; }
case UINT32_C(0x4402ae): { /* add sp, 6 */ tick(s,UINT32_C(0x4402ae),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4402b1): { /* mov ax, si */ tick(s,UINT32_C(0x4402b1),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4402b3): { /* and ax, 2 */ tick(s,UINT32_C(0x4402b3),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4402b6): { /* mov cx, ax */ tick(s,UINT32_C(0x4402b6),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4402b8): { /* cmp cx, 1 */ tick(s,UINT32_C(0x4402b8),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x4402bb): { /* sbb ax, ax */ tick(s,UINT32_C(0x4402bb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4402bd): { /* neg ax */ tick(s,UINT32_C(0x4402bd),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4402bf): { /* pop ds */ tick(s,UINT32_C(0x4402bf),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4402c0): { /* pop si */ tick(s,UINT32_C(0x4402c0),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4402c1): { /* pop di */ tick(s,UINT32_C(0x4402c1),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4402c2): { /* leave  */ tick(s,UINT32_C(0x4402c2),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4402c3): { /* retf  */ tick(s,UINT32_C(0x4402c3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4402c4): { /* enter 0x1c, 0 */ tick(s,UINT32_C(0x4402c4),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-28); }
case UINT32_C(0x4402c8): { /* push di */ tick(s,UINT32_C(0x4402c8),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4402c9): { /* push si */ tick(s,UINT32_C(0x4402c9),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4402ca): { /* push ds */ tick(s,UINT32_C(0x4402ca),1); push(s,s->seg[3],16); }
case UINT32_C(0x4402cb): { /* mov ax, 0x238 */ tick(s,UINT32_C(0x4402cb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x238)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4402ce): { /* mov ds, ax */ tick(s,UINT32_C(0x4402ce),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4402d0): { /* nop  */ tick(s,UINT32_C(0x4402d0),1);  }
case UINT32_C(0x4402d1): { /* push cs */ tick(s,UINT32_C(0x4402d1),1); push(s,s->seg[1],16); }
case UINT32_C(0x4402d2): { /* call 0x4405d6 */ tick(s,UINT32_C(0x4402d2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4405d6))&65535u));push(s,UINT32_C(0x2d5),16);s->ip=target;return; }
case UINT32_C(0x4402d5): { /* or ax, ax */ tick(s,UINT32_C(0x4402d5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4402d7): { /* je 0x4402f8 */ tick(s,UINT32_C(0x4402d7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4402f8))&65535u));return;} }
case UINT32_C(0x4402d9): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x4402d9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4402dc): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x4402dc),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4402df): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4402df),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4402e2): { /* push 0 */ tick(s,UINT32_C(0x4402e2),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x4402e4): { /* lea ax, [bp - 0x14] */ tick(s,UINT32_C(0x4402e4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4402e7): { /* push ss */ tick(s,UINT32_C(0x4402e7),1); push(s,s->seg[2],16); }
case UINT32_C(0x4402e8): { /* push ax */ tick(s,UINT32_C(0x4402e8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4402e9): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4402e9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4402ec): { /* push 0xb */ tick(s,UINT32_C(0x4402ec),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x4402ee): { /* nop  */ tick(s,UINT32_C(0x4402ee),1);  }
case UINT32_C(0x4402ef): { /* push cs */ tick(s,UINT32_C(0x4402ef),1); push(s,s->seg[1],16); }
case UINT32_C(0x4402f0): { /* call 0x440518 */ tick(s,UINT32_C(0x4402f0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x440518))&65535u));push(s,UINT32_C(0x2f3),16);s->ip=target;return; }
case UINT32_C(0x4402f3): { /* add sp, 0xc */ tick(s,UINT32_C(0x4402f3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4402f6): { /* jmp 0x440343 */ if(rd(s,UINT32_C(0x4402f6),16)==0x9090){record_tick(s,UINT32_C(0x4402f6));record_tick(s,UINT32_C(0x4402f7));s->ip=UINT32_C(0x4402f8);return;}tick(s,UINT32_C(0x4402f6),2); s->ip=(sb(s,CS)+((UINT32_C(0x440343))&65535u));return; }
case UINT32_C(0x4402f8): { /* mov ax, word ptr [0x3f72] */ tick(s,UINT32_C(0x4402f8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3f72))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4402fb): { /* mov word ptr [bp - 0x1a], ax */ tick(s,UINT32_C(0x4402fb),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4402fe): { /* mov word ptr [bp - 0x1c], 0 */ tick(s,UINT32_C(0x4402fe),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
s->ip=UINT32_C(0x440303);return;
case UINT32_C(0x440300): { /* in al, 0 */ tick(s,UINT32_C(0x440300),2); fail(s,"unsupported in"); }
case UINT32_C(0x440302): { /* add ah, al */ tick(s,UINT32_C(0x440302),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x440304);return;
case UINT32_C(0x440303): { /* les bx, ptr [bp - 0x1c] */ tick(s,UINT32_C(0x440303),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x440306);return;
case UINT32_C(0x440304): { /* pop si */ tick(s,UINT32_C(0x440304),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440305): { /* in al, 0x8b */ tick(s,UINT32_C(0x440305),2); fail(s,"unsupported in"); }
case UINT32_C(0x440306): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x440306),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x440309);return;
case UINT32_C(0x440307): { /* inc si */ tick(s,UINT32_C(0x440307),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440308): { /* push es */ tick(s,UINT32_C(0x440308),1); push(s,s->seg[0],16); }
case UINT32_C(0x440309): { /* and al, 0xf8 */ tick(s,UINT32_C(0x440309),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf8),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44030b): { /* dec ax */ tick(s,UINT32_C(0x44030b),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44030c): { /* cmp word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x44030c),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x440310): { /* jae 0x44031a */ tick(s,UINT32_C(0x440310),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x44031a))&65535u));return;} }
case UINT32_C(0x440312): { /* sub ax, ax */ tick(s,UINT32_C(0x440312),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440314): { /* pop ds */ tick(s,UINT32_C(0x440314),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440315): { /* pop si */ tick(s,UINT32_C(0x440315),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440316): { /* pop di */ tick(s,UINT32_C(0x440316),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440317): { /* leave  */ tick(s,UINT32_C(0x440317),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440318): { /* retf  */ tick(s,UINT32_C(0x440318),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440319): { /* nop  */ tick(s,UINT32_C(0x440319),1);  }
case UINT32_C(0x44031a): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x44031a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44031d): { /* and al, 0xf8 */ tick(s,UINT32_C(0x44031d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf8),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44031f): { /* add ax, bx */ tick(s,UINT32_C(0x44031f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440321): { /* mov dx, es */ tick(s,UINT32_C(0x440321),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440323): { /* mov word ptr [bp - 0x18], ax */ tick(s,UINT32_C(0x440323),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440326): { /* mov word ptr [bp - 0x16], dx */ tick(s,UINT32_C(0x440326),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440329): { /* les bx, ptr [bp + 8] */ tick(s,UINT32_C(0x440329),3); uint32_t a=(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x44032c): { /* mov di, bx */ tick(s,UINT32_C(0x44032c),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44032e): { /* mov si, ax */ tick(s,UINT32_C(0x44032e),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440330): { /* push ds */ tick(s,UINT32_C(0x440330),1); push(s,s->seg[3],16); }
case UINT32_C(0x440331): { /* mov ds, dx */ tick(s,UINT32_C(0x440331),2); s->seg[3]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x440333): { /* movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x440333),1); stringop(s,0,16,0,3,16); }
case UINT32_C(0x440334): { /* movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x440334),1); stringop(s,0,16,0,3,16); }
case UINT32_C(0x440335): { /* movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x440335),1); stringop(s,0,16,0,3,16); }
case UINT32_C(0x440336): { /* movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x440336),1); stringop(s,0,16,0,3,16); }
case UINT32_C(0x440337): { /* pop ds */ tick(s,UINT32_C(0x440337),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440338): { /* les bx, ptr [bp - 0x18] */ tick(s,UINT32_C(0x440338),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x44033b): { /* cmp byte ptr es:[bx + 5], 1 */ tick(s,UINT32_C(0x44033b),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x5) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x440340): { /* sbb ax, ax */ tick(s,UINT32_C(0x440340),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440342): { /* inc ax */ tick(s,UINT32_C(0x440342),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440343): { /* mov word ptr [bp + 6], ax */ tick(s,UINT32_C(0x440343),3); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440346): { /* pop ds */ tick(s,UINT32_C(0x440346),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440347): { /* pop si */ tick(s,UINT32_C(0x440347),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440348): { /* pop di */ tick(s,UINT32_C(0x440348),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440349): { /* leave  */ tick(s,UINT32_C(0x440349),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44034a): { /* retf  */ tick(s,UINT32_C(0x44034a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x44034b): { /* nop  */ tick(s,UINT32_C(0x44034b),1);  }
case UINT32_C(0x44034c): { /* enter 0x1c, 0 */ tick(s,UINT32_C(0x44034c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-28); }
case UINT32_C(0x440350): { /* push di */ tick(s,UINT32_C(0x440350),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440351): { /* push si */ tick(s,UINT32_C(0x440351),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440352): { /* push ds */ tick(s,UINT32_C(0x440352),1); push(s,s->seg[3],16); }
case UINT32_C(0x440353): { /* mov ax, 0x238 */ tick(s,UINT32_C(0x440353),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x238)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440356): { /* mov ds, ax */ tick(s,UINT32_C(0x440356),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x440358): { /* nop  */ tick(s,UINT32_C(0x440358),1);  }
case UINT32_C(0x440359): { /* push cs */ tick(s,UINT32_C(0x440359),1); push(s,s->seg[1],16); }
case UINT32_C(0x44035a): { /* call 0x4405d6 */ tick(s,UINT32_C(0x44035a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4405d6))&65535u));push(s,UINT32_C(0x35d),16);s->ip=target;return; }
case UINT32_C(0x44035d): { /* or ax, ax */ tick(s,UINT32_C(0x44035d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44035f): { /* je 0x440384 */ tick(s,UINT32_C(0x44035f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440384))&65535u));return;} }
case UINT32_C(0x440361): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x440361),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440364): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x440364),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440367): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x440367),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x44036a): { /* push 0 */ tick(s,UINT32_C(0x44036a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x44036c): { /* lea ax, [bp - 0x14] */ tick(s,UINT32_C(0x44036c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44036f): { /* push ss */ tick(s,UINT32_C(0x44036f),1); push(s,s->seg[2],16); }
case UINT32_C(0x440370): { /* push ax */ tick(s,UINT32_C(0x440370),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440371): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x440371),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440374): { /* push 0xc */ tick(s,UINT32_C(0x440374),2); push(s,UINT32_C(0xc),16); }
case UINT32_C(0x440376): { /* nop  */ tick(s,UINT32_C(0x440376),1);  }
case UINT32_C(0x440377): { /* push cs */ tick(s,UINT32_C(0x440377),1); push(s,s->seg[1],16); }
case UINT32_C(0x440378): { /* call 0x440518 */ tick(s,UINT32_C(0x440378),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x440518))&65535u));push(s,UINT32_C(0x37b),16);s->ip=target;return; }
case UINT32_C(0x44037b): { /* add sp, 0xc */ tick(s,UINT32_C(0x44037b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44037e): { /* mov word ptr [bp + 6], ax */ tick(s,UINT32_C(0x44037e),3); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440381): { /* jmp 0x4403b5 */ if(rd(s,UINT32_C(0x440381),16)==0x9090){record_tick(s,UINT32_C(0x440381));record_tick(s,UINT32_C(0x440382));s->ip=UINT32_C(0x440383);return;}tick(s,UINT32_C(0x440381),2); s->ip=(sb(s,CS)+((UINT32_C(0x4403b5))&65535u));return; }
case UINT32_C(0x440383): { /* nop  */ tick(s,UINT32_C(0x440383),1);  }
case UINT32_C(0x440384): { /* mov ax, word ptr [0x3f72] */ tick(s,UINT32_C(0x440384),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3f72))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440387): { /* mov word ptr [bp - 0x1a], ax */ tick(s,UINT32_C(0x440387),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44038a): { /* mov word ptr [bp - 0x1c], 0 */ tick(s,UINT32_C(0x44038a),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x44038f): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x44038f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440392): { /* and al, 0xf8 */ tick(s,UINT32_C(0x440392),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf8),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440394): { /* add ax, word ptr [bp - 0x1c] */ tick(s,UINT32_C(0x440394),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440397): { /* mov dx, word ptr [bp - 0x1a] */ tick(s,UINT32_C(0x440397),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44039a): { /* mov word ptr [bp - 0x18], ax */ tick(s,UINT32_C(0x44039a),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44039d): { /* mov word ptr [bp - 0x16], dx */ tick(s,UINT32_C(0x44039d),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4403a0): { /* les bx, ptr [bp - 0x18] */ tick(s,UINT32_C(0x4403a0),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4403a3): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x4403a3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4403a6): { /* mov dx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4403a6),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4403a9): { /* mov di, bx */ tick(s,UINT32_C(0x4403a9),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4403ab): { /* mov si, ax */ tick(s,UINT32_C(0x4403ab),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4403ad): { /* push ds */ tick(s,UINT32_C(0x4403ad),1); push(s,s->seg[3],16); }
case UINT32_C(0x4403ae): { /* mov ds, dx */ tick(s,UINT32_C(0x4403ae),2); s->seg[3]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4403b0): { /* movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x4403b0),1); stringop(s,0,16,0,3,16); }
case UINT32_C(0x4403b1): { /* movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x4403b1),1); stringop(s,0,16,0,3,16); }
case UINT32_C(0x4403b2): { /* movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x4403b2),1); stringop(s,0,16,0,3,16); }
case UINT32_C(0x4403b3): { /* movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x4403b3),1); stringop(s,0,16,0,3,16); }
case UINT32_C(0x4403b4): { /* pop ds */ tick(s,UINT32_C(0x4403b4),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4403b5): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x4403b5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4403b8): { /* pop ds */ tick(s,UINT32_C(0x4403b8),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4403b9): { /* pop si */ tick(s,UINT32_C(0x4403b9),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4403ba): { /* pop di */ tick(s,UINT32_C(0x4403ba),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4403bb): { /* leave  */ tick(s,UINT32_C(0x4403bb),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4403bc): { /* retf  */ tick(s,UINT32_C(0x4403bc),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4403bd): { /* nop  */ tick(s,UINT32_C(0x4403bd),1);  }
case UINT32_C(0x4403be): { /* enter 8, 0 */ tick(s,UINT32_C(0x4403be),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-8); }
case UINT32_C(0x4403c2): { /* push ds */ tick(s,UINT32_C(0x4403c2),1); push(s,s->seg[3],16); }
case UINT32_C(0x4403c3): { /* mov ax, 0x238 */ tick(s,UINT32_C(0x4403c3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x238)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4403c6): { /* mov ds, ax */ tick(s,UINT32_C(0x4403c6),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4403c8): { /* lea ax, [bp - 8] */ tick(s,UINT32_C(0x4403c8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4403cb): { /* push ss */ tick(s,UINT32_C(0x4403cb),1); push(s,s->seg[2],16); }
case UINT32_C(0x4403cc): { /* push ax */ tick(s,UINT32_C(0x4403cc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4403cd): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4403cd),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4403d0): { /* push cs */ tick(s,UINT32_C(0x4403d0),1); push(s,s->seg[1],16); }
case UINT32_C(0x4403d1): { /* call 0x4402c4 */ tick(s,UINT32_C(0x4403d1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4402c4))&65535u));push(s,UINT32_C(0x3d4),16);s->ip=target;return; }
case UINT32_C(0x4403d4): { /* add sp, 6 */ tick(s,UINT32_C(0x4403d4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4403d7): { /* or ax, ax */ tick(s,UINT32_C(0x4403d7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4403d9): { /* jne 0x4403e0 */ tick(s,UINT32_C(0x4403d9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4403e0))&65535u));return;} }
case UINT32_C(0x4403db): { /* sub ax, ax */ tick(s,UINT32_C(0x4403db),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4403dd): { /* pop ds */ tick(s,UINT32_C(0x4403dd),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4403de): { /* leave  */ tick(s,UINT32_C(0x4403de),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4403df): { /* retf  */ tick(s,UINT32_C(0x4403df),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4403e0): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x4403e0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4403e3): { /* pop ds */ tick(s,UINT32_C(0x4403e3),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4403e4): { /* leave  */ tick(s,UINT32_C(0x4403e4),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4403e5): { /* retf  */ tick(s,UINT32_C(0x4403e5),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4403e6): { /* enter 8, 0 */ tick(s,UINT32_C(0x4403e6),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-8); }
case UINT32_C(0x4403ea): { /* push ds */ tick(s,UINT32_C(0x4403ea),1); push(s,s->seg[3],16); }
case UINT32_C(0x4403eb): { /* mov ax, 0x238 */ tick(s,UINT32_C(0x4403eb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x238)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4403ee): { /* mov ds, ax */ tick(s,UINT32_C(0x4403ee),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4403f0): { /* lea ax, [bp - 8] */ tick(s,UINT32_C(0x4403f0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4403f3): { /* push ss */ tick(s,UINT32_C(0x4403f3),1); push(s,s->seg[2],16); }
case UINT32_C(0x4403f4): { /* push ax */ tick(s,UINT32_C(0x4403f4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4403f5): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4403f5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4403f8): { /* push cs */ tick(s,UINT32_C(0x4403f8),1); push(s,s->seg[1],16); }
case UINT32_C(0x4403f9): { /* call 0x4402c4 */ tick(s,UINT32_C(0x4403f9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4402c4))&65535u));push(s,UINT32_C(0x3fc),16);s->ip=target;return; }
case UINT32_C(0x4403fc): { /* add sp, 6 */ tick(s,UINT32_C(0x4403fc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4403ff): { /* or ax, ax */ tick(s,UINT32_C(0x4403ff),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x440401);return;
case UINT32_C(0x440400): { /* sal byte ptr [si + 0x37], 0x8b */ tick(s,UINT32_C(0x440400),4); uint32_t v=shift(s,0,rd(s,(sb(s,3)+((UINT32_C(0x37) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),UINT32_C(0x8b),8);wr(s,(sb(s,3)+((UINT32_C(0x37) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x440404);return;
case UINT32_C(0x440401): { /* je 0x44043a */ tick(s,UINT32_C(0x440401),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x44043a))&65535u));return;} }
case UINT32_C(0x440403): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x440403),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x440406);return;
case UINT32_C(0x440404): { /* inc si */ tick(s,UINT32_C(0x440404),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440405): { /* or byte ptr [bp + di + 0xa56], cl */ tick(s,UINT32_C(0x440405),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa56) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xa56) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x440409);return;
case UINT32_C(0x440406): { /* mov dx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x440406),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440409): { /* mov cl, 0x18 */ tick(s,UINT32_C(0x440409),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x18)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44040b): { /* shr dx, 1 */ tick(s,UINT32_C(0x44040b),2); uint32_t v=shift(s,1,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44040d): { /* rcr ax, 1 */ tick(s,UINT32_C(0x44040d),2); uint32_t v=shift(s,6,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44040f): { /* dec cl */ tick(s,UINT32_C(0x44040f),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440411): { /* jne 0x44040b */ tick(s,UINT32_C(0x440411),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x44040b))&65535u));return;} }
case UINT32_C(0x440413): { /* mov byte ptr [bp - 1], al */ tick(s,UINT32_C(0x440413),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x440416): { /* mov al, byte ptr [bp + 0xa] */ tick(s,UINT32_C(0x440416),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440419): { /* mov byte ptr [bp - 4], al */ tick(s,UINT32_C(0x440419),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x44041c): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x44041c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44041f): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x44041f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440422): { /* mov ax, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x440422),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440425): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x440425),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440428): { /* lea ax, [bp - 8] */ tick(s,UINT32_C(0x440428),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44042b): { /* push ss */ tick(s,UINT32_C(0x44042b),1); push(s,s->seg[2],16); }
case UINT32_C(0x44042c): { /* push ax */ tick(s,UINT32_C(0x44042c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44042d): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x44042d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440430): { /* push cs */ tick(s,UINT32_C(0x440430),1); push(s,s->seg[1],16); }
case UINT32_C(0x440431): { /* call 0x44034c */ tick(s,UINT32_C(0x440431),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x44034c))&65535u));push(s,UINT32_C(0x434),16);s->ip=target;return; }
case UINT32_C(0x440434): { /* add sp, 6 */ tick(s,UINT32_C(0x440434),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440437): { /* pop ds */ tick(s,UINT32_C(0x440437),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440438): { /* leave  */ tick(s,UINT32_C(0x440438),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440439): { /* retf  */ tick(s,UINT32_C(0x440439),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x44043a): { /* sub ax, ax */ tick(s,UINT32_C(0x44043a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44043c): { /* pop ds */ tick(s,UINT32_C(0x44043c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x44043d): { /* leave  */ tick(s,UINT32_C(0x44043d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44043e): { /* retf  */ tick(s,UINT32_C(0x44043e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x44043f): { /* nop  */ tick(s,UINT32_C(0x44043f),1);  }
case UINT32_C(0x440440): { /* push bp */ tick(s,UINT32_C(0x440440),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440441): { /* mov bp, sp */ tick(s,UINT32_C(0x440441),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440443): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x440443),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440446): { /* mov cx, word ptr [bp + 6] */ tick(s,UINT32_C(0x440446),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440449): { /* pop bp */ tick(s,UINT32_C(0x440449),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44044a): { /* mov sp, bp */ tick(s,UINT32_C(0x44044a),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44044c): { /* xchg word ptr [bp + 0x12], ax */ tick(s,UINT32_C(0x44044c),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x12) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff));wr(s,(sb(s,2)+((UINT32_C(0x12) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44044f): { /* xchg word ptr [bp + 0x10], cx */ tick(s,UINT32_C(0x44044f),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff));wr(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440452): { /* pop es */ tick(s,UINT32_C(0x440452),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x440453): { /* pop ds */ tick(s,UINT32_C(0x440453),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440454): { /* pop di */ tick(s,UINT32_C(0x440454),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440455): { /* pop si */ tick(s,UINT32_C(0x440455),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440456): { /* pop bp */ tick(s,UINT32_C(0x440456),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440457): { /* pop bx */ tick(s,UINT32_C(0x440457),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440458): { /* pop bx */ tick(s,UINT32_C(0x440458),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440459): { /* pop dx */ tick(s,UINT32_C(0x440459),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44045a): { /* retf  */ tick(s,UINT32_C(0x44045a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x44045b): { /* nop  */ tick(s,UINT32_C(0x44045b),1);  }
case UINT32_C(0x44045c): { /* xor ax, ax */ tick(s,UINT32_C(0x44045c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44045e): { /* lar ax, cx */ tick(s,UINT32_C(0x44045e),3); unsigned sel=(((s->r[1] >> 0) & UINT32_C(0xffff))>>3)&8191;if(s->rights[sel]){s->flags|=ZF;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->rights[sel]<<8) & UINT32_C(0xffff)) << 0);}else s->flags&=~ZF; }
case UINT32_C(0x440461): { /* jmp 0x440463 */ if(rd(s,UINT32_C(0x440461),16)==0x9090){record_tick(s,UINT32_C(0x440461));record_tick(s,UINT32_C(0x440462));s->ip=UINT32_C(0x440463);return;}tick(s,UINT32_C(0x440461),2); s->ip=(sb(s,CS)+((UINT32_C(0x440463))&65535u));return; }
case UINT32_C(0x440463): { /* jne 0x44046a */ tick(s,UINT32_C(0x440463),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x44046a))&65535u));return;} }
case UINT32_C(0x440465): { /* test ah, 0x10 */ tick(s,UINT32_C(0x440465),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x440468): { /* jne 0x44046c */ tick(s,UINT32_C(0x440468),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x44046c))&65535u));return;} }
case UINT32_C(0x44046a): { /* xor cx, cx */ tick(s,UINT32_C(0x44046a),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44046c): { /* ret  */ tick(s,UINT32_C(0x44046c),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x44046d): { /* push bp */ tick(s,UINT32_C(0x44046d),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44046e): { /* mov bp, sp */ tick(s,UINT32_C(0x44046e),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440470): { /* push si */ tick(s,UINT32_C(0x440470),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440471): { /* push di */ tick(s,UINT32_C(0x440471),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440472): { /* push ds */ tick(s,UINT32_C(0x440472),1); push(s,s->seg[3],16); }
case UINT32_C(0x440473): { /* lds bx, ptr [bp + 8] */ tick(s,UINT32_C(0x440473),3); uint32_t a=(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x440476): { /* mov dx, word ptr [bx + 0xe] */ tick(s,UINT32_C(0x440476),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440479): { /* mov si, word ptr [bx + 6] */ tick(s,UINT32_C(0x440479),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44047c): { /* mov di, word ptr [bx + 4] */ tick(s,UINT32_C(0x44047c),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44047f): { /* mov cx, word ptr [bx + 2] */ tick(s,UINT32_C(0x44047f),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440482): { /* call 0x44045b */ tick(s,UINT32_C(0x440482),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x44045b))&65535u));push(s,UINT32_C(0x485),16);s->ip=target;return; }
case UINT32_C(0x440485): { /* mov es, cx */ tick(s,UINT32_C(0x440485),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x440487): { /* mov cx, word ptr [bx] */ tick(s,UINT32_C(0x440487),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440489): { /* call 0x44045b */ tick(s,UINT32_C(0x440489),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x44045b))&65535u));push(s,UINT32_C(0x48c),16);s->ip=target;return; }
case UINT32_C(0x44048c): { /* push cx */ tick(s,UINT32_C(0x44048c),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44048d): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x44048d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440490): { /* mov cx, word ptr [bx + 0x10] */ tick(s,UINT32_C(0x440490),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440493): { /* mov bx, word ptr [bx + 0xc] */ tick(s,UINT32_C(0x440493),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440496): { /* pop ds */ tick(s,UINT32_C(0x440496),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440497): { /* int 0x21 */ tick(s,UINT32_C(0x440497),2); interrupt_guest(s,rd(s,UINT32_C(0x440498),8));if(s->halted)return; }
case UINT32_C(0x440499): { /* push bx */ tick(s,UINT32_C(0x440499),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44049a): { /* push ds */ tick(s,UINT32_C(0x44049a),1); push(s,s->seg[3],16); }
case UINT32_C(0x44049b): { /* lds bx, ptr [bp + 8] */ tick(s,UINT32_C(0x44049b),3); uint32_t a=(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x44049e): { /* pop word ptr [bx] */ tick(s,UINT32_C(0x44049e),2); uint32_t v=pop(s,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4404a0): { /* mov word ptr [bx + 2], es */ tick(s,UINT32_C(0x4404a0),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x4404a3): { /* mov word ptr [bx + 4], di */ tick(s,UINT32_C(0x4404a3),3); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4404a6): { /* mov word ptr [bx + 6], si */ tick(s,UINT32_C(0x4404a6),3); wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4404a9): { /* mov word ptr [bx + 0xe], dx */ tick(s,UINT32_C(0x4404a9),3); wr(s,(sb(s,3)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4404ac): { /* mov word ptr [bx + 0x10], cx */ tick(s,UINT32_C(0x4404ac),3); wr(s,(sb(s,3)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4404af): { /* pop word ptr [bx + 0xc] */ tick(s,UINT32_C(0x4404af),3); uint32_t v=pop(s,16);wr(s,(sb(s,3)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4404b2): { /* mov word ptr [bx + 0x12], ax */ tick(s,UINT32_C(0x4404b2),3); wr(s,(sb(s,3)+((UINT32_C(0x12) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4404b5): { /* pop ds */ tick(s,UINT32_C(0x4404b5),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4404b6): { /* pop di */ tick(s,UINT32_C(0x4404b6),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4404b7): { /* pop si */ tick(s,UINT32_C(0x4404b7),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4404b8): { /* mov ax, 0 */ tick(s,UINT32_C(0x4404b8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4404bb): { /* cmc  */ tick(s,UINT32_C(0x4404bb),1); s->flags^=CF; }
case UINT32_C(0x4404bc): { /* rcl ax, 1 */ tick(s,UINT32_C(0x4404bc),2); uint32_t v=shift(s,5,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4404be): { /* pop bp */ tick(s,UINT32_C(0x4404be),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4404bf): { /* retf  */ tick(s,UINT32_C(0x4404bf),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4404c0): { /* push bp */ tick(s,UINT32_C(0x4404c0),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4404c1): { /* mov bp, sp */ tick(s,UINT32_C(0x4404c1),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4404c3): { /* push bx */ tick(s,UINT32_C(0x4404c3),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4404c4): { /* push ds */ tick(s,UINT32_C(0x4404c4),1); push(s,s->seg[3],16); }
case UINT32_C(0x4404c5): { /* lds bx, ptr [bp + 8] */ tick(s,UINT32_C(0x4404c5),3); uint32_t a=(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x4404c8): { /* mov ax, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x4404c8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4404cb): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x4404cb),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4404cd): { /* mov ax, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x4404cd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4404d0): { /* mov word ptr [bx + 2], ax */ tick(s,UINT32_C(0x4404d0),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4404d3): { /* push ds */ tick(s,UINT32_C(0x4404d3),1); push(s,s->seg[3],16); }
case UINT32_C(0x4404d4): { /* push bx */ tick(s,UINT32_C(0x4404d4),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4404d5): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4404d5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4404d8): { /* nop  */ tick(s,UINT32_C(0x4404d8),1);  }
case UINT32_C(0x4404d9): { /* push cs */ tick(s,UINT32_C(0x4404d9),1); push(s,s->seg[1],16); }
case UINT32_C(0x4404da): { /* call 0x44046d */ tick(s,UINT32_C(0x4404da),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x44046d))&65535u));push(s,UINT32_C(0x4dd),16);s->ip=target;return; }
case UINT32_C(0x4404dd): { /* add sp, 6 */ tick(s,UINT32_C(0x4404dd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4404e0): { /* pop ds */ tick(s,UINT32_C(0x4404e0),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4404e1): { /* pop bx */ tick(s,UINT32_C(0x4404e1),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4404e2): { /* pop bp */ tick(s,UINT32_C(0x4404e2),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4404e3): { /* retf  */ tick(s,UINT32_C(0x4404e3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4404e4): { /* push bp */ tick(s,UINT32_C(0x4404e4),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4404e5): { /* mov bp, sp */ tick(s,UINT32_C(0x4404e5),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4404e7): { /* push si */ tick(s,UINT32_C(0x4404e7),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4404e8): { /* push di */ tick(s,UINT32_C(0x4404e8),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4404e9): { /* push ds */ tick(s,UINT32_C(0x4404e9),1); push(s,s->seg[3],16); }
case UINT32_C(0x4404ea): { /* lds bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x4404ea),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x4404ed): { /* push word ptr [bx + 0x10] */ tick(s,UINT32_C(0x4404ed),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4404f0): { /* mov dx, word ptr [bx + 0xe] */ tick(s,UINT32_C(0x4404f0),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4404f3): { /* mov si, word ptr [bx + 6] */ tick(s,UINT32_C(0x4404f3),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4404f6): { /* mov di, word ptr [bx + 4] */ tick(s,UINT32_C(0x4404f6),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4404f9): { /* mov cx, word ptr [bx + 2] */ tick(s,UINT32_C(0x4404f9),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4404fc): { /* call 0x44045b */ tick(s,UINT32_C(0x4404fc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x44045b))&65535u));push(s,UINT32_C(0x4ff),16);s->ip=target;return; }
case UINT32_C(0x4404ff): { /* mov es, cx */ tick(s,UINT32_C(0x4404ff),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x440501): { /* mov cx, word ptr [bx] */ tick(s,UINT32_C(0x440501),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440503): { /* call 0x44045b */ tick(s,UINT32_C(0x440503),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x44045b))&65535u));push(s,UINT32_C(0x506),16);s->ip=target;return; }
case UINT32_C(0x440506): { /* mov ds, cx */ tick(s,UINT32_C(0x440506),2); s->seg[3]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x440508): { /* pop cx */ tick(s,UINT32_C(0x440508),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440509): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x440509),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44050c): { /* mov bx, word ptr [bp + 8] */ tick(s,UINT32_C(0x44050c),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44050f): { /* int 0x31 */ tick(s,UINT32_C(0x44050f),2); interrupt_guest(s,rd(s,UINT32_C(0x440510),8));if(s->halted)return; }
case UINT32_C(0x440511): { /* push bx */ tick(s,UINT32_C(0x440511),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440512): { /* push ds */ tick(s,UINT32_C(0x440512),1); push(s,s->seg[3],16); }
case UINT32_C(0x440513): { /* lds bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x440513),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x440516): { /* jmp 0x44049e */ if(rd(s,UINT32_C(0x440516),16)==0x9090){record_tick(s,UINT32_C(0x440516));record_tick(s,UINT32_C(0x440517));s->ip=UINT32_C(0x440518);return;}tick(s,UINT32_C(0x440516),2); s->ip=(sb(s,CS)+((UINT32_C(0x44049e))&65535u));return; }
case UINT32_C(0x440518): { /* push bp */ tick(s,UINT32_C(0x440518),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440519): { /* mov bp, sp */ tick(s,UINT32_C(0x440519),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44051b): { /* push bx */ tick(s,UINT32_C(0x44051b),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44051c): { /* push ds */ tick(s,UINT32_C(0x44051c),1); push(s,s->seg[3],16); }
case UINT32_C(0x44051d): { /* lds bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x44051d),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x440520): { /* mov ax, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x440520),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440523): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x440523),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440525): { /* mov ax, word ptr [bp + 0x10] */ tick(s,UINT32_C(0x440525),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440528): { /* mov word ptr [bx + 2], ax */ tick(s,UINT32_C(0x440528),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44052b): { /* push ds */ tick(s,UINT32_C(0x44052b),1); push(s,s->seg[3],16); }
case UINT32_C(0x44052c): { /* push bx */ tick(s,UINT32_C(0x44052c),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44052d): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x44052d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440530): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x440530),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440533): { /* nop  */ tick(s,UINT32_C(0x440533),1);  }
case UINT32_C(0x440534): { /* push cs */ tick(s,UINT32_C(0x440534),1); push(s,s->seg[1],16); }
case UINT32_C(0x440535): { /* call 0x4404e4 */ tick(s,UINT32_C(0x440535),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4404e4))&65535u));push(s,UINT32_C(0x538),16);s->ip=target;return; }
case UINT32_C(0x440538): { /* add sp, 8 */ tick(s,UINT32_C(0x440538),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44053b): { /* pop ds */ tick(s,UINT32_C(0x44053b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x44053c): { /* pop bx */ tick(s,UINT32_C(0x44053c),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44053d): { /* pop bp */ tick(s,UINT32_C(0x44053d),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44053e): { /* retf  */ tick(s,UINT32_C(0x44053e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x44053f): { /* enter 0, 0 */ tick(s,UINT32_C(0x44053f),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-0); }
case UINT32_C(0x440543): { /* push es */ tick(s,UINT32_C(0x440543),1); push(s,s->seg[0],16); }
case UINT32_C(0x440544): { /* push ds */ tick(s,UINT32_C(0x440544),1); push(s,s->seg[3],16); }
case UINT32_C(0x440545): { /* push si */ tick(s,UINT32_C(0x440545),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440546): { /* push di */ tick(s,UINT32_C(0x440546),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440547): { /* push cx */ tick(s,UINT32_C(0x440547),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440548): { /* lds si, ptr [bp + 0xa] */ tick(s,UINT32_C(0x440548),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x44054b): { /* les di, ptr [bp + 6] */ tick(s,UINT32_C(0x44054b),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x44054e): { /* mov ax, di */ tick(s,UINT32_C(0x44054e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440550): { /* mov cx, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x440550),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440553): { /* jcxz 0x440586 */ tick(s,UINT32_C(0x440553),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x440586))&65535u));return;} }
case UINT32_C(0x440555): { /* mov ax, es */ tick(s,UINT32_C(0x440555),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440557): { /* cmp ax, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x440557),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x44055a): { /* jne 0x440576 */ tick(s,UINT32_C(0x44055a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440576))&65535u));return;} }
case UINT32_C(0x44055c): { /* cmp di, si */ tick(s,UINT32_C(0x44055c),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x44055e): { /* jbe 0x440576 */ tick(s,UINT32_C(0x44055e),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x440576))&65535u));return;} }
case UINT32_C(0x440560): { /* mov ax, si */ tick(s,UINT32_C(0x440560),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440562): { /* add ax, cx */ tick(s,UINT32_C(0x440562),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440564): { /* cmp di, ax */ tick(s,UINT32_C(0x440564),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x440566): { /* jae 0x440576 */ tick(s,UINT32_C(0x440566),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x440576))&65535u));return;} }
case UINT32_C(0x440568): { /* mov ax, di */ tick(s,UINT32_C(0x440568),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44056a): { /* add si, cx */ tick(s,UINT32_C(0x44056a),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44056c): { /* add di, cx */ tick(s,UINT32_C(0x44056c),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44056e): { /* dec si */ tick(s,UINT32_C(0x44056e),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44056f): { /* dec di */ tick(s,UINT32_C(0x44056f),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440570): { /* std  */ tick(s,UINT32_C(0x440570),1); s->flags|=DF; }
case UINT32_C(0x440571): { /* rep movsb byte ptr es:[di], byte ptr [si] */ tick(s,UINT32_C(0x440571),2); stringop(s,0,8,1,3,16); }
case UINT32_C(0x440573): { /* cld  */ tick(s,UINT32_C(0x440573),1); s->flags&=~DF; }
case UINT32_C(0x440574): { /* jmp 0x440586 */ if(rd(s,UINT32_C(0x440574),16)==0x9090){record_tick(s,UINT32_C(0x440574));record_tick(s,UINT32_C(0x440575));s->ip=UINT32_C(0x440576);return;}tick(s,UINT32_C(0x440574),2); s->ip=(sb(s,CS)+((UINT32_C(0x440586))&65535u));return; }
case UINT32_C(0x440576): { /* mov ax, di */ tick(s,UINT32_C(0x440576),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440578): { /* test al, 1 */ tick(s,UINT32_C(0x440578),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x44057a): { /* je 0x44057e */ tick(s,UINT32_C(0x44057a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x44057e))&65535u));return;} }
case UINT32_C(0x44057c): { /* movsb byte ptr es:[di], byte ptr [si] */ tick(s,UINT32_C(0x44057c),1); stringop(s,0,8,0,3,16); }
case UINT32_C(0x44057d): { /* dec cx */ tick(s,UINT32_C(0x44057d),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44057e): { /* shr cx, 1 */ tick(s,UINT32_C(0x44057e),2); uint32_t v=shift(s,1,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440580): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x440580),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x440582): { /* adc cx, cx */ tick(s,UINT32_C(0x440582),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440584): { /* rep movsb byte ptr es:[di], byte ptr [si] */ tick(s,UINT32_C(0x440584),2); stringop(s,0,8,1,3,16); }
case UINT32_C(0x440586): { /* mov dx, es */ tick(s,UINT32_C(0x440586),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440588): { /* pop cx */ tick(s,UINT32_C(0x440588),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440589): { /* pop di */ tick(s,UINT32_C(0x440589),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44058a): { /* pop si */ tick(s,UINT32_C(0x44058a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44058b): { /* pop ds */ tick(s,UINT32_C(0x44058b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x44058c): { /* pop es */ tick(s,UINT32_C(0x44058c),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x44058d): { /* leave  */ tick(s,UINT32_C(0x44058d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44058e): { /* retf  */ tick(s,UINT32_C(0x44058e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x44058f): { /* enter 0, 0 */ tick(s,UINT32_C(0x44058f),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-0); }
case UINT32_C(0x440593): { /* push es */ tick(s,UINT32_C(0x440593),1); push(s,s->seg[0],16); }
case UINT32_C(0x440594): { /* push di */ tick(s,UINT32_C(0x440594),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440595): { /* push cx */ tick(s,UINT32_C(0x440595),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440596): { /* cld  */ tick(s,UINT32_C(0x440596),1); s->flags&=~DF; }
case UINT32_C(0x440597): { /* les di, ptr [bp + 6] */ tick(s,UINT32_C(0x440597),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x44059a): { /* mov ax, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x44059a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44059d): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x44059d),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4405a0): { /* rep stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x4405a0),2); stringop(s,1,8,1,3,16); }
case UINT32_C(0x4405a2): { /* pop cx */ tick(s,UINT32_C(0x4405a2),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4405a3): { /* pop di */ tick(s,UINT32_C(0x4405a3),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4405a4): { /* pop es */ tick(s,UINT32_C(0x4405a4),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4405a5): { /* leave  */ tick(s,UINT32_C(0x4405a5),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4405a6): { /* retf  */ tick(s,UINT32_C(0x4405a6),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4405a7): { /* add al, cl */ tick(s,UINT32_C(0x4405a7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x4405a9);return;
case UINT32_C(0x4405a8): { /* enter 0x14, 0 */ tick(s,UINT32_C(0x4405a8),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-20); }
s->ip=UINT32_C(0x4405ac);return;
case UINT32_C(0x4405a9): { /* adc al, 0 */ tick(s,UINT32_C(0x4405a9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,1,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4405ab): { /* add byte ptr [0x38b8], bl */ tick(s,UINT32_C(0x4405ab),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x38b8))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x38b8))&65535u)),v,8); }
s->ip=UINT32_C(0x4405af);return;
case UINT32_C(0x4405ac): { /* push ds */ tick(s,UINT32_C(0x4405ac),1); push(s,s->seg[3],16); }
case UINT32_C(0x4405ad): { /* mov ax, 0x238 */ tick(s,UINT32_C(0x4405ad),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x238)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x4405b0);return;
case UINT32_C(0x4405af): { /* add cl, byte ptr [bp - 0x3828] */ tick(s,UINT32_C(0x4405af),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffc7d8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x4405b3);return;
case UINT32_C(0x4405b0): { /* mov ds, ax */ tick(s,UINT32_C(0x4405b0),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4405b2): { /* mov word ptr [bp - 6], 0x78 */ tick(s,UINT32_C(0x4405b2),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x78),16); }
s->ip=UINT32_C(0x4405b7);return;
case UINT32_C(0x4405b3): { /* inc si */ tick(s,UINT32_C(0x4405b3),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4405b4): { /* cli  */ tick(s,UINT32_C(0x4405b4),1);  }
case UINT32_C(0x4405b5): { /* js 0x4405b7 */ tick(s,UINT32_C(0x4405b5),2); if((s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x4405b7))&65535u));return;} }
case UINT32_C(0x4405b7): { /* push 0 */ tick(s,UINT32_C(0x4405b7),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x4405b9): { /* push 0 */ tick(s,UINT32_C(0x4405b9),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x4405bb): { /* lea ax, [bp - 0x14] */ tick(s,UINT32_C(0x4405bb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4405be): { /* push ss */ tick(s,UINT32_C(0x4405be),1); push(s,s->seg[2],16); }
case UINT32_C(0x4405bf): { /* push ax */ tick(s,UINT32_C(0x4405bf),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4405c0): { /* push 0xff00 */ tick(s,UINT32_C(0x4405c0),3); push(s,UINT32_C(0xff00),16); }
case UINT32_C(0x4405c3): { /* nop  */ tick(s,UINT32_C(0x4405c3),1);  }
case UINT32_C(0x4405c4): { /* push cs */ tick(s,UINT32_C(0x4405c4),1); push(s,s->seg[1],16); }
case UINT32_C(0x4405c5): { /* call 0x4404c0 */ tick(s,UINT32_C(0x4405c5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4404c0))&65535u));push(s,UINT32_C(0x5c8),16);s->ip=target;return; }
case UINT32_C(0x4405c8): { /* add sp, 0xa */ tick(s,UINT32_C(0x4405c8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4405cb): { /* cmp byte ptr [bp - 2], 1 */ tick(s,UINT32_C(0x4405cb),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4405cf): { /* sbb ax, ax */ tick(s,UINT32_C(0x4405cf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4405d1): { /* inc ax */ tick(s,UINT32_C(0x4405d1),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4405d2): { /* pop ds */ tick(s,UINT32_C(0x4405d2),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4405d3): { /* leave  */ tick(s,UINT32_C(0x4405d3),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4405d4): { /* retf  */ tick(s,UINT32_C(0x4405d4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4405d5): { /* nop  */ tick(s,UINT32_C(0x4405d5),1);  }
case UINT32_C(0x4405d6): { /* push ds */ tick(s,UINT32_C(0x4405d6),1); push(s,s->seg[3],16); }
case UINT32_C(0x4405d7): { /* mov ax, 0x238 */ tick(s,UINT32_C(0x4405d7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x238)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4405da): { /* mov ds, ax */ tick(s,UINT32_C(0x4405da),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4405dc): { /* cmp word ptr [0x3f72], 1 */ tick(s,UINT32_C(0x4405dc),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3f72))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x4405e1): { /* sbb ax, ax */ tick(s,UINT32_C(0x4405e1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4405e3): { /* neg ax */ tick(s,UINT32_C(0x4405e3),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4405e5): { /* pop ds */ tick(s,UINT32_C(0x4405e5),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4405e6): { /* retf  */ tick(s,UINT32_C(0x4405e6),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4405e7): { /* nop  */ tick(s,UINT32_C(0x4405e7),1);  }
case UINT32_C(0x4405e8): { /* enter 0x20, 0 */ tick(s,UINT32_C(0x4405e8),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-32); }
case UINT32_C(0x4405ec): { /* push di */ tick(s,UINT32_C(0x4405ec),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4405ed): { /* sub ax, ax */ tick(s,UINT32_C(0x4405ed),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4405ef): { /* mov word ptr [bp - 0x1c], ax */ tick(s,UINT32_C(0x4405ef),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4405f2): { /* mov word ptr [bp - 0x1e], ax */ tick(s,UINT32_C(0x4405f2),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4405f5): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4405f5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4405f8): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4405f8),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4405fb): { /* push ax */ tick(s,UINT32_C(0x4405fb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4405fc): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4405fc),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4405ff): { /* lcall 0x218, 0x1af0 */ tick(s,UINT32_C(0x4405ff),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1af0);push(s,s->seg[CS],16);push(s,UINT32_C(0x604),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x440604): { /* add ax, 0xf */ tick(s,UINT32_C(0x440604),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440607): { /* adc dx, 0 */ tick(s,UINT32_C(0x440607),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44060a): { /* mov cl, 4 */ tick(s,UINT32_C(0x44060a),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44060c): { /* lcall 0x218, 0x1bc2 */ tick(s,UINT32_C(0x44060c),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1bc2);push(s,s->seg[CS],16);push(s,UINT32_C(0x611),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x440611): { /* mov word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x440611),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440614): { /* mov word ptr [bp - 0x14], dx */ tick(s,UINT32_C(0x440614),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440617): { /* or dx, dx */ tick(s,UINT32_C(0x440617),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440619): { /* jne 0x440620 */ tick(s,UINT32_C(0x440619),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440620))&65535u));return;} }
case UINT32_C(0x44061b): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x44061b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x44061e): { /* jbe 0x440626 */ tick(s,UINT32_C(0x44061e),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x440626))&65535u));return;} }
case UINT32_C(0x440620): { /* sub ax, ax */ tick(s,UINT32_C(0x440620),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440622): { /* cdq  */ tick(s,UINT32_C(0x440622),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440623): { /* pop di */ tick(s,UINT32_C(0x440623),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440624): { /* leave  */ tick(s,UINT32_C(0x440624),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440625): { /* retf  */ tick(s,UINT32_C(0x440625),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440626): { /* mov ax, dx */ tick(s,UINT32_C(0x440626),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440628): { /* or ax, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x440628),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44062b): { /* je 0x440620 */ tick(s,UINT32_C(0x44062b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440620))&65535u));return;} }
case UINT32_C(0x44062d): { /* or dx, dx */ tick(s,UINT32_C(0x44062d),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44062f): { /* jne 0x440638 */ tick(s,UINT32_C(0x44062f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440638))&65535u));return;} }
case UINT32_C(0x440631): { /* cmp word ptr [bp - 0x16], 0x2000 */ tick(s,UINT32_C(0x440631),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2000),v=alu(s,2,a,b,16); }
case UINT32_C(0x440636): { /* jbe 0x440643 */ tick(s,UINT32_C(0x440636),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x440643))&65535u));return;} }
case UINT32_C(0x440638): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x440638),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44063b): { /* dec ax */ tick(s,UINT32_C(0x44063b),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44063c): { /* test word ptr [bp + 0xa], ax */ tick(s,UINT32_C(0x44063c),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x44063f): { /* je 0x440675 */ tick(s,UINT32_C(0x44063f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440675))&65535u));return;} }
case UINT32_C(0x440641): { /* jmp 0x440620 */ if(rd(s,UINT32_C(0x440641),16)==0x9090){record_tick(s,UINT32_C(0x440641));record_tick(s,UINT32_C(0x440642));s->ip=UINT32_C(0x440643);return;}tick(s,UINT32_C(0x440641),2); s->ip=(sb(s,CS)+((UINT32_C(0x440620))&65535u));return; }
case UINT32_C(0x440643): { /* or dx, dx */ tick(s,UINT32_C(0x440643),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440645): { /* jne 0x44064e */ tick(s,UINT32_C(0x440645),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x44064e))&65535u));return;} }
case UINT32_C(0x440647): { /* cmp word ptr [bp - 0x16], 0x1000 */ tick(s,UINT32_C(0x440647),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1000),v=alu(s,2,a,b,16); }
case UINT32_C(0x44064c): { /* jbe 0x440675 */ tick(s,UINT32_C(0x44064c),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x440675))&65535u));return;} }
case UINT32_C(0x44064e): { /* push 0 */ tick(s,UINT32_C(0x44064e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x440650): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x440650),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440653): { /* push 1 */ tick(s,UINT32_C(0x440653),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x440655): { /* push 0 */ tick(s,UINT32_C(0x440655),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x440657): { /* lcall 0x218, 0x1b22 */ tick(s,UINT32_C(0x440657),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1b22);push(s,s->seg[CS],16);push(s,UINT32_C(0x65c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x44065c): { /* mov word ptr [bp - 0x1e], ax */ tick(s,UINT32_C(0x44065c),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44065f): { /* mov word ptr [bp - 0x1c], dx */ tick(s,UINT32_C(0x44065f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440662): { /* add ax, 0xf */ tick(s,UINT32_C(0x440662),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440665): { /* adc dx, 0 */ tick(s,UINT32_C(0x440665),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440668): { /* mov cl, 4 */ tick(s,UINT32_C(0x440668),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44066a): { /* lcall 0x218, 0x1bc2 */ tick(s,UINT32_C(0x44066a),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1bc2);push(s,s->seg[CS],16);push(s,UINT32_C(0x66f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x44066f): { /* add word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x44066f),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x440672): { /* adc word ptr [bp - 0x14], dx */ tick(s,UINT32_C(0x440672),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x440675): { /* mov byte ptr [bp - 0x11], 0x48 */ tick(s,UINT32_C(0x440675),4); wr(s,(sb(s,2)+((UINT32_C(0xffffffef) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x48),8); }
case UINT32_C(0x440679): { /* mov ax, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x440679),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44067c): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x44067c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44067f): { /* lea ax, [bp - 0x12] */ tick(s,UINT32_C(0x44067f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440682): { /* push ax */ tick(s,UINT32_C(0x440682),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440683): { /* push ax */ tick(s,UINT32_C(0x440683),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440684): { /* lcall 0x218, 0x15e6 */ tick(s,UINT32_C(0x440684),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x15e6);push(s,s->seg[CS],16);push(s,UINT32_C(0x689),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x440689): { /* pop bx */ tick(s,UINT32_C(0x440689),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44068a): { /* pop bx */ tick(s,UINT32_C(0x44068a),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44068b): { /* cmp word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x44068b),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x44068f): { /* jne 0x440620 */ tick(s,UINT32_C(0x44068f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440620))&65535u));return;} }
case UINT32_C(0x440691): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x440691),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440694): { /* mov word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x440694),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x440699): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x440699),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44069c): { /* mov ax, word ptr [bp - 0x1e] */ tick(s,UINT32_C(0x44069c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44069f): { /* mov dx, word ptr [bp - 0x1c] */ tick(s,UINT32_C(0x44069f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4406a2): { /* add ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x4406a2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4406a5): { /* adc dx, 0 */ tick(s,UINT32_C(0x4406a5),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4406a8): { /* mov cx, 3 */ tick(s,UINT32_C(0x4406a8),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4406ab): { /* shl dx, cl */ tick(s,UINT32_C(0x4406ab),2); uint32_t v=shift(s,0,((s->r[2] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4406ad): { /* add dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x4406ad),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4406b0): { /* mov word ptr [bp - 0x1a], ax */ tick(s,UINT32_C(0x4406b0),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4406b3): { /* mov word ptr [bp - 0x18], dx */ tick(s,UINT32_C(0x4406b3),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4406b6): { /* cmp word ptr [bp - 0x14], 0 */ tick(s,UINT32_C(0x4406b6),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4406ba): { /* jne 0x4406c3 */ tick(s,UINT32_C(0x4406ba),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4406c3))&65535u));return;} }
case UINT32_C(0x4406bc): { /* cmp word ptr [bp - 0x16], 0x800 */ tick(s,UINT32_C(0x4406bc),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x800),v=alu(s,2,a,b,16); }
case UINT32_C(0x4406c1): { /* jbe 0x4406c8 */ tick(s,UINT32_C(0x4406c1),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x4406c8))&65535u));return;} }
case UINT32_C(0x4406c3): { /* mov ax, 0x800 */ tick(s,UINT32_C(0x4406c3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x800)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4406c6): { /* jmp 0x4406cb */ if(rd(s,UINT32_C(0x4406c6),16)==0x9090){record_tick(s,UINT32_C(0x4406c6));record_tick(s,UINT32_C(0x4406c7));s->ip=UINT32_C(0x4406c8);return;}tick(s,UINT32_C(0x4406c6),2); s->ip=(sb(s,CS)+((UINT32_C(0x4406cb))&65535u));return; }
case UINT32_C(0x4406c8): { /* mov ax, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x4406c8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4406cb): { /* mov word ptr [bp + 0xa], ax */ tick(s,UINT32_C(0x4406cb),3); wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4406ce): { /* sub ax, ax */ tick(s,UINT32_C(0x4406ce),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4406d0): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4406d0),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4406d3): { /* shl cx, 4 */ tick(s,UINT32_C(0x4406d3),3); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x4),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4406d6): { /* mov dx, cx */ tick(s,UINT32_C(0x4406d6),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4406d8): { /* les di, ptr [bp - 4] */ tick(s,UINT32_C(0x4406d8),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4406db): { /* rep stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x4406db),2); stringop(s,1,8,1,3,16); }
case UINT32_C(0x4406dd): { /* sub bx, bx */ tick(s,UINT32_C(0x4406dd),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4406df): { /* mov cx, dx */ tick(s,UINT32_C(0x4406df),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4406e1): { /* add word ptr [bp - 4], cx */ tick(s,UINT32_C(0x4406e1),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4406e4): { /* adc bx, ax */ tick(s,UINT32_C(0x4406e4),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4406e6): { /* mov cx, 3 */ tick(s,UINT32_C(0x4406e6),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4406e9): { /* shl bx, cl */ tick(s,UINT32_C(0x4406e9),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4406eb): { /* add word ptr [bp - 2], bx */ tick(s,UINT32_C(0x4406eb),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4406ee): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4406ee),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4406f1): { /* sub dx, dx */ tick(s,UINT32_C(0x4406f1),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4406f3): { /* sub word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x4406f3),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4406f6): { /* sbb word ptr [bp - 0x14], dx */ tick(s,UINT32_C(0x4406f6),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4406f9): { /* mov ax, word ptr [bp - 0x14] */ tick(s,UINT32_C(0x4406f9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4406fc): { /* or ax, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x4406fc),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4406ff): { /* jne 0x4406b6 */ tick(s,UINT32_C(0x4406ff),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4406b6))&65535u));return;} }
case UINT32_C(0x440701): { /* mov ax, word ptr [bp - 0x1a] */ tick(s,UINT32_C(0x440701),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440704): { /* mov dx, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x440704),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440707): { /* pop di */ tick(s,UINT32_C(0x440707),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440708): { /* leave  */ tick(s,UINT32_C(0x440708),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440709): { /* retf  */ tick(s,UINT32_C(0x440709),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x44070a): { /* enter 0x16, 0 */ tick(s,UINT32_C(0x44070a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-22); }
case UINT32_C(0x44070e): { /* mov byte ptr [bp - 0xd], 0x49 */ tick(s,UINT32_C(0x44070e),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff3) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x49),8); }
case UINT32_C(0x440712): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x440712),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440715): { /* mov word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x440715),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440718): { /* mov word ptr [bp - 0x10], 0 */ tick(s,UINT32_C(0x440718),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x44071d): { /* lea ax, [bp - 0x16] */ tick(s,UINT32_C(0x44071d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440720): { /* push ax */ tick(s,UINT32_C(0x440720),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440721): { /* lea ax, [bp - 0xe] */ tick(s,UINT32_C(0x440721),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440724): { /* push ax */ tick(s,UINT32_C(0x440724),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440725): { /* push ax */ tick(s,UINT32_C(0x440725),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440726): { /* lcall 0x218, 0x1c1 */ tick(s,UINT32_C(0x440726),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1c1);push(s,s->seg[CS],16);push(s,UINT32_C(0x72b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x44072b): { /* leave  */ tick(s,UINT32_C(0x44072b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44072c): { /* retf  */ tick(s,UINT32_C(0x44072c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x44072d): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x44072d),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x44072f): { /* add byte ptr [bx + si], dh */ tick(s,UINT32_C(0x44072f),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x440731): { /* add al, byte ptr [bx + si] */ tick(s,UINT32_C(0x440731),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440733): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x440733),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x440735): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x440735),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x440737): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x440737),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x440739): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x440739),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x44073b): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x44073b),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x44073d): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x44073d),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x44073f): { /* add byte ptr [bx + 0x21], ch */ tick(s,UINT32_C(0x44073f),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x21) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x21) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x440743): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x440743),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x440745): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x440745),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x440747): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x440747),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x440749): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x440749),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x44074b): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x44074b),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x44074d): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x44074d),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x44074f): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x44074f),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x440751);return;
default: fail(s,"untranslated instruction address"); }}
