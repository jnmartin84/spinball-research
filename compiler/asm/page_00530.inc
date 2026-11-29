static void page_530(CPU *s) { switch(s->ip) {
case UINT32_C(0x530000): { /* enter 0x14, 0 */ tick(s,UINT32_C(0x530000),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-20); }
s->ip=UINT32_C(0x530004);return;
case UINT32_C(0x530001): { /* adc al, 0 */ tick(s,UINT32_C(0x530001),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,1,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x530003): { /* add byte ptr [0x40b8], bl */ tick(s,UINT32_C(0x530003),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x40b8))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x40b8))&65535u)),v,8); }
s->ip=UINT32_C(0x530007);return;
case UINT32_C(0x530004): { /* push ds */ tick(s,UINT32_C(0x530004),1); push(s,s->seg[3],16); }
case UINT32_C(0x530005): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x530005),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x530008);return;
case UINT32_C(0x530007): { /* add cx, word ptr [bp - 0x7428] */ tick(s,UINT32_C(0x530007),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffff8bd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x53000b);return;
case UINT32_C(0x530008): { /* mov ds, ax */ tick(s,UINT32_C(0x530008),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x53000a): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x53000a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x53000d);return;
case UINT32_C(0x53000b): { /* inc si */ tick(s,UINT32_C(0x53000b),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53000c): { /* push es */ tick(s,UINT32_C(0x53000c),1); push(s,s->seg[0],16); }
case UINT32_C(0x53000d): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x53000d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530010): { /* push 0 */ tick(s,UINT32_C(0x530010),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x530012): { /* push 0 */ tick(s,UINT32_C(0x530012),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x530014): { /* lea ax, [bp - 0x14] */ tick(s,UINT32_C(0x530014),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530017): { /* push ss */ tick(s,UINT32_C(0x530017),1); push(s,s->seg[2],16); }
case UINT32_C(0x530018): { /* push ax */ tick(s,UINT32_C(0x530018),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530019): { /* push -1 */ tick(s,UINT32_C(0x530019),2); push(s,UINT32_C(0xffffffff),16); }
case UINT32_C(0x53001b): { /* nop  */ tick(s,UINT32_C(0x53001b),1);  }
case UINT32_C(0x53001c): { /* push cs */ tick(s,UINT32_C(0x53001c),1); push(s,s->seg[1],16); }
case UINT32_C(0x53001d): { /* call 0x530210 */ tick(s,UINT32_C(0x53001d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x530210))&65535u));push(s,UINT32_C(0x20),16);s->ip=target;return; }
case UINT32_C(0x530020): { /* add sp, 0xa */ tick(s,UINT32_C(0x530020),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530023): { /* mov ah, byte ptr [bp - 2] */ tick(s,UINT32_C(0x530023),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x530026): { /* sub al, al */ tick(s,UINT32_C(0x530026),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x530028): { /* sar ax, 8 */ tick(s,UINT32_C(0x530028),3); uint32_t v=shift(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x8),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53002b): { /* pop ds */ tick(s,UINT32_C(0x53002b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x53002c): { /* leave  */ tick(s,UINT32_C(0x53002c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53002d): { /* retf  */ tick(s,UINT32_C(0x53002d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x53002e): { /* enter 0x18, 0 */ tick(s,UINT32_C(0x53002e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-24); }
case UINT32_C(0x530032): { /* push ds */ tick(s,UINT32_C(0x530032),1); push(s,s->seg[3],16); }
case UINT32_C(0x530033): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x530033),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530036): { /* mov ds, ax */ tick(s,UINT32_C(0x530036),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x530038): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x530038),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53003b): { /* dec ax */ tick(s,UINT32_C(0x53003b),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53003c): { /* shr ax, 4 */ tick(s,UINT32_C(0x53003c),3); uint32_t v=shift(s,1,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x4),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53003f): { /* inc ax */ tick(s,UINT32_C(0x53003f),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530040): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x530040),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530043): { /* sub ax, ax */ tick(s,UINT32_C(0x530043),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530045): { /* mov word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x530045),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530048): { /* mov word ptr [bp - 0x18], ax */ tick(s,UINT32_C(0x530048),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x53004b);return;
case UINT32_C(0x530049): { /* inc si */ tick(s,UINT32_C(0x530049),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53004a): { /* call 0x53509d */ tick(s,UINT32_C(0x53004a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x53509d))&65535u));push(s,UINT32_C(0x4d),16);s->ip=target;return; }
case UINT32_C(0x53004b): { /* push ax */ tick(s,UINT32_C(0x53004b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x53004c): { /* push ax */ tick(s,UINT32_C(0x53004c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x53004d): { /* lea ax, [bp - 0x14] */ tick(s,UINT32_C(0x53004d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530050): { /* push ss */ tick(s,UINT32_C(0x530050),1); push(s,s->seg[2],16); }
case UINT32_C(0x530051): { /* push ax */ tick(s,UINT32_C(0x530051),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530052): { /* push 0x4800 */ tick(s,UINT32_C(0x530052),3); push(s,UINT32_C(0x4800),16); }
case UINT32_C(0x530055): { /* nop  */ tick(s,UINT32_C(0x530055),1);  }
case UINT32_C(0x530056): { /* push cs */ tick(s,UINT32_C(0x530056),1); push(s,s->seg[1],16); }
case UINT32_C(0x530057): { /* call 0x530210 */ tick(s,UINT32_C(0x530057),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x530210))&65535u));push(s,UINT32_C(0x5a),16);s->ip=target;return; }
case UINT32_C(0x53005a): { /* add sp, 0xa */ tick(s,UINT32_C(0x53005a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53005d): { /* or ax, ax */ tick(s,UINT32_C(0x53005d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53005f): { /* je 0x530067 */ tick(s,UINT32_C(0x53005f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x530067))&65535u));return;} }
case UINT32_C(0x530061): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x530061),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530064): { /* mov word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x530064),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530067): { /* mov ax, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x530067),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53006a): { /* mov dx, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x53006a),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53006d): { /* pop ds */ tick(s,UINT32_C(0x53006d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x53006e): { /* leave  */ tick(s,UINT32_C(0x53006e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53006f): { /* retf  */ tick(s,UINT32_C(0x53006f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x530070): { /* enter 0x16, 0 */ tick(s,UINT32_C(0x530070),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-22); }
case UINT32_C(0x530074): { /* push ds */ tick(s,UINT32_C(0x530074),1); push(s,s->seg[3],16); }
case UINT32_C(0x530075): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x530075),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530078): { /* mov ds, ax */ tick(s,UINT32_C(0x530078),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x53007a): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x53007a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x53007d): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x53007d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x530080): { /* nop  */ tick(s,UINT32_C(0x530080),1);  }
case UINT32_C(0x530081): { /* push cs */ tick(s,UINT32_C(0x530081),1); push(s,s->seg[1],16); }
case UINT32_C(0x530082): { /* call 0x5300b2 */ tick(s,UINT32_C(0x530082),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5300b2))&65535u));push(s,UINT32_C(0x85),16);s->ip=target;return; }
case UINT32_C(0x530085): { /* add sp, 4 */ tick(s,UINT32_C(0x530085),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530088): { /* mov word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x530088),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x53008b): { /* or ax, ax */ tick(s,UINT32_C(0x53008b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53008d): { /* jl 0x530095 */ tick(s,UINT32_C(0x53008d),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x530095))&65535u));return;} }
case UINT32_C(0x53008f): { /* test byte ptr [bp - 0x16], 0x10 */ tick(s,UINT32_C(0x53008f),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x530093): { /* jne 0x53009a */ tick(s,UINT32_C(0x530093),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x53009a))&65535u));return;} }
case UINT32_C(0x530095): { /* sub ax, ax */ tick(s,UINT32_C(0x530095),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530097): { /* pop ds */ tick(s,UINT32_C(0x530097),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x530098): { /* leave  */ tick(s,UINT32_C(0x530098),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530099): { /* retf  */ tick(s,UINT32_C(0x530099),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x53009a): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x53009a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x53009d): { /* push 0 */ tick(s,UINT32_C(0x53009d),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x53009f): { /* lea ax, [bp - 0x14] */ tick(s,UINT32_C(0x53009f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5300a2): { /* push ss */ tick(s,UINT32_C(0x5300a2),1); push(s,s->seg[2],16); }
case UINT32_C(0x5300a3): { /* push ax */ tick(s,UINT32_C(0x5300a3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5300a4): { /* push 0x4900 */ tick(s,UINT32_C(0x5300a4),3); push(s,UINT32_C(0x4900),16); }
case UINT32_C(0x5300a7): { /* nop  */ tick(s,UINT32_C(0x5300a7),1);  }
case UINT32_C(0x5300a8): { /* push cs */ tick(s,UINT32_C(0x5300a8),1); push(s,s->seg[1],16); }
case UINT32_C(0x5300a9): { /* call 0x530210 */ tick(s,UINT32_C(0x5300a9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x530210))&65535u));push(s,UINT32_C(0xac),16);s->ip=target;return; }
case UINT32_C(0x5300ac): { /* add sp, 0xa */ tick(s,UINT32_C(0x5300ac),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5300af): { /* pop ds */ tick(s,UINT32_C(0x5300af),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x5300b0): { /* leave  */ tick(s,UINT32_C(0x5300b0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5300b1): { /* retf  */ tick(s,UINT32_C(0x5300b1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5300b2): { /* enter 8, 0 */ tick(s,UINT32_C(0x5300b2),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-8); }
case UINT32_C(0x5300b6): { /* push ds */ tick(s,UINT32_C(0x5300b6),1); push(s,s->seg[3],16); }
case UINT32_C(0x5300b7): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x5300b7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5300ba): { /* mov ds, ax */ tick(s,UINT32_C(0x5300ba),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x5300bc): { /* lea ax, [bp - 8] */ tick(s,UINT32_C(0x5300bc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5300bf): { /* push ss */ tick(s,UINT32_C(0x5300bf),1); push(s,s->seg[2],16); }
case UINT32_C(0x5300c0): { /* push ax */ tick(s,UINT32_C(0x5300c0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5300c1): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x5300c1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5300c4): { /* nop  */ tick(s,UINT32_C(0x5300c4),1);  }
case UINT32_C(0x5300c5): { /* push cs */ tick(s,UINT32_C(0x5300c5),1); push(s,s->seg[1],16); }
case UINT32_C(0x5300c6): { /* call 0x5302f8 */ tick(s,UINT32_C(0x5300c6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5302f8))&65535u));push(s,UINT32_C(0xc9),16);s->ip=target;return; }
case UINT32_C(0x5300c9): { /* add sp, 6 */ tick(s,UINT32_C(0x5300c9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5300cc): { /* or ax, ax */ tick(s,UINT32_C(0x5300cc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5300ce): { /* jne 0x5300d6 */ tick(s,UINT32_C(0x5300ce),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5300d6))&65535u));return;} }
case UINT32_C(0x5300d0): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x5300d0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5300d3): { /* pop ds */ tick(s,UINT32_C(0x5300d3),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x5300d4): { /* leave  */ tick(s,UINT32_C(0x5300d4),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5300d5): { /* retf  */ tick(s,UINT32_C(0x5300d5),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5300d6): { /* mov al, byte ptr [bp - 3] */ tick(s,UINT32_C(0x5300d6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5300d9): { /* sub ah, ah */ tick(s,UINT32_C(0x5300d9),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5300db): { /* pop ds */ tick(s,UINT32_C(0x5300db),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x5300dc): { /* leave  */ tick(s,UINT32_C(0x5300dc),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5300dd): { /* retf  */ tick(s,UINT32_C(0x5300dd),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5300de): { /* enter 0xa, 0 */ tick(s,UINT32_C(0x5300de),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-10); }
case UINT32_C(0x5300e2): { /* push ds */ tick(s,UINT32_C(0x5300e2),1); push(s,s->seg[3],16); }
case UINT32_C(0x5300e3): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x5300e3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5300e6): { /* mov ds, ax */ tick(s,UINT32_C(0x5300e6),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x5300e8): { /* lea ax, [bp - 0xa] */ tick(s,UINT32_C(0x5300e8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5300eb): { /* push ss */ tick(s,UINT32_C(0x5300eb),1); push(s,s->seg[2],16); }
case UINT32_C(0x5300ec): { /* push ax */ tick(s,UINT32_C(0x5300ec),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5300ed): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x5300ed),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5300f0): { /* nop  */ tick(s,UINT32_C(0x5300f0),1);  }
case UINT32_C(0x5300f1): { /* push cs */ tick(s,UINT32_C(0x5300f1),1); push(s,s->seg[1],16); }
case UINT32_C(0x5300f2): { /* call 0x5302f8 */ tick(s,UINT32_C(0x5300f2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5302f8))&65535u));push(s,UINT32_C(0xf5),16);s->ip=target;return; }
case UINT32_C(0x5300f5): { /* add sp, 6 */ tick(s,UINT32_C(0x5300f5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5300f8): { /* or ax, ax */ tick(s,UINT32_C(0x5300f8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5300fa): { /* jne 0x530102 */ tick(s,UINT32_C(0x5300fa),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x530102))&65535u));return;} }
case UINT32_C(0x5300fc): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x5300fc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5300ff): { /* pop ds */ tick(s,UINT32_C(0x5300ff),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x530100): { /* leave  */ tick(s,UINT32_C(0x530100),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530101): { /* retf  */ tick(s,UINT32_C(0x530101),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x530102): { /* mov al, byte ptr [bp - 5] */ tick(s,UINT32_C(0x530102),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffb) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x530105): { /* sub ah, ah */ tick(s,UINT32_C(0x530105),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x530107): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x530107),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x53010a): { /* mov al, byte ptr [bp + 0xa] */ tick(s,UINT32_C(0x53010a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53010d): { /* mov byte ptr [bp - 5], al */ tick(s,UINT32_C(0x53010d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffb) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x530110): { /* lea ax, [bp - 0xa] */ tick(s,UINT32_C(0x530110),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530113): { /* push ss */ tick(s,UINT32_C(0x530113),1); push(s,s->seg[2],16); }
case UINT32_C(0x530114): { /* push ax */ tick(s,UINT32_C(0x530114),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530115): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x530115),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x530118): { /* nop  */ tick(s,UINT32_C(0x530118),1);  }
case UINT32_C(0x530119): { /* push cs */ tick(s,UINT32_C(0x530119),1); push(s,s->seg[1],16); }
case UINT32_C(0x53011a): { /* call 0x530380 */ tick(s,UINT32_C(0x53011a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x530380))&65535u));push(s,UINT32_C(0x11d),16);s->ip=target;return; }
case UINT32_C(0x53011d): { /* add sp, 6 */ tick(s,UINT32_C(0x53011d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530120): { /* or ax, ax */ tick(s,UINT32_C(0x530120),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530122): { /* je 0x5300fc */ tick(s,UINT32_C(0x530122),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5300fc))&65535u));return;} }
case UINT32_C(0x530124): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x530124),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530127): { /* pop ds */ tick(s,UINT32_C(0x530127),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x530128): { /* leave  */ tick(s,UINT32_C(0x530128),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530129): { /* retf  */ tick(s,UINT32_C(0x530129),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x53012a): { /* enter 4, 0 */ tick(s,UINT32_C(0x53012a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x53012e): { /* push di */ tick(s,UINT32_C(0x53012e),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x53012f): { /* push si */ tick(s,UINT32_C(0x53012f),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530130): { /* push ds */ tick(s,UINT32_C(0x530130),1); push(s,s->seg[3],16); }
case UINT32_C(0x530131): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x530131),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530134): { /* mov ds, ax */ tick(s,UINT32_C(0x530134),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x530136): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x530136),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x530139): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x530139),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x53013c): { /* push cs */ tick(s,UINT32_C(0x53013c),1); push(s,s->seg[1],16); }
case UINT32_C(0x53013d): { /* call 0x5300b2 */ tick(s,UINT32_C(0x53013d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5300b2))&65535u));push(s,UINT32_C(0x140),16);s->ip=target;return; }
case UINT32_C(0x530140): { /* add sp, 4 */ tick(s,UINT32_C(0x530140),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530143): { /* mov si, ax */ tick(s,UINT32_C(0x530143),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530145): { /* and ax, 0x18 */ tick(s,UINT32_C(0x530145),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530148): { /* cmp ax, 0x10 */ tick(s,UINT32_C(0x530148),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x53014b): { /* je 0x530156 */ tick(s,UINT32_C(0x53014b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x530156))&65535u));return;} }
case UINT32_C(0x53014d): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x53014d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530150): { /* pop ds */ tick(s,UINT32_C(0x530150),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x530151): { /* pop si */ tick(s,UINT32_C(0x530151),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530152): { /* pop di */ tick(s,UINT32_C(0x530152),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530153): { /* leave  */ tick(s,UINT32_C(0x530153),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530154): { /* retf  */ tick(s,UINT32_C(0x530154),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x530155): { /* nop  */ tick(s,UINT32_C(0x530155),1);  }
case UINT32_C(0x530156): { /* mov di, si */ tick(s,UINT32_C(0x530156),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530158): { /* or di, 2 */ tick(s,UINT32_C(0x530158),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53015c): { /* cmp word ptr [bp + 0xa], 0 */ tick(s,UINT32_C(0x53015c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x530160): { /* je 0x530165 */ tick(s,UINT32_C(0x530160),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x530165))&65535u));return;} }
case UINT32_C(0x530162): { /* and di, 0xfffd */ tick(s,UINT32_C(0x530162),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xfffd),v=alu(s,4,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530165): { /* push di */ tick(s,UINT32_C(0x530165),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530166): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x530166),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x530169): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x530169),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x53016c): { /* push cs */ tick(s,UINT32_C(0x53016c),1); push(s,s->seg[1],16); }
case UINT32_C(0x53016d): { /* call 0x5300de */ tick(s,UINT32_C(0x53016d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5300de))&65535u));push(s,UINT32_C(0x170),16);s->ip=target;return; }
case UINT32_C(0x530170): { /* add sp, 6 */ tick(s,UINT32_C(0x530170),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530173): { /* mov ax, si */ tick(s,UINT32_C(0x530173),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530175): { /* and ax, 2 */ tick(s,UINT32_C(0x530175),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530178): { /* mov cx, ax */ tick(s,UINT32_C(0x530178),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53017a): { /* cmp cx, 1 */ tick(s,UINT32_C(0x53017a),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x53017d): { /* sbb ax, ax */ tick(s,UINT32_C(0x53017d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53017f): { /* neg ax */ tick(s,UINT32_C(0x53017f),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530181): { /* pop ds */ tick(s,UINT32_C(0x530181),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x530182): { /* pop si */ tick(s,UINT32_C(0x530182),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530183): { /* pop di */ tick(s,UINT32_C(0x530183),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530184): { /* leave  */ tick(s,UINT32_C(0x530184),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530185): { /* retf  */ tick(s,UINT32_C(0x530185),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x530186): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x530186),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x530188): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x530188),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x53018a): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x53018a),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x53018c): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x53018c),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x53018e): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x53018e),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x530190): { /* push bp */ tick(s,UINT32_C(0x530190),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530191): { /* mov bp, sp */ tick(s,UINT32_C(0x530191),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530193): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x530193),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530196): { /* mov cx, word ptr [bp + 6] */ tick(s,UINT32_C(0x530196),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530199): { /* pop bp */ tick(s,UINT32_C(0x530199),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53019a): { /* mov sp, bp */ tick(s,UINT32_C(0x53019a),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53019c): { /* xchg word ptr [bp + 0x12], ax */ tick(s,UINT32_C(0x53019c),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x12) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff));wr(s,(sb(s,2)+((UINT32_C(0x12) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53019f): { /* xchg word ptr [bp + 0x10], cx */ tick(s,UINT32_C(0x53019f),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff));wr(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5301a2): { /* pop es */ tick(s,UINT32_C(0x5301a2),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x5301a3): { /* pop ds */ tick(s,UINT32_C(0x5301a3),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x5301a4): { /* pop di */ tick(s,UINT32_C(0x5301a4),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5301a5): { /* pop si */ tick(s,UINT32_C(0x5301a5),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5301a6): { /* pop bp */ tick(s,UINT32_C(0x5301a6),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5301a7): { /* pop bx */ tick(s,UINT32_C(0x5301a7),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5301a8): { /* pop bx */ tick(s,UINT32_C(0x5301a8),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5301a9): { /* pop dx */ tick(s,UINT32_C(0x5301a9),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5301aa): { /* retf  */ tick(s,UINT32_C(0x5301aa),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5301ab): { /* nop  */ tick(s,UINT32_C(0x5301ab),1);  }
case UINT32_C(0x5301ac): { /* xor ax, ax */ tick(s,UINT32_C(0x5301ac),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5301ae): { /* lar ax, cx */ tick(s,UINT32_C(0x5301ae),3); unsigned sel=(((s->r[1] >> 0) & UINT32_C(0xffff))>>3)&8191;if(s->rights[sel]){s->flags|=ZF;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->rights[sel]<<8) & UINT32_C(0xffff)) << 0);}else s->flags&=~ZF; }
case UINT32_C(0x5301b1): { /* jmp 0x5301b3 */ if(rd(s,UINT32_C(0x5301b1),16)==0x9090){record_tick(s,UINT32_C(0x5301b1));record_tick(s,UINT32_C(0x5301b2));s->ip=UINT32_C(0x5301b3);return;}tick(s,UINT32_C(0x5301b1),2); s->ip=(sb(s,CS)+((UINT32_C(0x5301b3))&65535u));return; }
case UINT32_C(0x5301b3): { /* jne 0x5301ba */ tick(s,UINT32_C(0x5301b3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5301ba))&65535u));return;} }
case UINT32_C(0x5301b5): { /* test ah, 0x10 */ tick(s,UINT32_C(0x5301b5),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x5301b8): { /* jne 0x5301bc */ tick(s,UINT32_C(0x5301b8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5301bc))&65535u));return;} }
case UINT32_C(0x5301ba): { /* xor cx, cx */ tick(s,UINT32_C(0x5301ba),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5301bc): { /* ret  */ tick(s,UINT32_C(0x5301bc),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5301bd): { /* push bp */ tick(s,UINT32_C(0x5301bd),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5301be): { /* mov bp, sp */ tick(s,UINT32_C(0x5301be),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5301c0): { /* push si */ tick(s,UINT32_C(0x5301c0),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5301c1): { /* push di */ tick(s,UINT32_C(0x5301c1),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5301c2): { /* push ds */ tick(s,UINT32_C(0x5301c2),1); push(s,s->seg[3],16); }
case UINT32_C(0x5301c3): { /* lds bx, ptr [bp + 8] */ tick(s,UINT32_C(0x5301c3),3); uint32_t a=(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x5301c6): { /* mov dx, word ptr [bx + 0xe] */ tick(s,UINT32_C(0x5301c6),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5301c9): { /* mov si, word ptr [bx + 6] */ tick(s,UINT32_C(0x5301c9),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5301cc): { /* mov di, word ptr [bx + 4] */ tick(s,UINT32_C(0x5301cc),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5301cf): { /* mov cx, word ptr [bx + 2] */ tick(s,UINT32_C(0x5301cf),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5301d2): { /* call 0x5301ab */ tick(s,UINT32_C(0x5301d2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5301ab))&65535u));push(s,UINT32_C(0x1d5),16);s->ip=target;return; }
case UINT32_C(0x5301d5): { /* mov es, cx */ tick(s,UINT32_C(0x5301d5),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x5301d7): { /* mov cx, word ptr [bx] */ tick(s,UINT32_C(0x5301d7),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5301d9): { /* call 0x5301ab */ tick(s,UINT32_C(0x5301d9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5301ab))&65535u));push(s,UINT32_C(0x1dc),16);s->ip=target;return; }
case UINT32_C(0x5301dc): { /* push cx */ tick(s,UINT32_C(0x5301dc),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5301dd): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x5301dd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5301e0): { /* mov cx, word ptr [bx + 0x10] */ tick(s,UINT32_C(0x5301e0),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5301e3): { /* mov bx, word ptr [bx + 0xc] */ tick(s,UINT32_C(0x5301e3),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5301e6): { /* pop ds */ tick(s,UINT32_C(0x5301e6),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x5301e7): { /* int 0x21 */ tick(s,UINT32_C(0x5301e7),2); interrupt_guest(s,rd(s,UINT32_C(0x5301e8),8));if(s->halted)return; }
case UINT32_C(0x5301e9): { /* push bx */ tick(s,UINT32_C(0x5301e9),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5301ea): { /* push ds */ tick(s,UINT32_C(0x5301ea),1); push(s,s->seg[3],16); }
case UINT32_C(0x5301eb): { /* lds bx, ptr [bp + 8] */ tick(s,UINT32_C(0x5301eb),3); uint32_t a=(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x5301ee): { /* pop word ptr [bx] */ tick(s,UINT32_C(0x5301ee),2); uint32_t v=pop(s,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x5301f0): { /* mov word ptr [bx + 2], es */ tick(s,UINT32_C(0x5301f0),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x5301f3): { /* mov word ptr [bx + 4], di */ tick(s,UINT32_C(0x5301f3),3); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5301f6): { /* mov word ptr [bx + 6], si */ tick(s,UINT32_C(0x5301f6),3); wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5301f9): { /* mov word ptr [bx + 0xe], dx */ tick(s,UINT32_C(0x5301f9),3); wr(s,(sb(s,3)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5301fc): { /* mov word ptr [bx + 0x10], cx */ tick(s,UINT32_C(0x5301fc),3); wr(s,(sb(s,3)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5301ff): { /* pop word ptr [bx + 0xc] */ tick(s,UINT32_C(0x5301ff),3); uint32_t v=pop(s,16);wr(s,(sb(s,3)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x530202): { /* mov word ptr [bx + 0x12], ax */ tick(s,UINT32_C(0x530202),3); wr(s,(sb(s,3)+((UINT32_C(0x12) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530205): { /* pop ds */ tick(s,UINT32_C(0x530205),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x530206): { /* pop di */ tick(s,UINT32_C(0x530206),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530207): { /* pop si */ tick(s,UINT32_C(0x530207),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530208): { /* mov ax, 0 */ tick(s,UINT32_C(0x530208),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53020b): { /* cmc  */ tick(s,UINT32_C(0x53020b),1); s->flags^=CF; }
case UINT32_C(0x53020c): { /* rcl ax, 1 */ tick(s,UINT32_C(0x53020c),2); uint32_t v=shift(s,5,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53020e): { /* pop bp */ tick(s,UINT32_C(0x53020e),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53020f): { /* retf  */ tick(s,UINT32_C(0x53020f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x530210): { /* push bp */ tick(s,UINT32_C(0x530210),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530211): { /* mov bp, sp */ tick(s,UINT32_C(0x530211),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530213): { /* push bx */ tick(s,UINT32_C(0x530213),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530214): { /* push ds */ tick(s,UINT32_C(0x530214),1); push(s,s->seg[3],16); }
case UINT32_C(0x530215): { /* lds bx, ptr [bp + 8] */ tick(s,UINT32_C(0x530215),3); uint32_t a=(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x530218): { /* mov ax, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x530218),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53021b): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x53021b),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x53021d): { /* mov ax, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x53021d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530220): { /* mov word ptr [bx + 2], ax */ tick(s,UINT32_C(0x530220),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530223): { /* push ds */ tick(s,UINT32_C(0x530223),1); push(s,s->seg[3],16); }
case UINT32_C(0x530224): { /* push bx */ tick(s,UINT32_C(0x530224),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530225): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x530225),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x530228): { /* nop  */ tick(s,UINT32_C(0x530228),1);  }
case UINT32_C(0x530229): { /* push cs */ tick(s,UINT32_C(0x530229),1); push(s,s->seg[1],16); }
case UINT32_C(0x53022a): { /* call 0x5301bd */ tick(s,UINT32_C(0x53022a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5301bd))&65535u));push(s,UINT32_C(0x22d),16);s->ip=target;return; }
case UINT32_C(0x53022d): { /* add sp, 6 */ tick(s,UINT32_C(0x53022d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530230): { /* pop ds */ tick(s,UINT32_C(0x530230),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x530231): { /* pop bx */ tick(s,UINT32_C(0x530231),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530232): { /* pop bp */ tick(s,UINT32_C(0x530232),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530233): { /* retf  */ tick(s,UINT32_C(0x530233),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x530234): { /* push bp */ tick(s,UINT32_C(0x530234),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530235): { /* mov bp, sp */ tick(s,UINT32_C(0x530235),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530237): { /* push si */ tick(s,UINT32_C(0x530237),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530238): { /* push di */ tick(s,UINT32_C(0x530238),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530239): { /* push ds */ tick(s,UINT32_C(0x530239),1); push(s,s->seg[3],16); }
case UINT32_C(0x53023a): { /* lds bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x53023a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x53023d): { /* push word ptr [bx + 0x10] */ tick(s,UINT32_C(0x53023d),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x530240): { /* mov dx, word ptr [bx + 0xe] */ tick(s,UINT32_C(0x530240),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530243): { /* mov si, word ptr [bx + 6] */ tick(s,UINT32_C(0x530243),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530246): { /* mov di, word ptr [bx + 4] */ tick(s,UINT32_C(0x530246),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530249): { /* mov cx, word ptr [bx + 2] */ tick(s,UINT32_C(0x530249),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53024c): { /* call 0x5301ab */ tick(s,UINT32_C(0x53024c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5301ab))&65535u));push(s,UINT32_C(0x24f),16);s->ip=target;return; }
case UINT32_C(0x53024f): { /* mov es, cx */ tick(s,UINT32_C(0x53024f),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x530251): { /* mov cx, word ptr [bx] */ tick(s,UINT32_C(0x530251),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530253): { /* call 0x5301ab */ tick(s,UINT32_C(0x530253),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5301ab))&65535u));push(s,UINT32_C(0x256),16);s->ip=target;return; }
case UINT32_C(0x530256): { /* mov ds, cx */ tick(s,UINT32_C(0x530256),2); s->seg[3]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x530258): { /* pop cx */ tick(s,UINT32_C(0x530258),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530259): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x530259),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53025c): { /* mov bx, word ptr [bp + 8] */ tick(s,UINT32_C(0x53025c),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53025f): { /* int 0x31 */ tick(s,UINT32_C(0x53025f),2); interrupt_guest(s,rd(s,UINT32_C(0x530260),8));if(s->halted)return; }
case UINT32_C(0x530261): { /* push bx */ tick(s,UINT32_C(0x530261),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530262): { /* push ds */ tick(s,UINT32_C(0x530262),1); push(s,s->seg[3],16); }
case UINT32_C(0x530263): { /* lds bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x530263),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x530266): { /* jmp 0x5301ee */ if(rd(s,UINT32_C(0x530266),16)==0x9090){record_tick(s,UINT32_C(0x530266));record_tick(s,UINT32_C(0x530267));s->ip=UINT32_C(0x530268);return;}tick(s,UINT32_C(0x530266),2); s->ip=(sb(s,CS)+((UINT32_C(0x5301ee))&65535u));return; }
case UINT32_C(0x530268): { /* push bp */ tick(s,UINT32_C(0x530268),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530269): { /* mov bp, sp */ tick(s,UINT32_C(0x530269),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53026b): { /* push bx */ tick(s,UINT32_C(0x53026b),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x53026c): { /* push ds */ tick(s,UINT32_C(0x53026c),1); push(s,s->seg[3],16); }
case UINT32_C(0x53026d): { /* lds bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x53026d),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x530270): { /* mov ax, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x530270),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530273): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x530273),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530275): { /* mov ax, word ptr [bp + 0x10] */ tick(s,UINT32_C(0x530275),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530278): { /* mov word ptr [bx + 2], ax */ tick(s,UINT32_C(0x530278),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x53027b): { /* push ds */ tick(s,UINT32_C(0x53027b),1); push(s,s->seg[3],16); }
case UINT32_C(0x53027c): { /* push bx */ tick(s,UINT32_C(0x53027c),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x53027d): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x53027d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x530280): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x530280),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x530283): { /* nop  */ tick(s,UINT32_C(0x530283),1);  }
case UINT32_C(0x530284): { /* push cs */ tick(s,UINT32_C(0x530284),1); push(s,s->seg[1],16); }
case UINT32_C(0x530285): { /* call 0x530234 */ tick(s,UINT32_C(0x530285),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x530234))&65535u));push(s,UINT32_C(0x288),16);s->ip=target;return; }
case UINT32_C(0x530288): { /* add sp, 8 */ tick(s,UINT32_C(0x530288),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53028b): { /* pop ds */ tick(s,UINT32_C(0x53028b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x53028c): { /* pop bx */ tick(s,UINT32_C(0x53028c),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53028d): { /* pop bp */ tick(s,UINT32_C(0x53028d),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53028e): { /* retf  */ tick(s,UINT32_C(0x53028e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x53028f): { /* enter 0, 0 */ tick(s,UINT32_C(0x53028f),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-0); }
case UINT32_C(0x530293): { /* push es */ tick(s,UINT32_C(0x530293),1); push(s,s->seg[0],16); }
case UINT32_C(0x530294): { /* push ds */ tick(s,UINT32_C(0x530294),1); push(s,s->seg[3],16); }
case UINT32_C(0x530295): { /* push si */ tick(s,UINT32_C(0x530295),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530296): { /* push di */ tick(s,UINT32_C(0x530296),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530297): { /* push cx */ tick(s,UINT32_C(0x530297),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530298): { /* lds si, ptr [bp + 0xa] */ tick(s,UINT32_C(0x530298),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x53029b): { /* les di, ptr [bp + 6] */ tick(s,UINT32_C(0x53029b),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x53029e): { /* mov ax, di */ tick(s,UINT32_C(0x53029e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5302a0): { /* mov cx, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x5302a0),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5302a3): { /* jcxz 0x5302d6 */ tick(s,UINT32_C(0x5302a3),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x5302d6))&65535u));return;} }
case UINT32_C(0x5302a5): { /* mov ax, es */ tick(s,UINT32_C(0x5302a5),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5302a7): { /* cmp ax, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x5302a7),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x5302aa): { /* jne 0x5302c6 */ tick(s,UINT32_C(0x5302aa),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5302c6))&65535u));return;} }
case UINT32_C(0x5302ac): { /* cmp di, si */ tick(s,UINT32_C(0x5302ac),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x5302ae): { /* jbe 0x5302c6 */ tick(s,UINT32_C(0x5302ae),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x5302c6))&65535u));return;} }
case UINT32_C(0x5302b0): { /* mov ax, si */ tick(s,UINT32_C(0x5302b0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5302b2): { /* add ax, cx */ tick(s,UINT32_C(0x5302b2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5302b4): { /* cmp di, ax */ tick(s,UINT32_C(0x5302b4),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x5302b6): { /* jae 0x5302c6 */ tick(s,UINT32_C(0x5302b6),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x5302c6))&65535u));return;} }
case UINT32_C(0x5302b8): { /* mov ax, di */ tick(s,UINT32_C(0x5302b8),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5302ba): { /* add si, cx */ tick(s,UINT32_C(0x5302ba),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5302bc): { /* add di, cx */ tick(s,UINT32_C(0x5302bc),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5302be): { /* dec si */ tick(s,UINT32_C(0x5302be),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5302bf): { /* dec di */ tick(s,UINT32_C(0x5302bf),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5302c0): { /* std  */ tick(s,UINT32_C(0x5302c0),1); s->flags|=DF; }
case UINT32_C(0x5302c1): { /* rep movsb byte ptr es:[di], byte ptr [si] */ tick(s,UINT32_C(0x5302c1),2); stringop(s,0,8,1,3,16); }
case UINT32_C(0x5302c3): { /* cld  */ tick(s,UINT32_C(0x5302c3),1); s->flags&=~DF; }
case UINT32_C(0x5302c4): { /* jmp 0x5302d6 */ if(rd(s,UINT32_C(0x5302c4),16)==0x9090){record_tick(s,UINT32_C(0x5302c4));record_tick(s,UINT32_C(0x5302c5));s->ip=UINT32_C(0x5302c6);return;}tick(s,UINT32_C(0x5302c4),2); s->ip=(sb(s,CS)+((UINT32_C(0x5302d6))&65535u));return; }
case UINT32_C(0x5302c6): { /* mov ax, di */ tick(s,UINT32_C(0x5302c6),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5302c8): { /* test al, 1 */ tick(s,UINT32_C(0x5302c8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x5302ca): { /* je 0x5302ce */ tick(s,UINT32_C(0x5302ca),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5302ce))&65535u));return;} }
case UINT32_C(0x5302cc): { /* movsb byte ptr es:[di], byte ptr [si] */ tick(s,UINT32_C(0x5302cc),1); stringop(s,0,8,0,3,16); }
case UINT32_C(0x5302cd): { /* dec cx */ tick(s,UINT32_C(0x5302cd),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5302ce): { /* shr cx, 1 */ tick(s,UINT32_C(0x5302ce),2); uint32_t v=shift(s,1,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5302d0): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x5302d0),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x5302d2): { /* adc cx, cx */ tick(s,UINT32_C(0x5302d2),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5302d4): { /* rep movsb byte ptr es:[di], byte ptr [si] */ tick(s,UINT32_C(0x5302d4),2); stringop(s,0,8,1,3,16); }
case UINT32_C(0x5302d6): { /* mov dx, es */ tick(s,UINT32_C(0x5302d6),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5302d8): { /* pop cx */ tick(s,UINT32_C(0x5302d8),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5302d9): { /* pop di */ tick(s,UINT32_C(0x5302d9),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5302da): { /* pop si */ tick(s,UINT32_C(0x5302da),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5302db): { /* pop ds */ tick(s,UINT32_C(0x5302db),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x5302dc): { /* pop es */ tick(s,UINT32_C(0x5302dc),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x5302dd): { /* leave  */ tick(s,UINT32_C(0x5302dd),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5302de): { /* retf  */ tick(s,UINT32_C(0x5302de),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5302df): { /* enter 0, 0 */ tick(s,UINT32_C(0x5302df),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-0); }
case UINT32_C(0x5302e3): { /* push es */ tick(s,UINT32_C(0x5302e3),1); push(s,s->seg[0],16); }
case UINT32_C(0x5302e4): { /* push di */ tick(s,UINT32_C(0x5302e4),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5302e5): { /* push cx */ tick(s,UINT32_C(0x5302e5),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5302e6): { /* cld  */ tick(s,UINT32_C(0x5302e6),1); s->flags&=~DF; }
case UINT32_C(0x5302e7): { /* les di, ptr [bp + 6] */ tick(s,UINT32_C(0x5302e7),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x5302ea): { /* mov ax, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x5302ea),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5302ed): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5302ed),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5302f0): { /* rep stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x5302f0),2); stringop(s,1,8,1,3,16); }
case UINT32_C(0x5302f2): { /* pop cx */ tick(s,UINT32_C(0x5302f2),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5302f3): { /* pop di */ tick(s,UINT32_C(0x5302f3),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5302f4): { /* pop es */ tick(s,UINT32_C(0x5302f4),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x5302f5): { /* leave  */ tick(s,UINT32_C(0x5302f5),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5302f6): { /* retf  */ tick(s,UINT32_C(0x5302f6),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5302f7): { /* add al, cl */ tick(s,UINT32_C(0x5302f7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x5302f9);return;
case UINT32_C(0x5302f8): { /* enter 0x1c, 0 */ tick(s,UINT32_C(0x5302f8),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-28); }
s->ip=UINT32_C(0x5302fc);return;
case UINT32_C(0x5302f9): { /* sbb al, 0 */ tick(s,UINT32_C(0x5302f9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5302fb): { /* add byte ptr [bx + 0x56], dl */ tick(s,UINT32_C(0x5302fb),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x56) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x56) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x5302fe);return;
case UINT32_C(0x5302fc): { /* push di */ tick(s,UINT32_C(0x5302fc),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5302fd): { /* push si */ tick(s,UINT32_C(0x5302fd),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5302fe): { /* push ds */ tick(s,UINT32_C(0x5302fe),1); push(s,s->seg[3],16); }
case UINT32_C(0x5302ff): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x5302ff),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530302): { /* mov ds, ax */ tick(s,UINT32_C(0x530302),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x530304): { /* nop  */ tick(s,UINT32_C(0x530304),1);  }
case UINT32_C(0x530305): { /* push cs */ tick(s,UINT32_C(0x530305),1); push(s,s->seg[1],16); }
case UINT32_C(0x530306): { /* call 0x5304a2 */ tick(s,UINT32_C(0x530306),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5304a2))&65535u));push(s,UINT32_C(0x309),16);s->ip=target;return; }
case UINT32_C(0x530309): { /* or ax, ax */ tick(s,UINT32_C(0x530309),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53030b): { /* je 0x53032c */ tick(s,UINT32_C(0x53030b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x53032c))&65535u));return;} }
case UINT32_C(0x53030d): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x53030d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530310): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x530310),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530313): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x530313),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x530316): { /* push 0 */ tick(s,UINT32_C(0x530316),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x530318): { /* lea ax, [bp - 0x14] */ tick(s,UINT32_C(0x530318),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53031b): { /* push ss */ tick(s,UINT32_C(0x53031b),1); push(s,s->seg[2],16); }
case UINT32_C(0x53031c): { /* push ax */ tick(s,UINT32_C(0x53031c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x53031d): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x53031d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x530320): { /* push 0xb */ tick(s,UINT32_C(0x530320),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x530322): { /* nop  */ tick(s,UINT32_C(0x530322),1);  }
case UINT32_C(0x530323): { /* push cs */ tick(s,UINT32_C(0x530323),1); push(s,s->seg[1],16); }
case UINT32_C(0x530324): { /* call 0x530268 */ tick(s,UINT32_C(0x530324),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x530268))&65535u));push(s,UINT32_C(0x327),16);s->ip=target;return; }
case UINT32_C(0x530327): { /* add sp, 0xc */ tick(s,UINT32_C(0x530327),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53032a): { /* jmp 0x530377 */ if(rd(s,UINT32_C(0x53032a),16)==0x9090){record_tick(s,UINT32_C(0x53032a));record_tick(s,UINT32_C(0x53032b));s->ip=UINT32_C(0x53032c);return;}tick(s,UINT32_C(0x53032a),2); s->ip=(sb(s,CS)+((UINT32_C(0x530377))&65535u));return; }
case UINT32_C(0x53032c): { /* mov ax, word ptr [0x63e2] */ tick(s,UINT32_C(0x53032c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x63e2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53032f): { /* mov word ptr [bp - 0x1a], ax */ tick(s,UINT32_C(0x53032f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530332): { /* mov word ptr [bp - 0x1c], 0 */ tick(s,UINT32_C(0x530332),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x530337): { /* les bx, ptr [bp - 0x1c] */ tick(s,UINT32_C(0x530337),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x53033a): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x53033a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53033d): { /* and al, 0xf8 */ tick(s,UINT32_C(0x53033d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf8),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53033f): { /* dec ax */ tick(s,UINT32_C(0x53033f),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530340): { /* cmp word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x530340),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x530344): { /* jae 0x53034e */ tick(s,UINT32_C(0x530344),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x53034e))&65535u));return;} }
case UINT32_C(0x530346): { /* sub ax, ax */ tick(s,UINT32_C(0x530346),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530348): { /* pop ds */ tick(s,UINT32_C(0x530348),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x530349): { /* pop si */ tick(s,UINT32_C(0x530349),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53034a): { /* pop di */ tick(s,UINT32_C(0x53034a),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53034b): { /* leave  */ tick(s,UINT32_C(0x53034b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53034c): { /* retf  */ tick(s,UINT32_C(0x53034c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x53034d): { /* nop  */ tick(s,UINT32_C(0x53034d),1);  }
case UINT32_C(0x53034e): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x53034e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530351): { /* and al, 0xf8 */ tick(s,UINT32_C(0x530351),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf8),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x530353): { /* add ax, bx */ tick(s,UINT32_C(0x530353),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530355): { /* mov dx, es */ tick(s,UINT32_C(0x530355),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530357): { /* mov word ptr [bp - 0x18], ax */ tick(s,UINT32_C(0x530357),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x53035a): { /* mov word ptr [bp - 0x16], dx */ tick(s,UINT32_C(0x53035a),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x53035d): { /* les bx, ptr [bp + 8] */ tick(s,UINT32_C(0x53035d),3); uint32_t a=(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x530360): { /* mov di, bx */ tick(s,UINT32_C(0x530360),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530362): { /* mov si, ax */ tick(s,UINT32_C(0x530362),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530364): { /* push ds */ tick(s,UINT32_C(0x530364),1); push(s,s->seg[3],16); }
case UINT32_C(0x530365): { /* mov ds, dx */ tick(s,UINT32_C(0x530365),2); s->seg[3]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x530367): { /* movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x530367),1); stringop(s,0,16,0,3,16); }
case UINT32_C(0x530368): { /* movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x530368),1); stringop(s,0,16,0,3,16); }
case UINT32_C(0x530369): { /* movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x530369),1); stringop(s,0,16,0,3,16); }
case UINT32_C(0x53036a): { /* movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x53036a),1); stringop(s,0,16,0,3,16); }
case UINT32_C(0x53036b): { /* pop ds */ tick(s,UINT32_C(0x53036b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x53036c): { /* les bx, ptr [bp - 0x18] */ tick(s,UINT32_C(0x53036c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x53036f): { /* cmp byte ptr es:[bx + 5], 1 */ tick(s,UINT32_C(0x53036f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x5) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x530374): { /* sbb ax, ax */ tick(s,UINT32_C(0x530374),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530376): { /* inc ax */ tick(s,UINT32_C(0x530376),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530377): { /* mov word ptr [bp + 6], ax */ tick(s,UINT32_C(0x530377),3); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x53037a): { /* pop ds */ tick(s,UINT32_C(0x53037a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x53037b): { /* pop si */ tick(s,UINT32_C(0x53037b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53037c): { /* pop di */ tick(s,UINT32_C(0x53037c),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53037d): { /* leave  */ tick(s,UINT32_C(0x53037d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53037e): { /* retf  */ tick(s,UINT32_C(0x53037e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x53037f): { /* nop  */ tick(s,UINT32_C(0x53037f),1);  }
case UINT32_C(0x530380): { /* enter 0x1c, 0 */ tick(s,UINT32_C(0x530380),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-28); }
case UINT32_C(0x530384): { /* push di */ tick(s,UINT32_C(0x530384),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530385): { /* push si */ tick(s,UINT32_C(0x530385),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530386): { /* push ds */ tick(s,UINT32_C(0x530386),1); push(s,s->seg[3],16); }
case UINT32_C(0x530387): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x530387),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53038a): { /* mov ds, ax */ tick(s,UINT32_C(0x53038a),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x53038c): { /* nop  */ tick(s,UINT32_C(0x53038c),1);  }
case UINT32_C(0x53038d): { /* push cs */ tick(s,UINT32_C(0x53038d),1); push(s,s->seg[1],16); }
case UINT32_C(0x53038e): { /* call 0x5304a2 */ tick(s,UINT32_C(0x53038e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5304a2))&65535u));push(s,UINT32_C(0x391),16);s->ip=target;return; }
case UINT32_C(0x530391): { /* or ax, ax */ tick(s,UINT32_C(0x530391),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530393): { /* je 0x5303b8 */ tick(s,UINT32_C(0x530393),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5303b8))&65535u));return;} }
case UINT32_C(0x530395): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x530395),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530398): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x530398),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x53039b): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x53039b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x53039e): { /* push 0 */ tick(s,UINT32_C(0x53039e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x5303a0): { /* lea ax, [bp - 0x14] */ tick(s,UINT32_C(0x5303a0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5303a3): { /* push ss */ tick(s,UINT32_C(0x5303a3),1); push(s,s->seg[2],16); }
case UINT32_C(0x5303a4): { /* push ax */ tick(s,UINT32_C(0x5303a4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5303a5): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x5303a5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5303a8): { /* push 0xc */ tick(s,UINT32_C(0x5303a8),2); push(s,UINT32_C(0xc),16); }
case UINT32_C(0x5303aa): { /* nop  */ tick(s,UINT32_C(0x5303aa),1);  }
case UINT32_C(0x5303ab): { /* push cs */ tick(s,UINT32_C(0x5303ab),1); push(s,s->seg[1],16); }
case UINT32_C(0x5303ac): { /* call 0x530268 */ tick(s,UINT32_C(0x5303ac),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x530268))&65535u));push(s,UINT32_C(0x3af),16);s->ip=target;return; }
case UINT32_C(0x5303af): { /* add sp, 0xc */ tick(s,UINT32_C(0x5303af),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5303b2): { /* mov word ptr [bp + 6], ax */ tick(s,UINT32_C(0x5303b2),3); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5303b5): { /* jmp 0x5303e9 */ if(rd(s,UINT32_C(0x5303b5),16)==0x9090){record_tick(s,UINT32_C(0x5303b5));record_tick(s,UINT32_C(0x5303b6));s->ip=UINT32_C(0x5303b7);return;}tick(s,UINT32_C(0x5303b5),2); s->ip=(sb(s,CS)+((UINT32_C(0x5303e9))&65535u));return; }
case UINT32_C(0x5303b7): { /* nop  */ tick(s,UINT32_C(0x5303b7),1);  }
case UINT32_C(0x5303b8): { /* mov ax, word ptr [0x63e2] */ tick(s,UINT32_C(0x5303b8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x63e2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5303bb): { /* mov word ptr [bp - 0x1a], ax */ tick(s,UINT32_C(0x5303bb),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5303be): { /* mov word ptr [bp - 0x1c], 0 */ tick(s,UINT32_C(0x5303be),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x5303c3): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x5303c3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5303c6): { /* and al, 0xf8 */ tick(s,UINT32_C(0x5303c6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf8),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5303c8): { /* add ax, word ptr [bp - 0x1c] */ tick(s,UINT32_C(0x5303c8),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5303cb): { /* mov dx, word ptr [bp - 0x1a] */ tick(s,UINT32_C(0x5303cb),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5303ce): { /* mov word ptr [bp - 0x18], ax */ tick(s,UINT32_C(0x5303ce),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5303d1): { /* mov word ptr [bp - 0x16], dx */ tick(s,UINT32_C(0x5303d1),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5303d4): { /* les bx, ptr [bp - 0x18] */ tick(s,UINT32_C(0x5303d4),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x5303d7): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x5303d7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5303da): { /* mov dx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5303da),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5303dd): { /* mov di, bx */ tick(s,UINT32_C(0x5303dd),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5303df): { /* mov si, ax */ tick(s,UINT32_C(0x5303df),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5303e1): { /* push ds */ tick(s,UINT32_C(0x5303e1),1); push(s,s->seg[3],16); }
case UINT32_C(0x5303e2): { /* mov ds, dx */ tick(s,UINT32_C(0x5303e2),2); s->seg[3]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x5303e4): { /* movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x5303e4),1); stringop(s,0,16,0,3,16); }
case UINT32_C(0x5303e5): { /* movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x5303e5),1); stringop(s,0,16,0,3,16); }
case UINT32_C(0x5303e6): { /* movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x5303e6),1); stringop(s,0,16,0,3,16); }
case UINT32_C(0x5303e7): { /* movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x5303e7),1); stringop(s,0,16,0,3,16); }
case UINT32_C(0x5303e8): { /* pop ds */ tick(s,UINT32_C(0x5303e8),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x5303e9): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x5303e9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5303ec): { /* pop ds */ tick(s,UINT32_C(0x5303ec),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x5303ed): { /* pop si */ tick(s,UINT32_C(0x5303ed),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5303ee): { /* pop di */ tick(s,UINT32_C(0x5303ee),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5303ef): { /* leave  */ tick(s,UINT32_C(0x5303ef),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5303f0): { /* retf  */ tick(s,UINT32_C(0x5303f0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5303f1): { /* nop  */ tick(s,UINT32_C(0x5303f1),1);  }
case UINT32_C(0x5303f2): { /* enter 8, 0 */ tick(s,UINT32_C(0x5303f2),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-8); }
case UINT32_C(0x5303f6): { /* push ds */ tick(s,UINT32_C(0x5303f6),1); push(s,s->seg[3],16); }
case UINT32_C(0x5303f7): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x5303f7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5303fa): { /* mov ds, ax */ tick(s,UINT32_C(0x5303fa),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x5303fc): { /* lea ax, [bp - 8] */ tick(s,UINT32_C(0x5303fc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5303ff): { /* push ss */ tick(s,UINT32_C(0x5303ff),1); push(s,s->seg[2],16); }
case UINT32_C(0x530400): { /* push ax */ tick(s,UINT32_C(0x530400),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530401): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x530401),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x530404): { /* push cs */ tick(s,UINT32_C(0x530404),1); push(s,s->seg[1],16); }
case UINT32_C(0x530405): { /* call 0x5302f8 */ tick(s,UINT32_C(0x530405),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5302f8))&65535u));push(s,UINT32_C(0x408),16);s->ip=target;return; }
case UINT32_C(0x530408): { /* add sp, 6 */ tick(s,UINT32_C(0x530408),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53040b): { /* or ax, ax */ tick(s,UINT32_C(0x53040b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53040d): { /* jne 0x530414 */ tick(s,UINT32_C(0x53040d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x530414))&65535u));return;} }
case UINT32_C(0x53040f): { /* sub ax, ax */ tick(s,UINT32_C(0x53040f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530411): { /* pop ds */ tick(s,UINT32_C(0x530411),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x530412): { /* leave  */ tick(s,UINT32_C(0x530412),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530413): { /* retf  */ tick(s,UINT32_C(0x530413),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x530414): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x530414),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530417): { /* pop ds */ tick(s,UINT32_C(0x530417),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x530418): { /* leave  */ tick(s,UINT32_C(0x530418),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530419): { /* retf  */ tick(s,UINT32_C(0x530419),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x53041a): { /* enter 8, 0 */ tick(s,UINT32_C(0x53041a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-8); }
case UINT32_C(0x53041e): { /* push ds */ tick(s,UINT32_C(0x53041e),1); push(s,s->seg[3],16); }
case UINT32_C(0x53041f): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x53041f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530422): { /* mov ds, ax */ tick(s,UINT32_C(0x530422),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x530424): { /* lea ax, [bp - 8] */ tick(s,UINT32_C(0x530424),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530427): { /* push ss */ tick(s,UINT32_C(0x530427),1); push(s,s->seg[2],16); }
case UINT32_C(0x530428): { /* push ax */ tick(s,UINT32_C(0x530428),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530429): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x530429),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x53042c): { /* push cs */ tick(s,UINT32_C(0x53042c),1); push(s,s->seg[1],16); }
case UINT32_C(0x53042d): { /* call 0x5302f8 */ tick(s,UINT32_C(0x53042d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5302f8))&65535u));push(s,UINT32_C(0x430),16);s->ip=target;return; }
case UINT32_C(0x530430): { /* add sp, 6 */ tick(s,UINT32_C(0x530430),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530433): { /* or ax, ax */ tick(s,UINT32_C(0x530433),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530435): { /* je 0x53046e */ tick(s,UINT32_C(0x530435),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x53046e))&65535u));return;} }
case UINT32_C(0x530437): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x530437),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53043a): { /* mov dx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x53043a),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53043d): { /* mov cl, 0x18 */ tick(s,UINT32_C(0x53043d),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x18)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53043f): { /* shr dx, 1 */ tick(s,UINT32_C(0x53043f),2); uint32_t v=shift(s,1,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530441): { /* rcr ax, 1 */ tick(s,UINT32_C(0x530441),2); uint32_t v=shift(s,6,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530443): { /* dec cl */ tick(s,UINT32_C(0x530443),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x530445): { /* jne 0x53043f */ tick(s,UINT32_C(0x530445),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x53043f))&65535u));return;} }
case UINT32_C(0x530447): { /* mov byte ptr [bp - 1], al */ tick(s,UINT32_C(0x530447),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x53044a): { /* mov al, byte ptr [bp + 0xa] */ tick(s,UINT32_C(0x53044a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53044d): { /* mov byte ptr [bp - 4], al */ tick(s,UINT32_C(0x53044d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x530450): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x530450),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530453): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x530453),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530456): { /* mov ax, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x530456),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530459): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x530459),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x53045c): { /* lea ax, [bp - 8] */ tick(s,UINT32_C(0x53045c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53045f): { /* push ss */ tick(s,UINT32_C(0x53045f),1); push(s,s->seg[2],16); }
case UINT32_C(0x530460): { /* push ax */ tick(s,UINT32_C(0x530460),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530461): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x530461),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x530464): { /* push cs */ tick(s,UINT32_C(0x530464),1); push(s,s->seg[1],16); }
case UINT32_C(0x530465): { /* call 0x530380 */ tick(s,UINT32_C(0x530465),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x530380))&65535u));push(s,UINT32_C(0x468),16);s->ip=target;return; }
case UINT32_C(0x530468): { /* add sp, 6 */ tick(s,UINT32_C(0x530468),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53046b): { /* pop ds */ tick(s,UINT32_C(0x53046b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x53046c): { /* leave  */ tick(s,UINT32_C(0x53046c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53046d): { /* retf  */ tick(s,UINT32_C(0x53046d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x53046e): { /* sub ax, ax */ tick(s,UINT32_C(0x53046e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530470): { /* pop ds */ tick(s,UINT32_C(0x530470),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x530471): { /* leave  */ tick(s,UINT32_C(0x530471),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530472): { /* retf  */ tick(s,UINT32_C(0x530472),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x530473): { /* nop  */ tick(s,UINT32_C(0x530473),1);  }
case UINT32_C(0x530474): { /* enter 0x14, 0 */ tick(s,UINT32_C(0x530474),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-20); }
case UINT32_C(0x530478): { /* push ds */ tick(s,UINT32_C(0x530478),1); push(s,s->seg[3],16); }
case UINT32_C(0x530479): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x530479),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53047c): { /* mov ds, ax */ tick(s,UINT32_C(0x53047c),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x53047e): { /* mov word ptr [bp - 6], 0x78 */ tick(s,UINT32_C(0x53047e),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x78),16); }
case UINT32_C(0x530483): { /* push 0 */ tick(s,UINT32_C(0x530483),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x530485): { /* push 0 */ tick(s,UINT32_C(0x530485),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x530487): { /* lea ax, [bp - 0x14] */ tick(s,UINT32_C(0x530487),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53048a): { /* push ss */ tick(s,UINT32_C(0x53048a),1); push(s,s->seg[2],16); }
case UINT32_C(0x53048b): { /* push ax */ tick(s,UINT32_C(0x53048b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x53048c): { /* push 0xff00 */ tick(s,UINT32_C(0x53048c),3); push(s,UINT32_C(0xff00),16); }
case UINT32_C(0x53048f): { /* nop  */ tick(s,UINT32_C(0x53048f),1);  }
case UINT32_C(0x530490): { /* push cs */ tick(s,UINT32_C(0x530490),1); push(s,s->seg[1],16); }
case UINT32_C(0x530491): { /* call 0x530210 */ tick(s,UINT32_C(0x530491),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x530210))&65535u));push(s,UINT32_C(0x494),16);s->ip=target;return; }
case UINT32_C(0x530494): { /* add sp, 0xa */ tick(s,UINT32_C(0x530494),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530497): { /* cmp byte ptr [bp - 2], 1 */ tick(s,UINT32_C(0x530497),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x53049b): { /* sbb ax, ax */ tick(s,UINT32_C(0x53049b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53049d): { /* inc ax */ tick(s,UINT32_C(0x53049d),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53049e): { /* pop ds */ tick(s,UINT32_C(0x53049e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x53049f): { /* leave  */ tick(s,UINT32_C(0x53049f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5304a0): { /* retf  */ tick(s,UINT32_C(0x5304a0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5304a1): { /* nop  */ tick(s,UINT32_C(0x5304a1),1);  }
case UINT32_C(0x5304a2): { /* push ds */ tick(s,UINT32_C(0x5304a2),1); push(s,s->seg[3],16); }
case UINT32_C(0x5304a3): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x5304a3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5304a6): { /* mov ds, ax */ tick(s,UINT32_C(0x5304a6),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x5304a8): { /* cmp word ptr [0x63e2], 1 */ tick(s,UINT32_C(0x5304a8),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x63e2))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x5304ad): { /* sbb ax, ax */ tick(s,UINT32_C(0x5304ad),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5304af): { /* neg ax */ tick(s,UINT32_C(0x5304af),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5304b1): { /* pop ds */ tick(s,UINT32_C(0x5304b1),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x5304b2): { /* retf  */ tick(s,UINT32_C(0x5304b2),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5304b3): { /* nop  */ tick(s,UINT32_C(0x5304b3),1);  }
case UINT32_C(0x5304b4): { /* enter 0x20, 0 */ tick(s,UINT32_C(0x5304b4),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-32); }
case UINT32_C(0x5304b8): { /* push di */ tick(s,UINT32_C(0x5304b8),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5304b9): { /* sub ax, ax */ tick(s,UINT32_C(0x5304b9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5304bb): { /* mov word ptr [bp - 0x1c], ax */ tick(s,UINT32_C(0x5304bb),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5304be): { /* mov word ptr [bp - 0x1e], ax */ tick(s,UINT32_C(0x5304be),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5304c1): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x5304c1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5304c4): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x5304c4),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5304c7): { /* push ax */ tick(s,UINT32_C(0x5304c7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5304c8): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5304c8),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5304cb): { /* lcall 0x290, 0x2256 */ tick(s,UINT32_C(0x5304cb),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x2256);push(s,s->seg[CS],16);push(s,UINT32_C(0x4d0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x5304d0): { /* add ax, 0xf */ tick(s,UINT32_C(0x5304d0),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5304d3): { /* adc dx, 0 */ tick(s,UINT32_C(0x5304d3),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5304d6): { /* mov cl, 4 */ tick(s,UINT32_C(0x5304d6),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5304d8): { /* lcall 0x290, 0x2328 */ tick(s,UINT32_C(0x5304d8),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x2328);push(s,s->seg[CS],16);push(s,UINT32_C(0x4dd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x5304dd): { /* mov word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x5304dd),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5304e0): { /* mov word ptr [bp - 0x14], dx */ tick(s,UINT32_C(0x5304e0),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5304e3): { /* or dx, dx */ tick(s,UINT32_C(0x5304e3),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5304e5): { /* jne 0x5304ec */ tick(s,UINT32_C(0x5304e5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5304ec))&65535u));return;} }
case UINT32_C(0x5304e7): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x5304e7),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x5304ea): { /* jbe 0x5304f2 */ tick(s,UINT32_C(0x5304ea),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x5304f2))&65535u));return;} }
case UINT32_C(0x5304ec): { /* sub ax, ax */ tick(s,UINT32_C(0x5304ec),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5304ee): { /* cdq  */ tick(s,UINT32_C(0x5304ee),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5304ef): { /* pop di */ tick(s,UINT32_C(0x5304ef),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5304f0): { /* leave  */ tick(s,UINT32_C(0x5304f0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5304f1): { /* retf  */ tick(s,UINT32_C(0x5304f1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5304f2): { /* mov ax, dx */ tick(s,UINT32_C(0x5304f2),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5304f4): { /* or ax, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x5304f4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5304f7): { /* je 0x5304ec */ tick(s,UINT32_C(0x5304f7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5304ec))&65535u));return;} }
case UINT32_C(0x5304f9): { /* or dx, dx */ tick(s,UINT32_C(0x5304f9),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5304fb): { /* jne 0x530504 */ tick(s,UINT32_C(0x5304fb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x530504))&65535u));return;} }
case UINT32_C(0x5304fd): { /* cmp word ptr [bp - 0x16], 0x2000 */ tick(s,UINT32_C(0x5304fd),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2000),v=alu(s,2,a,b,16); }
case UINT32_C(0x530502): { /* jbe 0x53050f */ tick(s,UINT32_C(0x530502),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x53050f))&65535u));return;} }
case UINT32_C(0x530504): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x530504),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530507): { /* dec ax */ tick(s,UINT32_C(0x530507),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530508): { /* test word ptr [bp + 0xa], ax */ tick(s,UINT32_C(0x530508),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x53050b): { /* je 0x530541 */ tick(s,UINT32_C(0x53050b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x530541))&65535u));return;} }
case UINT32_C(0x53050d): { /* jmp 0x5304ec */ if(rd(s,UINT32_C(0x53050d),16)==0x9090){record_tick(s,UINT32_C(0x53050d));record_tick(s,UINT32_C(0x53050e));s->ip=UINT32_C(0x53050f);return;}tick(s,UINT32_C(0x53050d),2); s->ip=(sb(s,CS)+((UINT32_C(0x5304ec))&65535u));return; }
case UINT32_C(0x53050f): { /* or dx, dx */ tick(s,UINT32_C(0x53050f),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530511): { /* jne 0x53051a */ tick(s,UINT32_C(0x530511),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x53051a))&65535u));return;} }
case UINT32_C(0x530513): { /* cmp word ptr [bp - 0x16], 0x1000 */ tick(s,UINT32_C(0x530513),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1000),v=alu(s,2,a,b,16); }
case UINT32_C(0x530518): { /* jbe 0x530541 */ tick(s,UINT32_C(0x530518),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x530541))&65535u));return;} }
case UINT32_C(0x53051a): { /* push 0 */ tick(s,UINT32_C(0x53051a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x53051c): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x53051c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x53051f): { /* push 1 */ tick(s,UINT32_C(0x53051f),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x530521): { /* push 0 */ tick(s,UINT32_C(0x530521),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x530523): { /* lcall 0x290, 0x2288 */ tick(s,UINT32_C(0x530523),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x2288);push(s,s->seg[CS],16);push(s,UINT32_C(0x528),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x530528): { /* mov word ptr [bp - 0x1e], ax */ tick(s,UINT32_C(0x530528),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x53052b): { /* mov word ptr [bp - 0x1c], dx */ tick(s,UINT32_C(0x53052b),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x53052e): { /* add ax, 0xf */ tick(s,UINT32_C(0x53052e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530531): { /* adc dx, 0 */ tick(s,UINT32_C(0x530531),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530534): { /* mov cl, 4 */ tick(s,UINT32_C(0x530534),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x530536): { /* lcall 0x290, 0x2328 */ tick(s,UINT32_C(0x530536),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x2328);push(s,s->seg[CS],16);push(s,UINT32_C(0x53b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x53053b): { /* add word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x53053b),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x53053e): { /* adc word ptr [bp - 0x14], dx */ tick(s,UINT32_C(0x53053e),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x530541): { /* mov byte ptr [bp - 0x11], 0x48 */ tick(s,UINT32_C(0x530541),4); wr(s,(sb(s,2)+((UINT32_C(0xffffffef) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x48),8); }
case UINT32_C(0x530545): { /* mov ax, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x530545),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530548): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x530548),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x53054b): { /* lea ax, [bp - 0x12] */ tick(s,UINT32_C(0x53054b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53054e): { /* push ss */ tick(s,UINT32_C(0x53054e),1); push(s,s->seg[2],16); }
case UINT32_C(0x53054f): { /* push ax */ tick(s,UINT32_C(0x53054f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530550): { /* push ss */ tick(s,UINT32_C(0x530550),1); push(s,s->seg[2],16); }
case UINT32_C(0x530551): { /* push ax */ tick(s,UINT32_C(0x530551),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530552): { /* lcall 0x290, 0x1ae2 */ tick(s,UINT32_C(0x530552),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1ae2);push(s,s->seg[CS],16);push(s,UINT32_C(0x557),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x530557): { /* add sp, 8 */ tick(s,UINT32_C(0x530557),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53055a): { /* cmp word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x53055a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x53055e): { /* jne 0x5304ec */ tick(s,UINT32_C(0x53055e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5304ec))&65535u));return;} }
case UINT32_C(0x530560): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x530560),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530563): { /* mov word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x530563),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x530568): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x530568),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x53056b): { /* mov ax, word ptr [bp - 0x1e] */ tick(s,UINT32_C(0x53056b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53056e): { /* mov dx, word ptr [bp - 0x1c] */ tick(s,UINT32_C(0x53056e),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530571): { /* add ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x530571),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530574): { /* adc dx, 0 */ tick(s,UINT32_C(0x530574),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530577): { /* mov cx, 3 */ tick(s,UINT32_C(0x530577),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53057a): { /* shl dx, cl */ tick(s,UINT32_C(0x53057a),2); uint32_t v=shift(s,0,((s->r[2] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53057c): { /* add dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x53057c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53057f): { /* mov word ptr [bp - 0x1a], ax */ tick(s,UINT32_C(0x53057f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530582): { /* mov word ptr [bp - 0x18], dx */ tick(s,UINT32_C(0x530582),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x530585): { /* cmp word ptr [bp - 0x14], 0 */ tick(s,UINT32_C(0x530585),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x530589): { /* jne 0x530592 */ tick(s,UINT32_C(0x530589),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x530592))&65535u));return;} }
case UINT32_C(0x53058b): { /* cmp word ptr [bp - 0x16], 0x800 */ tick(s,UINT32_C(0x53058b),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x800),v=alu(s,2,a,b,16); }
case UINT32_C(0x530590): { /* jbe 0x530597 */ tick(s,UINT32_C(0x530590),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x530597))&65535u));return;} }
case UINT32_C(0x530592): { /* mov ax, 0x800 */ tick(s,UINT32_C(0x530592),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x800)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530595): { /* jmp 0x53059a */ if(rd(s,UINT32_C(0x530595),16)==0x9090){record_tick(s,UINT32_C(0x530595));record_tick(s,UINT32_C(0x530596));s->ip=UINT32_C(0x530597);return;}tick(s,UINT32_C(0x530595),2); s->ip=(sb(s,CS)+((UINT32_C(0x53059a))&65535u));return; }
case UINT32_C(0x530597): { /* mov ax, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x530597),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53059a): { /* mov word ptr [bp + 0xa], ax */ tick(s,UINT32_C(0x53059a),3); wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x53059d): { /* sub ax, ax */ tick(s,UINT32_C(0x53059d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53059f): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x53059f),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5305a2): { /* shl cx, 4 */ tick(s,UINT32_C(0x5305a2),3); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x4),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5305a5): { /* mov dx, cx */ tick(s,UINT32_C(0x5305a5),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5305a7): { /* les di, ptr [bp - 4] */ tick(s,UINT32_C(0x5305a7),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x5305aa): { /* rep stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x5305aa),2); stringop(s,1,8,1,3,16); }
case UINT32_C(0x5305ac): { /* sub bx, bx */ tick(s,UINT32_C(0x5305ac),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5305ae): { /* mov cx, dx */ tick(s,UINT32_C(0x5305ae),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5305b0): { /* add word ptr [bp - 4], cx */ tick(s,UINT32_C(0x5305b0),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x5305b3): { /* adc bx, ax */ tick(s,UINT32_C(0x5305b3),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5305b5): { /* mov cx, 3 */ tick(s,UINT32_C(0x5305b5),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5305b8): { /* shl bx, cl */ tick(s,UINT32_C(0x5305b8),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5305ba): { /* add word ptr [bp - 2], bx */ tick(s,UINT32_C(0x5305ba),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x5305bd): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5305bd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5305c0): { /* sub dx, dx */ tick(s,UINT32_C(0x5305c0),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5305c2): { /* sub word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x5305c2),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x5305c5): { /* sbb word ptr [bp - 0x14], dx */ tick(s,UINT32_C(0x5305c5),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x5305c8): { /* mov ax, word ptr [bp - 0x14] */ tick(s,UINT32_C(0x5305c8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5305cb): { /* or ax, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x5305cb),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5305ce): { /* jne 0x530585 */ tick(s,UINT32_C(0x5305ce),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x530585))&65535u));return;} }
case UINT32_C(0x5305d0): { /* mov ax, word ptr [bp - 0x1a] */ tick(s,UINT32_C(0x5305d0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5305d3): { /* mov dx, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x5305d3),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5305d6): { /* pop di */ tick(s,UINT32_C(0x5305d6),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5305d7): { /* leave  */ tick(s,UINT32_C(0x5305d7),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5305d8): { /* retf  */ tick(s,UINT32_C(0x5305d8),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5305d9): { /* enter 0x16, 0 */ tick(s,UINT32_C(0x5305d9),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-22); }
case UINT32_C(0x5305dd): { /* mov byte ptr [bp - 0xd], 0x49 */ tick(s,UINT32_C(0x5305dd),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff3) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x49),8); }
case UINT32_C(0x5305e1): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x5305e1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5305e4): { /* mov word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x5305e4),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5305e7): { /* mov word ptr [bp - 0x10], 0 */ tick(s,UINT32_C(0x5305e7),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x5305ec): { /* lea ax, [bp - 0x16] */ tick(s,UINT32_C(0x5305ec),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5305ef): { /* push ss */ tick(s,UINT32_C(0x5305ef),1); push(s,s->seg[2],16); }
case UINT32_C(0x5305f0): { /* push ax */ tick(s,UINT32_C(0x5305f0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5305f1): { /* lea ax, [bp - 0xe] */ tick(s,UINT32_C(0x5305f1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5305f4): { /* push ss */ tick(s,UINT32_C(0x5305f4),1); push(s,s->seg[2],16); }
case UINT32_C(0x5305f5): { /* push ax */ tick(s,UINT32_C(0x5305f5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5305f6): { /* push ss */ tick(s,UINT32_C(0x5305f6),1); push(s,s->seg[2],16); }
case UINT32_C(0x5305f7): { /* push ax */ tick(s,UINT32_C(0x5305f7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5305f8): { /* lcall 0x290, 0x1d0 */ tick(s,UINT32_C(0x5305f8),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1d0);push(s,s->seg[CS],16);push(s,UINT32_C(0x5fd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x5305fd): { /* leave  */ tick(s,UINT32_C(0x5305fd),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5305fe): { /* retf  */ tick(s,UINT32_C(0x5305fe),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5305ff): { /* add byte ptr [bx + si], bh */ tick(s,UINT32_C(0x5305ff),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x530601): { /* add ax, word ptr [bx + si] */ tick(s,UINT32_C(0x530601),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x530603): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x530603),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x530605): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x530605),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x530607): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x530607),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x530609): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x530609),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x53060b): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x53060b),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x53060d): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x53060d),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x53060f): { /* add bl, al */ tick(s,UINT32_C(0x53060f),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x530611): { /* das  */ tick(s,UINT32_C(0x530611),1); fail(s,"unsupported das"); }
case UINT32_C(0x530612): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x530612),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x530614): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x530614),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x530616): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x530616),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x530618): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x530618),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x53061a): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x53061a),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x53061c): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x53061c),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x53061e): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x53061e),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x530620);return;
default: fail(s,"untranslated instruction address"); }}
