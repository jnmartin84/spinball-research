static void page_2d0(CPU *s) { switch(s->ip) {
case UINT32_C(0x2d0000): { /* retf  */ tick(s,UINT32_C(0x2d0000),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2d0001): { /* pop ds */ tick(s,UINT32_C(0x2d0001),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2d0002): { /* leave  */ tick(s,UINT32_C(0x2d0002),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0003): { /* retf  */ tick(s,UINT32_C(0x2d0003),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2d0004): { /* push bp */ tick(s,UINT32_C(0x2d0004),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0005): { /* mov bp, sp */ tick(s,UINT32_C(0x2d0005),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0007): { /* push ds */ tick(s,UINT32_C(0x2d0007),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d0008): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2d0008),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d000b): { /* mov ds, ax */ tick(s,UINT32_C(0x2d000b),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2d000d): { /* cmp word ptr [bp + 8], 0 */ tick(s,UINT32_C(0x2d000d),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d0011): { /* jne 0x2d0019 */ tick(s,UINT32_C(0x2d0011),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0019))&65535u));return;} }
case UINT32_C(0x2d0013): { /* cmp word ptr [bp + 6], 2 */ tick(s,UINT32_C(0x2d0013),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d0017): { /* jbe 0x2d0062 */ tick(s,UINT32_C(0x2d0017),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2d0062))&65535u));return;} }
case UINT32_C(0x2d0019): { /* mov es, word ptr [0x6cd8] */ tick(s,UINT32_C(0x2d0019),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cd8))&65535u)),16)); }
case UINT32_C(0x2d001d): { /* mov byte ptr es:[0xd30], 1 */ tick(s,UINT32_C(0x2d001d),6); wr(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2d0023): { /* cmp word ptr [0x308], 0 */ tick(s,UINT32_C(0x2d0023),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x308))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x2d0028);return;
case UINT32_C(0x2d0025): { /* or byte ptr [bp + di], al */ tick(s,UINT32_C(0x2d0025),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x2d0027): { /* add byte ptr [si + 0x18], dh */ tick(s,UINT32_C(0x2d0027),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x18) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x18) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x2d002a);return;
case UINT32_C(0x2d0028): { /* je 0x2d0042 */ tick(s,UINT32_C(0x2d0028),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0042))&65535u));return;} }
case UINT32_C(0x2d002a): { /* mov es, word ptr [0x6cda] */ tick(s,UINT32_C(0x2d002a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cda))&65535u)),16)); }
case UINT32_C(0x2d002e): { /* cmp byte ptr es:[0x341f], 0 */ tick(s,UINT32_C(0x2d002e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341f))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x2d0034);return;
case UINT32_C(0x2d0030): { /* pop ds */ tick(s,UINT32_C(0x2d0030),2); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2d0032): { /* xor al, 0 */ tick(s,UINT32_C(0x2d0032),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2d0034);return;
case UINT32_C(0x2d0033): { /* add byte ptr [di + 0xc], dh */ tick(s,UINT32_C(0x2d0033),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xc) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xc) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x2d0036);return;
case UINT32_C(0x2d0034): { /* jne 0x2d0042 */ tick(s,UINT32_C(0x2d0034),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0042))&65535u));return;} }
case UINT32_C(0x2d0036): { /* mov es, word ptr [0x6cdc] */ tick(s,UINT32_C(0x2d0036),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cdc))&65535u)),16)); }
s->ip=UINT32_C(0x2d003a);return;
case UINT32_C(0x2d0038): { /* fsubr qword ptr [si + 0x26] */ tick(s,UINT32_C(0x2d0038),3); s->fp[s->top]=fp_load(s,(sb(s,3)+((UINT32_C(0x26) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8) - s->fp[s->top]; }
s->ip=UINT32_C(0x2d003b);return;
case UINT32_C(0x2d0039): { /* insb byte ptr es:[di], dx */ tick(s,UINT32_C(0x2d0039),1); fail(s,"unsupported insb"); }
case UINT32_C(0x2d003a): { /* mov byte ptr es:[0x340d], 2 */ tick(s,UINT32_C(0x2d003a),6); wr(s,(sb(s,0)+((UINT32_C(0x340d))&65535u)),UINT32_C(0x2),8); }
s->ip=UINT32_C(0x2d0040);return;
case UINT32_C(0x2d003b): { /* mov byte ptr [0x340d], 2 */ tick(s,UINT32_C(0x2d003b),5); wr(s,(sb(s,3)+((UINT32_C(0x340d))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x2d0040): { /* jmp 0x2d005f */ if(rd(s,UINT32_C(0x2d0040),16)==0x9090){record_tick(s,UINT32_C(0x2d0040));record_tick(s,UINT32_C(0x2d0041));s->ip=UINT32_C(0x2d0042);return;}tick(s,UINT32_C(0x2d0040),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d005f))&65535u));return; }
case UINT32_C(0x2d0042): { /* cmp word ptr [0x308], 0 */ tick(s,UINT32_C(0x2d0042),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x308))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d0047): { /* je 0x2d005f */ tick(s,UINT32_C(0x2d0047),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d005f))&65535u));return;} }
case UINT32_C(0x2d0049): { /* mov es, word ptr [0x6cda] */ tick(s,UINT32_C(0x2d0049),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cda))&65535u)),16)); }
case UINT32_C(0x2d004d): { /* cmp byte ptr es:[0x341f], 0 */ tick(s,UINT32_C(0x2d004d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341f))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0053): { /* je 0x2d005f */ tick(s,UINT32_C(0x2d0053),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d005f))&65535u));return;} }
case UINT32_C(0x2d0055): { /* mov es, word ptr [0x6cdc] */ tick(s,UINT32_C(0x2d0055),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cdc))&65535u)),16)); }
case UINT32_C(0x2d0059): { /* mov byte ptr es:[0x340d], 1 */ tick(s,UINT32_C(0x2d0059),6); wr(s,(sb(s,0)+((UINT32_C(0x340d))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2d005f): { /* pop ds */ tick(s,UINT32_C(0x2d005f),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2d0060): { /* leave  */ tick(s,UINT32_C(0x2d0060),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0061): { /* retf  */ tick(s,UINT32_C(0x2d0061),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2d0062): { /* mov es, word ptr [0x6cd8] */ tick(s,UINT32_C(0x2d0062),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cd8))&65535u)),16)); }
case UINT32_C(0x2d0066): { /* mov byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x2d0066),6); wr(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2d006c): { /* pop ds */ tick(s,UINT32_C(0x2d006c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2d006d): { /* leave  */ tick(s,UINT32_C(0x2d006d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d006e): { /* retf  */ tick(s,UINT32_C(0x2d006e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2d006f): { /* nop  */ tick(s,UINT32_C(0x2d006f),1);  }
case UINT32_C(0x2d0070): { /* enter 0x56, 0 */ tick(s,UINT32_C(0x2d0070),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-86); }
case UINT32_C(0x2d0074): { /* push si */ tick(s,UINT32_C(0x2d0074),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0075): { /* push ds */ tick(s,UINT32_C(0x2d0075),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d0076): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2d0076),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0079): { /* mov ds, ax */ tick(s,UINT32_C(0x2d0079),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2d007b): { /* sub si, si */ tick(s,UINT32_C(0x2d007b),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d007d): { /* jmp 0x2d0081 */ if(rd(s,UINT32_C(0x2d007d),16)==0x9090){record_tick(s,UINT32_C(0x2d007d));record_tick(s,UINT32_C(0x2d007e));s->ip=UINT32_C(0x2d007f);return;}tick(s,UINT32_C(0x2d007d),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d0081))&65535u));return; }
case UINT32_C(0x2d007f): { /* nop  */ tick(s,UINT32_C(0x2d007f),1);  }
case UINT32_C(0x2d0080): { /* inc si */ tick(s,UINT32_C(0x2d0080),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0081): { /* cmp si, 0x2f */ tick(s,UINT32_C(0x2d0081),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2f),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d0084): { /* jle 0x2d0089 */ tick(s,UINT32_C(0x2d0084),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2d0089))&65535u));return;} }
case UINT32_C(0x2d0086): { /* jmp 0x2d0454 */ tick(s,UINT32_C(0x2d0086),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d0454))&65535u));return; }
case UINT32_C(0x2d0087): { /* retf  */ tick(s,UINT32_C(0x2d0087),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2d0088): { /* add ax, si */ tick(s,UINT32_C(0x2d0088),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2d008a);return;
case UINT32_C(0x2d0089): { /* mov byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x2d0089),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
s->ip=UINT32_C(0x2d008d);return;
case UINT32_C(0x2d008a): { /* inc si */ tick(s,UINT32_C(0x2d008a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d008b): { /* inc byte ptr [bx + si] */ tick(s,UINT32_C(0x2d008b),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x2d008d): { /* mov ax, si */ tick(s,UINT32_C(0x2d008d),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d008f): { /* jmp 0x2d03ca */ tick(s,UINT32_C(0x2d008f),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d03ca))&65535u));return; }
case UINT32_C(0x2d0092): { /* push 0x338 */ tick(s,UINT32_C(0x2d0092),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2d0095): { /* push 0xaca */ tick(s,UINT32_C(0x2d0095),3); push(s,UINT32_C(0xaca),16); }
case UINT32_C(0x2d0098): { /* push ds */ tick(s,UINT32_C(0x2d0098),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d0099): { /* push 0x30a */ tick(s,UINT32_C(0x2d0099),3); push(s,UINT32_C(0x30a),16); }
case UINT32_C(0x2d009c): { /* push ds */ tick(s,UINT32_C(0x2d009c),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d009d): { /* push 0x314 */ tick(s,UINT32_C(0x2d009d),3); push(s,UINT32_C(0x314),16); }
case UINT32_C(0x2d00a0): { /* push 0x338 */ tick(s,UINT32_C(0x2d00a0),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2d00a3): { /* push 0x490 */ tick(s,UINT32_C(0x2d00a3),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x2d00a6): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x2d00a6),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0xab),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d00ab): { /* add sp, 0x10 */ tick(s,UINT32_C(0x2d00ab),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d00ae): { /* jmp 0x2d041a */ tick(s,UINT32_C(0x2d00ae),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d041a))&65535u));return; }
case UINT32_C(0x2d00b1): { /* nop  */ tick(s,UINT32_C(0x2d00b1),1);  }
case UINT32_C(0x2d00b2): { /* mov es, word ptr [0x6cde] */ tick(s,UINT32_C(0x2d00b2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cde))&65535u)),16)); }
case UINT32_C(0x2d00b6): { /* push word ptr es:[0x3438] */ tick(s,UINT32_C(0x2d00b6),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3438))&65535u)),16),16); }
case UINT32_C(0x2d00bb): { /* push ds */ tick(s,UINT32_C(0x2d00bb),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d00bc): { /* push 0x31c */ tick(s,UINT32_C(0x2d00bc),3); push(s,UINT32_C(0x31c),16); }
case UINT32_C(0x2d00bf): { /* push ds */ tick(s,UINT32_C(0x2d00bf),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d00c0): { /* push 0x329 */ tick(s,UINT32_C(0x2d00c0),3); push(s,UINT32_C(0x329),16); }
case UINT32_C(0x2d00c3): { /* push 0x338 */ tick(s,UINT32_C(0x2d00c3),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2d00c6): { /* push 0x490 */ tick(s,UINT32_C(0x2d00c6),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x2d00c9): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x2d00c9),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0xce),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d00ce): { /* add sp, 0xe */ tick(s,UINT32_C(0x2d00ce),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d00d1): { /* jmp 0x2d041a */ tick(s,UINT32_C(0x2d00d1),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d041a))&65535u));return; }
case UINT32_C(0x2d00d4): { /* mov byte ptr [bp - 2], 1 */ tick(s,UINT32_C(0x2d00d4),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2d00d8): { /* jmp 0x2d041a */ tick(s,UINT32_C(0x2d00d8),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d041a))&65535u));return; }
case UINT32_C(0x2d00db): { /* nop  */ tick(s,UINT32_C(0x2d00db),1);  }
case UINT32_C(0x2d00dc): { /* cmp word ptr [0x308], 0 */ tick(s,UINT32_C(0x2d00dc),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x308))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d00e1): { /* je 0x2d00f6 */ tick(s,UINT32_C(0x2d00e1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d00f6))&65535u));return;} }
case UINT32_C(0x2d00e3): { /* push ds */ tick(s,UINT32_C(0x2d00e3),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d00e4): { /* push 0x331 */ tick(s,UINT32_C(0x2d00e4),3); push(s,UINT32_C(0x331),16); }
case UINT32_C(0x2d00e7): { /* lea ax, [bp - 0x2a] */ tick(s,UINT32_C(0x2d00e7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d00ea): { /* push ss */ tick(s,UINT32_C(0x2d00ea),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d00eb): { /* push ax */ tick(s,UINT32_C(0x2d00eb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d00ec): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2d00ec),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0xf1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d00f1): { /* add sp, 8 */ tick(s,UINT32_C(0x2d00f1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d00f4): { /* jmp 0x2d0107 */ if(rd(s,UINT32_C(0x2d00f4),16)==0x9090){record_tick(s,UINT32_C(0x2d00f4));record_tick(s,UINT32_C(0x2d00f5));s->ip=UINT32_C(0x2d00f6);return;}tick(s,UINT32_C(0x2d00f4),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d0107))&65535u));return; }
case UINT32_C(0x2d00f6): { /* push ds */ tick(s,UINT32_C(0x2d00f6),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d00f7): { /* push 0x336 */ tick(s,UINT32_C(0x2d00f7),3); push(s,UINT32_C(0x336),16); }
case UINT32_C(0x2d00fa): { /* lea ax, [bp - 0x2a] */ tick(s,UINT32_C(0x2d00fa),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d00fd): { /* push ss */ tick(s,UINT32_C(0x2d00fd),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d00fe): { /* push ax */ tick(s,UINT32_C(0x2d00fe),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d00ff): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2d00ff),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x104),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0104): { /* add sp, 8 */ tick(s,UINT32_C(0x2d0104),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0107): { /* mov es, word ptr [0x6cdc] */ tick(s,UINT32_C(0x2d0107),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cdc))&65535u)),16)); }
case UINT32_C(0x2d010b): { /* mov al, byte ptr es:[0x340d] */ tick(s,UINT32_C(0x2d010b),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x340d))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d010f): { /* sub ah, ah */ tick(s,UINT32_C(0x2d010f),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d0111): { /* jmp 0x2d0154 */ if(rd(s,UINT32_C(0x2d0111),16)==0x9090){record_tick(s,UINT32_C(0x2d0111));record_tick(s,UINT32_C(0x2d0112));s->ip=UINT32_C(0x2d0113);return;}tick(s,UINT32_C(0x2d0111),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d0154))&65535u));return; }
case UINT32_C(0x2d0113): { /* nop  */ tick(s,UINT32_C(0x2d0113),1);  }
case UINT32_C(0x2d0114): { /* push ds */ tick(s,UINT32_C(0x2d0114),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d0115): { /* push 0x33c */ tick(s,UINT32_C(0x2d0115),3); push(s,UINT32_C(0x33c),16); }
case UINT32_C(0x2d0118): { /* lea ax, [bp - 0x54] */ tick(s,UINT32_C(0x2d0118),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffac) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d011b): { /* push ss */ tick(s,UINT32_C(0x2d011b),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d011c): { /* push ax */ tick(s,UINT32_C(0x2d011c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d011d): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2d011d),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x122),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0122): { /* add sp, 8 */ tick(s,UINT32_C(0x2d0122),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0125): { /* jmp 0x2d0160 */ if(rd(s,UINT32_C(0x2d0125),16)==0x9090){record_tick(s,UINT32_C(0x2d0125));record_tick(s,UINT32_C(0x2d0126));s->ip=UINT32_C(0x2d0127);return;}tick(s,UINT32_C(0x2d0125),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d0160))&65535u));return; }
case UINT32_C(0x2d0127): { /* nop  */ tick(s,UINT32_C(0x2d0127),1);  }
case UINT32_C(0x2d0128): { /* push ds */ tick(s,UINT32_C(0x2d0128),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d0129): { /* push 0x341 */ tick(s,UINT32_C(0x2d0129),3); push(s,UINT32_C(0x341),16); }
case UINT32_C(0x2d012c): { /* lea ax, [bp - 0x54] */ tick(s,UINT32_C(0x2d012c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffac) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d012f): { /* push ss */ tick(s,UINT32_C(0x2d012f),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d0130): { /* push ax */ tick(s,UINT32_C(0x2d0130),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0131): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2d0131),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x136),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0136): { /* add sp, 8 */ tick(s,UINT32_C(0x2d0136),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0139): { /* jmp 0x2d0160 */ if(rd(s,UINT32_C(0x2d0139),16)==0x9090){record_tick(s,UINT32_C(0x2d0139));record_tick(s,UINT32_C(0x2d013a));s->ip=UINT32_C(0x2d013b);return;}tick(s,UINT32_C(0x2d0139),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d0160))&65535u));return; }
case UINT32_C(0x2d013b): { /* nop  */ tick(s,UINT32_C(0x2d013b),1);  }
case UINT32_C(0x2d013c): { /* push ds */ tick(s,UINT32_C(0x2d013c),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d013d): { /* push 0x346 */ tick(s,UINT32_C(0x2d013d),3); push(s,UINT32_C(0x346),16); }
case UINT32_C(0x2d0140): { /* lea ax, [bp - 0x54] */ tick(s,UINT32_C(0x2d0140),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffac) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0143): { /* push ss */ tick(s,UINT32_C(0x2d0143),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d0144): { /* push ax */ tick(s,UINT32_C(0x2d0144),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0145): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2d0145),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x14a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d014a): { /* add sp, 8 */ tick(s,UINT32_C(0x2d014a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d014d): { /* jmp 0x2d0160 */ if(rd(s,UINT32_C(0x2d014d),16)==0x9090){record_tick(s,UINT32_C(0x2d014d));record_tick(s,UINT32_C(0x2d014e));s->ip=UINT32_C(0x2d014f);return;}tick(s,UINT32_C(0x2d014d),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d0160))&65535u));return; }
case UINT32_C(0x2d014f): { /* nop  */ tick(s,UINT32_C(0x2d014f),1);  }
case UINT32_C(0x2d0150): { /* jmp 0x2d0160 */ if(rd(s,UINT32_C(0x2d0150),16)==0x9090){record_tick(s,UINT32_C(0x2d0150));record_tick(s,UINT32_C(0x2d0151));s->ip=UINT32_C(0x2d0152);return;}tick(s,UINT32_C(0x2d0150),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d0160))&65535u));return; }
case UINT32_C(0x2d0152): { /* jmp 0x2d0160 */ if(rd(s,UINT32_C(0x2d0152),16)==0x9090){record_tick(s,UINT32_C(0x2d0152));record_tick(s,UINT32_C(0x2d0153));s->ip=UINT32_C(0x2d0154);return;}tick(s,UINT32_C(0x2d0152),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d0160))&65535u));return; }
case UINT32_C(0x2d0154): { /* or ax, ax */ tick(s,UINT32_C(0x2d0154),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0156): { /* je 0x2d0114 */ tick(s,UINT32_C(0x2d0156),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0114))&65535u));return;} }
case UINT32_C(0x2d0158): { /* dec ax */ tick(s,UINT32_C(0x2d0158),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0159): { /* je 0x2d0128 */ tick(s,UINT32_C(0x2d0159),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0128))&65535u));return;} }
case UINT32_C(0x2d015b): { /* dec ax */ tick(s,UINT32_C(0x2d015b),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d015c): { /* je 0x2d013c */ tick(s,UINT32_C(0x2d015c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d013c))&65535u));return;} }
case UINT32_C(0x2d015e): { /* jmp 0x2d0150 */ if(rd(s,UINT32_C(0x2d015e),16)==0x9090){record_tick(s,UINT32_C(0x2d015e));record_tick(s,UINT32_C(0x2d015f));s->ip=UINT32_C(0x2d0160);return;}tick(s,UINT32_C(0x2d015e),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d0150))&65535u));return; }
case UINT32_C(0x2d0160): { /* lea ax, [bp - 0x54] */ tick(s,UINT32_C(0x2d0160),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffac) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0163): { /* push ss */ tick(s,UINT32_C(0x2d0163),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d0164): { /* push ax */ tick(s,UINT32_C(0x2d0164),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0165): { /* push ds */ tick(s,UINT32_C(0x2d0165),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d0166): { /* push 0x34b */ tick(s,UINT32_C(0x2d0166),3); push(s,UINT32_C(0x34b),16); }
case UINT32_C(0x2d0169): { /* lea ax, [bp - 0x2a] */ tick(s,UINT32_C(0x2d0169),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d016c): { /* push ss */ tick(s,UINT32_C(0x2d016c),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d016d): { /* push ax */ tick(s,UINT32_C(0x2d016d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d016e): { /* push ds */ tick(s,UINT32_C(0x2d016e),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d016f): { /* push 0x356 */ tick(s,UINT32_C(0x2d016f),3); push(s,UINT32_C(0x356),16); }
case UINT32_C(0x2d0172): { /* push ds */ tick(s,UINT32_C(0x2d0172),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d0173): { /* push 0x35a */ tick(s,UINT32_C(0x2d0173),3); push(s,UINT32_C(0x35a),16); }
case UINT32_C(0x2d0176): { /* push 0x338 */ tick(s,UINT32_C(0x2d0176),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2d0179): { /* push 0x490 */ tick(s,UINT32_C(0x2d0179),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x2d017c): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x2d017c),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0x181),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0181): { /* add sp, 0x18 */ tick(s,UINT32_C(0x2d0181),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0184): { /* jmp 0x2d041a */ tick(s,UINT32_C(0x2d0184),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d041a))&65535u));return; }
case UINT32_C(0x2d0187): { /* nop  */ tick(s,UINT32_C(0x2d0187),1);  }
case UINT32_C(0x2d0188): { /* mov byte ptr [bp - 2], 1 */ tick(s,UINT32_C(0x2d0188),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2d018c): { /* jmp 0x2d041a */ tick(s,UINT32_C(0x2d018c),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d041a))&65535u));return; }
case UINT32_C(0x2d018f): { /* nop  */ tick(s,UINT32_C(0x2d018f),1);  }
case UINT32_C(0x2d0190): { /* mov es, word ptr [0x6cdc] */ tick(s,UINT32_C(0x2d0190),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cdc))&65535u)),16)); }
case UINT32_C(0x2d0194): { /* mov al, byte ptr es:[0x340d] */ tick(s,UINT32_C(0x2d0194),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x340d))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0198): { /* sub ah, ah */ tick(s,UINT32_C(0x2d0198),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d019a): { /* jmp 0x2d020c */ if(rd(s,UINT32_C(0x2d019a),16)==0x9090){record_tick(s,UINT32_C(0x2d019a));record_tick(s,UINT32_C(0x2d019b));s->ip=UINT32_C(0x2d019c);return;}tick(s,UINT32_C(0x2d019a),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d020c))&65535u));return; }
case UINT32_C(0x2d019c): { /* push ds */ tick(s,UINT32_C(0x2d019c),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d019d): { /* push 0x368 */ tick(s,UINT32_C(0x2d019d),3); push(s,UINT32_C(0x368),16); }
case UINT32_C(0x2d01a0): { /* lea ax, [bp - 0x2a] */ tick(s,UINT32_C(0x2d01a0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d01a3): { /* push ss */ tick(s,UINT32_C(0x2d01a3),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d01a4): { /* push ax */ tick(s,UINT32_C(0x2d01a4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d01a5): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2d01a5),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x1aa),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d01aa): { /* add sp, 8 */ tick(s,UINT32_C(0x2d01aa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d01ad): { /* push ds */ tick(s,UINT32_C(0x2d01ad),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d01ae): { /* push 0x36d */ tick(s,UINT32_C(0x2d01ae),3); push(s,UINT32_C(0x36d),16); }
case UINT32_C(0x2d01b1): { /* lea ax, [bp - 0x54] */ tick(s,UINT32_C(0x2d01b1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffac) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d01b4): { /* push ss */ tick(s,UINT32_C(0x2d01b4),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d01b5): { /* push ax */ tick(s,UINT32_C(0x2d01b5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d01b6): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2d01b6),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x1bb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d01bb): { /* add sp, 8 */ tick(s,UINT32_C(0x2d01bb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d01be): { /* jmp 0x2d0218 */ if(rd(s,UINT32_C(0x2d01be),16)==0x9090){record_tick(s,UINT32_C(0x2d01be));record_tick(s,UINT32_C(0x2d01bf));s->ip=UINT32_C(0x2d01c0);return;}tick(s,UINT32_C(0x2d01be),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d0218))&65535u));return; }
case UINT32_C(0x2d01c0): { /* push ds */ tick(s,UINT32_C(0x2d01c0),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d01c1): { /* push 0x372 */ tick(s,UINT32_C(0x2d01c1),3); push(s,UINT32_C(0x372),16); }
case UINT32_C(0x2d01c4): { /* lea ax, [bp - 0x2a] */ tick(s,UINT32_C(0x2d01c4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d01c7): { /* push ss */ tick(s,UINT32_C(0x2d01c7),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d01c8): { /* push ax */ tick(s,UINT32_C(0x2d01c8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d01c9): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2d01c9),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x1ce),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d01ce): { /* add sp, 8 */ tick(s,UINT32_C(0x2d01ce),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d01d1): { /* push ds */ tick(s,UINT32_C(0x2d01d1),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d01d2): { /* push 0x378 */ tick(s,UINT32_C(0x2d01d2),3); push(s,UINT32_C(0x378),16); }
case UINT32_C(0x2d01d5): { /* lea ax, [bp - 0x54] */ tick(s,UINT32_C(0x2d01d5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffac) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d01d8): { /* push ss */ tick(s,UINT32_C(0x2d01d8),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d01d9): { /* push ax */ tick(s,UINT32_C(0x2d01d9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d01da): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2d01da),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x1df),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d01df): { /* add sp, 8 */ tick(s,UINT32_C(0x2d01df),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d01e2): { /* jmp 0x2d0218 */ if(rd(s,UINT32_C(0x2d01e2),16)==0x9090){record_tick(s,UINT32_C(0x2d01e2));record_tick(s,UINT32_C(0x2d01e3));s->ip=UINT32_C(0x2d01e4);return;}tick(s,UINT32_C(0x2d01e2),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d0218))&65535u));return; }
case UINT32_C(0x2d01e4): { /* push ds */ tick(s,UINT32_C(0x2d01e4),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d01e5): { /* push 0x37d */ tick(s,UINT32_C(0x2d01e5),3); push(s,UINT32_C(0x37d),16); }
case UINT32_C(0x2d01e8): { /* lea ax, [bp - 0x2a] */ tick(s,UINT32_C(0x2d01e8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d01eb): { /* push ss */ tick(s,UINT32_C(0x2d01eb),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d01ec): { /* push ax */ tick(s,UINT32_C(0x2d01ec),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d01ed): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2d01ed),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x1f2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d01f2): { /* add sp, 8 */ tick(s,UINT32_C(0x2d01f2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d01f5): { /* push ds */ tick(s,UINT32_C(0x2d01f5),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d01f6): { /* push 0x383 */ tick(s,UINT32_C(0x2d01f6),3); push(s,UINT32_C(0x383),16); }
case UINT32_C(0x2d01f9): { /* lea ax, [bp - 0x54] */ tick(s,UINT32_C(0x2d01f9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffac) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d01fc): { /* push ss */ tick(s,UINT32_C(0x2d01fc),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d01fd): { /* push ax */ tick(s,UINT32_C(0x2d01fd),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d01fe): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2d01fe),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x203),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0203): { /* add sp, 8 */ tick(s,UINT32_C(0x2d0203),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0206): { /* jmp 0x2d0218 */ if(rd(s,UINT32_C(0x2d0206),16)==0x9090){record_tick(s,UINT32_C(0x2d0206));record_tick(s,UINT32_C(0x2d0207));s->ip=UINT32_C(0x2d0208);return;}tick(s,UINT32_C(0x2d0206),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d0218))&65535u));return; }
case UINT32_C(0x2d0208): { /* jmp 0x2d0218 */ if(rd(s,UINT32_C(0x2d0208),16)==0x9090){record_tick(s,UINT32_C(0x2d0208));record_tick(s,UINT32_C(0x2d0209));s->ip=UINT32_C(0x2d020a);return;}tick(s,UINT32_C(0x2d0208),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d0218))&65535u));return; }
case UINT32_C(0x2d020a): { /* jmp 0x2d0218 */ if(rd(s,UINT32_C(0x2d020a),16)==0x9090){record_tick(s,UINT32_C(0x2d020a));record_tick(s,UINT32_C(0x2d020b));s->ip=UINT32_C(0x2d020c);return;}tick(s,UINT32_C(0x2d020a),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d0218))&65535u));return; }
case UINT32_C(0x2d020c): { /* or ax, ax */ tick(s,UINT32_C(0x2d020c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d020e): { /* je 0x2d019c */ tick(s,UINT32_C(0x2d020e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d019c))&65535u));return;} }
case UINT32_C(0x2d0210): { /* dec ax */ tick(s,UINT32_C(0x2d0210),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0211): { /* je 0x2d01c0 */ tick(s,UINT32_C(0x2d0211),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d01c0))&65535u));return;} }
case UINT32_C(0x2d0213): { /* dec ax */ tick(s,UINT32_C(0x2d0213),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0214): { /* je 0x2d01e4 */ tick(s,UINT32_C(0x2d0214),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d01e4))&65535u));return;} }
case UINT32_C(0x2d0216): { /* jmp 0x2d0208 */ if(rd(s,UINT32_C(0x2d0216),16)==0x9090){record_tick(s,UINT32_C(0x2d0216));record_tick(s,UINT32_C(0x2d0217));s->ip=UINT32_C(0x2d0218);return;}tick(s,UINT32_C(0x2d0216),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d0208))&65535u));return; }
case UINT32_C(0x2d0218): { /* lea ax, [bp - 0x54] */ tick(s,UINT32_C(0x2d0218),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffac) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d021b): { /* push ss */ tick(s,UINT32_C(0x2d021b),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d021c): { /* push ax */ tick(s,UINT32_C(0x2d021c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d021d): { /* push ds */ tick(s,UINT32_C(0x2d021d),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d021e): { /* push 0x388 */ tick(s,UINT32_C(0x2d021e),3); push(s,UINT32_C(0x388),16); }
case UINT32_C(0x2d0221): { /* lea ax, [bp - 0x2a] */ tick(s,UINT32_C(0x2d0221),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0224): { /* push ss */ tick(s,UINT32_C(0x2d0224),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d0225): { /* push ax */ tick(s,UINT32_C(0x2d0225),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0226): { /* push ds */ tick(s,UINT32_C(0x2d0226),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d0227): { /* push 0x393 */ tick(s,UINT32_C(0x2d0227),3); push(s,UINT32_C(0x393),16); }
case UINT32_C(0x2d022a): { /* push ds */ tick(s,UINT32_C(0x2d022a),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d022b): { /* push 0x39b */ tick(s,UINT32_C(0x2d022b),3); push(s,UINT32_C(0x39b),16); }
case UINT32_C(0x2d022e): { /* push 0x338 */ tick(s,UINT32_C(0x2d022e),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2d0231): { /* push 0x490 */ tick(s,UINT32_C(0x2d0231),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x2d0234): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x2d0234),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0x239),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0239): { /* add sp, 0x18 */ tick(s,UINT32_C(0x2d0239),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d023c): { /* jmp 0x2d041a */ tick(s,UINT32_C(0x2d023c),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d041a))&65535u));return; }
case UINT32_C(0x2d023f): { /* nop  */ tick(s,UINT32_C(0x2d023f),1);  }
case UINT32_C(0x2d0240): { /* mov es, word ptr [0x6cdc] */ tick(s,UINT32_C(0x2d0240),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cdc))&65535u)),16)); }
case UINT32_C(0x2d0244): { /* mov al, byte ptr es:[0x340d] */ tick(s,UINT32_C(0x2d0244),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x340d))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0248): { /* sub ah, ah */ tick(s,UINT32_C(0x2d0248),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d024a): { /* jmp 0x2d02bc */ if(rd(s,UINT32_C(0x2d024a),16)==0x9090){record_tick(s,UINT32_C(0x2d024a));record_tick(s,UINT32_C(0x2d024b));s->ip=UINT32_C(0x2d024c);return;}tick(s,UINT32_C(0x2d024a),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d02bc))&65535u));return; }
case UINT32_C(0x2d024c): { /* push ds */ tick(s,UINT32_C(0x2d024c),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d024d): { /* push 0x3a9 */ tick(s,UINT32_C(0x2d024d),3); push(s,UINT32_C(0x3a9),16); }
case UINT32_C(0x2d0250): { /* lea ax, [bp - 0x2a] */ tick(s,UINT32_C(0x2d0250),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0253): { /* push ss */ tick(s,UINT32_C(0x2d0253),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d0254): { /* push ax */ tick(s,UINT32_C(0x2d0254),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0255): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2d0255),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x25a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d025a): { /* add sp, 8 */ tick(s,UINT32_C(0x2d025a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d025d): { /* push ds */ tick(s,UINT32_C(0x2d025d),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d025e): { /* push 0x3af */ tick(s,UINT32_C(0x2d025e),3); push(s,UINT32_C(0x3af),16); }
case UINT32_C(0x2d0261): { /* lea ax, [bp - 0x54] */ tick(s,UINT32_C(0x2d0261),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffac) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0264): { /* push ss */ tick(s,UINT32_C(0x2d0264),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d0265): { /* push ax */ tick(s,UINT32_C(0x2d0265),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0266): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2d0266),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x26b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d026b): { /* add sp, 8 */ tick(s,UINT32_C(0x2d026b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d026e): { /* jmp 0x2d02c8 */ if(rd(s,UINT32_C(0x2d026e),16)==0x9090){record_tick(s,UINT32_C(0x2d026e));record_tick(s,UINT32_C(0x2d026f));s->ip=UINT32_C(0x2d0270);return;}tick(s,UINT32_C(0x2d026e),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d02c8))&65535u));return; }
case UINT32_C(0x2d0270): { /* push ds */ tick(s,UINT32_C(0x2d0270),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d0271): { /* push 0x3b4 */ tick(s,UINT32_C(0x2d0271),3); push(s,UINT32_C(0x3b4),16); }
case UINT32_C(0x2d0274): { /* lea ax, [bp - 0x2a] */ tick(s,UINT32_C(0x2d0274),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0277): { /* push ss */ tick(s,UINT32_C(0x2d0277),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d0278): { /* push ax */ tick(s,UINT32_C(0x2d0278),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0279): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2d0279),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x27e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d027e): { /* add sp, 8 */ tick(s,UINT32_C(0x2d027e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0281): { /* push ds */ tick(s,UINT32_C(0x2d0281),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d0282): { /* push 0x3b9 */ tick(s,UINT32_C(0x2d0282),3); push(s,UINT32_C(0x3b9),16); }
case UINT32_C(0x2d0285): { /* lea ax, [bp - 0x54] */ tick(s,UINT32_C(0x2d0285),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffac) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0288): { /* push ss */ tick(s,UINT32_C(0x2d0288),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d0289): { /* push ax */ tick(s,UINT32_C(0x2d0289),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d028a): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2d028a),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x28f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d028f): { /* add sp, 8 */ tick(s,UINT32_C(0x2d028f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0292): { /* jmp 0x2d02c8 */ if(rd(s,UINT32_C(0x2d0292),16)==0x9090){record_tick(s,UINT32_C(0x2d0292));record_tick(s,UINT32_C(0x2d0293));s->ip=UINT32_C(0x2d0294);return;}tick(s,UINT32_C(0x2d0292),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d02c8))&65535u));return; }
case UINT32_C(0x2d0294): { /* push ds */ tick(s,UINT32_C(0x2d0294),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d0295): { /* push 0x3be */ tick(s,UINT32_C(0x2d0295),3); push(s,UINT32_C(0x3be),16); }
case UINT32_C(0x2d0298): { /* lea ax, [bp - 0x2a] */ tick(s,UINT32_C(0x2d0298),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d029b): { /* push ss */ tick(s,UINT32_C(0x2d029b),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d029c): { /* push ax */ tick(s,UINT32_C(0x2d029c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d029d): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2d029d),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x2a2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d02a2): { /* add sp, 8 */ tick(s,UINT32_C(0x2d02a2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d02a5): { /* push ds */ tick(s,UINT32_C(0x2d02a5),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d02a6): { /* push 0x3c4 */ tick(s,UINT32_C(0x2d02a6),3); push(s,UINT32_C(0x3c4),16); }
case UINT32_C(0x2d02a9): { /* lea ax, [bp - 0x54] */ tick(s,UINT32_C(0x2d02a9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffac) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d02ac): { /* push ss */ tick(s,UINT32_C(0x2d02ac),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d02ad): { /* push ax */ tick(s,UINT32_C(0x2d02ad),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d02ae): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2d02ae),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x2b3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d02b3): { /* add sp, 8 */ tick(s,UINT32_C(0x2d02b3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d02b6): { /* jmp 0x2d02c8 */ if(rd(s,UINT32_C(0x2d02b6),16)==0x9090){record_tick(s,UINT32_C(0x2d02b6));record_tick(s,UINT32_C(0x2d02b7));s->ip=UINT32_C(0x2d02b8);return;}tick(s,UINT32_C(0x2d02b6),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d02c8))&65535u));return; }
case UINT32_C(0x2d02b8): { /* jmp 0x2d02c8 */ if(rd(s,UINT32_C(0x2d02b8),16)==0x9090){record_tick(s,UINT32_C(0x2d02b8));record_tick(s,UINT32_C(0x2d02b9));s->ip=UINT32_C(0x2d02ba);return;}tick(s,UINT32_C(0x2d02b8),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d02c8))&65535u));return; }
case UINT32_C(0x2d02ba): { /* jmp 0x2d02c8 */ if(rd(s,UINT32_C(0x2d02ba),16)==0x9090){record_tick(s,UINT32_C(0x2d02ba));record_tick(s,UINT32_C(0x2d02bb));s->ip=UINT32_C(0x2d02bc);return;}tick(s,UINT32_C(0x2d02ba),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d02c8))&65535u));return; }
case UINT32_C(0x2d02bc): { /* or ax, ax */ tick(s,UINT32_C(0x2d02bc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d02be): { /* je 0x2d024c */ tick(s,UINT32_C(0x2d02be),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d024c))&65535u));return;} }
case UINT32_C(0x2d02c0): { /* dec ax */ tick(s,UINT32_C(0x2d02c0),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d02c1): { /* je 0x2d0270 */ tick(s,UINT32_C(0x2d02c1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0270))&65535u));return;} }
case UINT32_C(0x2d02c3): { /* dec ax */ tick(s,UINT32_C(0x2d02c3),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d02c4): { /* je 0x2d0294 */ tick(s,UINT32_C(0x2d02c4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0294))&65535u));return;} }
case UINT32_C(0x2d02c6): { /* jmp 0x2d02b8 */ if(rd(s,UINT32_C(0x2d02c6),16)==0x9090){record_tick(s,UINT32_C(0x2d02c6));record_tick(s,UINT32_C(0x2d02c7));s->ip=UINT32_C(0x2d02c8);return;}tick(s,UINT32_C(0x2d02c6),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d02b8))&65535u));return; }
case UINT32_C(0x2d02c8): { /* lea ax, [bp - 0x54] */ tick(s,UINT32_C(0x2d02c8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffac) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d02cb): { /* push ss */ tick(s,UINT32_C(0x2d02cb),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d02cc): { /* push ax */ tick(s,UINT32_C(0x2d02cc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d02cd): { /* push ds */ tick(s,UINT32_C(0x2d02cd),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d02ce): { /* push 0x3c9 */ tick(s,UINT32_C(0x2d02ce),3); push(s,UINT32_C(0x3c9),16); }
case UINT32_C(0x2d02d1): { /* lea ax, [bp - 0x2a] */ tick(s,UINT32_C(0x2d02d1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d02d4): { /* push ss */ tick(s,UINT32_C(0x2d02d4),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d02d5): { /* push ax */ tick(s,UINT32_C(0x2d02d5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d02d6): { /* push ds */ tick(s,UINT32_C(0x2d02d6),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d02d7): { /* push 0x3d4 */ tick(s,UINT32_C(0x2d02d7),3); push(s,UINT32_C(0x3d4),16); }
case UINT32_C(0x2d02da): { /* push ds */ tick(s,UINT32_C(0x2d02da),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d02db): { /* push 0x3d8 */ tick(s,UINT32_C(0x2d02db),3); push(s,UINT32_C(0x3d8),16); }
case UINT32_C(0x2d02de): { /* push 0x338 */ tick(s,UINT32_C(0x2d02de),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2d02e1): { /* push 0x490 */ tick(s,UINT32_C(0x2d02e1),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x2d02e4): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x2d02e4),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0x2e9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d02e9): { /* add sp, 0x18 */ tick(s,UINT32_C(0x2d02e9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d02ec): { /* jmp 0x2d041a */ tick(s,UINT32_C(0x2d02ec),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d041a))&65535u));return; }
case UINT32_C(0x2d02ef): { /* nop  */ tick(s,UINT32_C(0x2d02ef),1);  }
case UINT32_C(0x2d02f0): { /* mov es, word ptr [0x6ce0] */ tick(s,UINT32_C(0x2d02f0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ce0))&65535u)),16)); }
case UINT32_C(0x2d02f4): { /* cmp byte ptr es:[0x340e], 0 */ tick(s,UINT32_C(0x2d02f4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x340e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d02fa): { /* je 0x2d0310 */ tick(s,UINT32_C(0x2d02fa),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0310))&65535u));return;} }
case UINT32_C(0x2d02fc): { /* push ds */ tick(s,UINT32_C(0x2d02fc),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d02fd): { /* push 0x3e6 */ tick(s,UINT32_C(0x2d02fd),3); push(s,UINT32_C(0x3e6),16); }
case UINT32_C(0x2d0300): { /* lea ax, [bp - 0x2a] */ tick(s,UINT32_C(0x2d0300),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0303): { /* push ss */ tick(s,UINT32_C(0x2d0303),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d0304): { /* push ax */ tick(s,UINT32_C(0x2d0304),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0305): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2d0305),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x30a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d030a): { /* add sp, 8 */ tick(s,UINT32_C(0x2d030a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d030d): { /* jmp 0x2d0321 */ if(rd(s,UINT32_C(0x2d030d),16)==0x9090){record_tick(s,UINT32_C(0x2d030d));record_tick(s,UINT32_C(0x2d030e));s->ip=UINT32_C(0x2d030f);return;}tick(s,UINT32_C(0x2d030d),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d0321))&65535u));return; }
case UINT32_C(0x2d030f): { /* nop  */ tick(s,UINT32_C(0x2d030f),1);  }
case UINT32_C(0x2d0310): { /* push ds */ tick(s,UINT32_C(0x2d0310),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d0311): { /* push 0x3ec */ tick(s,UINT32_C(0x2d0311),3); push(s,UINT32_C(0x3ec),16); }
case UINT32_C(0x2d0314): { /* lea ax, [bp - 0x2a] */ tick(s,UINT32_C(0x2d0314),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0317): { /* push ss */ tick(s,UINT32_C(0x2d0317),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d0318): { /* push ax */ tick(s,UINT32_C(0x2d0318),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0319): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2d0319),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x31e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d031c): { /* nop  */ tick(s,UINT32_C(0x2d031c),1);  }
case UINT32_C(0x2d031d): { /* add al, byte ptr [bp + di + 0x8c4] */ tick(s,UINT32_C(0x2d031d),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2d0321);return;
case UINT32_C(0x2d031e): { /* add sp, 8 */ tick(s,UINT32_C(0x2d031e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0321): { /* lea ax, [bp - 0x2a] */ tick(s,UINT32_C(0x2d0321),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0324): { /* push ss */ tick(s,UINT32_C(0x2d0324),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d0325): { /* push ax */ tick(s,UINT32_C(0x2d0325),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0326): { /* mov es, word ptr [0x6ce2] */ tick(s,UINT32_C(0x2d0326),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ce2))&65535u)),16)); }
s->ip=UINT32_C(0x2d032a);return;
case UINT32_C(0x2d0329): { /* insb byte ptr es:[di], dx */ tick(s,UINT32_C(0x2d0329),1); fail(s,"unsupported insb"); }
case UINT32_C(0x2d032a): { /* mov bx, si */ tick(s,UINT32_C(0x2d032a),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d032c): { /* shl bx, 2 */ tick(s,UINT32_C(0x2d032c),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d032f): { /* add bx, si */ tick(s,UINT32_C(0x2d032f),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0331): { /* shl bx, 1 */ tick(s,UINT32_C(0x2d0331),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0333): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x2d0333),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
s->ip=UINT32_C(0x2d0338);return;
case UINT32_C(0x2d0336): { /* add al, byte ptr [bx + si] */ tick(s,UINT32_C(0x2d0336),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0338): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x2d0338),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
s->ip=UINT32_C(0x2d033d);return;
case UINT32_C(0x2d033c): { /* add byte ptr [0xf168], bl */ tick(s,UINT32_C(0x2d033c),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xfffff168))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xfffff168))&65535u)),v,8); }
s->ip=UINT32_C(0x2d0340);return;
case UINT32_C(0x2d033d): { /* push ds */ tick(s,UINT32_C(0x2d033d),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d033e): { /* push 0x3f1 */ tick(s,UINT32_C(0x2d033e),3); push(s,UINT32_C(0x3f1),16); }
s->ip=UINT32_C(0x2d0341);return;
case UINT32_C(0x2d0340): { /* add bp, word ptr [bx + si + 0x38] */ tick(s,UINT32_C(0x2d0340),3); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x38) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,0,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2d0343);return;
case UINT32_C(0x2d0341): { /* push 0x338 */ tick(s,UINT32_C(0x2d0341),3); push(s,UINT32_C(0x338),16); }
s->ip=UINT32_C(0x2d0344);return;
case UINT32_C(0x2d0343): { /* add bp, word ptr [bx + si - 0x70] */ tick(s,UINT32_C(0x2d0343),3); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffff90) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,0,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2d0346);return;
case UINT32_C(0x2d0344): { /* push 0x490 */ tick(s,UINT32_C(0x2d0344),3); push(s,UINT32_C(0x490),16); }
s->ip=UINT32_C(0x2d0347);return;
case UINT32_C(0x2d0346): { /* add al, 0x9a */ tick(s,UINT32_C(0x2d0346),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9a),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2d0348);return;
case UINT32_C(0x2d0347): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x2d0347),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0x34c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0348): { /* mov bl, byte ptr [bx + si] */ tick(s,UINT32_C(0x2d0348),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d034a): { /* nop  */ tick(s,UINT32_C(0x2d034a),1);  }
case UINT32_C(0x2d034b): { /* add al, byte ptr [bp + di + 0x10c4] */ tick(s,UINT32_C(0x2d034b),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x10c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2d034f);return;
case UINT32_C(0x2d034c): { /* add sp, 0x10 */ tick(s,UINT32_C(0x2d034c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d034f): { /* jmp 0x2d041a */ tick(s,UINT32_C(0x2d034f),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d041a))&65535u));return; }
case UINT32_C(0x2d0352): { /* mov byte ptr [bp - 2], 1 */ tick(s,UINT32_C(0x2d0352),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2d0356): { /* jmp 0x2d041a */ tick(s,UINT32_C(0x2d0356),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d041a))&65535u));return; }
case UINT32_C(0x2d0359): { /* nop  */ tick(s,UINT32_C(0x2d0359),1);  }
case UINT32_C(0x2d035a): { /* mov es, word ptr [0x6ce2] */ tick(s,UINT32_C(0x2d035a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ce2))&65535u)),16)); }
case UINT32_C(0x2d035e): { /* mov bx, si */ tick(s,UINT32_C(0x2d035e),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0360): { /* shl bx, 2 */ tick(s,UINT32_C(0x2d0360),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0363): { /* add bx, si */ tick(s,UINT32_C(0x2d0363),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0365): { /* shl bx, 1 */ tick(s,UINT32_C(0x2d0365),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0367): { /* les bx, ptr es:[bx + 4] */ tick(s,UINT32_C(0x2d0367),5); uint32_t a=(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x2d036c);return;
case UINT32_C(0x2d0368): { /* les bx, ptr [bx + 4] */ tick(s,UINT32_C(0x2d0368),4); uint32_t a=(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2d036c): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2d036c),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x2d0370);return;
case UINT32_C(0x2d036d): { /* cmp byte ptr [bx], 0 */ tick(s,UINT32_C(0x2d036d),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0370): { /* je 0x2d0386 */ tick(s,UINT32_C(0x2d0370),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0386))&65535u));return;} }
case UINT32_C(0x2d0372): { /* push ds */ tick(s,UINT32_C(0x2d0372),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d0373): { /* push 0x3f9 */ tick(s,UINT32_C(0x2d0373),3); push(s,UINT32_C(0x3f9),16); }
case UINT32_C(0x2d0376): { /* lea ax, [bp - 0x2a] */ tick(s,UINT32_C(0x2d0376),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2d0379);return;
case UINT32_C(0x2d0378): { /* salc  */ tick(s,UINT32_C(0x2d0378),1); fail(s,"unsupported salc"); }
case UINT32_C(0x2d0379): { /* push ss */ tick(s,UINT32_C(0x2d0379),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d037a): { /* push ax */ tick(s,UINT32_C(0x2d037a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d037b): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2d037b),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x380),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d037d): { /* adc dx, word ptr [bx + si - 0x7cfe] */ tick(s,UINT32_C(0x2d037d),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffff8302) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2d0381);return;
case UINT32_C(0x2d0380): { /* add sp, 8 */ tick(s,UINT32_C(0x2d0380),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2d0383);return;
case UINT32_C(0x2d0381): { /* les cx, ptr [bx + si] */ tick(s,UINT32_C(0x2d0381),2); uint32_t a=(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2d0383): { /* jmp 0x2d0397 */ if(rd(s,UINT32_C(0x2d0383),16)==0x9090){record_tick(s,UINT32_C(0x2d0383));record_tick(s,UINT32_C(0x2d0384));s->ip=UINT32_C(0x2d0385);return;}tick(s,UINT32_C(0x2d0383),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d0397))&65535u));return; }
case UINT32_C(0x2d0385): { /* nop  */ tick(s,UINT32_C(0x2d0385),1);  }
case UINT32_C(0x2d0386): { /* push ds */ tick(s,UINT32_C(0x2d0386),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d0387): { /* push 0x3fe */ tick(s,UINT32_C(0x2d0387),3); push(s,UINT32_C(0x3fe),16); }
s->ip=UINT32_C(0x2d038a);return;
case UINT32_C(0x2d0388): { /* inc byte ptr [bp + di] */ tick(s,UINT32_C(0x2d0388),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x2d038a): { /* lea ax, [bp - 0x2a] */ tick(s,UINT32_C(0x2d038a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d038d): { /* push ss */ tick(s,UINT32_C(0x2d038d),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d038e): { /* push ax */ tick(s,UINT32_C(0x2d038e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d038f): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2d038f),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x394),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0393): { /* add al, byte ptr [bp + di + 0x8c4] */ tick(s,UINT32_C(0x2d0393),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2d0397);return;
case UINT32_C(0x2d0394): { /* add sp, 8 */ tick(s,UINT32_C(0x2d0394),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0397): { /* lea ax, [bp - 0x2a] */ tick(s,UINT32_C(0x2d0397),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d039a): { /* push ss */ tick(s,UINT32_C(0x2d039a),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d039b): { /* push ax */ tick(s,UINT32_C(0x2d039b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d039c): { /* mov es, word ptr [0x6ce2] */ tick(s,UINT32_C(0x2d039c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ce2))&65535u)),16)); }
case UINT32_C(0x2d03a0): { /* mov bx, si */ tick(s,UINT32_C(0x2d03a0),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d03a2): { /* shl bx, 2 */ tick(s,UINT32_C(0x2d03a2),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d03a5): { /* add bx, si */ tick(s,UINT32_C(0x2d03a5),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d03a7): { /* shl bx, 1 */ tick(s,UINT32_C(0x2d03a7),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d03a9): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x2d03a9),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2d03ae): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x2d03ae),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
s->ip=UINT32_C(0x2d03b3);return;
case UINT32_C(0x2d03af): { /* push word ptr [bx] */ tick(s,UINT32_C(0x2d03af),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2d03b3): { /* push ds */ tick(s,UINT32_C(0x2d03b3),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d03b4): { /* push 0x404 */ tick(s,UINT32_C(0x2d03b4),3); push(s,UINT32_C(0x404),16); }
case UINT32_C(0x2d03b7): { /* push 0x338 */ tick(s,UINT32_C(0x2d03b7),3); push(s,UINT32_C(0x338),16); }
s->ip=UINT32_C(0x2d03ba);return;
case UINT32_C(0x2d03b9): { /* add bp, word ptr [bx + si - 0x70] */ tick(s,UINT32_C(0x2d03b9),3); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffff90) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,0,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2d03bc);return;
case UINT32_C(0x2d03ba): { /* push 0x490 */ tick(s,UINT32_C(0x2d03ba),3); push(s,UINT32_C(0x490),16); }
s->ip=UINT32_C(0x2d03bd);return;
case UINT32_C(0x2d03bc): { /* add al, 0x9a */ tick(s,UINT32_C(0x2d03bc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9a),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2d03be);return;
case UINT32_C(0x2d03bd): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x2d03bd),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0x3c2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d03be): { /* mov bl, byte ptr [bx + si] */ tick(s,UINT32_C(0x2d03be),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d03c0): { /* nop  */ tick(s,UINT32_C(0x2d03c0),1);  }
case UINT32_C(0x2d03c1): { /* add al, byte ptr [bp + di + 0x10c4] */ tick(s,UINT32_C(0x2d03c1),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x10c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2d03c5);return;
case UINT32_C(0x2d03c2): { /* add sp, 0x10 */ tick(s,UINT32_C(0x2d03c2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2d03c5);return;
case UINT32_C(0x2d03c4): { /* adc bl, ch */ tick(s,UINT32_C(0x2d03c4),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,1,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2d03c6);return;
case UINT32_C(0x2d03c5): { /* jmp 0x2d041a */ if(rd(s,UINT32_C(0x2d03c5),16)==0x9090){record_tick(s,UINT32_C(0x2d03c5));record_tick(s,UINT32_C(0x2d03c6));s->ip=UINT32_C(0x2d03c7);return;}tick(s,UINT32_C(0x2d03c5),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d041a))&65535u));return; }
case UINT32_C(0x2d03c6): { /* push bx */ tick(s,UINT32_C(0x2d03c6),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d03c7): { /* jmp 0x2d041a */ if(rd(s,UINT32_C(0x2d03c7),16)==0x9090){record_tick(s,UINT32_C(0x2d03c7));record_tick(s,UINT32_C(0x2d03c8));s->ip=UINT32_C(0x2d03c9);return;}tick(s,UINT32_C(0x2d03c7),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d041a))&65535u));return; }
case UINT32_C(0x2d03c9): { /* nop  */ tick(s,UINT32_C(0x2d03c9),1);  }
case UINT32_C(0x2d03ca): { /* cmp ax, 0x2e */ tick(s,UINT32_C(0x2d03ca),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2e),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d03cd): { /* je 0x2d0352 */ tick(s,UINT32_C(0x2d03cd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0352))&65535u));return;} }
case UINT32_C(0x2d03cf): { /* ja 0x2d035a */ tick(s,UINT32_C(0x2d03cf),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2d035a))&65535u));return;} }
case UINT32_C(0x2d03d1): { /* cmp al, 0x1d */ tick(s,UINT32_C(0x2d03d1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d03d3): { /* jne 0x2d03d8 */ tick(s,UINT32_C(0x2d03d3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d03d8))&65535u));return;} }
s->ip=UINT32_C(0x2d03d5);return;
case UINT32_C(0x2d03d4): { /* add bp, cx */ tick(s,UINT32_C(0x2d03d4),2); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2d03d6);return;
case UINT32_C(0x2d03d5): { /* jmp 0x2d0188 */ tick(s,UINT32_C(0x2d03d5),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d0188))&65535u));return; }
case UINT32_C(0x2d03d6): { /* mov al, 0xfd */ tick(s,UINT32_C(0x2d03d6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xfd)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d03d8): { /* jg 0x2d03fa */ tick(s,UINT32_C(0x2d03d8),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2d03fa))&65535u));return;} }
case UINT32_C(0x2d03da): { /* or al, al */ tick(s,UINT32_C(0x2d03da),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d03dc): { /* jne 0x2d03e1 */ tick(s,UINT32_C(0x2d03dc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d03e1))&65535u));return;} }
case UINT32_C(0x2d03de): { /* jmp 0x2d0188 */ tick(s,UINT32_C(0x2d03de),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d0188))&65535u));return; }
case UINT32_C(0x2d03e1): { /* sub al, 0xd */ tick(s,UINT32_C(0x2d03e1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d03e3): { /* jne 0x2d03e8 */ tick(s,UINT32_C(0x2d03e3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d03e8))&65535u));return;} }
case UINT32_C(0x2d03e5): { /* jmp 0x2d0092 */ tick(s,UINT32_C(0x2d03e5),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d0092))&65535u));return; }
case UINT32_C(0x2d03e6): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x2d03e6),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x2d03e7): { /* cld  */ tick(s,UINT32_C(0x2d03e7),1); s->flags&=~DF; }
case UINT32_C(0x2d03e8): { /* sub al, 2 */ tick(s,UINT32_C(0x2d03e8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d03ea): { /* jne 0x2d03ef */ tick(s,UINT32_C(0x2d03ea),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d03ef))&65535u));return;} }
case UINT32_C(0x2d03ec): { /* jmp 0x2d0190 */ tick(s,UINT32_C(0x2d03ec),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d0190))&65535u));return; }
case UINT32_C(0x2d03ef): { /* sub al, 4 */ tick(s,UINT32_C(0x2d03ef),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d03f1): { /* jne 0x2d03f6 */ tick(s,UINT32_C(0x2d03f1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d03f6))&65535u));return;} }
case UINT32_C(0x2d03f3): { /* jmp 0x2d02f0 */ tick(s,UINT32_C(0x2d03f3),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d02f0))&65535u));return; }
case UINT32_C(0x2d03f6): { /* jmp 0x2d035a */ tick(s,UINT32_C(0x2d03f6),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d035a))&65535u));return; }
case UINT32_C(0x2d03f9): { /* nop  */ tick(s,UINT32_C(0x2d03f9),1);  }
case UINT32_C(0x2d03fa): { /* sub al, 0x1e */ tick(s,UINT32_C(0x2d03fa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d03fc): { /* jne 0x2d0401 */ tick(s,UINT32_C(0x2d03fc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0401))&65535u));return;} }
case UINT32_C(0x2d03fe): { /* jmp 0x2d0240 */ tick(s,UINT32_C(0x2d03fe),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d0240))&65535u));return; }
case UINT32_C(0x2d0401): { /* dec al */ tick(s,UINT32_C(0x2d0401),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0403): { /* jne 0x2d0408 */ tick(s,UINT32_C(0x2d0403),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0408))&65535u));return;} }
s->ip=UINT32_C(0x2d0405);return;
case UINT32_C(0x2d0404): { /* add bp, cx */ tick(s,UINT32_C(0x2d0404),2); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2d0406);return;
case UINT32_C(0x2d0405): { /* jmp 0x2d00dc */ tick(s,UINT32_C(0x2d0405),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d00dc))&65535u));return; }
case UINT32_C(0x2d0406): { /* aam 0xfc */ tick(s,UINT32_C(0x2d0406),2); fail(s,"unsupported aam"); }
case UINT32_C(0x2d0408): { /* sub al, 0xa */ tick(s,UINT32_C(0x2d0408),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d040a): { /* jne 0x2d040f */ tick(s,UINT32_C(0x2d040a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d040f))&65535u));return;} }
case UINT32_C(0x2d040c): { /* jmp 0x2d00b2 */ tick(s,UINT32_C(0x2d040c),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d00b2))&65535u));return; }
case UINT32_C(0x2d040f): { /* dec al */ tick(s,UINT32_C(0x2d040f),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0411): { /* jne 0x2d0416 */ tick(s,UINT32_C(0x2d0411),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0416))&65535u));return;} }
case UINT32_C(0x2d0413): { /* jmp 0x2d00d4 */ tick(s,UINT32_C(0x2d0413),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d00d4))&65535u));return; }
case UINT32_C(0x2d0416): { /* jmp 0x2d035a */ tick(s,UINT32_C(0x2d0416),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d035a))&65535u));return; }
case UINT32_C(0x2d0419): { /* nop  */ tick(s,UINT32_C(0x2d0419),1);  }
case UINT32_C(0x2d041a): { /* cmp byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x2d041a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d041e): { /* jne 0x2d0451 */ tick(s,UINT32_C(0x2d041e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0451))&65535u));return;} }
case UINT32_C(0x2d0420): { /* push 0 */ tick(s,UINT32_C(0x2d0420),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2d0422): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2d0422),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x427),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0427): { /* add sp, 2 */ tick(s,UINT32_C(0x2d0427),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d042a): { /* mov es, word ptr [0x6ce4] */ tick(s,UINT32_C(0x2d042a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ce4))&65535u)),16)); }
case UINT32_C(0x2d042e): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2d042e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x2d0434);return;
case UINT32_C(0x2d042f): { /* cmp byte ptr [0x3408], 0 */ tick(s,UINT32_C(0x2d042f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0434): { /* jne 0x2d0438 */ tick(s,UINT32_C(0x2d0434),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0438))&65535u));return;} }
case UINT32_C(0x2d0436): { /* je 0x2d0440 */ tick(s,UINT32_C(0x2d0436),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0440))&65535u));return;} }
case UINT32_C(0x2d0438): { /* mov word ptr [bp - 0x56], 1 */ tick(s,UINT32_C(0x2d0438),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffaa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2d043d): { /* jmp 0x2d0445 */ if(rd(s,UINT32_C(0x2d043d),16)==0x9090){record_tick(s,UINT32_C(0x2d043d));record_tick(s,UINT32_C(0x2d043e));s->ip=UINT32_C(0x2d043f);return;}tick(s,UINT32_C(0x2d043d),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d0445))&65535u));return; }
case UINT32_C(0x2d043f): { /* nop  */ tick(s,UINT32_C(0x2d043f),1);  }
case UINT32_C(0x2d0440): { /* mov word ptr [bp - 0x56], 0 */ tick(s,UINT32_C(0x2d0440),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffaa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2d0445): { /* mov al, byte ptr [bp - 0x56] */ tick(s,UINT32_C(0x2d0445),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffaa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0448): { /* push ax */ tick(s,UINT32_C(0x2d0448),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0449): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2d0449),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x44e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d044e): { /* add sp, 2 */ tick(s,UINT32_C(0x2d044e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0451): { /* jmp 0x2d0080 */ tick(s,UINT32_C(0x2d0451),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d0080))&65535u));return; }
case UINT32_C(0x2d0454): { /* pop ds */ tick(s,UINT32_C(0x2d0454),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2d0455): { /* pop si */ tick(s,UINT32_C(0x2d0455),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0456): { /* leave  */ tick(s,UINT32_C(0x2d0456),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0457): { /* retf  */ tick(s,UINT32_C(0x2d0457),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2d0458): { /* push bp */ tick(s,UINT32_C(0x2d0458),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0459): { /* mov bp, sp */ tick(s,UINT32_C(0x2d0459),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d045b): { /* push ds */ tick(s,UINT32_C(0x2d045b),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d045c): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2d045c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d045f): { /* mov ds, ax */ tick(s,UINT32_C(0x2d045f),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2d0461): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x2d0461),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0464): { /* mov es, word ptr [0x6ce6] */ tick(s,UINT32_C(0x2d0464),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ce6))&65535u)),16)); }
case UINT32_C(0x2d0468): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x2d0468),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2d046d): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x2d046d),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d0470): { /* mov es, word ptr [0x6ce6] */ tick(s,UINT32_C(0x2d0470),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ce6))&65535u)),16)); }
case UINT32_C(0x2d0474): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x2d0474),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x2d0479): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x2d0479),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2d047c): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2d047c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x481),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0481): { /* add sp, 2 */ tick(s,UINT32_C(0x2d0481),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0484): { /* pop ds */ tick(s,UINT32_C(0x2d0484),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2d0485): { /* leave  */ tick(s,UINT32_C(0x2d0485),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0486): { /* retf  */ tick(s,UINT32_C(0x2d0486),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2d0487): { /* nop  */ tick(s,UINT32_C(0x2d0487),1);  }
case UINT32_C(0x2d0488): { /* enter 0x122, 0 */ tick(s,UINT32_C(0x2d0488),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-290); }
case UINT32_C(0x2d048c): { /* push ds */ tick(s,UINT32_C(0x2d048c),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d048d): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2d048d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0490): { /* mov ds, ax */ tick(s,UINT32_C(0x2d0490),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
s->ip=UINT32_C(0x2d0492);return;
case UINT32_C(0x2d0491): { /* fdivr dword ptr [bp + di + 0x490] */ tick(s,UINT32_C(0x2d0491),4); s->fp[s->top]=fp_load(s,(sb(s,2)+((UINT32_C(0x490) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),4) / s->fp[s->top]; }
s->ip=UINT32_C(0x2d0495);return;
case UINT32_C(0x2d0492): { /* mov bx, 0x490 */ tick(s,UINT32_C(0x2d0492),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x490)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0495): { /* mov es, word ptr [0x6ce8] */ tick(s,UINT32_C(0x2d0495),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ce8))&65535u)),16)); }
case UINT32_C(0x2d0499): { /* mov ax, es */ tick(s,UINT32_C(0x2d0499),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d049b): { /* mov es, word ptr [0x6cea] */ tick(s,UINT32_C(0x2d049b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cea))&65535u)),16)); }
case UINT32_C(0x2d049f): { /* mov word ptr es:[0x2d50], bx */ tick(s,UINT32_C(0x2d049f),5); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d04a4): { /* mov word ptr es:[0x2d52], ax */ tick(s,UINT32_C(0x2d04a4),4); wr(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d04a8): { /* mov es, ax */ tick(s,UINT32_C(0x2d04a8),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2d04aa): { /* cmp byte ptr es:[bx], 0x2f */ tick(s,UINT32_C(0x2d04aa),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d04ae): { /* jne 0x2d04c2 */ tick(s,UINT32_C(0x2d04ae),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d04c2))&65535u));return;} }
case UINT32_C(0x2d04b0): { /* mov es, word ptr [0x6cea] */ tick(s,UINT32_C(0x2d04b0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cea))&65535u)),16)); }
case UINT32_C(0x2d04b4): { /* mov word ptr es:[0x2d50], 0x491 */ tick(s,UINT32_C(0x2d04b4),7); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),UINT32_C(0x491),16); }
s->ip=UINT32_C(0x2d04bb);return;
case UINT32_C(0x2d04b6): { /* push es */ tick(s,UINT32_C(0x2d04b6),1); push(s,s->seg[0],16); }
case UINT32_C(0x2d04b7): { /* push ax */ tick(s,UINT32_C(0x2d04b7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d04b8): { /* sub ax, 0x491 */ tick(s,UINT32_C(0x2d04b8),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x491),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d04bb): { /* mov word ptr es:[0x2d52], 0x338 */ tick(s,UINT32_C(0x2d04bb),7); wr(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),UINT32_C(0x338),16); }
case UINT32_C(0x2d04c2): { /* mov byte ptr [bp - 0x10e], 1 */ tick(s,UINT32_C(0x2d04c2),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffef2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2d04c7): { /* mov es, word ptr [0x6cea] */ tick(s,UINT32_C(0x2d04c7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cea))&65535u)),16)); }
case UINT32_C(0x2d04cb): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2d04cb),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2d04d0): { /* cmp byte ptr es:[bx], 0x2d */ tick(s,UINT32_C(0x2d04d0),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d04d4): { /* jne 0x2d04e4 */ tick(s,UINT32_C(0x2d04d4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d04e4))&65535u));return;} }
case UINT32_C(0x2d04d6): { /* mov byte ptr [bp - 0x10e], 0 */ tick(s,UINT32_C(0x2d04d6),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffef2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2d04db): { /* mov es, word ptr [0x6cea] */ tick(s,UINT32_C(0x2d04db),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cea))&65535u)),16)); }
case UINT32_C(0x2d04df): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2d04df),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2d04e4): { /* lea ax, [bp - 0x84] */ tick(s,UINT32_C(0x2d04e4),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d04e8): { /* push ss */ tick(s,UINT32_C(0x2d04e8),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d04e9): { /* push ax */ tick(s,UINT32_C(0x2d04e9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d04ea): { /* lcall 0x228, 0x1356 */ tick(s,UINT32_C(0x2d04ea),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x1356);push(s,s->seg[CS],16);push(s,UINT32_C(0x4ef),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d04ef): { /* add sp, 4 */ tick(s,UINT32_C(0x2d04ef),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2d04f2);return;
case UINT32_C(0x2d04f0): { /* les ax, ptr [si] */ tick(s,UINT32_C(0x2d04f0),2); uint32_t a=(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2d04f2): { /* lea ax, [bp - 0x84] */ tick(s,UINT32_C(0x2d04f2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d04f6): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x2d04f6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d04f9): { /* mov word ptr [bp - 2], ss */ tick(s,UINT32_C(0x2d04f9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[2],16); }
case UINT32_C(0x2d04fc): { /* mov bx, ax */ tick(s,UINT32_C(0x2d04fc),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d04fe): { /* cmp byte ptr ss:[bx], 0 */ tick(s,UINT32_C(0x2d04fe),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0502): { /* jne 0x2d0510 */ tick(s,UINT32_C(0x2d0502),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0510))&65535u));return;} }
case UINT32_C(0x2d0504): { /* push ds */ tick(s,UINT32_C(0x2d0504),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d0505): { /* push 0x40c */ tick(s,UINT32_C(0x2d0505),3); push(s,UINT32_C(0x40c),16); }
case UINT32_C(0x2d0508): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x2d0508),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x50d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d050d): { /* add sp, 4 */ tick(s,UINT32_C(0x2d050d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0510): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x2d0510),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2d0513): { /* cmp byte ptr es:[bx], 0x4e */ tick(s,UINT32_C(0x2d0513),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4e),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0517): { /* jne 0x2d0531 */ tick(s,UINT32_C(0x2d0517),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0531))&65535u));return;} }
case UINT32_C(0x2d0519): { /* cmp byte ptr es:[bx + 1], 0x4f */ tick(s,UINT32_C(0x2d0519),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4f),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d051e): { /* jne 0x2d0531 */ tick(s,UINT32_C(0x2d051e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0531))&65535u));return;} }
case UINT32_C(0x2d0520): { /* cmp byte ptr [bp - 0x10e], 1 */ tick(s,UINT32_C(0x2d0520),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffef2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0525): { /* sbb al, al */ tick(s,UINT32_C(0x2d0525),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0527): { /* neg al */ tick(s,UINT32_C(0x2d0527),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xff)),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0529): { /* mov byte ptr [bp - 0x10e], al */ tick(s,UINT32_C(0x2d0529),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffef2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
s->ip=UINT32_C(0x2d052d);return;
case UINT32_C(0x2d052a): { /* xchg dl, dh */ tick(s,UINT32_C(0x2d052a),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff));s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((b) & UINT32_C(0xff)) << 0);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((a) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d052c): { /* inc byte ptr [bp + di - 0x3ba] */ tick(s,UINT32_C(0x2d052c),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffc46) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffc46) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x2d0530);return;
case UINT32_C(0x2d052d): { /* add word ptr [bp - 4], 2 */ tick(s,UINT32_C(0x2d052d),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x2d0531);return;
case UINT32_C(0x2d0530): { /* add al, dh */ tick(s,UINT32_C(0x2d0530),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2d0532);return;
case UINT32_C(0x2d0531): { /* mov byte ptr [bp - 0x86], 0x33 */ tick(s,UINT32_C(0x2d0531),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x33),8); }
s->ip=UINT32_C(0x2d0536);return;
case UINT32_C(0x2d0532): { /* xchg byte ptr [bp + si - 1], bh */ tick(s,UINT32_C(0x2d0532),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[3] >> 8) & UINT32_C(0xff));wr(s,(sb(s,2)+((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((a) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d0535): { /* xor ax, di */ tick(s,UINT32_C(0x2d0535),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2d0537);return;
case UINT32_C(0x2d0536): { /* mov word ptr [bp - 0x88], 0 */ tick(s,UINT32_C(0x2d0536),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
s->ip=UINT32_C(0x2d053c);return;
case UINT32_C(0x2d0537): { /* xchg byte ptr [bx + si - 1], bh */ tick(s,UINT32_C(0x2d0537),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[3] >> 8) & UINT32_C(0xff));wr(s,(sb(s,3)+((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((a) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d053a): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x2d053a),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x2d053c): { /* jmp 0x2d0542 */ if(rd(s,UINT32_C(0x2d053c),16)==0x9090){record_tick(s,UINT32_C(0x2d053c));record_tick(s,UINT32_C(0x2d053d));s->ip=UINT32_C(0x2d053e);return;}tick(s,UINT32_C(0x2d053c),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d0542))&65535u));return; }
case UINT32_C(0x2d053e): { /* inc word ptr [bp - 0x88] */ tick(s,UINT32_C(0x2d053e),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2d0542): { /* cmp word ptr [bp - 0x88], 0x2f */ tick(s,UINT32_C(0x2d0542),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2f),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d0547): { /* jg 0x2d0588 */ tick(s,UINT32_C(0x2d0547),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2d0588))&65535u));return;} }
case UINT32_C(0x2d0549): { /* cmp byte ptr [bp - 0x86], 0x33 */ tick(s,UINT32_C(0x2d0549),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x33),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d054e): { /* jne 0x2d0588 */ tick(s,UINT32_C(0x2d054e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0588))&65535u));return;} }
case UINT32_C(0x2d0550): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x2d0550),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2d0553): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x2d0553),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2d0556): { /* mov es, word ptr [0x6ce2] */ tick(s,UINT32_C(0x2d0556),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ce2))&65535u)),16)); }
case UINT32_C(0x2d055a): { /* mov bx, word ptr [bp - 0x88] */ tick(s,UINT32_C(0x2d055a),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2d055e);return;
case UINT32_C(0x2d055d): { /* dec word ptr [bp + di - 0x3e3d] */ tick(s,UINT32_C(0x2d055d),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xffffc1c3) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffc1c3) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x2d0561);return;
case UINT32_C(0x2d055e): { /* mov ax, bx */ tick(s,UINT32_C(0x2d055e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0560): { /* shl bx, 2 */ tick(s,UINT32_C(0x2d0560),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2d0563);return;
case UINT32_C(0x2d0561): { /* jcxz 0x2d0565 */ tick(s,UINT32_C(0x2d0561),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0565))&65535u));return;} }
case UINT32_C(0x2d0563): { /* add bx, ax */ tick(s,UINT32_C(0x2d0563),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0565): { /* shl bx, 1 */ tick(s,UINT32_C(0x2d0565),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0567): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x2d0567),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2d056c): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x2d056c),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2d0571): { /* lcall 0x290, 0x1376 */ tick(s,UINT32_C(0x2d0571),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1376);push(s,s->seg[CS],16);push(s,UINT32_C(0x576),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0576): { /* add sp, 8 */ tick(s,UINT32_C(0x2d0576),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0579): { /* or ax, ax */ tick(s,UINT32_C(0x2d0579),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d057b): { /* jne 0x2d0585 */ tick(s,UINT32_C(0x2d057b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0585))&65535u));return;} }
case UINT32_C(0x2d057d): { /* mov al, byte ptr [bp - 0x88] */ tick(s,UINT32_C(0x2d057d),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0581): { /* mov byte ptr [bp - 0x86], al */ tick(s,UINT32_C(0x2d0581),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d0585): { /* jmp 0x2d053e */ if(rd(s,UINT32_C(0x2d0585),16)==0x9090){record_tick(s,UINT32_C(0x2d0585));record_tick(s,UINT32_C(0x2d0586));s->ip=UINT32_C(0x2d0587);return;}tick(s,UINT32_C(0x2d0585),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d053e))&65535u));return; }
case UINT32_C(0x2d0587): { /* nop  */ tick(s,UINT32_C(0x2d0587),1);  }
case UINT32_C(0x2d0588): { /* cmp byte ptr [bp - 0x86], 0x33 */ tick(s,UINT32_C(0x2d0588),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x33),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d058d): { /* jne 0x2d05b5 */ tick(s,UINT32_C(0x2d058d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d05b5))&65535u));return;} }
case UINT32_C(0x2d058f): { /* lea ax, [bp - 0x84] */ tick(s,UINT32_C(0x2d058f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0593): { /* push ss */ tick(s,UINT32_C(0x2d0593),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d0594): { /* push ax */ tick(s,UINT32_C(0x2d0594),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0595): { /* push ds */ tick(s,UINT32_C(0x2d0595),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d0596): { /* push 0x42f */ tick(s,UINT32_C(0x2d0596),3); push(s,UINT32_C(0x42f),16); }
s->ip=UINT32_C(0x2d0599);return;
case UINT32_C(0x2d0597): { /* das  */ tick(s,UINT32_C(0x2d0597),1); fail(s,"unsupported das"); }
case UINT32_C(0x2d0598): { /* add al, 0x8d */ tick(s,UINT32_C(0x2d0598),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8d),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2d059a);return;
case UINT32_C(0x2d0599): { /* lea ax, [bp - 0x10c] */ tick(s,UINT32_C(0x2d0599),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffef4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2d059d);return;
case UINT32_C(0x2d059a): { /* xchg ah, dh */ tick(s,UINT32_C(0x2d059a),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff));s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((b) & UINT32_C(0xff)) << 8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((a) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x2d059c);return;
case UINT32_C(0x2d059d): { /* push ss */ tick(s,UINT32_C(0x2d059d),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d059e): { /* push ax */ tick(s,UINT32_C(0x2d059e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d059f): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x2d059f),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0x5a4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d05a4): { /* add sp, 0xc */ tick(s,UINT32_C(0x2d05a4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d05a7): { /* lea ax, [bp - 0x10c] */ tick(s,UINT32_C(0x2d05a7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffef4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d05ab): { /* push ss */ tick(s,UINT32_C(0x2d05ab),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d05ac): { /* push ax */ tick(s,UINT32_C(0x2d05ac),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d05ad): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x2d05ad),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x5b2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d05b2): { /* add sp, 4 */ tick(s,UINT32_C(0x2d05b2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d05b5): { /* mov al, byte ptr [bp - 0x86] */ tick(s,UINT32_C(0x2d05b5),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d05b9): { /* sub ah, ah */ tick(s,UINT32_C(0x2d05b9),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d05bb): { /* jmp 0x2d0a44 */ tick(s,UINT32_C(0x2d05bb),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d0a44))&65535u));return; }
case UINT32_C(0x2d05be): { /* cmp byte ptr [bp - 0x10e], 0 */ tick(s,UINT32_C(0x2d05be),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffef2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d05c3): { /* je 0x2d05d6 */ tick(s,UINT32_C(0x2d05c3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d05d6))&65535u));return;} }
case UINT32_C(0x2d05c5): { /* lcall 0x220, 0xf28 */ tick(s,UINT32_C(0x2d05c5),5); uint32_t selector=UINT32_C(0x220),offset=UINT32_C(0xf28);push(s,s->seg[CS],16);push(s,UINT32_C(0x5ca),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d05ca): { /* mov es, word ptr [0x6cec] */ tick(s,UINT32_C(0x2d05ca),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cec))&65535u)),16)); }
s->ip=UINT32_C(0x2d05ce);return;
case UINT32_C(0x2d05cc): { /* in al, dx */ tick(s,UINT32_C(0x2d05cc),1); fail(s,"unsupported in"); }
case UINT32_C(0x2d05cd): { /* insb byte ptr es:[di], dx */ tick(s,UINT32_C(0x2d05cd),1); fail(s,"unsupported insb"); }
case UINT32_C(0x2d05ce): { /* mov byte ptr es:[0x33f9], 1 */ tick(s,UINT32_C(0x2d05ce),6); wr(s,(sb(s,0)+((UINT32_C(0x33f9))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2d05d4): { /* jmp 0x2d05ee */ if(rd(s,UINT32_C(0x2d05d4),16)==0x9090){record_tick(s,UINT32_C(0x2d05d4));record_tick(s,UINT32_C(0x2d05d5));s->ip=UINT32_C(0x2d05d6);return;}tick(s,UINT32_C(0x2d05d4),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d05ee))&65535u));return; }
case UINT32_C(0x2d05d6): { /* mov es, word ptr [0x6cec] */ tick(s,UINT32_C(0x2d05d6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cec))&65535u)),16)); }
case UINT32_C(0x2d05da): { /* cmp byte ptr es:[0x33f9], 1 */ tick(s,UINT32_C(0x2d05da),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33f9))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d05e0): { /* jne 0x2d05ee */ tick(s,UINT32_C(0x2d05e0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d05ee))&65535u));return;} }
case UINT32_C(0x2d05e2): { /* push ds */ tick(s,UINT32_C(0x2d05e2),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d05e3): { /* push 0x45b */ tick(s,UINT32_C(0x2d05e3),3); push(s,UINT32_C(0x45b),16); }
case UINT32_C(0x2d05e6): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x2d05e6),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x5eb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d05e8): { /* add word ptr [bx + si], bp */ tick(s,UINT32_C(0x2d05e8),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[5] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x2d05ea): { /* add al, byte ptr [bp + di + 0x4c4] */ tick(s,UINT32_C(0x2d05ea),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x4c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2d05ee);return;
case UINT32_C(0x2d05eb): { /* add sp, 4 */ tick(s,UINT32_C(0x2d05eb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d05ee): { /* jmp 0x2d0a98 */ tick(s,UINT32_C(0x2d05ee),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d0a98))&65535u));return; }
case UINT32_C(0x2d05f1): { /* nop  */ tick(s,UINT32_C(0x2d05f1),1);  }
case UINT32_C(0x2d05f2): { /* mov es, word ptr [0x6cea] */ tick(s,UINT32_C(0x2d05f2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cea))&65535u)),16)); }
case UINT32_C(0x2d05f6): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2d05f6),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2d05fb): { /* cmp byte ptr es:[bx], 0x3d */ tick(s,UINT32_C(0x2d05fb),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3d),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d05ff): { /* jne 0x2d062a */ tick(s,UINT32_C(0x2d05ff),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d062a))&65535u));return;} }
case UINT32_C(0x2d0601): { /* cmp byte ptr [bp - 0x10e], 0 */ tick(s,UINT32_C(0x2d0601),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffef2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0606): { /* jne 0x2d0614 */ tick(s,UINT32_C(0x2d0606),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0614))&65535u));return;} }
case UINT32_C(0x2d0608): { /* push ds */ tick(s,UINT32_C(0x2d0608),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d0609): { /* push 0x486 */ tick(s,UINT32_C(0x2d0609),3); push(s,UINT32_C(0x486),16); }
case UINT32_C(0x2d060c): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x2d060c),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x611),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0611): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0611),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0614): { /* mov es, word ptr [0x6cea] */ tick(s,UINT32_C(0x2d0614),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cea))&65535u)),16)); }
case UINT32_C(0x2d0618): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2d0618),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2d061d): { /* push 1 */ tick(s,UINT32_C(0x2d061d),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2d061f): { /* lcall 0x240, 0x2a8 */ tick(s,UINT32_C(0x2d061f),5); uint32_t selector=UINT32_C(0x240),offset=UINT32_C(0x2a8);push(s,s->seg[CS],16);push(s,UINT32_C(0x624),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0620): { /* test al, 2 */ tick(s,UINT32_C(0x2d0620),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d0622): { /* inc ax */ tick(s,UINT32_C(0x2d0622),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0623): { /* add al, byte ptr [bp + di + 0x2c4] */ tick(s,UINT32_C(0x2d0623),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x2c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2d0627);return;
case UINT32_C(0x2d0624): { /* add sp, 2 */ tick(s,UINT32_C(0x2d0624),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0627): { /* jmp 0x2d066d */ if(rd(s,UINT32_C(0x2d0627),16)==0x9090){record_tick(s,UINT32_C(0x2d0627));record_tick(s,UINT32_C(0x2d0628));s->ip=UINT32_C(0x2d0629);return;}tick(s,UINT32_C(0x2d0627),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d066d))&65535u));return; }
case UINT32_C(0x2d0629): { /* nop  */ tick(s,UINT32_C(0x2d0629),1);  }
case UINT32_C(0x2d062a): { /* mov es, word ptr [0x6ce2] */ tick(s,UINT32_C(0x2d062a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ce2))&65535u)),16)); }
case UINT32_C(0x2d062e): { /* mov bl, byte ptr [bp - 0x86] */ tick(s,UINT32_C(0x2d062e),4); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0632): { /* sub bh, bh */ tick(s,UINT32_C(0x2d0632),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d0634): { /* mov ax, bx */ tick(s,UINT32_C(0x2d0634),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0636): { /* shl bx, 2 */ tick(s,UINT32_C(0x2d0636),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0639): { /* add bx, ax */ tick(s,UINT32_C(0x2d0639),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d063b): { /* shl bx, 1 */ tick(s,UINT32_C(0x2d063b),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d063d): { /* cmp byte ptr es:[bx + 9], 0 */ tick(s,UINT32_C(0x2d063d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x9) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0643): { /* jne 0x2d0652 */ tick(s,UINT32_C(0x2d0643),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0652))&65535u));return;} }
case UINT32_C(0x2d0645): { /* cmp byte ptr [bp - 0x10e], 1 */ tick(s,UINT32_C(0x2d0645),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffef2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d064a): { /* sbb al, al */ tick(s,UINT32_C(0x2d064a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d064c): { /* neg al */ tick(s,UINT32_C(0x2d064c),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xff)),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d064e): { /* mov byte ptr [bp - 0x10e], al */ tick(s,UINT32_C(0x2d064e),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffef2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d0652): { /* mov al, byte ptr [bp - 0x10e] */ tick(s,UINT32_C(0x2d0652),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffef2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0656): { /* mov bl, byte ptr [bp - 0x86] */ tick(s,UINT32_C(0x2d0656),4); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2d065a);return;
case UINT32_C(0x2d0657): { /* sahf  */ tick(s,UINT32_C(0x2d0657),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x2d0658): { /* jp 0x2d0659 */ tick(s,UINT32_C(0x2d0658),2); if((s->flags&PF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0659))&65535u));return;} }
s->ip=UINT32_C(0x2d065a);return;
case UINT32_C(0x2d0659): { /* ljmp [bp + si] */ tick(s,UINT32_C(0x2d0659),2); uint32_t a=(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d065a): { /* sub bh, bh */ tick(s,UINT32_C(0x2d065a),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x2d065c);return;
case UINT32_C(0x2d065b): { /* dec word ptr [bp + di - 0x3e35] */ tick(s,UINT32_C(0x2d065b),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xffffc1cb) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffc1cb) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x2d065f);return;
case UINT32_C(0x2d065c): { /* mov cx, bx */ tick(s,UINT32_C(0x2d065c),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d065e): { /* shl bx, 2 */ tick(s,UINT32_C(0x2d065e),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2d0661);return;
case UINT32_C(0x2d065f): { /* jcxz 0x2d0663 */ tick(s,UINT32_C(0x2d065f),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0663))&65535u));return;} }
case UINT32_C(0x2d0661): { /* add bx, cx */ tick(s,UINT32_C(0x2d0661),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0663): { /* shl bx, 1 */ tick(s,UINT32_C(0x2d0663),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0665): { /* les bx, ptr es:[bx + 4] */ tick(s,UINT32_C(0x2d0665),5); uint32_t a=(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2d066a): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x2d066a),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d066d): { /* jmp 0x2d0a98 */ tick(s,UINT32_C(0x2d066d),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d0a98))&65535u));return; }
case UINT32_C(0x2d0670): { /* mov es, word ptr [0x6cea] */ tick(s,UINT32_C(0x2d0670),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cea))&65535u)),16)); }
case UINT32_C(0x2d0674): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2d0674),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2d0679): { /* cmp byte ptr es:[bx], 0x3d */ tick(s,UINT32_C(0x2d0679),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3d),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d067d): { /* jne 0x2d06d0 */ tick(s,UINT32_C(0x2d067d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d06d0))&65535u));return;} }
case UINT32_C(0x2d067f): { /* mov es, word ptr [0x6cea] */ tick(s,UINT32_C(0x2d067f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cea))&65535u)),16)); }
case UINT32_C(0x2d0683): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2d0683),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2d0688): { /* push 0xb */ tick(s,UINT32_C(0x2d0688),2); push(s,UINT32_C(0xb),16); }
s->ip=UINT32_C(0x2d068a);return;
case UINT32_C(0x2d0689): { /* or bp, word ptr [bx + si + 0x38] */ tick(s,UINT32_C(0x2d0689),3); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x38) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,5,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2d068c);return;
case UINT32_C(0x2d068a): { /* push 0x338 */ tick(s,UINT32_C(0x2d068a),3); push(s,UINT32_C(0x338),16); }
s->ip=UINT32_C(0x2d068d);return;
case UINT32_C(0x2d068c): { /* add bp, word ptr [bx + si - 0x6a] */ tick(s,UINT32_C(0x2d068c),3); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffff96) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,0,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2d068f);return;
case UINT32_C(0x2d068d): { /* push 0x3196 */ tick(s,UINT32_C(0x2d068d),3); push(s,UINT32_C(0x3196),16); }
s->ip=UINT32_C(0x2d0690);return;
case UINT32_C(0x2d068e): { /* xchg si, ax */ tick(s,UINT32_C(0x2d068e),1); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d068f): { /* xor word ptr [bp + si + 2], bx */ tick(s,UINT32_C(0x2d068f),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x2) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x2) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x2d0693);return;
case UINT32_C(0x2d0690): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x2d0690),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x695),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0693): { /* add byte ptr [bp + si], al */ tick(s,UINT32_C(0x2d0693),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x2d0695): { /* add sp, 6 */ tick(s,UINT32_C(0x2d0695),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0698): { /* sub ah, ah */ tick(s,UINT32_C(0x2d0698),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d069a): { /* mov es, word ptr [0x6cee] */ tick(s,UINT32_C(0x2d069a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cee))&65535u)),16)); }
case UINT32_C(0x2d069e): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2d069e),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d06a2): { /* or ax, ax */ tick(s,UINT32_C(0x2d06a2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d06a4): { /* jne 0x2d06c2 */ tick(s,UINT32_C(0x2d06a4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d06c2))&65535u));return;} }
case UINT32_C(0x2d06a6): { /* push 0x338 */ tick(s,UINT32_C(0x2d06a6),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2d06a9): { /* push 0x3196 */ tick(s,UINT32_C(0x2d06a9),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x2d06ac): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x2d06ac),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x6b1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d06b1): { /* add sp, 4 */ tick(s,UINT32_C(0x2d06b1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d06b4): { /* sub ah, ah */ tick(s,UINT32_C(0x2d06b4),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d06b6): { /* mov es, word ptr [0x6cee] */ tick(s,UINT32_C(0x2d06b6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cee))&65535u)),16)); }
case UINT32_C(0x2d06ba): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2d06ba),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d06be): { /* or ax, ax */ tick(s,UINT32_C(0x2d06be),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d06c0): { /* je 0x2d06ce */ tick(s,UINT32_C(0x2d06c0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d06ce))&65535u));return;} }
case UINT32_C(0x2d06c2): { /* push ds */ tick(s,UINT32_C(0x2d06c2),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d06c3): { /* push 0x4b6 */ tick(s,UINT32_C(0x2d06c3),3); push(s,UINT32_C(0x4b6),16); }
case UINT32_C(0x2d06c6): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x2d06c6),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x6cb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d06cb): { /* add sp, 4 */ tick(s,UINT32_C(0x2d06cb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d06ce): { /* jmp 0x2d06dc */ if(rd(s,UINT32_C(0x2d06ce),16)==0x9090){record_tick(s,UINT32_C(0x2d06ce));record_tick(s,UINT32_C(0x2d06cf));s->ip=UINT32_C(0x2d06d0);return;}tick(s,UINT32_C(0x2d06ce),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d06dc))&65535u));return; }
case UINT32_C(0x2d06d0): { /* push ds */ tick(s,UINT32_C(0x2d06d0),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d06d1): { /* push 0x4f0 */ tick(s,UINT32_C(0x2d06d1),3); push(s,UINT32_C(0x4f0),16); }
case UINT32_C(0x2d06d4): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x2d06d4),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x6d9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d06d9): { /* add sp, 4 */ tick(s,UINT32_C(0x2d06d9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d06dc): { /* cmp byte ptr [bp - 0x10e], 0 */ tick(s,UINT32_C(0x2d06dc),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffef2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d06e1): { /* jne 0x2d06ef */ tick(s,UINT32_C(0x2d06e1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d06ef))&65535u));return;} }
case UINT32_C(0x2d06e3): { /* push ds */ tick(s,UINT32_C(0x2d06e3),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d06e4): { /* push 0x52a */ tick(s,UINT32_C(0x2d06e4),3); push(s,UINT32_C(0x52a),16); }
case UINT32_C(0x2d06e7): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x2d06e7),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x6ec),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d06ec): { /* add sp, 4 */ tick(s,UINT32_C(0x2d06ec),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d06ef): { /* push 0x338 */ tick(s,UINT32_C(0x2d06ef),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2d06f2): { /* push 0x3196 */ tick(s,UINT32_C(0x2d06f2),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x2d06f5): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x2d06f5),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x6fa),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d06fa): { /* add sp, 4 */ tick(s,UINT32_C(0x2d06fa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2d06fd);return;
case UINT32_C(0x2d06fb): { /* les ax, ptr [si] */ tick(s,UINT32_C(0x2d06fb),2); uint32_t a=(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2d06fd): { /* or al, al */ tick(s,UINT32_C(0x2d06fd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d06ff): { /* jne 0x2d070d */ tick(s,UINT32_C(0x2d06ff),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d070d))&65535u));return;} }
case UINT32_C(0x2d0701): { /* push ds */ tick(s,UINT32_C(0x2d0701),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d0702): { /* push 0x55d */ tick(s,UINT32_C(0x2d0702),3); push(s,UINT32_C(0x55d),16); }
case UINT32_C(0x2d0705): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x2d0705),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x70a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d070a): { /* add sp, 4 */ tick(s,UINT32_C(0x2d070a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d070d): { /* mov es, word ptr [0x6cf0] */ tick(s,UINT32_C(0x2d070d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cf0))&65535u)),16)); }
case UINT32_C(0x2d0711): { /* cmp word ptr es:[0x31a8], 0 */ tick(s,UINT32_C(0x2d0711),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x31a8))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d0717): { /* jg 0x2d072f */ tick(s,UINT32_C(0x2d0717),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2d072f))&65535u));return;} }
case UINT32_C(0x2d0719): { /* jl 0x2d0723 */ tick(s,UINT32_C(0x2d0719),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2d0723))&65535u));return;} }
case UINT32_C(0x2d071b): { /* cmp word ptr es:[0x31a6], 0 */ tick(s,UINT32_C(0x2d071b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x31a6))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d0721): { /* jne 0x2d072f */ tick(s,UINT32_C(0x2d0721),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d072f))&65535u));return;} }
case UINT32_C(0x2d0723): { /* push ds */ tick(s,UINT32_C(0x2d0723),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d0724): { /* push 0x597 */ tick(s,UINT32_C(0x2d0724),3); push(s,UINT32_C(0x597),16); }
case UINT32_C(0x2d0727): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x2d0727),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x72c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d072c): { /* add sp, 4 */ tick(s,UINT32_C(0x2d072c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d072f): { /* mov es, word ptr [0x6cf0] */ tick(s,UINT32_C(0x2d072f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cf0))&65535u)),16)); }
case UINT32_C(0x2d0733): { /* cmp word ptr es:[0x31a8], 0 */ tick(s,UINT32_C(0x2d0733),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x31a8))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d0739): { /* jne 0x2d0743 */ tick(s,UINT32_C(0x2d0739),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0743))&65535u));return;} }
case UINT32_C(0x2d073b): { /* cmp word ptr es:[0x31a6], 0x14 */ tick(s,UINT32_C(0x2d073b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x31a6))&65535u)),16),b=UINT32_C(0x14),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d0741): { /* jbe 0x2d0752 */ tick(s,UINT32_C(0x2d0741),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2d0752))&65535u));return;} }
case UINT32_C(0x2d0743): { /* push ds */ tick(s,UINT32_C(0x2d0743),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d0744): { /* push 0x5cc */ tick(s,UINT32_C(0x2d0744),3); push(s,UINT32_C(0x5cc),16); }
case UINT32_C(0x2d0747): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x2d0747),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x74c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d074c): { /* add sp, 4 */ tick(s,UINT32_C(0x2d074c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d074f): { /* jmp 0x2d075e */ if(rd(s,UINT32_C(0x2d074f),16)==0x9090){record_tick(s,UINT32_C(0x2d074f));record_tick(s,UINT32_C(0x2d0750));s->ip=UINT32_C(0x2d0751);return;}tick(s,UINT32_C(0x2d074f),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d075e))&65535u));return; }
case UINT32_C(0x2d0751): { /* nop  */ tick(s,UINT32_C(0x2d0751),1);  }
case UINT32_C(0x2d0752): { /* mov ax, word ptr es:[0x31a6] */ tick(s,UINT32_C(0x2d0752),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x31a6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0756): { /* mov es, word ptr [0x6cde] */ tick(s,UINT32_C(0x2d0756),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cde))&65535u)),16)); }
case UINT32_C(0x2d075a): { /* mov word ptr es:[0x3438], ax */ tick(s,UINT32_C(0x2d075a),4); wr(s,(sb(s,0)+((UINT32_C(0x3438))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d075e): { /* jmp 0x2d0a98 */ tick(s,UINT32_C(0x2d075e),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d0a98))&65535u));return; }
case UINT32_C(0x2d0761): { /* nop  */ tick(s,UINT32_C(0x2d0761),1);  }
case UINT32_C(0x2d0762): { /* mov es, word ptr [0x6cea] */ tick(s,UINT32_C(0x2d0762),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cea))&65535u)),16)); }
case UINT32_C(0x2d0766): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2d0766),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x2d076b);return;
case UINT32_C(0x2d076a): { /* sub ax, 0x8026 */ tick(s,UINT32_C(0x2d076a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8026),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2d076d);return;
case UINT32_C(0x2d076b): { /* cmp byte ptr es:[bx], 0x3d */ tick(s,UINT32_C(0x2d076b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3d),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x2d076f);return;
case UINT32_C(0x2d076d): { /* aas  */ tick(s,UINT32_C(0x2d076d),1); fail(s,"unsupported aas"); }
case UINT32_C(0x2d076e): { /* cmp ax, 0x374 */ tick(s,UINT32_C(0x2d076e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x374),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x2d0771);return;
case UINT32_C(0x2d076f): { /* je 0x2d0774 */ tick(s,UINT32_C(0x2d076f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0774))&65535u));return;} }
case UINT32_C(0x2d0771): { /* jmp 0x2d0816 */ tick(s,UINT32_C(0x2d0771),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d0816))&65535u));return; }
case UINT32_C(0x2d0774): { /* mov es, word ptr [0x6cea] */ tick(s,UINT32_C(0x2d0774),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cea))&65535u)),16)); }
case UINT32_C(0x2d0778): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2d0778),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2d077d): { /* push 0xb */ tick(s,UINT32_C(0x2d077d),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x2d077f): { /* push 0x338 */ tick(s,UINT32_C(0x2d077f),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2d0782): { /* push 0x3196 */ tick(s,UINT32_C(0x2d0782),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x2d0785): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x2d0785),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x78a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d078a): { /* add sp, 6 */ tick(s,UINT32_C(0x2d078a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d078d): { /* sub ah, ah */ tick(s,UINT32_C(0x2d078d),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d078f): { /* mov es, word ptr [0x6cee] */ tick(s,UINT32_C(0x2d078f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cee))&65535u)),16)); }
case UINT32_C(0x2d0793): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2d0793),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0797): { /* or ax, ax */ tick(s,UINT32_C(0x2d0797),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0799): { /* jne 0x2d07b7 */ tick(s,UINT32_C(0x2d0799),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d07b7))&65535u));return;} }
case UINT32_C(0x2d079b): { /* push 0x338 */ tick(s,UINT32_C(0x2d079b),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2d079e): { /* push 0x3196 */ tick(s,UINT32_C(0x2d079e),3); push(s,UINT32_C(0x3196),16); }
s->ip=UINT32_C(0x2d07a1);return;
case UINT32_C(0x2d07a0): { /* xor word ptr [bp + si + 2], bx */ tick(s,UINT32_C(0x2d07a0),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x2) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x2) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x2d07a4);return;
case UINT32_C(0x2d07a1): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x2d07a1),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x7a6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d07a4): { /* mov al, 1 */ tick(s,UINT32_C(0x2d07a4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d07a6): { /* add sp, 4 */ tick(s,UINT32_C(0x2d07a6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d07a9): { /* sub ah, ah */ tick(s,UINT32_C(0x2d07a9),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d07ab): { /* mov es, word ptr [0x6cee] */ tick(s,UINT32_C(0x2d07ab),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cee))&65535u)),16)); }
case UINT32_C(0x2d07af): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2d07af),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d07b3): { /* or ax, ax */ tick(s,UINT32_C(0x2d07b3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d07b5): { /* je 0x2d07c3 */ tick(s,UINT32_C(0x2d07b5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d07c3))&65535u));return;} }
case UINT32_C(0x2d07b7): { /* push ds */ tick(s,UINT32_C(0x2d07b7),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d07b8): { /* push 0x5e8 */ tick(s,UINT32_C(0x2d07b8),3); push(s,UINT32_C(0x5e8),16); }
case UINT32_C(0x2d07bb): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x2d07bb),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x7c0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d07c0): { /* add sp, 4 */ tick(s,UINT32_C(0x2d07c0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d07c3): { /* push 0x338 */ tick(s,UINT32_C(0x2d07c3),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2d07c6): { /* push 0x3196 */ tick(s,UINT32_C(0x2d07c6),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x2d07c9): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x2d07c9),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x7ce),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d07ce): { /* add sp, 4 */ tick(s,UINT32_C(0x2d07ce),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d07d1): { /* or al, al */ tick(s,UINT32_C(0x2d07d1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d07d3): { /* jne 0x2d07e1 */ tick(s,UINT32_C(0x2d07d3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d07e1))&65535u));return;} }
case UINT32_C(0x2d07d5): { /* push ds */ tick(s,UINT32_C(0x2d07d5),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d07d6): { /* push 0x620 */ tick(s,UINT32_C(0x2d07d6),3); push(s,UINT32_C(0x620),16); }
case UINT32_C(0x2d07d9): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x2d07d9),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x7de),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d07de): { /* add sp, 4 */ tick(s,UINT32_C(0x2d07de),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d07e1): { /* mov es, word ptr [0x6cf0] */ tick(s,UINT32_C(0x2d07e1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cf0))&65535u)),16)); }
case UINT32_C(0x2d07e5): { /* cmp word ptr es:[0x31a8], 0 */ tick(s,UINT32_C(0x2d07e5),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x31a8))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d07eb): { /* jg 0x2d0803 */ tick(s,UINT32_C(0x2d07eb),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2d0803))&65535u));return;} }
case UINT32_C(0x2d07ed): { /* jl 0x2d07f7 */ tick(s,UINT32_C(0x2d07ed),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2d07f7))&65535u));return;} }
case UINT32_C(0x2d07ef): { /* cmp word ptr es:[0x31a6], 0 */ tick(s,UINT32_C(0x2d07ef),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x31a6))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d07f5): { /* jne 0x2d0803 */ tick(s,UINT32_C(0x2d07f5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0803))&65535u));return;} }
case UINT32_C(0x2d07f7): { /* push ds */ tick(s,UINT32_C(0x2d07f7),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d07f8): { /* push 0x657 */ tick(s,UINT32_C(0x2d07f8),3); push(s,UINT32_C(0x657),16); }
case UINT32_C(0x2d07fb): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x2d07fb),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x800),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0800): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0800),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0803): { /* mov es, word ptr [0x6cf0] */ tick(s,UINT32_C(0x2d0803),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cf0))&65535u)),16)); }
case UINT32_C(0x2d0807): { /* mov ax, word ptr es:[0x31a6] */ tick(s,UINT32_C(0x2d0807),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x31a6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d080b): { /* mov es, word ptr [0x6cf2] */ tick(s,UINT32_C(0x2d080b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cf2))&65535u)),16)); }
case UINT32_C(0x2d080f): { /* mov word ptr es:[0x343a], ax */ tick(s,UINT32_C(0x2d080f),4); wr(s,(sb(s,0)+((UINT32_C(0x343a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0813): { /* jmp 0x2d0822 */ if(rd(s,UINT32_C(0x2d0813),16)==0x9090){record_tick(s,UINT32_C(0x2d0813));record_tick(s,UINT32_C(0x2d0814));s->ip=UINT32_C(0x2d0815);return;}tick(s,UINT32_C(0x2d0813),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d0822))&65535u));return; }
case UINT32_C(0x2d0815): { /* nop  */ tick(s,UINT32_C(0x2d0815),1);  }
case UINT32_C(0x2d0816): { /* push ds */ tick(s,UINT32_C(0x2d0816),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d0817): { /* push 0x689 */ tick(s,UINT32_C(0x2d0817),3); push(s,UINT32_C(0x689),16); }
case UINT32_C(0x2d081a): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x2d081a),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x81f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d081f): { /* add sp, 4 */ tick(s,UINT32_C(0x2d081f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0822): { /* jmp 0x2d0a98 */ tick(s,UINT32_C(0x2d0822),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d0a98))&65535u));return; }
case UINT32_C(0x2d0825): { /* nop  */ tick(s,UINT32_C(0x2d0825),1);  }
case UINT32_C(0x2d0826): { /* mov es, word ptr [0x6cea] */ tick(s,UINT32_C(0x2d0826),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cea))&65535u)),16)); }
case UINT32_C(0x2d082a): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2d082a),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2d082f): { /* cmp byte ptr es:[bx], 0x3d */ tick(s,UINT32_C(0x2d082f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3d),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0833): { /* je 0x2d0838 */ tick(s,UINT32_C(0x2d0833),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0838))&65535u));return;} }
case UINT32_C(0x2d0835): { /* jmp 0x2d08fc */ tick(s,UINT32_C(0x2d0835),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d08fc))&65535u));return; }
case UINT32_C(0x2d0838): { /* mov es, word ptr [0x6cea] */ tick(s,UINT32_C(0x2d0838),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cea))&65535u)),16)); }
case UINT32_C(0x2d083c): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2d083c),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2d0841): { /* push 0xb */ tick(s,UINT32_C(0x2d0841),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x2d0843): { /* push 0x338 */ tick(s,UINT32_C(0x2d0843),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2d0846): { /* push 0x3196 */ tick(s,UINT32_C(0x2d0846),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x2d0849): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x2d0849),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x84e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d084e): { /* add sp, 6 */ tick(s,UINT32_C(0x2d084e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0851): { /* sub ah, ah */ tick(s,UINT32_C(0x2d0851),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d0853): { /* mov es, word ptr [0x6cee] */ tick(s,UINT32_C(0x2d0853),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cee))&65535u)),16)); }
case UINT32_C(0x2d0857): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2d0857),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d085b): { /* or ax, ax */ tick(s,UINT32_C(0x2d085b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d085d): { /* jne 0x2d087b */ tick(s,UINT32_C(0x2d085d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d087b))&65535u));return;} }
case UINT32_C(0x2d085f): { /* push 0x338 */ tick(s,UINT32_C(0x2d085f),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2d0862): { /* push 0x3196 */ tick(s,UINT32_C(0x2d0862),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x2d0865): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x2d0865),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x86a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d086a): { /* add sp, 4 */ tick(s,UINT32_C(0x2d086a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d086d): { /* sub ah, ah */ tick(s,UINT32_C(0x2d086d),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x2d086f);return;
case UINT32_C(0x2d086e): { /* in al, 0x8e */ tick(s,UINT32_C(0x2d086e),2); fail(s,"unsupported in"); }
case UINT32_C(0x2d086f): { /* mov es, word ptr [0x6cee] */ tick(s,UINT32_C(0x2d086f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cee))&65535u)),16)); }
s->ip=UINT32_C(0x2d0873);return;
case UINT32_C(0x2d0870): { /* push es */ tick(s,UINT32_C(0x2d0870),1); push(s,s->seg[0],16); }
case UINT32_C(0x2d0871): { /* out dx, al */ tick(s,UINT32_C(0x2d0871),1); fail(s,"unsupported out"); }
case UINT32_C(0x2d0872): { /* insb byte ptr es:[di], dx */ tick(s,UINT32_C(0x2d0872),1); fail(s,"unsupported insb"); }
case UINT32_C(0x2d0873): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2d0873),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0877): { /* or ax, ax */ tick(s,UINT32_C(0x2d0877),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0879): { /* je 0x2d0887 */ tick(s,UINT32_C(0x2d0879),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0887))&65535u));return;} }
case UINT32_C(0x2d087b): { /* push ds */ tick(s,UINT32_C(0x2d087b),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d087c): { /* push 0x6c0 */ tick(s,UINT32_C(0x2d087c),3); push(s,UINT32_C(0x6c0),16); }
case UINT32_C(0x2d087f): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x2d087f),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x884),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0884): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0884),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0887): { /* cmp byte ptr [bp - 0x10e], 0 */ tick(s,UINT32_C(0x2d0887),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffef2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d088c): { /* jne 0x2d089a */ tick(s,UINT32_C(0x2d088c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d089a))&65535u));return;} }
case UINT32_C(0x2d088e): { /* push ds */ tick(s,UINT32_C(0x2d088e),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d088f): { /* push 0x6fb */ tick(s,UINT32_C(0x2d088f),3); push(s,UINT32_C(0x6fb),16); }
case UINT32_C(0x2d0892): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x2d0892),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x897),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0897): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0897),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d089a): { /* push 0x338 */ tick(s,UINT32_C(0x2d089a),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2d089d): { /* push 0x3196 */ tick(s,UINT32_C(0x2d089d),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x2d08a0): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x2d08a0),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x8a5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d08a2): { /* add byte ptr [bx + si], dh */ tick(s,UINT32_C(0x2d08a2),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x2d08a4): { /* add al, byte ptr [bp + di + 0x4c4] */ tick(s,UINT32_C(0x2d08a4),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x4c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2d08a8);return;
case UINT32_C(0x2d08a5): { /* add sp, 4 */ tick(s,UINT32_C(0x2d08a5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d08a8): { /* or al, al */ tick(s,UINT32_C(0x2d08a8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d08aa): { /* jne 0x2d08b8 */ tick(s,UINT32_C(0x2d08aa),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d08b8))&65535u));return;} }
case UINT32_C(0x2d08ac): { /* push ds */ tick(s,UINT32_C(0x2d08ac),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d08ad): { /* push 0x72f */ tick(s,UINT32_C(0x2d08ad),3); push(s,UINT32_C(0x72f),16); }
case UINT32_C(0x2d08b0): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x2d08b0),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x8b5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d08b5): { /* add sp, 4 */ tick(s,UINT32_C(0x2d08b5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d08b8): { /* mov es, word ptr [0x6cf0] */ tick(s,UINT32_C(0x2d08b8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cf0))&65535u)),16)); }
case UINT32_C(0x2d08bc): { /* cmp word ptr es:[0x31a8], 0 */ tick(s,UINT32_C(0x2d08bc),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x31a8))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d08c2): { /* jne 0x2d08cc */ tick(s,UINT32_C(0x2d08c2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d08cc))&65535u));return;} }
case UINT32_C(0x2d08c4): { /* cmp word ptr es:[0x31a6], 0x25 */ tick(s,UINT32_C(0x2d08c4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x31a6))&65535u)),16),b=UINT32_C(0x25),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d08ca): { /* jb 0x2d08dd */ tick(s,UINT32_C(0x2d08ca),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d08dd))&65535u));return;} }
case UINT32_C(0x2d08cc): { /* cmp word ptr es:[0x31a8], 0 */ tick(s,UINT32_C(0x2d08cc),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x31a8))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d08d2): { /* jne 0x2d08dd */ tick(s,UINT32_C(0x2d08d2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d08dd))&65535u));return;} }
case UINT32_C(0x2d08d4): { /* cmp word ptr es:[0x31a6], 0x460 */ tick(s,UINT32_C(0x2d08d4),7); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x31a6))&65535u)),16),b=UINT32_C(0x460),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d08db): { /* jbe 0x2d08e9 */ tick(s,UINT32_C(0x2d08db),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2d08e9))&65535u));return;} }
case UINT32_C(0x2d08dd): { /* push ds */ tick(s,UINT32_C(0x2d08dd),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d08de): { /* push 0x76a */ tick(s,UINT32_C(0x2d08de),3); push(s,UINT32_C(0x76a),16); }
case UINT32_C(0x2d08e1): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x2d08e1),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x8e6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d08e6): { /* add sp, 4 */ tick(s,UINT32_C(0x2d08e6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d08e9): { /* mov es, word ptr [0x6cf0] */ tick(s,UINT32_C(0x2d08e9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cf0))&65535u)),16)); }
case UINT32_C(0x2d08ed): { /* mov ax, word ptr es:[0x31a6] */ tick(s,UINT32_C(0x2d08ed),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x31a6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d08f1): { /* mov es, word ptr [0x6cf4] */ tick(s,UINT32_C(0x2d08f1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cf4))&65535u)),16)); }
case UINT32_C(0x2d08f5): { /* mov word ptr es:[0x3444], ax */ tick(s,UINT32_C(0x2d08f5),4); wr(s,(sb(s,0)+((UINT32_C(0x3444))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d08f9): { /* jmp 0x2d0908 */ if(rd(s,UINT32_C(0x2d08f9),16)==0x9090){record_tick(s,UINT32_C(0x2d08f9));record_tick(s,UINT32_C(0x2d08fa));s->ip=UINT32_C(0x2d08fb);return;}tick(s,UINT32_C(0x2d08f9),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d0908))&65535u));return; }
case UINT32_C(0x2d08fb): { /* nop  */ tick(s,UINT32_C(0x2d08fb),1);  }
case UINT32_C(0x2d08fc): { /* push ds */ tick(s,UINT32_C(0x2d08fc),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d08fd): { /* push 0x7a0 */ tick(s,UINT32_C(0x2d08fd),3); push(s,UINT32_C(0x7a0),16); }
case UINT32_C(0x2d0900): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x2d0900),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x905),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0905): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0905),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0908): { /* jmp 0x2d0a98 */ tick(s,UINT32_C(0x2d0908),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d0a98))&65535u));return; }
case UINT32_C(0x2d090b): { /* nop  */ tick(s,UINT32_C(0x2d090b),1);  }
case UINT32_C(0x2d090c): { /* cmp byte ptr [bp - 0x10e], 0 */ tick(s,UINT32_C(0x2d090c),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffef2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0911): { /* je 0x2d0944 */ tick(s,UINT32_C(0x2d0911),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0944))&65535u));return;} }
case UINT32_C(0x2d0913): { /* mov es, word ptr [0x6cd8] */ tick(s,UINT32_C(0x2d0913),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cd8))&65535u)),16)); }
case UINT32_C(0x2d0917): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x2d0917),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d091d): { /* je 0x2d0938 */ tick(s,UINT32_C(0x2d091d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0938))&65535u));return;} }
case UINT32_C(0x2d091f): { /* mov es, word ptr [0x6cda] */ tick(s,UINT32_C(0x2d091f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cda))&65535u)),16)); }
case UINT32_C(0x2d0923): { /* cmp byte ptr es:[0x341f], 0 */ tick(s,UINT32_C(0x2d0923),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341f))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0929): { /* jne 0x2d0938 */ tick(s,UINT32_C(0x2d0929),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0938))&65535u));return;} }
case UINT32_C(0x2d092b): { /* mov es, word ptr [0x6cdc] */ tick(s,UINT32_C(0x2d092b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cdc))&65535u)),16)); }
case UINT32_C(0x2d092f): { /* mov byte ptr es:[0x340d], 2 */ tick(s,UINT32_C(0x2d092f),6); wr(s,(sb(s,0)+((UINT32_C(0x340d))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x2d0935): { /* jmp 0x2d0942 */ if(rd(s,UINT32_C(0x2d0935),16)==0x9090){record_tick(s,UINT32_C(0x2d0935));record_tick(s,UINT32_C(0x2d0936));s->ip=UINT32_C(0x2d0937);return;}tick(s,UINT32_C(0x2d0935),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d0942))&65535u));return; }
case UINT32_C(0x2d0937): { /* nop  */ tick(s,UINT32_C(0x2d0937),1);  }
case UINT32_C(0x2d0938): { /* mov es, word ptr [0x6cdc] */ tick(s,UINT32_C(0x2d0938),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cdc))&65535u)),16)); }
case UINT32_C(0x2d093c): { /* mov byte ptr es:[0x340d], 1 */ tick(s,UINT32_C(0x2d093c),6); wr(s,(sb(s,0)+((UINT32_C(0x340d))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2d0942): { /* jmp 0x2d095a */ if(rd(s,UINT32_C(0x2d0942),16)==0x9090){record_tick(s,UINT32_C(0x2d0942));record_tick(s,UINT32_C(0x2d0943));s->ip=UINT32_C(0x2d0944);return;}tick(s,UINT32_C(0x2d0942),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d095a))&65535u));return; }
case UINT32_C(0x2d0944): { /* mov es, word ptr [0x6cdc] */ tick(s,UINT32_C(0x2d0944),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cdc))&65535u)),16)); }
case UINT32_C(0x2d0948): { /* cmp byte ptr es:[0x340d], 2 */ tick(s,UINT32_C(0x2d0948),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x340d))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d094e): { /* jne 0x2d095a */ tick(s,UINT32_C(0x2d094e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d095a))&65535u));return;} }
case UINT32_C(0x2d0950): { /* cmp byte ptr es:[0x340d], 1 */ tick(s,UINT32_C(0x2d0950),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x340d))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0956): { /* jne 0x2d095a */ tick(s,UINT32_C(0x2d0956),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d095a))&65535u));return;} }
case UINT32_C(0x2d0958): { /* jmp 0x2d095a */ if(rd(s,UINT32_C(0x2d0958),16)==0x9090){record_tick(s,UINT32_C(0x2d0958));record_tick(s,UINT32_C(0x2d0959));s->ip=UINT32_C(0x2d095a);return;}tick(s,UINT32_C(0x2d0958),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d095a))&65535u));return; }
case UINT32_C(0x2d095a): { /* mov al, byte ptr [bp - 0x10e] */ tick(s,UINT32_C(0x2d095a),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffef2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d095e): { /* sub ah, ah */ tick(s,UINT32_C(0x2d095e),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d0960): { /* mov word ptr [0x308], ax */ tick(s,UINT32_C(0x2d0960),3); wr(s,(sb(s,3)+((UINT32_C(0x308))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0963): { /* jmp 0x2d0a98 */ tick(s,UINT32_C(0x2d0963),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d0a98))&65535u));return; }
case UINT32_C(0x2d0966): { /* mov al, byte ptr [bp - 0x10e] */ tick(s,UINT32_C(0x2d0966),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffef2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d096a): { /* mov es, word ptr [0x6cda] */ tick(s,UINT32_C(0x2d096a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cda))&65535u)),16)); }
case UINT32_C(0x2d096e): { /* mov byte ptr es:[0x341f], al */ tick(s,UINT32_C(0x2d096e),4); wr(s,(sb(s,0)+((UINT32_C(0x341f))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d0972): { /* cmp word ptr [0x308], 0 */ tick(s,UINT32_C(0x2d0972),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x308))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d0977): { /* je 0x2d09a0 */ tick(s,UINT32_C(0x2d0977),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d09a0))&65535u));return;} }
case UINT32_C(0x2d0979): { /* mov es, word ptr [0x6cd8] */ tick(s,UINT32_C(0x2d0979),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cd8))&65535u)),16)); }
case UINT32_C(0x2d097d): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x2d097d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0983): { /* je 0x2d0996 */ tick(s,UINT32_C(0x2d0983),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0996))&65535u));return;} }
case UINT32_C(0x2d0985): { /* or al, al */ tick(s,UINT32_C(0x2d0985),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0987): { /* jne 0x2d0996 */ tick(s,UINT32_C(0x2d0987),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0996))&65535u));return;} }
case UINT32_C(0x2d0989): { /* mov es, word ptr [0x6cdc] */ tick(s,UINT32_C(0x2d0989),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cdc))&65535u)),16)); }
case UINT32_C(0x2d098d): { /* mov byte ptr es:[0x340d], 2 */ tick(s,UINT32_C(0x2d098d),6); wr(s,(sb(s,0)+((UINT32_C(0x340d))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x2d0993): { /* jmp 0x2d09a0 */ if(rd(s,UINT32_C(0x2d0993),16)==0x9090){record_tick(s,UINT32_C(0x2d0993));record_tick(s,UINT32_C(0x2d0994));s->ip=UINT32_C(0x2d0995);return;}tick(s,UINT32_C(0x2d0993),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d09a0))&65535u));return; }
case UINT32_C(0x2d0995): { /* nop  */ tick(s,UINT32_C(0x2d0995),1);  }
case UINT32_C(0x2d0996): { /* mov es, word ptr [0x6cdc] */ tick(s,UINT32_C(0x2d0996),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cdc))&65535u)),16)); }
case UINT32_C(0x2d099a): { /* mov byte ptr es:[0x340d], 1 */ tick(s,UINT32_C(0x2d099a),6); wr(s,(sb(s,0)+((UINT32_C(0x340d))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2d09a0): { /* jmp 0x2d0a98 */ tick(s,UINT32_C(0x2d09a0),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d0a98))&65535u));return; }
case UINT32_C(0x2d09a3): { /* nop  */ tick(s,UINT32_C(0x2d09a3),1);  }
case UINT32_C(0x2d09a4): { /* cmp byte ptr [bp - 0x10e], 0 */ tick(s,UINT32_C(0x2d09a4),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffef2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d09a9): { /* je 0x2d09be */ tick(s,UINT32_C(0x2d09a9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d09be))&65535u));return;} }
case UINT32_C(0x2d09ab): { /* mov es, word ptr [0x6cdc] */ tick(s,UINT32_C(0x2d09ab),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cdc))&65535u)),16)); }
case UINT32_C(0x2d09af): { /* mov byte ptr es:[0x340d], 0 */ tick(s,UINT32_C(0x2d09af),6); wr(s,(sb(s,0)+((UINT32_C(0x340d))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2d09b5): { /* mov word ptr [0x308], 0 */ tick(s,UINT32_C(0x2d09b5),6); wr(s,(sb(s,3)+((UINT32_C(0x308))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2d09bb): { /* jmp 0x2d09d0 */ if(rd(s,UINT32_C(0x2d09bb),16)==0x9090){record_tick(s,UINT32_C(0x2d09bb));record_tick(s,UINT32_C(0x2d09bc));s->ip=UINT32_C(0x2d09bd);return;}tick(s,UINT32_C(0x2d09bb),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d09d0))&65535u));return; }
case UINT32_C(0x2d09bd): { /* nop  */ tick(s,UINT32_C(0x2d09bd),1);  }
case UINT32_C(0x2d09be): { /* mov es, word ptr [0x6cdc] */ tick(s,UINT32_C(0x2d09be),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cdc))&65535u)),16)); }
case UINT32_C(0x2d09c2): { /* cmp byte ptr es:[0x340d], 0 */ tick(s,UINT32_C(0x2d09c2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x340d))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d09c8): { /* jne 0x2d09d0 */ tick(s,UINT32_C(0x2d09c8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d09d0))&65535u));return;} }
case UINT32_C(0x2d09ca): { /* mov byte ptr es:[0x340d], 1 */ tick(s,UINT32_C(0x2d09ca),6); wr(s,(sb(s,0)+((UINT32_C(0x340d))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2d09d0): { /* jmp 0x2d0a98 */ tick(s,UINT32_C(0x2d09d0),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d0a98))&65535u));return; }
case UINT32_C(0x2d09d3): { /* nop  */ tick(s,UINT32_C(0x2d09d3),1);  }
case UINT32_C(0x2d09d4): { /* cmp byte ptr [bp - 0x10e], 0 */ tick(s,UINT32_C(0x2d09d4),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffef2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d09d9): { /* je 0x2d09ee */ tick(s,UINT32_C(0x2d09d9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d09ee))&65535u));return;} }
case UINT32_C(0x2d09db): { /* mov es, word ptr [0x6cdc] */ tick(s,UINT32_C(0x2d09db),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cdc))&65535u)),16)); }
case UINT32_C(0x2d09df): { /* mov byte ptr es:[0x340d], 1 */ tick(s,UINT32_C(0x2d09df),6); wr(s,(sb(s,0)+((UINT32_C(0x340d))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2d09e5): { /* mov word ptr [0x308], 0 */ tick(s,UINT32_C(0x2d09e5),6); wr(s,(sb(s,3)+((UINT32_C(0x308))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2d09eb): { /* jmp 0x2d09fa */ if(rd(s,UINT32_C(0x2d09eb),16)==0x9090){record_tick(s,UINT32_C(0x2d09eb));record_tick(s,UINT32_C(0x2d09ec));s->ip=UINT32_C(0x2d09ed);return;}tick(s,UINT32_C(0x2d09eb),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d09fa))&65535u));return; }
case UINT32_C(0x2d09ed): { /* nop  */ tick(s,UINT32_C(0x2d09ed),1);  }
case UINT32_C(0x2d09ee): { /* push ds */ tick(s,UINT32_C(0x2d09ee),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d09ef): { /* push 0x7d6 */ tick(s,UINT32_C(0x2d09ef),3); push(s,UINT32_C(0x7d6),16); }
case UINT32_C(0x2d09f2): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x2d09f2),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x9f7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d09f7): { /* add sp, 4 */ tick(s,UINT32_C(0x2d09f7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d09fa): { /* jmp 0x2d0a98 */ tick(s,UINT32_C(0x2d09fa),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d0a98))&65535u));return; }
case UINT32_C(0x2d09fd): { /* nop  */ tick(s,UINT32_C(0x2d09fd),1);  }
case UINT32_C(0x2d09fe): { /* mov es, word ptr [0x6ce2] */ tick(s,UINT32_C(0x2d09fe),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ce2))&65535u)),16)); }
case UINT32_C(0x2d0a02): { /* mov bl, byte ptr [bp - 0x86] */ tick(s,UINT32_C(0x2d0a02),4); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0a06): { /* sub bh, bh */ tick(s,UINT32_C(0x2d0a06),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d0a08): { /* mov ax, bx */ tick(s,UINT32_C(0x2d0a08),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0a0a): { /* shl bx, 2 */ tick(s,UINT32_C(0x2d0a0a),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0a0d): { /* add bx, ax */ tick(s,UINT32_C(0x2d0a0d),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0a0f): { /* shl bx, 1 */ tick(s,UINT32_C(0x2d0a0f),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0a11): { /* cmp byte ptr es:[bx + 9], 0 */ tick(s,UINT32_C(0x2d0a11),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x9) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0a17): { /* jne 0x2d0a26 */ tick(s,UINT32_C(0x2d0a17),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0a26))&65535u));return;} }
case UINT32_C(0x2d0a19): { /* cmp byte ptr [bp - 0x10e], 1 */ tick(s,UINT32_C(0x2d0a19),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffef2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0a1e): { /* sbb al, al */ tick(s,UINT32_C(0x2d0a1e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0a20): { /* neg al */ tick(s,UINT32_C(0x2d0a20),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xff)),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0a22): { /* mov byte ptr [bp - 0x10e], al */ tick(s,UINT32_C(0x2d0a22),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffef2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d0a26): { /* mov al, byte ptr [bp - 0x10e] */ tick(s,UINT32_C(0x2d0a26),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffef2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0a2a): { /* mov bl, byte ptr [bp - 0x86] */ tick(s,UINT32_C(0x2d0a2a),4); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0a2e): { /* sub bh, bh */ tick(s,UINT32_C(0x2d0a2e),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d0a30): { /* mov cx, bx */ tick(s,UINT32_C(0x2d0a30),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0a32): { /* shl bx, 2 */ tick(s,UINT32_C(0x2d0a32),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0a35): { /* add bx, cx */ tick(s,UINT32_C(0x2d0a35),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0a37): { /* shl bx, 1 */ tick(s,UINT32_C(0x2d0a37),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0a39): { /* les bx, ptr es:[bx + 4] */ tick(s,UINT32_C(0x2d0a39),5); uint32_t a=(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2d0a3e): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x2d0a3e),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d0a41): { /* jmp 0x2d0a98 */ if(rd(s,UINT32_C(0x2d0a41),16)==0x9090){record_tick(s,UINT32_C(0x2d0a41));record_tick(s,UINT32_C(0x2d0a42));s->ip=UINT32_C(0x2d0a43);return;}tick(s,UINT32_C(0x2d0a41),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d0a98))&65535u));return; }
case UINT32_C(0x2d0a43): { /* nop  */ tick(s,UINT32_C(0x2d0a43),1);  }
case UINT32_C(0x2d0a44): { /* cmp ax, 0x2f */ tick(s,UINT32_C(0x2d0a44),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2f),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d0a47): { /* jne 0x2d0a4c */ tick(s,UINT32_C(0x2d0a47),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0a4c))&65535u));return;} }
case UINT32_C(0x2d0a49): { /* jmp 0x2d05be */ tick(s,UINT32_C(0x2d0a49),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d05be))&65535u));return; }
case UINT32_C(0x2d0a4c): { /* ja 0x2d09fe */ tick(s,UINT32_C(0x2d0a4c),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2d09fe))&65535u));return;} }
case UINT32_C(0x2d0a4e): { /* cmp al, 0x1e */ tick(s,UINT32_C(0x2d0a4e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0a50): { /* je 0x2d09d4 */ tick(s,UINT32_C(0x2d0a50),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d09d4))&65535u));return;} }
case UINT32_C(0x2d0a52): { /* jg 0x2d0a72 */ tick(s,UINT32_C(0x2d0a52),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2d0a72))&65535u));return;} }
case UINT32_C(0x2d0a54): { /* or al, al */ tick(s,UINT32_C(0x2d0a54),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0a56): { /* jne 0x2d0a5b */ tick(s,UINT32_C(0x2d0a56),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0a5b))&65535u));return;} }
case UINT32_C(0x2d0a58): { /* jmp 0x2d09a4 */ tick(s,UINT32_C(0x2d0a58),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d09a4))&65535u));return; }
case UINT32_C(0x2d0a5b): { /* sub al, 0xd */ tick(s,UINT32_C(0x2d0a5b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0a5d): { /* jne 0x2d0a62 */ tick(s,UINT32_C(0x2d0a5d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0a62))&65535u));return;} }
case UINT32_C(0x2d0a5f): { /* jmp 0x2d05f2 */ tick(s,UINT32_C(0x2d0a5f),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d05f2))&65535u));return; }
case UINT32_C(0x2d0a62): { /* sub al, 2 */ tick(s,UINT32_C(0x2d0a62),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0a64): { /* jne 0x2d0a69 */ tick(s,UINT32_C(0x2d0a64),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0a69))&65535u));return;} }
case UINT32_C(0x2d0a66): { /* jmp 0x2d09a4 */ tick(s,UINT32_C(0x2d0a66),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d09a4))&65535u));return; }
case UINT32_C(0x2d0a69): { /* sub al, 0xe */ tick(s,UINT32_C(0x2d0a69),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0a6b): { /* jne 0x2d0a70 */ tick(s,UINT32_C(0x2d0a6b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0a70))&65535u));return;} }
case UINT32_C(0x2d0a6d): { /* jmp 0x2d09a4 */ tick(s,UINT32_C(0x2d0a6d),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d09a4))&65535u));return; }
case UINT32_C(0x2d0a70): { /* jmp 0x2d09fe */ if(rd(s,UINT32_C(0x2d0a70),16)==0x9090){record_tick(s,UINT32_C(0x2d0a70));record_tick(s,UINT32_C(0x2d0a71));s->ip=UINT32_C(0x2d0a72);return;}tick(s,UINT32_C(0x2d0a70),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d09fe))&65535u));return; }
case UINT32_C(0x2d0a72): { /* sub al, 0x1f */ tick(s,UINT32_C(0x2d0a72),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0a74): { /* jne 0x2d0a79 */ tick(s,UINT32_C(0x2d0a74),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0a79))&65535u));return;} }
case UINT32_C(0x2d0a76): { /* jmp 0x2d090c */ tick(s,UINT32_C(0x2d0a76),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d090c))&65535u));return; }
case UINT32_C(0x2d0a79): { /* dec al */ tick(s,UINT32_C(0x2d0a79),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0a7b): { /* jne 0x2d0a80 */ tick(s,UINT32_C(0x2d0a7b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0a80))&65535u));return;} }
case UINT32_C(0x2d0a7d): { /* jmp 0x2d0966 */ tick(s,UINT32_C(0x2d0a7d),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d0966))&65535u));return; }
case UINT32_C(0x2d0a80): { /* sub al, 9 */ tick(s,UINT32_C(0x2d0a80),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0a82): { /* jne 0x2d0a87 */ tick(s,UINT32_C(0x2d0a82),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0a87))&65535u));return;} }
case UINT32_C(0x2d0a84): { /* jmp 0x2d0670 */ tick(s,UINT32_C(0x2d0a84),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d0670))&65535u));return; }
case UINT32_C(0x2d0a87): { /* sub al, 2 */ tick(s,UINT32_C(0x2d0a87),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0a89): { /* jne 0x2d0a8e */ tick(s,UINT32_C(0x2d0a89),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0a8e))&65535u));return;} }
case UINT32_C(0x2d0a8b): { /* jmp 0x2d0762 */ tick(s,UINT32_C(0x2d0a8b),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d0762))&65535u));return; }
case UINT32_C(0x2d0a8e): { /* sub al, 2 */ tick(s,UINT32_C(0x2d0a8e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0a90): { /* jne 0x2d0a95 */ tick(s,UINT32_C(0x2d0a90),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0a95))&65535u));return;} }
case UINT32_C(0x2d0a92): { /* jmp 0x2d0826 */ tick(s,UINT32_C(0x2d0a92),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d0826))&65535u));return; }
case UINT32_C(0x2d0a95): { /* jmp 0x2d09fe */ tick(s,UINT32_C(0x2d0a95),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d09fe))&65535u));return; }
case UINT32_C(0x2d0a98): { /* mov es, word ptr [0x6cea] */ tick(s,UINT32_C(0x2d0a98),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cea))&65535u)),16)); }
case UINT32_C(0x2d0a9c): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2d0a9c),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2d0aa1): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2d0aa1),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2d0aa6): { /* cmp byte ptr es:[bx - 1], 0x2c */ tick(s,UINT32_C(0x2d0aa6),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0aab): { /* jne 0x2d0ab0 */ tick(s,UINT32_C(0x2d0aab),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0ab0))&65535u));return;} }
case UINT32_C(0x2d0aad): { /* jmp 0x2d04c2 */ tick(s,UINT32_C(0x2d0aad),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d04c2))&65535u));return; }
case UINT32_C(0x2d0ab0): { /* cmp byte ptr es:[bx - 1], 0x2f */ tick(s,UINT32_C(0x2d0ab0),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0ab5): { /* jne 0x2d0aba */ tick(s,UINT32_C(0x2d0ab5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0aba))&65535u));return;} }
case UINT32_C(0x2d0ab7): { /* jmp 0x2d04c2 */ tick(s,UINT32_C(0x2d0ab7),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d04c2))&65535u));return; }
case UINT32_C(0x2d0aba): { /* mov es, word ptr [0x6cea] */ tick(s,UINT32_C(0x2d0aba),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cea))&65535u)),16)); }
case UINT32_C(0x2d0abe): { /* dec word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2d0abe),5); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2d0ac3): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2d0ac3),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2d0ac8): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x2d0ac8),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x2d0acc);return;
case UINT32_C(0x2d0aca): { /* aas  */ tick(s,UINT32_C(0x2d0aca),1); fail(s,"unsupported aas"); }
case UINT32_C(0x2d0acb): { /* or dh, byte ptr [si + 0x2b] */ tick(s,UINT32_C(0x2d0acb),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x2b) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x2d0ace);return;
case UINT32_C(0x2d0acc): { /* je 0x2d0af9 */ tick(s,UINT32_C(0x2d0acc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0af9))&65535u));return;} }
case UINT32_C(0x2d0ace): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2d0ace),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0ad2): { /* je 0x2d0af9 */ tick(s,UINT32_C(0x2d0ad2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0af9))&65535u));return;} }
case UINT32_C(0x2d0ad4): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2d0ad4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0ad7): { /* cwde  */ tick(s,UINT32_C(0x2d0ad7),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0ad8): { /* push ax */ tick(s,UINT32_C(0x2d0ad8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0ad9): { /* push ds */ tick(s,UINT32_C(0x2d0ad9),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d0ada): { /* push 0x807 */ tick(s,UINT32_C(0x2d0ada),3); push(s,UINT32_C(0x807),16); }
case UINT32_C(0x2d0add): { /* lea ax, [bp - 0x10c] */ tick(s,UINT32_C(0x2d0add),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffef4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0ae1): { /* push ss */ tick(s,UINT32_C(0x2d0ae1),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d0ae2): { /* push ax */ tick(s,UINT32_C(0x2d0ae2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0ae3): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x2d0ae3),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0xae8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0ae8): { /* add sp, 0xa */ tick(s,UINT32_C(0x2d0ae8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0aeb): { /* lea ax, [bp - 0x10c] */ tick(s,UINT32_C(0x2d0aeb),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffef4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0aef): { /* push ss */ tick(s,UINT32_C(0x2d0aef),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d0af0): { /* push ax */ tick(s,UINT32_C(0x2d0af0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0af1): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x2d0af1),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0xaf6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0af6): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0af6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0af9): { /* pop ds */ tick(s,UINT32_C(0x2d0af9),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2d0afa): { /* leave  */ tick(s,UINT32_C(0x2d0afa),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0afb): { /* retf  */ tick(s,UINT32_C(0x2d0afb),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2d0afc): { /* pop ds */ tick(s,UINT32_C(0x2d0afc),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2d0afd): { /* leave  */ tick(s,UINT32_C(0x2d0afd),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0afe): { /* retf  */ tick(s,UINT32_C(0x2d0afe),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2d0aff): { /* nop  */ tick(s,UINT32_C(0x2d0aff),1);  }
case UINT32_C(0x2d0b00): { /* enter 0xa0, 0 */ tick(s,UINT32_C(0x2d0b00),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-160); }
case UINT32_C(0x2d0b04): { /* push si */ tick(s,UINT32_C(0x2d0b04),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0b05): { /* push ds */ tick(s,UINT32_C(0x2d0b05),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d0b06): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2d0b06),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0b09): { /* mov ds, ax */ tick(s,UINT32_C(0x2d0b09),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2d0b0b): { /* push 8 */ tick(s,UINT32_C(0x2d0b0b),2); push(s,UINT32_C(0x8),16); }
case UINT32_C(0x2d0b0d): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2d0b0d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xb12),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0b12): { /* add sp, 2 */ tick(s,UINT32_C(0x2d0b12),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0b15): { /* mov es, word ptr [0x6ce4] */ tick(s,UINT32_C(0x2d0b15),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ce4))&65535u)),16)); }
case UINT32_C(0x2d0b19): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2d0b19),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0b1f): { /* jne 0x2d0b23 */ tick(s,UINT32_C(0x2d0b1f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0b23))&65535u));return;} }
case UINT32_C(0x2d0b21): { /* je 0x2d0b2c */ tick(s,UINT32_C(0x2d0b21),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0b2c))&65535u));return;} }
case UINT32_C(0x2d0b23): { /* mov word ptr [bp - 0x92], 1 */ tick(s,UINT32_C(0x2d0b23),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2d0b29): { /* jmp 0x2d0b32 */ if(rd(s,UINT32_C(0x2d0b29),16)==0x9090){record_tick(s,UINT32_C(0x2d0b29));record_tick(s,UINT32_C(0x2d0b2a));s->ip=UINT32_C(0x2d0b2b);return;}tick(s,UINT32_C(0x2d0b29),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d0b32))&65535u));return; }
case UINT32_C(0x2d0b2b): { /* nop  */ tick(s,UINT32_C(0x2d0b2b),1);  }
case UINT32_C(0x2d0b2c): { /* mov word ptr [bp - 0x92], 0 */ tick(s,UINT32_C(0x2d0b2c),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2d0b32): { /* mov al, byte ptr [bp - 0x92] */ tick(s,UINT32_C(0x2d0b32),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0b36): { /* push ax */ tick(s,UINT32_C(0x2d0b36),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0b37): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2d0b37),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0xb3c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0b3c): { /* add sp, 2 */ tick(s,UINT32_C(0x2d0b3c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0b3f): { /* mov byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x2d0b3f),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2d0b43): { /* mov byte ptr [bp - 0x90], 1 */ tick(s,UINT32_C(0x2d0b43),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2d0b48): { /* mov es, word ptr [0x6cea] */ tick(s,UINT32_C(0x2d0b48),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cea))&65535u)),16)); }
case UINT32_C(0x2d0b4c): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2d0b4c),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2d0b51): { /* cmp byte ptr es:[bx], 0x2d */ tick(s,UINT32_C(0x2d0b51),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0b55): { /* jne 0x2d0b65 */ tick(s,UINT32_C(0x2d0b55),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0b65))&65535u));return;} }
case UINT32_C(0x2d0b57): { /* mov byte ptr [bp - 0x90], 0 */ tick(s,UINT32_C(0x2d0b57),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2d0b5c): { /* mov es, word ptr [0x6cea] */ tick(s,UINT32_C(0x2d0b5c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cea))&65535u)),16)); }
case UINT32_C(0x2d0b60): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2d0b60),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2d0b65): { /* lea ax, [bp - 0x86] */ tick(s,UINT32_C(0x2d0b65),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0b69): { /* push ss */ tick(s,UINT32_C(0x2d0b69),1); push(s,s->seg[2],16); }
case UINT32_C(0x2d0b6a): { /* push ax */ tick(s,UINT32_C(0x2d0b6a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0b6b): { /* lcall 0x228, 0x1356 */ tick(s,UINT32_C(0x2d0b6b),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x1356);push(s,s->seg[CS],16);push(s,UINT32_C(0xb70),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0b70): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0b70),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0b73): { /* lea ax, [bp - 0x86] */ tick(s,UINT32_C(0x2d0b73),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0b77): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x2d0b77),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0b7a): { /* mov word ptr [bp - 4], ss */ tick(s,UINT32_C(0x2d0b7a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[2],16); }
case UINT32_C(0x2d0b7d): { /* mov bx, ax */ tick(s,UINT32_C(0x2d0b7d),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0b7f): { /* cmp byte ptr ss:[bx], 0 */ tick(s,UINT32_C(0x2d0b7f),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0b83): { /* jne 0x2d0b96 */ tick(s,UINT32_C(0x2d0b83),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0b96))&65535u));return;} }
case UINT32_C(0x2d0b85): { /* push 0x39 */ tick(s,UINT32_C(0x2d0b85),2); push(s,UINT32_C(0x39),16); }
case UINT32_C(0x2d0b87): { /* push 0x33 */ tick(s,UINT32_C(0x2d0b87),2); push(s,UINT32_C(0x33),16); }
case UINT32_C(0x2d0b89): { /* push cs */ tick(s,UINT32_C(0x2d0b89),1); push(s,s->seg[1],16); }
case UINT32_C(0x2d0b8a): { /* call 0x2d0458 */ tick(s,UINT32_C(0x2d0b8a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2d0458))&65535u));push(s,UINT32_C(0xb8d),16);s->ip=target;return; }
case UINT32_C(0x2d0b8d): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0b8d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0b90): { /* mov ax, 1 */ tick(s,UINT32_C(0x2d0b90),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0b93): { /* jmp 0x2d12aa */ tick(s,UINT32_C(0x2d0b93),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d12aa))&65535u));return; }
case UINT32_C(0x2d0b96): { /* mov es, word ptr [bp - 4] */ tick(s,UINT32_C(0x2d0b96),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x2d0b99): { /* cmp byte ptr es:[bx], 0x4e */ tick(s,UINT32_C(0x2d0b99),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4e),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0b9d): { /* jne 0x2d0bb7 */ tick(s,UINT32_C(0x2d0b9d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0bb7))&65535u));return;} }
case UINT32_C(0x2d0b9f): { /* cmp byte ptr es:[bx + 1], 0x4f */ tick(s,UINT32_C(0x2d0b9f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4f),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0ba4): { /* jne 0x2d0bb7 */ tick(s,UINT32_C(0x2d0ba4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0bb7))&65535u));return;} }
case UINT32_C(0x2d0ba6): { /* cmp byte ptr [bp - 0x90], 1 */ tick(s,UINT32_C(0x2d0ba6),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0bab): { /* sbb al, al */ tick(s,UINT32_C(0x2d0bab),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0bad): { /* neg al */ tick(s,UINT32_C(0x2d0bad),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xff)),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0baf): { /* mov byte ptr [bp - 0x90], al */ tick(s,UINT32_C(0x2d0baf),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d0bb3): { /* add word ptr [bp - 6], 2 */ tick(s,UINT32_C(0x2d0bb3),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2d0bb7): { /* mov byte ptr [bp - 0x88], 0x33 */ tick(s,UINT32_C(0x2d0bb7),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x33),8); }
case UINT32_C(0x2d0bbc): { /* mov word ptr [bp - 0x8a], 0 */ tick(s,UINT32_C(0x2d0bbc),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2d0bc2): { /* jmp 0x2d0bc8 */ if(rd(s,UINT32_C(0x2d0bc2),16)==0x9090){record_tick(s,UINT32_C(0x2d0bc2));record_tick(s,UINT32_C(0x2d0bc3));s->ip=UINT32_C(0x2d0bc4);return;}tick(s,UINT32_C(0x2d0bc2),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d0bc8))&65535u));return; }
case UINT32_C(0x2d0bc4): { /* inc word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x2d0bc4),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2d0bc8): { /* cmp word ptr [bp - 0x8a], 0x2f */ tick(s,UINT32_C(0x2d0bc8),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2f),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d0bcd): { /* jg 0x2d0c0e */ tick(s,UINT32_C(0x2d0bcd),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2d0c0e))&65535u));return;} }
case UINT32_C(0x2d0bcf): { /* cmp byte ptr [bp - 0x88], 0x33 */ tick(s,UINT32_C(0x2d0bcf),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x33),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0bd4): { /* jne 0x2d0c0e */ tick(s,UINT32_C(0x2d0bd4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0c0e))&65535u));return;} }
case UINT32_C(0x2d0bd6): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x2d0bd6),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2d0bd9): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x2d0bd9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2d0bdc): { /* mov es, word ptr [0x6ce2] */ tick(s,UINT32_C(0x2d0bdc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ce2))&65535u)),16)); }
case UINT32_C(0x2d0be0): { /* mov bx, word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x2d0be0),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0be4): { /* mov ax, bx */ tick(s,UINT32_C(0x2d0be4),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0be6): { /* shl bx, 2 */ tick(s,UINT32_C(0x2d0be6),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0be9): { /* add bx, ax */ tick(s,UINT32_C(0x2d0be9),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0beb): { /* shl bx, 1 */ tick(s,UINT32_C(0x2d0beb),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0bed): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x2d0bed),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2d0bf2): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x2d0bf2),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2d0bf7): { /* lcall 0x290, 0x1376 */ tick(s,UINT32_C(0x2d0bf7),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1376);push(s,s->seg[CS],16);push(s,UINT32_C(0xbfc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0bfc): { /* add sp, 8 */ tick(s,UINT32_C(0x2d0bfc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0bff): { /* or ax, ax */ tick(s,UINT32_C(0x2d0bff),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0c01): { /* jne 0x2d0c0b */ tick(s,UINT32_C(0x2d0c01),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0c0b))&65535u));return;} }
case UINT32_C(0x2d0c03): { /* mov al, byte ptr [bp - 0x8a] */ tick(s,UINT32_C(0x2d0c03),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0c07): { /* mov byte ptr [bp - 0x88], al */ tick(s,UINT32_C(0x2d0c07),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d0c0b): { /* jmp 0x2d0bc4 */ if(rd(s,UINT32_C(0x2d0c0b),16)==0x9090){record_tick(s,UINT32_C(0x2d0c0b));record_tick(s,UINT32_C(0x2d0c0c));s->ip=UINT32_C(0x2d0c0d);return;}tick(s,UINT32_C(0x2d0c0b),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d0bc4))&65535u));return; }
case UINT32_C(0x2d0c0d): { /* nop  */ tick(s,UINT32_C(0x2d0c0d),1);  }
case UINT32_C(0x2d0c0e): { /* cmp byte ptr [bp - 0x88], 0x33 */ tick(s,UINT32_C(0x2d0c0e),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x33),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0c13): { /* jne 0x2d0c26 */ tick(s,UINT32_C(0x2d0c13),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0c26))&65535u));return;} }
case UINT32_C(0x2d0c15): { /* push 0x39 */ tick(s,UINT32_C(0x2d0c15),2); push(s,UINT32_C(0x39),16); }
case UINT32_C(0x2d0c17): { /* push 0x33 */ tick(s,UINT32_C(0x2d0c17),2); push(s,UINT32_C(0x33),16); }
case UINT32_C(0x2d0c19): { /* push cs */ tick(s,UINT32_C(0x2d0c19),1); push(s,s->seg[1],16); }
case UINT32_C(0x2d0c1a): { /* call 0x2d0458 */ tick(s,UINT32_C(0x2d0c1a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2d0458))&65535u));push(s,UINT32_C(0xc1d),16);s->ip=target;return; }
case UINT32_C(0x2d0c1d): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0c1d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0c20): { /* mov ax, 1 */ tick(s,UINT32_C(0x2d0c20),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0c23): { /* jmp 0x2d12aa */ tick(s,UINT32_C(0x2d0c23),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d12aa))&65535u));return; }
case UINT32_C(0x2d0c26): { /* mov al, byte ptr [bp - 0x88] */ tick(s,UINT32_C(0x2d0c26),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0c2a): { /* sub ah, ah */ tick(s,UINT32_C(0x2d0c2a),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d0c2c): { /* jmp 0x2d11b2 */ tick(s,UINT32_C(0x2d0c2c),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d11b2))&65535u));return; }
case UINT32_C(0x2d0c2f): { /* nop  */ tick(s,UINT32_C(0x2d0c2f),1);  }
case UINT32_C(0x2d0c30): { /* push 0x87 */ tick(s,UINT32_C(0x2d0c30),3); push(s,UINT32_C(0x87),16); }
case UINT32_C(0x2d0c33): { /* push 0x33 */ tick(s,UINT32_C(0x2d0c33),2); push(s,UINT32_C(0x33),16); }
case UINT32_C(0x2d0c35): { /* push cs */ tick(s,UINT32_C(0x2d0c35),1); push(s,s->seg[1],16); }
case UINT32_C(0x2d0c36): { /* call 0x2d0458 */ tick(s,UINT32_C(0x2d0c36),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2d0458))&65535u));push(s,UINT32_C(0xc39),16);s->ip=target;return; }
case UINT32_C(0x2d0c39): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0c39),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0c3c): { /* mov ax, 1 */ tick(s,UINT32_C(0x2d0c3c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0c3f): { /* jmp 0x2d12aa */ tick(s,UINT32_C(0x2d0c3f),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d12aa))&65535u));return; }
case UINT32_C(0x2d0c42): { /* jmp 0x2d1222 */ tick(s,UINT32_C(0x2d0c42),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d1222))&65535u));return; }
case UINT32_C(0x2d0c45): { /* nop  */ tick(s,UINT32_C(0x2d0c45),1);  }
case UINT32_C(0x2d0c46): { /* mov es, word ptr [0x6cea] */ tick(s,UINT32_C(0x2d0c46),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cea))&65535u)),16)); }
case UINT32_C(0x2d0c4a): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2d0c4a),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2d0c4f): { /* cmp byte ptr es:[bx], 0x3d */ tick(s,UINT32_C(0x2d0c4f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3d),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0c53): { /* jne 0x2d0c8e */ tick(s,UINT32_C(0x2d0c53),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0c8e))&65535u));return;} }
case UINT32_C(0x2d0c55): { /* cmp byte ptr [bp - 0x90], 0 */ tick(s,UINT32_C(0x2d0c55),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0c5a): { /* jne 0x2d0c6e */ tick(s,UINT32_C(0x2d0c5a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0c6e))&65535u));return;} }
case UINT32_C(0x2d0c5c): { /* push 0x38 */ tick(s,UINT32_C(0x2d0c5c),2); push(s,UINT32_C(0x38),16); }
case UINT32_C(0x2d0c5e): { /* push 0x33 */ tick(s,UINT32_C(0x2d0c5e),2); push(s,UINT32_C(0x33),16); }
case UINT32_C(0x2d0c60): { /* push cs */ tick(s,UINT32_C(0x2d0c60),1); push(s,s->seg[1],16); }
case UINT32_C(0x2d0c61): { /* call 0x2d0458 */ tick(s,UINT32_C(0x2d0c61),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2d0458))&65535u));push(s,UINT32_C(0xc64),16);s->ip=target;return; }
case UINT32_C(0x2d0c64): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0c64),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0c67): { /* mov ax, 1 */ tick(s,UINT32_C(0x2d0c67),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0c6a): { /* jmp 0x2d12aa */ tick(s,UINT32_C(0x2d0c6a),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d12aa))&65535u));return; }
case UINT32_C(0x2d0c6d): { /* nop  */ tick(s,UINT32_C(0x2d0c6d),1);  }
case UINT32_C(0x2d0c6e): { /* mov es, word ptr [0x6cea] */ tick(s,UINT32_C(0x2d0c6e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cea))&65535u)),16)); }
case UINT32_C(0x2d0c72): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2d0c72),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2d0c77): { /* push 2 */ tick(s,UINT32_C(0x2d0c77),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x2d0c79): { /* lcall 0x240, 0x2a8 */ tick(s,UINT32_C(0x2d0c79),5); uint32_t selector=UINT32_C(0x240),offset=UINT32_C(0x2a8);push(s,s->seg[CS],16);push(s,UINT32_C(0xc7e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0c7e): { /* add sp, 2 */ tick(s,UINT32_C(0x2d0c7e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0c81): { /* dec al */ tick(s,UINT32_C(0x2d0c81),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0c83): { /* je 0x2d0c8c */ tick(s,UINT32_C(0x2d0c83),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0c8c))&65535u));return;} }
case UINT32_C(0x2d0c85): { /* mov ax, 1 */ tick(s,UINT32_C(0x2d0c85),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0c88): { /* jmp 0x2d12aa */ tick(s,UINT32_C(0x2d0c88),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d12aa))&65535u));return; }
case UINT32_C(0x2d0c8b): { /* nop  */ tick(s,UINT32_C(0x2d0c8b),1);  }
case UINT32_C(0x2d0c8c): { /* jmp 0x2d0d07 */ if(rd(s,UINT32_C(0x2d0c8c),16)==0x9090){record_tick(s,UINT32_C(0x2d0c8c));record_tick(s,UINT32_C(0x2d0c8d));s->ip=UINT32_C(0x2d0c8e);return;}tick(s,UINT32_C(0x2d0c8c),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d0d07))&65535u));return; }
case UINT32_C(0x2d0c8e): { /* mov es, word ptr [0x6ce2] */ tick(s,UINT32_C(0x2d0c8e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ce2))&65535u)),16)); }
case UINT32_C(0x2d0c92): { /* mov bl, byte ptr [bp - 0x88] */ tick(s,UINT32_C(0x2d0c92),4); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0c96): { /* sub bh, bh */ tick(s,UINT32_C(0x2d0c96),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d0c98): { /* mov ax, bx */ tick(s,UINT32_C(0x2d0c98),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0c9a): { /* shl bx, 2 */ tick(s,UINT32_C(0x2d0c9a),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0c9d): { /* add bx, ax */ tick(s,UINT32_C(0x2d0c9d),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0c9f): { /* shl bx, 1 */ tick(s,UINT32_C(0x2d0c9f),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0ca1): { /* cmp byte ptr es:[bx + 9], 0 */ tick(s,UINT32_C(0x2d0ca1),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x9) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0ca7): { /* jne 0x2d0cb6 */ tick(s,UINT32_C(0x2d0ca7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0cb6))&65535u));return;} }
case UINT32_C(0x2d0ca9): { /* cmp byte ptr [bp - 0x90], 1 */ tick(s,UINT32_C(0x2d0ca9),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0cae): { /* sbb al, al */ tick(s,UINT32_C(0x2d0cae),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0cb0): { /* neg al */ tick(s,UINT32_C(0x2d0cb0),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xff)),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0cb2): { /* mov byte ptr [bp - 0x90], al */ tick(s,UINT32_C(0x2d0cb2),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d0cb6): { /* mov al, byte ptr [bp - 0x90] */ tick(s,UINT32_C(0x2d0cb6),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0cba): { /* mov bl, byte ptr [bp - 0x88] */ tick(s,UINT32_C(0x2d0cba),4); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0cbe): { /* sub bh, bh */ tick(s,UINT32_C(0x2d0cbe),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d0cc0): { /* mov cx, bx */ tick(s,UINT32_C(0x2d0cc0),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0cc2): { /* shl bx, 2 */ tick(s,UINT32_C(0x2d0cc2),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0cc5): { /* add bx, cx */ tick(s,UINT32_C(0x2d0cc5),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0cc7): { /* shl bx, 1 */ tick(s,UINT32_C(0x2d0cc7),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0cc9): { /* les si, ptr es:[bx + 4] */ tick(s,UINT32_C(0x2d0cc9),5); uint32_t a=(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2d0cce): { /* mov byte ptr es:[si], al */ tick(s,UINT32_C(0x2d0cce),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d0cd1): { /* mov es, word ptr [0x6ce2] */ tick(s,UINT32_C(0x2d0cd1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ce2))&65535u)),16)); }
case UINT32_C(0x2d0cd5): { /* cmp byte ptr es:[bx + 8], 0 */ tick(s,UINT32_C(0x2d0cd5),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0cdb): { /* je 0x2d0d07 */ tick(s,UINT32_C(0x2d0cdb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0d07))&65535u));return;} }
case UINT32_C(0x2d0cdd): { /* mov cl, byte ptr [bp - 0x88] */ tick(s,UINT32_C(0x2d0cdd),4); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0ce1): { /* mov es, word ptr [0x6ce6] */ tick(s,UINT32_C(0x2d0ce1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ce6))&65535u)),16)); }
case UINT32_C(0x2d0ce5): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x2d0ce5),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2d0cea): { /* mov byte ptr es:[bx], cl */ tick(s,UINT32_C(0x2d0cea),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d0ced): { /* mov es, word ptr [0x6ce6] */ tick(s,UINT32_C(0x2d0ced),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ce6))&65535u)),16)); }
case UINT32_C(0x2d0cf1): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x2d0cf1),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x2d0cf6): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x2d0cf6),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2d0cfb): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x2d0cfb),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d0cfe): { /* mov es, word ptr [0x6ce6] */ tick(s,UINT32_C(0x2d0cfe),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ce6))&65535u)),16)); }
case UINT32_C(0x2d0d02): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x2d0d02),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x2d0d07): { /* jmp 0x2d1222 */ tick(s,UINT32_C(0x2d0d07),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d1222))&65535u));return; }
case UINT32_C(0x2d0d0a): { /* mov es, word ptr [0x6cea] */ tick(s,UINT32_C(0x2d0d0a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cea))&65535u)),16)); }
case UINT32_C(0x2d0d0e): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2d0d0e),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2d0d13): { /* cmp byte ptr es:[bx], 0x3d */ tick(s,UINT32_C(0x2d0d13),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3d),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0d17): { /* jne 0x2d0d6e */ tick(s,UINT32_C(0x2d0d17),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0d6e))&65535u));return;} }
case UINT32_C(0x2d0d19): { /* mov es, word ptr [0x6cea] */ tick(s,UINT32_C(0x2d0d19),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cea))&65535u)),16)); }
case UINT32_C(0x2d0d1d): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2d0d1d),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2d0d22): { /* push 0xb */ tick(s,UINT32_C(0x2d0d22),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x2d0d24): { /* push 0x338 */ tick(s,UINT32_C(0x2d0d24),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2d0d27): { /* push 0x3196 */ tick(s,UINT32_C(0x2d0d27),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x2d0d2a): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x2d0d2a),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0xd2f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0d2f): { /* add sp, 6 */ tick(s,UINT32_C(0x2d0d2f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0d32): { /* sub ah, ah */ tick(s,UINT32_C(0x2d0d32),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d0d34): { /* mov es, word ptr [0x6cee] */ tick(s,UINT32_C(0x2d0d34),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cee))&65535u)),16)); }
case UINT32_C(0x2d0d38): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2d0d38),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0d3c): { /* or ax, ax */ tick(s,UINT32_C(0x2d0d3c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0d3e): { /* jne 0x2d0d5c */ tick(s,UINT32_C(0x2d0d3e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0d5c))&65535u));return;} }
case UINT32_C(0x2d0d40): { /* push 0x338 */ tick(s,UINT32_C(0x2d0d40),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2d0d43): { /* push 0x3196 */ tick(s,UINT32_C(0x2d0d43),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x2d0d46): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x2d0d46),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0xd4b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0d4b): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0d4b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0d4e): { /* sub ah, ah */ tick(s,UINT32_C(0x2d0d4e),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d0d50): { /* mov es, word ptr [0x6cee] */ tick(s,UINT32_C(0x2d0d50),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cee))&65535u)),16)); }
case UINT32_C(0x2d0d54): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2d0d54),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0d58): { /* or ax, ax */ tick(s,UINT32_C(0x2d0d58),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0d5a): { /* je 0x2d0d6c */ tick(s,UINT32_C(0x2d0d5a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0d6c))&65535u));return;} }
case UINT32_C(0x2d0d5c): { /* push ax */ tick(s,UINT32_C(0x2d0d5c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0d5d): { /* push 0x33 */ tick(s,UINT32_C(0x2d0d5d),2); push(s,UINT32_C(0x33),16); }
case UINT32_C(0x2d0d5f): { /* push cs */ tick(s,UINT32_C(0x2d0d5f),1); push(s,s->seg[1],16); }
case UINT32_C(0x2d0d60): { /* call 0x2d0458 */ tick(s,UINT32_C(0x2d0d60),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2d0458))&65535u));push(s,UINT32_C(0xd63),16);s->ip=target;return; }
case UINT32_C(0x2d0d63): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0d63),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0d66): { /* mov ax, 1 */ tick(s,UINT32_C(0x2d0d66),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0d69): { /* jmp 0x2d12aa */ tick(s,UINT32_C(0x2d0d69),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d12aa))&65535u));return; }
case UINT32_C(0x2d0d6c): { /* jmp 0x2d0d80 */ if(rd(s,UINT32_C(0x2d0d6c),16)==0x9090){record_tick(s,UINT32_C(0x2d0d6c));record_tick(s,UINT32_C(0x2d0d6d));s->ip=UINT32_C(0x2d0d6e);return;}tick(s,UINT32_C(0x2d0d6c),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d0d80))&65535u));return; }
case UINT32_C(0x2d0d6e): { /* push 0x25 */ tick(s,UINT32_C(0x2d0d6e),2); push(s,UINT32_C(0x25),16); }
case UINT32_C(0x2d0d70): { /* push 0x33 */ tick(s,UINT32_C(0x2d0d70),2); push(s,UINT32_C(0x33),16); }
case UINT32_C(0x2d0d72): { /* push cs */ tick(s,UINT32_C(0x2d0d72),1); push(s,s->seg[1],16); }
case UINT32_C(0x2d0d73): { /* call 0x2d0458 */ tick(s,UINT32_C(0x2d0d73),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2d0458))&65535u));push(s,UINT32_C(0xd76),16);s->ip=target;return; }
case UINT32_C(0x2d0d76): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0d76),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0d79): { /* mov ax, 1 */ tick(s,UINT32_C(0x2d0d79),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0d7c): { /* jmp 0x2d12aa */ tick(s,UINT32_C(0x2d0d7c),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d12aa))&65535u));return; }
case UINT32_C(0x2d0d7f): { /* nop  */ tick(s,UINT32_C(0x2d0d7f),1);  }
case UINT32_C(0x2d0d80): { /* cmp byte ptr [bp - 0x90], 0 */ tick(s,UINT32_C(0x2d0d80),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0d85): { /* jne 0x2d0d98 */ tick(s,UINT32_C(0x2d0d85),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0d98))&65535u));return;} }
case UINT32_C(0x2d0d87): { /* push 0x38 */ tick(s,UINT32_C(0x2d0d87),2); push(s,UINT32_C(0x38),16); }
case UINT32_C(0x2d0d89): { /* push 0x33 */ tick(s,UINT32_C(0x2d0d89),2); push(s,UINT32_C(0x33),16); }
case UINT32_C(0x2d0d8b): { /* push cs */ tick(s,UINT32_C(0x2d0d8b),1); push(s,s->seg[1],16); }
case UINT32_C(0x2d0d8c): { /* call 0x2d0458 */ tick(s,UINT32_C(0x2d0d8c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2d0458))&65535u));push(s,UINT32_C(0xd8f),16);s->ip=target;return; }
case UINT32_C(0x2d0d8f): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0d8f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0d92): { /* mov ax, 1 */ tick(s,UINT32_C(0x2d0d92),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0d95): { /* jmp 0x2d12aa */ tick(s,UINT32_C(0x2d0d95),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d12aa))&65535u));return; }
case UINT32_C(0x2d0d98): { /* push 0x338 */ tick(s,UINT32_C(0x2d0d98),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2d0d9b): { /* push 0x3196 */ tick(s,UINT32_C(0x2d0d9b),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x2d0d9e): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x2d0d9e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0xda3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0da3): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0da3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0da6): { /* or al, al */ tick(s,UINT32_C(0x2d0da6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0da8): { /* jne 0x2d0dbc */ tick(s,UINT32_C(0x2d0da8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0dbc))&65535u));return;} }
case UINT32_C(0x2d0daa): { /* push 0x28 */ tick(s,UINT32_C(0x2d0daa),2); push(s,UINT32_C(0x28),16); }
case UINT32_C(0x2d0dac): { /* push 0x33 */ tick(s,UINT32_C(0x2d0dac),2); push(s,UINT32_C(0x33),16); }
case UINT32_C(0x2d0dae): { /* push cs */ tick(s,UINT32_C(0x2d0dae),1); push(s,s->seg[1],16); }
case UINT32_C(0x2d0daf): { /* call 0x2d0458 */ tick(s,UINT32_C(0x2d0daf),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2d0458))&65535u));push(s,UINT32_C(0xdb2),16);s->ip=target;return; }
case UINT32_C(0x2d0db2): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0db2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0db5): { /* mov ax, 1 */ tick(s,UINT32_C(0x2d0db5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0db8): { /* jmp 0x2d12aa */ tick(s,UINT32_C(0x2d0db8),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d12aa))&65535u));return; }
case UINT32_C(0x2d0dbb): { /* nop  */ tick(s,UINT32_C(0x2d0dbb),1);  }
case UINT32_C(0x2d0dbc): { /* mov es, word ptr [0x6cf0] */ tick(s,UINT32_C(0x2d0dbc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cf0))&65535u)),16)); }
case UINT32_C(0x2d0dc0): { /* cmp word ptr es:[0x31a8], 0 */ tick(s,UINT32_C(0x2d0dc0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x31a8))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d0dc6): { /* jg 0x2d0de4 */ tick(s,UINT32_C(0x2d0dc6),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2d0de4))&65535u));return;} }
case UINT32_C(0x2d0dc8): { /* jl 0x2d0dd2 */ tick(s,UINT32_C(0x2d0dc8),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2d0dd2))&65535u));return;} }
case UINT32_C(0x2d0dca): { /* cmp word ptr es:[0x31a6], 0 */ tick(s,UINT32_C(0x2d0dca),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x31a6))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d0dd0): { /* jne 0x2d0de4 */ tick(s,UINT32_C(0x2d0dd0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0de4))&65535u));return;} }
case UINT32_C(0x2d0dd2): { /* push 0x25 */ tick(s,UINT32_C(0x2d0dd2),2); push(s,UINT32_C(0x25),16); }
case UINT32_C(0x2d0dd4): { /* push 0x33 */ tick(s,UINT32_C(0x2d0dd4),2); push(s,UINT32_C(0x33),16); }
case UINT32_C(0x2d0dd6): { /* push cs */ tick(s,UINT32_C(0x2d0dd6),1); push(s,s->seg[1],16); }
case UINT32_C(0x2d0dd7): { /* call 0x2d0458 */ tick(s,UINT32_C(0x2d0dd7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2d0458))&65535u));push(s,UINT32_C(0xdda),16);s->ip=target;return; }
case UINT32_C(0x2d0dda): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0dda),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0ddd): { /* mov ax, 1 */ tick(s,UINT32_C(0x2d0ddd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0de0): { /* jmp 0x2d12aa */ tick(s,UINT32_C(0x2d0de0),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d12aa))&65535u));return; }
case UINT32_C(0x2d0de3): { /* nop  */ tick(s,UINT32_C(0x2d0de3),1);  }
case UINT32_C(0x2d0de4): { /* cmp word ptr es:[0x31a8], 0 */ tick(s,UINT32_C(0x2d0de4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x31a8))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d0dea): { /* jne 0x2d0df4 */ tick(s,UINT32_C(0x2d0dea),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0df4))&65535u));return;} }
case UINT32_C(0x2d0dec): { /* cmp word ptr es:[0x31a6], 0x14 */ tick(s,UINT32_C(0x2d0dec),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x31a6))&65535u)),16),b=UINT32_C(0x14),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d0df2): { /* jbe 0x2d0e08 */ tick(s,UINT32_C(0x2d0df2),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2d0e08))&65535u));return;} }
case UINT32_C(0x2d0df4): { /* push 0x84 */ tick(s,UINT32_C(0x2d0df4),3); push(s,UINT32_C(0x84),16); }
case UINT32_C(0x2d0df7): { /* push 0x33 */ tick(s,UINT32_C(0x2d0df7),2); push(s,UINT32_C(0x33),16); }
case UINT32_C(0x2d0df9): { /* push cs */ tick(s,UINT32_C(0x2d0df9),1); push(s,s->seg[1],16); }
case UINT32_C(0x2d0dfa): { /* call 0x2d0458 */ tick(s,UINT32_C(0x2d0dfa),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2d0458))&65535u));push(s,UINT32_C(0xdfd),16);s->ip=target;return; }
case UINT32_C(0x2d0dfd): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0dfd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0e00): { /* mov ax, 1 */ tick(s,UINT32_C(0x2d0e00),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0e03): { /* jmp 0x2d12aa */ tick(s,UINT32_C(0x2d0e03),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d12aa))&65535u));return; }
case UINT32_C(0x2d0e06): { /* jmp 0x2d0e14 */ if(rd(s,UINT32_C(0x2d0e06),16)==0x9090){record_tick(s,UINT32_C(0x2d0e06));record_tick(s,UINT32_C(0x2d0e07));s->ip=UINT32_C(0x2d0e08);return;}tick(s,UINT32_C(0x2d0e06),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d0e14))&65535u));return; }
case UINT32_C(0x2d0e08): { /* mov ax, word ptr es:[0x31a6] */ tick(s,UINT32_C(0x2d0e08),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x31a6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0e0c): { /* mov es, word ptr [0x6cde] */ tick(s,UINT32_C(0x2d0e0c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cde))&65535u)),16)); }
case UINT32_C(0x2d0e10): { /* mov word ptr es:[0x3438], ax */ tick(s,UINT32_C(0x2d0e10),4); wr(s,(sb(s,0)+((UINT32_C(0x3438))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0e14): { /* jmp 0x2d1222 */ tick(s,UINT32_C(0x2d0e14),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d1222))&65535u));return; }
case UINT32_C(0x2d0e17): { /* nop  */ tick(s,UINT32_C(0x2d0e17),1);  }
case UINT32_C(0x2d0e18): { /* mov es, word ptr [0x6cea] */ tick(s,UINT32_C(0x2d0e18),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cea))&65535u)),16)); }
case UINT32_C(0x2d0e1c): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2d0e1c),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2d0e21): { /* cmp byte ptr es:[bx], 0x3d */ tick(s,UINT32_C(0x2d0e21),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3d),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0e25): { /* je 0x2d0e2a */ tick(s,UINT32_C(0x2d0e25),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0e2a))&65535u));return;} }
case UINT32_C(0x2d0e27): { /* jmp 0x2d0eee */ tick(s,UINT32_C(0x2d0e27),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d0eee))&65535u));return; }
case UINT32_C(0x2d0e2a): { /* mov es, word ptr [0x6cea] */ tick(s,UINT32_C(0x2d0e2a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cea))&65535u)),16)); }
case UINT32_C(0x2d0e2e): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2d0e2e),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2d0e33): { /* push 0xb */ tick(s,UINT32_C(0x2d0e33),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x2d0e35): { /* push 0x338 */ tick(s,UINT32_C(0x2d0e35),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2d0e38): { /* push 0x3196 */ tick(s,UINT32_C(0x2d0e38),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x2d0e3b): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x2d0e3b),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0xe40),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0e40): { /* add sp, 6 */ tick(s,UINT32_C(0x2d0e40),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0e43): { /* sub ah, ah */ tick(s,UINT32_C(0x2d0e43),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d0e45): { /* mov es, word ptr [0x6cee] */ tick(s,UINT32_C(0x2d0e45),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cee))&65535u)),16)); }
case UINT32_C(0x2d0e49): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2d0e49),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0e4d): { /* or ax, ax */ tick(s,UINT32_C(0x2d0e4d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0e4f): { /* jne 0x2d0e6d */ tick(s,UINT32_C(0x2d0e4f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0e6d))&65535u));return;} }
case UINT32_C(0x2d0e51): { /* push 0x338 */ tick(s,UINT32_C(0x2d0e51),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2d0e54): { /* push 0x3196 */ tick(s,UINT32_C(0x2d0e54),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x2d0e57): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x2d0e57),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0xe5c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0e5c): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0e5c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0e5f): { /* sub ah, ah */ tick(s,UINT32_C(0x2d0e5f),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d0e61): { /* mov es, word ptr [0x6cee] */ tick(s,UINT32_C(0x2d0e61),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cee))&65535u)),16)); }
case UINT32_C(0x2d0e65): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2d0e65),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0e69): { /* or ax, ax */ tick(s,UINT32_C(0x2d0e69),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0e6b): { /* je 0x2d0e79 */ tick(s,UINT32_C(0x2d0e6b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0e79))&65535u));return;} }
case UINT32_C(0x2d0e6d): { /* push ds */ tick(s,UINT32_C(0x2d0e6d),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d0e6e): { /* push 0x833 */ tick(s,UINT32_C(0x2d0e6e),3); push(s,UINT32_C(0x833),16); }
case UINT32_C(0x2d0e71): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x2d0e71),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0xe76),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0e76): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0e76),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0e79): { /* cmp byte ptr [bp - 0x90], 0 */ tick(s,UINT32_C(0x2d0e79),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0e7e): { /* jne 0x2d0e8c */ tick(s,UINT32_C(0x2d0e7e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0e8c))&65535u));return;} }
case UINT32_C(0x2d0e80): { /* push ds */ tick(s,UINT32_C(0x2d0e80),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d0e81): { /* push 0x86e */ tick(s,UINT32_C(0x2d0e81),3); push(s,UINT32_C(0x86e),16); }
case UINT32_C(0x2d0e84): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x2d0e84),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0xe89),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0e89): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0e89),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0e8c): { /* push 0x338 */ tick(s,UINT32_C(0x2d0e8c),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2d0e8f): { /* push 0x3196 */ tick(s,UINT32_C(0x2d0e8f),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x2d0e92): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x2d0e92),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0xe97),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0e97): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0e97),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0e9a): { /* or al, al */ tick(s,UINT32_C(0x2d0e9a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0e9c): { /* jne 0x2d0eaa */ tick(s,UINT32_C(0x2d0e9c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0eaa))&65535u));return;} }
case UINT32_C(0x2d0e9e): { /* push ds */ tick(s,UINT32_C(0x2d0e9e),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d0e9f): { /* push 0x8a2 */ tick(s,UINT32_C(0x2d0e9f),3); push(s,UINT32_C(0x8a2),16); }
case UINT32_C(0x2d0ea2): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x2d0ea2),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0xea7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0ea7): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0ea7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0eaa): { /* mov es, word ptr [0x6cf0] */ tick(s,UINT32_C(0x2d0eaa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cf0))&65535u)),16)); }
case UINT32_C(0x2d0eae): { /* cmp word ptr es:[0x31a8], 0 */ tick(s,UINT32_C(0x2d0eae),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x31a8))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d0eb4): { /* jne 0x2d0ebe */ tick(s,UINT32_C(0x2d0eb4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0ebe))&65535u));return;} }
case UINT32_C(0x2d0eb6): { /* cmp word ptr es:[0x31a6], 0x25 */ tick(s,UINT32_C(0x2d0eb6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x31a6))&65535u)),16),b=UINT32_C(0x25),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d0ebc): { /* jb 0x2d0ecf */ tick(s,UINT32_C(0x2d0ebc),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0ecf))&65535u));return;} }
case UINT32_C(0x2d0ebe): { /* cmp word ptr es:[0x31a8], 0 */ tick(s,UINT32_C(0x2d0ebe),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x31a8))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d0ec4): { /* jne 0x2d0ecf */ tick(s,UINT32_C(0x2d0ec4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0ecf))&65535u));return;} }
case UINT32_C(0x2d0ec6): { /* cmp word ptr es:[0x31a6], 0x460 */ tick(s,UINT32_C(0x2d0ec6),7); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x31a6))&65535u)),16),b=UINT32_C(0x460),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d0ecd): { /* jbe 0x2d0edb */ tick(s,UINT32_C(0x2d0ecd),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2d0edb))&65535u));return;} }
case UINT32_C(0x2d0ecf): { /* push ds */ tick(s,UINT32_C(0x2d0ecf),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d0ed0): { /* push 0x8dd */ tick(s,UINT32_C(0x2d0ed0),3); push(s,UINT32_C(0x8dd),16); }
case UINT32_C(0x2d0ed3): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x2d0ed3),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0xed8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0ed8): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0ed8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0edb): { /* mov es, word ptr [0x6cf0] */ tick(s,UINT32_C(0x2d0edb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cf0))&65535u)),16)); }
case UINT32_C(0x2d0edf): { /* mov ax, word ptr es:[0x31a6] */ tick(s,UINT32_C(0x2d0edf),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x31a6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0ee3): { /* mov es, word ptr [0x6cf4] */ tick(s,UINT32_C(0x2d0ee3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cf4))&65535u)),16)); }
case UINT32_C(0x2d0ee7): { /* mov word ptr es:[0x3444], ax */ tick(s,UINT32_C(0x2d0ee7),4); wr(s,(sb(s,0)+((UINT32_C(0x3444))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0eeb): { /* jmp 0x2d0efa */ if(rd(s,UINT32_C(0x2d0eeb),16)==0x9090){record_tick(s,UINT32_C(0x2d0eeb));record_tick(s,UINT32_C(0x2d0eec));s->ip=UINT32_C(0x2d0eed);return;}tick(s,UINT32_C(0x2d0eeb),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d0efa))&65535u));return; }
case UINT32_C(0x2d0eed): { /* nop  */ tick(s,UINT32_C(0x2d0eed),1);  }
case UINT32_C(0x2d0eee): { /* push ds */ tick(s,UINT32_C(0x2d0eee),1); push(s,s->seg[3],16); }
case UINT32_C(0x2d0eef): { /* push 0x913 */ tick(s,UINT32_C(0x2d0eef),3); push(s,UINT32_C(0x913),16); }
case UINT32_C(0x2d0ef2): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x2d0ef2),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0xef7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0ef7): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0ef7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0efa): { /* jmp 0x2d1222 */ tick(s,UINT32_C(0x2d0efa),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d1222))&65535u));return; }
case UINT32_C(0x2d0efd): { /* nop  */ tick(s,UINT32_C(0x2d0efd),1);  }
case UINT32_C(0x2d0efe): { /* mov es, word ptr [0x6cea] */ tick(s,UINT32_C(0x2d0efe),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cea))&65535u)),16)); }
case UINT32_C(0x2d0f02): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2d0f02),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2d0f07): { /* cmp byte ptr es:[bx], 0x3d */ tick(s,UINT32_C(0x2d0f07),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3d),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0f0b): { /* jne 0x2d0f62 */ tick(s,UINT32_C(0x2d0f0b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0f62))&65535u));return;} }
case UINT32_C(0x2d0f0d): { /* mov es, word ptr [0x6cea] */ tick(s,UINT32_C(0x2d0f0d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cea))&65535u)),16)); }
case UINT32_C(0x2d0f11): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2d0f11),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2d0f16): { /* push 0xb */ tick(s,UINT32_C(0x2d0f16),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x2d0f18): { /* push 0x338 */ tick(s,UINT32_C(0x2d0f18),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2d0f1b): { /* push 0x3196 */ tick(s,UINT32_C(0x2d0f1b),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x2d0f1e): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x2d0f1e),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0xf23),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0f23): { /* add sp, 6 */ tick(s,UINT32_C(0x2d0f23),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0f26): { /* sub ah, ah */ tick(s,UINT32_C(0x2d0f26),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d0f28): { /* mov es, word ptr [0x6cee] */ tick(s,UINT32_C(0x2d0f28),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cee))&65535u)),16)); }
case UINT32_C(0x2d0f2c): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2d0f2c),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0f30): { /* or ax, ax */ tick(s,UINT32_C(0x2d0f30),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0f32): { /* jne 0x2d0f50 */ tick(s,UINT32_C(0x2d0f32),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0f50))&65535u));return;} }
case UINT32_C(0x2d0f34): { /* push 0x338 */ tick(s,UINT32_C(0x2d0f34),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2d0f37): { /* push 0x3196 */ tick(s,UINT32_C(0x2d0f37),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x2d0f3a): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x2d0f3a),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0xf3f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0f3f): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0f3f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0f42): { /* sub ah, ah */ tick(s,UINT32_C(0x2d0f42),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d0f44): { /* mov es, word ptr [0x6cee] */ tick(s,UINT32_C(0x2d0f44),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cee))&65535u)),16)); }
case UINT32_C(0x2d0f48): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2d0f48),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0f4c): { /* or ax, ax */ tick(s,UINT32_C(0x2d0f4c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0f4e): { /* je 0x2d0f60 */ tick(s,UINT32_C(0x2d0f4e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0f60))&65535u));return;} }
case UINT32_C(0x2d0f50): { /* push ax */ tick(s,UINT32_C(0x2d0f50),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0f51): { /* push 0x33 */ tick(s,UINT32_C(0x2d0f51),2); push(s,UINT32_C(0x33),16); }
case UINT32_C(0x2d0f53): { /* push cs */ tick(s,UINT32_C(0x2d0f53),1); push(s,s->seg[1],16); }
case UINT32_C(0x2d0f54): { /* call 0x2d0458 */ tick(s,UINT32_C(0x2d0f54),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2d0458))&65535u));push(s,UINT32_C(0xf57),16);s->ip=target;return; }
case UINT32_C(0x2d0f57): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0f57),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0f5a): { /* mov ax, 1 */ tick(s,UINT32_C(0x2d0f5a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0f5d): { /* jmp 0x2d12aa */ tick(s,UINT32_C(0x2d0f5d),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d12aa))&65535u));return; }
case UINT32_C(0x2d0f60): { /* jmp 0x2d0f74 */ if(rd(s,UINT32_C(0x2d0f60),16)==0x9090){record_tick(s,UINT32_C(0x2d0f60));record_tick(s,UINT32_C(0x2d0f61));s->ip=UINT32_C(0x2d0f62);return;}tick(s,UINT32_C(0x2d0f60),2); s->ip=(sb(s,CS)+((UINT32_C(0x2d0f74))&65535u));return; }
case UINT32_C(0x2d0f62): { /* push 0x25 */ tick(s,UINT32_C(0x2d0f62),2); push(s,UINT32_C(0x25),16); }
case UINT32_C(0x2d0f64): { /* push 0x33 */ tick(s,UINT32_C(0x2d0f64),2); push(s,UINT32_C(0x33),16); }
case UINT32_C(0x2d0f66): { /* push cs */ tick(s,UINT32_C(0x2d0f66),1); push(s,s->seg[1],16); }
case UINT32_C(0x2d0f67): { /* call 0x2d0458 */ tick(s,UINT32_C(0x2d0f67),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2d0458))&65535u));push(s,UINT32_C(0xf6a),16);s->ip=target;return; }
case UINT32_C(0x2d0f6a): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0f6a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0f6d): { /* mov ax, 1 */ tick(s,UINT32_C(0x2d0f6d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0f70): { /* jmp 0x2d12aa */ tick(s,UINT32_C(0x2d0f70),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d12aa))&65535u));return; }
case UINT32_C(0x2d0f73): { /* nop  */ tick(s,UINT32_C(0x2d0f73),1);  }
case UINT32_C(0x2d0f74): { /* cmp byte ptr [bp - 0x90], 0 */ tick(s,UINT32_C(0x2d0f74),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d0f79): { /* jne 0x2d0f8c */ tick(s,UINT32_C(0x2d0f79),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0f8c))&65535u));return;} }
case UINT32_C(0x2d0f7b): { /* push 0x38 */ tick(s,UINT32_C(0x2d0f7b),2); push(s,UINT32_C(0x38),16); }
case UINT32_C(0x2d0f7d): { /* push 0x33 */ tick(s,UINT32_C(0x2d0f7d),2); push(s,UINT32_C(0x33),16); }
case UINT32_C(0x2d0f7f): { /* push cs */ tick(s,UINT32_C(0x2d0f7f),1); push(s,s->seg[1],16); }
case UINT32_C(0x2d0f80): { /* call 0x2d0458 */ tick(s,UINT32_C(0x2d0f80),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2d0458))&65535u));push(s,UINT32_C(0xf83),16);s->ip=target;return; }
case UINT32_C(0x2d0f83): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0f83),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0f86): { /* mov ax, 1 */ tick(s,UINT32_C(0x2d0f86),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0f89): { /* jmp 0x2d12aa */ tick(s,UINT32_C(0x2d0f89),3); s->ip=(sb(s,CS)+((UINT32_C(0x2d12aa))&65535u));return; }
case UINT32_C(0x2d0f8c): { /* push 0x338 */ tick(s,UINT32_C(0x2d0f8c),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2d0f8f): { /* push 0x3196 */ tick(s,UINT32_C(0x2d0f8f),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x2d0f92): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x2d0f92),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0xf97),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2d0f97): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0f97),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0f9a): { /* or al, al */ tick(s,UINT32_C(0x2d0f9a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0f9c): { /* jne 0x2d0fb0 */ tick(s,UINT32_C(0x2d0f9c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0fb0))&65535u));return;} }
case UINT32_C(0x2d0f9e): { /* push 0x28 */ tick(s,UINT32_C(0x2d0f9e),2); push(s,UINT32_C(0x28),16); }
case UINT32_C(0x2d0fa0): { /* push 0x33 */ tick(s,UINT32_C(0x2d0fa0),2); push(s,UINT32_C(0x33),16); }
case UINT32_C(0x2d0fa2): { /* push cs */ tick(s,UINT32_C(0x2d0fa2),1); push(s,s->seg[1],16); }
case UINT32_C(0x2d0fa3): { /* call 0x2d0458 */ tick(s,UINT32_C(0x2d0fa3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2d0458))&65535u));push(s,UINT32_C(0xfa6),16);s->ip=target;return; }
case UINT32_C(0x2d0fa6): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0fa6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0fa9): { /* mov ax, 1 */ tick(s,UINT32_C(0x2d0fa9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0fac): { /* pop ds */ tick(s,UINT32_C(0x2d0fac),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2d0fad): { /* pop si */ tick(s,UINT32_C(0x2d0fad),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0fae): { /* leave  */ tick(s,UINT32_C(0x2d0fae),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0faf): { /* retf  */ tick(s,UINT32_C(0x2d0faf),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2d0fb0): { /* mov es, word ptr [0x6cf0] */ tick(s,UINT32_C(0x2d0fb0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cf0))&65535u)),16)); }
case UINT32_C(0x2d0fb4): { /* mov ax, word ptr es:[0x31a6] */ tick(s,UINT32_C(0x2d0fb4),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x31a6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0fb8): { /* mov dx, word ptr es:[0x31a8] */ tick(s,UINT32_C(0x2d0fb8),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x31a8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0fbd): { /* mov word ptr [bp - 0x8e], ax */ tick(s,UINT32_C(0x2d0fbd),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0fc1): { /* mov word ptr [bp - 0x8c], dx */ tick(s,UINT32_C(0x2d0fc1),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0fc5): { /* or dx, dx */ tick(s,UINT32_C(0x2d0fc5),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0fc7): { /* jne 0x2d0fce */ tick(s,UINT32_C(0x2d0fc7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d0fce))&65535u));return;} }
case UINT32_C(0x2d0fc9): { /* cmp ax, 7 */ tick(s,UINT32_C(0x2d0fc9),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d0fcc): { /* jbe 0x2d0fe0 */ tick(s,UINT32_C(0x2d0fcc),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2d0fe0))&65535u));return;} }
case UINT32_C(0x2d0fce): { /* push 0x25 */ tick(s,UINT32_C(0x2d0fce),2); push(s,UINT32_C(0x25),16); }
case UINT32_C(0x2d0fd0): { /* push 0x33 */ tick(s,UINT32_C(0x2d0fd0),2); push(s,UINT32_C(0x33),16); }
case UINT32_C(0x2d0fd2): { /* push cs */ tick(s,UINT32_C(0x2d0fd2),1); push(s,s->seg[1],16); }
case UINT32_C(0x2d0fd3): { /* call 0x2d0458 */ tick(s,UINT32_C(0x2d0fd3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2d0458))&65535u));push(s,UINT32_C(0xfd6),16);s->ip=target;return; }
case UINT32_C(0x2d0fd6): { /* add sp, 4 */ tick(s,UINT32_C(0x2d0fd6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0fd9): { /* mov ax, 1 */ tick(s,UINT32_C(0x2d0fd9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0fdc): { /* pop ds */ tick(s,UINT32_C(0x2d0fdc),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2d0fdd): { /* pop si */ tick(s,UINT32_C(0x2d0fdd),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0fde): { /* leave  */ tick(s,UINT32_C(0x2d0fde),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0fdf): { /* retf  */ tick(s,UINT32_C(0x2d0fdf),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2d0fe0): { /* mov es, word ptr [0x6ce6] */ tick(s,UINT32_C(0x2d0fe0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ce6))&65535u)),16)); }
case UINT32_C(0x2d0fe4): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x2d0fe4),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2d0fe9): { /* mov byte ptr es:[bx], 0x2a */ tick(s,UINT32_C(0x2d0fe9),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2a),8); }
case UINT32_C(0x2d0fed): { /* mov es, word ptr [0x6ce6] */ tick(s,UINT32_C(0x2d0fed),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ce6))&65535u)),16)); }
case UINT32_C(0x2d0ff1): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x2d0ff1),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x2d0ff6): { /* push word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x2d0ff6),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2d0ffa): { /* push word ptr [bp - 0x8e] */ tick(s,UINT32_C(0x2d0ffa),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2d0ffe): { /* lcall 0x230, 0x38c */ tick(s,UINT32_C(0x2d0ffe),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x38c);push(s,s->seg[CS],16);push(s,UINT32_C(0x1003),16);far_transfer(s,selector,offset);return; }
default: fail(s,"untranslated instruction address"); }}
