static void page_350(CPU *s) { switch(s->ip) {
case UINT32_C(0x350000): { /* pop ds */ tick(s,UINT32_C(0x350000),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x350001): { /* leave  */ tick(s,UINT32_C(0x350001),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350002): { /* retf  */ tick(s,UINT32_C(0x350002),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x350003): { /* nop  */ tick(s,UINT32_C(0x350003),1);  }
case UINT32_C(0x350004): { /* enter 0x8e, 0 */ tick(s,UINT32_C(0x350004),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-142); }
case UINT32_C(0x350008): { /* push si */ tick(s,UINT32_C(0x350008),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x350009): { /* push ds */ tick(s,UINT32_C(0x350009),1); push(s,s->seg[3],16); }
case UINT32_C(0x35000a): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x35000a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x35000d);return;
case UINT32_C(0x35000b): { /* inc ax */ tick(s,UINT32_C(0x35000b),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35000c): { /* add cx, word ptr [bp - 0x7128] */ tick(s,UINT32_C(0x35000c),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffff8ed8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x350010);return;
case UINT32_C(0x35000d): { /* mov ds, ax */ tick(s,UINT32_C(0x35000d),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
s->ip=UINT32_C(0x35000f);return;
case UINT32_C(0x35000e): { /* fmul dword ptr [bp + 0x3006] */ tick(s,UINT32_C(0x35000e),4); s->fp[s->top]=s->fp[s->top] * fp_load(s,(sb(s,2)+((UINT32_C(0x3006) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),4); }
s->ip=UINT32_C(0x350012);return;
case UINT32_C(0x35000f): { /* mov es, word ptr [0x6e30] */ tick(s,UINT32_C(0x35000f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e30))&65535u)),16)); }
s->ip=UINT32_C(0x350013);return;
case UINT32_C(0x350010): { /* push es */ tick(s,UINT32_C(0x350010),1); push(s,s->seg[0],16); }
case UINT32_C(0x350011): { /* xor byte ptr [bp + 0x26], ch */ tick(s,UINT32_C(0x350011),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x26) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x26) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x350014);return;
case UINT32_C(0x350012): { /* outsb dx, byte ptr [si] */ tick(s,UINT32_C(0x350012),1); fail(s,"unsupported outsb"); }
case UINT32_C(0x350013): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x350013),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x350019);return;
case UINT32_C(0x350014): { /* cmp byte ptr [0xa42], 0 */ tick(s,UINT32_C(0x350014),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x350019): { /* je 0x350025 */ tick(s,UINT32_C(0x350019),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x350025))&65535u));return;} }
case UINT32_C(0x35001b): { /* push 0x36 */ tick(s,UINT32_C(0x35001b),2); push(s,UINT32_C(0x36),16); }
case UINT32_C(0x35001d): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x35001d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x22),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x350022): { /* add sp, 2 */ tick(s,UINT32_C(0x350022),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350025): { /* mov byte ptr [bp - 0x8a], 0 */ tick(s,UINT32_C(0x350025),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
s->ip=UINT32_C(0x35002a);return;
case UINT32_C(0x350028): { /* inc word ptr [bx + si] */ tick(s,UINT32_C(0x350028),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x35002a);return;
case UINT32_C(0x350029): { /* add dh, al */ tick(s,UINT32_C(0x350029),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x35002b);return;
case UINT32_C(0x35002a): { /* mov byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x35002a),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
s->ip=UINT32_C(0x35002e);return;
case UINT32_C(0x35002b): { /* inc si */ tick(s,UINT32_C(0x35002b),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35002c): { /* inc byte ptr [bx + si] */ tick(s,UINT32_C(0x35002c),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x35002e);return;
case UINT32_C(0x35002d): { /* add byte ptr [bp + 0x3206], cl */ tick(s,UINT32_C(0x35002d),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x3206) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x3206) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x350031);return;
case UINT32_C(0x35002e): { /* mov es, word ptr [0x6e32] */ tick(s,UINT32_C(0x35002e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e32))&65535u)),16)); }
s->ip=UINT32_C(0x350032);return;
case UINT32_C(0x350030): { /* xor ch, byte ptr [bp + 0x26] */ tick(s,UINT32_C(0x350030),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x26) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x350033);return;
case UINT32_C(0x350031): { /* outsb dx, byte ptr [si] */ tick(s,UINT32_C(0x350031),1); fail(s,"unsupported outsb"); }
case UINT32_C(0x350032): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x350032),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x350037);return;
case UINT32_C(0x350033): { /* les bx, ptr [0x2d50] */ tick(s,UINT32_C(0x350033),4); uint32_t a=(sb(s,3)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x350037);return;
case UINT32_C(0x350035): { /* push ax */ tick(s,UINT32_C(0x350035),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x350036): { /* sub ax, 0x8a26 */ tick(s,UINT32_C(0x350036),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8a26),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x350039);return;
case UINT32_C(0x350037): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x350037),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x35003a);return;
case UINT32_C(0x350039): { /* pop es */ tick(s,UINT32_C(0x350039),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x35003a): { /* mov cx, ax */ tick(s,UINT32_C(0x35003a),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35003c): { /* cwde  */ tick(s,UINT32_C(0x35003c),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35003d): { /* mov bx, ax */ tick(s,UINT32_C(0x35003d),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35003f): { /* test byte ptr [bx + 0x665d], 4 */ tick(s,UINT32_C(0x35003f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
s->ip=UINT32_C(0x350044);return;
case UINT32_C(0x350040): { /* xchg word ptr [di + 0x66], bx */ tick(s,UINT32_C(0x350040),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x66) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[3] >> 0) & UINT32_C(0xffff));wr(s,(sb(s,3)+((UINT32_C(0x66) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350043): { /* add al, 0x75 */ tick(s,UINT32_C(0x350043),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x75),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x350045);return;
case UINT32_C(0x350044): { /* jne 0x350049 */ tick(s,UINT32_C(0x350044),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x350049))&65535u));return;} }
s->ip=UINT32_C(0x350046);return;
case UINT32_C(0x350045): { /* add bp, cx */ tick(s,UINT32_C(0x350045),2); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x350047);return;
case UINT32_C(0x350046): { /* jmp 0x350178 */ tick(s,UINT32_C(0x350046),3); s->ip=(sb(s,CS)+((UINT32_C(0x350178))&65535u));return; }
case UINT32_C(0x350047): { /* das  */ tick(s,UINT32_C(0x350047),1); fail(s,"unsupported das"); }
case UINT32_C(0x350048): { /* add word ptr [bx + si + 0x768e], cx */ tick(s,UINT32_C(0x350048),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x768e) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x768e) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x35004c);return;
case UINT32_C(0x350049): { /* mov byte ptr [bp - 0x8a], cl */ tick(s,UINT32_C(0x350049),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
s->ip=UINT32_C(0x35004d);return;
case UINT32_C(0x35004c): { /* inc si */ tick(s,UINT32_C(0x35004c),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x35004e);return;
case UINT32_C(0x35004d): { /* mov byte ptr [bp - 8], 1 */ tick(s,UINT32_C(0x35004d),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
s->ip=UINT32_C(0x350051);return;
case UINT32_C(0x35004e): { /* inc si */ tick(s,UINT32_C(0x35004e),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35004f): { /* clc  */ tick(s,UINT32_C(0x35004f),1); s->flags&=~CF; }
case UINT32_C(0x350050): { /* add word ptr [bp + 0x3206], cx */ tick(s,UINT32_C(0x350050),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x3206) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x3206) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x350054);return;
case UINT32_C(0x350051): { /* mov es, word ptr [0x6e32] */ tick(s,UINT32_C(0x350051),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e32))&65535u)),16)); }
s->ip=UINT32_C(0x350055);return;
case UINT32_C(0x350054): { /* outsb dx, byte ptr [si] */ tick(s,UINT32_C(0x350054),1); fail(s,"unsupported outsb"); }
case UINT32_C(0x350055): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x350055),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x35005a): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x35005a),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x35005f): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x35005f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x350062): { /* mov cx, ax */ tick(s,UINT32_C(0x350062),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350064): { /* cwde  */ tick(s,UINT32_C(0x350064),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350065): { /* mov si, ax */ tick(s,UINT32_C(0x350065),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350067): { /* test byte ptr [si + 0x665d], 4 */ tick(s,UINT32_C(0x350067),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x35006c): { /* je 0x350083 */ tick(s,UINT32_C(0x35006c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x350083))&65535u));return;} }
case UINT32_C(0x35006e): { /* mov byte ptr [bp - 0x89], cl */ tick(s,UINT32_C(0x35006e),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff77) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x350072): { /* lea ax, [bx + 1] */ tick(s,UINT32_C(0x350072),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350075): { /* mov cx, es */ tick(s,UINT32_C(0x350075),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350077): { /* mov es, word ptr [0x6e32] */ tick(s,UINT32_C(0x350077),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e32))&65535u)),16)); }
case UINT32_C(0x35007b): { /* mov word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x35007b),4); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35007f): { /* mov byte ptr [bp - 8], 2 */ tick(s,UINT32_C(0x35007f),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x350083): { /* mov al, byte ptr [bp - 8] */ tick(s,UINT32_C(0x350083),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x350086): { /* sub ah, ah */ tick(s,UINT32_C(0x350086),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x350088): { /* mov si, ax */ tick(s,UINT32_C(0x350088),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35008a): { /* mov byte ptr [bp + si - 0x8a], ah */ tick(s,UINT32_C(0x35008a),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x35008e): { /* mov es, word ptr [0x6e32] */ tick(s,UINT32_C(0x35008e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e32))&65535u)),16)); }
case UINT32_C(0x350092): { /* mov bx, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x350092),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350097): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x350097),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x35009c): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x35009c),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x3500a1): { /* cmp byte ptr es:[bx], 0x3a */ tick(s,UINT32_C(0x3500a1),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x3500a5): { /* je 0x3500d0 */ tick(s,UINT32_C(0x3500a5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3500d0))&65535u));return;} }
case UINT32_C(0x3500a7): { /* push 0x40 */ tick(s,UINT32_C(0x3500a7),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x3500a9): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3500a9),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xae),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3500ae): { /* add sp, 2 */ tick(s,UINT32_C(0x3500ae),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3500b1): { /* mov es, word ptr [0x6e34] */ tick(s,UINT32_C(0x3500b1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e34))&65535u)),16)); }
case UINT32_C(0x3500b5): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x3500b5),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3500b9): { /* push ax */ tick(s,UINT32_C(0x3500b9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3500ba): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x3500ba),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0xbf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3500bf): { /* add sp, 2 */ tick(s,UINT32_C(0x3500bf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3500c2): { /* push 0x2a */ tick(s,UINT32_C(0x3500c2),2); push(s,UINT32_C(0x2a),16); }
case UINT32_C(0x3500c4): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3500c4),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xc9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3500c9): { /* add sp, 2 */ tick(s,UINT32_C(0x3500c9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3500cc): { /* jmp 0x3504ba */ tick(s,UINT32_C(0x3500cc),3); s->ip=(sb(s,CS)+((UINT32_C(0x3504ba))&65535u));return; }
case UINT32_C(0x3500cf): { /* nop  */ tick(s,UINT32_C(0x3500cf),1);  }
case UINT32_C(0x3500d0): { /* mov es, word ptr [0x6e36] */ tick(s,UINT32_C(0x3500d0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e36))&65535u)),16)); }
case UINT32_C(0x3500d4): { /* cmp byte ptr es:[0x3405], 0 */ tick(s,UINT32_C(0x3500d4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3405))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3500da): { /* jne 0x3500ec */ tick(s,UINT32_C(0x3500da),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3500ec))&65535u));return;} }
case UINT32_C(0x3500dc): { /* push 0x338 */ tick(s,UINT32_C(0x3500dc),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3500df): { /* push 0xa42 */ tick(s,UINT32_C(0x3500df),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x3500e2): { /* lcall 0x228, 0x11ba */ tick(s,UINT32_C(0x3500e2),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x11ba);push(s,s->seg[CS],16);push(s,UINT32_C(0xe7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3500e7): { /* add sp, 4 */ tick(s,UINT32_C(0x3500e7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3500ea): { /* jmp 0x3500fa */ if(rd(s,UINT32_C(0x3500ea),16)==0x9090){record_tick(s,UINT32_C(0x3500ea));record_tick(s,UINT32_C(0x3500eb));s->ip=UINT32_C(0x3500ec);return;}tick(s,UINT32_C(0x3500ea),2); s->ip=(sb(s,CS)+((UINT32_C(0x3500fa))&65535u));return; }
case UINT32_C(0x3500ec): { /* push 0x338 */ tick(s,UINT32_C(0x3500ec),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3500ef): { /* push 0xa42 */ tick(s,UINT32_C(0x3500ef),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x3500f2): { /* lcall 0x228, 0x1356 */ tick(s,UINT32_C(0x3500f2),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x1356);push(s,s->seg[CS],16);push(s,UINT32_C(0xf7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3500f7): { /* add sp, 4 */ tick(s,UINT32_C(0x3500f7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3500fa): { /* mov es, word ptr [0x6e30] */ tick(s,UINT32_C(0x3500fa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e30))&65535u)),16)); }
case UINT32_C(0x3500fe): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x3500fe),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x350104): { /* jne 0x35012e */ tick(s,UINT32_C(0x350104),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x35012e))&65535u));return;} }
case UINT32_C(0x350106): { /* push 0x40 */ tick(s,UINT32_C(0x350106),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x350108): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x350108),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x10d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x35010d): { /* add sp, 2 */ tick(s,UINT32_C(0x35010d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350110): { /* mov es, word ptr [0x6e34] */ tick(s,UINT32_C(0x350110),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e34))&65535u)),16)); }
case UINT32_C(0x350114): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x350114),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x350118): { /* push ax */ tick(s,UINT32_C(0x350118),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x350119): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x350119),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x11e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x35011e): { /* add sp, 2 */ tick(s,UINT32_C(0x35011e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350121): { /* push 0x2e */ tick(s,UINT32_C(0x350121),2); push(s,UINT32_C(0x2e),16); }
case UINT32_C(0x350123): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x350123),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x128),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x350128): { /* add sp, 2 */ tick(s,UINT32_C(0x350128),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35012b): { /* jmp 0x3504ba */ tick(s,UINT32_C(0x35012b),3); s->ip=(sb(s,CS)+((UINT32_C(0x3504ba))&65535u));return; }
case UINT32_C(0x35012e): { /* mov es, word ptr [0x6e38] */ tick(s,UINT32_C(0x35012e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e38))&65535u)),16)); }
case UINT32_C(0x350132): { /* mov al, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x350132),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x350136): { /* push ax */ tick(s,UINT32_C(0x350136),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x350137): { /* lea ax, [bp - 0x8a] */ tick(s,UINT32_C(0x350137),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35013b): { /* push ss */ tick(s,UINT32_C(0x35013b),1); push(s,s->seg[2],16); }
case UINT32_C(0x35013c): { /* push ax */ tick(s,UINT32_C(0x35013c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35013d): { /* push cs */ tick(s,UINT32_C(0x35013d),1); push(s,s->seg[1],16); }
case UINT32_C(0x35013e): { /* call 0x35076a */ tick(s,UINT32_C(0x35013e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x35076a))&65535u));push(s,UINT32_C(0x141),16);s->ip=target;return; }
case UINT32_C(0x350141): { /* add sp, 6 */ tick(s,UINT32_C(0x350141),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350144): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x350144),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x350147): { /* or al, al */ tick(s,UINT32_C(0x350147),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x350149): { /* jne 0x350174 */ tick(s,UINT32_C(0x350149),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x350174))&65535u));return;} }
case UINT32_C(0x35014b): { /* push 0x40 */ tick(s,UINT32_C(0x35014b),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x35014d): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x35014d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x152),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x350152): { /* add sp, 2 */ tick(s,UINT32_C(0x350152),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350155): { /* mov es, word ptr [0x6e34] */ tick(s,UINT32_C(0x350155),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e34))&65535u)),16)); }
case UINT32_C(0x350159): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x350159),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35015d): { /* push ax */ tick(s,UINT32_C(0x35015d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35015e): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x35015e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x163),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x350163): { /* add sp, 2 */ tick(s,UINT32_C(0x350163),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350166): { /* push 0x2d */ tick(s,UINT32_C(0x350166),2); push(s,UINT32_C(0x2d),16); }
case UINT32_C(0x350168): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x350168),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x16d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x35016d): { /* add sp, 2 */ tick(s,UINT32_C(0x35016d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350170): { /* jmp 0x3504ba */ tick(s,UINT32_C(0x350170),3); s->ip=(sb(s,CS)+((UINT32_C(0x3504ba))&65535u));return; }
case UINT32_C(0x350173): { /* nop  */ tick(s,UINT32_C(0x350173),1);  }
case UINT32_C(0x350174): { /* jmp 0x3502ac */ tick(s,UINT32_C(0x350174),3); s->ip=(sb(s,CS)+((UINT32_C(0x3502ac))&65535u));return; }
case UINT32_C(0x350177): { /* nop  */ tick(s,UINT32_C(0x350177),1);  }
case UINT32_C(0x350178): { /* mov es, word ptr [0x6e36] */ tick(s,UINT32_C(0x350178),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e36))&65535u)),16)); }
case UINT32_C(0x35017c): { /* cmp byte ptr es:[0x3405], 0 */ tick(s,UINT32_C(0x35017c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3405))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x350182): { /* jne 0x350194 */ tick(s,UINT32_C(0x350182),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x350194))&65535u));return;} }
case UINT32_C(0x350184): { /* push 0x338 */ tick(s,UINT32_C(0x350184),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x350187): { /* push 0xa42 */ tick(s,UINT32_C(0x350187),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x35018a): { /* lcall 0x228, 0x11ba */ tick(s,UINT32_C(0x35018a),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x11ba);push(s,s->seg[CS],16);push(s,UINT32_C(0x18f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x35018f): { /* add sp, 4 */ tick(s,UINT32_C(0x35018f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350192): { /* jmp 0x3501a2 */ if(rd(s,UINT32_C(0x350192),16)==0x9090){record_tick(s,UINT32_C(0x350192));record_tick(s,UINT32_C(0x350193));s->ip=UINT32_C(0x350194);return;}tick(s,UINT32_C(0x350192),2); s->ip=(sb(s,CS)+((UINT32_C(0x3501a2))&65535u));return; }
case UINT32_C(0x350194): { /* push 0x338 */ tick(s,UINT32_C(0x350194),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x350197): { /* push 0xa42 */ tick(s,UINT32_C(0x350197),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x35019a): { /* lcall 0x228, 0x1356 */ tick(s,UINT32_C(0x35019a),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x1356);push(s,s->seg[CS],16);push(s,UINT32_C(0x19f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x35019f): { /* add sp, 4 */ tick(s,UINT32_C(0x35019f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3501a2): { /* mov es, word ptr [0x6e30] */ tick(s,UINT32_C(0x3501a2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e30))&65535u)),16)); }
case UINT32_C(0x3501a6): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x3501a6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3501ac): { /* jne 0x3501d6 */ tick(s,UINT32_C(0x3501ac),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3501d6))&65535u));return;} }
case UINT32_C(0x3501ae): { /* push 0x40 */ tick(s,UINT32_C(0x3501ae),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x3501b0): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3501b0),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1b5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3501b5): { /* add sp, 2 */ tick(s,UINT32_C(0x3501b5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3501b8): { /* mov es, word ptr [0x6e34] */ tick(s,UINT32_C(0x3501b8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e34))&65535u)),16)); }
case UINT32_C(0x3501bc): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x3501bc),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3501c0): { /* push ax */ tick(s,UINT32_C(0x3501c0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3501c1): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x3501c1),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1c6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3501c6): { /* add sp, 2 */ tick(s,UINT32_C(0x3501c6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3501c9): { /* push 0x2e */ tick(s,UINT32_C(0x3501c9),2); push(s,UINT32_C(0x2e),16); }
case UINT32_C(0x3501cb): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3501cb),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3501d0): { /* add sp, 2 */ tick(s,UINT32_C(0x3501d0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3501d3): { /* jmp 0x3504ba */ tick(s,UINT32_C(0x3501d3),3); s->ip=(sb(s,CS)+((UINT32_C(0x3504ba))&65535u));return; }
case UINT32_C(0x3501d6): { /* mov es, word ptr [0x6e32] */ tick(s,UINT32_C(0x3501d6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e32))&65535u)),16)); }
case UINT32_C(0x3501da): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x3501da),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3501df): { /* cmp byte ptr es:[bx], 0x3a */ tick(s,UINT32_C(0x3501df),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x3501e3): { /* je 0x3501e8 */ tick(s,UINT32_C(0x3501e3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3501e8))&65535u));return;} }
case UINT32_C(0x3501e5): { /* jmp 0x3502ac */ tick(s,UINT32_C(0x3501e5),3); s->ip=(sb(s,CS)+((UINT32_C(0x3502ac))&65535u));return; }
case UINT32_C(0x3501e8): { /* push 0x338 */ tick(s,UINT32_C(0x3501e8),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3501eb): { /* push 0xa42 */ tick(s,UINT32_C(0x3501eb),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x3501ee): { /* lea ax, [bp - 0x8a] */ tick(s,UINT32_C(0x3501ee),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3501f2): { /* push ss */ tick(s,UINT32_C(0x3501f2),1); push(s,s->seg[2],16); }
case UINT32_C(0x3501f3): { /* push ax */ tick(s,UINT32_C(0x3501f3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3501f4): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x3501f4),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x1f9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3501f9): { /* add sp, 8 */ tick(s,UINT32_C(0x3501f9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3501fc): { /* mov es, word ptr [0x6e32] */ tick(s,UINT32_C(0x3501fc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e32))&65535u)),16)); }
case UINT32_C(0x350200): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x350200),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x350205): { /* mov es, word ptr [0x6e36] */ tick(s,UINT32_C(0x350205),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e36))&65535u)),16)); }
case UINT32_C(0x350209): { /* cmp byte ptr es:[0x3405], 0 */ tick(s,UINT32_C(0x350209),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3405))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35020f): { /* jne 0x350222 */ tick(s,UINT32_C(0x35020f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x350222))&65535u));return;} }
case UINT32_C(0x350211): { /* push 0x338 */ tick(s,UINT32_C(0x350211),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x350214): { /* push 0xa42 */ tick(s,UINT32_C(0x350214),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x350217): { /* lcall 0x228, 0x11ba */ tick(s,UINT32_C(0x350217),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x11ba);push(s,s->seg[CS],16);push(s,UINT32_C(0x21c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x35021c): { /* add sp, 4 */ tick(s,UINT32_C(0x35021c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35021f): { /* jmp 0x350230 */ if(rd(s,UINT32_C(0x35021f),16)==0x9090){record_tick(s,UINT32_C(0x35021f));record_tick(s,UINT32_C(0x350220));s->ip=UINT32_C(0x350221);return;}tick(s,UINT32_C(0x35021f),2); s->ip=(sb(s,CS)+((UINT32_C(0x350230))&65535u));return; }
case UINT32_C(0x350221): { /* nop  */ tick(s,UINT32_C(0x350221),1);  }
case UINT32_C(0x350222): { /* push 0x338 */ tick(s,UINT32_C(0x350222),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x350225): { /* push 0xa42 */ tick(s,UINT32_C(0x350225),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x350228): { /* lcall 0x228, 0x1356 */ tick(s,UINT32_C(0x350228),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x1356);push(s,s->seg[CS],16);push(s,UINT32_C(0x22d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x35022d): { /* add sp, 4 */ tick(s,UINT32_C(0x35022d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350230): { /* mov es, word ptr [0x6e30] */ tick(s,UINT32_C(0x350230),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e30))&65535u)),16)); }
case UINT32_C(0x350234): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x350234),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35023a): { /* jne 0x350266 */ tick(s,UINT32_C(0x35023a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x350266))&65535u));return;} }
case UINT32_C(0x35023c): { /* push 0x40 */ tick(s,UINT32_C(0x35023c),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x35023e): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x35023e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x243),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x350243): { /* add sp, 2 */ tick(s,UINT32_C(0x350243),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350246): { /* mov es, word ptr [0x6e34] */ tick(s,UINT32_C(0x350246),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e34))&65535u)),16)); }
case UINT32_C(0x35024a): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x35024a),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35024e): { /* push ax */ tick(s,UINT32_C(0x35024e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35024f): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x35024f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x254),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x350254): { /* add sp, 2 */ tick(s,UINT32_C(0x350254),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350257): { /* push 0x2e */ tick(s,UINT32_C(0x350257),2); push(s,UINT32_C(0x2e),16); }
case UINT32_C(0x350259): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x350259),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x25e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x35025e): { /* add sp, 2 */ tick(s,UINT32_C(0x35025e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350261): { /* pop ds */ tick(s,UINT32_C(0x350261),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x350262): { /* pop si */ tick(s,UINT32_C(0x350262),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350263): { /* leave  */ tick(s,UINT32_C(0x350263),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350264): { /* retf  */ tick(s,UINT32_C(0x350264),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x350265): { /* nop  */ tick(s,UINT32_C(0x350265),1);  }
case UINT32_C(0x350266): { /* mov es, word ptr [0x6e38] */ tick(s,UINT32_C(0x350266),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e38))&65535u)),16)); }
case UINT32_C(0x35026a): { /* mov al, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x35026a),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35026e): { /* push ax */ tick(s,UINT32_C(0x35026e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35026f): { /* lea ax, [bp - 0x8a] */ tick(s,UINT32_C(0x35026f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350273): { /* push ss */ tick(s,UINT32_C(0x350273),1); push(s,s->seg[2],16); }
case UINT32_C(0x350274): { /* push ax */ tick(s,UINT32_C(0x350274),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x350275): { /* push cs */ tick(s,UINT32_C(0x350275),1); push(s,s->seg[1],16); }
case UINT32_C(0x350276): { /* call 0x35076a */ tick(s,UINT32_C(0x350276),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x35076a))&65535u));push(s,UINT32_C(0x279),16);s->ip=target;return; }
case UINT32_C(0x350279): { /* add sp, 6 */ tick(s,UINT32_C(0x350279),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35027c): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x35027c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x35027f): { /* or al, al */ tick(s,UINT32_C(0x35027f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x350281): { /* jne 0x3502ac */ tick(s,UINT32_C(0x350281),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3502ac))&65535u));return;} }
case UINT32_C(0x350283): { /* push 0x40 */ tick(s,UINT32_C(0x350283),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x350285): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x350285),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x28a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x35028a): { /* add sp, 2 */ tick(s,UINT32_C(0x35028a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35028d): { /* mov es, word ptr [0x6e34] */ tick(s,UINT32_C(0x35028d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e34))&65535u)),16)); }
case UINT32_C(0x350291): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x350291),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x350295): { /* push ax */ tick(s,UINT32_C(0x350295),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x350296): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x350296),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x29b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x35029b): { /* add sp, 2 */ tick(s,UINT32_C(0x35029b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35029e): { /* push 0x2d */ tick(s,UINT32_C(0x35029e),2); push(s,UINT32_C(0x2d),16); }
case UINT32_C(0x3502a0): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3502a0),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2a5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3502a5): { /* add sp, 2 */ tick(s,UINT32_C(0x3502a5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3502a8): { /* pop ds */ tick(s,UINT32_C(0x3502a8),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3502a9): { /* pop si */ tick(s,UINT32_C(0x3502a9),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3502aa): { /* leave  */ tick(s,UINT32_C(0x3502aa),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3502ab): { /* retf  */ tick(s,UINT32_C(0x3502ab),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3502ac): { /* cmp byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x3502ac),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3502b0): { /* je 0x3502c4 */ tick(s,UINT32_C(0x3502b0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3502c4))&65535u));return;} }
case UINT32_C(0x3502b2): { /* mov es, word ptr [0x6e3a] */ tick(s,UINT32_C(0x3502b2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e3a))&65535u)),16)); }
case UINT32_C(0x3502b6): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x3502b6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3502b9): { /* sub ah, ah */ tick(s,UINT32_C(0x3502b9),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3502bb): { /* imul bx, ax, 0x16 */ tick(s,UINT32_C(0x3502bb),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3502be): { /* or byte ptr es:[bx + 0x179a], 1 */ tick(s,UINT32_C(0x3502be),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3502c4): { /* push 0x228 */ tick(s,UINT32_C(0x3502c4),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x3502c7): { /* push 0x1546 */ tick(s,UINT32_C(0x3502c7),3); push(s,UINT32_C(0x1546),16); }
case UINT32_C(0x3502ca): { /* push 0x338 */ tick(s,UINT32_C(0x3502ca),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3502cd): { /* push 0xa42 */ tick(s,UINT32_C(0x3502cd),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x3502d0): { /* lcall 0x210, 0x1f8 */ tick(s,UINT32_C(0x3502d0),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0x1f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x2d5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3502d5): { /* add sp, 8 */ tick(s,UINT32_C(0x3502d5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3502d8): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3502d8),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3502db): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x3502db),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3502de): { /* or dx, ax */ tick(s,UINT32_C(0x3502de),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3502e0): { /* jne 0x3502e5 */ tick(s,UINT32_C(0x3502e0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3502e5))&65535u));return;} }
case UINT32_C(0x3502e2): { /* jmp 0x350408 */ tick(s,UINT32_C(0x3502e2),3); s->ip=(sb(s,CS)+((UINT32_C(0x350408))&65535u));return; }
case UINT32_C(0x3502e5): { /* mov es, word ptr [0x6e3c] */ tick(s,UINT32_C(0x3502e5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e3c))&65535u)),16)); }
case UINT32_C(0x3502e9): { /* cmp byte ptr es:[0x341c], 0 */ tick(s,UINT32_C(0x3502e9),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3502ef): { /* je 0x3502ff */ tick(s,UINT32_C(0x3502ef),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3502ff))&65535u));return;} }
case UINT32_C(0x3502f1): { /* push 0 */ tick(s,UINT32_C(0x3502f1),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3502f3): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x3502f3),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3502f6): { /* push ax */ tick(s,UINT32_C(0x3502f6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3502f7): { /* lcall 0x228, 0x7ac */ tick(s,UINT32_C(0x3502f7),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x7ac);push(s,s->seg[CS],16);push(s,UINT32_C(0x2fc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3502fc): { /* add sp, 6 */ tick(s,UINT32_C(0x3502fc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3502ff): { /* les bx, ptr [bp - 6] */ tick(s,UINT32_C(0x3502ff),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x350302): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x350302),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350306): { /* mov cx, ax */ tick(s,UINT32_C(0x350306),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350308): { /* test al, 4 */ tick(s,UINT32_C(0x350308),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x35030a): { /* je 0x350388 */ tick(s,UINT32_C(0x35030a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x350388))&65535u));return;} }
case UINT32_C(0x35030c): { /* cmp word ptr es:[bx + 0x16], 6 */ tick(s,UINT32_C(0x35030c),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x350311): { /* je 0x350322 */ tick(s,UINT32_C(0x350311),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x350322))&65535u));return;} }
case UINT32_C(0x350313): { /* cmp word ptr es:[bx + 0x16], 0 */ tick(s,UINT32_C(0x350313),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x350318): { /* jne 0x350326 */ tick(s,UINT32_C(0x350318),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x350326))&65535u));return;} }
case UINT32_C(0x35031a): { /* and cl, 8 */ tick(s,UINT32_C(0x35031a),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35031d): { /* cmp cl, 8 */ tick(s,UINT32_C(0x35031d),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x350320): { /* jne 0x350326 */ tick(s,UINT32_C(0x350320),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x350326))&65535u));return;} }
case UINT32_C(0x350322): { /* jmp 0x350383 */ if(rd(s,UINT32_C(0x350322),16)==0x9090){record_tick(s,UINT32_C(0x350322));record_tick(s,UINT32_C(0x350323));s->ip=UINT32_C(0x350324);return;}tick(s,UINT32_C(0x350322),2); s->ip=(sb(s,CS)+((UINT32_C(0x350383))&65535u));return; }
case UINT32_C(0x350324): { /* nop  */ tick(s,UINT32_C(0x350324),1);  }
case UINT32_C(0x350325): { /* nop  */ tick(s,UINT32_C(0x350325),1);  }
case UINT32_C(0x350326): { /* cmp word ptr es:[bx + 0x16], 0 */ tick(s,UINT32_C(0x350326),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x35032b): { /* jne 0x350336 */ tick(s,UINT32_C(0x35032b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x350336))&65535u));return;} }
case UINT32_C(0x35032d): { /* jne 0x350362 */ tick(s,UINT32_C(0x35032d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x350362))&65535u));return;} }
case UINT32_C(0x35032f): { /* test byte ptr es:[bx + 0x18], 0x10 */ tick(s,UINT32_C(0x35032f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x350334): { /* jne 0x350362 */ tick(s,UINT32_C(0x350334),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x350362))&65535u));return;} }
case UINT32_C(0x350336): { /* push 0x40 */ tick(s,UINT32_C(0x350336),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x350338): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x350338),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x33d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x35033d): { /* add sp, 2 */ tick(s,UINT32_C(0x35033d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350340): { /* mov es, word ptr [0x6e34] */ tick(s,UINT32_C(0x350340),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e34))&65535u)),16)); }
case UINT32_C(0x350344): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x350344),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x350348): { /* push ax */ tick(s,UINT32_C(0x350348),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x350349): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x350349),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x34e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x35034e): { /* add sp, 2 */ tick(s,UINT32_C(0x35034e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350351): { /* push 0x30 */ tick(s,UINT32_C(0x350351),2); push(s,UINT32_C(0x30),16); }
case UINT32_C(0x350353): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x350353),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x358),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x350358): { /* add sp, 2 */ tick(s,UINT32_C(0x350358),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35035b): { /* pop ds */ tick(s,UINT32_C(0x35035b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x35035c): { /* pop si */ tick(s,UINT32_C(0x35035c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35035d): { /* leave  */ tick(s,UINT32_C(0x35035d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35035e): { /* retf  */ tick(s,UINT32_C(0x35035e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x35035f): { /* jmp 0x350383 */ if(rd(s,UINT32_C(0x35035f),16)==0x9090){record_tick(s,UINT32_C(0x35035f));record_tick(s,UINT32_C(0x350360));s->ip=UINT32_C(0x350361);return;}tick(s,UINT32_C(0x35035f),2); s->ip=(sb(s,CS)+((UINT32_C(0x350383))&65535u));return; }
case UINT32_C(0x350361): { /* nop  */ tick(s,UINT32_C(0x350361),1);  }
case UINT32_C(0x350362): { /* mov es, word ptr [0x6e38] */ tick(s,UINT32_C(0x350362),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e38))&65535u)),16)); }
case UINT32_C(0x350366): { /* cmp byte ptr es:[0x1782], 3 */ tick(s,UINT32_C(0x350366),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x35036c): { /* jne 0x350374 */ tick(s,UINT32_C(0x35036c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x350374))&65535u));return;} }
case UINT32_C(0x35036e): { /* mov ax, 1 */ tick(s,UINT32_C(0x35036e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350371): { /* jmp 0x350376 */ if(rd(s,UINT32_C(0x350371),16)==0x9090){record_tick(s,UINT32_C(0x350371));record_tick(s,UINT32_C(0x350372));s->ip=UINT32_C(0x350373);return;}tick(s,UINT32_C(0x350371),2); s->ip=(sb(s,CS)+((UINT32_C(0x350376))&65535u));return; }
case UINT32_C(0x350373): { /* nop  */ tick(s,UINT32_C(0x350373),1);  }
case UINT32_C(0x350374): { /* sub ax, ax */ tick(s,UINT32_C(0x350374),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350376): { /* and ax, 1 */ tick(s,UINT32_C(0x350376),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350379): { /* shl ax, 5 */ tick(s,UINT32_C(0x350379),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x5),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35037c): { /* mov es, word ptr [bp - 4] */ tick(s,UINT32_C(0x35037c),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x35037f): { /* or word ptr es:[bx + 0x18], ax */ tick(s,UINT32_C(0x35037f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x350383): { /* jmp 0x350408 */ tick(s,UINT32_C(0x350383),3); s->ip=(sb(s,CS)+((UINT32_C(0x350408))&65535u));return; }
case UINT32_C(0x350386): { /* nop  */ tick(s,UINT32_C(0x350386),1);  }
case UINT32_C(0x350387): { /* nop  */ tick(s,UINT32_C(0x350387),1);  }
case UINT32_C(0x350388): { /* push 0x338 */ tick(s,UINT32_C(0x350388),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x35038b): { /* push 0xa42 */ tick(s,UINT32_C(0x35038b),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x35038e): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x35038e),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x393),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x350393): { /* add sp, 4 */ tick(s,UINT32_C(0x350393),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350396): { /* mov es, word ptr [0x6e3e] */ tick(s,UINT32_C(0x350396),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e3e))&65535u)),16)); }
case UINT32_C(0x35039a): { /* mov cl, byte ptr es:[0x3404] */ tick(s,UINT32_C(0x35039a),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35039f): { /* sub ch, ch */ tick(s,UINT32_C(0x35039f),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3503a1): { /* cmp cx, ax */ tick(s,UINT32_C(0x3503a1),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3503a3): { /* jbe 0x3503a8 */ tick(s,UINT32_C(0x3503a3),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3503a8))&65535u));return;} }
case UINT32_C(0x3503a5): { /* jmp 0x3503be */ if(rd(s,UINT32_C(0x3503a5),16)==0x9090){record_tick(s,UINT32_C(0x3503a5));record_tick(s,UINT32_C(0x3503a6));s->ip=UINT32_C(0x3503a7);return;}tick(s,UINT32_C(0x3503a5),2); s->ip=(sb(s,CS)+((UINT32_C(0x3503be))&65535u));return; }
case UINT32_C(0x3503a7): { /* nop  */ tick(s,UINT32_C(0x3503a7),1);  }
case UINT32_C(0x3503a8): { /* push 0x338 */ tick(s,UINT32_C(0x3503a8),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3503ab): { /* push 0xa42 */ tick(s,UINT32_C(0x3503ab),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x3503ae): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x3503ae),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x3b3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3503b3): { /* add sp, 4 */ tick(s,UINT32_C(0x3503b3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3503b6): { /* mov es, word ptr [0x6e3e] */ tick(s,UINT32_C(0x3503b6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e3e))&65535u)),16)); }
case UINT32_C(0x3503ba): { /* mov byte ptr es:[0x3404], al */ tick(s,UINT32_C(0x3503ba),4); wr(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3503be): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x3503be),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3503c1): { /* sub ah, ah */ tick(s,UINT32_C(0x3503c1),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3503c3): { /* les bx, ptr [bp - 6] */ tick(s,UINT32_C(0x3503c3),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3503c6): { /* mov word ptr es:[bx + 0x14], ax */ tick(s,UINT32_C(0x3503c6),4); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3503ca): { /* or byte ptr es:[bx + 0x18], 0x14 */ tick(s,UINT32_C(0x3503ca),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x14),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3503cf): { /* mov es, word ptr [0x6e38] */ tick(s,UINT32_C(0x3503cf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e38))&65535u)),16)); }
case UINT32_C(0x3503d3): { /* cmp byte ptr es:[0x1782], 3 */ tick(s,UINT32_C(0x3503d3),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3503d9): { /* jne 0x3503e0 */ tick(s,UINT32_C(0x3503d9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3503e0))&65535u));return;} }
case UINT32_C(0x3503db): { /* mov ax, 1 */ tick(s,UINT32_C(0x3503db),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3503de): { /* jmp 0x3503e2 */ if(rd(s,UINT32_C(0x3503de),16)==0x9090){record_tick(s,UINT32_C(0x3503de));record_tick(s,UINT32_C(0x3503df));s->ip=UINT32_C(0x3503e0);return;}tick(s,UINT32_C(0x3503de),2); s->ip=(sb(s,CS)+((UINT32_C(0x3503e2))&65535u));return; }
case UINT32_C(0x3503e0): { /* sub ax, ax */ tick(s,UINT32_C(0x3503e0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3503e2): { /* and ax, 1 */ tick(s,UINT32_C(0x3503e2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3503e5): { /* shl ax, 5 */ tick(s,UINT32_C(0x3503e5),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x5),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3503e8): { /* les bx, ptr [bp - 6] */ tick(s,UINT32_C(0x3503e8),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3503eb): { /* or word ptr es:[bx + 0x18], ax */ tick(s,UINT32_C(0x3503eb),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3503ef): { /* add word ptr [0xde0], 1 */ tick(s,UINT32_C(0x3503ef),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xde0))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xde0))&65535u)),v,16); }
case UINT32_C(0x3503f4): { /* adc word ptr [0xde2], 0 */ tick(s,UINT32_C(0x3503f4),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xde2))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xde2))&65535u)),v,16); }
case UINT32_C(0x3503f9): { /* mov ax, word ptr [0xde0] */ tick(s,UINT32_C(0x3503f9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xde0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3503fc): { /* mov dx, word ptr [0xde2] */ tick(s,UINT32_C(0x3503fc),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xde2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350400): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x350400),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x350404): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x350404),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x350408): { /* mov es, word ptr [0x6e32] */ tick(s,UINT32_C(0x350408),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e32))&65535u)),16)); }
case UINT32_C(0x35040c): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x35040c),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x350411): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x350411),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x350415): { /* jne 0x350422 */ tick(s,UINT32_C(0x350415),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x350422))&65535u));return;} }
case UINT32_C(0x350417): { /* mov es, word ptr [0x6e32] */ tick(s,UINT32_C(0x350417),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e32))&65535u)),16)); }
case UINT32_C(0x35041b): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x35041b),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x350420): { /* jmp 0x35047e */ if(rd(s,UINT32_C(0x350420),16)==0x9090){record_tick(s,UINT32_C(0x350420));record_tick(s,UINT32_C(0x350421));s->ip=UINT32_C(0x350422);return;}tick(s,UINT32_C(0x350420),2); s->ip=(sb(s,CS)+((UINT32_C(0x35047e))&65535u));return; }
case UINT32_C(0x350422): { /* mov es, word ptr [0x6e32] */ tick(s,UINT32_C(0x350422),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e32))&65535u)),16)); }
case UINT32_C(0x350426): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x350426),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x35042b): { /* cmp byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x35042b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x35042f): { /* je 0x35044f */ tick(s,UINT32_C(0x35042f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x35044f))&65535u));return;} }
case UINT32_C(0x350431): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x350431),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x350435): { /* je 0x35044f */ tick(s,UINT32_C(0x350435),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x35044f))&65535u));return;} }
case UINT32_C(0x350437): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x350437),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x35043b): { /* je 0x35044f */ tick(s,UINT32_C(0x35043b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x35044f))&65535u));return;} }
case UINT32_C(0x35043d): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x35043d),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x350441): { /* je 0x35044f */ tick(s,UINT32_C(0x350441),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x35044f))&65535u));return;} }
case UINT32_C(0x350443): { /* cmp byte ptr es:[bx], 0x21 */ tick(s,UINT32_C(0x350443),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x350447): { /* je 0x35044f */ tick(s,UINT32_C(0x350447),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x35044f))&65535u));return;} }
case UINT32_C(0x350449): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x350449),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35044d): { /* jne 0x350454 */ tick(s,UINT32_C(0x35044d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x350454))&65535u));return;} }
case UINT32_C(0x35044f): { /* jmp 0x350482 */ if(rd(s,UINT32_C(0x35044f),16)==0x9090){record_tick(s,UINT32_C(0x35044f));record_tick(s,UINT32_C(0x350450));s->ip=UINT32_C(0x350451);return;}tick(s,UINT32_C(0x35044f),2); s->ip=(sb(s,CS)+((UINT32_C(0x350482))&65535u));return; }
case UINT32_C(0x350451): { /* jmp 0x35047e */ if(rd(s,UINT32_C(0x350451),16)==0x9090){record_tick(s,UINT32_C(0x350451));record_tick(s,UINT32_C(0x350452));s->ip=UINT32_C(0x350453);return;}tick(s,UINT32_C(0x350451),2); s->ip=(sb(s,CS)+((UINT32_C(0x35047e))&65535u));return; }
case UINT32_C(0x350453): { /* nop  */ tick(s,UINT32_C(0x350453),1);  }
case UINT32_C(0x350454): { /* push 0x40 */ tick(s,UINT32_C(0x350454),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x350456): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x350456),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x45b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x35045b): { /* add sp, 2 */ tick(s,UINT32_C(0x35045b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35045e): { /* mov es, word ptr [0x6e34] */ tick(s,UINT32_C(0x35045e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e34))&65535u)),16)); }
case UINT32_C(0x350462): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x350462),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x350466): { /* push ax */ tick(s,UINT32_C(0x350466),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x350467): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x350467),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x46c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x35046c): { /* add sp, 2 */ tick(s,UINT32_C(0x35046c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35046f): { /* push 0x19 */ tick(s,UINT32_C(0x35046f),2); push(s,UINT32_C(0x19),16); }
case UINT32_C(0x350471): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x350471),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x476),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x350476): { /* add sp, 2 */ tick(s,UINT32_C(0x350476),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350479): { /* pop ds */ tick(s,UINT32_C(0x350479),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x35047a): { /* pop si */ tick(s,UINT32_C(0x35047a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35047b): { /* leave  */ tick(s,UINT32_C(0x35047b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35047c): { /* retf  */ tick(s,UINT32_C(0x35047c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x35047d): { /* nop  */ tick(s,UINT32_C(0x35047d),1);  }
case UINT32_C(0x35047e): { /* jmp 0x35002e */ tick(s,UINT32_C(0x35047e),3); s->ip=(sb(s,CS)+((UINT32_C(0x35002e))&65535u));return; }
case UINT32_C(0x350481): { /* nop  */ tick(s,UINT32_C(0x350481),1);  }
case UINT32_C(0x350482): { /* push 0 */ tick(s,UINT32_C(0x350482),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x350484): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x350484),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x489),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x350489): { /* add sp, 2 */ tick(s,UINT32_C(0x350489),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35048c): { /* mov es, word ptr [0x6e34] */ tick(s,UINT32_C(0x35048c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e34))&65535u)),16)); }
case UINT32_C(0x350490): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x350490),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x350496): { /* jne 0x35049a */ tick(s,UINT32_C(0x350496),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x35049a))&65535u));return;} }
case UINT32_C(0x350498): { /* je 0x3504a2 */ tick(s,UINT32_C(0x350498),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3504a2))&65535u));return;} }
case UINT32_C(0x35049a): { /* mov word ptr [bp - 0x8e], 1 */ tick(s,UINT32_C(0x35049a),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x3504a0): { /* jmp 0x3504a8 */ if(rd(s,UINT32_C(0x3504a0),16)==0x9090){record_tick(s,UINT32_C(0x3504a0));record_tick(s,UINT32_C(0x3504a1));s->ip=UINT32_C(0x3504a2);return;}tick(s,UINT32_C(0x3504a0),2); s->ip=(sb(s,CS)+((UINT32_C(0x3504a8))&65535u));return; }
case UINT32_C(0x3504a2): { /* mov word ptr [bp - 0x8e], 0 */ tick(s,UINT32_C(0x3504a2),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3504a8): { /* mov al, byte ptr [bp - 0x8e] */ tick(s,UINT32_C(0x3504a8),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3504ac): { /* push ax */ tick(s,UINT32_C(0x3504ac),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3504ad): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x3504ad),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x4b2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3504b2): { /* add sp, 2 */ tick(s,UINT32_C(0x3504b2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3504b5): { /* pop ds */ tick(s,UINT32_C(0x3504b5),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3504b6): { /* pop si */ tick(s,UINT32_C(0x3504b6),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3504b7): { /* leave  */ tick(s,UINT32_C(0x3504b7),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3504b8): { /* retf  */ tick(s,UINT32_C(0x3504b8),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3504b9): { /* nop  */ tick(s,UINT32_C(0x3504b9),1);  }
case UINT32_C(0x3504ba): { /* pop ds */ tick(s,UINT32_C(0x3504ba),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3504bb): { /* pop si */ tick(s,UINT32_C(0x3504bb),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3504bc): { /* leave  */ tick(s,UINT32_C(0x3504bc),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3504bd): { /* retf  */ tick(s,UINT32_C(0x3504bd),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3504be): { /* enter 0x266, 0 */ tick(s,UINT32_C(0x3504be),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-614); }
case UINT32_C(0x3504c2): { /* push ds */ tick(s,UINT32_C(0x3504c2),1); push(s,s->seg[3],16); }
case UINT32_C(0x3504c3): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3504c3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3504c6): { /* mov ds, ax */ tick(s,UINT32_C(0x3504c6),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3504c8): { /* mov es, word ptr [0x6e30] */ tick(s,UINT32_C(0x3504c8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e30))&65535u)),16)); }
case UINT32_C(0x3504cc): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x3504cc),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3504d2): { /* je 0x3504de */ tick(s,UINT32_C(0x3504d2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3504de))&65535u));return;} }
case UINT32_C(0x3504d4): { /* push 0x36 */ tick(s,UINT32_C(0x3504d4),2); push(s,UINT32_C(0x36),16); }
case UINT32_C(0x3504d6): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x3504d6),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x4db),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3504db): { /* add sp, 2 */ tick(s,UINT32_C(0x3504db),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3504de): { /* mov es, word ptr [0x6e36] */ tick(s,UINT32_C(0x3504de),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e36))&65535u)),16)); }
case UINT32_C(0x3504e2): { /* cmp byte ptr es:[0x3405], 0 */ tick(s,UINT32_C(0x3504e2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3405))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3504e8): { /* je 0x3504fa */ tick(s,UINT32_C(0x3504e8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3504fa))&65535u));return;} }
case UINT32_C(0x3504ea): { /* push 0x338 */ tick(s,UINT32_C(0x3504ea),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3504ed): { /* push 0xa42 */ tick(s,UINT32_C(0x3504ed),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x3504f0): { /* lcall 0x228, 0x1356 */ tick(s,UINT32_C(0x3504f0),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x1356);push(s,s->seg[CS],16);push(s,UINT32_C(0x4f5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3504f5): { /* add sp, 4 */ tick(s,UINT32_C(0x3504f5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3504f8): { /* jmp 0x350508 */ if(rd(s,UINT32_C(0x3504f8),16)==0x9090){record_tick(s,UINT32_C(0x3504f8));record_tick(s,UINT32_C(0x3504f9));s->ip=UINT32_C(0x3504fa);return;}tick(s,UINT32_C(0x3504f8),2); s->ip=(sb(s,CS)+((UINT32_C(0x350508))&65535u));return; }
case UINT32_C(0x3504fa): { /* push 0x338 */ tick(s,UINT32_C(0x3504fa),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3504fd): { /* push 0xa42 */ tick(s,UINT32_C(0x3504fd),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x350500): { /* lcall 0x228, 0x11ba */ tick(s,UINT32_C(0x350500),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x11ba);push(s,s->seg[CS],16);push(s,UINT32_C(0x505),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x350505): { /* add sp, 4 */ tick(s,UINT32_C(0x350505),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350508): { /* mov es, word ptr [0x6e30] */ tick(s,UINT32_C(0x350508),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e30))&65535u)),16)); }
case UINT32_C(0x35050c): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x35050c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x350512): { /* jne 0x35053e */ tick(s,UINT32_C(0x350512),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x35053e))&65535u));return;} }
case UINT32_C(0x350514): { /* push 0x40 */ tick(s,UINT32_C(0x350514),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x350516): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x350516),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x51b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x35051b): { /* add sp, 2 */ tick(s,UINT32_C(0x35051b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35051e): { /* mov es, word ptr [0x6e34] */ tick(s,UINT32_C(0x35051e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e34))&65535u)),16)); }
case UINT32_C(0x350522): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x350522),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x350526): { /* push ax */ tick(s,UINT32_C(0x350526),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x350527): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x350527),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x52c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x35052c): { /* add sp, 2 */ tick(s,UINT32_C(0x35052c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35052f): { /* push 0x19 */ tick(s,UINT32_C(0x35052f),2); push(s,UINT32_C(0x19),16); }
case UINT32_C(0x350531): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x350531),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x536),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x350536): { /* add sp, 2 */ tick(s,UINT32_C(0x350536),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350539): { /* sub ax, ax */ tick(s,UINT32_C(0x350539),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35053b): { /* pop ds */ tick(s,UINT32_C(0x35053b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x35053c): { /* leave  */ tick(s,UINT32_C(0x35053c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35053d): { /* retf  */ tick(s,UINT32_C(0x35053d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x35053e): { /* mov es, word ptr [0x6e32] */ tick(s,UINT32_C(0x35053e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e32))&65535u)),16)); }
case UINT32_C(0x350542): { /* mov bx, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x350542),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350547): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x350547),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x35054c): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x35054c),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x350551): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x350551),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x350555): { /* je 0x350582 */ tick(s,UINT32_C(0x350555),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x350582))&65535u));return;} }
case UINT32_C(0x350557): { /* push 0x40 */ tick(s,UINT32_C(0x350557),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x350559): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x350559),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x55e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x35055e): { /* add sp, 2 */ tick(s,UINT32_C(0x35055e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350561): { /* mov es, word ptr [0x6e34] */ tick(s,UINT32_C(0x350561),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e34))&65535u)),16)); }
case UINT32_C(0x350565): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x350565),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x350569): { /* push ax */ tick(s,UINT32_C(0x350569),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35056a): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x35056a),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x56f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x35056f): { /* add sp, 2 */ tick(s,UINT32_C(0x35056f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350572): { /* push 0x29 */ tick(s,UINT32_C(0x350572),2); push(s,UINT32_C(0x29),16); }
case UINT32_C(0x350574): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x350574),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x579),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x350579): { /* add sp, 2 */ tick(s,UINT32_C(0x350579),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35057c): { /* sub ax, ax */ tick(s,UINT32_C(0x35057c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35057e): { /* pop ds */ tick(s,UINT32_C(0x35057e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x35057f): { /* leave  */ tick(s,UINT32_C(0x35057f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350580): { /* retf  */ tick(s,UINT32_C(0x350580),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x350581): { /* nop  */ tick(s,UINT32_C(0x350581),1);  }
case UINT32_C(0x350582): { /* push 0x228 */ tick(s,UINT32_C(0x350582),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x350585): { /* push 0x1546 */ tick(s,UINT32_C(0x350585),3); push(s,UINT32_C(0x1546),16); }
case UINT32_C(0x350588): { /* push 0x338 */ tick(s,UINT32_C(0x350588),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x35058b): { /* push 0xa42 */ tick(s,UINT32_C(0x35058b),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x35058e): { /* lcall 0x210, 0x1f8 */ tick(s,UINT32_C(0x35058e),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0x1f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x593),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x350593): { /* add sp, 8 */ tick(s,UINT32_C(0x350593),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350596): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x350596),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x350599): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x350599),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35059c): { /* or dx, ax */ tick(s,UINT32_C(0x35059c),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35059e): { /* jne 0x3505a3 */ tick(s,UINT32_C(0x35059e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3505a3))&65535u));return;} }
case UINT32_C(0x3505a0): { /* jmp 0x350766 */ tick(s,UINT32_C(0x3505a0),3); s->ip=(sb(s,CS)+((UINT32_C(0x350766))&65535u));return; }
case UINT32_C(0x3505a3): { /* mov es, word ptr [0x6e3c] */ tick(s,UINT32_C(0x3505a3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e3c))&65535u)),16)); }
case UINT32_C(0x3505a7): { /* cmp byte ptr es:[0x341c], 0 */ tick(s,UINT32_C(0x3505a7),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3505ad): { /* je 0x3505bd */ tick(s,UINT32_C(0x3505ad),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3505bd))&65535u));return;} }
case UINT32_C(0x3505af): { /* push 1 */ tick(s,UINT32_C(0x3505af),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x3505b1): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x3505b1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3505b4): { /* push ax */ tick(s,UINT32_C(0x3505b4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3505b5): { /* lcall 0x228, 0x7ac */ tick(s,UINT32_C(0x3505b5),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x7ac);push(s,s->seg[CS],16);push(s,UINT32_C(0x5ba),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3505ba): { /* add sp, 6 */ tick(s,UINT32_C(0x3505ba),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3505bd): { /* mov word ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x3505bd),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3505c2): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x3505c2),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3505c5): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x3505c5),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3505c9): { /* mov cx, ax */ tick(s,UINT32_C(0x3505c9),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3505cb): { /* test al, 4 */ tick(s,UINT32_C(0x3505cb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3505cd): { /* je 0x35060a */ tick(s,UINT32_C(0x3505cd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x35060a))&65535u));return;} }
case UINT32_C(0x3505cf): { /* test cl, 0x10 */ tick(s,UINT32_C(0x3505cf),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x3505d2): { /* je 0x3505e0 */ tick(s,UINT32_C(0x3505d2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3505e0))&65535u));return;} }
case UINT32_C(0x3505d4): { /* and cl, 0x40 */ tick(s,UINT32_C(0x3505d4),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3505d7): { /* je 0x3505e0 */ tick(s,UINT32_C(0x3505d7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3505e0))&65535u));return;} }
case UINT32_C(0x3505d9): { /* mov word ptr [bp - 0xa], 1 */ tick(s,UINT32_C(0x3505d9),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x3505de): { /* jmp 0x35060a */ if(rd(s,UINT32_C(0x3505de),16)==0x9090){record_tick(s,UINT32_C(0x3505de));record_tick(s,UINT32_C(0x3505df));s->ip=UINT32_C(0x3505e0);return;}tick(s,UINT32_C(0x3505de),2); s->ip=(sb(s,CS)+((UINT32_C(0x35060a))&65535u));return; }
case UINT32_C(0x3505e0): { /* push 0x40 */ tick(s,UINT32_C(0x3505e0),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x3505e2): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3505e2),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x5e7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3505e7): { /* add sp, 2 */ tick(s,UINT32_C(0x3505e7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3505ea): { /* mov es, word ptr [0x6e34] */ tick(s,UINT32_C(0x3505ea),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e34))&65535u)),16)); }
case UINT32_C(0x3505ee): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x3505ee),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3505f2): { /* push ax */ tick(s,UINT32_C(0x3505f2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3505f3): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x3505f3),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x5f8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3505f8): { /* add sp, 2 */ tick(s,UINT32_C(0x3505f8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3505fb): { /* push 0x35 */ tick(s,UINT32_C(0x3505fb),2); push(s,UINT32_C(0x35),16); }
case UINT32_C(0x3505fd): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3505fd),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x602),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x350602): { /* add sp, 2 */ tick(s,UINT32_C(0x350602),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350605): { /* sub ax, ax */ tick(s,UINT32_C(0x350605),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350607): { /* pop ds */ tick(s,UINT32_C(0x350607),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x350608): { /* leave  */ tick(s,UINT32_C(0x350608),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350609): { /* retf  */ tick(s,UINT32_C(0x350609),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x35060a): { /* or byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x35060a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x35060f): { /* push 0xb */ tick(s,UINT32_C(0x35060f),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x350611): { /* lea ax, [bp - 0x262] */ tick(s,UINT32_C(0x350611),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd9e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350615): { /* push ss */ tick(s,UINT32_C(0x350615),1); push(s,s->seg[2],16); }
case UINT32_C(0x350616): { /* push ax */ tick(s,UINT32_C(0x350616),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x350617): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x350617),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x61c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x35061c): { /* add sp, 6 */ tick(s,UINT32_C(0x35061c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35061f): { /* sub ah, ah */ tick(s,UINT32_C(0x35061f),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x350621): { /* mov es, word ptr [0x6e40] */ tick(s,UINT32_C(0x350621),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e40))&65535u)),16)); }
case UINT32_C(0x350625): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x350625),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x350629): { /* or ax, ax */ tick(s,UINT32_C(0x350629),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35062b): { /* jne 0x350649 */ tick(s,UINT32_C(0x35062b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x350649))&65535u));return;} }
case UINT32_C(0x35062d): { /* lea ax, [bp - 0x262] */ tick(s,UINT32_C(0x35062d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd9e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350631): { /* push ss */ tick(s,UINT32_C(0x350631),1); push(s,s->seg[2],16); }
case UINT32_C(0x350632): { /* push ax */ tick(s,UINT32_C(0x350632),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x350633): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x350633),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x638),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x350638): { /* add sp, 4 */ tick(s,UINT32_C(0x350638),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35063b): { /* sub ah, ah */ tick(s,UINT32_C(0x35063b),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x35063d): { /* mov es, word ptr [0x6e40] */ tick(s,UINT32_C(0x35063d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e40))&65535u)),16)); }
case UINT32_C(0x350641): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x350641),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x350645): { /* or ax, ax */ tick(s,UINT32_C(0x350645),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350647): { /* je 0x350656 */ tick(s,UINT32_C(0x350647),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x350656))&65535u));return;} }
case UINT32_C(0x350649): { /* sub ax, ax */ tick(s,UINT32_C(0x350649),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35064b): { /* mov word ptr [bp - 0x250], ax */ tick(s,UINT32_C(0x35064b),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffdb0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35064f): { /* mov word ptr [bp - 0x252], ax */ tick(s,UINT32_C(0x35064f),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffdae) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x350653): { /* jmp 0x35067d */ if(rd(s,UINT32_C(0x350653),16)==0x9090){record_tick(s,UINT32_C(0x350653));record_tick(s,UINT32_C(0x350654));s->ip=UINT32_C(0x350655);return;}tick(s,UINT32_C(0x350653),2); s->ip=(sb(s,CS)+((UINT32_C(0x35067d))&65535u));return; }
case UINT32_C(0x350655): { /* nop  */ tick(s,UINT32_C(0x350655),1);  }
case UINT32_C(0x350656): { /* lea ax, [bp - 0x262] */ tick(s,UINT32_C(0x350656),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd9e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35065a): { /* push ss */ tick(s,UINT32_C(0x35065a),1); push(s,s->seg[2],16); }
case UINT32_C(0x35065b): { /* push ax */ tick(s,UINT32_C(0x35065b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35065c): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x35065c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x661),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x350661): { /* add sp, 4 */ tick(s,UINT32_C(0x350661),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350664): { /* or al, al */ tick(s,UINT32_C(0x350664),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x350666): { /* jne 0x35067d */ tick(s,UINT32_C(0x350666),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x35067d))&65535u));return;} }
case UINT32_C(0x350668): { /* mov es, word ptr [0x6e40] */ tick(s,UINT32_C(0x350668),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e40))&65535u)),16)); }
case UINT32_C(0x35066c): { /* mov word ptr es:[0x96], 0x28 */ tick(s,UINT32_C(0x35066c),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x28),16); }
case UINT32_C(0x350673): { /* sub ax, ax */ tick(s,UINT32_C(0x350673),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350675): { /* mov word ptr [bp - 0x250], ax */ tick(s,UINT32_C(0x350675),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffdb0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x350679): { /* mov word ptr [bp - 0x252], ax */ tick(s,UINT32_C(0x350679),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffdae) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35067d): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x35067d),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x350680): { /* mov word ptr es:[bx + 0x14], 0 */ tick(s,UINT32_C(0x350680),6); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x350686): { /* or byte ptr es:[bx + 0x18], 0x50 */ tick(s,UINT32_C(0x350686),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x50),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x35068b): { /* cmp word ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x35068b),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x35068f): { /* je 0x3506a7 */ tick(s,UINT32_C(0x35068f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3506a7))&65535u));return;} }
case UINT32_C(0x350691): { /* mov ax, word ptr [bp - 0x252] */ tick(s,UINT32_C(0x350691),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffdae) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350695): { /* mov dx, word ptr [bp - 0x250] */ tick(s,UINT32_C(0x350695),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffdb0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350699): { /* cmp word ptr es:[bx + 0x12], dx */ tick(s,UINT32_C(0x350699),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x12) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x35069d): { /* ja 0x3506ba */ tick(s,UINT32_C(0x35069d),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3506ba))&65535u));return;} }
case UINT32_C(0x35069f): { /* jb 0x3506a7 */ tick(s,UINT32_C(0x35069f),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3506a7))&65535u));return;} }
case UINT32_C(0x3506a1): { /* cmp word ptr es:[bx + 0x10], ax */ tick(s,UINT32_C(0x3506a1),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3506a5): { /* jae 0x3506ba */ tick(s,UINT32_C(0x3506a5),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3506ba))&65535u));return;} }
case UINT32_C(0x3506a7): { /* mov ax, word ptr [bp - 0x252] */ tick(s,UINT32_C(0x3506a7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffdae) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3506ab): { /* mov dx, word ptr [bp - 0x250] */ tick(s,UINT32_C(0x3506ab),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffdb0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3506af): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x3506af),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3506b2): { /* mov word ptr es:[bx + 0x10], ax */ tick(s,UINT32_C(0x3506b2),4); wr(s,(sb(s,0)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3506b6): { /* mov word ptr es:[bx + 0x12], dx */ tick(s,UINT32_C(0x3506b6),4); wr(s,(sb(s,0)+((UINT32_C(0x12) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3506ba): { /* add word ptr [0xde0], 1 */ tick(s,UINT32_C(0x3506ba),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xde0))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xde0))&65535u)),v,16); }
case UINT32_C(0x3506bf): { /* adc word ptr [0xde2], 0 */ tick(s,UINT32_C(0x3506bf),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xde2))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xde2))&65535u)),v,16); }
case UINT32_C(0x3506c4): { /* mov ax, word ptr [0xde0] */ tick(s,UINT32_C(0x3506c4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xde0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3506c7): { /* mov dx, word ptr [0xde2] */ tick(s,UINT32_C(0x3506c7),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xde2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3506cb): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x3506cb),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3506ce): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x3506ce),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3506d2): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x3506d2),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3506d6): { /* mov es, word ptr [0x6e40] */ tick(s,UINT32_C(0x3506d6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e40))&65535u)),16)); }
case UINT32_C(0x3506da): { /* cmp word ptr es:[0x96], 0 */ tick(s,UINT32_C(0x3506da),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3506e0): { /* je 0x350714 */ tick(s,UINT32_C(0x3506e0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x350714))&65535u));return;} }
case UINT32_C(0x3506e2): { /* push 0x40 */ tick(s,UINT32_C(0x3506e2),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x3506e4): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3506e4),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x6e9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3506e9): { /* add sp, 2 */ tick(s,UINT32_C(0x3506e9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3506ec): { /* mov es, word ptr [0x6e34] */ tick(s,UINT32_C(0x3506ec),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e34))&65535u)),16)); }
case UINT32_C(0x3506f0): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x3506f0),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3506f4): { /* push ax */ tick(s,UINT32_C(0x3506f4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3506f5): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x3506f5),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x6fa),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3506fa): { /* add sp, 2 */ tick(s,UINT32_C(0x3506fa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3506fd): { /* mov es, word ptr [0x6e40] */ tick(s,UINT32_C(0x3506fd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e40))&65535u)),16)); }
case UINT32_C(0x350701): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x350701),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x350706): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x350706),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x70b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x35070b): { /* add sp, 2 */ tick(s,UINT32_C(0x35070b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35070e): { /* sub ax, ax */ tick(s,UINT32_C(0x35070e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350710): { /* pop ds */ tick(s,UINT32_C(0x350710),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x350711): { /* leave  */ tick(s,UINT32_C(0x350711),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350712): { /* retf  */ tick(s,UINT32_C(0x350712),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x350713): { /* nop  */ tick(s,UINT32_C(0x350713),1);  }
case UINT32_C(0x350714): { /* push 0 */ tick(s,UINT32_C(0x350714),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x350716): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x350716),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x71b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x35071b): { /* add sp, 2 */ tick(s,UINT32_C(0x35071b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35071e): { /* mov es, word ptr [0x6e34] */ tick(s,UINT32_C(0x35071e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e34))&65535u)),16)); }
case UINT32_C(0x350722): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x350722),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x350728): { /* jne 0x35072c */ tick(s,UINT32_C(0x350728),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x35072c))&65535u));return;} }
case UINT32_C(0x35072a): { /* je 0x35074c */ tick(s,UINT32_C(0x35072a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x35074c))&65535u));return;} }
case UINT32_C(0x35072c): { /* mov es, word ptr [0x6e42] */ tick(s,UINT32_C(0x35072c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e42))&65535u)),16)); }
case UINT32_C(0x350730): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x350730),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x350736): { /* je 0x350744 */ tick(s,UINT32_C(0x350736),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x350744))&65535u));return;} }
case UINT32_C(0x350738): { /* mov es, word ptr [0x6e44] */ tick(s,UINT32_C(0x350738),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e44))&65535u)),16)); }
case UINT32_C(0x35073c): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x35073c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x350742): { /* je 0x35074c */ tick(s,UINT32_C(0x350742),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x35074c))&65535u));return;} }
case UINT32_C(0x350744): { /* mov word ptr [bp - 0x266], 1 */ tick(s,UINT32_C(0x350744),6); wr(s,(sb(s,2)+((UINT32_C(0xfffffd9a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x35074a): { /* jmp 0x350752 */ if(rd(s,UINT32_C(0x35074a),16)==0x9090){record_tick(s,UINT32_C(0x35074a));record_tick(s,UINT32_C(0x35074b));s->ip=UINT32_C(0x35074c);return;}tick(s,UINT32_C(0x35074a),2); s->ip=(sb(s,CS)+((UINT32_C(0x350752))&65535u));return; }
case UINT32_C(0x35074c): { /* mov word ptr [bp - 0x266], 0 */ tick(s,UINT32_C(0x35074c),6); wr(s,(sb(s,2)+((UINT32_C(0xfffffd9a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x350752): { /* mov al, byte ptr [bp - 0x266] */ tick(s,UINT32_C(0x350752),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd9a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x350756): { /* push ax */ tick(s,UINT32_C(0x350756),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x350757): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x350757),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x75c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x35075c): { /* add sp, 2 */ tick(s,UINT32_C(0x35075c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35075f): { /* mov ax, 1 */ tick(s,UINT32_C(0x35075f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350762): { /* pop ds */ tick(s,UINT32_C(0x350762),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x350763): { /* leave  */ tick(s,UINT32_C(0x350763),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350764): { /* retf  */ tick(s,UINT32_C(0x350764),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x350765): { /* nop  */ tick(s,UINT32_C(0x350765),1);  }
case UINT32_C(0x350766): { /* pop ds */ tick(s,UINT32_C(0x350766),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x350767): { /* leave  */ tick(s,UINT32_C(0x350767),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350768): { /* retf  */ tick(s,UINT32_C(0x350768),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x350769): { /* nop  */ tick(s,UINT32_C(0x350769),1);  }
case UINT32_C(0x35076a): { /* enter 6, 0 */ tick(s,UINT32_C(0x35076a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-6); }
case UINT32_C(0x35076e): { /* push ds */ tick(s,UINT32_C(0x35076e),1); push(s,s->seg[3],16); }
case UINT32_C(0x35076f): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x35076f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350772): { /* mov ds, ax */ tick(s,UINT32_C(0x350772),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x350774): { /* push 0x228 */ tick(s,UINT32_C(0x350774),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x350777): { /* push 0x151c */ tick(s,UINT32_C(0x350777),3); push(s,UINT32_C(0x151c),16); }
case UINT32_C(0x35077a): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x35077a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x35077d): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x35077d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x350780): { /* lcall 0x210, 0x1f8 */ tick(s,UINT32_C(0x350780),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0x1f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x785),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x350785): { /* add sp, 8 */ tick(s,UINT32_C(0x350785),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350788): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x350788),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35078b): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x35078b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35078e): { /* or dx, ax */ tick(s,UINT32_C(0x35078e),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350790): { /* jne 0x350795 */ tick(s,UINT32_C(0x350790),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x350795))&65535u));return;} }
case UINT32_C(0x350792): { /* jmp 0x350898 */ tick(s,UINT32_C(0x350792),3); s->ip=(sb(s,CS)+((UINT32_C(0x350898))&65535u));return; }
case UINT32_C(0x350795): { /* mov es, word ptr [0x6e3c] */ tick(s,UINT32_C(0x350795),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e3c))&65535u)),16)); }
case UINT32_C(0x350799): { /* cmp byte ptr es:[0x341c], 0 */ tick(s,UINT32_C(0x350799),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35079f): { /* je 0x3507af */ tick(s,UINT32_C(0x35079f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3507af))&65535u));return;} }
case UINT32_C(0x3507a1): { /* push 0 */ tick(s,UINT32_C(0x3507a1),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3507a3): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x3507a3),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3507a6): { /* push ax */ tick(s,UINT32_C(0x3507a6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3507a7): { /* lcall 0x228, 0x7ac */ tick(s,UINT32_C(0x3507a7),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x7ac);push(s,s->seg[CS],16);push(s,UINT32_C(0x7ac),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3507ac): { /* add sp, 6 */ tick(s,UINT32_C(0x3507ac),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3507af): { /* les bx, ptr [bp - 6] */ tick(s,UINT32_C(0x3507af),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3507b2): { /* test byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x3507b2),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3507b7): { /* je 0x3507c4 */ tick(s,UINT32_C(0x3507b7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3507c4))&65535u));return;} }
case UINT32_C(0x3507b9): { /* mov al, byte ptr es:[bx + 0x14] */ tick(s,UINT32_C(0x3507b9),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3507bd): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x3507bd),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3507c0): { /* jmp 0x350898 */ tick(s,UINT32_C(0x3507c0),3); s->ip=(sb(s,CS)+((UINT32_C(0x350898))&65535u));return; }
case UINT32_C(0x3507c3): { /* nop  */ tick(s,UINT32_C(0x3507c3),1);  }
case UINT32_C(0x3507c4): { /* mov word ptr es:[bx + 0x16], 0xe */ tick(s,UINT32_C(0x3507c4),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xe),16); }
case UINT32_C(0x3507ca): { /* or byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x3507ca),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3507cf): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3507cf),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3507d2): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3507d2),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3507d5): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x3507d5),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x7da),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3507da): { /* add sp, 4 */ tick(s,UINT32_C(0x3507da),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3507dd): { /* mov es, word ptr [0x6e46] */ tick(s,UINT32_C(0x3507dd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e46))&65535u)),16)); }
case UINT32_C(0x3507e1): { /* mov cl, byte ptr es:[0x33fc] */ tick(s,UINT32_C(0x3507e1),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x33fc))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3507e6): { /* sub ch, ch */ tick(s,UINT32_C(0x3507e6),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3507e8): { /* cmp cx, ax */ tick(s,UINT32_C(0x3507e8),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3507ea): { /* jbe 0x3507ee */ tick(s,UINT32_C(0x3507ea),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3507ee))&65535u));return;} }
case UINT32_C(0x3507ec): { /* jmp 0x350804 */ if(rd(s,UINT32_C(0x3507ec),16)==0x9090){record_tick(s,UINT32_C(0x3507ec));record_tick(s,UINT32_C(0x3507ed));s->ip=UINT32_C(0x3507ee);return;}tick(s,UINT32_C(0x3507ec),2); s->ip=(sb(s,CS)+((UINT32_C(0x350804))&65535u));return; }
case UINT32_C(0x3507ee): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3507ee),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3507f1): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3507f1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3507f4): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x3507f4),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x7f9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3507f9): { /* add sp, 4 */ tick(s,UINT32_C(0x3507f9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3507fc): { /* mov es, word ptr [0x6e46] */ tick(s,UINT32_C(0x3507fc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e46))&65535u)),16)); }
case UINT32_C(0x350800): { /* mov byte ptr es:[0x33fc], al */ tick(s,UINT32_C(0x350800),4); wr(s,(sb(s,0)+((UINT32_C(0x33fc))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x350804): { /* mov es, word ptr [0x6e48] */ tick(s,UINT32_C(0x350804),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e48))&65535u)),16)); }
case UINT32_C(0x350808): { /* inc word ptr es:[0x33fa] */ tick(s,UINT32_C(0x350808),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x33fa))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x33fa))&65535u)),v,16); }
case UINT32_C(0x35080d): { /* cmp word ptr es:[0x33fa], 0xc8 */ tick(s,UINT32_C(0x35080d),7); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33fa))&65535u)),16),b=UINT32_C(0xc8),v=alu(s,2,a,b,16); }
case UINT32_C(0x350814): { /* jbe 0x35081c */ tick(s,UINT32_C(0x350814),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x35081c))&65535u));return;} }
case UINT32_C(0x350816): { /* sub al, al */ tick(s,UINT32_C(0x350816),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x350818): { /* pop ds */ tick(s,UINT32_C(0x350818),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x350819): { /* leave  */ tick(s,UINT32_C(0x350819),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35081a): { /* retf  */ tick(s,UINT32_C(0x35081a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x35081b): { /* nop  */ tick(s,UINT32_C(0x35081b),1);  }
case UINT32_C(0x35081c): { /* mov al, byte ptr es:[0x33fa] */ tick(s,UINT32_C(0x35081c),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x33fa))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x350820): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x350820),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x350823): { /* mov ax, word ptr es:[0x33fa] */ tick(s,UINT32_C(0x350823),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x33fa))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350827): { /* les bx, ptr [bp - 6] */ tick(s,UINT32_C(0x350827),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x35082a): { /* mov word ptr es:[bx + 0x14], ax */ tick(s,UINT32_C(0x35082a),4); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35082e): { /* cmp byte ptr [bp + 0xa], 3 */ tick(s,UINT32_C(0x35082e),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x350832): { /* jne 0x35083a */ tick(s,UINT32_C(0x350832),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x35083a))&65535u));return;} }
case UINT32_C(0x350834): { /* mov ax, 1 */ tick(s,UINT32_C(0x350834),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350837): { /* jmp 0x35083d */ if(rd(s,UINT32_C(0x350837),16)==0x9090){record_tick(s,UINT32_C(0x350837));record_tick(s,UINT32_C(0x350838));s->ip=UINT32_C(0x350839);return;}tick(s,UINT32_C(0x350837),2); s->ip=(sb(s,CS)+((UINT32_C(0x35083d))&65535u));return; }
case UINT32_C(0x350839): { /* nop  */ tick(s,UINT32_C(0x350839),1);  }
case UINT32_C(0x35083a): { /* mov ax, 2 */ tick(s,UINT32_C(0x35083a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35083d): { /* shl ax, 3 */ tick(s,UINT32_C(0x35083d),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x3),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350840): { /* mov es, word ptr [0x6e48] */ tick(s,UINT32_C(0x350840),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e48))&65535u)),16)); }
case UINT32_C(0x350844): { /* imul bx, word ptr es:[0x33fa], 0x16 */ tick(s,UINT32_C(0x350844),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33fa))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35084a): { /* mov es, word ptr [0x6e3a] */ tick(s,UINT32_C(0x35084a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e3a))&65535u)),16)); }
case UINT32_C(0x35084e): { /* mov cl, byte ptr es:[bx + 0x179a] */ tick(s,UINT32_C(0x35084e),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x350853): { /* xor cl, al */ tick(s,UINT32_C(0x350853),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x350855): { /* and cx, 0x18 */ tick(s,UINT32_C(0x350855),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,4,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350858): { /* xor word ptr es:[bx + 0x179a], cx */ tick(s,UINT32_C(0x350858),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x35085d): { /* mov ax, word ptr es:[bx + 0x179a] */ tick(s,UINT32_C(0x35085d),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350862): { /* and al, 0xfd */ tick(s,UINT32_C(0x350862),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfd),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x350864): { /* or al, 4 */ tick(s,UINT32_C(0x350864),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x350866): { /* mov word ptr es:[bx + 0x179a], ax */ tick(s,UINT32_C(0x350866),5); wr(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35086b): { /* or byte ptr es:[bx + 0x179a], 0x20 */ tick(s,UINT32_C(0x35086b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x350871): { /* sub ax, ax */ tick(s,UINT32_C(0x350871),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350873): { /* mov word ptr es:[bx + 0x1790], ax */ tick(s,UINT32_C(0x350873),5); wr(s,(sb(s,0)+((UINT32_C(0x1790) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x350878): { /* mov word ptr es:[bx + 0x178e], ax */ tick(s,UINT32_C(0x350878),5); wr(s,(sb(s,0)+((UINT32_C(0x178e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35087d): { /* mov es, word ptr [0x6e4a] */ tick(s,UINT32_C(0x35087d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e4a))&65535u)),16)); }
case UINT32_C(0x350881): { /* mov ax, word ptr es:[0xac2] */ tick(s,UINT32_C(0x350881),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350885): { /* mov dx, word ptr es:[0xac4] */ tick(s,UINT32_C(0x350885),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35088a): { /* mov es, word ptr [0x6e3a] */ tick(s,UINT32_C(0x35088a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e3a))&65535u)),16)); }
case UINT32_C(0x35088e): { /* mov word ptr es:[bx + 0x178a], ax */ tick(s,UINT32_C(0x35088e),5); wr(s,(sb(s,0)+((UINT32_C(0x178a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x350893): { /* mov word ptr es:[bx + 0x178c], dx */ tick(s,UINT32_C(0x350893),5); wr(s,(sb(s,0)+((UINT32_C(0x178c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x350898): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x350898),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35089b): { /* pop ds */ tick(s,UINT32_C(0x35089b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x35089c): { /* leave  */ tick(s,UINT32_C(0x35089c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35089d): { /* retf  */ tick(s,UINT32_C(0x35089d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x35089e): { /* pop ds */ tick(s,UINT32_C(0x35089e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x35089f): { /* leave  */ tick(s,UINT32_C(0x35089f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3508a0): { /* retf  */ tick(s,UINT32_C(0x3508a0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3508a1): { /* nop  */ tick(s,UINT32_C(0x3508a1),1);  }
case UINT32_C(0x3508a2): { /* enter 0x16, 0 */ tick(s,UINT32_C(0x3508a2),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-22); }
case UINT32_C(0x3508a6): { /* push di */ tick(s,UINT32_C(0x3508a6),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3508a7): { /* push si */ tick(s,UINT32_C(0x3508a7),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3508a8): { /* push ds */ tick(s,UINT32_C(0x3508a8),1); push(s,s->seg[3],16); }
case UINT32_C(0x3508a9): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3508a9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3508ac): { /* mov ds, ax */ tick(s,UINT32_C(0x3508ac),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3508ae): { /* sub al, al */ tick(s,UINT32_C(0x3508ae),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3508b0);return;
default: fail(s,"untranslated instruction address"); }}
