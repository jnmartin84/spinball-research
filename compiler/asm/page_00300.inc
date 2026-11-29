static void page_300(CPU *s) { switch(s->ip) {
case UINT32_C(0x300000): { /* enter 0x276, 0 */ tick(s,UINT32_C(0x300000),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-630); }
s->ip=UINT32_C(0x300004);return;
case UINT32_C(0x300001): { /* jbe 0x300005 */ tick(s,UINT32_C(0x300001),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x300005))&65535u));return;} }
case UINT32_C(0x300003): { /* add byte ptr [bx + 0x56], dl */ tick(s,UINT32_C(0x300003),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x56) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x56) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x300006);return;
case UINT32_C(0x300004): { /* push di */ tick(s,UINT32_C(0x300004),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300005): { /* push si */ tick(s,UINT32_C(0x300005),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300006): { /* push ds */ tick(s,UINT32_C(0x300006),1); push(s,s->seg[3],16); }
case UINT32_C(0x300007): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x300007),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x30000a);return;
case UINT32_C(0x300008): { /* inc ax */ tick(s,UINT32_C(0x300008),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300009): { /* add cx, word ptr [bp - 0x6528] */ tick(s,UINT32_C(0x300009),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffff9ad8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x30000d);return;
case UINT32_C(0x30000a): { /* mov ds, ax */ tick(s,UINT32_C(0x30000a),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x30000c): { /* lcall 0x230, 0x21c */ tick(s,UINT32_C(0x30000c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x21c);push(s,s->seg[CS],16);push(s,UINT32_C(0x11),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x30000d): { /* sbb al, 2 */ tick(s,UINT32_C(0x30000d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30000f): { /* xor byte ptr [bp + si], al */ tick(s,UINT32_C(0x30000f),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x300011): { /* mov es, word ptr [0x6d82] */ tick(s,UINT32_C(0x300011),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d82))&65535u)),16)); }
case UINT32_C(0x300015): { /* mov word ptr es:[0x96], 0 */ tick(s,UINT32_C(0x300015),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x30001c): { /* mov es, word ptr [0x6d84] */ tick(s,UINT32_C(0x30001c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d84))&65535u)),16)); }
case UINT32_C(0x300020): { /* sub ax, ax */ tick(s,UINT32_C(0x300020),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300022): { /* mov word ptr es:[0x2e1a], ax */ tick(s,UINT32_C(0x300022),4); wr(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x300026);return;
case UINT32_C(0x300025): { /* mov word ptr es:[0x2e18], ax */ tick(s,UINT32_C(0x300025),5); wr(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x30002a);return;
case UINT32_C(0x300026): { /* mov word ptr es:[0x2e18], ax */ tick(s,UINT32_C(0x300026),4); wr(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x30002a);return;
case UINT32_C(0x300028): { /* sbb byte ptr [0x4689], ch */ tick(s,UINT32_C(0x300028),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4689))&65535u)),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,3,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x4689))&65535u)),v,8); }
s->ip=UINT32_C(0x30002c);return;
case UINT32_C(0x30002a): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x30002a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x30002d);return;
case UINT32_C(0x30002c): { /* cld  */ tick(s,UINT32_C(0x30002c),1); s->flags&=~DF; }
case UINT32_C(0x30002d): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x30002d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300030): { /* sub al, al */ tick(s,UINT32_C(0x300030),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300032): { /* mov byte ptr [bp - 0xc], al */ tick(s,UINT32_C(0x300032),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x300035): { /* mov es, word ptr [0x6d86] */ tick(s,UINT32_C(0x300035),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d86))&65535u)),16)); }
case UINT32_C(0x300039): { /* mov byte ptr es:[0x46], al */ tick(s,UINT32_C(0x300039),4); wr(s,(sb(s,0)+((UINT32_C(0x46))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x30003d): { /* mov es, word ptr [0x6d88] */ tick(s,UINT32_C(0x30003d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d88))&65535u)),16)); }
s->ip=UINT32_C(0x300041);return;
case UINT32_C(0x30003e): { /* push es */ tick(s,UINT32_C(0x30003e),1); push(s,s->seg[0],16); }
case UINT32_C(0x30003f): { /* mov byte ptr [di + 0x26], ch */ tick(s,UINT32_C(0x30003f),3); wr(s,(sb(s,3)+((UINT32_C(0x26) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
s->ip=UINT32_C(0x300042);return;
case UINT32_C(0x300041): { /* mov byte ptr es:[0x33ee], al */ tick(s,UINT32_C(0x300041),4); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
s->ip=UINT32_C(0x300045);return;
case UINT32_C(0x300042): { /* mov byte ptr [0x33ee], al */ tick(s,UINT32_C(0x300042),3); wr(s,(sb(s,3)+((UINT32_C(0x33ee))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x300045): { /* mov es, word ptr [0x6d8a] */ tick(s,UINT32_C(0x300045),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d8a))&65535u)),16)); }
case UINT32_C(0x300049): { /* mov byte ptr es:[0xa41], al */ tick(s,UINT32_C(0x300049),4); wr(s,(sb(s,0)+((UINT32_C(0xa41))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x30004d): { /* mov es, word ptr [0x6d8c] */ tick(s,UINT32_C(0x30004d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d8c))&65535u)),16)); }
s->ip=UINT32_C(0x300051);return;
case UINT32_C(0x30004e): { /* push es */ tick(s,UINT32_C(0x30004e),1); push(s,s->seg[0],16); }
case UINT32_C(0x30004f): { /* mov word ptr [di + 0x26], gs */ tick(s,UINT32_C(0x30004f),3); wr(s,(sb(s,3)+((UINT32_C(0x26) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[5],16); }
s->ip=UINT32_C(0x300052);return;
case UINT32_C(0x300051): { /* mov byte ptr es:[0x3498], al */ tick(s,UINT32_C(0x300051),4); wr(s,(sb(s,0)+((UINT32_C(0x3498))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
s->ip=UINT32_C(0x300055);return;
case UINT32_C(0x300052): { /* mov byte ptr [0x3498], al */ tick(s,UINT32_C(0x300052),3); wr(s,(sb(s,3)+((UINT32_C(0x3498))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x300055): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x300055),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x300058): { /* mov es, word ptr [0x6d8e] */ tick(s,UINT32_C(0x300058),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d8e))&65535u)),16)); }
s->ip=UINT32_C(0x30005c);return;
case UINT32_C(0x30005b): { /* insw word ptr es:[di], dx */ tick(s,UINT32_C(0x30005b),1); fail(s,"unsupported insw"); }
case UINT32_C(0x30005c): { /* mov al, byte ptr es:[0x8fa] */ tick(s,UINT32_C(0x30005c),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300060): { /* sub ah, ah */ tick(s,UINT32_C(0x300060),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x300062): { /* jmp 0x300c9a */ tick(s,UINT32_C(0x300062),3); s->ip=(sb(s,CS)+((UINT32_C(0x300c9a))&65535u));return; }
case UINT32_C(0x300065): { /* nop  */ tick(s,UINT32_C(0x300065),1);  }
case UINT32_C(0x300066): { /* lcall 0x230, 0x442 */ tick(s,UINT32_C(0x300066),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x442);push(s,s->seg[CS],16);push(s,UINT32_C(0x6b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x30006b): { /* mov di, ax */ tick(s,UINT32_C(0x30006b),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30006d): { /* mov es, word ptr [0x6d90] */ tick(s,UINT32_C(0x30006d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d90))&65535u)),16)); }
case UINT32_C(0x300071): { /* mov ax, word ptr es:[0x40] */ tick(s,UINT32_C(0x300071),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300075): { /* mov dx, word ptr es:[0x42] */ tick(s,UINT32_C(0x300075),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x42))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30007a): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x30007a),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x30007f): { /* mov bx, ax */ tick(s,UINT32_C(0x30007f),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300081): { /* mov es, dx */ tick(s,UINT32_C(0x300081),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x300083): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x300083),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300086): { /* mov byte ptr [bp - 0x12], al */ tick(s,UINT32_C(0x300086),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x300089): { /* mov ax, di */ tick(s,UINT32_C(0x300089),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30008b): { /* jmp 0x3000f6 */ if(rd(s,UINT32_C(0x30008b),16)==0x9090){record_tick(s,UINT32_C(0x30008b));record_tick(s,UINT32_C(0x30008c));s->ip=UINT32_C(0x30008d);return;}tick(s,UINT32_C(0x30008b),2); s->ip=(sb(s,CS)+((UINT32_C(0x3000f6))&65535u));return; }
case UINT32_C(0x30008d): { /* nop  */ tick(s,UINT32_C(0x30008d),1);  }
case UINT32_C(0x30008e): { /* push 0 */ tick(s,UINT32_C(0x30008e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x300090): { /* push di */ tick(s,UINT32_C(0x300090),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300091): { /* lcall 0x168, 4 */ tick(s,UINT32_C(0x300091),5); uint32_t selector=UINT32_C(0x168),offset=UINT32_C(0x4);push(s,s->seg[CS],16);push(s,UINT32_C(0x96),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300096): { /* add sp, 4 */ tick(s,UINT32_C(0x300096),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300099): { /* jmp 0x300146 */ tick(s,UINT32_C(0x300099),3); s->ip=(sb(s,CS)+((UINT32_C(0x300146))&65535u));return; }
case UINT32_C(0x30009c): { /* mov al, byte ptr [bp - 0x12] */ tick(s,UINT32_C(0x30009c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30009f): { /* mov es, word ptr [0x6d92] */ tick(s,UINT32_C(0x30009f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d92))&65535u)),16)); }
case UINT32_C(0x3000a3): { /* mov byte ptr es:[0x3430], al */ tick(s,UINT32_C(0x3000a3),4); wr(s,(sb(s,0)+((UINT32_C(0x3430))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3000a7): { /* mov es, word ptr [0x6d94] */ tick(s,UINT32_C(0x3000a7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d94))&65535u)),16)); }
case UINT32_C(0x3000ab): { /* mov byte ptr es:[0x3431], 0 */ tick(s,UINT32_C(0x3000ab),6); wr(s,(sb(s,0)+((UINT32_C(0x3431))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3000b1): { /* push 0 */ tick(s,UINT32_C(0x3000b1),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3000b3): { /* push di */ tick(s,UINT32_C(0x3000b3),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3000b4): { /* lcall 0x168, 4 */ tick(s,UINT32_C(0x3000b4),5); uint32_t selector=UINT32_C(0x168),offset=UINT32_C(0x4);push(s,s->seg[CS],16);push(s,UINT32_C(0xb9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3000b9): { /* add sp, 4 */ tick(s,UINT32_C(0x3000b9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3000bc): { /* jmp 0x300146 */ tick(s,UINT32_C(0x3000bc),3); s->ip=(sb(s,CS)+((UINT32_C(0x300146))&65535u));return; }
case UINT32_C(0x3000bf): { /* nop  */ tick(s,UINT32_C(0x3000bf),1);  }
case UINT32_C(0x3000c0): { /* mov es, word ptr [0x6d94] */ tick(s,UINT32_C(0x3000c0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d94))&65535u)),16)); }
case UINT32_C(0x3000c4): { /* mov byte ptr es:[0x3431], 0 */ tick(s,UINT32_C(0x3000c4),6); wr(s,(sb(s,0)+((UINT32_C(0x3431))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3000ca): { /* push 0 */ tick(s,UINT32_C(0x3000ca),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3000cc): { /* push di */ tick(s,UINT32_C(0x3000cc),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3000cd): { /* lcall 0x168, 4 */ tick(s,UINT32_C(0x3000cd),5); uint32_t selector=UINT32_C(0x168),offset=UINT32_C(0x4);push(s,s->seg[CS],16);push(s,UINT32_C(0xd2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3000d2): { /* add sp, 4 */ tick(s,UINT32_C(0x3000d2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3000d5): { /* jmp 0x300146 */ if(rd(s,UINT32_C(0x3000d5),16)==0x9090){record_tick(s,UINT32_C(0x3000d5));record_tick(s,UINT32_C(0x3000d6));s->ip=UINT32_C(0x3000d7);return;}tick(s,UINT32_C(0x3000d5),2); s->ip=(sb(s,CS)+((UINT32_C(0x300146))&65535u));return; }
case UINT32_C(0x3000d7): { /* nop  */ tick(s,UINT32_C(0x3000d7),1);  }
case UINT32_C(0x3000d8): { /* mov es, word ptr [0x6d94] */ tick(s,UINT32_C(0x3000d8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d94))&65535u)),16)); }
case UINT32_C(0x3000dc): { /* mov byte ptr es:[0x3431], 1 */ tick(s,UINT32_C(0x3000dc),6); wr(s,(sb(s,0)+((UINT32_C(0x3431))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3000e2): { /* jmp 0x300146 */ if(rd(s,UINT32_C(0x3000e2),16)==0x9090){record_tick(s,UINT32_C(0x3000e2));record_tick(s,UINT32_C(0x3000e3));s->ip=UINT32_C(0x3000e4);return;}tick(s,UINT32_C(0x3000e2),2); s->ip=(sb(s,CS)+((UINT32_C(0x300146))&65535u));return; }
case UINT32_C(0x3000e4): { /* mov al, byte ptr [bp - 0x12] */ tick(s,UINT32_C(0x3000e4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3000e7): { /* mov es, word ptr [0x6d92] */ tick(s,UINT32_C(0x3000e7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d92))&65535u)),16)); }
case UINT32_C(0x3000eb): { /* mov byte ptr es:[0x3430], al */ tick(s,UINT32_C(0x3000eb),4); wr(s,(sb(s,0)+((UINT32_C(0x3430))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3000ef): { /* jmp 0x300146 */ if(rd(s,UINT32_C(0x3000ef),16)==0x9090){record_tick(s,UINT32_C(0x3000ef));record_tick(s,UINT32_C(0x3000f0));s->ip=UINT32_C(0x3000f1);return;}tick(s,UINT32_C(0x3000ef),2); s->ip=(sb(s,CS)+((UINT32_C(0x300146))&65535u));return; }
case UINT32_C(0x3000f1): { /* nop  */ tick(s,UINT32_C(0x3000f1),1);  }
case UINT32_C(0x3000f2): { /* jmp 0x300146 */ if(rd(s,UINT32_C(0x3000f2),16)==0x9090){record_tick(s,UINT32_C(0x3000f2));record_tick(s,UINT32_C(0x3000f3));s->ip=UINT32_C(0x3000f4);return;}tick(s,UINT32_C(0x3000f2),2); s->ip=(sb(s,CS)+((UINT32_C(0x300146))&65535u));return; }
case UINT32_C(0x3000f4): { /* jmp 0x300146 */ if(rd(s,UINT32_C(0x3000f4),16)==0x9090){record_tick(s,UINT32_C(0x3000f4));record_tick(s,UINT32_C(0x3000f5));s->ip=UINT32_C(0x3000f6);return;}tick(s,UINT32_C(0x3000f4),2); s->ip=(sb(s,CS)+((UINT32_C(0x300146))&65535u));return; }
case UINT32_C(0x3000f6): { /* cmp ax, 0x20 */ tick(s,UINT32_C(0x3000f6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,2,a,b,16); }
case UINT32_C(0x3000f9): { /* je 0x3000a7 */ tick(s,UINT32_C(0x3000f9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3000a7))&65535u));return;} }
case UINT32_C(0x3000fb): { /* ja 0x30012c */ tick(s,UINT32_C(0x3000fb),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x30012c))&65535u));return;} }
case UINT32_C(0x3000fd): { /* dec ax */ tick(s,UINT32_C(0x3000fd),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3000fe): { /* cmp ax, 0xf */ tick(s,UINT32_C(0x3000fe),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x300101): { /* ja 0x3000f2 */ tick(s,UINT32_C(0x300101),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3000f2))&65535u));return;} }
case UINT32_C(0x300103): { /* shl ax, 1 */ tick(s,UINT32_C(0x300103),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300105): { /* xchg bx, ax */ tick(s,UINT32_C(0x300105),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300106): { /* jmp word ptr cs:[bx + 0x10c] */ tick(s,UINT32_C(0x300106),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x10c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x30010b): { /* nop  */ tick(s,UINT32_C(0x30010b),1);  }
case UINT32_C(0x30010c): { /* mov es, word ptr [bx + si] */ tick(s,UINT32_C(0x30010c),2); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16)); }
case UINT32_C(0x30010e): { /* mov es, word ptr [bx + si] */ tick(s,UINT32_C(0x30010e),2); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16)); }
case UINT32_C(0x300110): { /* inc si */ tick(s,UINT32_C(0x300110),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300111): { /* add word ptr [bp + 0x4600], cx */ tick(s,UINT32_C(0x300111),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x4600) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x4600) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x300115): { /* add word ptr [bp + 1], ax */ tick(s,UINT32_C(0x300115),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x1) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x1) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x300118): { /* inc si */ tick(s,UINT32_C(0x300118),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300119): { /* add word ptr [bx + 0x4600], sp */ tick(s,UINT32_C(0x300119),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4600) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[4] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x4600) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x30011d): { /* add word ptr [bp + 1], ax */ tick(s,UINT32_C(0x30011d),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x1) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x1) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x300120): { /* inc si */ tick(s,UINT32_C(0x300120),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300121): { /* add word ptr [bp + 1], ax */ tick(s,UINT32_C(0x300121),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x1) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x1) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x300124): { /* inc si */ tick(s,UINT32_C(0x300124),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300125): { /* add word ptr [bp + 1], ax */ tick(s,UINT32_C(0x300125),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x1) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x1) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x300128): { /* inc si */ tick(s,UINT32_C(0x300128),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300129): { /* add word ptr [bx + di + 0x2d00], si */ tick(s,UINT32_C(0x300129),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2d00) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x2d00) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x30012d);return;
case UINT32_C(0x30012c): { /* sub ax, 0x60 */ tick(s,UINT32_C(0x30012c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x60),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x30012f);return;
case UINT32_C(0x30012d): { /* pushaw  */ tick(s,UINT32_C(0x30012d),1); uint32_t old=s->r[ESP];push(s,s->r[0],16);push(s,s->r[1],16);push(s,s->r[2],16);push(s,s->r[3],16);push(s,old,16);push(s,s->r[5],16);push(s,s->r[6],16);push(s,s->r[7],16); }
case UINT32_C(0x30012e): { /* add byte ptr [di + 3], dh */ tick(s,UINT32_C(0x30012e),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x3) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x300131);return;
case UINT32_C(0x30012f): { /* jne 0x300134 */ tick(s,UINT32_C(0x30012f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300134))&65535u));return;} }
case UINT32_C(0x300131): { /* jmp 0x30009c */ tick(s,UINT32_C(0x300131),3); s->ip=(sb(s,CS)+((UINT32_C(0x30009c))&65535u));return; }
case UINT32_C(0x300134): { /* sub ax, 0x20 */ tick(s,UINT32_C(0x300134),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300137): { /* je 0x3000c0 */ tick(s,UINT32_C(0x300137),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3000c0))&65535u));return;} }
case UINT32_C(0x300139): { /* sub ax, 0x80 */ tick(s,UINT32_C(0x300139),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x80),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30013c): { /* je 0x3000d8 */ tick(s,UINT32_C(0x30013c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3000d8))&65535u));return;} }
case UINT32_C(0x30013e): { /* sub ax, 0x100 */ tick(s,UINT32_C(0x30013e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x100),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300141): { /* je 0x3000e4 */ tick(s,UINT32_C(0x300141),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3000e4))&65535u));return;} }
case UINT32_C(0x300143): { /* jmp 0x3000f2 */ if(rd(s,UINT32_C(0x300143),16)==0x9090){record_tick(s,UINT32_C(0x300143));record_tick(s,UINT32_C(0x300144));s->ip=UINT32_C(0x300145);return;}tick(s,UINT32_C(0x300143),2); s->ip=(sb(s,CS)+((UINT32_C(0x3000f2))&65535u));return; }
case UINT32_C(0x300145): { /* nop  */ tick(s,UINT32_C(0x300145),1);  }
case UINT32_C(0x300146): { /* cmp di, 0x200 */ tick(s,UINT32_C(0x300146),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x200),v=alu(s,2,a,b,16); }
case UINT32_C(0x30014a): { /* je 0x30015b */ tick(s,UINT32_C(0x30014a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30015b))&65535u));return;} }
case UINT32_C(0x30014c): { /* cmp di, 0x100 */ tick(s,UINT32_C(0x30014c),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x100),v=alu(s,2,a,b,16); }
case UINT32_C(0x300150): { /* je 0x30015b */ tick(s,UINT32_C(0x300150),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30015b))&65535u));return;} }
case UINT32_C(0x300152): { /* mov es, word ptr [0x6d96] */ tick(s,UINT32_C(0x300152),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d96))&65535u)),16)); }
case UINT32_C(0x300156): { /* mov word ptr es:[0x28d8], di */ tick(s,UINT32_C(0x300156),5); wr(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30015b): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x30015b),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x30015e): { /* mov es, word ptr [0x6d90] */ tick(s,UINT32_C(0x30015e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d90))&65535u)),16)); }
case UINT32_C(0x300162): { /* mov bx, word ptr es:[0x40] */ tick(s,UINT32_C(0x300162),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300167): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x300167),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x30016c): { /* mov es, word ptr es:[0x42] */ tick(s,UINT32_C(0x30016c),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x42))&65535u)),16)); }
case UINT32_C(0x300171): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x300171),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300174): { /* sub ah, ah */ tick(s,UINT32_C(0x300174),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x300176): { /* mov word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x300176),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300179): { /* mov es, word ptr [0x6d98] */ tick(s,UINT32_C(0x300179),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d98))&65535u)),16)); }
case UINT32_C(0x30017d): { /* mov al, byte ptr es:[0xd32] */ tick(s,UINT32_C(0x30017d),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300181): { /* and al, 1 */ tick(s,UINT32_C(0x300181),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300183): { /* cmp al, 1 */ tick(s,UINT32_C(0x300183),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x300185): { /* jne 0x300199 */ tick(s,UINT32_C(0x300185),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300199))&65535u));return;} }
case UINT32_C(0x300187): { /* cmp word ptr [bp - 0x12], 0 */ tick(s,UINT32_C(0x300187),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x30018b): { /* je 0x300199 */ tick(s,UINT32_C(0x30018b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300199))&65535u));return;} }
case UINT32_C(0x30018d): { /* add word ptr es:[0xd32], 1 */ tick(s,UINT32_C(0x30018d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),v,16); }
case UINT32_C(0x300193): { /* adc word ptr es:[0xd34], 0 */ tick(s,UINT32_C(0x300193),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),v,16); }
case UINT32_C(0x300199): { /* lcall 0x128, 0x6ec */ tick(s,UINT32_C(0x300199),5); uint32_t selector=UINT32_C(0x128),offset=UINT32_C(0x6ec);push(s,s->seg[CS],16);push(s,UINT32_C(0x19e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x30019e): { /* lcall 0x230, 0x442 */ tick(s,UINT32_C(0x30019e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x442);push(s,s->seg[CS],16);push(s,UINT32_C(0x1a3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3001a3): { /* mov word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x3001a3),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3001a6): { /* mov word ptr [bp - 0x14], dx */ tick(s,UINT32_C(0x3001a6),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3001a9): { /* mov es, word ptr [0x6d98] */ tick(s,UINT32_C(0x3001a9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d98))&65535u)),16)); }
case UINT32_C(0x3001ad): { /* mov al, byte ptr es:[0xd32] */ tick(s,UINT32_C(0x3001ad),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3001b1): { /* and al, 1 */ tick(s,UINT32_C(0x3001b1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3001b3): { /* cmp al, 1 */ tick(s,UINT32_C(0x3001b3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3001b5): { /* jne 0x3001c9 */ tick(s,UINT32_C(0x3001b5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3001c9))&65535u));return;} }
case UINT32_C(0x3001b7): { /* cmp word ptr [bp - 0x12], 0 */ tick(s,UINT32_C(0x3001b7),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3001bb): { /* je 0x3001c9 */ tick(s,UINT32_C(0x3001bb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3001c9))&65535u));return;} }
case UINT32_C(0x3001bd): { /* add word ptr es:[0xd32], 1 */ tick(s,UINT32_C(0x3001bd),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),v,16); }
case UINT32_C(0x3001c3): { /* adc word ptr es:[0xd34], 0 */ tick(s,UINT32_C(0x3001c3),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),v,16); }
case UINT32_C(0x3001c9): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x3001c9),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3001cd): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x3001cd),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3001d2): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x3001d2),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3001d5): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x3001d5),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3001d8): { /* add ax, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x3001d8),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3001db): { /* adc dx, word ptr [bp - 0x14] */ tick(s,UINT32_C(0x3001db),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3001de): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3001de),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3001e1): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x3001e1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3001e4): { /* mov byte ptr [bp - 2], 1 */ tick(s,UINT32_C(0x3001e4),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3001e8): { /* mov es, word ptr [0x6d9a] */ tick(s,UINT32_C(0x3001e8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d9a))&65535u)),16)); }
case UINT32_C(0x3001ec): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x3001ec),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3001f2): { /* mov es, word ptr [0x6d9c] */ tick(s,UINT32_C(0x3001f2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d9c))&65535u)),16)); }
case UINT32_C(0x3001f6): { /* mov word ptr es:[bx + 0x1786], ax */ tick(s,UINT32_C(0x3001f6),5); wr(s,(sb(s,0)+((UINT32_C(0x1786) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3001fb): { /* mov word ptr es:[bx + 0x1788], dx */ tick(s,UINT32_C(0x3001fb),5); wr(s,(sb(s,0)+((UINT32_C(0x1788) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300200): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x300200),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x300203): { /* nop  */ tick(s,UINT32_C(0x300203),1);  }
case UINT32_C(0x300204): { /* lcall 0x130, 0x4b0 */ tick(s,UINT32_C(0x300204),5); uint32_t selector=UINT32_C(0x130),offset=UINT32_C(0x4b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x209),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300209): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x300209),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30020c): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x30020c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30020f): { /* mov byte ptr [bp - 2], 1 */ tick(s,UINT32_C(0x30020f),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x300213): { /* mov es, word ptr [0x6d98] */ tick(s,UINT32_C(0x300213),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d98))&65535u)),16)); }
case UINT32_C(0x300217): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x300217),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30021b): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x30021b),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300220): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x300220),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300223): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x300223),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300226): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x300226),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x300229): { /* nop  */ tick(s,UINT32_C(0x300229),1);  }
case UINT32_C(0x30022a): { /* lcall 0x230, 0x442 */ tick(s,UINT32_C(0x30022a),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x442);push(s,s->seg[CS],16);push(s,UINT32_C(0x22f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x30022f): { /* mov word ptr [bp - 0x1a], ax */ tick(s,UINT32_C(0x30022f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300232): { /* mov word ptr [bp - 0x18], dx */ tick(s,UINT32_C(0x300232),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300235): { /* lcall 0x230, 0x3f8 */ tick(s,UINT32_C(0x300235),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x23a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x30023a): { /* mov word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x30023a),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30023d): { /* lcall 0x230, 0x3f8 */ tick(s,UINT32_C(0x30023d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x242),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300242): { /* mov word ptr [bp - 0x1c], ax */ tick(s,UINT32_C(0x300242),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300245): { /* lcall 0x230, 0x442 */ tick(s,UINT32_C(0x300245),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x442);push(s,s->seg[CS],16);push(s,UINT32_C(0x24a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x30024a): { /* mov word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x30024a),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30024d): { /* mov word ptr [bp - 0x14], dx */ tick(s,UINT32_C(0x30024d),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300250): { /* mov es, word ptr [0x6d98] */ tick(s,UINT32_C(0x300250),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d98))&65535u)),16)); }
case UINT32_C(0x300254): { /* mov al, byte ptr es:[0xd32] */ tick(s,UINT32_C(0x300254),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300258): { /* and al, 1 */ tick(s,UINT32_C(0x300258),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30025a): { /* cmp al, 1 */ tick(s,UINT32_C(0x30025a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x30025c): { /* jne 0x300270 */ tick(s,UINT32_C(0x30025c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300270))&65535u));return;} }
case UINT32_C(0x30025e): { /* cmp word ptr [bp - 0x12], 0 */ tick(s,UINT32_C(0x30025e),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300262): { /* je 0x300270 */ tick(s,UINT32_C(0x300262),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300270))&65535u));return;} }
case UINT32_C(0x300264): { /* add word ptr es:[0xd32], 1 */ tick(s,UINT32_C(0x300264),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),v,16); }
case UINT32_C(0x30026a): { /* adc word ptr es:[0xd34], 0 */ tick(s,UINT32_C(0x30026a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),v,16); }
case UINT32_C(0x300270): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x300270),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300274): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x300274),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300279): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x300279),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30027c): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x30027c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30027f): { /* add ax, word ptr [bp - 0x1a] */ tick(s,UINT32_C(0x30027f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300282): { /* adc dx, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x300282),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300285): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x300285),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300288): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x300288),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30028b): { /* mov byte ptr [bp - 2], 1 */ tick(s,UINT32_C(0x30028b),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x30028f): { /* mov es, word ptr [0x6d9a] */ tick(s,UINT32_C(0x30028f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d9a))&65535u)),16)); }
case UINT32_C(0x300293): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x300293),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300299): { /* mov es, word ptr [0x6d9c] */ tick(s,UINT32_C(0x300299),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d9c))&65535u)),16)); }
case UINT32_C(0x30029d): { /* mov word ptr es:[bx + 0x1786], ax */ tick(s,UINT32_C(0x30029d),5); wr(s,(sb(s,0)+((UINT32_C(0x1786) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3002a2): { /* mov word ptr es:[bx + 0x1788], dx */ tick(s,UINT32_C(0x3002a2),5); wr(s,(sb(s,0)+((UINT32_C(0x1788) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3002a7): { /* mov es, word ptr [0x6d9e] */ tick(s,UINT32_C(0x3002a7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d9e))&65535u)),16)); }
case UINT32_C(0x3002ab): { /* cmp dx, word ptr es:[0x2f22] */ tick(s,UINT32_C(0x3002ab),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x2f22))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3002b0): { /* ja 0x3002c4 */ tick(s,UINT32_C(0x3002b0),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3002c4))&65535u));return;} }
case UINT32_C(0x3002b2): { /* jb 0x3002bb */ tick(s,UINT32_C(0x3002b2),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3002bb))&65535u));return;} }
case UINT32_C(0x3002b4): { /* cmp ax, word ptr es:[0x2f20] */ tick(s,UINT32_C(0x3002b4),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x2f20))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3002b9): { /* jae 0x3002c4 */ tick(s,UINT32_C(0x3002b9),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3002c4))&65535u));return;} }
case UINT32_C(0x3002bb): { /* mov dx, word ptr es:[0x2f22] */ tick(s,UINT32_C(0x3002bb),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2f22))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3002c0): { /* mov ax, word ptr es:[0x2f20] */ tick(s,UINT32_C(0x3002c0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2f20))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3002c4): { /* mov word ptr es:[0x2f20], ax */ tick(s,UINT32_C(0x3002c4),4); wr(s,(sb(s,0)+((UINT32_C(0x2f20))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3002c8): { /* mov word ptr es:[0x2f22], dx */ tick(s,UINT32_C(0x3002c8),5); wr(s,(sb(s,0)+((UINT32_C(0x2f22))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3002cd): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x3002cd),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x3002d0): { /* lcall 0x230, 0x3f8 */ tick(s,UINT32_C(0x3002d0),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x2d5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3002d5): { /* mov word ptr [bp - 0x1c], ax */ tick(s,UINT32_C(0x3002d5),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3002d8): { /* cdq  */ tick(s,UINT32_C(0x3002d8),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3002d9): { /* mov es, word ptr [0x6d98] */ tick(s,UINT32_C(0x3002d9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d98))&65535u)),16)); }
case UINT32_C(0x3002dd): { /* add ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x3002dd),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3002e2): { /* adc dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x3002e2),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3002e7): { /* sub ax, 1 */ tick(s,UINT32_C(0x3002e7),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3002ea): { /* sbb dx, 0 */ tick(s,UINT32_C(0x3002ea),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3002ed): { /* mov cx, ax */ tick(s,UINT32_C(0x3002ed),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3002ef): { /* mov ax, word ptr [bp - 0x1c] */ tick(s,UINT32_C(0x3002ef),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3002f2): { /* dec ax */ tick(s,UINT32_C(0x3002f2),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3002f3): { /* not ax */ tick(s,UINT32_C(0x3002f3),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((~(((s->r[0] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3002f5): { /* mov bx, dx */ tick(s,UINT32_C(0x3002f5),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3002f7): { /* cdq  */ tick(s,UINT32_C(0x3002f7),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3002f8): { /* and cx, ax */ tick(s,UINT32_C(0x3002f8),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3002fa): { /* and bx, dx */ tick(s,UINT32_C(0x3002fa),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3002fc): { /* mov word ptr es:[0xd32], cx */ tick(s,UINT32_C(0x3002fc),5); wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300301): { /* mov word ptr es:[0xd34], bx */ tick(s,UINT32_C(0x300301),5); wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300306): { /* mov word ptr [bp - 0xa], cx */ tick(s,UINT32_C(0x300306),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300309): { /* mov word ptr [bp - 8], bx */ tick(s,UINT32_C(0x300309),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30030c): { /* mov es, word ptr [0x6d9e] */ tick(s,UINT32_C(0x30030c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d9e))&65535u)),16)); }
case UINT32_C(0x300310): { /* mov dx, cx */ tick(s,UINT32_C(0x300310),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300312): { /* mov di, bx */ tick(s,UINT32_C(0x300312),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300314): { /* cmp bx, word ptr es:[0x2f22] */ tick(s,UINT32_C(0x300314),5); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x2f22))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x300319): { /* ja 0x30032e */ tick(s,UINT32_C(0x300319),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x30032e))&65535u));return;} }
case UINT32_C(0x30031b): { /* jb 0x300324 */ tick(s,UINT32_C(0x30031b),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x300324))&65535u));return;} }
case UINT32_C(0x30031d): { /* cmp cx, word ptr es:[0x2f20] */ tick(s,UINT32_C(0x30031d),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x2f20))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x300322): { /* jae 0x30032e */ tick(s,UINT32_C(0x300322),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x30032e))&65535u));return;} }
case UINT32_C(0x300324): { /* mov bx, word ptr es:[0x2f22] */ tick(s,UINT32_C(0x300324),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2f22))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300329): { /* mov cx, word ptr es:[0x2f20] */ tick(s,UINT32_C(0x300329),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2f20))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30032e): { /* mov word ptr es:[0x2f20], cx */ tick(s,UINT32_C(0x30032e),5); wr(s,(sb(s,0)+((UINT32_C(0x2f20))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300333): { /* mov word ptr es:[0x2f22], bx */ tick(s,UINT32_C(0x300333),5); wr(s,(sb(s,0)+((UINT32_C(0x2f22))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300338): { /* mov es, word ptr [0x6d9a] */ tick(s,UINT32_C(0x300338),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d9a))&65535u)),16)); }
case UINT32_C(0x30033c): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x30033c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x300342);return;
case UINT32_C(0x300340): { /* or dl, byte ptr [0x68e] */ tick(s,UINT32_C(0x300340),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x68e))&65535u)),8),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x300344);return;
case UINT32_C(0x300342): { /* mov es, word ptr [0x6d9c] */ tick(s,UINT32_C(0x300342),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d9c))&65535u)),16)); }
s->ip=UINT32_C(0x300346);return;
case UINT32_C(0x300344): { /* pushf  */ tick(s,UINT32_C(0x300344),1); push(s,s->flags|2,16); }
case UINT32_C(0x300345): { /* insw word ptr es:[di], dx */ tick(s,UINT32_C(0x300345),1); fail(s,"unsupported insw"); }
case UINT32_C(0x300346): { /* mov word ptr es:[bx + 0x1786], dx */ tick(s,UINT32_C(0x300346),5); wr(s,(sb(s,0)+((UINT32_C(0x1786) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30034b): { /* mov word ptr es:[bx + 0x1788], di */ tick(s,UINT32_C(0x30034b),5); wr(s,(sb(s,0)+((UINT32_C(0x1788) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300350): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x300350),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x300353): { /* nop  */ tick(s,UINT32_C(0x300353),1);  }
case UINT32_C(0x300354): { /* mov es, word ptr [0x6da0] */ tick(s,UINT32_C(0x300354),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6da0))&65535u)),16)); }
case UINT32_C(0x300358): { /* mov byte ptr es:[0x345d], 1 */ tick(s,UINT32_C(0x300358),6); wr(s,(sb(s,0)+((UINT32_C(0x345d))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x30035e): { /* lcall 0x230, 0x3f8 */ tick(s,UINT32_C(0x30035e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x363),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300363): { /* mov es, word ptr [0x6d82] */ tick(s,UINT32_C(0x300363),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d82))&65535u)),16)); }
case UINT32_C(0x300367): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x300367),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30036b): { /* cmp ax, 1 */ tick(s,UINT32_C(0x30036b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x30036e): { /* jne 0x300384 */ tick(s,UINT32_C(0x30036e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300384))&65535u));return;} }
case UINT32_C(0x300370): { /* mov word ptr es:[0x96], 0 */ tick(s,UINT32_C(0x300370),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x300377): { /* mov es, word ptr [0x6da2] */ tick(s,UINT32_C(0x300377),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6da2))&65535u)),16)); }
case UINT32_C(0x30037b): { /* mov byte ptr es:[0x3492], 0 */ tick(s,UINT32_C(0x30037b),6); wr(s,(sb(s,0)+((UINT32_C(0x3492))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x300381): { /* jmp 0x3003f2 */ if(rd(s,UINT32_C(0x300381),16)==0x9090){record_tick(s,UINT32_C(0x300381));record_tick(s,UINT32_C(0x300382));s->ip=UINT32_C(0x300383);return;}tick(s,UINT32_C(0x300381),2); s->ip=(sb(s,CS)+((UINT32_C(0x3003f2))&65535u));return; }
case UINT32_C(0x300383): { /* nop  */ tick(s,UINT32_C(0x300383),1);  }
case UINT32_C(0x300384): { /* cmp ax, 0x60 */ tick(s,UINT32_C(0x300384),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x60),v=alu(s,2,a,b,16); }
case UINT32_C(0x300387): { /* jae 0x3003f2 */ tick(s,UINT32_C(0x300387),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3003f2))&65535u));return;} }
case UINT32_C(0x300389): { /* push 0x338 */ tick(s,UINT32_C(0x300389),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x30038c): { /* push 0x13fe */ tick(s,UINT32_C(0x30038c),3); push(s,UINT32_C(0x13fe),16); }
case UINT32_C(0x30038f): { /* lcall 0x228, 0x105e */ tick(s,UINT32_C(0x30038f),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x105e);push(s,s->seg[CS],16);push(s,UINT32_C(0x394),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300394): { /* add sp, 4 */ tick(s,UINT32_C(0x300394),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300397): { /* mov es, word ptr [0x6d82] */ tick(s,UINT32_C(0x300397),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d82))&65535u)),16)); }
case UINT32_C(0x30039b): { /* cmp word ptr es:[0x96], 0 */ tick(s,UINT32_C(0x30039b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3003a1): { /* je 0x3003b3 */ tick(s,UINT32_C(0x3003a1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3003b3))&65535u));return;} }
case UINT32_C(0x3003a3): { /* cmp word ptr es:[0x96], 0x1e */ tick(s,UINT32_C(0x3003a3),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x1e),v=alu(s,2,a,b,16); }
case UINT32_C(0x3003a9): { /* je 0x3003b3 */ tick(s,UINT32_C(0x3003a9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3003b3))&65535u));return;} }
case UINT32_C(0x3003ab): { /* cmp word ptr es:[0x96], 9 */ tick(s,UINT32_C(0x3003ab),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x3003b1): { /* jne 0x3003cb */ tick(s,UINT32_C(0x3003b1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3003cb))&65535u));return;} }
case UINT32_C(0x3003b3): { /* push 0x338 */ tick(s,UINT32_C(0x3003b3),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3003b6): { /* push 0x13fe */ tick(s,UINT32_C(0x3003b6),3); push(s,UINT32_C(0x13fe),16); }
case UINT32_C(0x3003b9): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x3003b9),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x3be),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3003be): { /* add sp, 4 */ tick(s,UINT32_C(0x3003be),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3003c1): { /* sub ah, ah */ tick(s,UINT32_C(0x3003c1),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3003c3): { /* mov es, word ptr [0x6d82] */ tick(s,UINT32_C(0x3003c3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d82))&65535u)),16)); }
case UINT32_C(0x3003c7): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x3003c7),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3003cb): { /* cmp word ptr es:[0x96], 0 */ tick(s,UINT32_C(0x3003cb),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3003d1): { /* je 0x3003e8 */ tick(s,UINT32_C(0x3003d1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3003e8))&65535u));return;} }
case UINT32_C(0x3003d3): { /* cmp word ptr es:[0x96], 9 */ tick(s,UINT32_C(0x3003d3),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x3003d9): { /* je 0x3003e8 */ tick(s,UINT32_C(0x3003d9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3003e8))&65535u));return;} }
case UINT32_C(0x3003db): { /* mov es, word ptr [0x6da2] */ tick(s,UINT32_C(0x3003db),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6da2))&65535u)),16)); }
case UINT32_C(0x3003df): { /* mov byte ptr es:[0x3492], 0 */ tick(s,UINT32_C(0x3003df),6); wr(s,(sb(s,0)+((UINT32_C(0x3492))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3003e5): { /* jmp 0x3003f2 */ if(rd(s,UINT32_C(0x3003e5),16)==0x9090){record_tick(s,UINT32_C(0x3003e5));record_tick(s,UINT32_C(0x3003e6));s->ip=UINT32_C(0x3003e7);return;}tick(s,UINT32_C(0x3003e5),2); s->ip=(sb(s,CS)+((UINT32_C(0x3003f2))&65535u));return; }
case UINT32_C(0x3003e7): { /* nop  */ tick(s,UINT32_C(0x3003e7),1);  }
case UINT32_C(0x3003e8): { /* mov es, word ptr [0x6da2] */ tick(s,UINT32_C(0x3003e8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6da2))&65535u)),16)); }
case UINT32_C(0x3003ec): { /* mov byte ptr es:[0x3492], 1 */ tick(s,UINT32_C(0x3003ec),6); wr(s,(sb(s,0)+((UINT32_C(0x3492))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3003f2): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x3003f2),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x3003f5): { /* nop  */ tick(s,UINT32_C(0x3003f5),1);  }
case UINT32_C(0x3003f6): { /* lcall 0x230, 0x442 */ tick(s,UINT32_C(0x3003f6),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x442);push(s,s->seg[CS],16);push(s,UINT32_C(0x3fb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3003fb): { /* mov word ptr [bp - 0x1a], ax */ tick(s,UINT32_C(0x3003fb),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3003fe): { /* mov word ptr [bp - 0x18], dx */ tick(s,UINT32_C(0x3003fe),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300401): { /* mov word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x300401),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300404): { /* mov word ptr [bp - 0x14], dx */ tick(s,UINT32_C(0x300404),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300407): { /* push 0x2d0 */ tick(s,UINT32_C(0x300407),3); push(s,UINT32_C(0x2d0),16); }
case UINT32_C(0x30040a): { /* push 0 */ tick(s,UINT32_C(0x30040a),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x30040d): { /* lcall 0x228, 0x105e */ tick(s,UINT32_C(0x30040d),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x105e);push(s,s->seg[CS],16);push(s,UINT32_C(0x412),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300412): { /* add sp, 4 */ tick(s,UINT32_C(0x300412),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300415): { /* push 0x2d0 */ tick(s,UINT32_C(0x300415),3); push(s,UINT32_C(0x2d0),16); }
case UINT32_C(0x300418): { /* push 0 */ tick(s,UINT32_C(0x300418),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x30041b): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x30041b),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x420),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300420): { /* add sp, 4 */ tick(s,UINT32_C(0x300420),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300423): { /* sub ah, ah */ tick(s,UINT32_C(0x300423),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x300425): { /* mov es, word ptr [0x6d82] */ tick(s,UINT32_C(0x300425),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d82))&65535u)),16)); }
case UINT32_C(0x300429): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x300429),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30042d): { /* or ax, ax */ tick(s,UINT32_C(0x30042d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30042f): { /* je 0x300454 */ tick(s,UINT32_C(0x30042f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300454))&65535u));return;} }
case UINT32_C(0x300431): { /* les bx, ptr [bp - 0x1a] */ tick(s,UINT32_C(0x300431),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x300434): { /* mov word ptr es:[bx + 0x16], 0 */ tick(s,UINT32_C(0x300434),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x30043a): { /* mov word ptr es:[bx + 0x14], 0 */ tick(s,UINT32_C(0x30043a),6); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x300440): { /* sub ax, ax */ tick(s,UINT32_C(0x300440),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300442): { /* mov word ptr es:[bx + 0xa], ax */ tick(s,UINT32_C(0x300442),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300446): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x300446),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30044a): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x30044a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30044d): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x30044d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300450): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x300450),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x300453): { /* nop  */ tick(s,UINT32_C(0x300453),1);  }
case UINT32_C(0x300454): { /* mov es, word ptr [0x6da4] */ tick(s,UINT32_C(0x300454),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6da4))&65535u)),16)); }
case UINT32_C(0x300458): { /* cmp byte ptr es:[0xc], 0xb */ tick(s,UINT32_C(0x300458),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xc))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x30045e): { /* jne 0x30047c */ tick(s,UINT32_C(0x30045e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30047c))&65535u));return;} }
case UINT32_C(0x300460): { /* mov ax, word ptr es:[0x10] */ tick(s,UINT32_C(0x300460),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x10))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300464): { /* mov dx, word ptr es:[0x12] */ tick(s,UINT32_C(0x300464),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x12))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300469): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x300469),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30046c): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x30046c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30046f): { /* mov es, word ptr [0x6d86] */ tick(s,UINT32_C(0x30046f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d86))&65535u)),16)); }
case UINT32_C(0x300473): { /* mov byte ptr es:[0x46], 1 */ tick(s,UINT32_C(0x300473),6); wr(s,(sb(s,0)+((UINT32_C(0x46))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x300479): { /* jmp 0x3004e0 */ if(rd(s,UINT32_C(0x300479),16)==0x9090){record_tick(s,UINT32_C(0x300479));record_tick(s,UINT32_C(0x30047a));s->ip=UINT32_C(0x30047b);return;}tick(s,UINT32_C(0x300479),2); s->ip=(sb(s,CS)+((UINT32_C(0x3004e0))&65535u));return; }
case UINT32_C(0x30047b): { /* nop  */ tick(s,UINT32_C(0x30047b),1);  }
case UINT32_C(0x30047c): { /* les bx, ptr [bp - 0x16] */ tick(s,UINT32_C(0x30047c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x30047f): { /* cmp word ptr es:[bx + 0x16], 8 */ tick(s,UINT32_C(0x30047f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x300484): { /* jne 0x3004b3 */ tick(s,UINT32_C(0x300484),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3004b3))&65535u));return;} }
case UINT32_C(0x300486): { /* mov word ptr es:[bx + 0x16], 0 */ tick(s,UINT32_C(0x300486),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x30048c): { /* mov es, word ptr [0x6da4] */ tick(s,UINT32_C(0x30048c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6da4))&65535u)),16)); }
case UINT32_C(0x300490): { /* mov ax, word ptr es:[0xe] */ tick(s,UINT32_C(0x300490),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xe))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300494): { /* les bx, ptr [bp - 0x16] */ tick(s,UINT32_C(0x300494),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x300497): { /* mov word ptr es:[bx + 0x14], ax */ tick(s,UINT32_C(0x300497),4); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30049b): { /* mov es, word ptr [0x6da4] */ tick(s,UINT32_C(0x30049b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6da4))&65535u)),16)); }
case UINT32_C(0x30049f): { /* mov ax, word ptr es:[0x10] */ tick(s,UINT32_C(0x30049f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x10))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3004a3): { /* mov dx, word ptr es:[0x12] */ tick(s,UINT32_C(0x3004a3),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x12))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3004a8): { /* les bx, ptr [bp - 0x16] */ tick(s,UINT32_C(0x3004a8),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3004ab): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x3004ab),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3004af): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x3004af),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3004b3): { /* mov es, word ptr [0x6da4] */ tick(s,UINT32_C(0x3004b3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6da4))&65535u)),16)); }
case UINT32_C(0x3004b7): { /* mov ax, word ptr es:[0x10] */ tick(s,UINT32_C(0x3004b7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x10))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3004bb): { /* mov dx, word ptr es:[0x12] */ tick(s,UINT32_C(0x3004bb),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x12))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3004c0): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x3004c0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3004c3): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x3004c3),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3004c6): { /* push es */ tick(s,UINT32_C(0x3004c6),1); push(s,s->seg[0],16); }
case UINT32_C(0x3004c7): { /* push 0 */ tick(s,UINT32_C(0x3004c7),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3004ca): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x3004ca),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x4cf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3004cf): { /* add sp, 4 */ tick(s,UINT32_C(0x3004cf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3004d2): { /* or al, al */ tick(s,UINT32_C(0x3004d2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3004d4): { /* jne 0x3004e0 */ tick(s,UINT32_C(0x3004d4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3004e0))&65535u));return;} }
case UINT32_C(0x3004d6): { /* mov es, word ptr [0x6d88] */ tick(s,UINT32_C(0x3004d6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d88))&65535u)),16)); }
case UINT32_C(0x3004da): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x3004da),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3004e0): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x3004e0),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x3004e3): { /* nop  */ tick(s,UINT32_C(0x3004e3),1);  }
case UINT32_C(0x3004e4): { /* sub ax, ax */ tick(s,UINT32_C(0x3004e4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3004e6): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x3004e6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3004e9): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x3004e9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3004ec): { /* push 0x2d0 */ tick(s,UINT32_C(0x3004ec),3); push(s,UINT32_C(0x2d0),16); }
case UINT32_C(0x3004ef): { /* push 0 */ tick(s,UINT32_C(0x3004ef),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3004f2): { /* lcall 0x228, 0x105e */ tick(s,UINT32_C(0x3004f2),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x105e);push(s,s->seg[CS],16);push(s,UINT32_C(0x4f7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3004f7): { /* add sp, 4 */ tick(s,UINT32_C(0x3004f7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3004fa): { /* push 0x2d0 */ tick(s,UINT32_C(0x3004fa),3); push(s,UINT32_C(0x2d0),16); }
case UINT32_C(0x3004fd): { /* push 0 */ tick(s,UINT32_C(0x3004fd),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x300500): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x300500),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x505),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300505): { /* add sp, 4 */ tick(s,UINT32_C(0x300505),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300508): { /* sub ah, ah */ tick(s,UINT32_C(0x300508),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x30050a): { /* mov es, word ptr [0x6d82] */ tick(s,UINT32_C(0x30050a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d82))&65535u)),16)); }
case UINT32_C(0x30050e): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x30050e),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300512): { /* or ax, ax */ tick(s,UINT32_C(0x300512),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300514): { /* je 0x30051a */ tick(s,UINT32_C(0x300514),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30051a))&65535u));return;} }
case UINT32_C(0x300516): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x300516),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x300519): { /* nop  */ tick(s,UINT32_C(0x300519),1);  }
case UINT32_C(0x30051a): { /* push 0x2d0 */ tick(s,UINT32_C(0x30051a),3); push(s,UINT32_C(0x2d0),16); }
case UINT32_C(0x30051d): { /* push 0 */ tick(s,UINT32_C(0x30051d),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x300520): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x300520),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x525),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300525): { /* add sp, 4 */ tick(s,UINT32_C(0x300525),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300528): { /* or al, al */ tick(s,UINT32_C(0x300528),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30052a): { /* jne 0x30053a */ tick(s,UINT32_C(0x30052a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30053a))&65535u));return;} }
case UINT32_C(0x30052c): { /* mov es, word ptr [0x6d82] */ tick(s,UINT32_C(0x30052c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d82))&65535u)),16)); }
case UINT32_C(0x300530): { /* mov word ptr es:[0x96], 0x28 */ tick(s,UINT32_C(0x300530),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x28),16); }
case UINT32_C(0x300537): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x300537),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x30053a): { /* mov es, word ptr [0x6da4] */ tick(s,UINT32_C(0x30053a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6da4))&65535u)),16)); }
case UINT32_C(0x30053e): { /* mov ax, word ptr es:[0x10] */ tick(s,UINT32_C(0x30053e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x10))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300542): { /* mov dx, word ptr es:[0x12] */ tick(s,UINT32_C(0x300542),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x12))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300547): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x300547),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30054a): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x30054a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30054d): { /* or dx, dx */ tick(s,UINT32_C(0x30054d),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30054f): { /* jne 0x300556 */ tick(s,UINT32_C(0x30054f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300556))&65535u));return;} }
case UINT32_C(0x300551): { /* cmp ax, 0x1f4 */ tick(s,UINT32_C(0x300551),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1f4),v=alu(s,2,a,b,16); }
case UINT32_C(0x300554): { /* jb 0x300564 */ tick(s,UINT32_C(0x300554),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x300564))&65535u));return;} }
case UINT32_C(0x300556): { /* mov es, word ptr [0x6da6] */ tick(s,UINT32_C(0x300556),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6da6))&65535u)),16)); }
case UINT32_C(0x30055a): { /* mov word ptr es:[0x3182], 0x5b */ tick(s,UINT32_C(0x30055a),7); wr(s,(sb(s,0)+((UINT32_C(0x3182))&65535u)),UINT32_C(0x5b),16); }
case UINT32_C(0x300561): { /* jmp 0x30056f */ if(rd(s,UINT32_C(0x300561),16)==0x9090){record_tick(s,UINT32_C(0x300561));record_tick(s,UINT32_C(0x300562));s->ip=UINT32_C(0x300563);return;}tick(s,UINT32_C(0x300561),2); s->ip=(sb(s,CS)+((UINT32_C(0x30056f))&65535u));return; }
case UINT32_C(0x300563): { /* nop  */ tick(s,UINT32_C(0x300563),1);  }
case UINT32_C(0x300564): { /* mov es, word ptr [0x6d82] */ tick(s,UINT32_C(0x300564),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d82))&65535u)),16)); }
case UINT32_C(0x300568): { /* mov word ptr es:[0x96], 0x5b */ tick(s,UINT32_C(0x300568),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x5b),16); }
case UINT32_C(0x30056f): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x30056f),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x300572): { /* lcall 0x230, 0x442 */ tick(s,UINT32_C(0x300572),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x442);push(s,s->seg[CS],16);push(s,UINT32_C(0x577),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300577): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x300577),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x30057a): { /* mov es, word ptr [0x6d98] */ tick(s,UINT32_C(0x30057a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d98))&65535u)),16)); }
case UINT32_C(0x30057e): { /* test byte ptr es:[0xd32], 1 */ tick(s,UINT32_C(0x30057e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x300584): { /* je 0x300592 */ tick(s,UINT32_C(0x300584),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300592))&65535u));return;} }
case UINT32_C(0x300586): { /* add word ptr es:[0xd32], 1 */ tick(s,UINT32_C(0x300586),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),v,16); }
case UINT32_C(0x30058c): { /* adc word ptr es:[0xd34], 0 */ tick(s,UINT32_C(0x30058c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),v,16); }
case UINT32_C(0x300592): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x300592),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300596): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x300596),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30059b): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x30059b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30059e): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x30059e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3005a1): { /* mov es, word ptr [0x6d9a] */ tick(s,UINT32_C(0x3005a1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d9a))&65535u)),16)); }
case UINT32_C(0x3005a5): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x3005a5),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3005ab): { /* mov es, word ptr [0x6d9c] */ tick(s,UINT32_C(0x3005ab),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d9c))&65535u)),16)); }
case UINT32_C(0x3005af): { /* mov word ptr es:[bx + 0x1786], ax */ tick(s,UINT32_C(0x3005af),5); wr(s,(sb(s,0)+((UINT32_C(0x1786) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3005b4): { /* mov word ptr es:[bx + 0x1788], dx */ tick(s,UINT32_C(0x3005b4),5); wr(s,(sb(s,0)+((UINT32_C(0x1788) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3005b9): { /* lcall 0x118, 0x374 */ tick(s,UINT32_C(0x3005b9),5); uint32_t selector=UINT32_C(0x118),offset=UINT32_C(0x374);push(s,s->seg[CS],16);push(s,UINT32_C(0x5be),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3005be): { /* mov es, word ptr [0x6d84] */ tick(s,UINT32_C(0x3005be),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d84))&65535u)),16)); }
case UINT32_C(0x3005c2): { /* mov word ptr es:[0x2e18], ax */ tick(s,UINT32_C(0x3005c2),4); wr(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3005c6): { /* mov word ptr es:[0x2e1a], dx */ tick(s,UINT32_C(0x3005c6),5); wr(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3005cb): { /* mov es, word ptr [0x6da8] */ tick(s,UINT32_C(0x3005cb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6da8))&65535u)),16)); }
case UINT32_C(0x3005cf): { /* and byte ptr es:[0x93c], 0xf1 */ tick(s,UINT32_C(0x3005cf),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c))&65535u)),8),b=UINT32_C(0xf1),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c))&65535u)),v,8); }
case UINT32_C(0x3005d5): { /* mov es, word ptr [0x6daa] */ tick(s,UINT32_C(0x3005d5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6daa))&65535u)),16)); }
case UINT32_C(0x3005d9): { /* mov al, byte ptr es:[0x3427] */ tick(s,UINT32_C(0x3005d9),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3427))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3005dd): { /* mov es, word ptr [0x6da8] */ tick(s,UINT32_C(0x3005dd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6da8))&65535u)),16)); }
case UINT32_C(0x3005e1): { /* or byte ptr es:[0x93c], al */ tick(s,UINT32_C(0x3005e1),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c))&65535u)),v,8); }
case UINT32_C(0x3005e6): { /* mov es, word ptr [0x6d8e] */ tick(s,UINT32_C(0x3005e6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d8e))&65535u)),16)); }
case UINT32_C(0x3005ea): { /* mov byte ptr es:[0x8fa], 0x3e */ tick(s,UINT32_C(0x3005ea),6); wr(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),UINT32_C(0x3e),8); }
case UINT32_C(0x3005f0): { /* mov es, word ptr [0x6d84] */ tick(s,UINT32_C(0x3005f0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d84))&65535u)),16)); }
case UINT32_C(0x3005f4): { /* mov ax, word ptr es:[0x2e18] */ tick(s,UINT32_C(0x3005f4),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3005f8): { /* mov es, word ptr [0x6d98] */ tick(s,UINT32_C(0x3005f8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d98))&65535u)),16)); }
case UINT32_C(0x3005fc): { /* add ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x3005fc),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300601): { /* adc dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x300601),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300606): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x300606),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300609): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x300609),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30060c): { /* mov byte ptr [bp - 2], 1 */ tick(s,UINT32_C(0x30060c),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x300610): { /* mov es, word ptr [0x6d9a] */ tick(s,UINT32_C(0x300610),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d9a))&65535u)),16)); }
case UINT32_C(0x300614): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x300614),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30061a): { /* mov es, word ptr [0x6d9c] */ tick(s,UINT32_C(0x30061a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d9c))&65535u)),16)); }
case UINT32_C(0x30061e): { /* mov word ptr es:[bx + 0x1786], ax */ tick(s,UINT32_C(0x30061e),5); wr(s,(sb(s,0)+((UINT32_C(0x1786) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300623): { /* mov word ptr es:[bx + 0x1788], dx */ tick(s,UINT32_C(0x300623),5); wr(s,(sb(s,0)+((UINT32_C(0x1788) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300628): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x300628),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x30062b): { /* nop  */ tick(s,UINT32_C(0x30062b),1);  }
case UINT32_C(0x30062c): { /* mov es, word ptr [0x6d98] */ tick(s,UINT32_C(0x30062c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d98))&65535u)),16)); }
case UINT32_C(0x300630): { /* mov al, byte ptr es:[0xd32] */ tick(s,UINT32_C(0x300630),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300634): { /* and al, 1 */ tick(s,UINT32_C(0x300634),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300636): { /* cmp al, 1 */ tick(s,UINT32_C(0x300636),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x300638): { /* jne 0x300646 */ tick(s,UINT32_C(0x300638),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300646))&65535u));return;} }
case UINT32_C(0x30063a): { /* add word ptr es:[0xd32], 1 */ tick(s,UINT32_C(0x30063a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),v,16); }
case UINT32_C(0x300640): { /* adc word ptr es:[0xd34], 0 */ tick(s,UINT32_C(0x300640),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),v,16); }
case UINT32_C(0x300646): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x300646),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30064a): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x30064a),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30064f): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x30064f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300652): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x300652),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300655): { /* mov es, word ptr [0x6d9a] */ tick(s,UINT32_C(0x300655),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d9a))&65535u)),16)); }
case UINT32_C(0x300659): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x300659),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30065f): { /* mov es, word ptr [0x6d9c] */ tick(s,UINT32_C(0x30065f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d9c))&65535u)),16)); }
case UINT32_C(0x300663): { /* mov word ptr es:[bx + 0x1786], ax */ tick(s,UINT32_C(0x300663),5); wr(s,(sb(s,0)+((UINT32_C(0x1786) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300668): { /* mov word ptr es:[bx + 0x1788], dx */ tick(s,UINT32_C(0x300668),5); wr(s,(sb(s,0)+((UINT32_C(0x1788) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30066d): { /* lcall 0x118, 0x374 */ tick(s,UINT32_C(0x30066d),5); uint32_t selector=UINT32_C(0x118),offset=UINT32_C(0x374);push(s,s->seg[CS],16);push(s,UINT32_C(0x672),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300672): { /* mov es, word ptr [0x6d84] */ tick(s,UINT32_C(0x300672),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d84))&65535u)),16)); }
case UINT32_C(0x300676): { /* mov word ptr es:[0x2e18], ax */ tick(s,UINT32_C(0x300676),4); wr(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30067a): { /* mov word ptr es:[0x2e1a], dx */ tick(s,UINT32_C(0x30067a),5); wr(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30067f): { /* mov es, word ptr [0x6d98] */ tick(s,UINT32_C(0x30067f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d98))&65535u)),16)); }
case UINT32_C(0x300683): { /* add ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x300683),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300688): { /* adc dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x300688),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30068d): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x30068d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300690): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x300690),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300693): { /* mov byte ptr [bp - 2], 1 */ tick(s,UINT32_C(0x300693),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x300697): { /* mov es, word ptr [0x6d9a] */ tick(s,UINT32_C(0x300697),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d9a))&65535u)),16)); }
case UINT32_C(0x30069b): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x30069b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3006a1): { /* mov es, word ptr [0x6d9c] */ tick(s,UINT32_C(0x3006a1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d9c))&65535u)),16)); }
case UINT32_C(0x3006a5): { /* mov word ptr es:[bx + 0x1786], ax */ tick(s,UINT32_C(0x3006a5),5); wr(s,(sb(s,0)+((UINT32_C(0x1786) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3006aa): { /* mov word ptr es:[bx + 0x1788], dx */ tick(s,UINT32_C(0x3006aa),5); wr(s,(sb(s,0)+((UINT32_C(0x1788) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3006af): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x3006af),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x3006b2): { /* mov es, word ptr [0x6dac] */ tick(s,UINT32_C(0x3006b2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dac))&65535u)),16)); }
case UINT32_C(0x3006b6): { /* mov byte ptr es:[0x3408], 1 */ tick(s,UINT32_C(0x3006b6),6); wr(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3006bc): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x3006bc),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x3006bf): { /* nop  */ tick(s,UINT32_C(0x3006bf),1);  }
case UINT32_C(0x3006c0): { /* lcall 0x230, 0x3f8 */ tick(s,UINT32_C(0x3006c0),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x6c5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3006c5): { /* mov word ptr [bp - 0x1c], ax */ tick(s,UINT32_C(0x3006c5),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3006c8): { /* cmp ax, 0x25 */ tick(s,UINT32_C(0x3006c8),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x25),v=alu(s,2,a,b,16); }
case UINT32_C(0x3006cb): { /* jb 0x3006d2 */ tick(s,UINT32_C(0x3006cb),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3006d2))&65535u));return;} }
case UINT32_C(0x3006cd): { /* cmp ax, 0x460 */ tick(s,UINT32_C(0x3006cd),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x460),v=alu(s,2,a,b,16); }
case UINT32_C(0x3006d0): { /* jbe 0x3006e2 */ tick(s,UINT32_C(0x3006d0),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3006e2))&65535u));return;} }
case UINT32_C(0x3006d2): { /* mov es, word ptr [0x6d82] */ tick(s,UINT32_C(0x3006d2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d82))&65535u)),16)); }
case UINT32_C(0x3006d6): { /* mov word ptr es:[0x96], 0x25 */ tick(s,UINT32_C(0x3006d6),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x25),16); }
case UINT32_C(0x3006dd): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x3006dd),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x3006e0): { /* jmp 0x3006ea */ if(rd(s,UINT32_C(0x3006e0),16)==0x9090){record_tick(s,UINT32_C(0x3006e0));record_tick(s,UINT32_C(0x3006e1));s->ip=UINT32_C(0x3006e2);return;}tick(s,UINT32_C(0x3006e0),2); s->ip=(sb(s,CS)+((UINT32_C(0x3006ea))&65535u));return; }
case UINT32_C(0x3006e2): { /* mov es, word ptr [0x6dae] */ tick(s,UINT32_C(0x3006e2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dae))&65535u)),16)); }
case UINT32_C(0x3006e6): { /* mov word ptr es:[0x3444], ax */ tick(s,UINT32_C(0x3006e6),4); wr(s,(sb(s,0)+((UINT32_C(0x3444))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3006ea): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x3006ea),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x3006ed): { /* nop  */ tick(s,UINT32_C(0x3006ed),1);  }
case UINT32_C(0x3006ee): { /* mov es, word ptr [0x6dac] */ tick(s,UINT32_C(0x3006ee),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dac))&65535u)),16)); }
case UINT32_C(0x3006f2): { /* mov byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x3006f2),6); wr(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3006f8): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x3006f8),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x3006fb): { /* nop  */ tick(s,UINT32_C(0x3006fb),1);  }
case UINT32_C(0x3006fc): { /* lcall 0x230, 0x3f8 */ tick(s,UINT32_C(0x3006fc),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x701),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300701): { /* mov es, word ptr [0x6d9a] */ tick(s,UINT32_C(0x300701),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d9a))&65535u)),16)); }
case UINT32_C(0x300705): { /* mov word ptr es:[0xad6], ax */ tick(s,UINT32_C(0x300705),4); wr(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300709): { /* lcall 0x230, 0x442 */ tick(s,UINT32_C(0x300709),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x442);push(s,s->seg[CS],16);push(s,UINT32_C(0x70e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x30070e): { /* mov es, word ptr [0x6d98] */ tick(s,UINT32_C(0x30070e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d98))&65535u)),16)); }
case UINT32_C(0x300712): { /* mov word ptr es:[0xd32], ax */ tick(s,UINT32_C(0x300712),4); wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300716): { /* mov word ptr es:[0xd34], dx */ tick(s,UINT32_C(0x300716),5); wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30071b): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x30071b),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x30071e): { /* lcall 0x168, 0x1546 */ tick(s,UINT32_C(0x30071e),5); uint32_t selector=UINT32_C(0x168),offset=UINT32_C(0x1546);push(s,s->seg[CS],16);push(s,UINT32_C(0x723),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300723): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x300723),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x300726): { /* lcall 0x168, 0x12ae */ tick(s,UINT32_C(0x300726),5); uint32_t selector=UINT32_C(0x168),offset=UINT32_C(0x12ae);push(s,s->seg[CS],16);push(s,UINT32_C(0x72b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x30072b): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x30072b),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x30072e): { /* lcall 0x230, 0x3f8 */ tick(s,UINT32_C(0x30072e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x733),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300733): { /* mov word ptr [bp - 0x1c], ax */ tick(s,UINT32_C(0x300733),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300736): { /* cmp ax, 2 */ tick(s,UINT32_C(0x300736),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x300739): { /* jne 0x300745 */ tick(s,UINT32_C(0x300739),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300745))&65535u));return;} }
case UINT32_C(0x30073b): { /* mov es, word ptr [0x6db0] */ tick(s,UINT32_C(0x30073b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6db0))&65535u)),16)); }
case UINT32_C(0x30073f): { /* mov byte ptr es:[0x340e], 0 */ tick(s,UINT32_C(0x30073f),6); wr(s,(sb(s,0)+((UINT32_C(0x340e))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x300745): { /* cmp ax, 3 */ tick(s,UINT32_C(0x300745),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x300748): { /* jne 0x300754 */ tick(s,UINT32_C(0x300748),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300754))&65535u));return;} }
case UINT32_C(0x30074a): { /* mov es, word ptr [0x6db0] */ tick(s,UINT32_C(0x30074a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6db0))&65535u)),16)); }
case UINT32_C(0x30074e): { /* mov byte ptr es:[0x340e], 1 */ tick(s,UINT32_C(0x30074e),6); wr(s,(sb(s,0)+((UINT32_C(0x340e))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x300754): { /* mov es, word ptr [0x6d90] */ tick(s,UINT32_C(0x300754),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d90))&65535u)),16)); }
case UINT32_C(0x300758): { /* mov bx, word ptr es:[0x40] */ tick(s,UINT32_C(0x300758),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30075d): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x30075d),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x300762): { /* mov es, word ptr es:[0x42] */ tick(s,UINT32_C(0x300762),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x42))&65535u)),16)); }
case UINT32_C(0x300767): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x300767),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30076a): { /* mov byte ptr [bp - 0x16], al */ tick(s,UINT32_C(0x30076a),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x30076d): { /* lcall 0x230, 0x3f8 */ tick(s,UINT32_C(0x30076d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x772),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300772): { /* mov es, word ptr [0x6d9a] */ tick(s,UINT32_C(0x300772),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d9a))&65535u)),16)); }
case UINT32_C(0x300776): { /* mov word ptr es:[0xad6], ax */ tick(s,UINT32_C(0x300776),4); wr(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30077a): { /* lcall 0x230, 0x442 */ tick(s,UINT32_C(0x30077a),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x442);push(s,s->seg[CS],16);push(s,UINT32_C(0x77f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x30077f): { /* mov es, word ptr [0x6d9a] */ tick(s,UINT32_C(0x30077f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d9a))&65535u)),16)); }
case UINT32_C(0x300783): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x300783),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300789): { /* mov cx, es */ tick(s,UINT32_C(0x300789),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30078b): { /* mov es, word ptr [0x6d9c] */ tick(s,UINT32_C(0x30078b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d9c))&65535u)),16)); }
case UINT32_C(0x30078f): { /* mov word ptr es:[bx + 0x1786], ax */ tick(s,UINT32_C(0x30078f),5); wr(s,(sb(s,0)+((UINT32_C(0x1786) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300794): { /* mov word ptr es:[bx + 0x1788], dx */ tick(s,UINT32_C(0x300794),5); wr(s,(sb(s,0)+((UINT32_C(0x1788) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300799): { /* mov es, cx */ tick(s,UINT32_C(0x300799),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x30079b): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x30079b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3007a1): { /* mov es, word ptr [0x6d9c] */ tick(s,UINT32_C(0x3007a1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d9c))&65535u)),16)); }
case UINT32_C(0x3007a5): { /* mov ax, word ptr es:[bx + 0x1786] */ tick(s,UINT32_C(0x3007a5),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1786) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3007aa): { /* mov dx, word ptr es:[bx + 0x1788] */ tick(s,UINT32_C(0x3007aa),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1788) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3007af): { /* mov cx, es */ tick(s,UINT32_C(0x3007af),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3007b1): { /* mov es, word ptr [0x6d98] */ tick(s,UINT32_C(0x3007b1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d98))&65535u)),16)); }
case UINT32_C(0x3007b5): { /* mov word ptr es:[0xd32], ax */ tick(s,UINT32_C(0x3007b5),4); wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3007b9): { /* mov word ptr es:[0xd34], dx */ tick(s,UINT32_C(0x3007b9),5); wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3007be): { /* cmp byte ptr [bp - 0x16], 0 */ tick(s,UINT32_C(0x3007be),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3007c2): { /* jne 0x3007c7 */ tick(s,UINT32_C(0x3007c2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3007c7))&65535u));return;} }
case UINT32_C(0x3007c4): { /* jmp 0x300851 */ tick(s,UINT32_C(0x3007c4),3); s->ip=(sb(s,CS)+((UINT32_C(0x300851))&65535u));return; }
case UINT32_C(0x3007c7): { /* lcall 0x230, 0x3f8 */ tick(s,UINT32_C(0x3007c7),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x7cc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3007cc): { /* mov word ptr [bp - 0x276], ax */ tick(s,UINT32_C(0x3007cc),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd8a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3007d0): { /* lea ax, [bp - 0x274] */ tick(s,UINT32_C(0x3007d0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd8c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3007d4): { /* push ss */ tick(s,UINT32_C(0x3007d4),1); push(s,s->seg[2],16); }
case UINT32_C(0x3007d5): { /* push ax */ tick(s,UINT32_C(0x3007d5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3007d6): { /* lcall 0x228, 0x105e */ tick(s,UINT32_C(0x3007d6),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x105e);push(s,s->seg[CS],16);push(s,UINT32_C(0x7db),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3007db): { /* add sp, 4 */ tick(s,UINT32_C(0x3007db),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3007de): { /* mov es, word ptr [0x6d9c] */ tick(s,UINT32_C(0x3007de),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d9c))&65535u)),16)); }
case UINT32_C(0x3007e2): { /* imul bx, word ptr [bp - 0x276], 0x16 */ tick(s,UINT32_C(0x3007e2),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffd8a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3007e7): { /* mov ax, word ptr es:[bx + 0x1786] */ tick(s,UINT32_C(0x3007e7),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1786) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3007ec): { /* mov dx, word ptr es:[bx + 0x1788] */ tick(s,UINT32_C(0x3007ec),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1788) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3007f1): { /* mov es, word ptr [0x6d98] */ tick(s,UINT32_C(0x3007f1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d98))&65535u)),16)); }
case UINT32_C(0x3007f5): { /* mov word ptr es:[0xd32], ax */ tick(s,UINT32_C(0x3007f5),4); wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3007f9): { /* mov word ptr es:[0xd34], dx */ tick(s,UINT32_C(0x3007f9),5); wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3007fe): { /* mov es, word ptr [0x6d9a] */ tick(s,UINT32_C(0x3007fe),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d9a))&65535u)),16)); }
case UINT32_C(0x300802): { /* mov ax, word ptr es:[0xad6] */ tick(s,UINT32_C(0x300802),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300806): { /* mov word ptr [bp - 0x1a], ax */ tick(s,UINT32_C(0x300806),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300809): { /* mov ax, word ptr [bp - 0x276] */ tick(s,UINT32_C(0x300809),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd8a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30080d): { /* mov word ptr es:[0xad6], ax */ tick(s,UINT32_C(0x30080d),4); wr(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300811): { /* lea ax, [bp - 0x274] */ tick(s,UINT32_C(0x300811),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd8c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300815): { /* push ss */ tick(s,UINT32_C(0x300815),1); push(s,s->seg[2],16); }
case UINT32_C(0x300816): { /* push ax */ tick(s,UINT32_C(0x300816),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300817): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x300817),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x81c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x30081c): { /* add sp, 4 */ tick(s,UINT32_C(0x30081c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30081f): { /* mov ax, word ptr [bp - 0x264] */ tick(s,UINT32_C(0x30081f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd9c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300823): { /* mov dx, word ptr [bp - 0x262] */ tick(s,UINT32_C(0x300823),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd9e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300827): { /* mov es, word ptr [0x6d98] */ tick(s,UINT32_C(0x300827),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d98))&65535u)),16)); }
case UINT32_C(0x30082b): { /* mov word ptr es:[0xd32], ax */ tick(s,UINT32_C(0x30082b),4); wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30082f): { /* mov word ptr es:[0xd34], dx */ tick(s,UINT32_C(0x30082f),5); wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300834): { /* mov cx, word ptr [bp - 0x1a] */ tick(s,UINT32_C(0x300834),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300837): { /* mov es, word ptr [0x6d9a] */ tick(s,UINT32_C(0x300837),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d9a))&65535u)),16)); }
case UINT32_C(0x30083b): { /* mov word ptr es:[0xad6], cx */ tick(s,UINT32_C(0x30083b),5); wr(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300840): { /* imul bx, cx, 0x16 */ tick(s,UINT32_C(0x300840),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300843): { /* mov es, word ptr [0x6d9c] */ tick(s,UINT32_C(0x300843),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d9c))&65535u)),16)); }
case UINT32_C(0x300847): { /* mov word ptr es:[bx + 0x1786], ax */ tick(s,UINT32_C(0x300847),5); wr(s,(sb(s,0)+((UINT32_C(0x1786) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30084c): { /* mov word ptr es:[bx + 0x1788], dx */ tick(s,UINT32_C(0x30084c),5); wr(s,(sb(s,0)+((UINT32_C(0x1788) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300851): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x300851),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x300854): { /* nop  */ tick(s,UINT32_C(0x300854),1);  }
case UINT32_C(0x300855): { /* nop  */ tick(s,UINT32_C(0x300855),1);  }
case UINT32_C(0x300856): { /* mov es, word ptr [0x6db2] */ tick(s,UINT32_C(0x300856),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6db2))&65535u)),16)); }
case UINT32_C(0x30085a): { /* mov ax, word ptr es:[0x3442] */ tick(s,UINT32_C(0x30085a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3442))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30085e): { /* mov es, word ptr [0x6db4] */ tick(s,UINT32_C(0x30085e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6db4))&65535u)),16)); }
case UINT32_C(0x300862): { /* mov word ptr es:[0x3440], ax */ tick(s,UINT32_C(0x300862),4); wr(s,(sb(s,0)+((UINT32_C(0x3440))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300866): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x300866),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x300869): { /* nop  */ tick(s,UINT32_C(0x300869),1);  }
case UINT32_C(0x30086a): { /* lcall 0x230, 0x442 */ tick(s,UINT32_C(0x30086a),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x442);push(s,s->seg[CS],16);push(s,UINT32_C(0x86f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x30086f): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x30086f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300872): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x300872),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300875): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x300875),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x300878): { /* lcall 0x230, 0x3f8 */ tick(s,UINT32_C(0x300878),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x87d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x30087d): { /* mov es, word ptr [0x6db6] */ tick(s,UINT32_C(0x30087d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6db6))&65535u)),16)); }
case UINT32_C(0x300881): { /* mov word ptr es:[0x28da], ax */ tick(s,UINT32_C(0x300881),4); wr(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300885): { /* sub ax, ax */ tick(s,UINT32_C(0x300885),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300887): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x300887),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30088a): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x30088a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30088d): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x30088d),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x300890): { /* lcall 0x230, 0x442 */ tick(s,UINT32_C(0x300890),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x442);push(s,s->seg[CS],16);push(s,UINT32_C(0x895),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300895): { /* mov word ptr [bp - 0x274], ax */ tick(s,UINT32_C(0x300895),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd8c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300899): { /* mov word ptr [bp - 0x272], dx */ tick(s,UINT32_C(0x300899),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd8e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30089d): { /* lcall 0x230, 0x3f8 */ tick(s,UINT32_C(0x30089d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x8a2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3008a2): { /* mov es, word ptr [0x6db6] */ tick(s,UINT32_C(0x3008a2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6db6))&65535u)),16)); }
case UINT32_C(0x3008a6): { /* mov word ptr es:[0x28da], ax */ tick(s,UINT32_C(0x3008a6),4); wr(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3008aa): { /* mov ax, word ptr [bp - 0x274] */ tick(s,UINT32_C(0x3008aa),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd8c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3008ae): { /* mov dx, word ptr [bp - 0x272] */ tick(s,UINT32_C(0x3008ae),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd8e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3008b2): { /* mov word ptr [bp - 0x1a], ax */ tick(s,UINT32_C(0x3008b2),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3008b5): { /* mov word ptr [bp - 0x18], dx */ tick(s,UINT32_C(0x3008b5),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3008b8): { /* mov es, dx */ tick(s,UINT32_C(0x3008b8),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3008ba): { /* mov bx, ax */ tick(s,UINT32_C(0x3008ba),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3008bc): { /* mov word ptr es:[bx + 0x16], 0xa */ tick(s,UINT32_C(0x3008bc),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),16); }
case UINT32_C(0x3008c2): { /* mov es, word ptr [0x6db6] */ tick(s,UINT32_C(0x3008c2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6db6))&65535u)),16)); }
case UINT32_C(0x3008c6): { /* mov cx, word ptr es:[0x28da] */ tick(s,UINT32_C(0x3008c6),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3008cb): { /* mov es, dx */ tick(s,UINT32_C(0x3008cb),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3008cd): { /* mov word ptr es:[bx + 8], cx */ tick(s,UINT32_C(0x3008cd),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3008d1): { /* mov word ptr es:[bx + 0xa], 0 */ tick(s,UINT32_C(0x3008d1),6); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3008d7): { /* sub ax, ax */ tick(s,UINT32_C(0x3008d7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3008d9): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x3008d9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3008dc): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x3008dc),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3008df): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x3008df),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x3008e2): { /* lcall 0x230, 0x3f8 */ tick(s,UINT32_C(0x3008e2),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x8e7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3008e7): { /* mov es, word ptr [0x6d9a] */ tick(s,UINT32_C(0x3008e7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d9a))&65535u)),16)); }
case UINT32_C(0x3008eb): { /* mov word ptr es:[0xad6], ax */ tick(s,UINT32_C(0x3008eb),4); wr(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3008ef): { /* imul bx, ax, 0x16 */ tick(s,UINT32_C(0x3008ef),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3008f2): { /* mov es, word ptr [0x6d9c] */ tick(s,UINT32_C(0x3008f2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d9c))&65535u)),16)); }
case UINT32_C(0x3008f6): { /* mov ax, word ptr es:[bx + 0x1786] */ tick(s,UINT32_C(0x3008f6),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1786) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3008fb): { /* mov dx, word ptr es:[bx + 0x1788] */ tick(s,UINT32_C(0x3008fb),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1788) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300900): { /* mov es, word ptr [0x6d98] */ tick(s,UINT32_C(0x300900),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d98))&65535u)),16)); }
case UINT32_C(0x300904): { /* mov word ptr es:[0xd32], ax */ tick(s,UINT32_C(0x300904),4); wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300908): { /* mov word ptr es:[0xd34], dx */ tick(s,UINT32_C(0x300908),5); wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30090d): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x30090d),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x300910): { /* lcall 0x230, 0x442 */ tick(s,UINT32_C(0x300910),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x442);push(s,s->seg[CS],16);push(s,UINT32_C(0x915),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300915): { /* mov word ptr [bp - 0x274], ax */ tick(s,UINT32_C(0x300915),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd8c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300919): { /* mov word ptr [bp - 0x272], dx */ tick(s,UINT32_C(0x300919),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd8e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30091d): { /* lcall 0x230, 0x3f8 */ tick(s,UINT32_C(0x30091d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x922),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300922): { /* mov word ptr [bp - 0x276], ax */ tick(s,UINT32_C(0x300922),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd8a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300926): { /* push 0x2d0 */ tick(s,UINT32_C(0x300926),3); push(s,UINT32_C(0x2d0),16); }
case UINT32_C(0x300929): { /* push 0 */ tick(s,UINT32_C(0x300929),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x30092c): { /* lcall 0x228, 0x105e */ tick(s,UINT32_C(0x30092c),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x105e);push(s,s->seg[CS],16);push(s,UINT32_C(0x931),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300931): { /* add sp, 4 */ tick(s,UINT32_C(0x300931),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300934): { /* mov es, word ptr [0x6db8] */ tick(s,UINT32_C(0x300934),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6db8))&65535u)),16)); }
case UINT32_C(0x300938): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x300938),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30093e): { /* je 0x30094e */ tick(s,UINT32_C(0x30093e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30094e))&65535u));return;} }
case UINT32_C(0x300940): { /* push 0x2d0 */ tick(s,UINT32_C(0x300940),3); push(s,UINT32_C(0x2d0),16); }
case UINT32_C(0x300943): { /* push 0 */ tick(s,UINT32_C(0x300943),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x300946): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x300946),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x94b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x30094b): { /* add sp, 4 */ tick(s,UINT32_C(0x30094b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30094e): { /* mov ax, word ptr [bp - 0x276] */ tick(s,UINT32_C(0x30094e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd8a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300952): { /* les bx, ptr [bp - 0x274] */ tick(s,UINT32_C(0x300952),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffd8c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x300956): { /* mov word ptr [bp - 0x1a], bx */ tick(s,UINT32_C(0x300956),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300959): { /* mov word ptr [bp - 0x18], es */ tick(s,UINT32_C(0x300959),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x30095c): { /* mov word ptr es:[bx + 0x16], ax */ tick(s,UINT32_C(0x30095c),4); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300960): { /* mov es, word ptr [0x6da4] */ tick(s,UINT32_C(0x300960),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6da4))&65535u)),16)); }
case UINT32_C(0x300964): { /* cmp byte ptr es:[0xc], 0xb */ tick(s,UINT32_C(0x300964),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xc))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x30096a): { /* jne 0x3009a2 */ tick(s,UINT32_C(0x30096a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3009a2))&65535u));return;} }
case UINT32_C(0x30096c): { /* les bx, ptr [bp - 0x1a] */ tick(s,UINT32_C(0x30096c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x30096f): { /* mov word ptr es:[bx + 0x16], 7 */ tick(s,UINT32_C(0x30096f),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x7),16); }
case UINT32_C(0x300975): { /* mov es, word ptr [0x6da4] */ tick(s,UINT32_C(0x300975),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6da4))&65535u)),16)); }
case UINT32_C(0x300979): { /* mov ax, word ptr es:[0x14] */ tick(s,UINT32_C(0x300979),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x14))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30097d): { /* mov dx, word ptr es:[0x16] */ tick(s,UINT32_C(0x30097d),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x16))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300982): { /* les bx, ptr [bp - 0x1a] */ tick(s,UINT32_C(0x300982),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x300985);return;
case UINT32_C(0x300984): { /* out 0x26, al */ tick(s,UINT32_C(0x300984),2); fail(s,"unsupported out"); }
case UINT32_C(0x300985): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x300985),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x300989);return;
case UINT32_C(0x300986): { /* mov word ptr [bx + 8], ax */ tick(s,UINT32_C(0x300986),3); wr(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300989): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x300989),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30098d): { /* sub ax, ax */ tick(s,UINT32_C(0x30098d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30098f): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x30098f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300992): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x300992),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300995): { /* mov es, word ptr [0x6d86] */ tick(s,UINT32_C(0x300995),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d86))&65535u)),16)); }
case UINT32_C(0x300999): { /* mov byte ptr es:[0x46], 1 */ tick(s,UINT32_C(0x300999),6); wr(s,(sb(s,0)+((UINT32_C(0x46))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x30099f): { /* jmp 0x3009e7 */ if(rd(s,UINT32_C(0x30099f),16)==0x9090){record_tick(s,UINT32_C(0x30099f));record_tick(s,UINT32_C(0x3009a0));s->ip=UINT32_C(0x3009a1);return;}tick(s,UINT32_C(0x30099f),2); s->ip=(sb(s,CS)+((UINT32_C(0x3009e7))&65535u));return; }
case UINT32_C(0x3009a1): { /* nop  */ tick(s,UINT32_C(0x3009a1),1);  }
case UINT32_C(0x3009a2): { /* mov ax, word ptr es:[0x10] */ tick(s,UINT32_C(0x3009a2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x10))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3009a6): { /* mov dx, word ptr es:[0x12] */ tick(s,UINT32_C(0x3009a6),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x12))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3009ab): { /* les bx, ptr [bp - 0x1a] */ tick(s,UINT32_C(0x3009ab),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3009ae): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x3009ae),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3009b2): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x3009b2),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3009b6): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x3009b6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3009b9): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x3009b9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3009bc): { /* mov es, word ptr [0x6da4] */ tick(s,UINT32_C(0x3009bc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6da4))&65535u)),16)); }
case UINT32_C(0x3009c0): { /* mov ax, word ptr es:[0xe] */ tick(s,UINT32_C(0x3009c0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xe))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3009c4): { /* les bx, ptr [bp - 0x1a] */ tick(s,UINT32_C(0x3009c4),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3009c7): { /* mov word ptr es:[bx + 0x14], ax */ tick(s,UINT32_C(0x3009c7),4); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3009cb): { /* push 0x2d0 */ tick(s,UINT32_C(0x3009cb),3); push(s,UINT32_C(0x2d0),16); }
case UINT32_C(0x3009ce): { /* push 0 */ tick(s,UINT32_C(0x3009ce),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3009d1): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x3009d1),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x9d6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3009d6): { /* add sp, 4 */ tick(s,UINT32_C(0x3009d6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3009d9): { /* or al, al */ tick(s,UINT32_C(0x3009d9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3009db): { /* jne 0x3009e7 */ tick(s,UINT32_C(0x3009db),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3009e7))&65535u));return;} }
case UINT32_C(0x3009dd): { /* mov es, word ptr [0x6d88] */ tick(s,UINT32_C(0x3009dd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d88))&65535u)),16)); }
case UINT32_C(0x3009e1): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x3009e1),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3009e7): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x3009e7),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x3009ea): { /* push 0x2d0 */ tick(s,UINT32_C(0x3009ea),3); push(s,UINT32_C(0x2d0),16); }
case UINT32_C(0x3009ed): { /* push 0 */ tick(s,UINT32_C(0x3009ed),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3009f0): { /* lcall 0x228, 0x105e */ tick(s,UINT32_C(0x3009f0),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x105e);push(s,s->seg[CS],16);push(s,UINT32_C(0x9f5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3009f5): { /* add sp, 4 */ tick(s,UINT32_C(0x3009f5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3009f8): { /* push 0x2d0 */ tick(s,UINT32_C(0x3009f8),3); push(s,UINT32_C(0x2d0),16); }
case UINT32_C(0x3009fb): { /* push 0 */ tick(s,UINT32_C(0x3009fb),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3009fe): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x3009fe),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0xa03),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300a03): { /* add sp, 4 */ tick(s,UINT32_C(0x300a03),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a06): { /* sub ah, ah */ tick(s,UINT32_C(0x300a06),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x300a08): { /* mov es, word ptr [0x6d82] */ tick(s,UINT32_C(0x300a08),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d82))&65535u)),16)); }
case UINT32_C(0x300a0c): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x300a0c),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300a10): { /* or ax, ax */ tick(s,UINT32_C(0x300a10),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a12): { /* je 0x300a18 */ tick(s,UINT32_C(0x300a12),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300a18))&65535u));return;} }
case UINT32_C(0x300a14): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x300a14),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x300a17): { /* nop  */ tick(s,UINT32_C(0x300a17),1);  }
case UINT32_C(0x300a18): { /* push 0x2d0 */ tick(s,UINT32_C(0x300a18),3); push(s,UINT32_C(0x2d0),16); }
case UINT32_C(0x300a1b): { /* push 0 */ tick(s,UINT32_C(0x300a1b),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x300a1e): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x300a1e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0xa23),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300a23): { /* add sp, 4 */ tick(s,UINT32_C(0x300a23),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a26): { /* or al, al */ tick(s,UINT32_C(0x300a26),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300a28): { /* jne 0x300a38 */ tick(s,UINT32_C(0x300a28),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300a38))&65535u));return;} }
case UINT32_C(0x300a2a): { /* mov es, word ptr [0x6d82] */ tick(s,UINT32_C(0x300a2a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d82))&65535u)),16)); }
case UINT32_C(0x300a2e): { /* mov word ptr es:[0x96], 0x28 */ tick(s,UINT32_C(0x300a2e),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x28),16); }
case UINT32_C(0x300a35): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x300a35),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x300a38): { /* mov es, word ptr [0x6dac] */ tick(s,UINT32_C(0x300a38),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dac))&65535u)),16)); }
case UINT32_C(0x300a3c): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x300a3c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300a42): { /* jne 0x300a47 */ tick(s,UINT32_C(0x300a42),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300a47))&65535u));return;} }
case UINT32_C(0x300a44): { /* jmp 0x300af0 */ tick(s,UINT32_C(0x300a44),3); s->ip=(sb(s,CS)+((UINT32_C(0x300af0))&65535u));return; }
case UINT32_C(0x300a47): { /* mov es, word ptr [0x6dba] */ tick(s,UINT32_C(0x300a47),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dba))&65535u)),16)); }
case UINT32_C(0x300a4b): { /* cmp byte ptr es:[0x3407], 0 */ tick(s,UINT32_C(0x300a4b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3407))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300a51): { /* jne 0x300a56 */ tick(s,UINT32_C(0x300a51),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300a56))&65535u));return;} }
case UINT32_C(0x300a53): { /* jmp 0x300af0 */ tick(s,UINT32_C(0x300a53),3); s->ip=(sb(s,CS)+((UINT32_C(0x300af0))&65535u));return; }
case UINT32_C(0x300a56): { /* mov word ptr [bp - 0x276], 1 */ tick(s,UINT32_C(0x300a56),6); wr(s,(sb(s,2)+((UINT32_C(0xfffffd8a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x300a5c): { /* jmp 0x300a62 */ if(rd(s,UINT32_C(0x300a5c),16)==0x9090){record_tick(s,UINT32_C(0x300a5c));record_tick(s,UINT32_C(0x300a5d));s->ip=UINT32_C(0x300a5e);return;}tick(s,UINT32_C(0x300a5c),2); s->ip=(sb(s,CS)+((UINT32_C(0x300a62))&65535u));return; }
case UINT32_C(0x300a5e): { /* inc word ptr [bp - 0x276] */ tick(s,UINT32_C(0x300a5e),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffd8a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffd8a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x300a62): { /* mov ax, word ptr [bp - 0x276] */ tick(s,UINT32_C(0x300a62),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd8a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a66): { /* cdq  */ tick(s,UINT32_C(0x300a66),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a67): { /* mov es, word ptr [0x6da4] */ tick(s,UINT32_C(0x300a67),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6da4))&65535u)),16)); }
case UINT32_C(0x300a6b): { /* cmp word ptr es:[0x12], dx */ tick(s,UINT32_C(0x300a6b),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x12))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x300a70): { /* jb 0x300af0 */ tick(s,UINT32_C(0x300a70),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x300af0))&65535u));return;} }
case UINT32_C(0x300a72): { /* ja 0x300a7b */ tick(s,UINT32_C(0x300a72),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x300a7b))&65535u));return;} }
case UINT32_C(0x300a74): { /* cmp word ptr es:[0x10], ax */ tick(s,UINT32_C(0x300a74),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x10))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x300a79): { /* jb 0x300af0 */ tick(s,UINT32_C(0x300a79),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x300af0))&65535u));return;} }
case UINT32_C(0x300a7b): { /* mov es, word ptr [0x6dba] */ tick(s,UINT32_C(0x300a7b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dba))&65535u)),16)); }
case UINT32_C(0x300a7f): { /* cmp byte ptr es:[0x3407], 0 */ tick(s,UINT32_C(0x300a7f),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3407))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300a85): { /* je 0x300aa6 */ tick(s,UINT32_C(0x300a85),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300aa6))&65535u));return;} }
case UINT32_C(0x300a87): { /* mov es, word ptr [0x6db2] */ tick(s,UINT32_C(0x300a87),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6db2))&65535u)),16)); }
case UINT32_C(0x300a8b): { /* mov ax, word ptr es:[0x3442] */ tick(s,UINT32_C(0x300a8b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3442))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a8f): { /* mov es, word ptr [0x6db4] */ tick(s,UINT32_C(0x300a8f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6db4))&65535u)),16)); }
case UINT32_C(0x300a93): { /* mov cx, word ptr es:[0x3440] */ tick(s,UINT32_C(0x300a93),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3440))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a98): { /* inc word ptr es:[0x3440] */ tick(s,UINT32_C(0x300a98),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x3440))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x3440))&65535u)),v,16); }
case UINT32_C(0x300a9d): { /* cmp cx, ax */ tick(s,UINT32_C(0x300a9d),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x300a9f): { /* jbe 0x300aa6 */ tick(s,UINT32_C(0x300a9f),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x300aa6))&65535u));return;} }
case UINT32_C(0x300aa1): { /* lcall 0x218, 0xa72 */ tick(s,UINT32_C(0x300aa1),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xa72);push(s,s->seg[CS],16);push(s,UINT32_C(0xaa6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300aa6): { /* mov es, word ptr [0x6dbc] */ tick(s,UINT32_C(0x300aa6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dbc))&65535u)),16)); }
case UINT32_C(0x300aaa): { /* les bx, ptr es:[0x28d4] */ tick(s,UINT32_C(0x300aaa),5); uint32_t a=(sb(s,0)+((UINT32_C(0x28d4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x300aaf): { /* dec word ptr es:[bx + 4] */ tick(s,UINT32_C(0x300aaf),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x300ab3): { /* mov es, word ptr [0x6dbc] */ tick(s,UINT32_C(0x300ab3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dbc))&65535u)),16)); }
case UINT32_C(0x300ab7): { /* les bx, ptr es:[0x28d4] */ tick(s,UINT32_C(0x300ab7),5); uint32_t a=(sb(s,0)+((UINT32_C(0x28d4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x300abc): { /* cmp word ptr es:[bx + 4], 0 */ tick(s,UINT32_C(0x300abc),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300ac1): { /* jl 0x300ad8 */ tick(s,UINT32_C(0x300ac1),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300ad8))&65535u));return;} }
case UINT32_C(0x300ac3): { /* les bx, ptr es:[bx] */ tick(s,UINT32_C(0x300ac3),3); uint32_t a=(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x300ac6): { /* mov byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x300ac6),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),8); }
case UINT32_C(0x300aca): { /* mov es, word ptr [0x6dbc] */ tick(s,UINT32_C(0x300aca),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dbc))&65535u)),16)); }
case UINT32_C(0x300ace): { /* les bx, ptr es:[0x28d4] */ tick(s,UINT32_C(0x300ace),5); uint32_t a=(sb(s,0)+((UINT32_C(0x28d4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x300ad3): { /* inc word ptr es:[bx] */ tick(s,UINT32_C(0x300ad3),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x300ad6): { /* jmp 0x300aec */ if(rd(s,UINT32_C(0x300ad6),16)==0x9090){record_tick(s,UINT32_C(0x300ad6));record_tick(s,UINT32_C(0x300ad7));s->ip=UINT32_C(0x300ad8);return;}tick(s,UINT32_C(0x300ad6),2); s->ip=(sb(s,CS)+((UINT32_C(0x300aec))&65535u));return; }
case UINT32_C(0x300ad8): { /* mov es, word ptr [0x6dbc] */ tick(s,UINT32_C(0x300ad8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dbc))&65535u)),16)); }
case UINT32_C(0x300adc): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x300adc),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x300ae1): { /* push bx */ tick(s,UINT32_C(0x300ae1),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300ae2): { /* push 0xa */ tick(s,UINT32_C(0x300ae2),2); push(s,UINT32_C(0xa),16); }
case UINT32_C(0x300ae4): { /* lcall 0x290, 0xe26 */ tick(s,UINT32_C(0x300ae4),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xe26);push(s,s->seg[CS],16);push(s,UINT32_C(0xae9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300ae9): { /* add sp, 6 */ tick(s,UINT32_C(0x300ae9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300aec): { /* jmp 0x300a5e */ tick(s,UINT32_C(0x300aec),3); s->ip=(sb(s,CS)+((UINT32_C(0x300a5e))&65535u));return; }
case UINT32_C(0x300aef): { /* nop  */ tick(s,UINT32_C(0x300aef),1);  }
case UINT32_C(0x300af0): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x300af0),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x300af3): { /* nop  */ tick(s,UINT32_C(0x300af3),1);  }
case UINT32_C(0x300af4): { /* mov word ptr [bp - 0x10], 0x3606 */ tick(s,UINT32_C(0x300af4),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3606),16); }
case UINT32_C(0x300af9): { /* mov word ptr [bp - 0xe], 0x338 */ tick(s,UINT32_C(0x300af9),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x338),16); }
case UINT32_C(0x300afe): { /* mov es, word ptr [0x6d90] */ tick(s,UINT32_C(0x300afe),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d90))&65535u)),16)); }
case UINT32_C(0x300b02): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x300b02),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x300b07): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x300b07),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300b0a): { /* les bx, ptr [bp - 0x10] */ tick(s,UINT32_C(0x300b0a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x300b0d): { /* inc word ptr [bp - 0x10] */ tick(s,UINT32_C(0x300b0d),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x300b10): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x300b10),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x300b13): { /* mov ax, es */ tick(s,UINT32_C(0x300b13),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300b15): { /* mov es, word ptr [0x6d90] */ tick(s,UINT32_C(0x300b15),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d90))&65535u)),16)); }
case UINT32_C(0x300b19): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x300b19),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x300b1e): { /* mov es, ax */ tick(s,UINT32_C(0x300b1e),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x300b20): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x300b20),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300b24): { /* je 0x300b28 */ tick(s,UINT32_C(0x300b24),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300b28))&65535u));return;} }
case UINT32_C(0x300b26): { /* jmp 0x300afe */ if(rd(s,UINT32_C(0x300b26),16)==0x9090){record_tick(s,UINT32_C(0x300b26));record_tick(s,UINT32_C(0x300b27));s->ip=UINT32_C(0x300b28);return;}tick(s,UINT32_C(0x300b26),2); s->ip=(sb(s,CS)+((UINT32_C(0x300afe))&65535u));return; }
case UINT32_C(0x300b28): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x300b28),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x300b2b): { /* nop  */ tick(s,UINT32_C(0x300b2b),1);  }
case UINT32_C(0x300b2c): { /* lcall 0x1a0, 0x2b2 */ tick(s,UINT32_C(0x300b2c),5); uint32_t selector=UINT32_C(0x1a0),offset=UINT32_C(0x2b2);push(s,s->seg[CS],16);push(s,UINT32_C(0xb31),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300b31): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x300b31),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x300b34): { /* lcall 0x230, 0x3f8 */ tick(s,UINT32_C(0x300b34),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3f8);push(s,s->seg[CS],16);push(s,UINT32_C(0xb39),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300b39): { /* mov es, word ptr [0x6d82] */ tick(s,UINT32_C(0x300b39),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d82))&65535u)),16)); }
case UINT32_C(0x300b3d): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x300b3d),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300b41): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x300b41),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x300b44): { /* lcall 0x230, 0x3f8 */ tick(s,UINT32_C(0x300b44),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3f8);push(s,s->seg[CS],16);push(s,UINT32_C(0xb49),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300b49): { /* lcall 0x230, 0x442 */ tick(s,UINT32_C(0x300b49),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x442);push(s,s->seg[CS],16);push(s,UINT32_C(0xb4e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300b4e): { /* mov word ptr [bp - 0x274], ax */ tick(s,UINT32_C(0x300b4e),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd8c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300b52): { /* mov es, word ptr [0x6d98] */ tick(s,UINT32_C(0x300b52),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d98))&65535u)),16)); }
case UINT32_C(0x300b56): { /* test byte ptr es:[0xd32], 1 */ tick(s,UINT32_C(0x300b56),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x300b5c): { /* je 0x300b6a */ tick(s,UINT32_C(0x300b5c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300b6a))&65535u));return;} }
case UINT32_C(0x300b5e): { /* add word ptr es:[0xd32], 1 */ tick(s,UINT32_C(0x300b5e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),v,16); }
case UINT32_C(0x300b64): { /* adc word ptr es:[0xd34], 0 */ tick(s,UINT32_C(0x300b64),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),v,16); }
case UINT32_C(0x300b6a): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x300b6a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300b6e): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x300b6e),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300b73): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x300b73),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300b76): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x300b76),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300b79): { /* add ax, 6 */ tick(s,UINT32_C(0x300b79),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300b7c): { /* adc dx, 0 */ tick(s,UINT32_C(0x300b7c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300b7f): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x300b7f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300b82): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x300b82),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300b85): { /* mov byte ptr [bp - 2], 1 */ tick(s,UINT32_C(0x300b85),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x300b89): { /* mov es, word ptr [0x6d9a] */ tick(s,UINT32_C(0x300b89),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d9a))&65535u)),16)); }
case UINT32_C(0x300b8d): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x300b8d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300b93): { /* mov es, word ptr [0x6d9c] */ tick(s,UINT32_C(0x300b93),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d9c))&65535u)),16)); }
case UINT32_C(0x300b97): { /* mov word ptr es:[bx + 0x1786], ax */ tick(s,UINT32_C(0x300b97),5); wr(s,(sb(s,0)+((UINT32_C(0x1786) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300b9c): { /* mov word ptr es:[bx + 0x1788], dx */ tick(s,UINT32_C(0x300b9c),5); wr(s,(sb(s,0)+((UINT32_C(0x1788) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300ba1): { /* lcall 0x230, 0x3f8 */ tick(s,UINT32_C(0x300ba1),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3f8);push(s,s->seg[CS],16);push(s,UINT32_C(0xba6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300ba6): { /* sub ah, ah */ tick(s,UINT32_C(0x300ba6),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x300ba8): { /* mov es, word ptr [0x6d82] */ tick(s,UINT32_C(0x300ba8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d82))&65535u)),16)); }
case UINT32_C(0x300bac): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x300bac),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300bb0): { /* mov es, word ptr [0x6d84] */ tick(s,UINT32_C(0x300bb0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d84))&65535u)),16)); }
case UINT32_C(0x300bb4): { /* mov word ptr es:[0x2e18], 6 */ tick(s,UINT32_C(0x300bb4),7); wr(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),UINT32_C(0x6),16); }
case UINT32_C(0x300bbb): { /* mov word ptr es:[0x2e1a], 0 */ tick(s,UINT32_C(0x300bbb),7); wr(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x300bc2): { /* mov byte ptr [bp - 0x276], ah */ tick(s,UINT32_C(0x300bc2),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd8a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x300bc6): { /* cmp byte ptr [bp - 0x276], 6 */ tick(s,UINT32_C(0x300bc6),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffd8a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x300bcb): { /* jae 0x300bf8 */ tick(s,UINT32_C(0x300bcb),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x300bf8))&65535u));return;} }
case UINT32_C(0x300bcd): { /* mov es, word ptr [0x6da8] */ tick(s,UINT32_C(0x300bcd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6da8))&65535u)),16)); }
case UINT32_C(0x300bd1): { /* mov bl, byte ptr [bp - 0x276] */ tick(s,UINT32_C(0x300bd1),4); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd8a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300bd5): { /* sub bh, bh */ tick(s,UINT32_C(0x300bd5),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x300bd7): { /* mov byte ptr es:[bx + 0x93c], 0x4e */ tick(s,UINT32_C(0x300bd7),6); wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x4e),8); }
case UINT32_C(0x300bdd): { /* inc byte ptr [bp - 0x276] */ tick(s,UINT32_C(0x300bdd),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffd8a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffd8a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x300be1): { /* mov bl, byte ptr [bp - 0x276] */ tick(s,UINT32_C(0x300be1),4); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd8a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300be5): { /* mov byte ptr es:[bx + 0x93c], 0x71 */ tick(s,UINT32_C(0x300be5),6); wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x71),8); }
case UINT32_C(0x300beb): { /* mov al, byte ptr [bp - 0x276] */ tick(s,UINT32_C(0x300beb),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd8a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300bef): { /* inc al */ tick(s,UINT32_C(0x300bef),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300bf1): { /* mov byte ptr [bp - 0x276], al */ tick(s,UINT32_C(0x300bf1),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd8a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x300bf5): { /* jmp 0x300bc6 */ if(rd(s,UINT32_C(0x300bf5),16)==0x9090){record_tick(s,UINT32_C(0x300bf5));record_tick(s,UINT32_C(0x300bf6));s->ip=UINT32_C(0x300bf7);return;}tick(s,UINT32_C(0x300bf5),2); s->ip=(sb(s,CS)+((UINT32_C(0x300bc6))&65535u));return; }
case UINT32_C(0x300bf7): { /* nop  */ tick(s,UINT32_C(0x300bf7),1);  }
case UINT32_C(0x300bf8): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x300bf8),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x300bfb): { /* nop  */ tick(s,UINT32_C(0x300bfb),1);  }
case UINT32_C(0x300bfc): { /* push 0x2d0 */ tick(s,UINT32_C(0x300bfc),3); push(s,UINT32_C(0x2d0),16); }
case UINT32_C(0x300bff): { /* push 0 */ tick(s,UINT32_C(0x300bff),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x300c02): { /* lcall 0x228, 0x105e */ tick(s,UINT32_C(0x300c02),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x105e);push(s,s->seg[CS],16);push(s,UINT32_C(0xc07),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300c07): { /* add sp, 4 */ tick(s,UINT32_C(0x300c07),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300c0a): { /* push 0x2d0 */ tick(s,UINT32_C(0x300c0a),3); push(s,UINT32_C(0x2d0),16); }
case UINT32_C(0x300c0d): { /* push 0 */ tick(s,UINT32_C(0x300c0d),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x300c10): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x300c10),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0xc15),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300c15): { /* add sp, 4 */ tick(s,UINT32_C(0x300c15),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300c18): { /* sub ah, ah */ tick(s,UINT32_C(0x300c18),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x300c1a): { /* mov es, word ptr [0x6d82] */ tick(s,UINT32_C(0x300c1a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d82))&65535u)),16)); }
case UINT32_C(0x300c1e): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x300c1e),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300c22): { /* or ax, ax */ tick(s,UINT32_C(0x300c22),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300c24): { /* je 0x300c2a */ tick(s,UINT32_C(0x300c24),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300c2a))&65535u));return;} }
case UINT32_C(0x300c26): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x300c26),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x300c29): { /* nop  */ tick(s,UINT32_C(0x300c29),1);  }
case UINT32_C(0x300c2a): { /* push 0x2d0 */ tick(s,UINT32_C(0x300c2a),3); push(s,UINT32_C(0x2d0),16); }
case UINT32_C(0x300c2d): { /* push 0 */ tick(s,UINT32_C(0x300c2d),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x300c30): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x300c30),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0xc35),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300c35): { /* add sp, 4 */ tick(s,UINT32_C(0x300c35),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300c38): { /* or al, al */ tick(s,UINT32_C(0x300c38),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300c3a): { /* jne 0x300c4a */ tick(s,UINT32_C(0x300c3a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300c4a))&65535u));return;} }
case UINT32_C(0x300c3c): { /* mov es, word ptr [0x6d82] */ tick(s,UINT32_C(0x300c3c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d82))&65535u)),16)); }
case UINT32_C(0x300c40): { /* mov word ptr es:[0x96], 0x28 */ tick(s,UINT32_C(0x300c40),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x28),16); }
case UINT32_C(0x300c47): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x300c47),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x300c4a): { /* mov es, word ptr [0x6da4] */ tick(s,UINT32_C(0x300c4a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6da4))&65535u)),16)); }
case UINT32_C(0x300c4e): { /* cmp word ptr es:[0x12], 0 */ tick(s,UINT32_C(0x300c4e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x12))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300c54): { /* jne 0x300c6c */ tick(s,UINT32_C(0x300c54),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300c6c))&65535u));return;} }
case UINT32_C(0x300c56): { /* cmp word ptr es:[0x10], 0xc */ tick(s,UINT32_C(0x300c56),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x10))&65535u)),16),b=UINT32_C(0xc),v=alu(s,2,a,b,16); }
case UINT32_C(0x300c5c): { /* jae 0x300c6c */ tick(s,UINT32_C(0x300c5c),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x300c6c))&65535u));return;} }
case UINT32_C(0x300c5e): { /* mov es, word ptr [0x6d82] */ tick(s,UINT32_C(0x300c5e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d82))&65535u)),16)); }
case UINT32_C(0x300c62): { /* mov word ptr es:[0x96], 0x25 */ tick(s,UINT32_C(0x300c62),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x25),16); }
case UINT32_C(0x300c69): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x300c69),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x300c6c): { /* mov ax, word ptr es:[0x10] */ tick(s,UINT32_C(0x300c6c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x10))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300c70): { /* mov es, word ptr [0x6db2] */ tick(s,UINT32_C(0x300c70),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6db2))&65535u)),16)); }
case UINT32_C(0x300c74): { /* mov word ptr es:[0x3442], ax */ tick(s,UINT32_C(0x300c74),4); wr(s,(sb(s,0)+((UINT32_C(0x3442))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300c78): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x300c78),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x300c7b): { /* nop  */ tick(s,UINT32_C(0x300c7b),1);  }
case UINT32_C(0x300c7c): { /* mov es, word ptr [0x6d8e] */ tick(s,UINT32_C(0x300c7c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d8e))&65535u)),16)); }
case UINT32_C(0x300c80): { /* mov al, byte ptr es:[0x8fa] */ tick(s,UINT32_C(0x300c80),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300c84): { /* sub ah, ah */ tick(s,UINT32_C(0x300c84),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x300c86): { /* push ax */ tick(s,UINT32_C(0x300c86),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300c87): { /* push ds */ tick(s,UINT32_C(0x300c87),1); push(s,s->seg[3],16); }
case UINT32_C(0x300c88): { /* push 0x984 */ tick(s,UINT32_C(0x300c88),3); push(s,UINT32_C(0x984),16); }
case UINT32_C(0x300c8b): { /* lcall 0x290, 0xd46 */ tick(s,UINT32_C(0x300c8b),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd46);push(s,s->seg[CS],16);push(s,UINT32_C(0xc90),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300c90): { /* add sp, 6 */ tick(s,UINT32_C(0x300c90),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300c93): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x300c93),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x300c96): { /* jmp 0x300d50 */ tick(s,UINT32_C(0x300c96),3); s->ip=(sb(s,CS)+((UINT32_C(0x300d50))&65535u));return; }
case UINT32_C(0x300c99): { /* nop  */ tick(s,UINT32_C(0x300c99),1);  }
case UINT32_C(0x300c9a): { /* cmp ax, 0x6c */ tick(s,UINT32_C(0x300c9a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6c),v=alu(s,2,a,b,16); }
case UINT32_C(0x300c9d): { /* jne 0x300ca2 */ tick(s,UINT32_C(0x300c9d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300ca2))&65535u));return;} }
case UINT32_C(0x300c9f): { /* jmp 0x30071e */ tick(s,UINT32_C(0x300c9f),3); s->ip=(sb(s,CS)+((UINT32_C(0x30071e))&65535u));return; }
case UINT32_C(0x300ca2): { /* ja 0x300c7c */ tick(s,UINT32_C(0x300ca2),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x300c7c))&65535u));return;} }
case UINT32_C(0x300ca4): { /* cmp al, 0x31 */ tick(s,UINT32_C(0x300ca4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x31),v=alu(s,2,a,b,8); }
case UINT32_C(0x300ca6): { /* jne 0x300cab */ tick(s,UINT32_C(0x300ca6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300cab))&65535u));return;} }
case UINT32_C(0x300ca8): { /* jmp 0x300066 */ tick(s,UINT32_C(0x300ca8),3); s->ip=(sb(s,CS)+((UINT32_C(0x300066))&65535u));return; }
case UINT32_C(0x300cab): { /* jg 0x300d0a */ tick(s,UINT32_C(0x300cab),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300d0a))&65535u));return;} }
case UINT32_C(0x300cad): { /* cmp ax, 0x27 */ tick(s,UINT32_C(0x300cad),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x27),v=alu(s,2,a,b,16); }
case UINT32_C(0x300cb0): { /* ja 0x300c7c */ tick(s,UINT32_C(0x300cb0),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x300c7c))&65535u));return;} }
case UINT32_C(0x300cb2): { /* shl ax, 1 */ tick(s,UINT32_C(0x300cb2),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300cb4): { /* xchg bx, ax */ tick(s,UINT32_C(0x300cb4),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300cb5): { /* jmp word ptr cs:[bx + 0xcba] */ tick(s,UINT32_C(0x300cb5),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0xcba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x300cba): { /* push ax */ tick(s,UINT32_C(0x300cba),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300cbb): { /* or ax, 0x72e */ tick(s,UINT32_C(0x300cbb),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x72e),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300cbe): { /* test byte ptr [bp + di], 0x5e */ tick(s,UINT32_C(0x300cbe),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x5e),v=alu(s,4,a,b,8); }
case UINT32_C(0x300cc1): { /* add word ptr [bp + si], bp */ tick(s,UINT32_C(0x300cc1),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[5] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x300cc3): { /* add al, byte ptr [si] */ tick(s,UINT32_C(0x300cc3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300cc5): { /* add dl, byte ptr [si + 3] */ tick(s,UINT32_C(0x300cc5),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x3) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300cc8): { /* push si */ tick(s,UINT32_C(0x300cc8),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300cc9): { /* or byte ptr [0xb207], ah */ tick(s,UINT32_C(0x300cc9),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffb207))&65535u)),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffb207))&65535u)),v,8); }
case UINT32_C(0x300ccd): { /* push es */ tick(s,UINT32_C(0x300ccd),1); push(s,s->seg[0],16); }
case UINT32_C(0x300cce): { /* out dx, al */ tick(s,UINT32_C(0x300cce),1); fail(s,"unsupported out"); }
case UINT32_C(0x300ccf): { /* push es */ tick(s,UINT32_C(0x300ccf),1); push(s,s->seg[0],16); }
case UINT32_C(0x300cd0): { /* ljmp 0xf409:0x1009 */ tick(s,UINT32_C(0x300cd0),5); uint32_t selector=UINT32_C(0xf409),offset=UINT32_C(0x1009);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300cd5): { /* or bh, byte ptr [si + 0xc] */ tick(s,UINT32_C(0x300cd5),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0xc) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x300cd8): { /* jl 0x300ce6 */ tick(s,UINT32_C(0x300cd8),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300ce6))&65535u));return;} }
case UINT32_C(0x300cda): { /* jl 0x300ce8 */ tick(s,UINT32_C(0x300cda),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300ce8))&65535u));return;} }
case UINT32_C(0x300cdc): { /* jl 0x300cea */ tick(s,UINT32_C(0x300cdc),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300cea))&65535u));return;} }
case UINT32_C(0x300cde): { /* jl 0x300cec */ tick(s,UINT32_C(0x300cde),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300cec))&65535u));return;} }
case UINT32_C(0x300ce0): { /* jl 0x300cee */ tick(s,UINT32_C(0x300ce0),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300cee))&65535u));return;} }
case UINT32_C(0x300ce2): { /* loop 0x300cec */ tick(s,UINT32_C(0x300ce2),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))-1) & UINT32_C(0xffff)) << 0);if(((s->r[1] >> 0) & UINT32_C(0xffff))&&(1)){s->ip=(sb(s,CS)+((UINT32_C(0x300cec))&65535u));return;} }
case UINT32_C(0x300ce4): { /* jl 0x300cf2 */ tick(s,UINT32_C(0x300ce4),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300cf2))&65535u));return;} }
case UINT32_C(0x300ce6): { /* jl 0x300cf4 */ tick(s,UINT32_C(0x300ce6),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300cf4))&65535u));return;} }
case UINT32_C(0x300ce8): { /* sub al, 0xb */ tick(s,UINT32_C(0x300ce8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300cea): { /* jl 0x300cf8 */ tick(s,UINT32_C(0x300cea),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300cf8))&65535u));return;} }
case UINT32_C(0x300cec): { /* jl 0x300cfa */ tick(s,UINT32_C(0x300cec),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300cfa))&65535u));return;} }
case UINT32_C(0x300cee): { /* push 8 */ tick(s,UINT32_C(0x300cee),2); push(s,UINT32_C(0x8),16); }
case UINT32_C(0x300cf0): { /* jl 0x300cfe */ tick(s,UINT32_C(0x300cf0),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300cfe))&65535u));return;} }
case UINT32_C(0x300cf2): { /* jl 0x300d00 */ tick(s,UINT32_C(0x300cf2),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300d00))&65535u));return;} }
case UINT32_C(0x300cf4): { /* jl 0x300d02 */ tick(s,UINT32_C(0x300cf4),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300d02))&65535u));return;} }
case UINT32_C(0x300cf6): { /* jl 0x300d04 */ tick(s,UINT32_C(0x300cf6),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300d04))&65535u));return;} }
case UINT32_C(0x300cf8): { /* jl 0x300d06 */ tick(s,UINT32_C(0x300cf8),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300d06))&65535u));return;} }
case UINT32_C(0x300cfa): { /* jl 0x300d08 */ tick(s,UINT32_C(0x300cfa),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300d08))&65535u));return;} }
case UINT32_C(0x300cfc): { /* rol byte ptr [0xc7c], 0x7c */ tick(s,UINT32_C(0x300cfc),5); uint32_t v=shift(s,3,rd(s,(sb(s,3)+((UINT32_C(0xc7c))&65535u)),8),UINT32_C(0x7c),8);wr(s,(sb(s,3)+((UINT32_C(0xc7c))&65535u)),v,8); }
s->ip=UINT32_C(0x300d01);return;
case UINT32_C(0x300cfe): { /* jl 0x300d0c */ tick(s,UINT32_C(0x300cfe),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300d0c))&65535u));return;} }
case UINT32_C(0x300d00): { /* jl 0x300d0e */ tick(s,UINT32_C(0x300d00),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300d0e))&65535u));return;} }
s->ip=UINT32_C(0x300d02);return;
case UINT32_C(0x300d01): { /* or al, 0x7c */ tick(s,UINT32_C(0x300d01),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7c),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x300d03);return;
case UINT32_C(0x300d02): { /* jl 0x300d10 */ tick(s,UINT32_C(0x300d02),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300d10))&65535u));return;} }
s->ip=UINT32_C(0x300d04);return;
case UINT32_C(0x300d03): { /* or al, 0xfc */ tick(s,UINT32_C(0x300d03),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfc),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x300d05);return;
case UINT32_C(0x300d04): { /* cld  */ tick(s,UINT32_C(0x300d04),1); s->flags&=~DF; }
case UINT32_C(0x300d05): { /* push es */ tick(s,UINT32_C(0x300d05),1); push(s,s->seg[0],16); }
case UINT32_C(0x300d06): { /* jl 0x300d14 */ tick(s,UINT32_C(0x300d06),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300d14))&65535u));return;} }
case UINT32_C(0x300d08): { /* in al, 4 */ tick(s,UINT32_C(0x300d08),2); fail(s,"unsupported in"); }
case UINT32_C(0x300d0a): { /* cmp al, 0x63 */ tick(s,UINT32_C(0x300d0a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x300d0c): { /* jne 0x300d11 */ tick(s,UINT32_C(0x300d0c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300d11))&65535u));return;} }
case UINT32_C(0x300d0e): { /* jmp 0x3002d0 */ tick(s,UINT32_C(0x300d0e),3); s->ip=(sb(s,CS)+((UINT32_C(0x3002d0))&65535u));return; }
case UINT32_C(0x300d10): { /* cmc  */ tick(s,UINT32_C(0x300d10),1); s->flags^=CF; }
case UINT32_C(0x300d11): { /* jg 0x300d3e */ tick(s,UINT32_C(0x300d11),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300d3e))&65535u));return;} }
case UINT32_C(0x300d13): { /* sub al, 0x3e */ tick(s,UINT32_C(0x300d13),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3e),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x300d15);return;
case UINT32_C(0x300d14): { /* cmp ax, 0xb */ tick(s,UINT32_C(0x300d14),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xb),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x300d18);return;
case UINT32_C(0x300d15): { /* cmp ax, 0xb */ tick(s,UINT32_C(0x300d15),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xb),v=alu(s,2,a,b,16); }
case UINT32_C(0x300d18): { /* jbe 0x300d1d */ tick(s,UINT32_C(0x300d18),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x300d1d))&65535u));return;} }
case UINT32_C(0x300d1a): { /* jmp 0x300c7c */ tick(s,UINT32_C(0x300d1a),3); s->ip=(sb(s,CS)+((UINT32_C(0x300c7c))&65535u));return; }
case UINT32_C(0x300d1d): { /* shl ax, 1 */ tick(s,UINT32_C(0x300d1d),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300d1f): { /* xchg bx, ax */ tick(s,UINT32_C(0x300d1f),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300d20): { /* jmp word ptr cs:[bx + 0xd26] */ tick(s,UINT32_C(0x300d20),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0xd26) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x300d25): { /* nop  */ tick(s,UINT32_C(0x300d25),1);  }
case UINT32_C(0x300d26): { /* sub al, 6 */ tick(s,UINT32_C(0x300d26),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300d28): { /* jl 0x300d36 */ tick(s,UINT32_C(0x300d28),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300d36))&65535u));return;} }
case UINT32_C(0x300d2a): { /* xor al, 0xb */ tick(s,UINT32_C(0x300d2a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300d2c): { /* jl 0x300d3a */ tick(s,UINT32_C(0x300d2c),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300d3a))&65535u));return;} }
case UINT32_C(0x300d2e): { /* inc sp */ tick(s,UINT32_C(0x300d2e),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[4] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300d2f): { /* or si, word ptr [bp + si + 5] */ tick(s,UINT32_C(0x300d2f),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x5) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300d32): { /* jl 0x300d40 */ tick(s,UINT32_C(0x300d32),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300d40))&65535u));return;} }
case UINT32_C(0x300d34): { /* nop  */ tick(s,UINT32_C(0x300d34),1);  }
case UINT32_C(0x300d35): { /* or byte ptr [bx + si + 8], bh */ tick(s,UINT32_C(0x300d35),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x300d38);return;
case UINT32_C(0x300d36): { /* js 0x300d40 */ tick(s,UINT32_C(0x300d36),2); if((s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x300d40))&65535u));return;} }
case UINT32_C(0x300d38): { /* jl 0x300d46 */ tick(s,UINT32_C(0x300d38),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300d46))&65535u));return;} }
case UINT32_C(0x300d3a): { /* jl 0x300d48 */ tick(s,UINT32_C(0x300d3a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300d48))&65535u));return;} }
case UINT32_C(0x300d3c): { /* jb 0x300d43 */ tick(s,UINT32_C(0x300d3c),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x300d43))&65535u));return;} }
case UINT32_C(0x300d3e): { /* sub al, 0x64 */ tick(s,UINT32_C(0x300d3e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300d40): { /* jne 0x300d45 */ tick(s,UINT32_C(0x300d40),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300d45))&65535u));return;} }
case UINT32_C(0x300d42): { /* jmp 0x30057a */ tick(s,UINT32_C(0x300d42),3); s->ip=(sb(s,CS)+((UINT32_C(0x30057a))&65535u));return; }
case UINT32_C(0x300d43): { /* xor ax, 0xfef8 */ tick(s,UINT32_C(0x300d43),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xfef8),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x300d46);return;
case UINT32_C(0x300d45): { /* dec al */ tick(s,UINT32_C(0x300d45),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x300d47);return;
case UINT32_C(0x300d46): { /* enter 0x375, -0x17 */ tick(s,UINT32_C(0x300d46),4); fail(s,"unsupported enter"); }
case UINT32_C(0x300d47): { /* jne 0x300d4c */ tick(s,UINT32_C(0x300d47),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300d4c))&65535u));return;} }
s->ip=UINT32_C(0x300d49);return;
case UINT32_C(0x300d48): { /* add bp, cx */ tick(s,UINT32_C(0x300d48),2); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x300d4a);return;
case UINT32_C(0x300d49): { /* jmp 0x300bfc */ tick(s,UINT32_C(0x300d49),3); s->ip=(sb(s,CS)+((UINT32_C(0x300bfc))&65535u));return; }
case UINT32_C(0x300d4a): { /* mov al, 0xfe */ tick(s,UINT32_C(0x300d4a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xfe)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300d4c): { /* jmp 0x300c7c */ tick(s,UINT32_C(0x300d4c),3); s->ip=(sb(s,CS)+((UINT32_C(0x300c7c))&65535u));return; }
case UINT32_C(0x300d4f): { /* nop  */ tick(s,UINT32_C(0x300d4f),1);  }
case UINT32_C(0x300d50): { /* mov es, word ptr [0x6d82] */ tick(s,UINT32_C(0x300d50),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d82))&65535u)),16)); }
case UINT32_C(0x300d54): { /* cmp word ptr es:[0x96], 0 */ tick(s,UINT32_C(0x300d54),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300d5a): { /* je 0x300d65 */ tick(s,UINT32_C(0x300d5a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300d65))&65535u));return;} }
case UINT32_C(0x300d5c): { /* mov es, word ptr [0x6dbe] */ tick(s,UINT32_C(0x300d5c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dbe))&65535u)),16)); }
case UINT32_C(0x300d60): { /* inc word ptr es:[0x33fc] */ tick(s,UINT32_C(0x300d60),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x33fc))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x33fc))&65535u)),v,16); }
case UINT32_C(0x300d65): { /* sub si, si */ tick(s,UINT32_C(0x300d65),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300d67): { /* mov es, word ptr [0x6da6] */ tick(s,UINT32_C(0x300d67),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6da6))&65535u)),16)); }
case UINT32_C(0x300d6b): { /* mov bx, si */ tick(s,UINT32_C(0x300d6b),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300d6d): { /* shl bx, 1 */ tick(s,UINT32_C(0x300d6d),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300d6f): { /* cmp word ptr es:[bx + 0x3182], 0 */ tick(s,UINT32_C(0x300d6f),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3182) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300d75): { /* je 0x300d84 */ tick(s,UINT32_C(0x300d75),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300d84))&65535u));return;} }
case UINT32_C(0x300d77): { /* mov es, word ptr [0x6dc0] */ tick(s,UINT32_C(0x300d77),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dc0))&65535u)),16)); }
case UINT32_C(0x300d7b): { /* inc word ptr es:[0x33fe] */ tick(s,UINT32_C(0x300d7b),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x33fe))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x33fe))&65535u)),v,16); }
case UINT32_C(0x300d80): { /* inc si */ tick(s,UINT32_C(0x300d80),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300d81): { /* jmp 0x300d67 */ if(rd(s,UINT32_C(0x300d81),16)==0x9090){record_tick(s,UINT32_C(0x300d81));record_tick(s,UINT32_C(0x300d82));s->ip=UINT32_C(0x300d83);return;}tick(s,UINT32_C(0x300d81),2); s->ip=(sb(s,CS)+((UINT32_C(0x300d67))&65535u));return; }
case UINT32_C(0x300d83): { /* nop  */ tick(s,UINT32_C(0x300d83),1);  }
case UINT32_C(0x300d84): { /* mov es, word ptr [0x6dba] */ tick(s,UINT32_C(0x300d84),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dba))&65535u)),16)); }
case UINT32_C(0x300d88): { /* cmp byte ptr es:[0x3407], 0 */ tick(s,UINT32_C(0x300d88),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3407))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300d8e): { /* je 0x300dfa */ tick(s,UINT32_C(0x300d8e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300dfa))&65535u));return;} }
case UINT32_C(0x300d90): { /* mov es, word ptr [0x6dac] */ tick(s,UINT32_C(0x300d90),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dac))&65535u)),16)); }
case UINT32_C(0x300d94): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x300d94),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300d9a): { /* jne 0x300db4 */ tick(s,UINT32_C(0x300d9a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300db4))&65535u));return;} }
case UINT32_C(0x300d9c): { /* mov es, word ptr [0x6d82] */ tick(s,UINT32_C(0x300d9c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d82))&65535u)),16)); }
case UINT32_C(0x300da0): { /* cmp word ptr es:[0x96], 0 */ tick(s,UINT32_C(0x300da0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300da6): { /* jne 0x300db4 */ tick(s,UINT32_C(0x300da6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300db4))&65535u));return;} }
case UINT32_C(0x300da8): { /* mov es, word ptr [0x6da6] */ tick(s,UINT32_C(0x300da8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6da6))&65535u)),16)); }
case UINT32_C(0x300dac): { /* cmp word ptr es:[0x3182], 0 */ tick(s,UINT32_C(0x300dac),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3182))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300db2): { /* je 0x300dfa */ tick(s,UINT32_C(0x300db2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300dfa))&65535u));return;} }
case UINT32_C(0x300db4): { /* mov es, word ptr [0x6dc2] */ tick(s,UINT32_C(0x300db4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dc2))&65535u)),16)); }
case UINT32_C(0x300db8): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x300db8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300dbe): { /* je 0x300dcc */ tick(s,UINT32_C(0x300dbe),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300dcc))&65535u));return;} }
case UINT32_C(0x300dc0): { /* mov es, word ptr [0x6dc4] */ tick(s,UINT32_C(0x300dc0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dc4))&65535u)),16)); }
case UINT32_C(0x300dc4): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x300dc4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300dca): { /* je 0x300dfa */ tick(s,UINT32_C(0x300dca),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300dfa))&65535u));return;} }
case UINT32_C(0x300dcc): { /* mov es, word ptr [0x6dc6] */ tick(s,UINT32_C(0x300dcc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dc6))&65535u)),16)); }
case UINT32_C(0x300dd0): { /* cmp byte ptr es:[0x490], 0 */ tick(s,UINT32_C(0x300dd0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x490))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300dd6): { /* je 0x300dfa */ tick(s,UINT32_C(0x300dd6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300dfa))&65535u));return;} }
case UINT32_C(0x300dd8): { /* push 0 */ tick(s,UINT32_C(0x300dd8),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x300dda): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x300dda),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x300ddd): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x300ddd),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x300de0): { /* mov es, word ptr [0x6dbc] */ tick(s,UINT32_C(0x300de0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dbc))&65535u)),16)); }
case UINT32_C(0x300de4): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x300de4),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x300de9): { /* push word ptr es:[0x28d4] */ tick(s,UINT32_C(0x300de9),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),16); }
case UINT32_C(0x300dee): { /* lcall 0x1d8, 0x168 */ tick(s,UINT32_C(0x300dee),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x168);push(s,s->seg[CS],16);push(s,UINT32_C(0xdf3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300df3): { /* add sp, 0xa */ tick(s,UINT32_C(0x300df3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300df6): { /* mov byte ptr [bp - 0xc], 1 */ tick(s,UINT32_C(0x300df6),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x300dfa): { /* mov es, word ptr [0x6dc8] */ tick(s,UINT32_C(0x300dfa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dc8))&65535u)),16)); }
case UINT32_C(0x300dfe): { /* cmp byte ptr es:[0x340c], 0 */ tick(s,UINT32_C(0x300dfe),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x340c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300e04): { /* je 0x300e3e */ tick(s,UINT32_C(0x300e04),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300e3e))&65535u));return;} }
case UINT32_C(0x300e06): { /* mov es, word ptr [0x6dba] */ tick(s,UINT32_C(0x300e06),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dba))&65535u)),16)); }
case UINT32_C(0x300e0a): { /* cmp byte ptr es:[0x3407], 0 */ tick(s,UINT32_C(0x300e0a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3407))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300e10): { /* jne 0x300e3e */ tick(s,UINT32_C(0x300e10),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300e3e))&65535u));return;} }
case UINT32_C(0x300e12): { /* mov es, word ptr [0x6d82] */ tick(s,UINT32_C(0x300e12),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d82))&65535u)),16)); }
case UINT32_C(0x300e16): { /* cmp word ptr es:[0x96], 0 */ tick(s,UINT32_C(0x300e16),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300e1c): { /* jne 0x300e2a */ tick(s,UINT32_C(0x300e1c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300e2a))&65535u));return;} }
case UINT32_C(0x300e1e): { /* mov es, word ptr [0x6da6] */ tick(s,UINT32_C(0x300e1e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6da6))&65535u)),16)); }
case UINT32_C(0x300e22): { /* cmp word ptr es:[0x3182], 0 */ tick(s,UINT32_C(0x300e22),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3182))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300e28): { /* je 0x300e3e */ tick(s,UINT32_C(0x300e28),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300e3e))&65535u));return;} }
case UINT32_C(0x300e2a): { /* push 1 */ tick(s,UINT32_C(0x300e2a),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x300e2c): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x300e2c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x300e2f): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x300e2f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x300e32): { /* push ds */ tick(s,UINT32_C(0x300e32),1); push(s,s->seg[3],16); }
case UINT32_C(0x300e33): { /* push 0x6484 */ tick(s,UINT32_C(0x300e33),3); push(s,UINT32_C(0x6484),16); }
case UINT32_C(0x300e36): { /* lcall 0x1d8, 0x168 */ tick(s,UINT32_C(0x300e36),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x168);push(s,s->seg[CS],16);push(s,UINT32_C(0xe3b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300e3b): { /* add sp, 0xa */ tick(s,UINT32_C(0x300e3b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300e3e): { /* mov es, word ptr [0x6dc8] */ tick(s,UINT32_C(0x300e3e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dc8))&65535u)),16)); }
case UINT32_C(0x300e42): { /* cmp byte ptr es:[0x340c], 0 */ tick(s,UINT32_C(0x300e42),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x340c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300e48): { /* je 0x300e8e */ tick(s,UINT32_C(0x300e48),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300e8e))&65535u));return;} }
case UINT32_C(0x300e4a): { /* mov es, word ptr [0x6dba] */ tick(s,UINT32_C(0x300e4a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dba))&65535u)),16)); }
case UINT32_C(0x300e4e): { /* cmp byte ptr es:[0x3407], 0 */ tick(s,UINT32_C(0x300e4e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3407))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300e54): { /* je 0x300e8e */ tick(s,UINT32_C(0x300e54),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300e8e))&65535u));return;} }
case UINT32_C(0x300e56): { /* mov es, word ptr [0x6dca] */ tick(s,UINT32_C(0x300e56),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dca))&65535u)),16)); }
case UINT32_C(0x300e5a): { /* cmp byte ptr es:[0x33fb], 0 */ tick(s,UINT32_C(0x300e5a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33fb))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300e60): { /* jne 0x300e8e */ tick(s,UINT32_C(0x300e60),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300e8e))&65535u));return;} }
case UINT32_C(0x300e62): { /* mov es, word ptr [0x6d82] */ tick(s,UINT32_C(0x300e62),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d82))&65535u)),16)); }
case UINT32_C(0x300e66): { /* cmp word ptr es:[0x96], 0 */ tick(s,UINT32_C(0x300e66),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300e6c): { /* jne 0x300e7a */ tick(s,UINT32_C(0x300e6c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300e7a))&65535u));return;} }
case UINT32_C(0x300e6e): { /* mov es, word ptr [0x6da6] */ tick(s,UINT32_C(0x300e6e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6da6))&65535u)),16)); }
case UINT32_C(0x300e72): { /* cmp word ptr es:[0x3182], 0 */ tick(s,UINT32_C(0x300e72),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3182))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300e78): { /* je 0x300e8e */ tick(s,UINT32_C(0x300e78),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300e8e))&65535u));return;} }
case UINT32_C(0x300e7a): { /* push 1 */ tick(s,UINT32_C(0x300e7a),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x300e7c): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x300e7c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x300e7f): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x300e7f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x300e82): { /* push ds */ tick(s,UINT32_C(0x300e82),1); push(s,s->seg[3],16); }
case UINT32_C(0x300e83): { /* push 0x6490 */ tick(s,UINT32_C(0x300e83),3); push(s,UINT32_C(0x6490),16); }
case UINT32_C(0x300e86): { /* lcall 0x1d8, 0x168 */ tick(s,UINT32_C(0x300e86),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x168);push(s,s->seg[CS],16);push(s,UINT32_C(0xe8b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300e8b): { /* add sp, 0xa */ tick(s,UINT32_C(0x300e8b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300e8e): { /* mov es, word ptr [0x6dcc] */ tick(s,UINT32_C(0x300e8e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dcc))&65535u)),16)); }
case UINT32_C(0x300e92): { /* cmp byte ptr es:[0x3406], 0 */ tick(s,UINT32_C(0x300e92),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3406))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300e98): { /* je 0x300edf */ tick(s,UINT32_C(0x300e98),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300edf))&65535u));return;} }
case UINT32_C(0x300e9a): { /* mov es, word ptr [0x6d84] */ tick(s,UINT32_C(0x300e9a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d84))&65535u)),16)); }
case UINT32_C(0x300e9e): { /* cmp word ptr es:[0x2e1a], 0 */ tick(s,UINT32_C(0x300e9e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300ea4): { /* jne 0x300eae */ tick(s,UINT32_C(0x300ea4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300eae))&65535u));return;} }
case UINT32_C(0x300ea6): { /* cmp word ptr es:[0x2e18], 0 */ tick(s,UINT32_C(0x300ea6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300eac): { /* je 0x300edf */ tick(s,UINT32_C(0x300eac),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300edf))&65535u));return;} }
case UINT32_C(0x300eae): { /* mov es, word ptr [0x6d8e] */ tick(s,UINT32_C(0x300eae),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d8e))&65535u)),16)); }
case UINT32_C(0x300eb2): { /* cmp byte ptr es:[0x8fa], 3 */ tick(s,UINT32_C(0x300eb2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x300eb8): { /* je 0x300edf */ tick(s,UINT32_C(0x300eb8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300edf))&65535u));return;} }
case UINT32_C(0x300eba): { /* push 0 */ tick(s,UINT32_C(0x300eba),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x300ebc): { /* push 0 */ tick(s,UINT32_C(0x300ebc),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x300ebe): { /* mov es, word ptr [0x6d84] */ tick(s,UINT32_C(0x300ebe),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d84))&65535u)),16)); }
case UINT32_C(0x300ec2): { /* push word ptr es:[0x2e1a] */ tick(s,UINT32_C(0x300ec2),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),16),16); }
case UINT32_C(0x300ec7): { /* push word ptr es:[0x2e18] */ tick(s,UINT32_C(0x300ec7),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16),16); }
case UINT32_C(0x300ecc): { /* mov es, word ptr [0x6d8c] */ tick(s,UINT32_C(0x300ecc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d8c))&65535u)),16)); }
case UINT32_C(0x300ed0): { /* mov al, byte ptr es:[0x3498] */ tick(s,UINT32_C(0x300ed0),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3498))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300ed4): { /* push ax */ tick(s,UINT32_C(0x300ed4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300ed5): { /* push 0 */ tick(s,UINT32_C(0x300ed5),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x300ed7): { /* lcall 0x1e0, 0x398c */ tick(s,UINT32_C(0x300ed7),5); uint32_t selector=UINT32_C(0x1e0),offset=UINT32_C(0x398c);push(s,s->seg[CS],16);push(s,UINT32_C(0xedc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300edc): { /* add sp, 0xc */ tick(s,UINT32_C(0x300edc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300edf): { /* cmp byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x300edf),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300ee3): { /* je 0x300ef8 */ tick(s,UINT32_C(0x300ee3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300ef8))&65535u));return;} }
case UINT32_C(0x300ee5): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x300ee5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300ee8): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x300ee8),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300eeb): { /* mov es, word ptr [0x6d98] */ tick(s,UINT32_C(0x300eeb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d98))&65535u)),16)); }
case UINT32_C(0x300eef): { /* mov word ptr es:[0xd32], ax */ tick(s,UINT32_C(0x300eef),4); wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300ef3): { /* mov word ptr es:[0xd34], dx */ tick(s,UINT32_C(0x300ef3),5); wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300ef8): { /* mov es, word ptr [0x6da0] */ tick(s,UINT32_C(0x300ef8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6da0))&65535u)),16)); }
case UINT32_C(0x300efc): { /* cmp byte ptr es:[0x345d], 1 */ tick(s,UINT32_C(0x300efc),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x345d))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x300f02): { /* sbb ax, ax */ tick(s,UINT32_C(0x300f02),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300f04): { /* and ax, 2 */ tick(s,UINT32_C(0x300f04),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300f07): { /* add ax, 0xffff */ tick(s,UINT32_C(0x300f07),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300f0a): { /* pop ds */ tick(s,UINT32_C(0x300f0a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x300f0b): { /* pop si */ tick(s,UINT32_C(0x300f0b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300f0c): { /* pop di */ tick(s,UINT32_C(0x300f0c),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300f0d): { /* leave  */ tick(s,UINT32_C(0x300f0d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300f0e): { /* retf  */ tick(s,UINT32_C(0x300f0e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x300f0f): { /* pop ds */ tick(s,UINT32_C(0x300f0f),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x300f10): { /* pop si */ tick(s,UINT32_C(0x300f10),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300f11): { /* pop di */ tick(s,UINT32_C(0x300f11),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300f12): { /* leave  */ tick(s,UINT32_C(0x300f12),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300f13): { /* retf  */ tick(s,UINT32_C(0x300f13),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x300f14): { /* push bp */ tick(s,UINT32_C(0x300f14),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300f15): { /* mov bp, sp */ tick(s,UINT32_C(0x300f15),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300f17): { /* push ds */ tick(s,UINT32_C(0x300f17),1); push(s,s->seg[3],16); }
case UINT32_C(0x300f18): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x300f18),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300f1b): { /* mov ds, ax */ tick(s,UINT32_C(0x300f1b),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x300f1d): { /* cmp byte ptr [bp + 6], 0 */ tick(s,UINT32_C(0x300f1d),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x300f21);return;
default: fail(s,"untranslated instruction address"); }}
