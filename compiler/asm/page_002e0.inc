static void page_2e0(CPU *s) { switch(s->ip) {
case UINT32_C(0x2e0000): { /* fisubr word ptr [si + 0x26] */ tick(s,UINT32_C(0x2e0000),3); fail(s,"unsupported fisubr"); }
case UINT32_C(0x2e0001): { /* insb byte ptr es:[di], dx */ tick(s,UINT32_C(0x2e0001),1); fail(s,"unsupported insb"); }
case UINT32_C(0x2e0002): { /* mov word ptr es:[0x3438], ax */ tick(s,UINT32_C(0x2e0002),4); wr(s,(sb(s,0)+((UINT32_C(0x3438))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x2e0006);return;
case UINT32_C(0x2e0003): { /* mov word ptr [0x3438], ax */ tick(s,UINT32_C(0x2e0003),3); wr(s,(sb(s,3)+((UINT32_C(0x3438))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0006): { /* pop ds */ tick(s,UINT32_C(0x2e0006),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2e0007): { /* pop si */ tick(s,UINT32_C(0x2e0007),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0008): { /* leave  */ tick(s,UINT32_C(0x2e0008),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0009): { /* retf  */ tick(s,UINT32_C(0x2e0009),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e000a): { /* enter 0x546, 0 */ tick(s,UINT32_C(0x2e000a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-1350); }
s->ip=UINT32_C(0x2e000e);return;
case UINT32_C(0x2e000b): { /* inc si */ tick(s,UINT32_C(0x2e000b),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e000c): { /* add ax, 0x1e00 */ tick(s,UINT32_C(0x2e000c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1e00),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2e000f);return;
case UINT32_C(0x2e000e): { /* push ds */ tick(s,UINT32_C(0x2e000e),1); push(s,s->seg[3],16); }
case UINT32_C(0x2e000f): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2e000f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0012): { /* mov ds, ax */ tick(s,UINT32_C(0x2e0012),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2e0014): { /* mov byte ptr [bp - 0x268], 0 */ tick(s,UINT32_C(0x2e0014),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffd98) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2e0019): { /* mov es, word ptr [0x6cfe] */ tick(s,UINT32_C(0x2e0019),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cfe))&65535u)),16)); }
case UINT32_C(0x2e001d): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x2e001d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0023): { /* je 0x2e002f */ tick(s,UINT32_C(0x2e0023),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e002f))&65535u));return;} }
case UINT32_C(0x2e0025): { /* push 0x36 */ tick(s,UINT32_C(0x2e0025),2); push(s,UINT32_C(0x36),16); }
case UINT32_C(0x2e0027): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2e0027),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0028): { /* jbe 0x2e002b */ tick(s,UINT32_C(0x2e0028),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2e002b))&65535u));return;} }
case UINT32_C(0x2e002a): { /* xor byte ptr [bp + si], al */ tick(s,UINT32_C(0x2e002a),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x2e002c);return;
case UINT32_C(0x2e002b): { /* add al, byte ptr [bp + di + 0x2c4] */ tick(s,UINT32_C(0x2e002b),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x2c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2e002f);return;
case UINT32_C(0x2e002c): { /* add sp, 2 */ tick(s,UINT32_C(0x2e002c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2e002f);return;
case UINT32_C(0x2e002d): { /* les ax, ptr [bp + si] */ tick(s,UINT32_C(0x2e002d),2); uint32_t a=(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2e002f): { /* mov es, word ptr [0x6d00] */ tick(s,UINT32_C(0x2e002f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d00))&65535u)),16)); }
case UINT32_C(0x2e0033): { /* cmp byte ptr es:[0x1782], 2 */ tick(s,UINT32_C(0x2e0033),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x2e0039);return;
case UINT32_C(0x2e0035): { /* adc byte ptr ds:[bx], 2 */ tick(s,UINT32_C(0x2e0035),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,1,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x2e0039);return;
case UINT32_C(0x2e0036): { /* adc byte ptr [bx], 2 */ tick(s,UINT32_C(0x2e0036),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,1,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2e0039): { /* jne 0x2e0045 */ tick(s,UINT32_C(0x2e0039),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0045))&65535u));return;} }
case UINT32_C(0x2e003b): { /* mov es, word ptr [0x6d02] */ tick(s,UINT32_C(0x2e003b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d02))&65535u)),16)); }
case UINT32_C(0x2e003f): { /* mov byte ptr es:[0x340e], 0 */ tick(s,UINT32_C(0x2e003f),6); wr(s,(sb(s,0)+((UINT32_C(0x340e))&65535u)),UINT32_C(0x0),8); }
s->ip=UINT32_C(0x2e0045);return;
case UINT32_C(0x2e0040): { /* mov byte ptr [0x340e], 0 */ tick(s,UINT32_C(0x2e0040),5); wr(s,(sb(s,3)+((UINT32_C(0x340e))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2e0045): { /* mov es, word ptr [0x6d00] */ tick(s,UINT32_C(0x2e0045),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d00))&65535u)),16)); }
case UINT32_C(0x2e0049): { /* cmp byte ptr es:[0x1782], 3 */ tick(s,UINT32_C(0x2e0049),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e004f): { /* jne 0x2e005b */ tick(s,UINT32_C(0x2e004f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e005b))&65535u));return;} }
case UINT32_C(0x2e0051): { /* mov es, word ptr [0x6d02] */ tick(s,UINT32_C(0x2e0051),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d02))&65535u)),16)); }
case UINT32_C(0x2e0055): { /* mov byte ptr es:[0x340e], 1 */ tick(s,UINT32_C(0x2e0055),6); wr(s,(sb(s,0)+((UINT32_C(0x340e))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2e005b): { /* mov es, word ptr [0x6d04] */ tick(s,UINT32_C(0x2e005b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d04))&65535u)),16)); }
case UINT32_C(0x2e005f): { /* mov al, byte ptr es:[0xad6] */ tick(s,UINT32_C(0x2e005f),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e0063): { /* mov byte ptr [bp - 0x266], al */ tick(s,UINT32_C(0x2e0063),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd9a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e0067): { /* mov es, word ptr [0x6d06] */ tick(s,UINT32_C(0x2e0067),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d06))&65535u)),16)); }
s->ip=UINT32_C(0x2e006b);return;
case UINT32_C(0x2e0069): { /* push es */ tick(s,UINT32_C(0x2e0069),1); push(s,s->seg[0],16); }
case UINT32_C(0x2e006a): { /* insw word ptr es:[di], dx */ tick(s,UINT32_C(0x2e006a),1); fail(s,"unsupported insw"); }
case UINT32_C(0x2e006b): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x2e006b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e006f): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x2e006f),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0074): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x2e0074),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0077): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x2e0077),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e007a): { /* mov es, word ptr [0x6d04] */ tick(s,UINT32_C(0x2e007a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d04))&65535u)),16)); }
case UINT32_C(0x2e007e): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x2e007e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0084): { /* mov es, word ptr [0x6d08] */ tick(s,UINT32_C(0x2e0084),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d08))&65535u)),16)); }
s->ip=UINT32_C(0x2e0088);return;
case UINT32_C(0x2e0086): { /* or byte ptr [di + 0x26], ch */ tick(s,UINT32_C(0x2e0086),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x26) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x26) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x2e0089);return;
case UINT32_C(0x2e0088): { /* mov word ptr es:[bx + 0x1786], ax */ tick(s,UINT32_C(0x2e0088),5); wr(s,(sb(s,0)+((UINT32_C(0x1786) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x2e008d);return;
case UINT32_C(0x2e0089): { /* mov word ptr [bx + 0x1786], ax */ tick(s,UINT32_C(0x2e0089),4); wr(s,(sb(s,3)+((UINT32_C(0x1786) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e008d): { /* mov word ptr es:[bx + 0x1788], dx */ tick(s,UINT32_C(0x2e008d),5); wr(s,(sb(s,0)+((UINT32_C(0x1788) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0092): { /* mov es, word ptr [0x6d0a] */ tick(s,UINT32_C(0x2e0092),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d0a))&65535u)),16)); }
case UINT32_C(0x2e0096): { /* mov ax, word ptr es:[0x2f20] */ tick(s,UINT32_C(0x2e0096),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2f20))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e009a): { /* mov dx, word ptr es:[0x2f22] */ tick(s,UINT32_C(0x2e009a),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2f22))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e009f): { /* mov es, word ptr [0x6d08] */ tick(s,UINT32_C(0x2e009f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d08))&65535u)),16)); }
case UINT32_C(0x2e00a3): { /* mov word ptr es:[bx + 0x1792], ax */ tick(s,UINT32_C(0x2e00a3),5); wr(s,(sb(s,0)+((UINT32_C(0x1792) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e00a8): { /* mov word ptr es:[bx + 0x1794], dx */ tick(s,UINT32_C(0x2e00a8),5); wr(s,(sb(s,0)+((UINT32_C(0x1794) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e00ad): { /* mov es, word ptr [0x6d0c] */ tick(s,UINT32_C(0x2e00ad),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d0c))&65535u)),16)); }
case UINT32_C(0x2e00b1): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2e00b1),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2e00b6): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x2e00b6),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e00ba): { /* jne 0x2e00bf */ tick(s,UINT32_C(0x2e00ba),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e00bf))&65535u));return;} }
case UINT32_C(0x2e00bc): { /* jmp 0x2e02ba */ tick(s,UINT32_C(0x2e00bc),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e02ba))&65535u));return; }
case UINT32_C(0x2e00bf): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x2e00bf),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e00c3): { /* jne 0x2e00c8 */ tick(s,UINT32_C(0x2e00c3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e00c8))&65535u));return;} }
case UINT32_C(0x2e00c5): { /* jmp 0x2e02ba */ tick(s,UINT32_C(0x2e00c5),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e02ba))&65535u));return; }
case UINT32_C(0x2e00c8): { /* cmp byte ptr es:[bx], 0x21 */ tick(s,UINT32_C(0x2e00c8),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e00cc): { /* jne 0x2e00d1 */ tick(s,UINT32_C(0x2e00cc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e00d1))&65535u));return;} }
case UINT32_C(0x2e00ce): { /* jmp 0x2e02ba */ tick(s,UINT32_C(0x2e00ce),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e02ba))&65535u));return; }
case UINT32_C(0x2e00d1): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2e00d1),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e00d5): { /* jne 0x2e00da */ tick(s,UINT32_C(0x2e00d5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e00da))&65535u));return;} }
case UINT32_C(0x2e00d7): { /* jmp 0x2e02ba */ tick(s,UINT32_C(0x2e00d7),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e02ba))&65535u));return; }
case UINT32_C(0x2e00da): { /* cmp byte ptr es:[bx], 0x2a */ tick(s,UINT32_C(0x2e00da),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e00de): { /* je 0x2e00e3 */ tick(s,UINT32_C(0x2e00de),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e00e3))&65535u));return;} }
case UINT32_C(0x2e00e0): { /* jmp 0x2e01aa */ tick(s,UINT32_C(0x2e00e0),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e01aa))&65535u));return; }
case UINT32_C(0x2e00e3): { /* mov ax, word ptr [0x950] */ tick(s,UINT32_C(0x2e00e3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x950))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e00e6): { /* mov es, word ptr [0x6d04] */ tick(s,UINT32_C(0x2e00e6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d04))&65535u)),16)); }
case UINT32_C(0x2e00ea): { /* mov word ptr es:[0xad6], ax */ tick(s,UINT32_C(0x2e00ea),4); wr(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e00ee): { /* or ax, ax */ tick(s,UINT32_C(0x2e00ee),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e00f0): { /* jne 0x2e0164 */ tick(s,UINT32_C(0x2e00f0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0164))&65535u));return;} }
case UINT32_C(0x2e00f2): { /* mov es, word ptr [0x6d06] */ tick(s,UINT32_C(0x2e00f2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d06))&65535u)),16)); }
case UINT32_C(0x2e00f6): { /* mov word ptr es:[0xd34], ax */ tick(s,UINT32_C(0x2e00f6),4); wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e00fa): { /* mov word ptr es:[0xd32], ax */ tick(s,UINT32_C(0x2e00fa),4); wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e00fe): { /* mov es, word ptr [0x6d0e] */ tick(s,UINT32_C(0x2e00fe),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d0e))&65535u)),16)); }
case UINT32_C(0x2e0102): { /* cmp word ptr es:[0x33fa], 0xc8 */ tick(s,UINT32_C(0x2e0102),7); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33fa))&65535u)),16),b=UINT32_C(0xc8),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e0109): { /* jb 0x2e0154 */ tick(s,UINT32_C(0x2e0109),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0154))&65535u));return;} }
case UINT32_C(0x2e010b): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x2e010b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e010e): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x2e010e),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0111): { /* mov es, word ptr [0x6d06] */ tick(s,UINT32_C(0x2e0111),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d06))&65535u)),16)); }
case UINT32_C(0x2e0115): { /* mov word ptr es:[0xd32], ax */ tick(s,UINT32_C(0x2e0115),4); wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0119): { /* mov word ptr es:[0xd34], dx */ tick(s,UINT32_C(0x2e0119),5); wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e011e): { /* mov al, byte ptr [bp - 0x266] */ tick(s,UINT32_C(0x2e011e),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd9a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e0122): { /* sub ah, ah */ tick(s,UINT32_C(0x2e0122),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e0124): { /* mov es, word ptr [0x6d04] */ tick(s,UINT32_C(0x2e0124),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d04))&65535u)),16)); }
case UINT32_C(0x2e0128): { /* mov word ptr es:[0xad6], ax */ tick(s,UINT32_C(0x2e0128),4); wr(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e012c): { /* push 0x40 */ tick(s,UINT32_C(0x2e012c),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2e012e): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2e012e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x133),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0133): { /* add sp, 2 */ tick(s,UINT32_C(0x2e0133),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0136): { /* mov es, word ptr [0x6d10] */ tick(s,UINT32_C(0x2e0136),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d10))&65535u)),16)); }
case UINT32_C(0x2e013a): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2e013a),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e013e): { /* push ax */ tick(s,UINT32_C(0x2e013e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e013f): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2e013f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x144),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0144): { /* add sp, 2 */ tick(s,UINT32_C(0x2e0144),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0147): { /* push 0x2d */ tick(s,UINT32_C(0x2e0147),2); push(s,UINT32_C(0x2d),16); }
case UINT32_C(0x2e0149): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2e0149),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x14e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e014e): { /* add sp, 2 */ tick(s,UINT32_C(0x2e014e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0151): { /* jmp 0x2e071e */ tick(s,UINT32_C(0x2e0151),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e071e))&65535u));return; }
case UINT32_C(0x2e0154): { /* mov ax, word ptr es:[0x33fa] */ tick(s,UINT32_C(0x2e0154),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x33fa))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0158): { /* inc ax */ tick(s,UINT32_C(0x2e0158),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0159): { /* mov es, word ptr [0x6d04] */ tick(s,UINT32_C(0x2e0159),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d04))&65535u)),16)); }
case UINT32_C(0x2e015d): { /* mov word ptr es:[0xad6], ax */ tick(s,UINT32_C(0x2e015d),4); wr(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0161): { /* jmp 0x2e018e */ if(rd(s,UINT32_C(0x2e0161),16)==0x9090){record_tick(s,UINT32_C(0x2e0161));record_tick(s,UINT32_C(0x2e0162));s->ip=UINT32_C(0x2e0163);return;}tick(s,UINT32_C(0x2e0161),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e018e))&65535u));return; }
case UINT32_C(0x2e0163): { /* nop  */ tick(s,UINT32_C(0x2e0163),1);  }
case UINT32_C(0x2e0164): { /* mov es, word ptr [0x6d08] */ tick(s,UINT32_C(0x2e0164),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d08))&65535u)),16)); }
case UINT32_C(0x2e0168): { /* imul bx, ax, 0x16 */ tick(s,UINT32_C(0x2e0168),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e016b): { /* mov ax, word ptr es:[bx + 0x1786] */ tick(s,UINT32_C(0x2e016b),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1786) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0170): { /* mov dx, word ptr es:[bx + 0x1788] */ tick(s,UINT32_C(0x2e0170),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1788) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0175): { /* mov es, word ptr [0x6d06] */ tick(s,UINT32_C(0x2e0175),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d06))&65535u)),16)); }
case UINT32_C(0x2e0179): { /* mov word ptr es:[0xd32], ax */ tick(s,UINT32_C(0x2e0179),4); wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e017d): { /* mov word ptr es:[0xd34], dx */ tick(s,UINT32_C(0x2e017d),5); wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0182): { /* mov byte ptr [bp - 0x268], 1 */ tick(s,UINT32_C(0x2e0182),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffd98) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2e0187): { /* mov ax, word ptr [0x950] */ tick(s,UINT32_C(0x2e0187),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x950))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e018a): { /* mov word ptr [bp - 0x2ec], ax */ tick(s,UINT32_C(0x2e018a),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd14) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e018e): { /* push 0xb */ tick(s,UINT32_C(0x2e018e),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x2e0190): { /* lea ax, [bp - 0x544] */ tick(s,UINT32_C(0x2e0190),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffabc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0194): { /* push ss */ tick(s,UINT32_C(0x2e0194),1); push(s,s->seg[2],16); }
case UINT32_C(0x2e0195): { /* push ax */ tick(s,UINT32_C(0x2e0195),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0196): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x2e0196),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x19b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e019b): { /* add sp, 6 */ tick(s,UINT32_C(0x2e019b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e019e): { /* sub ah, ah */ tick(s,UINT32_C(0x2e019e),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e01a0): { /* mov es, word ptr [0x6d12] */ tick(s,UINT32_C(0x2e01a0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d12))&65535u)),16)); }
case UINT32_C(0x2e01a4): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2e01a4),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e01a8): { /* jmp 0x2e01c4 */ if(rd(s,UINT32_C(0x2e01a8),16)==0x9090){record_tick(s,UINT32_C(0x2e01a8));record_tick(s,UINT32_C(0x2e01a9));s->ip=UINT32_C(0x2e01aa);return;}tick(s,UINT32_C(0x2e01a8),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e01c4))&65535u));return; }
case UINT32_C(0x2e01aa): { /* push 0xb */ tick(s,UINT32_C(0x2e01aa),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x2e01ac): { /* lea ax, [bp - 0x544] */ tick(s,UINT32_C(0x2e01ac),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffabc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01b0): { /* push ss */ tick(s,UINT32_C(0x2e01b0),1); push(s,s->seg[2],16); }
case UINT32_C(0x2e01b1): { /* push ax */ tick(s,UINT32_C(0x2e01b1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e01b2): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x2e01b2),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1b7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e01b7): { /* add sp, 6 */ tick(s,UINT32_C(0x2e01b7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01ba): { /* sub ah, ah */ tick(s,UINT32_C(0x2e01ba),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e01bc): { /* mov es, word ptr [0x6d12] */ tick(s,UINT32_C(0x2e01bc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d12))&65535u)),16)); }
case UINT32_C(0x2e01c0): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2e01c0),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e01c4): { /* or ax, ax */ tick(s,UINT32_C(0x2e01c4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01c6): { /* jne 0x2e01f4 */ tick(s,UINT32_C(0x2e01c6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e01f4))&65535u));return;} }
case UINT32_C(0x2e01c8): { /* lea ax, [bp - 0x260] */ tick(s,UINT32_C(0x2e01c8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffda0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01cc): { /* push ss */ tick(s,UINT32_C(0x2e01cc),1); push(s,s->seg[2],16); }
case UINT32_C(0x2e01cd): { /* push ax */ tick(s,UINT32_C(0x2e01cd),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e01ce): { /* lea ax, [bp - 0x544] */ tick(s,UINT32_C(0x2e01ce),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffabc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01d2): { /* push ss */ tick(s,UINT32_C(0x2e01d2),1); push(s,s->seg[2],16); }
case UINT32_C(0x2e01d3): { /* push ax */ tick(s,UINT32_C(0x2e01d3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e01d4): { /* lcall 0x228, 0x974 */ tick(s,UINT32_C(0x2e01d4),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x974);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e01d9): { /* add sp, 8 */ tick(s,UINT32_C(0x2e01d9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01dc): { /* lea ax, [bp - 0x544] */ tick(s,UINT32_C(0x2e01dc),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffabc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01e0): { /* push ss */ tick(s,UINT32_C(0x2e01e0),1); push(s,s->seg[2],16); }
case UINT32_C(0x2e01e1): { /* push ax */ tick(s,UINT32_C(0x2e01e1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e01e2): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x2e01e2),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1e7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e01e7): { /* add sp, 4 */ tick(s,UINT32_C(0x2e01e7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01ea): { /* sub ah, ah */ tick(s,UINT32_C(0x2e01ea),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e01ec): { /* mov es, word ptr [0x6d12] */ tick(s,UINT32_C(0x2e01ec),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d12))&65535u)),16)); }
case UINT32_C(0x2e01f0): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2e01f0),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e01f4): { /* or ax, ax */ tick(s,UINT32_C(0x2e01f4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01f6): { /* je 0x2e0248 */ tick(s,UINT32_C(0x2e01f6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0248))&65535u));return;} }
case UINT32_C(0x2e01f8): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x2e01f8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01fb): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x2e01fb),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01fe): { /* mov es, word ptr [0x6d06] */ tick(s,UINT32_C(0x2e01fe),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d06))&65535u)),16)); }
case UINT32_C(0x2e0202): { /* mov word ptr es:[0xd32], ax */ tick(s,UINT32_C(0x2e0202),4); wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0206): { /* mov word ptr es:[0xd34], dx */ tick(s,UINT32_C(0x2e0206),5); wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e020b): { /* mov al, byte ptr [bp - 0x266] */ tick(s,UINT32_C(0x2e020b),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd9a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e020f): { /* sub ah, ah */ tick(s,UINT32_C(0x2e020f),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e0211): { /* mov es, word ptr [0x6d04] */ tick(s,UINT32_C(0x2e0211),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d04))&65535u)),16)); }
case UINT32_C(0x2e0215): { /* mov word ptr es:[0xad6], ax */ tick(s,UINT32_C(0x2e0215),4); wr(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0219): { /* push 0x40 */ tick(s,UINT32_C(0x2e0219),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2e021b): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2e021b),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x220),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0220): { /* add sp, 2 */ tick(s,UINT32_C(0x2e0220),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0223): { /* mov es, word ptr [0x6d10] */ tick(s,UINT32_C(0x2e0223),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d10))&65535u)),16)); }
case UINT32_C(0x2e0227): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2e0227),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2e022b);return;
case UINT32_C(0x2e0228): { /* mov al, byte ptr [0x3408] */ tick(s,UINT32_C(0x2e0228),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e022b): { /* push ax */ tick(s,UINT32_C(0x2e022b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e022c): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2e022c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x231),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0231): { /* add sp, 2 */ tick(s,UINT32_C(0x2e0231),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0234): { /* mov es, word ptr [0x6d12] */ tick(s,UINT32_C(0x2e0234),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d12))&65535u)),16)); }
case UINT32_C(0x2e0238): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x2e0238),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x2e023d): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2e023d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x242),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0242): { /* add sp, 2 */ tick(s,UINT32_C(0x2e0242),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0245): { /* jmp 0x2e071e */ tick(s,UINT32_C(0x2e0245),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e071e))&65535u));return; }
case UINT32_C(0x2e0248): { /* lea ax, [bp - 0x544] */ tick(s,UINT32_C(0x2e0248),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffabc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e024c): { /* push ss */ tick(s,UINT32_C(0x2e024c),1); push(s,s->seg[2],16); }
case UINT32_C(0x2e024d): { /* push ax */ tick(s,UINT32_C(0x2e024d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e024e): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x2e024e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x253),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0253): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0253),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0256): { /* or al, al */ tick(s,UINT32_C(0x2e0256),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e0258): { /* jne 0x2e02aa */ tick(s,UINT32_C(0x2e0258),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e02aa))&65535u));return;} }
case UINT32_C(0x2e025a): { /* cmp byte ptr [bp - 0x538], 3 */ tick(s,UINT32_C(0x2e025a),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffac8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e025f): { /* je 0x2e02aa */ tick(s,UINT32_C(0x2e025f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e02aa))&65535u));return;} }
case UINT32_C(0x2e0261): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x2e0261),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0264): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x2e0264),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0267): { /* mov es, word ptr [0x6d06] */ tick(s,UINT32_C(0x2e0267),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d06))&65535u)),16)); }
case UINT32_C(0x2e026b): { /* mov word ptr es:[0xd32], ax */ tick(s,UINT32_C(0x2e026b),4); wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e026f): { /* mov word ptr es:[0xd34], dx */ tick(s,UINT32_C(0x2e026f),5); wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0274): { /* mov al, byte ptr [bp - 0x266] */ tick(s,UINT32_C(0x2e0274),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd9a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e0278): { /* sub ah, ah */ tick(s,UINT32_C(0x2e0278),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e027a): { /* mov es, word ptr [0x6d04] */ tick(s,UINT32_C(0x2e027a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d04))&65535u)),16)); }
case UINT32_C(0x2e027e): { /* mov word ptr es:[0xad6], ax */ tick(s,UINT32_C(0x2e027e),4); wr(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0282): { /* push 0x40 */ tick(s,UINT32_C(0x2e0282),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2e0284): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2e0284),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x289),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0289): { /* add sp, 2 */ tick(s,UINT32_C(0x2e0289),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e028c): { /* mov es, word ptr [0x6d10] */ tick(s,UINT32_C(0x2e028c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d10))&65535u)),16)); }
case UINT32_C(0x2e0290): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2e0290),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e0294): { /* push ax */ tick(s,UINT32_C(0x2e0294),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0295): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2e0295),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x29a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e029a): { /* add sp, 2 */ tick(s,UINT32_C(0x2e029a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e029d): { /* push 0x28 */ tick(s,UINT32_C(0x2e029d),2); push(s,UINT32_C(0x28),16); }
case UINT32_C(0x2e029f): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2e029f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2a4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e02a4): { /* add sp, 2 */ tick(s,UINT32_C(0x2e02a4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e02a7): { /* pop ds */ tick(s,UINT32_C(0x2e02a7),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2e02a8): { /* leave  */ tick(s,UINT32_C(0x2e02a8),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e02a9): { /* retf  */ tick(s,UINT32_C(0x2e02a9),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e02aa): { /* mov ax, word ptr [bp - 0x534] */ tick(s,UINT32_C(0x2e02aa),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffacc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e02ae): { /* mov dx, word ptr [bp - 0x532] */ tick(s,UINT32_C(0x2e02ae),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffface) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e02b2): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x2e02b2),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e02b5): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x2e02b5),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e02b8): { /* jmp 0x2e02e5 */ if(rd(s,UINT32_C(0x2e02b8),16)==0x9090){record_tick(s,UINT32_C(0x2e02b8));record_tick(s,UINT32_C(0x2e02b9));s->ip=UINT32_C(0x2e02ba);return;}tick(s,UINT32_C(0x2e02b8),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e02e5))&65535u));return; }
case UINT32_C(0x2e02ba): { /* cmp word ptr [0x950], 0 */ tick(s,UINT32_C(0x2e02ba),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x950))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e02bf): { /* jne 0x2e02cc */ tick(s,UINT32_C(0x2e02bf),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e02cc))&65535u));return;} }
case UINT32_C(0x2e02c1): { /* sub ax, ax */ tick(s,UINT32_C(0x2e02c1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e02c3): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x2e02c3),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e02c6): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x2e02c6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e02c9): { /* jmp 0x2e02e5 */ if(rd(s,UINT32_C(0x2e02c9),16)==0x9090){record_tick(s,UINT32_C(0x2e02c9));record_tick(s,UINT32_C(0x2e02ca));s->ip=UINT32_C(0x2e02cb);return;}tick(s,UINT32_C(0x2e02c9),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e02e5))&65535u));return; }
case UINT32_C(0x2e02cb): { /* nop  */ tick(s,UINT32_C(0x2e02cb),1);  }
case UINT32_C(0x2e02cc): { /* mov es, word ptr [0x6d08] */ tick(s,UINT32_C(0x2e02cc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d08))&65535u)),16)); }
case UINT32_C(0x2e02d0): { /* imul bx, word ptr [0x950], 0x16 */ tick(s,UINT32_C(0x2e02d0),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x950))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e02d5): { /* mov ax, word ptr es:[bx + 0x1786] */ tick(s,UINT32_C(0x2e02d5),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1786) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e02da): { /* mov dx, word ptr es:[bx + 0x1788] */ tick(s,UINT32_C(0x2e02da),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1788) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e02df): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x2e02df),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e02e2): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x2e02e2),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e02e5): { /* mov es, word ptr [0x6d0e] */ tick(s,UINT32_C(0x2e02e5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d0e))&65535u)),16)); }
case UINT32_C(0x2e02e9): { /* cmp word ptr es:[0x33fa], 0xc8 */ tick(s,UINT32_C(0x2e02e9),7); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33fa))&65535u)),16),b=UINT32_C(0xc8),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e02f0): { /* jb 0x2e033c */ tick(s,UINT32_C(0x2e02f0),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e033c))&65535u));return;} }
case UINT32_C(0x2e02f2): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x2e02f2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e02f5): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x2e02f5),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e02f8): { /* mov es, word ptr [0x6d06] */ tick(s,UINT32_C(0x2e02f8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d06))&65535u)),16)); }
case UINT32_C(0x2e02fc): { /* mov word ptr es:[0xd32], ax */ tick(s,UINT32_C(0x2e02fc),4); wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0300): { /* mov word ptr es:[0xd34], dx */ tick(s,UINT32_C(0x2e0300),5); wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0305): { /* mov al, byte ptr [bp - 0x266] */ tick(s,UINT32_C(0x2e0305),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd9a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e0309): { /* sub ah, ah */ tick(s,UINT32_C(0x2e0309),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e030b): { /* mov es, word ptr [0x6d04] */ tick(s,UINT32_C(0x2e030b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d04))&65535u)),16)); }
case UINT32_C(0x2e030f): { /* mov word ptr es:[0xad6], ax */ tick(s,UINT32_C(0x2e030f),4); wr(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0313): { /* push 0x40 */ tick(s,UINT32_C(0x2e0313),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2e0315): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2e0315),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x31a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e031a): { /* add sp, 2 */ tick(s,UINT32_C(0x2e031a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e031d): { /* mov es, word ptr [0x6d10] */ tick(s,UINT32_C(0x2e031d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d10))&65535u)),16)); }
case UINT32_C(0x2e0321): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2e0321),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e0325): { /* push ax */ tick(s,UINT32_C(0x2e0325),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0326): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2e0326),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x32b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e032b): { /* add sp, 2 */ tick(s,UINT32_C(0x2e032b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e032e): { /* push 0x2d */ tick(s,UINT32_C(0x2e032e),2); push(s,UINT32_C(0x2d),16); }
case UINT32_C(0x2e0330): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2e0330),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x335),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0335): { /* add sp, 2 */ tick(s,UINT32_C(0x2e0335),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0338): { /* pop ds */ tick(s,UINT32_C(0x2e0338),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2e0339): { /* leave  */ tick(s,UINT32_C(0x2e0339),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e033a): { /* retf  */ tick(s,UINT32_C(0x2e033a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e033b): { /* nop  */ tick(s,UINT32_C(0x2e033b),1);  }
case UINT32_C(0x2e033c): { /* inc word ptr es:[0x33fa] */ tick(s,UINT32_C(0x2e033c),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x33fa))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x33fa))&65535u)),v,16); }
s->ip=UINT32_C(0x2e0341);return;
case UINT32_C(0x2e0340): { /* xor sp, word ptr [0xfaa1] */ tick(s,UINT32_C(0x2e0340),4); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xfffffaa1))&65535u)),16),v=alu(s,6,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2e0344);return;
case UINT32_C(0x2e0341): { /* mov ax, word ptr es:[0x33fa] */ tick(s,UINT32_C(0x2e0341),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x33fa))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2e0345);return;
case UINT32_C(0x2e0344): { /* xor cx, word ptr [bp + 0x406] */ tick(s,UINT32_C(0x2e0344),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x406) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2e0348);return;
case UINT32_C(0x2e0345): { /* mov es, word ptr [0x6d04] */ tick(s,UINT32_C(0x2e0345),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d04))&65535u)),16)); }
s->ip=UINT32_C(0x2e0349);return;
case UINT32_C(0x2e0348): { /* insw word ptr es:[di], dx */ tick(s,UINT32_C(0x2e0348),1); fail(s,"unsupported insw"); }
case UINT32_C(0x2e0349): { /* mov word ptr es:[0xad6], ax */ tick(s,UINT32_C(0x2e0349),4); wr(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e034d): { /* mov word ptr [0x950], ax */ tick(s,UINT32_C(0x2e034d),3); wr(s,(sb(s,3)+((UINT32_C(0x950))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0350): { /* mov cx, word ptr [bp - 8] */ tick(s,UINT32_C(0x2e0350),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0353): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x2e0353),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0356): { /* mov es, word ptr [0x6d06] */ tick(s,UINT32_C(0x2e0356),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d06))&65535u)),16)); }
case UINT32_C(0x2e035a): { /* mov word ptr es:[0xd32], cx */ tick(s,UINT32_C(0x2e035a),5); wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e035f): { /* mov word ptr es:[0xd34], dx */ tick(s,UINT32_C(0x2e035f),5); wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0364): { /* mov es, word ptr [0x6d0a] */ tick(s,UINT32_C(0x2e0364),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d0a))&65535u)),16)); }
case UINT32_C(0x2e0368): { /* mov word ptr es:[0x2f20], cx */ tick(s,UINT32_C(0x2e0368),5); wr(s,(sb(s,0)+((UINT32_C(0x2f20))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e036d): { /* mov word ptr es:[0x2f22], dx */ tick(s,UINT32_C(0x2e036d),5); wr(s,(sb(s,0)+((UINT32_C(0x2f22))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0372): { /* imul bx, ax, 0x16 */ tick(s,UINT32_C(0x2e0372),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0375): { /* mov es, word ptr [0x6d08] */ tick(s,UINT32_C(0x2e0375),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d08))&65535u)),16)); }
case UINT32_C(0x2e0379): { /* mov word ptr es:[bx + 0x178e], cx */ tick(s,UINT32_C(0x2e0379),5); wr(s,(sb(s,0)+((UINT32_C(0x178e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e037e): { /* mov word ptr es:[bx + 0x1790], dx */ tick(s,UINT32_C(0x2e037e),5); wr(s,(sb(s,0)+((UINT32_C(0x1790) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0383): { /* mov word ptr es:[bx + 0x1786], cx */ tick(s,UINT32_C(0x2e0383),5); wr(s,(sb(s,0)+((UINT32_C(0x1786) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0388): { /* mov word ptr es:[bx + 0x1788], dx */ tick(s,UINT32_C(0x2e0388),5); wr(s,(sb(s,0)+((UINT32_C(0x1788) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e038d): { /* mov word ptr es:[bx + 0x1792], cx */ tick(s,UINT32_C(0x2e038d),5); wr(s,(sb(s,0)+((UINT32_C(0x1792) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0392): { /* mov word ptr es:[bx + 0x1794], dx */ tick(s,UINT32_C(0x2e0392),5); wr(s,(sb(s,0)+((UINT32_C(0x1794) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0397): { /* and byte ptr es:[bx + 0x179a], 0x5f */ tick(s,UINT32_C(0x2e0397),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2e039d): { /* mov es, word ptr [0x6cfe] */ tick(s,UINT32_C(0x2e039d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cfe))&65535u)),16)); }
case UINT32_C(0x2e03a1): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x2e03a1),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e03a7): { /* jne 0x2e03ac */ tick(s,UINT32_C(0x2e03a7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e03ac))&65535u));return;} }
case UINT32_C(0x2e03a9): { /* jmp 0x2e0488 */ tick(s,UINT32_C(0x2e03a9),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e0488))&65535u));return; }
case UINT32_C(0x2e03ac): { /* push 0x228 */ tick(s,UINT32_C(0x2e03ac),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x2e03af): { /* push 0x1546 */ tick(s,UINT32_C(0x2e03af),3); push(s,UINT32_C(0x1546),16); }
case UINT32_C(0x2e03b2): { /* push es */ tick(s,UINT32_C(0x2e03b2),1); push(s,s->seg[0],16); }
case UINT32_C(0x2e03b3): { /* push 0xa42 */ tick(s,UINT32_C(0x2e03b3),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x2e03b6): { /* lcall 0x210, 0x1f8 */ tick(s,UINT32_C(0x2e03b6),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0x1f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x3bb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e03bb): { /* add sp, 8 */ tick(s,UINT32_C(0x2e03bb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e03be): { /* mov word ptr [bp - 0x264], ax */ tick(s,UINT32_C(0x2e03be),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd9c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e03c2): { /* mov word ptr [bp - 0x262], dx */ tick(s,UINT32_C(0x2e03c2),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd9e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e03c6): { /* or dx, ax */ tick(s,UINT32_C(0x2e03c6),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e03c8): { /* jne 0x2e03cd */ tick(s,UINT32_C(0x2e03c8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e03cd))&65535u));return;} }
case UINT32_C(0x2e03ca): { /* jmp 0x2e0488 */ tick(s,UINT32_C(0x2e03ca),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e0488))&65535u));return; }
case UINT32_C(0x2e03cd): { /* mov es, word ptr [0x6d14] */ tick(s,UINT32_C(0x2e03cd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d14))&65535u)),16)); }
case UINT32_C(0x2e03d1): { /* cmp byte ptr es:[0x341c], 0 */ tick(s,UINT32_C(0x2e03d1),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e03d7): { /* je 0x2e03e8 */ tick(s,UINT32_C(0x2e03d7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e03e8))&65535u));return;} }
case UINT32_C(0x2e03d9): { /* push 1 */ tick(s,UINT32_C(0x2e03d9),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2e03db): { /* push word ptr [bp - 0x262] */ tick(s,UINT32_C(0x2e03db),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffd9e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e03df): { /* push ax */ tick(s,UINT32_C(0x2e03df),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e03e0): { /* lcall 0x228, 0x7ac */ tick(s,UINT32_C(0x2e03e0),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x7ac);push(s,s->seg[CS],16);push(s,UINT32_C(0x3e5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e03e5): { /* add sp, 6 */ tick(s,UINT32_C(0x2e03e5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e03e8): { /* les bx, ptr [bp - 0x264] */ tick(s,UINT32_C(0x2e03e8),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffd9c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2e03ec): { /* test byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x2e03ec),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e03f1): { /* je 0x2e040a */ tick(s,UINT32_C(0x2e03f1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e040a))&65535u));return;} }
case UINT32_C(0x2e03f3): { /* cmp word ptr es:[bx + 0x16], 6 */ tick(s,UINT32_C(0x2e03f3),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e03f8): { /* je 0x2e040a */ tick(s,UINT32_C(0x2e03f8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e040a))&65535u));return;} }
case UINT32_C(0x2e03fa): { /* push 0x35 */ tick(s,UINT32_C(0x2e03fa),2); push(s,UINT32_C(0x35),16); }
case UINT32_C(0x2e03fc): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2e03fc),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x401),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0401): { /* add sp, 2 */ tick(s,UINT32_C(0x2e0401),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0404): { /* jmp 0x2e0488 */ tick(s,UINT32_C(0x2e0404),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e0488))&65535u));return; }
case UINT32_C(0x2e0407): { /* nop  */ tick(s,UINT32_C(0x2e0407),1);  }
case UINT32_C(0x2e0408): { /* nop  */ tick(s,UINT32_C(0x2e0408),1);  }
case UINT32_C(0x2e0409): { /* nop  */ tick(s,UINT32_C(0x2e0409),1);  }
case UINT32_C(0x2e040a): { /* mov word ptr es:[bx + 0x16], 0 */ tick(s,UINT32_C(0x2e040a),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2e0410): { /* mov es, word ptr [0x6d04] */ tick(s,UINT32_C(0x2e0410),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d04))&65535u)),16)); }
case UINT32_C(0x2e0414): { /* mov ax, word ptr es:[0xad6] */ tick(s,UINT32_C(0x2e0414),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0418): { /* les bx, ptr [bp - 0x264] */ tick(s,UINT32_C(0x2e0418),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffd9c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2e041c): { /* mov word ptr es:[bx + 0x14], ax */ tick(s,UINT32_C(0x2e041c),4); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0420): { /* mov es, word ptr [0x6d06] */ tick(s,UINT32_C(0x2e0420),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d06))&65535u)),16)); }
case UINT32_C(0x2e0424): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x2e0424),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0428): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x2e0428),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e042d): { /* les bx, ptr [bp - 0x264] */ tick(s,UINT32_C(0x2e042d),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffd9c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2e0431): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x2e0431),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0435): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x2e0435),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0439): { /* test byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x2e0439),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e043e): { /* jne 0x2e047a */ tick(s,UINT32_C(0x2e043e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e047a))&65535u));return;} }
case UINT32_C(0x2e0440): { /* and byte ptr es:[bx + 0x18], 0xf7 */ tick(s,UINT32_C(0x2e0440),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xf7),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2e0445): { /* push 0x338 */ tick(s,UINT32_C(0x2e0445),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2e0448): { /* push 0xa42 */ tick(s,UINT32_C(0x2e0448),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x2e044b): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x2e044b),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x450),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0450): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0450),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0453): { /* mov es, word ptr [0x6d16] */ tick(s,UINT32_C(0x2e0453),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d16))&65535u)),16)); }
case UINT32_C(0x2e0457): { /* mov cl, byte ptr es:[0x3404] */ tick(s,UINT32_C(0x2e0457),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e045c): { /* sub ch, ch */ tick(s,UINT32_C(0x2e045c),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e045e): { /* cmp cx, ax */ tick(s,UINT32_C(0x2e045e),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e0460): { /* jbe 0x2e0464 */ tick(s,UINT32_C(0x2e0460),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2e0464))&65535u));return;} }
case UINT32_C(0x2e0462): { /* jmp 0x2e047a */ if(rd(s,UINT32_C(0x2e0462),16)==0x9090){record_tick(s,UINT32_C(0x2e0462));record_tick(s,UINT32_C(0x2e0463));s->ip=UINT32_C(0x2e0464);return;}tick(s,UINT32_C(0x2e0462),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e047a))&65535u));return; }
case UINT32_C(0x2e0464): { /* push 0x338 */ tick(s,UINT32_C(0x2e0464),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2e0467): { /* push 0xa42 */ tick(s,UINT32_C(0x2e0467),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x2e046a): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x2e046a),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x46f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e046f): { /* add sp, 4 */ tick(s,UINT32_C(0x2e046f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0472): { /* mov es, word ptr [0x6d16] */ tick(s,UINT32_C(0x2e0472),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d16))&65535u)),16)); }
case UINT32_C(0x2e0476): { /* mov byte ptr es:[0x3404], al */ tick(s,UINT32_C(0x2e0476),4); wr(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e047a): { /* les bx, ptr [bp - 0x264] */ tick(s,UINT32_C(0x2e047a),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffd9c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2e047e): { /* or byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x2e047e),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2e0483): { /* and byte ptr es:[bx + 0x18], 0xee */ tick(s,UINT32_C(0x2e0483),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xee),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2e0488): { /* mov es, word ptr [0x6d18] */ tick(s,UINT32_C(0x2e0488),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d18))&65535u)),16)); }
case UINT32_C(0x2e048c): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x2e048c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0492): { /* je 0x2e04ed */ tick(s,UINT32_C(0x2e0492),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e04ed))&65535u));return;} }
case UINT32_C(0x2e0494): { /* cmp byte ptr [bp - 0x268], 0 */ tick(s,UINT32_C(0x2e0494),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffd98) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0499): { /* je 0x2e04c6 */ tick(s,UINT32_C(0x2e0499),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e04c6))&65535u));return;} }
case UINT32_C(0x2e049b): { /* mov es, word ptr [0x6d04] */ tick(s,UINT32_C(0x2e049b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d04))&65535u)),16)); }
case UINT32_C(0x2e049f): { /* push word ptr es:[0xad6] */ tick(s,UINT32_C(0x2e049f),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),16); }
case UINT32_C(0x2e04a4): { /* push 0 */ tick(s,UINT32_C(0x2e04a4),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2e04a6): { /* push 0 */ tick(s,UINT32_C(0x2e04a6),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2e04a8): { /* lea ax, [bp - 0x260] */ tick(s,UINT32_C(0x2e04a8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffda0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e04ac): { /* push ss */ tick(s,UINT32_C(0x2e04ac),1); push(s,s->seg[2],16); }
case UINT32_C(0x2e04ad): { /* push ax */ tick(s,UINT32_C(0x2e04ad),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e04ae): { /* lcall 0x250, 0x10c8 */ tick(s,UINT32_C(0x2e04ae),5); uint32_t selector=UINT32_C(0x250),offset=UINT32_C(0x10c8);push(s,s->seg[CS],16);push(s,UINT32_C(0x4b3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e04b3): { /* add sp, 4 */ tick(s,UINT32_C(0x2e04b3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e04b6): { /* push dx */ tick(s,UINT32_C(0x2e04b6),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e04b7): { /* push ax */ tick(s,UINT32_C(0x2e04b7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e04b8): { /* push 1 */ tick(s,UINT32_C(0x2e04b8),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2e04ba): { /* push 0x69 */ tick(s,UINT32_C(0x2e04ba),2); push(s,UINT32_C(0x69),16); }
case UINT32_C(0x2e04bc): { /* lcall 0x250, 0x1038 */ tick(s,UINT32_C(0x2e04bc),5); uint32_t selector=UINT32_C(0x250),offset=UINT32_C(0x1038);push(s,s->seg[CS],16);push(s,UINT32_C(0x4c1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e04c1): { /* add sp, 0xe */ tick(s,UINT32_C(0x2e04c1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e04c4): { /* jmp 0x2e04ed */ if(rd(s,UINT32_C(0x2e04c4),16)==0x9090){record_tick(s,UINT32_C(0x2e04c4));record_tick(s,UINT32_C(0x2e04c5));s->ip=UINT32_C(0x2e04c6);return;}tick(s,UINT32_C(0x2e04c4),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e04ed))&65535u));return; }
case UINT32_C(0x2e04c6): { /* mov es, word ptr [0x6d04] */ tick(s,UINT32_C(0x2e04c6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d04))&65535u)),16)); }
case UINT32_C(0x2e04ca): { /* push word ptr es:[0xad6] */ tick(s,UINT32_C(0x2e04ca),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),16); }
case UINT32_C(0x2e04cf): { /* push 0 */ tick(s,UINT32_C(0x2e04cf),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2e04d1): { /* push 0 */ tick(s,UINT32_C(0x2e04d1),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2e04d3): { /* mov es, word ptr [0x6d06] */ tick(s,UINT32_C(0x2e04d3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d06))&65535u)),16)); }
case UINT32_C(0x2e04d7): { /* push word ptr es:[0xd34] */ tick(s,UINT32_C(0x2e04d7),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),16); }
case UINT32_C(0x2e04dc): { /* push word ptr es:[0xd32] */ tick(s,UINT32_C(0x2e04dc),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),16); }
case UINT32_C(0x2e04e1): { /* push 1 */ tick(s,UINT32_C(0x2e04e1),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2e04e3): { /* push 1 */ tick(s,UINT32_C(0x2e04e3),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2e04e5): { /* lcall 0x250, 0x1038 */ tick(s,UINT32_C(0x2e04e5),5); uint32_t selector=UINT32_C(0x250),offset=UINT32_C(0x1038);push(s,s->seg[CS],16);push(s,UINT32_C(0x4ea),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e04ea): { /* add sp, 0xe */ tick(s,UINT32_C(0x2e04ea),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e04ed): { /* mov es, word ptr [0x6d0c] */ tick(s,UINT32_C(0x2e04ed),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d0c))&65535u)),16)); }
case UINT32_C(0x2e04f1): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2e04f1),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2e04f6): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x2e04f6),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e04fa): { /* je 0x2e04ff */ tick(s,UINT32_C(0x2e04fa),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e04ff))&65535u));return;} }
case UINT32_C(0x2e04fc): { /* jmp 0x2e064b */ tick(s,UINT32_C(0x2e04fc),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e064b))&65535u));return; }
case UINT32_C(0x2e04ff): { /* mov es, word ptr [0x6d0c] */ tick(s,UINT32_C(0x2e04ff),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d0c))&65535u)),16)); }
case UINT32_C(0x2e0503): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2e0503),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2e0508): { /* mov es, word ptr [0x6d1a] */ tick(s,UINT32_C(0x2e0508),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d1a))&65535u)),16)); }
case UINT32_C(0x2e050c): { /* cmp byte ptr es:[0x3405], 0 */ tick(s,UINT32_C(0x2e050c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3405))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0512): { /* jne 0x2e0524 */ tick(s,UINT32_C(0x2e0512),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0524))&65535u));return;} }
case UINT32_C(0x2e0514): { /* lea ax, [bp - 0x2ea] */ tick(s,UINT32_C(0x2e0514),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd16) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0518): { /* push ss */ tick(s,UINT32_C(0x2e0518),1); push(s,s->seg[2],16); }
case UINT32_C(0x2e0519): { /* push ax */ tick(s,UINT32_C(0x2e0519),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e051a): { /* lcall 0x228, 0x11ba */ tick(s,UINT32_C(0x2e051a),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x11ba);push(s,s->seg[CS],16);push(s,UINT32_C(0x51f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e051f): { /* add sp, 4 */ tick(s,UINT32_C(0x2e051f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0522): { /* jmp 0x2e0532 */ if(rd(s,UINT32_C(0x2e0522),16)==0x9090){record_tick(s,UINT32_C(0x2e0522));record_tick(s,UINT32_C(0x2e0523));s->ip=UINT32_C(0x2e0524);return;}tick(s,UINT32_C(0x2e0522),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e0532))&65535u));return; }
case UINT32_C(0x2e0524): { /* lea ax, [bp - 0x2ea] */ tick(s,UINT32_C(0x2e0524),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd16) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0528): { /* push ss */ tick(s,UINT32_C(0x2e0528),1); push(s,s->seg[2],16); }
case UINT32_C(0x2e0529): { /* push ax */ tick(s,UINT32_C(0x2e0529),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e052a): { /* lcall 0x228, 0x1356 */ tick(s,UINT32_C(0x2e052a),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x1356);push(s,s->seg[CS],16);push(s,UINT32_C(0x52f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e052f): { /* add sp, 4 */ tick(s,UINT32_C(0x2e052f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0532): { /* cmp byte ptr [bp - 0x2ea], 0 */ tick(s,UINT32_C(0x2e0532),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffd16) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0537): { /* jne 0x2e0562 */ tick(s,UINT32_C(0x2e0537),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0562))&65535u));return;} }
case UINT32_C(0x2e0539): { /* push 0x40 */ tick(s,UINT32_C(0x2e0539),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2e053b): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2e053b),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x540),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0540): { /* add sp, 2 */ tick(s,UINT32_C(0x2e0540),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0543): { /* mov es, word ptr [0x6d10] */ tick(s,UINT32_C(0x2e0543),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d10))&65535u)),16)); }
case UINT32_C(0x2e0547): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2e0547),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e054b): { /* push ax */ tick(s,UINT32_C(0x2e054b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e054c): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2e054c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x551),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0551): { /* add sp, 2 */ tick(s,UINT32_C(0x2e0551),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0554): { /* push 0x2a */ tick(s,UINT32_C(0x2e0554),2); push(s,UINT32_C(0x2a),16); }
case UINT32_C(0x2e0556): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2e0556),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x55b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e055b): { /* add sp, 2 */ tick(s,UINT32_C(0x2e055b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e055e): { /* pop ds */ tick(s,UINT32_C(0x2e055e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2e055f): { /* leave  */ tick(s,UINT32_C(0x2e055f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0560): { /* retf  */ tick(s,UINT32_C(0x2e0560),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e0561): { /* nop  */ tick(s,UINT32_C(0x2e0561),1);  }
case UINT32_C(0x2e0562): { /* push 0x228 */ tick(s,UINT32_C(0x2e0562),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x2e0565): { /* push 0x151c */ tick(s,UINT32_C(0x2e0565),3); push(s,UINT32_C(0x151c),16); }
case UINT32_C(0x2e0568): { /* lea ax, [bp - 0x2ea] */ tick(s,UINT32_C(0x2e0568),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd16) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e056c): { /* push ss */ tick(s,UINT32_C(0x2e056c),1); push(s,s->seg[2],16); }
case UINT32_C(0x2e056d): { /* push ax */ tick(s,UINT32_C(0x2e056d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e056e): { /* lcall 0x210, 0x1f8 */ tick(s,UINT32_C(0x2e056e),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0x1f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x573),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0573): { /* add sp, 8 */ tick(s,UINT32_C(0x2e0573),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0576): { /* mov word ptr [bp - 0x264], ax */ tick(s,UINT32_C(0x2e0576),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd9c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e057a): { /* mov word ptr [bp - 0x262], dx */ tick(s,UINT32_C(0x2e057a),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd9e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e057e): { /* or dx, ax */ tick(s,UINT32_C(0x2e057e),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0580): { /* jne 0x2e0585 */ tick(s,UINT32_C(0x2e0580),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0585))&65535u));return;} }
case UINT32_C(0x2e0582): { /* jmp 0x2e064b */ tick(s,UINT32_C(0x2e0582),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e064b))&65535u));return; }
case UINT32_C(0x2e0585): { /* mov es, word ptr [0x6d14] */ tick(s,UINT32_C(0x2e0585),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d14))&65535u)),16)); }
case UINT32_C(0x2e0589): { /* cmp byte ptr es:[0x341c], 0 */ tick(s,UINT32_C(0x2e0589),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e058f): { /* je 0x2e05a0 */ tick(s,UINT32_C(0x2e058f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e05a0))&65535u));return;} }
case UINT32_C(0x2e0591): { /* push 1 */ tick(s,UINT32_C(0x2e0591),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2e0593): { /* push word ptr [bp - 0x262] */ tick(s,UINT32_C(0x2e0593),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffd9e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e0597): { /* push ax */ tick(s,UINT32_C(0x2e0597),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0598): { /* lcall 0x228, 0x7ac */ tick(s,UINT32_C(0x2e0598),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x7ac);push(s,s->seg[CS],16);push(s,UINT32_C(0x59d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e059d): { /* add sp, 6 */ tick(s,UINT32_C(0x2e059d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e05a0): { /* les bx, ptr [bp - 0x264] */ tick(s,UINT32_C(0x2e05a0),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffd9c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2e05a4): { /* test byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x2e05a4),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e05a9): { /* je 0x2e05d6 */ tick(s,UINT32_C(0x2e05a9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e05d6))&65535u));return;} }
case UINT32_C(0x2e05ab): { /* push 0x40 */ tick(s,UINT32_C(0x2e05ab),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2e05ad): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2e05ad),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x5b2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e05b2): { /* add sp, 2 */ tick(s,UINT32_C(0x2e05b2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e05b5): { /* mov es, word ptr [0x6d10] */ tick(s,UINT32_C(0x2e05b5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d10))&65535u)),16)); }
case UINT32_C(0x2e05b9): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2e05b9),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e05bd): { /* push ax */ tick(s,UINT32_C(0x2e05bd),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e05be): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2e05be),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x5c3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e05c3): { /* add sp, 2 */ tick(s,UINT32_C(0x2e05c3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e05c6): { /* push 0x2a */ tick(s,UINT32_C(0x2e05c6),2); push(s,UINT32_C(0x2a),16); }
case UINT32_C(0x2e05c8): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2e05c8),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x5cd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e05cd): { /* add sp, 2 */ tick(s,UINT32_C(0x2e05cd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e05d0): { /* pop ds */ tick(s,UINT32_C(0x2e05d0),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2e05d1): { /* leave  */ tick(s,UINT32_C(0x2e05d1),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e05d2): { /* retf  */ tick(s,UINT32_C(0x2e05d2),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e05d3): { /* jmp 0x2e064b */ if(rd(s,UINT32_C(0x2e05d3),16)==0x9090){record_tick(s,UINT32_C(0x2e05d3));record_tick(s,UINT32_C(0x2e05d4));s->ip=UINT32_C(0x2e05d5);return;}tick(s,UINT32_C(0x2e05d3),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e064b))&65535u));return; }
case UINT32_C(0x2e05d5): { /* nop  */ tick(s,UINT32_C(0x2e05d5),1);  }
case UINT32_C(0x2e05d6): { /* mov word ptr es:[bx + 0x16], 0xe */ tick(s,UINT32_C(0x2e05d6),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xe),16); }
case UINT32_C(0x2e05dc): { /* or byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x2e05dc),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2e05e1): { /* lea ax, [bp - 0x2ea] */ tick(s,UINT32_C(0x2e05e1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd16) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e05e5): { /* push ss */ tick(s,UINT32_C(0x2e05e5),1); push(s,s->seg[2],16); }
case UINT32_C(0x2e05e6): { /* push ax */ tick(s,UINT32_C(0x2e05e6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e05e7): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x2e05e7),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x5ec),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e05ec): { /* add sp, 4 */ tick(s,UINT32_C(0x2e05ec),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e05ef): { /* mov es, word ptr [0x6d1c] */ tick(s,UINT32_C(0x2e05ef),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d1c))&65535u)),16)); }
case UINT32_C(0x2e05f3): { /* mov cl, byte ptr es:[0x33fc] */ tick(s,UINT32_C(0x2e05f3),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x33fc))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e05f8): { /* sub ch, ch */ tick(s,UINT32_C(0x2e05f8),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e05fa): { /* cmp cx, ax */ tick(s,UINT32_C(0x2e05fa),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e05fc): { /* jbe 0x2e0600 */ tick(s,UINT32_C(0x2e05fc),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2e0600))&65535u));return;} }
case UINT32_C(0x2e05fe): { /* jmp 0x2e0616 */ if(rd(s,UINT32_C(0x2e05fe),16)==0x9090){record_tick(s,UINT32_C(0x2e05fe));record_tick(s,UINT32_C(0x2e05ff));s->ip=UINT32_C(0x2e0600);return;}tick(s,UINT32_C(0x2e05fe),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e0616))&65535u));return; }
case UINT32_C(0x2e0600): { /* lea ax, [bp - 0x2ea] */ tick(s,UINT32_C(0x2e0600),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd16) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0604): { /* push ss */ tick(s,UINT32_C(0x2e0604),1); push(s,s->seg[2],16); }
case UINT32_C(0x2e0605): { /* push ax */ tick(s,UINT32_C(0x2e0605),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0606): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x2e0606),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x60b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e060b): { /* add sp, 4 */ tick(s,UINT32_C(0x2e060b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e060e): { /* mov es, word ptr [0x6d1c] */ tick(s,UINT32_C(0x2e060e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d1c))&65535u)),16)); }
case UINT32_C(0x2e0612): { /* mov byte ptr es:[0x33fc], al */ tick(s,UINT32_C(0x2e0612),4); wr(s,(sb(s,0)+((UINT32_C(0x33fc))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e0616): { /* mov es, word ptr [0x6d04] */ tick(s,UINT32_C(0x2e0616),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d04))&65535u)),16)); }
case UINT32_C(0x2e061a): { /* mov ax, word ptr es:[0xad6] */ tick(s,UINT32_C(0x2e061a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e061e): { /* les bx, ptr [bp - 0x264] */ tick(s,UINT32_C(0x2e061e),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffd9c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2e0622): { /* mov word ptr es:[bx + 0x14], ax */ tick(s,UINT32_C(0x2e0622),4); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0626): { /* mov es, word ptr [0x6d1e] */ tick(s,UINT32_C(0x2e0626),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d1e))&65535u)),16)); }
case UINT32_C(0x2e062a): { /* mov ax, word ptr es:[0xac2] */ tick(s,UINT32_C(0x2e062a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e062e): { /* mov dx, word ptr es:[0xac4] */ tick(s,UINT32_C(0x2e062e),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0633): { /* mov es, word ptr [0x6d04] */ tick(s,UINT32_C(0x2e0633),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d04))&65535u)),16)); }
case UINT32_C(0x2e0637): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x2e0637),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e063d): { /* mov es, word ptr [0x6d08] */ tick(s,UINT32_C(0x2e063d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d08))&65535u)),16)); }
case UINT32_C(0x2e0641): { /* mov word ptr es:[bx + 0x178a], ax */ tick(s,UINT32_C(0x2e0641),5); wr(s,(sb(s,0)+((UINT32_C(0x178a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0646): { /* mov word ptr es:[bx + 0x178c], dx */ tick(s,UINT32_C(0x2e0646),5); wr(s,(sb(s,0)+((UINT32_C(0x178c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e064b): { /* mov es, word ptr [0x6d0c] */ tick(s,UINT32_C(0x2e064b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d0c))&65535u)),16)); }
case UINT32_C(0x2e064f): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2e064f),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2e0654): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2e0654),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e0657): { /* cwde  */ tick(s,UINT32_C(0x2e0657),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0658): { /* push ax */ tick(s,UINT32_C(0x2e0658),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0659): { /* push ds */ tick(s,UINT32_C(0x2e0659),1); push(s,s->seg[3],16); }
case UINT32_C(0x2e065a): { /* push 0x94a */ tick(s,UINT32_C(0x2e065a),3); push(s,UINT32_C(0x94a),16); }
case UINT32_C(0x2e065d): { /* lcall 0x290, 0x1c6e */ tick(s,UINT32_C(0x2e065d),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1c6e);push(s,s->seg[CS],16);push(s,UINT32_C(0x662),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0662): { /* add sp, 6 */ tick(s,UINT32_C(0x2e0662),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0665): { /* or dx, ax */ tick(s,UINT32_C(0x2e0665),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0667): { /* jne 0x2e0674 */ tick(s,UINT32_C(0x2e0667),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0674))&65535u));return;} }
case UINT32_C(0x2e0669): { /* push 0x86 */ tick(s,UINT32_C(0x2e0669),3); push(s,UINT32_C(0x86),16); }
case UINT32_C(0x2e066c): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2e066c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x671),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0671): { /* add sp, 2 */ tick(s,UINT32_C(0x2e0671),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0674): { /* push 1 */ tick(s,UINT32_C(0x2e0674),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2e0676): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2e0676),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x67b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e067b): { /* add sp, 2 */ tick(s,UINT32_C(0x2e067b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e067e): { /* mov es, word ptr [0x6d10] */ tick(s,UINT32_C(0x2e067e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d10))&65535u)),16)); }
case UINT32_C(0x2e0682): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2e0682),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0688): { /* jne 0x2e068c */ tick(s,UINT32_C(0x2e0688),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e068c))&65535u));return;} }
case UINT32_C(0x2e068a): { /* je 0x2e0694 */ tick(s,UINT32_C(0x2e068a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0694))&65535u));return;} }
case UINT32_C(0x2e068c): { /* mov word ptr [bp - 0x546], 1 */ tick(s,UINT32_C(0x2e068c),6); wr(s,(sb(s,2)+((UINT32_C(0xfffffaba) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2e0692): { /* jmp 0x2e069a */ if(rd(s,UINT32_C(0x2e0692),16)==0x9090){record_tick(s,UINT32_C(0x2e0692));record_tick(s,UINT32_C(0x2e0693));s->ip=UINT32_C(0x2e0694);return;}tick(s,UINT32_C(0x2e0692),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e069a))&65535u));return; }
case UINT32_C(0x2e0694): { /* mov word ptr [bp - 0x546], 0 */ tick(s,UINT32_C(0x2e0694),6); wr(s,(sb(s,2)+((UINT32_C(0xfffffaba) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2e069a): { /* mov al, byte ptr [bp - 0x546] */ tick(s,UINT32_C(0x2e069a),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffaba) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e069e): { /* push ax */ tick(s,UINT32_C(0x2e069e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e069f): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2e069f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x6a4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e06a4): { /* add sp, 2 */ tick(s,UINT32_C(0x2e06a4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e06a7): { /* mov es, word ptr [0x6d00] */ tick(s,UINT32_C(0x2e06a7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d00))&65535u)),16)); }
case UINT32_C(0x2e06ab): { /* mov al, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x2e06ab),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e06af): { /* sub ah, ah */ tick(s,UINT32_C(0x2e06af),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e06b1): { /* push ax */ tick(s,UINT32_C(0x2e06b1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e06b2): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2e06b2),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x6b7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e06b7): { /* add sp, 2 */ tick(s,UINT32_C(0x2e06b7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e06ba): { /* mov al, byte ptr [bp - 0x268] */ tick(s,UINT32_C(0x2e06ba),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd98) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e06be): { /* mov es, word ptr [0x6d20] */ tick(s,UINT32_C(0x2e06be),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d20))&65535u)),16)); }
case UINT32_C(0x2e06c2): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x2e06c2),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2e06c7): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x2e06c7),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e06ca): { /* mov es, word ptr [0x6d20] */ tick(s,UINT32_C(0x2e06ca),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d20))&65535u)),16)); }
case UINT32_C(0x2e06ce): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x2e06ce),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x2e06d3): { /* mov es, word ptr [0x6d04] */ tick(s,UINT32_C(0x2e06d3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d04))&65535u)),16)); }
case UINT32_C(0x2e06d7): { /* push word ptr es:[0xad6] */ tick(s,UINT32_C(0x2e06d7),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),16); }
case UINT32_C(0x2e06dc): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2e06dc),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x6e1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e06e1): { /* add sp, 2 */ tick(s,UINT32_C(0x2e06e1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e06e4): { /* mov es, word ptr [0x6d06] */ tick(s,UINT32_C(0x2e06e4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d06))&65535u)),16)); }
case UINT32_C(0x2e06e8): { /* push word ptr es:[0xd34] */ tick(s,UINT32_C(0x2e06e8),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),16); }
case UINT32_C(0x2e06ed): { /* push word ptr es:[0xd32] */ tick(s,UINT32_C(0x2e06ed),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),16); }
case UINT32_C(0x2e06f2): { /* lcall 0x230, 0x38c */ tick(s,UINT32_C(0x2e06f2),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x38c);push(s,s->seg[CS],16);push(s,UINT32_C(0x6f7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e06f7): { /* add sp, 4 */ tick(s,UINT32_C(0x2e06f7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e06fa): { /* cmp byte ptr [bp - 0x268], 0 */ tick(s,UINT32_C(0x2e06fa),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffd98) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e06ff): { /* je 0x2e071b */ tick(s,UINT32_C(0x2e06ff),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e071b))&65535u));return;} }
case UINT32_C(0x2e0701): { /* push word ptr [bp - 0x2ec] */ tick(s,UINT32_C(0x2e0701),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffd14) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e0705): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2e0705),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x70a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e070a): { /* add sp, 2 */ tick(s,UINT32_C(0x2e070a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e070d): { /* lea ax, [bp - 0x260] */ tick(s,UINT32_C(0x2e070d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffda0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0711): { /* push ss */ tick(s,UINT32_C(0x2e0711),1); push(s,s->seg[2],16); }
case UINT32_C(0x2e0712): { /* push ax */ tick(s,UINT32_C(0x2e0712),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0713): { /* lcall 0x228, 0xf98 */ tick(s,UINT32_C(0x2e0713),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0xf98);push(s,s->seg[CS],16);push(s,UINT32_C(0x718),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0718): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0718),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e071b): { /* pop ds */ tick(s,UINT32_C(0x2e071b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2e071c): { /* leave  */ tick(s,UINT32_C(0x2e071c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e071d): { /* retf  */ tick(s,UINT32_C(0x2e071d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e071e): { /* pop ds */ tick(s,UINT32_C(0x2e071e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2e071f): { /* leave  */ tick(s,UINT32_C(0x2e071f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0720): { /* retf  */ tick(s,UINT32_C(0x2e0720),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e0721): { /* nop  */ tick(s,UINT32_C(0x2e0721),1);  }
case UINT32_C(0x2e0722): { /* enter 0x10, 0 */ tick(s,UINT32_C(0x2e0722),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-16); }
case UINT32_C(0x2e0726): { /* push si */ tick(s,UINT32_C(0x2e0726),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0727): { /* push ds */ tick(s,UINT32_C(0x2e0727),1); push(s,s->seg[3],16); }
case UINT32_C(0x2e0728): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2e0728),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e072b): { /* mov ds, ax */ tick(s,UINT32_C(0x2e072b),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2e072d): { /* mov es, word ptr [0x22] */ tick(s,UINT32_C(0x2e072d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x22))&65535u)),16)); }
s->ip=UINT32_C(0x2e0731);return;
default: fail(s,"untranslated instruction address"); }}
