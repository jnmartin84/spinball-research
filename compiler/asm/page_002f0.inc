static void page_2f0(CPU *s) { switch(s->ip) {
case UINT32_C(0x2f0000): { /* retf  */ tick(s,UINT32_C(0x2f0000),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f0001): { /* nop  */ tick(s,UINT32_C(0x2f0001),1);  }
case UINT32_C(0x2f0002): { /* enter 0x10, 0 */ tick(s,UINT32_C(0x2f0002),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-16); }
s->ip=UINT32_C(0x2f0006);return;
case UINT32_C(0x2f0003): { /* adc byte ptr [bx + si], al */ tick(s,UINT32_C(0x2f0003),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,1,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x2f0005);return;
case UINT32_C(0x2f0004): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x2f0004),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x2f0006);return;
case UINT32_C(0x2f0005): { /* add byte ptr [bp + 0x1e], dl */ tick(s,UINT32_C(0x2f0005),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x1e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x1e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x2f0008);return;
case UINT32_C(0x2f0006): { /* push si */ tick(s,UINT32_C(0x2f0006),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0007): { /* push ds */ tick(s,UINT32_C(0x2f0007),1); push(s,s->seg[3],16); }
case UINT32_C(0x2f0008): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2f0008),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2f000b);return;
case UINT32_C(0x2f0009): { /* inc ax */ tick(s,UINT32_C(0x2f0009),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f000a): { /* add cx, word ptr [bp - 0x7128] */ tick(s,UINT32_C(0x2f000a),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffff8ed8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2f000e);return;
case UINT32_C(0x2f000b): { /* mov ds, ax */ tick(s,UINT32_C(0x2f000b),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
s->ip=UINT32_C(0x2f000d);return;
case UINT32_C(0x2f000c): { /* fmul dword ptr [bp + 0x2206] */ tick(s,UINT32_C(0x2f000c),4); s->fp[s->top]=s->fp[s->top] * fp_load(s,(sb(s,2)+((UINT32_C(0x2206) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),4); }
s->ip=UINT32_C(0x2f0010);return;
case UINT32_C(0x2f000d): { /* mov es, word ptr [0x6d22] */ tick(s,UINT32_C(0x2f000d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d22))&65535u)),16)); }
s->ip=UINT32_C(0x2f0011);return;
case UINT32_C(0x2f000e): { /* push es */ tick(s,UINT32_C(0x2f000e),1); push(s,s->seg[0],16); }
case UINT32_C(0x2f000f): { /* and ch, byte ptr [di + 0x26] */ tick(s,UINT32_C(0x2f000f),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x26) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x2f0012);return;
case UINT32_C(0x2f0010): { /* insw word ptr es:[di], dx */ tick(s,UINT32_C(0x2f0010),1); fail(s,"unsupported insw"); }
case UINT32_C(0x2f0011): { /* mov bx, word ptr es:[0xad6] */ tick(s,UINT32_C(0x2f0011),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2f0016);return;
case UINT32_C(0x2f0012): { /* mov bx, word ptr [0xad6] */ tick(s,UINT32_C(0x2f0012),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xad6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0016): { /* shl bx, 2 */ tick(s,UINT32_C(0x2f0016),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2f0019);return;
case UINT32_C(0x2f0018): { /* add cl, byte ptr [bp + 0x2406] */ tick(s,UINT32_C(0x2f0018),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x2406) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2f001c);return;
case UINT32_C(0x2f0019): { /* mov es, word ptr [0x6d24] */ tick(s,UINT32_C(0x2f0019),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d24))&65535u)),16)); }
s->ip=UINT32_C(0x2f001d);return;
case UINT32_C(0x2f001a): { /* push es */ tick(s,UINT32_C(0x2f001a),1); push(s,s->seg[0],16); }
case UINT32_C(0x2f001b): { /* and al, 0x6d */ tick(s,UINT32_C(0x2f001b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6d),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2f001d);return;
case UINT32_C(0x2f001c): { /* insw word ptr es:[di], dx */ tick(s,UINT32_C(0x2f001c),1); fail(s,"unsupported insw"); }
case UINT32_C(0x2f001d): { /* mov ax, word ptr es:[bx + 0x82] */ tick(s,UINT32_C(0x2f001d),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x82) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2f0022);return;
case UINT32_C(0x2f001f): { /* xchg word ptr [bp + si + 0x2600], ax */ tick(s,UINT32_C(0x2f001f),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x2600) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff));wr(s,(sb(s,2)+((UINT32_C(0x2600) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2f0023);return;
case UINT32_C(0x2f0020): { /* add byte ptr [bx + si], 0x26 */ tick(s,UINT32_C(0x2f0020),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x26),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x2f0023);return;
case UINT32_C(0x2f0021): { /* add byte ptr [0x870b], ah */ tick(s,UINT32_C(0x2f0021),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffff870b))&65535u)),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffff870b))&65535u)),v,8); }
s->ip=UINT32_C(0x2f0025);return;
case UINT32_C(0x2f0022): { /* or ax, word ptr es:[bx + 0x80] */ tick(s,UINT32_C(0x2f0022),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x80) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2f0027);return;
case UINT32_C(0x2f0023): { /* or ax, word ptr [bx + 0x80] */ tick(s,UINT32_C(0x2f0023),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x80) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2f0027);return;
case UINT32_C(0x2f0024): { /* xchg word ptr [bx + si + 0x7500], ax */ tick(s,UINT32_C(0x2f0024),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7500) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff));wr(s,(sb(s,3)+((UINT32_C(0x7500) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2f0028);return;
case UINT32_C(0x2f0025): { /* add byte ptr [bx + si], 0x75 */ tick(s,UINT32_C(0x2f0025),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x75),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x2f0028);return;
case UINT32_C(0x2f0026): { /* add byte ptr [di + 0x59], dh */ tick(s,UINT32_C(0x2f0026),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x59) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x59) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x2f0029);return;
case UINT32_C(0x2f0027): { /* jne 0x2f0082 */ tick(s,UINT32_C(0x2f0027),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0082))&65535u));return;} }
s->ip=UINT32_C(0x2f0029);return;
case UINT32_C(0x2f0028): { /* pop cx */ tick(s,UINT32_C(0x2f0028),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0029): { /* push 8 */ tick(s,UINT32_C(0x2f0029),2); push(s,UINT32_C(0x8),16); }
case UINT32_C(0x2f002b): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x2f002b),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x30),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f002d): { /* add byte ptr [bx + si], ch */ tick(s,UINT32_C(0x2f002d),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x2f002f);return;
case UINT32_C(0x2f002e): { /* sub byte ptr [bp + si], al */ tick(s,UINT32_C(0x2f002e),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x2f0030);return;
case UINT32_C(0x2f002f): { /* add al, byte ptr [bp + di + 0x2c4] */ tick(s,UINT32_C(0x2f002f),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x2c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2f0033);return;
case UINT32_C(0x2f0030): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0030),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0033): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x2f0033),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x2f0036);return;
case UINT32_C(0x2f0035): { /* clc  */ tick(s,UINT32_C(0x2f0035),1); s->flags&=~CF; }
case UINT32_C(0x2f0036): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x2f0036),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0039): { /* mov es, word ptr [0x6d22] */ tick(s,UINT32_C(0x2f0039),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d22))&65535u)),16)); }
case UINT32_C(0x2f003d): { /* mov bx, word ptr es:[0xad6] */ tick(s,UINT32_C(0x2f003d),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2f0042);return;
case UINT32_C(0x2f003e): { /* mov bx, word ptr [0xad6] */ tick(s,UINT32_C(0x2f003e),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xad6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2f0042);return;
case UINT32_C(0x2f003f): { /* push ds */ tick(s,UINT32_C(0x2f003f),1); push(s,s->seg[3],16); }
case UINT32_C(0x2f0040): { /* salc  */ tick(s,UINT32_C(0x2f0040),1); fail(s,"unsupported salc"); }
case UINT32_C(0x2f0041): { /* or al, cl */ tick(s,UINT32_C(0x2f0041),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2f0043);return;
case UINT32_C(0x2f0042): { /* shl bx, 2 */ tick(s,UINT32_C(0x2f0042),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2f0045);return;
case UINT32_C(0x2f0043): { /* jcxz 0x2f0047 */ tick(s,UINT32_C(0x2f0043),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0047))&65535u));return;} }
case UINT32_C(0x2f0045): { /* mov es, word ptr [0x6d24] */ tick(s,UINT32_C(0x2f0045),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d24))&65535u)),16)); }
s->ip=UINT32_C(0x2f0049);return;
case UINT32_C(0x2f0047): { /* and al, 0x6d */ tick(s,UINT32_C(0x2f0047),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6d),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f0049): { /* mov word ptr es:[bx + 0x3a4], ax */ tick(s,UINT32_C(0x2f0049),5); wr(s,(sb(s,0)+((UINT32_C(0x3a4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x2f004e);return;
case UINT32_C(0x2f004a): { /* mov word ptr [bx + 0x3a4], ax */ tick(s,UINT32_C(0x2f004a),4); wr(s,(sb(s,3)+((UINT32_C(0x3a4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x2f004e);return;
case UINT32_C(0x2f004b): { /* xchg word ptr [si + 0x2603], sp */ tick(s,UINT32_C(0x2f004b),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2603) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[4] >> 0) & UINT32_C(0xffff));wr(s,(sb(s,3)+((UINT32_C(0x2603) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2f004f);return;
case UINT32_C(0x2f004e): { /* mov word ptr es:[bx + 0x3a6], dx */ tick(s,UINT32_C(0x2f004e),5); wr(s,(sb(s,0)+((UINT32_C(0x3a6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x2f0053);return;
case UINT32_C(0x2f004f): { /* mov word ptr [bx + 0x3a6], dx */ tick(s,UINT32_C(0x2f004f),4); wr(s,(sb(s,3)+((UINT32_C(0x3a6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0053): { /* mov word ptr es:[bx + 0x80], ax */ tick(s,UINT32_C(0x2f0053),5); wr(s,(sb(s,0)+((UINT32_C(0x80) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0058): { /* mov word ptr es:[bx + 0x82], dx */ tick(s,UINT32_C(0x2f0058),5); wr(s,(sb(s,0)+((UINT32_C(0x82) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x2f005d);return;
case UINT32_C(0x2f005c): { /* add byte ptr [bx + di - 0xbba], cl */ tick(s,UINT32_C(0x2f005c),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xfffff446) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xfffff446) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x2f0060);return;
case UINT32_C(0x2f005d): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x2f005d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x2f0060);return;
case UINT32_C(0x2f005f): { /* hlt  */ tick(s,UINT32_C(0x2f005f),1); fail(s,"unsupported hlt"); }
case UINT32_C(0x2f0060): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x2f0060),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0063): { /* mov es, dx */ tick(s,UINT32_C(0x2f0063),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2f0065): { /* mov bx, ax */ tick(s,UINT32_C(0x2f0065),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0067): { /* sub cx, cx */ tick(s,UINT32_C(0x2f0067),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2f0069);return;
case UINT32_C(0x2f0068): { /* leave  */ tick(s,UINT32_C(0x2f0068),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0069): { /* mov word ptr es:[bx + 2], cx */ tick(s,UINT32_C(0x2f0069),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x2f006d);return;
case UINT32_C(0x2f006a): { /* mov word ptr [bx + 2], cx */ tick(s,UINT32_C(0x2f006a),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x2f006d);return;
case UINT32_C(0x2f006b): { /* dec di */ tick(s,UINT32_C(0x2f006b),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f006c): { /* add ah, byte ptr [0xf89] */ tick(s,UINT32_C(0x2f006c),4); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0xf89))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x2f0070);return;
case UINT32_C(0x2f006d): { /* mov word ptr es:[bx], cx */ tick(s,UINT32_C(0x2f006d),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0070): { /* mov cx, word ptr [bp + 6] */ tick(s,UINT32_C(0x2f0070),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0073): { /* mov si, word ptr [bp + 8] */ tick(s,UINT32_C(0x2f0073),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0076): { /* mov word ptr es:[bx + 4], cx */ tick(s,UINT32_C(0x2f0076),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f007a): { /* mov word ptr es:[bx + 6], si */ tick(s,UINT32_C(0x2f007a),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x2f007e);return;
case UINT32_C(0x2f007c): { /* ja 0x2f0084 */ tick(s,UINT32_C(0x2f007c),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2f0084))&65535u));return;} }
case UINT32_C(0x2f007e): { /* pop ds */ tick(s,UINT32_C(0x2f007e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f007f): { /* pop si */ tick(s,UINT32_C(0x2f007f),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0080): { /* leave  */ tick(s,UINT32_C(0x2f0080),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0081): { /* retf  */ tick(s,UINT32_C(0x2f0081),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f0082): { /* mov es, word ptr [0x6d22] */ tick(s,UINT32_C(0x2f0082),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d22))&65535u)),16)); }
s->ip=UINT32_C(0x2f0086);return;
case UINT32_C(0x2f0084): { /* and ch, byte ptr [di + 0x26] */ tick(s,UINT32_C(0x2f0084),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x26) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x2f0087);return;
case UINT32_C(0x2f0086): { /* mov bx, word ptr es:[0xad6] */ tick(s,UINT32_C(0x2f0086),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2f008b);return;
case UINT32_C(0x2f0087): { /* mov bx, word ptr [0xad6] */ tick(s,UINT32_C(0x2f0087),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xad6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f008b): { /* shl bx, 2 */ tick(s,UINT32_C(0x2f008b),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f008e): { /* mov es, word ptr [0x6d24] */ tick(s,UINT32_C(0x2f008e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d24))&65535u)),16)); }
case UINT32_C(0x2f0092): { /* mov ax, word ptr es:[bx + 0x3a6] */ tick(s,UINT32_C(0x2f0092),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3a6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0097): { /* or ax, word ptr es:[bx + 0x3a4] */ tick(s,UINT32_C(0x2f0097),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x3a4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f009c): { /* jne 0x2f00b0 */ tick(s,UINT32_C(0x2f009c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f00b0))&65535u));return;} }
case UINT32_C(0x2f009e): { /* mov ax, word ptr es:[bx + 0x80] */ tick(s,UINT32_C(0x2f009e),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x80) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f00a3): { /* mov dx, word ptr es:[bx + 0x82] */ tick(s,UINT32_C(0x2f00a3),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x82) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f00a8): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x2f00a8),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f00ab): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x2f00ab),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f00ae): { /* jmp 0x2f010b */ if(rd(s,UINT32_C(0x2f00ae),16)==0x9090){record_tick(s,UINT32_C(0x2f00ae));record_tick(s,UINT32_C(0x2f00af));s->ip=UINT32_C(0x2f00b0);return;}tick(s,UINT32_C(0x2f00ae),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f010b))&65535u));return; }
case UINT32_C(0x2f00b0): { /* mov es, word ptr [0x6d22] */ tick(s,UINT32_C(0x2f00b0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d22))&65535u)),16)); }
case UINT32_C(0x2f00b4): { /* mov bx, word ptr es:[0xad6] */ tick(s,UINT32_C(0x2f00b4),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f00b9): { /* shl bx, 2 */ tick(s,UINT32_C(0x2f00b9),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f00bc): { /* mov es, word ptr [0x6d24] */ tick(s,UINT32_C(0x2f00bc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d24))&65535u)),16)); }
case UINT32_C(0x2f00c0): { /* les bx, ptr es:[bx + 0x3a4] */ tick(s,UINT32_C(0x2f00c0),5); uint32_t a=(sb(s,0)+((UINT32_C(0x3a4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f00c5): { /* mov word ptr [bp - 0x10], bx */ tick(s,UINT32_C(0x2f00c5),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f00c8): { /* mov word ptr [bp - 0xe], es */ tick(s,UINT32_C(0x2f00c8),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x2f00cb): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x2f00cb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f00ce): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x2f00ce),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f00d2): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x2f00d2),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f00d5): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x2f00d5),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f00d8): { /* or dx, ax */ tick(s,UINT32_C(0x2f00d8),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f00da): { /* je 0x2f00de */ tick(s,UINT32_C(0x2f00da),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f00de))&65535u));return;} }
case UINT32_C(0x2f00dc): { /* jmp 0x2f010b */ if(rd(s,UINT32_C(0x2f00dc),16)==0x9090){record_tick(s,UINT32_C(0x2f00dc));record_tick(s,UINT32_C(0x2f00dd));s->ip=UINT32_C(0x2f00de);return;}tick(s,UINT32_C(0x2f00dc),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f010b))&65535u));return; }
case UINT32_C(0x2f00de): { /* push 8 */ tick(s,UINT32_C(0x2f00de),2); push(s,UINT32_C(0x8),16); }
case UINT32_C(0x2f00e0): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x2f00e0),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0xe5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f00e5): { /* add sp, 2 */ tick(s,UINT32_C(0x2f00e5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f00e8): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x2f00e8),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f00eb): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x2f00eb),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f00ee): { /* les bx, ptr [bp - 0x10] */ tick(s,UINT32_C(0x2f00ee),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f00f1): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x2f00f1),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f00f4): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x2f00f4),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f00f8): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x2f00f8),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f00fb): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x2f00fb),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f00fe): { /* mov es, dx */ tick(s,UINT32_C(0x2f00fe),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2f0100): { /* mov bx, ax */ tick(s,UINT32_C(0x2f0100),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0102): { /* sub ax, ax */ tick(s,UINT32_C(0x2f0102),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0104): { /* mov word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x2f0104),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0108): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x2f0108),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f010b): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x2f010b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f010e): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x2f010e),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0111): { /* mov cx, word ptr [bp - 6] */ tick(s,UINT32_C(0x2f0111),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0114): { /* mov bx, word ptr [bp - 8] */ tick(s,UINT32_C(0x2f0114),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0117): { /* mov es, cx */ tick(s,UINT32_C(0x2f0117),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2f0119): { /* mov word ptr [bp - 0xc], bx */ tick(s,UINT32_C(0x2f0119),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f011c): { /* mov word ptr [bp - 0xa], es */ tick(s,UINT32_C(0x2f011c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x2f011f): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x2f011f),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0123): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x2f0123),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0127): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x2f0127),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f012a): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x2f012a),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f012d): { /* mov es, word ptr [0x6d22] */ tick(s,UINT32_C(0x2f012d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d22))&65535u)),16)); }
case UINT32_C(0x2f0131): { /* mov bx, word ptr es:[0xad6] */ tick(s,UINT32_C(0x2f0131),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0136): { /* shl bx, 2 */ tick(s,UINT32_C(0x2f0136),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0139): { /* mov es, word ptr [0x6d24] */ tick(s,UINT32_C(0x2f0139),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d24))&65535u)),16)); }
case UINT32_C(0x2f013d): { /* mov word ptr es:[bx + 0x3a4], ax */ tick(s,UINT32_C(0x2f013d),5); wr(s,(sb(s,0)+((UINT32_C(0x3a4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0142): { /* mov word ptr es:[bx + 0x3a6], dx */ tick(s,UINT32_C(0x2f0142),5); wr(s,(sb(s,0)+((UINT32_C(0x3a6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0147): { /* pop ds */ tick(s,UINT32_C(0x2f0147),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f0148): { /* pop si */ tick(s,UINT32_C(0x2f0148),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0149): { /* leave  */ tick(s,UINT32_C(0x2f0149),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f014a): { /* retf  */ tick(s,UINT32_C(0x2f014a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f014b): { /* nop  */ tick(s,UINT32_C(0x2f014b),1);  }
case UINT32_C(0x2f014c): { /* enter 0xc, 0 */ tick(s,UINT32_C(0x2f014c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-12); }
case UINT32_C(0x2f0150): { /* push di */ tick(s,UINT32_C(0x2f0150),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0151): { /* push si */ tick(s,UINT32_C(0x2f0151),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0152): { /* push ds */ tick(s,UINT32_C(0x2f0152),1); push(s,s->seg[3],16); }
case UINT32_C(0x2f0153): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2f0153),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0156): { /* mov ds, ax */ tick(s,UINT32_C(0x2f0156),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2f0158): { /* mov es, word ptr [0x6d22] */ tick(s,UINT32_C(0x2f0158),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d22))&65535u)),16)); }
case UINT32_C(0x2f015c): { /* mov bx, word ptr es:[0xad6] */ tick(s,UINT32_C(0x2f015c),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0161): { /* shl bx, 2 */ tick(s,UINT32_C(0x2f0161),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0164): { /* mov es, word ptr [0x6d24] */ tick(s,UINT32_C(0x2f0164),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d24))&65535u)),16)); }
case UINT32_C(0x2f0168): { /* mov ax, word ptr es:[bx + 0x3a6] */ tick(s,UINT32_C(0x2f0168),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3a6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f016d): { /* or ax, word ptr es:[bx + 0x3a4] */ tick(s,UINT32_C(0x2f016d),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x3a4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0172): { /* jne 0x2f017c */ tick(s,UINT32_C(0x2f0172),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f017c))&65535u));return;} }
case UINT32_C(0x2f0174): { /* pop ds */ tick(s,UINT32_C(0x2f0174),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f0175): { /* pop si */ tick(s,UINT32_C(0x2f0175),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0176): { /* pop di */ tick(s,UINT32_C(0x2f0176),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0177): { /* leave  */ tick(s,UINT32_C(0x2f0177),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0178): { /* retf  */ tick(s,UINT32_C(0x2f0178),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f0179): { /* jmp 0x2f01d4 */ if(rd(s,UINT32_C(0x2f0179),16)==0x9090){record_tick(s,UINT32_C(0x2f0179));record_tick(s,UINT32_C(0x2f017a));s->ip=UINT32_C(0x2f017b);return;}tick(s,UINT32_C(0x2f0179),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f01d4))&65535u));return; }
case UINT32_C(0x2f017b): { /* nop  */ tick(s,UINT32_C(0x2f017b),1);  }
case UINT32_C(0x2f017c): { /* cmp byte ptr [bp + 6], 0 */ tick(s,UINT32_C(0x2f017c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f0180): { /* je 0x2f01d4 */ tick(s,UINT32_C(0x2f0180),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f01d4))&65535u));return;} }
case UINT32_C(0x2f0182): { /* mov es, word ptr [0x6d2a] */ tick(s,UINT32_C(0x2f0182),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2a))&65535u)),16)); }
case UINT32_C(0x2f0186): { /* mov al, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x2f0186),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f018a): { /* sub ah, ah */ tick(s,UINT32_C(0x2f018a),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f018c): { /* jmp 0x2f01ba */ if(rd(s,UINT32_C(0x2f018c),16)==0x9090){record_tick(s,UINT32_C(0x2f018c));record_tick(s,UINT32_C(0x2f018d));s->ip=UINT32_C(0x2f018e);return;}tick(s,UINT32_C(0x2f018c),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f01ba))&65535u));return; }
case UINT32_C(0x2f018e): { /* mov di, 1 */ tick(s,UINT32_C(0x2f018e),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0191): { /* jmp 0x2f01d4 */ if(rd(s,UINT32_C(0x2f0191),16)==0x9090){record_tick(s,UINT32_C(0x2f0191));record_tick(s,UINT32_C(0x2f0192));s->ip=UINT32_C(0x2f0193);return;}tick(s,UINT32_C(0x2f0191),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f01d4))&65535u));return; }
case UINT32_C(0x2f0193): { /* nop  */ tick(s,UINT32_C(0x2f0193),1);  }
case UINT32_C(0x2f0194): { /* mov di, 2 */ tick(s,UINT32_C(0x2f0194),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0197): { /* jmp 0x2f01d4 */ if(rd(s,UINT32_C(0x2f0197),16)==0x9090){record_tick(s,UINT32_C(0x2f0197));record_tick(s,UINT32_C(0x2f0198));s->ip=UINT32_C(0x2f0199);return;}tick(s,UINT32_C(0x2f0197),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f01d4))&65535u));return; }
case UINT32_C(0x2f0199): { /* nop  */ tick(s,UINT32_C(0x2f0199),1);  }
case UINT32_C(0x2f019a): { /* mov di, 3 */ tick(s,UINT32_C(0x2f019a),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f019d): { /* jmp 0x2f01d4 */ if(rd(s,UINT32_C(0x2f019d),16)==0x9090){record_tick(s,UINT32_C(0x2f019d));record_tick(s,UINT32_C(0x2f019e));s->ip=UINT32_C(0x2f019f);return;}tick(s,UINT32_C(0x2f019d),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f01d4))&65535u));return; }
case UINT32_C(0x2f019f): { /* nop  */ tick(s,UINT32_C(0x2f019f),1);  }
case UINT32_C(0x2f01a0): { /* mov di, 5 */ tick(s,UINT32_C(0x2f01a0),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x5)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f01a3): { /* jmp 0x2f01d4 */ if(rd(s,UINT32_C(0x2f01a3),16)==0x9090){record_tick(s,UINT32_C(0x2f01a3));record_tick(s,UINT32_C(0x2f01a4));s->ip=UINT32_C(0x2f01a5);return;}tick(s,UINT32_C(0x2f01a3),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f01d4))&65535u));return; }
case UINT32_C(0x2f01a5): { /* nop  */ tick(s,UINT32_C(0x2f01a5),1);  }
case UINT32_C(0x2f01a6): { /* mov di, 6 */ tick(s,UINT32_C(0x2f01a6),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f01a9): { /* jmp 0x2f01d4 */ if(rd(s,UINT32_C(0x2f01a9),16)==0x9090){record_tick(s,UINT32_C(0x2f01a9));record_tick(s,UINT32_C(0x2f01aa));s->ip=UINT32_C(0x2f01ab);return;}tick(s,UINT32_C(0x2f01a9),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f01d4))&65535u));return; }
case UINT32_C(0x2f01ab): { /* nop  */ tick(s,UINT32_C(0x2f01ab),1);  }
case UINT32_C(0x2f01ac): { /* mov di, 7 */ tick(s,UINT32_C(0x2f01ac),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f01af): { /* jmp 0x2f01d4 */ if(rd(s,UINT32_C(0x2f01af),16)==0x9090){record_tick(s,UINT32_C(0x2f01af));record_tick(s,UINT32_C(0x2f01b0));s->ip=UINT32_C(0x2f01b1);return;}tick(s,UINT32_C(0x2f01af),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f01d4))&65535u));return; }
case UINT32_C(0x2f01b1): { /* nop  */ tick(s,UINT32_C(0x2f01b1),1);  }
case UINT32_C(0x2f01b2): { /* mov di, 4 */ tick(s,UINT32_C(0x2f01b2),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f01b5): { /* jmp 0x2f01d4 */ if(rd(s,UINT32_C(0x2f01b5),16)==0x9090){record_tick(s,UINT32_C(0x2f01b5));record_tick(s,UINT32_C(0x2f01b6));s->ip=UINT32_C(0x2f01b7);return;}tick(s,UINT32_C(0x2f01b5),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f01d4))&65535u));return; }
case UINT32_C(0x2f01b7): { /* jmp 0x2f01d4 */ if(rd(s,UINT32_C(0x2f01b7),16)==0x9090){record_tick(s,UINT32_C(0x2f01b7));record_tick(s,UINT32_C(0x2f01b8));s->ip=UINT32_C(0x2f01b9);return;}tick(s,UINT32_C(0x2f01b7),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f01d4))&65535u));return; }
case UINT32_C(0x2f01b9): { /* nop  */ tick(s,UINT32_C(0x2f01b9),1);  }
case UINT32_C(0x2f01ba): { /* cmp ax, 5 */ tick(s,UINT32_C(0x2f01ba),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f01bd): { /* ja 0x2f01b2 */ tick(s,UINT32_C(0x2f01bd),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2f01b2))&65535u));return;} }
case UINT32_C(0x2f01bf): { /* shl ax, 1 */ tick(s,UINT32_C(0x2f01bf),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f01c1): { /* xchg bx, ax */ tick(s,UINT32_C(0x2f01c1),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f01c2): { /* jmp word ptr cs:[bx + 0x1c8] */ tick(s,UINT32_C(0x2f01c2),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x1c8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x2f01c7): { /* nop  */ tick(s,UINT32_C(0x2f01c7),1);  }
case UINT32_C(0x2f01c8): { /* mov es, word ptr [bx + di] */ tick(s,UINT32_C(0x2f01c8),2); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16)); }
case UINT32_C(0x2f01ca): { /* xchg sp, ax */ tick(s,UINT32_C(0x2f01ca),1); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f01cb): { /* add word ptr [bp + si - 0x5fff], bx */ tick(s,UINT32_C(0x2f01cb),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffa001) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffa001) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x2f01cf): { /* add word ptr [bp - 0x53ff], sp */ tick(s,UINT32_C(0x2f01cf),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffac01) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[4] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffac01) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2f01d3): { /* add word ptr [bp + 0x2206], cx */ tick(s,UINT32_C(0x2f01d3),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x2206) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x2206) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x2f01d7);return;
case UINT32_C(0x2f01d4): { /* mov es, word ptr [0x6d22] */ tick(s,UINT32_C(0x2f01d4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d22))&65535u)),16)); }
s->ip=UINT32_C(0x2f01d8);return;
case UINT32_C(0x2f01d7): { /* insw word ptr es:[di], dx */ tick(s,UINT32_C(0x2f01d7),1); fail(s,"unsupported insw"); }
case UINT32_C(0x2f01d8): { /* mov bx, word ptr es:[0xad6] */ tick(s,UINT32_C(0x2f01d8),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f01dd): { /* shl bx, 2 */ tick(s,UINT32_C(0x2f01dd),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f01e0): { /* mov es, word ptr [0x6d24] */ tick(s,UINT32_C(0x2f01e0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d24))&65535u)),16)); }
case UINT32_C(0x2f01e4): { /* mov ax, word ptr es:[bx + 0x80] */ tick(s,UINT32_C(0x2f01e4),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x80) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f01e9): { /* mov dx, word ptr es:[bx + 0x82] */ tick(s,UINT32_C(0x2f01e9),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x82) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f01ee): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x2f01ee),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f01f1): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x2f01f1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f01f4): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x2f01f4),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f01f7): { /* mov word ptr [bp - 4], bx */ tick(s,UINT32_C(0x2f01f7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f01fa): { /* mov word ptr [bp - 2], es */ tick(s,UINT32_C(0x2f01fa),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x2f01fd): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x2f01fd),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0201): { /* mov dx, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x2f0201),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0205): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x2f0205),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0208): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x2f0208),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f020b): { /* cmp byte ptr [bp + 6], 0 */ tick(s,UINT32_C(0x2f020b),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f020f): { /* je 0x2f021c */ tick(s,UINT32_C(0x2f020f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f021c))&65535u));return;} }
case UINT32_C(0x2f0211): { /* mov es, dx */ tick(s,UINT32_C(0x2f0211),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2f0213): { /* mov bx, ax */ tick(s,UINT32_C(0x2f0213),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0215): { /* mov word ptr es:[bx + 0x1a], di */ tick(s,UINT32_C(0x2f0215),4); wr(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0219): { /* jmp 0x2f023e */ if(rd(s,UINT32_C(0x2f0219),16)==0x9090){record_tick(s,UINT32_C(0x2f0219));record_tick(s,UINT32_C(0x2f021a));s->ip=UINT32_C(0x2f021b);return;}tick(s,UINT32_C(0x2f0219),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f023e))&65535u));return; }
case UINT32_C(0x2f021b): { /* nop  */ tick(s,UINT32_C(0x2f021b),1);  }
case UINT32_C(0x2f021c): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x2f021c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f021f): { /* cmp word ptr es:[bx + 0x14], 0 */ tick(s,UINT32_C(0x2f021f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f0224): { /* je 0x2f023e */ tick(s,UINT32_C(0x2f0224),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f023e))&65535u));return;} }
case UINT32_C(0x2f0226): { /* mov es, word ptr [0x6d2c] */ tick(s,UINT32_C(0x2f0226),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2c))&65535u)),16)); }
s->ip=UINT32_C(0x2f022a);return;
case UINT32_C(0x2f0228): { /* sub al, 0x6d */ tick(s,UINT32_C(0x2f0228),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6d),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f022a): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x2f022a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f022e): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x2f022e),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0233): { /* mov es, word ptr [bp - 6] */ tick(s,UINT32_C(0x2f0233),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x2f0236): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x2f0236),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f023a): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x2f023a),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f023e): { /* cmp byte ptr [bp + 6], 0 */ tick(s,UINT32_C(0x2f023e),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f0242): { /* je 0x2f0278 */ tick(s,UINT32_C(0x2f0242),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0278))&65535u));return;} }
case UINT32_C(0x2f0244): { /* mov es, word ptr [0x6d2e] */ tick(s,UINT32_C(0x2f0244),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2e))&65535u)),16)); }
case UINT32_C(0x2f0248): { /* mov al, byte ptr es:[0x8fa] */ tick(s,UINT32_C(0x2f0248),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f024c): { /* sub ah, ah */ tick(s,UINT32_C(0x2f024c),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f024e): { /* jmp 0x2f026c */ if(rd(s,UINT32_C(0x2f024e),16)==0x9090){record_tick(s,UINT32_C(0x2f024e));record_tick(s,UINT32_C(0x2f024f));s->ip=UINT32_C(0x2f0250);return;}tick(s,UINT32_C(0x2f024e),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f026c))&65535u));return; }
case UINT32_C(0x2f0250): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x2f0250),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2f0253): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x2f0253),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f0256): { /* push word ptr es:[bx + 6] */ tick(s,UINT32_C(0x2f0256),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2f025a): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x2f025a),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2f025e): { /* push cs */ tick(s,UINT32_C(0x2f025e),1); push(s,s->seg[1],16); }
case UINT32_C(0x2f025f): { /* call 0x2f02e2 */ tick(s,UINT32_C(0x2f025f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2f02e2))&65535u));push(s,UINT32_C(0x262),16);s->ip=target;return; }
case UINT32_C(0x2f0262): { /* add sp, 6 */ tick(s,UINT32_C(0x2f0262),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0265): { /* jmp 0x2f0278 */ if(rd(s,UINT32_C(0x2f0265),16)==0x9090){record_tick(s,UINT32_C(0x2f0265));record_tick(s,UINT32_C(0x2f0266));s->ip=UINT32_C(0x2f0267);return;}tick(s,UINT32_C(0x2f0265),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f0278))&65535u));return; }
case UINT32_C(0x2f0267): { /* nop  */ tick(s,UINT32_C(0x2f0267),1);  }
case UINT32_C(0x2f0268): { /* jmp 0x2f0278 */ if(rd(s,UINT32_C(0x2f0268),16)==0x9090){record_tick(s,UINT32_C(0x2f0268));record_tick(s,UINT32_C(0x2f0269));s->ip=UINT32_C(0x2f026a);return;}tick(s,UINT32_C(0x2f0268),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f0278))&65535u));return; }
case UINT32_C(0x2f026a): { /* jmp 0x2f0278 */ if(rd(s,UINT32_C(0x2f026a),16)==0x9090){record_tick(s,UINT32_C(0x2f026a));record_tick(s,UINT32_C(0x2f026b));s->ip=UINT32_C(0x2f026c);return;}tick(s,UINT32_C(0x2f026a),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f0278))&65535u));return; }
case UINT32_C(0x2f026c): { /* sub ax, 3 */ tick(s,UINT32_C(0x2f026c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f026f): { /* jl 0x2f0268 */ tick(s,UINT32_C(0x2f026f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2f0268))&65535u));return;} }
case UINT32_C(0x2f0271): { /* dec ax */ tick(s,UINT32_C(0x2f0271),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0272): { /* dec ax */ tick(s,UINT32_C(0x2f0272),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0273): { /* jle 0x2f0250 */ tick(s,UINT32_C(0x2f0273),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2f0250))&65535u));return;} }
case UINT32_C(0x2f0275): { /* jmp 0x2f0268 */ if(rd(s,UINT32_C(0x2f0275),16)==0x9090){record_tick(s,UINT32_C(0x2f0275));record_tick(s,UINT32_C(0x2f0276));s->ip=UINT32_C(0x2f0277);return;}tick(s,UINT32_C(0x2f0275),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f0268))&65535u));return; }
case UINT32_C(0x2f0277): { /* nop  */ tick(s,UINT32_C(0x2f0277),1);  }
case UINT32_C(0x2f0278): { /* mov ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x2f0278),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f027b): { /* mov dx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x2f027b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f027e): { /* mov es, word ptr [0x6d22] */ tick(s,UINT32_C(0x2f027e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d22))&65535u)),16)); }
case UINT32_C(0x2f0282): { /* mov bx, word ptr es:[0xad6] */ tick(s,UINT32_C(0x2f0282),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0287): { /* shl bx, 2 */ tick(s,UINT32_C(0x2f0287),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f028a): { /* mov es, word ptr [0x6d24] */ tick(s,UINT32_C(0x2f028a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d24))&65535u)),16)); }
case UINT32_C(0x2f028e): { /* cmp word ptr es:[bx + 0x3a4], ax */ tick(s,UINT32_C(0x2f028e),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3a4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f0293): { /* jne 0x2f029c */ tick(s,UINT32_C(0x2f0293),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f029c))&65535u));return;} }
case UINT32_C(0x2f0295): { /* cmp word ptr es:[bx + 0x3a6], dx */ tick(s,UINT32_C(0x2f0295),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3a6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f029a): { /* je 0x2f02a2 */ tick(s,UINT32_C(0x2f029a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f02a2))&65535u));return;} }
case UINT32_C(0x2f029c): { /* mov si, 1 */ tick(s,UINT32_C(0x2f029c),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f029f): { /* jmp 0x2f02a4 */ if(rd(s,UINT32_C(0x2f029f),16)==0x9090){record_tick(s,UINT32_C(0x2f029f));record_tick(s,UINT32_C(0x2f02a0));s->ip=UINT32_C(0x2f02a1);return;}tick(s,UINT32_C(0x2f029f),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f02a4))&65535u));return; }
case UINT32_C(0x2f02a1): { /* nop  */ tick(s,UINT32_C(0x2f02a1),1);  }
case UINT32_C(0x2f02a2): { /* sub si, si */ tick(s,UINT32_C(0x2f02a2),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f02a4): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x2f02a4),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f02a7): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x2f02a7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f02aa): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x2f02aa),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f02ae): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x2f02ae),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f02b1): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x2f02b1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f02b4): { /* or si, si */ tick(s,UINT32_C(0x2f02b4),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f02b6): { /* je 0x2f02bb */ tick(s,UINT32_C(0x2f02b6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f02bb))&65535u));return;} }
case UINT32_C(0x2f02b8): { /* jmp 0x2f01f4 */ tick(s,UINT32_C(0x2f02b8),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f01f4))&65535u));return; }
case UINT32_C(0x2f02bb): { /* mov es, word ptr [0x6d22] */ tick(s,UINT32_C(0x2f02bb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d22))&65535u)),16)); }
case UINT32_C(0x2f02bf): { /* mov bx, word ptr es:[0xad6] */ tick(s,UINT32_C(0x2f02bf),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f02c4): { /* shl bx, 2 */ tick(s,UINT32_C(0x2f02c4),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f02c7): { /* mov es, word ptr [0x6d24] */ tick(s,UINT32_C(0x2f02c7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d24))&65535u)),16)); }
s->ip=UINT32_C(0x2f02cb);return;
case UINT32_C(0x2f02c8): { /* push es */ tick(s,UINT32_C(0x2f02c8),1); push(s,s->seg[0],16); }
case UINT32_C(0x2f02c9): { /* and al, 0x6d */ tick(s,UINT32_C(0x2f02c9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6d),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f02cb): { /* sub ax, ax */ tick(s,UINT32_C(0x2f02cb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f02cd): { /* mov word ptr es:[bx + 0x3a6], ax */ tick(s,UINT32_C(0x2f02cd),5); wr(s,(sb(s,0)+((UINT32_C(0x3a6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f02d2): { /* mov word ptr es:[bx + 0x3a4], ax */ tick(s,UINT32_C(0x2f02d2),5); wr(s,(sb(s,0)+((UINT32_C(0x3a4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f02d7): { /* pop ds */ tick(s,UINT32_C(0x2f02d7),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f02d8): { /* pop si */ tick(s,UINT32_C(0x2f02d8),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f02d9): { /* pop di */ tick(s,UINT32_C(0x2f02d9),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f02da): { /* leave  */ tick(s,UINT32_C(0x2f02da),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f02db): { /* retf  */ tick(s,UINT32_C(0x2f02db),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f02dc): { /* pop ds */ tick(s,UINT32_C(0x2f02dc),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f02dd): { /* pop si */ tick(s,UINT32_C(0x2f02dd),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f02de): { /* pop di */ tick(s,UINT32_C(0x2f02de),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f02df): { /* leave  */ tick(s,UINT32_C(0x2f02df),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f02e0): { /* retf  */ tick(s,UINT32_C(0x2f02e0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f02e1): { /* nop  */ tick(s,UINT32_C(0x2f02e1),1);  }
case UINT32_C(0x2f02e2): { /* enter 8, 0 */ tick(s,UINT32_C(0x2f02e2),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-8); }
case UINT32_C(0x2f02e6): { /* push ds */ tick(s,UINT32_C(0x2f02e6),1); push(s,s->seg[3],16); }
case UINT32_C(0x2f02e7): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2f02e7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f02ea): { /* mov ds, ax */ tick(s,UINT32_C(0x2f02ea),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2f02ec): { /* mov es, word ptr [0x6d30] */ tick(s,UINT32_C(0x2f02ec),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d30))&65535u)),16)); }
case UINT32_C(0x2f02f0): { /* cmp byte ptr es:[0x340a], 1 */ tick(s,UINT32_C(0x2f02f0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x340a))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f02f6): { /* je 0x2f0302 */ tick(s,UINT32_C(0x2f02f6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0302))&65535u));return;} }
case UINT32_C(0x2f02f8): { /* cmp word ptr [bp + 0xa], 1 */ tick(s,UINT32_C(0x2f02f8),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f02fc): { /* jg 0x2f0302 */ tick(s,UINT32_C(0x2f02fc),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2f0302))&65535u));return;} }
case UINT32_C(0x2f02fe): { /* pop ds */ tick(s,UINT32_C(0x2f02fe),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f02ff): { /* leave  */ tick(s,UINT32_C(0x2f02ff),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0300): { /* retf  */ tick(s,UINT32_C(0x2f0300),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f0301): { /* nop  */ tick(s,UINT32_C(0x2f0301),1);  }
case UINT32_C(0x2f0302): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x2f0302),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0305): { /* or ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x2f0305),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0308): { /* jne 0x2f0314 */ tick(s,UINT32_C(0x2f0308),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0314))&65535u));return;} }
case UINT32_C(0x2f030a): { /* mov ax, word ptr [0x72fc] */ tick(s,UINT32_C(0x2f030a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x72fc))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f030d): { /* mov dx, word ptr [0x72fe] */ tick(s,UINT32_C(0x2f030d),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x72fe))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0311): { /* jmp 0x2f031a */ if(rd(s,UINT32_C(0x2f0311),16)==0x9090){record_tick(s,UINT32_C(0x2f0311));record_tick(s,UINT32_C(0x2f0312));s->ip=UINT32_C(0x2f0313);return;}tick(s,UINT32_C(0x2f0311),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f031a))&65535u));return; }
case UINT32_C(0x2f0313): { /* nop  */ tick(s,UINT32_C(0x2f0313),1);  }
case UINT32_C(0x2f0314): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x2f0314),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0317): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x2f0317),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f031a): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x2f031a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f031d): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x2f031d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0320): { /* or dx, ax */ tick(s,UINT32_C(0x2f0320),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0322): { /* jne 0x2f0328 */ tick(s,UINT32_C(0x2f0322),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0328))&65535u));return;} }
case UINT32_C(0x2f0324): { /* pop ds */ tick(s,UINT32_C(0x2f0324),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f0325): { /* leave  */ tick(s,UINT32_C(0x2f0325),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0326): { /* retf  */ tick(s,UINT32_C(0x2f0326),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f0327): { /* nop  */ tick(s,UINT32_C(0x2f0327),1);  }
case UINT32_C(0x2f0328): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x2f0328),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f032b): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x2f032b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f032e): { /* mov word ptr [bp - 4], bx */ tick(s,UINT32_C(0x2f032e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0331): { /* mov word ptr [bp - 2], es */ tick(s,UINT32_C(0x2f0331),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x2f0334): { /* mov word ptr es:[bx + 0x10], ax */ tick(s,UINT32_C(0x2f0334),4); wr(s,(sb(s,0)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0338): { /* mov word ptr es:[bx + 0x12], 0 */ tick(s,UINT32_C(0x2f0338),6); wr(s,(sb(s,0)+((UINT32_C(0x12) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2f033e): { /* pop ds */ tick(s,UINT32_C(0x2f033e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f033f): { /* leave  */ tick(s,UINT32_C(0x2f033f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0340): { /* retf  */ tick(s,UINT32_C(0x2f0340),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f0341): { /* nop  */ tick(s,UINT32_C(0x2f0341),1);  }
case UINT32_C(0x2f0342): { /* enter 4, 0 */ tick(s,UINT32_C(0x2f0342),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x2f0346): { /* push ds */ tick(s,UINT32_C(0x2f0346),1); push(s,s->seg[3],16); }
case UINT32_C(0x2f0347): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2f0347),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f034a): { /* mov ds, ax */ tick(s,UINT32_C(0x2f034a),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2f034c): { /* push 0x228 */ tick(s,UINT32_C(0x2f034c),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x2f034f): { /* push 0x1546 */ tick(s,UINT32_C(0x2f034f),3); push(s,UINT32_C(0x1546),16); }
case UINT32_C(0x2f0352): { /* push 0x338 */ tick(s,UINT32_C(0x2f0352),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f0355): { /* push 0xa42 */ tick(s,UINT32_C(0x2f0355),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x2f0358): { /* lcall 0x210, 0x1f8 */ tick(s,UINT32_C(0x2f0358),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0x1f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x35d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f035d): { /* add sp, 8 */ tick(s,UINT32_C(0x2f035d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0360): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x2f0360),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0363): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x2f0363),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0366): { /* or dx, ax */ tick(s,UINT32_C(0x2f0366),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0368): { /* jne 0x2f036d */ tick(s,UINT32_C(0x2f0368),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f036d))&65535u));return;} }
case UINT32_C(0x2f036a): { /* jmp 0x2f0510 */ tick(s,UINT32_C(0x2f036a),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f0510))&65535u));return; }
case UINT32_C(0x2f036d): { /* mov es, word ptr [0x6d32] */ tick(s,UINT32_C(0x2f036d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d32))&65535u)),16)); }
case UINT32_C(0x2f0371): { /* cmp byte ptr es:[0x341c], 0 */ tick(s,UINT32_C(0x2f0371),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f0377): { /* je 0x2f0387 */ tick(s,UINT32_C(0x2f0377),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0387))&65535u));return;} }
case UINT32_C(0x2f0379): { /* push 1 */ tick(s,UINT32_C(0x2f0379),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2f037b): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x2f037b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2f037e): { /* push ax */ tick(s,UINT32_C(0x2f037e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f037f): { /* lcall 0x228, 0x7ac */ tick(s,UINT32_C(0x2f037f),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x7ac);push(s,s->seg[CS],16);push(s,UINT32_C(0x384),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0384): { /* add sp, 6 */ tick(s,UINT32_C(0x2f0384),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0387): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x2f0387),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f038a): { /* test byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x2f038a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x2f038f): { /* je 0x2f03a0 */ tick(s,UINT32_C(0x2f038f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f03a0))&65535u));return;} }
case UINT32_C(0x2f0391): { /* cmp word ptr es:[bx + 0x16], 6 */ tick(s,UINT32_C(0x2f0391),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f0396): { /* je 0x2f03a0 */ tick(s,UINT32_C(0x2f0396),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f03a0))&65535u));return;} }
case UINT32_C(0x2f0398): { /* mov al, 0x35 */ tick(s,UINT32_C(0x2f0398),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x35)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f039a): { /* pop ds */ tick(s,UINT32_C(0x2f039a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f039b): { /* leave  */ tick(s,UINT32_C(0x2f039b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f039c): { /* retf  */ tick(s,UINT32_C(0x2f039c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f039d): { /* jmp 0x2f04d0 */ tick(s,UINT32_C(0x2f039d),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f04d0))&65535u));return; }
case UINT32_C(0x2f03a0): { /* mov word ptr es:[bx + 0x16], 0 */ tick(s,UINT32_C(0x2f03a0),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2f03a6): { /* mov es, word ptr [0x6d22] */ tick(s,UINT32_C(0x2f03a6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d22))&65535u)),16)); }
case UINT32_C(0x2f03aa): { /* mov ax, word ptr es:[0xad6] */ tick(s,UINT32_C(0x2f03aa),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f03ae): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x2f03ae),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f03b1): { /* mov word ptr es:[bx + 0x14], ax */ tick(s,UINT32_C(0x2f03b1),4); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f03b5): { /* mov es, word ptr [0x6d2c] */ tick(s,UINT32_C(0x2f03b5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2c))&65535u)),16)); }
case UINT32_C(0x2f03b9): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x2f03b9),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f03bd): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x2f03bd),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f03c2): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x2f03c2),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f03c5): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x2f03c5),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f03c9): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x2f03c9),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f03cd): { /* test byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x2f03cd),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x2f03d2): { /* jne 0x2f040e */ tick(s,UINT32_C(0x2f03d2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f040e))&65535u));return;} }
case UINT32_C(0x2f03d4): { /* and byte ptr es:[bx + 0x18], 0xf7 */ tick(s,UINT32_C(0x2f03d4),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xf7),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2f03d9): { /* push 0x338 */ tick(s,UINT32_C(0x2f03d9),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f03dc): { /* push 0xa42 */ tick(s,UINT32_C(0x2f03dc),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x2f03df): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x2f03df),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x3e4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f03e4): { /* add sp, 4 */ tick(s,UINT32_C(0x2f03e4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f03e7): { /* mov es, word ptr [0x6d34] */ tick(s,UINT32_C(0x2f03e7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d34))&65535u)),16)); }
case UINT32_C(0x2f03eb): { /* mov cl, byte ptr es:[0x3404] */ tick(s,UINT32_C(0x2f03eb),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f03f0): { /* sub ch, ch */ tick(s,UINT32_C(0x2f03f0),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f03f2): { /* cmp cx, ax */ tick(s,UINT32_C(0x2f03f2),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f03f4): { /* jbe 0x2f03f8 */ tick(s,UINT32_C(0x2f03f4),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2f03f8))&65535u));return;} }
case UINT32_C(0x2f03f6): { /* jmp 0x2f040e */ if(rd(s,UINT32_C(0x2f03f6),16)==0x9090){record_tick(s,UINT32_C(0x2f03f6));record_tick(s,UINT32_C(0x2f03f7));s->ip=UINT32_C(0x2f03f8);return;}tick(s,UINT32_C(0x2f03f6),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f040e))&65535u));return; }
case UINT32_C(0x2f03f8): { /* push 0x338 */ tick(s,UINT32_C(0x2f03f8),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f03fb): { /* push 0xa42 */ tick(s,UINT32_C(0x2f03fb),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x2f03fe): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x2f03fe),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x403),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0403): { /* add sp, 4 */ tick(s,UINT32_C(0x2f0403),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0406): { /* mov es, word ptr [0x6d34] */ tick(s,UINT32_C(0x2f0406),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d34))&65535u)),16)); }
case UINT32_C(0x2f040a): { /* mov byte ptr es:[0x3404], al */ tick(s,UINT32_C(0x2f040a),4); wr(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f040e): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x2f040e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f0411): { /* or byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x2f0411),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2f0416): { /* and byte ptr es:[bx + 0x18], 0xee */ tick(s,UINT32_C(0x2f0416),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xee),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2f041b): { /* mov es, word ptr [0x6d2e] */ tick(s,UINT32_C(0x2f041b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2e))&65535u)),16)); }
case UINT32_C(0x2f041f): { /* mov al, byte ptr es:[0x8fa] */ tick(s,UINT32_C(0x2f041f),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f0423): { /* sub ah, ah */ tick(s,UINT32_C(0x2f0423),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f0425): { /* jmp 0x2f04ba */ tick(s,UINT32_C(0x2f0425),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f04ba))&65535u));return; }
case UINT32_C(0x2f0427): { /* add byte ptr [bp + 0x2a06], cl */ tick(s,UINT32_C(0x2f0427),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x2a06) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x2a06) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x2f042b);return;
case UINT32_C(0x2f0428): { /* mov es, word ptr [0x6d2a] */ tick(s,UINT32_C(0x2f0428),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2a))&65535u)),16)); }
s->ip=UINT32_C(0x2f042c);return;
case UINT32_C(0x2f042b): { /* insw word ptr es:[di], dx */ tick(s,UINT32_C(0x2f042b),1); fail(s,"unsupported insw"); }
case UINT32_C(0x2f042c): { /* mov al, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x2f042c),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f0430): { /* sub ah, ah */ tick(s,UINT32_C(0x2f0430),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f0432): { /* jmp 0x2f048c */ if(rd(s,UINT32_C(0x2f0432),16)==0x9090){record_tick(s,UINT32_C(0x2f0432));record_tick(s,UINT32_C(0x2f0433));s->ip=UINT32_C(0x2f0434);return;}tick(s,UINT32_C(0x2f0432),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f048c))&65535u));return; }
case UINT32_C(0x2f0434): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x2f0434),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f0437): { /* mov word ptr es:[bx + 0x1a], 1 */ tick(s,UINT32_C(0x2f0437),6); wr(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2f043d): { /* jmp 0x2f04aa */ if(rd(s,UINT32_C(0x2f043d),16)==0x9090){record_tick(s,UINT32_C(0x2f043d));record_tick(s,UINT32_C(0x2f043e));s->ip=UINT32_C(0x2f043f);return;}tick(s,UINT32_C(0x2f043d),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f04aa))&65535u));return; }
case UINT32_C(0x2f043f): { /* nop  */ tick(s,UINT32_C(0x2f043f),1);  }
case UINT32_C(0x2f0440): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x2f0440),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f0443): { /* mov word ptr es:[bx + 0x1a], 2 */ tick(s,UINT32_C(0x2f0443),6); wr(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),16); }
case UINT32_C(0x2f0449): { /* jmp 0x2f04aa */ if(rd(s,UINT32_C(0x2f0449),16)==0x9090){record_tick(s,UINT32_C(0x2f0449));record_tick(s,UINT32_C(0x2f044a));s->ip=UINT32_C(0x2f044b);return;}tick(s,UINT32_C(0x2f0449),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f04aa))&65535u));return; }
case UINT32_C(0x2f044b): { /* nop  */ tick(s,UINT32_C(0x2f044b),1);  }
case UINT32_C(0x2f044c): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x2f044c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f044f): { /* mov word ptr es:[bx + 0x1a], 3 */ tick(s,UINT32_C(0x2f044f),6); wr(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3),16); }
case UINT32_C(0x2f0455): { /* jmp 0x2f04aa */ if(rd(s,UINT32_C(0x2f0455),16)==0x9090){record_tick(s,UINT32_C(0x2f0455));record_tick(s,UINT32_C(0x2f0456));s->ip=UINT32_C(0x2f0457);return;}tick(s,UINT32_C(0x2f0455),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f04aa))&65535u));return; }
case UINT32_C(0x2f0457): { /* nop  */ tick(s,UINT32_C(0x2f0457),1);  }
case UINT32_C(0x2f0458): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x2f0458),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f045b): { /* mov word ptr es:[bx + 0x1a], 5 */ tick(s,UINT32_C(0x2f045b),6); wr(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x5),16); }
case UINT32_C(0x2f0461): { /* jmp 0x2f04aa */ if(rd(s,UINT32_C(0x2f0461),16)==0x9090){record_tick(s,UINT32_C(0x2f0461));record_tick(s,UINT32_C(0x2f0462));s->ip=UINT32_C(0x2f0463);return;}tick(s,UINT32_C(0x2f0461),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f04aa))&65535u));return; }
case UINT32_C(0x2f0463): { /* nop  */ tick(s,UINT32_C(0x2f0463),1);  }
case UINT32_C(0x2f0464): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x2f0464),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f0467): { /* mov word ptr es:[bx + 0x1a], 6 */ tick(s,UINT32_C(0x2f0467),6); wr(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x6),16); }
case UINT32_C(0x2f046d): { /* jmp 0x2f04aa */ if(rd(s,UINT32_C(0x2f046d),16)==0x9090){record_tick(s,UINT32_C(0x2f046d));record_tick(s,UINT32_C(0x2f046e));s->ip=UINT32_C(0x2f046f);return;}tick(s,UINT32_C(0x2f046d),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f04aa))&65535u));return; }
case UINT32_C(0x2f046f): { /* nop  */ tick(s,UINT32_C(0x2f046f),1);  }
case UINT32_C(0x2f0470): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x2f0470),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f0473): { /* mov word ptr es:[bx + 0x1a], 7 */ tick(s,UINT32_C(0x2f0473),6); wr(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x7),16); }
case UINT32_C(0x2f0479): { /* jmp 0x2f04aa */ if(rd(s,UINT32_C(0x2f0479),16)==0x9090){record_tick(s,UINT32_C(0x2f0479));record_tick(s,UINT32_C(0x2f047a));s->ip=UINT32_C(0x2f047b);return;}tick(s,UINT32_C(0x2f0479),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f04aa))&65535u));return; }
case UINT32_C(0x2f047b): { /* nop  */ tick(s,UINT32_C(0x2f047b),1);  }
case UINT32_C(0x2f047c): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x2f047c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f047f): { /* mov word ptr es:[bx + 0x1a], 2 */ tick(s,UINT32_C(0x2f047f),6); wr(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),16); }
case UINT32_C(0x2f0485): { /* jmp 0x2f04aa */ if(rd(s,UINT32_C(0x2f0485),16)==0x9090){record_tick(s,UINT32_C(0x2f0485));record_tick(s,UINT32_C(0x2f0486));s->ip=UINT32_C(0x2f0487);return;}tick(s,UINT32_C(0x2f0485),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f04aa))&65535u));return; }
case UINT32_C(0x2f0487): { /* nop  */ tick(s,UINT32_C(0x2f0487),1);  }
case UINT32_C(0x2f0488): { /* jmp 0x2f04aa */ if(rd(s,UINT32_C(0x2f0488),16)==0x9090){record_tick(s,UINT32_C(0x2f0488));record_tick(s,UINT32_C(0x2f0489));s->ip=UINT32_C(0x2f048a);return;}tick(s,UINT32_C(0x2f0488),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f04aa))&65535u));return; }
case UINT32_C(0x2f048a): { /* jmp 0x2f04aa */ if(rd(s,UINT32_C(0x2f048a),16)==0x9090){record_tick(s,UINT32_C(0x2f048a));record_tick(s,UINT32_C(0x2f048b));s->ip=UINT32_C(0x2f048c);return;}tick(s,UINT32_C(0x2f048a),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f04aa))&65535u));return; }
case UINT32_C(0x2f048c): { /* cmp ax, 7 */ tick(s,UINT32_C(0x2f048c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f048f): { /* ja 0x2f0488 */ tick(s,UINT32_C(0x2f048f),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2f0488))&65535u));return;} }
s->ip=UINT32_C(0x2f0491);return;
case UINT32_C(0x2f0490): { /* not cx */ tick(s,UINT32_C(0x2f0490),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((~(((s->r[1] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2f0492);return;
case UINT32_C(0x2f0491): { /* shl ax, 1 */ tick(s,UINT32_C(0x2f0491),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2f0493);return;
case UINT32_C(0x2f0492): { /* loopne 0x2f0427 */ tick(s,UINT32_C(0x2f0492),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))-1) & UINT32_C(0xffff)) << 0);if(((s->r[1] >> 0) & UINT32_C(0xffff))&&(!(s->flags&ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2f0427))&65535u));return;} }
s->ip=UINT32_C(0x2f0494);return;
case UINT32_C(0x2f0493): { /* xchg bx, ax */ tick(s,UINT32_C(0x2f0493),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0494): { /* jmp word ptr cs:[bx + 0x49a] */ tick(s,UINT32_C(0x2f0494),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x49a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x2f0499): { /* nop  */ tick(s,UINT32_C(0x2f0499),1);  }
case UINT32_C(0x2f049a): { /* xor al, 4 */ tick(s,UINT32_C(0x2f049a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f049c): { /* inc ax */ tick(s,UINT32_C(0x2f049c),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f049d): { /* add al, 0x4c */ tick(s,UINT32_C(0x2f049d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f049f): { /* add al, 0x58 */ tick(s,UINT32_C(0x2f049f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x58),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f04a1): { /* add al, 0x64 */ tick(s,UINT32_C(0x2f04a1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f04a3): { /* add al, 0x70 */ tick(s,UINT32_C(0x2f04a3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f04a5): { /* add al, 0xd0 */ tick(s,UINT32_C(0x2f04a5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f04a7): { /* add al, 0x7c */ tick(s,UINT32_C(0x2f04a7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7c),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f04a9): { /* add al, 0xeb */ tick(s,UINT32_C(0x2f04a9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xeb),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2f04ab);return;
case UINT32_C(0x2f04aa): { /* jmp 0x2f04d0 */ if(rd(s,UINT32_C(0x2f04aa),16)==0x9090){record_tick(s,UINT32_C(0x2f04aa));record_tick(s,UINT32_C(0x2f04ab));s->ip=UINT32_C(0x2f04ac);return;}tick(s,UINT32_C(0x2f04aa),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f04d0))&65535u));return; }
case UINT32_C(0x2f04ab): { /* and al, 0xc4 */ tick(s,UINT32_C(0x2f04ab),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc4),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2f04ad);return;
case UINT32_C(0x2f04ac): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x2f04ac),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x2f04af);return;
case UINT32_C(0x2f04ad): { /* pop si */ tick(s,UINT32_C(0x2f04ad),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f04ae): { /* cld  */ tick(s,UINT32_C(0x2f04ae),1); s->flags&=~DF; }
case UINT32_C(0x2f04af): { /* mov word ptr es:[bx + 0x1a], 4 */ tick(s,UINT32_C(0x2f04af),6); wr(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x4),16); }
case UINT32_C(0x2f04b5): { /* jmp 0x2f04d0 */ if(rd(s,UINT32_C(0x2f04b5),16)==0x9090){record_tick(s,UINT32_C(0x2f04b5));record_tick(s,UINT32_C(0x2f04b6));s->ip=UINT32_C(0x2f04b7);return;}tick(s,UINT32_C(0x2f04b5),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f04d0))&65535u));return; }
case UINT32_C(0x2f04b7): { /* jmp 0x2f04d0 */ if(rd(s,UINT32_C(0x2f04b7),16)==0x9090){record_tick(s,UINT32_C(0x2f04b7));record_tick(s,UINT32_C(0x2f04b8));s->ip=UINT32_C(0x2f04b9);return;}tick(s,UINT32_C(0x2f04b7),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f04d0))&65535u));return; }
case UINT32_C(0x2f04b9): { /* nop  */ tick(s,UINT32_C(0x2f04b9),1);  }
case UINT32_C(0x2f04ba): { /* sub ax, 3 */ tick(s,UINT32_C(0x2f04ba),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f04bd): { /* jl 0x2f04ac */ tick(s,UINT32_C(0x2f04bd),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2f04ac))&65535u));return;} }
case UINT32_C(0x2f04bf): { /* dec ax */ tick(s,UINT32_C(0x2f04bf),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f04c0): { /* dec ax */ tick(s,UINT32_C(0x2f04c0),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f04c1): { /* jg 0x2f04c6 */ tick(s,UINT32_C(0x2f04c1),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2f04c6))&65535u));return;} }
case UINT32_C(0x2f04c3): { /* jmp 0x2f0428 */ tick(s,UINT32_C(0x2f04c3),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f0428))&65535u));return; }
case UINT32_C(0x2f04c6): { /* sub ax, 0x3e */ tick(s,UINT32_C(0x2f04c6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3e),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f04c9): { /* jne 0x2f04ce */ tick(s,UINT32_C(0x2f04c9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f04ce))&65535u));return;} }
case UINT32_C(0x2f04cb): { /* jmp 0x2f0428 */ tick(s,UINT32_C(0x2f04cb),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f0428))&65535u));return; }
case UINT32_C(0x2f04ce): { /* jmp 0x2f04ac */ if(rd(s,UINT32_C(0x2f04ce),16)==0x9090){record_tick(s,UINT32_C(0x2f04ce));record_tick(s,UINT32_C(0x2f04cf));s->ip=UINT32_C(0x2f04d0);return;}tick(s,UINT32_C(0x2f04ce),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f04ac))&65535u));return; }
case UINT32_C(0x2f04d0): { /* mov es, word ptr [0x6d36] */ tick(s,UINT32_C(0x2f04d0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d36))&65535u)),16)); }
case UINT32_C(0x2f04d4): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x2f04d4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f04da): { /* je 0x2f04fc */ tick(s,UINT32_C(0x2f04da),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f04fc))&65535u));return;} }
case UINT32_C(0x2f04dc): { /* push 0 */ tick(s,UINT32_C(0x2f04dc),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f04de): { /* push 0 */ tick(s,UINT32_C(0x2f04de),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f04e0): { /* push 0 */ tick(s,UINT32_C(0x2f04e0),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f04e2): { /* mov es, word ptr [0x6d38] */ tick(s,UINT32_C(0x2f04e2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d38))&65535u)),16)); }
case UINT32_C(0x2f04e6): { /* push word ptr es:[0xac4] */ tick(s,UINT32_C(0x2f04e6),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xac4))&65535u)),16),16); }
case UINT32_C(0x2f04eb): { /* push word ptr es:[0xac2] */ tick(s,UINT32_C(0x2f04eb),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xac2))&65535u)),16),16); }
case UINT32_C(0x2f04f0): { /* push 0 */ tick(s,UINT32_C(0x2f04f0),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f04f2): { /* push 0x68 */ tick(s,UINT32_C(0x2f04f2),2); push(s,UINT32_C(0x68),16); }
case UINT32_C(0x2f04f4): { /* lcall 0x250, 0x1038 */ tick(s,UINT32_C(0x2f04f4),5); uint32_t selector=UINT32_C(0x250),offset=UINT32_C(0x1038);push(s,s->seg[CS],16);push(s,UINT32_C(0x4f9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f04f9): { /* add sp, 0xe */ tick(s,UINT32_C(0x2f04f9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f04fc): { /* mov es, word ptr [0x6d38] */ tick(s,UINT32_C(0x2f04fc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d38))&65535u)),16)); }
case UINT32_C(0x2f0500): { /* mov ax, word ptr es:[0xac2] */ tick(s,UINT32_C(0x2f0500),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0504): { /* mov dx, word ptr es:[0xac4] */ tick(s,UINT32_C(0x2f0504),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0509): { /* mov word ptr [0x72fc], ax */ tick(s,UINT32_C(0x2f0509),3); wr(s,(sb(s,3)+((UINT32_C(0x72fc))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f050c): { /* mov word ptr [0x72fe], dx */ tick(s,UINT32_C(0x2f050c),4); wr(s,(sb(s,3)+((UINT32_C(0x72fe))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0510): { /* mov es, word ptr [0x6d22] */ tick(s,UINT32_C(0x2f0510),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d22))&65535u)),16)); }
case UINT32_C(0x2f0514): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x2f0514),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f051a): { /* mov es, word ptr [0x6d3a] */ tick(s,UINT32_C(0x2f051a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3a))&65535u)),16)); }
case UINT32_C(0x2f051e): { /* or byte ptr es:[bx + 0x179a], 1 */ tick(s,UINT32_C(0x2f051e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2f0524): { /* mov es, word ptr [0x6d2e] */ tick(s,UINT32_C(0x2f0524),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2e))&65535u)),16)); }
case UINT32_C(0x2f0528): { /* cmp byte ptr es:[0x8fa], 0 */ tick(s,UINT32_C(0x2f0528),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f052e): { /* jne 0x2f0573 */ tick(s,UINT32_C(0x2f052e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0573))&65535u));return;} }
case UINT32_C(0x2f0530): { /* mov es, word ptr [0x6d36] */ tick(s,UINT32_C(0x2f0530),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d36))&65535u)),16)); }
case UINT32_C(0x2f0534): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x2f0534),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f053a): { /* je 0x2f0552 */ tick(s,UINT32_C(0x2f053a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0552))&65535u));return;} }
case UINT32_C(0x2f053c): { /* push 0 */ tick(s,UINT32_C(0x2f053c),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f053e): { /* push 0 */ tick(s,UINT32_C(0x2f053e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f0540): { /* push 0 */ tick(s,UINT32_C(0x2f0540),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f0542): { /* push 0 */ tick(s,UINT32_C(0x2f0542),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f0544): { /* push 0 */ tick(s,UINT32_C(0x2f0544),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f0546): { /* push 0 */ tick(s,UINT32_C(0x2f0546),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f0548): { /* push 0 */ tick(s,UINT32_C(0x2f0548),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f054a): { /* lcall 0x250, 0x1038 */ tick(s,UINT32_C(0x2f054a),5); uint32_t selector=UINT32_C(0x250),offset=UINT32_C(0x1038);push(s,s->seg[CS],16);push(s,UINT32_C(0x54f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f054f): { /* add sp, 0xe */ tick(s,UINT32_C(0x2f054f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0552): { /* mov es, word ptr [0x6d30] */ tick(s,UINT32_C(0x2f0552),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d30))&65535u)),16)); }
case UINT32_C(0x2f0556): { /* cmp byte ptr es:[0x340a], 0 */ tick(s,UINT32_C(0x2f0556),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x340a))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f055c): { /* je 0x2f0573 */ tick(s,UINT32_C(0x2f055c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0573))&65535u));return;} }
case UINT32_C(0x2f055e): { /* mov es, word ptr [0x6d38] */ tick(s,UINT32_C(0x2f055e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d38))&65535u)),16)); }
case UINT32_C(0x2f0562): { /* push word ptr es:[0xac4] */ tick(s,UINT32_C(0x2f0562),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xac4))&65535u)),16),16); }
case UINT32_C(0x2f0567): { /* push word ptr es:[0xac2] */ tick(s,UINT32_C(0x2f0567),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xac2))&65535u)),16),16); }
case UINT32_C(0x2f056c): { /* push cs */ tick(s,UINT32_C(0x2f056c),1); push(s,s->seg[1],16); }
case UINT32_C(0x2f056d): { /* call 0x2f0002 */ tick(s,UINT32_C(0x2f056d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2f0002))&65535u));push(s,UINT32_C(0x570),16);s->ip=target;return; }
case UINT32_C(0x2f0570): { /* add sp, 4 */ tick(s,UINT32_C(0x2f0570),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0573): { /* sub al, al */ tick(s,UINT32_C(0x2f0573),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f0575): { /* pop ds */ tick(s,UINT32_C(0x2f0575),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f0576): { /* leave  */ tick(s,UINT32_C(0x2f0576),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0577): { /* retf  */ tick(s,UINT32_C(0x2f0577),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f0578): { /* pop ds */ tick(s,UINT32_C(0x2f0578),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f0579): { /* leave  */ tick(s,UINT32_C(0x2f0579),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f057a): { /* retf  */ tick(s,UINT32_C(0x2f057a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f057b): { /* nop  */ tick(s,UINT32_C(0x2f057b),1);  }
case UINT32_C(0x2f057c): { /* enter 6, 0 */ tick(s,UINT32_C(0x2f057c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-6); }
case UINT32_C(0x2f0580): { /* push ds */ tick(s,UINT32_C(0x2f0580),1); push(s,s->seg[3],16); }
case UINT32_C(0x2f0581): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2f0581),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0584): { /* mov ds, ax */ tick(s,UINT32_C(0x2f0584),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2f0586): { /* mov es, word ptr [0x6d3c] */ tick(s,UINT32_C(0x2f0586),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3c))&65535u)),16)); }
case UINT32_C(0x2f058a): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x2f058a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f0590): { /* jne 0x2f05be */ tick(s,UINT32_C(0x2f0590),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f05be))&65535u));return;} }
case UINT32_C(0x2f0592): { /* push 0x40 */ tick(s,UINT32_C(0x2f0592),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f0594): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f0594),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x599),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0599): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0599),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f059c): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f059c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f05a0): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f05a0),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f05a4): { /* push ax */ tick(s,UINT32_C(0x2f05a4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f05a5): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f05a5),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x5aa),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f05aa): { /* add sp, 2 */ tick(s,UINT32_C(0x2f05aa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f05ad): { /* push 0x26 */ tick(s,UINT32_C(0x2f05ad),2); push(s,UINT32_C(0x26),16); }
case UINT32_C(0x2f05af): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f05af),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x5b4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f05b4): { /* add sp, 2 */ tick(s,UINT32_C(0x2f05b4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f05b7): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f05b7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f05ba): { /* jmp 0x2f0814 */ tick(s,UINT32_C(0x2f05ba),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f0814))&65535u));return; }
case UINT32_C(0x2f05bd): { /* nop  */ tick(s,UINT32_C(0x2f05bd),1);  }
case UINT32_C(0x2f05be): { /* push 0x228 */ tick(s,UINT32_C(0x2f05be),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x2f05c1): { /* push 0x1546 */ tick(s,UINT32_C(0x2f05c1),3); push(s,UINT32_C(0x1546),16); }
case UINT32_C(0x2f05c4): { /* push 0x338 */ tick(s,UINT32_C(0x2f05c4),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f05c7): { /* push 0xa42 */ tick(s,UINT32_C(0x2f05c7),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x2f05ca): { /* lcall 0x210, 0x1f8 */ tick(s,UINT32_C(0x2f05ca),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0x1f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x5cf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f05cf): { /* add sp, 8 */ tick(s,UINT32_C(0x2f05cf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f05d2): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x2f05d2),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f05d5): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x2f05d5),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f05d8): { /* or dx, ax */ tick(s,UINT32_C(0x2f05d8),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f05da): { /* jne 0x2f05df */ tick(s,UINT32_C(0x2f05da),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f05df))&65535u));return;} }
case UINT32_C(0x2f05dc): { /* jmp 0x2f080e */ tick(s,UINT32_C(0x2f05dc),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f080e))&65535u));return; }
case UINT32_C(0x2f05df): { /* mov es, word ptr [0x6d32] */ tick(s,UINT32_C(0x2f05df),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d32))&65535u)),16)); }
case UINT32_C(0x2f05e3): { /* cmp byte ptr es:[0x341c], 0 */ tick(s,UINT32_C(0x2f05e3),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f05e9): { /* je 0x2f05f9 */ tick(s,UINT32_C(0x2f05e9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f05f9))&65535u));return;} }
case UINT32_C(0x2f05eb): { /* push 1 */ tick(s,UINT32_C(0x2f05eb),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2f05ed): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x2f05ed),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2f05f0): { /* push ax */ tick(s,UINT32_C(0x2f05f0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f05f1): { /* lcall 0x228, 0x7ac */ tick(s,UINT32_C(0x2f05f1),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x7ac);push(s,s->seg[CS],16);push(s,UINT32_C(0x5f6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f05f6): { /* add sp, 6 */ tick(s,UINT32_C(0x2f05f6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f05f9): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x2f05f9),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f05fc): { /* test byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x2f05fc),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x2f0601): { /* jne 0x2f065e */ tick(s,UINT32_C(0x2f0601),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f065e))&65535u));return;} }
case UINT32_C(0x2f0603): { /* and byte ptr es:[bx + 0x18], 0xf7 */ tick(s,UINT32_C(0x2f0603),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xf7),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2f0608): { /* push 0x338 */ tick(s,UINT32_C(0x2f0608),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f060b): { /* push 0xa42 */ tick(s,UINT32_C(0x2f060b),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x2f060e): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x2f060e),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x613),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0613): { /* add sp, 4 */ tick(s,UINT32_C(0x2f0613),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0616): { /* mov es, word ptr [0x6d34] */ tick(s,UINT32_C(0x2f0616),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d34))&65535u)),16)); }
case UINT32_C(0x2f061a): { /* mov cl, byte ptr es:[0x3404] */ tick(s,UINT32_C(0x2f061a),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f061f): { /* sub ch, ch */ tick(s,UINT32_C(0x2f061f),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f0621): { /* cmp cx, ax */ tick(s,UINT32_C(0x2f0621),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f0623): { /* jbe 0x2f0628 */ tick(s,UINT32_C(0x2f0623),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2f0628))&65535u));return;} }
case UINT32_C(0x2f0625): { /* jmp 0x2f063e */ if(rd(s,UINT32_C(0x2f0625),16)==0x9090){record_tick(s,UINT32_C(0x2f0625));record_tick(s,UINT32_C(0x2f0626));s->ip=UINT32_C(0x2f0627);return;}tick(s,UINT32_C(0x2f0625),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f063e))&65535u));return; }
case UINT32_C(0x2f0627): { /* nop  */ tick(s,UINT32_C(0x2f0627),1);  }
case UINT32_C(0x2f0628): { /* push 0x338 */ tick(s,UINT32_C(0x2f0628),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f062b): { /* push 0xa42 */ tick(s,UINT32_C(0x2f062b),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x2f062e): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x2f062e),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x633),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0633): { /* add sp, 4 */ tick(s,UINT32_C(0x2f0633),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0636): { /* mov es, word ptr [0x6d34] */ tick(s,UINT32_C(0x2f0636),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d34))&65535u)),16)); }
case UINT32_C(0x2f063a): { /* mov byte ptr es:[0x3404], al */ tick(s,UINT32_C(0x2f063a),4); wr(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f063e): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x2f063e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f0641): { /* or byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x2f0641),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2f0646): { /* and byte ptr es:[bx + 0x18], 0xee */ tick(s,UINT32_C(0x2f0646),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xee),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2f064b): { /* mov word ptr es:[bx + 0x14], 0 */ tick(s,UINT32_C(0x2f064b),6); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2f0651): { /* sub ax, ax */ tick(s,UINT32_C(0x2f0651),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0653): { /* mov word ptr es:[bx + 0xa], ax */ tick(s,UINT32_C(0x2f0653),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0657): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x2f0657),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f065b): { /* jmp 0x2f0690 */ if(rd(s,UINT32_C(0x2f065b),16)==0x9090){record_tick(s,UINT32_C(0x2f065b));record_tick(s,UINT32_C(0x2f065c));s->ip=UINT32_C(0x2f065d);return;}tick(s,UINT32_C(0x2f065b),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f0690))&65535u));return; }
case UINT32_C(0x2f065d): { /* nop  */ tick(s,UINT32_C(0x2f065d),1);  }
case UINT32_C(0x2f065e): { /* cmp word ptr es:[bx + 0x16], 0xb */ tick(s,UINT32_C(0x2f065e),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xb),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f0663): { /* je 0x2f0690 */ tick(s,UINT32_C(0x2f0663),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0690))&65535u));return;} }
case UINT32_C(0x2f0665): { /* push 0x40 */ tick(s,UINT32_C(0x2f0665),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f0667): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f0667),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x66c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f066c): { /* add sp, 2 */ tick(s,UINT32_C(0x2f066c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f066f): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f066f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f0673): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f0673),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f0677): { /* push ax */ tick(s,UINT32_C(0x2f0677),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0678): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f0678),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x67d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f067d): { /* add sp, 2 */ tick(s,UINT32_C(0x2f067d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0680): { /* push 0x35 */ tick(s,UINT32_C(0x2f0680),2); push(s,UINT32_C(0x35),16); }
case UINT32_C(0x2f0682): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f0682),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x687),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0687): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0687),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f068a): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f068a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f068d): { /* jmp 0x2f0814 */ tick(s,UINT32_C(0x2f068d),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f0814))&65535u));return; }
case UINT32_C(0x2f068e): { /* test byte ptr [bx + di], al */ tick(s,UINT32_C(0x2f068e),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2f0690): { /* lcall 0x208, 0xc */ tick(s,UINT32_C(0x2f0690),5); uint32_t selector=UINT32_C(0x208),offset=UINT32_C(0xc);push(s,s->seg[CS],16);push(s,UINT32_C(0x695),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0695): { /* sub ah, ah */ tick(s,UINT32_C(0x2f0695),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f0697): { /* mov es, word ptr [0x6d40] */ tick(s,UINT32_C(0x2f0697),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d40))&65535u)),16)); }
case UINT32_C(0x2f069b): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2f069b),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f069f): { /* or ax, ax */ tick(s,UINT32_C(0x2f069f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f06a1): { /* je 0x2f06d6 */ tick(s,UINT32_C(0x2f06a1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f06d6))&65535u));return;} }
case UINT32_C(0x2f06a3): { /* push 0x40 */ tick(s,UINT32_C(0x2f06a3),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f06a5): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f06a5),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x6aa),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f06aa): { /* add sp, 2 */ tick(s,UINT32_C(0x2f06aa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f06ad): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f06ad),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f06b1): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f06b1),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f06b5): { /* push ax */ tick(s,UINT32_C(0x2f06b5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f06b6): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f06b6),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x6bb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f06bb): { /* add sp, 2 */ tick(s,UINT32_C(0x2f06bb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f06be): { /* mov es, word ptr [0x6d40] */ tick(s,UINT32_C(0x2f06be),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d40))&65535u)),16)); }
case UINT32_C(0x2f06c2): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x2f06c2),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x2f06c7): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f06c7),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x6cc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f06cc): { /* add sp, 2 */ tick(s,UINT32_C(0x2f06cc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f06cf): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f06cf),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f06d2): { /* pop ds */ tick(s,UINT32_C(0x2f06d2),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f06d3): { /* leave  */ tick(s,UINT32_C(0x2f06d3),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f06d4): { /* retf  */ tick(s,UINT32_C(0x2f06d4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f06d5): { /* nop  */ tick(s,UINT32_C(0x2f06d5),1);  }
case UINT32_C(0x2f06d6): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f06d6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f06da): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f06da),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f06df): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x2f06df),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f06e3): { /* jne 0x2f0710 */ tick(s,UINT32_C(0x2f06e3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0710))&65535u));return;} }
case UINT32_C(0x2f06e5): { /* push 0x40 */ tick(s,UINT32_C(0x2f06e5),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f06e7): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f06e7),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x6ec),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f06ec): { /* add sp, 2 */ tick(s,UINT32_C(0x2f06ec),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f06ef): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f06ef),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f06f3): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f06f3),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f06f7): { /* push ax */ tick(s,UINT32_C(0x2f06f7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f06f8): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f06f8),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x6fd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f06fd): { /* add sp, 2 */ tick(s,UINT32_C(0x2f06fd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0700): { /* push 0x19 */ tick(s,UINT32_C(0x2f0700),2); push(s,UINT32_C(0x19),16); }
case UINT32_C(0x2f0702): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f0702),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x707),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0707): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0707),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f070a): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f070a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f070d): { /* pop ds */ tick(s,UINT32_C(0x2f070d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f070e): { /* leave  */ tick(s,UINT32_C(0x2f070e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f070f): { /* retf  */ tick(s,UINT32_C(0x2f070f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f0710): { /* mov es, word ptr [0x6d44] */ tick(s,UINT32_C(0x2f0710),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d44))&65535u)),16)); }
case UINT32_C(0x2f0714): { /* cmp byte ptr es:[0x50], 1 */ tick(s,UINT32_C(0x2f0714),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f071a): { /* jne 0x2f0750 */ tick(s,UINT32_C(0x2f071a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0750))&65535u));return;} }
case UINT32_C(0x2f071c): { /* mov es, word ptr [0x6d46] */ tick(s,UINT32_C(0x2f071c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d46))&65535u)),16)); }
case UINT32_C(0x2f0720): { /* cmp word ptr es:[0x2ab4], 0x1b */ tick(s,UINT32_C(0x2f0720),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),16),b=UINT32_C(0x1b),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f0726): { /* jae 0x2f0750 */ tick(s,UINT32_C(0x2f0726),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0750))&65535u));return;} }
case UINT32_C(0x2f0728): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f0728),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f072b): { /* cdq  */ tick(s,UINT32_C(0x2f072b),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f072c): { /* mov cl, byte ptr es:[0x2ab4] */ tick(s,UINT32_C(0x2f072c),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f0731): { /* or cl, cl */ tick(s,UINT32_C(0x2f0731),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f0733): { /* je 0x2f0740 */ tick(s,UINT32_C(0x2f0733),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0740))&65535u));return;} }
case UINT32_C(0x2f0735): { /* shl ax, 1 */ tick(s,UINT32_C(0x2f0735),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0737): { /* rcl dx, 1 */ tick(s,UINT32_C(0x2f0737),2); uint32_t v=shift(s,5,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0739): { /* dec cl */ tick(s,UINT32_C(0x2f0739),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f073b): { /* je 0x2f0740 */ tick(s,UINT32_C(0x2f073b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0740))&65535u));return;} }
case UINT32_C(0x2f073d): { /* jmp 0x2f0735 */ if(rd(s,UINT32_C(0x2f073d),16)==0x9090){record_tick(s,UINT32_C(0x2f073d));record_tick(s,UINT32_C(0x2f073e));s->ip=UINT32_C(0x2f073f);return;}tick(s,UINT32_C(0x2f073d),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f0735))&65535u));return; }
case UINT32_C(0x2f073f): { /* nop  */ tick(s,UINT32_C(0x2f073f),1);  }
case UINT32_C(0x2f0740): { /* mov es, word ptr [0x6d48] */ tick(s,UINT32_C(0x2f0740),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d48))&65535u)),16)); }
case UINT32_C(0x2f0744): { /* mov word ptr es:[0xd36], ax */ tick(s,UINT32_C(0x2f0744),4); wr(s,(sb(s,0)+((UINT32_C(0xd36))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0748): { /* mov word ptr es:[0xd38], dx */ tick(s,UINT32_C(0x2f0748),5); wr(s,(sb(s,0)+((UINT32_C(0xd38))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f074d): { /* jmp 0x2f0788 */ if(rd(s,UINT32_C(0x2f074d),16)==0x9090){record_tick(s,UINT32_C(0x2f074d));record_tick(s,UINT32_C(0x2f074e));s->ip=UINT32_C(0x2f074f);return;}tick(s,UINT32_C(0x2f074d),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f0788))&65535u));return; }
case UINT32_C(0x2f074f): { /* nop  */ tick(s,UINT32_C(0x2f074f),1);  }
case UINT32_C(0x2f0750): { /* mov es, word ptr [0x6d44] */ tick(s,UINT32_C(0x2f0750),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d44))&65535u)),16)); }
case UINT32_C(0x2f0754): { /* cmp byte ptr es:[0x50], 8 */ tick(s,UINT32_C(0x2f0754),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f075a): { /* je 0x2f0788 */ tick(s,UINT32_C(0x2f075a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0788))&65535u));return;} }
case UINT32_C(0x2f075c): { /* push 0x40 */ tick(s,UINT32_C(0x2f075c),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f075e): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f075e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x763),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0763): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0763),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0766): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f0766),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f076a): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f076a),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f076e): { /* push ax */ tick(s,UINT32_C(0x2f076e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f076f): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f076f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x774),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0774): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0774),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0777): { /* push 0x5c */ tick(s,UINT32_C(0x2f0777),2); push(s,UINT32_C(0x5c),16); }
case UINT32_C(0x2f0779): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f0779),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x77e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f077e): { /* add sp, 2 */ tick(s,UINT32_C(0x2f077e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0781): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f0781),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0784): { /* pop ds */ tick(s,UINT32_C(0x2f0784),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f0785): { /* leave  */ tick(s,UINT32_C(0x2f0785),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0786): { /* retf  */ tick(s,UINT32_C(0x2f0786),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f0787): { /* nop  */ tick(s,UINT32_C(0x2f0787),1);  }
case UINT32_C(0x2f0788): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x2f0788),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f078b): { /* mov word ptr es:[bx + 0x16], 0xb */ tick(s,UINT32_C(0x2f078b),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xb),16); }
case UINT32_C(0x2f0791): { /* mov es, word ptr [0x6d48] */ tick(s,UINT32_C(0x2f0791),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d48))&65535u)),16)); }
case UINT32_C(0x2f0795): { /* mov ax, word ptr es:[0xd36] */ tick(s,UINT32_C(0x2f0795),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd36))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0799): { /* mov dx, word ptr es:[0xd38] */ tick(s,UINT32_C(0x2f0799),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd38))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f079e): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x2f079e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f07a1): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x2f07a1),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f07a5): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x2f07a5),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f07a9): { /* push 0x1a */ tick(s,UINT32_C(0x2f07a9),2); push(s,UINT32_C(0x1a),16); }
case UINT32_C(0x2f07ab): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f07ab),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x7b0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f07b0): { /* add sp, 2 */ tick(s,UINT32_C(0x2f07b0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f07b3): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f07b3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f07b7): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2f07b7),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f07bd): { /* jne 0x2f07c1 */ tick(s,UINT32_C(0x2f07bd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f07c1))&65535u));return;} }
case UINT32_C(0x2f07bf): { /* je 0x2f07e0 */ tick(s,UINT32_C(0x2f07bf),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f07e0))&65535u));return;} }
case UINT32_C(0x2f07c1): { /* mov es, word ptr [0x6d4a] */ tick(s,UINT32_C(0x2f07c1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4a))&65535u)),16)); }
case UINT32_C(0x2f07c5): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x2f07c5),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f07cb): { /* je 0x2f07d9 */ tick(s,UINT32_C(0x2f07cb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f07d9))&65535u));return;} }
case UINT32_C(0x2f07cd): { /* mov es, word ptr [0x6d4c] */ tick(s,UINT32_C(0x2f07cd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4c))&65535u)),16)); }
case UINT32_C(0x2f07d1): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x2f07d1),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f07d7): { /* je 0x2f07e0 */ tick(s,UINT32_C(0x2f07d7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f07e0))&65535u));return;} }
case UINT32_C(0x2f07d9): { /* mov word ptr [bp - 6], 1 */ tick(s,UINT32_C(0x2f07d9),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2f07de): { /* jmp 0x2f07e5 */ if(rd(s,UINT32_C(0x2f07de),16)==0x9090){record_tick(s,UINT32_C(0x2f07de));record_tick(s,UINT32_C(0x2f07df));s->ip=UINT32_C(0x2f07e0);return;}tick(s,UINT32_C(0x2f07de),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f07e5))&65535u));return; }
case UINT32_C(0x2f07e0): { /* mov word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x2f07e0),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2f07e5): { /* mov al, byte ptr [bp - 6] */ tick(s,UINT32_C(0x2f07e5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f07e8): { /* push ax */ tick(s,UINT32_C(0x2f07e8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f07e9): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f07e9),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x7ee),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f07ee): { /* add sp, 2 */ tick(s,UINT32_C(0x2f07ee),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f07f1): { /* mov es, word ptr [0x6d48] */ tick(s,UINT32_C(0x2f07f1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d48))&65535u)),16)); }
case UINT32_C(0x2f07f5): { /* push word ptr es:[0xd38] */ tick(s,UINT32_C(0x2f07f5),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xd38))&65535u)),16),16); }
case UINT32_C(0x2f07fa): { /* push word ptr es:[0xd36] */ tick(s,UINT32_C(0x2f07fa),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xd36))&65535u)),16),16); }
case UINT32_C(0x2f07ff): { /* lcall 0x230, 0x38c */ tick(s,UINT32_C(0x2f07ff),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x38c);push(s,s->seg[CS],16);push(s,UINT32_C(0x804),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0804): { /* add sp, 4 */ tick(s,UINT32_C(0x2f0804),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0807): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f0807),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f080a): { /* pop ds */ tick(s,UINT32_C(0x2f080a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f080b): { /* leave  */ tick(s,UINT32_C(0x2f080b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f080c): { /* retf  */ tick(s,UINT32_C(0x2f080c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f080d): { /* nop  */ tick(s,UINT32_C(0x2f080d),1);  }
case UINT32_C(0x2f080e): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f080e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0811): { /* pop ds */ tick(s,UINT32_C(0x2f0811),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f0812): { /* leave  */ tick(s,UINT32_C(0x2f0812),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0813): { /* retf  */ tick(s,UINT32_C(0x2f0813),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f0814): { /* pop ds */ tick(s,UINT32_C(0x2f0814),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f0815): { /* leave  */ tick(s,UINT32_C(0x2f0815),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0816): { /* retf  */ tick(s,UINT32_C(0x2f0816),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f0817): { /* nop  */ tick(s,UINT32_C(0x2f0817),1);  }
case UINT32_C(0x2f0818): { /* enter 0x14, 0 */ tick(s,UINT32_C(0x2f0818),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-20); }
case UINT32_C(0x2f081c): { /* push si */ tick(s,UINT32_C(0x2f081c),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f081d): { /* push ds */ tick(s,UINT32_C(0x2f081d),1); push(s,s->seg[3],16); }
case UINT32_C(0x2f081e): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2f081e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0821): { /* mov ds, ax */ tick(s,UINT32_C(0x2f0821),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2f0823): { /* mov es, word ptr [0x6d3c] */ tick(s,UINT32_C(0x2f0823),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3c))&65535u)),16)); }
case UINT32_C(0x2f0827): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x2f0827),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f082d): { /* jne 0x2f085a */ tick(s,UINT32_C(0x2f082d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f085a))&65535u));return;} }
case UINT32_C(0x2f082f): { /* push 0x40 */ tick(s,UINT32_C(0x2f082f),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f0831): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f0831),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x836),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0836): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0836),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0839): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f0839),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f083d): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f083d),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f0841): { /* push ax */ tick(s,UINT32_C(0x2f0841),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0842): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f0842),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x847),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0847): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0847),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f084a): { /* push 0x26 */ tick(s,UINT32_C(0x2f084a),2); push(s,UINT32_C(0x26),16); }
case UINT32_C(0x2f084c): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f084c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x851),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0851): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0851),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0854): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f0854),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0857): { /* jmp 0x2f0bfa */ tick(s,UINT32_C(0x2f0857),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f0bfa))&65535u));return; }
case UINT32_C(0x2f085a): { /* push 0x228 */ tick(s,UINT32_C(0x2f085a),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x2f085d): { /* push 0x1546 */ tick(s,UINT32_C(0x2f085d),3); push(s,UINT32_C(0x1546),16); }
case UINT32_C(0x2f0860): { /* push 0x338 */ tick(s,UINT32_C(0x2f0860),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f0863): { /* push 0xa42 */ tick(s,UINT32_C(0x2f0863),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x2f0866): { /* lcall 0x210, 0x1f8 */ tick(s,UINT32_C(0x2f0866),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0x1f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x86b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f086b): { /* add sp, 8 */ tick(s,UINT32_C(0x2f086b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f086e): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x2f086e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0871): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x2f0871),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0874): { /* or dx, ax */ tick(s,UINT32_C(0x2f0874),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0876): { /* jne 0x2f087b */ tick(s,UINT32_C(0x2f0876),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f087b))&65535u));return;} }
case UINT32_C(0x2f0878): { /* jmp 0x2f0bf2 */ tick(s,UINT32_C(0x2f0878),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f0bf2))&65535u));return; }
case UINT32_C(0x2f087b): { /* mov es, word ptr [0x6d32] */ tick(s,UINT32_C(0x2f087b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d32))&65535u)),16)); }
case UINT32_C(0x2f087f): { /* cmp byte ptr es:[0x341c], 0 */ tick(s,UINT32_C(0x2f087f),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f0885): { /* je 0x2f0895 */ tick(s,UINT32_C(0x2f0885),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0895))&65535u));return;} }
case UINT32_C(0x2f0887): { /* push 1 */ tick(s,UINT32_C(0x2f0887),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2f0889): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x2f0889),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2f088c): { /* push ax */ tick(s,UINT32_C(0x2f088c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f088d): { /* lcall 0x228, 0x7ac */ tick(s,UINT32_C(0x2f088d),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x7ac);push(s,s->seg[CS],16);push(s,UINT32_C(0x892),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0892): { /* add sp, 6 */ tick(s,UINT32_C(0x2f0892),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0895): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x2f0895),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f0898): { /* test byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x2f0898),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x2f089d): { /* je 0x2f08de */ tick(s,UINT32_C(0x2f089d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f08de))&65535u));return;} }
case UINT32_C(0x2f089f): { /* cmp word ptr es:[bx + 0x16], 6 */ tick(s,UINT32_C(0x2f089f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f08a4): { /* je 0x2f08ac */ tick(s,UINT32_C(0x2f08a4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f08ac))&65535u));return;} }
case UINT32_C(0x2f08a6): { /* mov ax, 0x35 */ tick(s,UINT32_C(0x2f08a6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x35)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f08a9): { /* jmp 0x2f08af */ if(rd(s,UINT32_C(0x2f08a9),16)==0x9090){record_tick(s,UINT32_C(0x2f08a9));record_tick(s,UINT32_C(0x2f08aa));s->ip=UINT32_C(0x2f08ab);return;}tick(s,UINT32_C(0x2f08a9),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f08af))&65535u));return; }
case UINT32_C(0x2f08ab): { /* nop  */ tick(s,UINT32_C(0x2f08ab),1);  }
case UINT32_C(0x2f08ac): { /* mov ax, 0x2f */ tick(s,UINT32_C(0x2f08ac),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2f)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f08af): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x2f08af),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f08b2): { /* push 0x40 */ tick(s,UINT32_C(0x2f08b2),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f08b4): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f08b4),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x8b9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f08b9): { /* add sp, 2 */ tick(s,UINT32_C(0x2f08b9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f08bc): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f08bc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f08c0): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f08c0),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f08c4): { /* push ax */ tick(s,UINT32_C(0x2f08c4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f08c5): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f08c5),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x8ca),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f08ca): { /* add sp, 2 */ tick(s,UINT32_C(0x2f08ca),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f08cd): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x2f08cd),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2f08d0): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f08d0),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x8d5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f08d5): { /* add sp, 2 */ tick(s,UINT32_C(0x2f08d5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f08d8): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f08d8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f08db): { /* jmp 0x2f0bfa */ tick(s,UINT32_C(0x2f08db),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f0bfa))&65535u));return; }
case UINT32_C(0x2f08de): { /* and byte ptr es:[bx + 0x18], 0xf7 */ tick(s,UINT32_C(0x2f08de),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xf7),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2f08e3): { /* push 0x338 */ tick(s,UINT32_C(0x2f08e3),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f08e6): { /* push 0xa42 */ tick(s,UINT32_C(0x2f08e6),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x2f08e9): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x2f08e9),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x8ee),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f08ee): { /* add sp, 4 */ tick(s,UINT32_C(0x2f08ee),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f08f1): { /* mov es, word ptr [0x6d34] */ tick(s,UINT32_C(0x2f08f1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d34))&65535u)),16)); }
case UINT32_C(0x2f08f5): { /* mov cl, byte ptr es:[0x3404] */ tick(s,UINT32_C(0x2f08f5),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f08fa): { /* sub ch, ch */ tick(s,UINT32_C(0x2f08fa),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f08fc): { /* cmp cx, ax */ tick(s,UINT32_C(0x2f08fc),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f08fe): { /* jbe 0x2f0902 */ tick(s,UINT32_C(0x2f08fe),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2f0902))&65535u));return;} }
case UINT32_C(0x2f0900): { /* jmp 0x2f0918 */ if(rd(s,UINT32_C(0x2f0900),16)==0x9090){record_tick(s,UINT32_C(0x2f0900));record_tick(s,UINT32_C(0x2f0901));s->ip=UINT32_C(0x2f0902);return;}tick(s,UINT32_C(0x2f0900),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f0918))&65535u));return; }
case UINT32_C(0x2f0902): { /* push 0x338 */ tick(s,UINT32_C(0x2f0902),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f0905): { /* push 0xa42 */ tick(s,UINT32_C(0x2f0905),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x2f0908): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x2f0908),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x90d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f090d): { /* add sp, 4 */ tick(s,UINT32_C(0x2f090d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0910): { /* mov es, word ptr [0x6d34] */ tick(s,UINT32_C(0x2f0910),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d34))&65535u)),16)); }
case UINT32_C(0x2f0914): { /* mov byte ptr es:[0x3404], al */ tick(s,UINT32_C(0x2f0914),4); wr(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f0918): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x2f0918),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f091b): { /* or byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x2f091b),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2f0920): { /* and byte ptr es:[bx + 0x18], 0xee */ tick(s,UINT32_C(0x2f0920),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xee),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2f0925): { /* mov word ptr es:[bx + 0x14], 0 */ tick(s,UINT32_C(0x2f0925),6); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2f092b): { /* sub ax, ax */ tick(s,UINT32_C(0x2f092b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f092d): { /* mov word ptr es:[bx + 0xa], ax */ tick(s,UINT32_C(0x2f092d),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0931): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x2f0931),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0935): { /* push 0xb */ tick(s,UINT32_C(0x2f0935),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x2f0937): { /* push 0x338 */ tick(s,UINT32_C(0x2f0937),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f093a): { /* push 0xad8 */ tick(s,UINT32_C(0x2f093a),3); push(s,UINT32_C(0xad8),16); }
case UINT32_C(0x2f093d): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x2f093d),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x942),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0942): { /* add sp, 6 */ tick(s,UINT32_C(0x2f0942),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0945): { /* sub ah, ah */ tick(s,UINT32_C(0x2f0945),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f0947): { /* mov es, word ptr [0x6d40] */ tick(s,UINT32_C(0x2f0947),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d40))&65535u)),16)); }
case UINT32_C(0x2f094b): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2f094b),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f094f): { /* cmp ax, 0x60 */ tick(s,UINT32_C(0x2f094f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x60),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f0952): { /* jne 0x2f0971 */ tick(s,UINT32_C(0x2f0952),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0971))&65535u));return;} }
case UINT32_C(0x2f0954): { /* push 0x338 */ tick(s,UINT32_C(0x2f0954),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f0957): { /* push 0xad8 */ tick(s,UINT32_C(0x2f0957),3); push(s,UINT32_C(0xad8),16); }
s->ip=UINT32_C(0x2f095a);return;
case UINT32_C(0x2f0958): { /* fmul dword ptr [bp + si] */ tick(s,UINT32_C(0x2f0958),2); s->fp[s->top]=s->fp[s->top] * fp_load(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),4); }
case UINT32_C(0x2f095a): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x2f095a),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x95f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f095e): { /* add word ptr [bp + di + 0x4c4], ax */ tick(s,UINT32_C(0x2f095e),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x4c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x4c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x2f0962);return;
case UINT32_C(0x2f095f): { /* add sp, 4 */ tick(s,UINT32_C(0x2f095f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0962): { /* sub ah, ah */ tick(s,UINT32_C(0x2f0962),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f0964): { /* mov es, word ptr [0x6d40] */ tick(s,UINT32_C(0x2f0964),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d40))&65535u)),16)); }
case UINT32_C(0x2f0968): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2f0968),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x2f096c);return;
case UINT32_C(0x2f096b): { /* add byte ptr [di], bh */ tick(s,UINT32_C(0x2f096b),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x2f096d);return;
case UINT32_C(0x2f096c): { /* cmp ax, 0x60 */ tick(s,UINT32_C(0x2f096c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x60),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x2f096f);return;
case UINT32_C(0x2f096d): { /* pushaw  */ tick(s,UINT32_C(0x2f096d),1); uint32_t old=s->r[ESP];push(s,s->r[0],16);push(s,s->r[1],16);push(s,s->r[2],16);push(s,s->r[3],16);push(s,old,16);push(s,s->r[5],16);push(s,s->r[6],16);push(s,s->r[7],16); }
case UINT32_C(0x2f096e): { /* add byte ptr [si + 0x39], dh */ tick(s,UINT32_C(0x2f096e),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x39) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x39) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x2f0971);return;
case UINT32_C(0x2f096f): { /* je 0x2f09aa */ tick(s,UINT32_C(0x2f096f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f09aa))&65535u));return;} }
case UINT32_C(0x2f0971): { /* or ax, ax */ tick(s,UINT32_C(0x2f0971),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0973): { /* jne 0x2f097a */ tick(s,UINT32_C(0x2f0973),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f097a))&65535u));return;} }
case UINT32_C(0x2f0975): { /* mov ax, 0x5f */ tick(s,UINT32_C(0x2f0975),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x5f)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2f0978);return;
case UINT32_C(0x2f0977): { /* add bl, ch */ tick(s,UINT32_C(0x2f0977),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2f0979);return;
case UINT32_C(0x2f0978): { /* jmp 0x2f097a */ if(rd(s,UINT32_C(0x2f0978),16)==0x9090){record_tick(s,UINT32_C(0x2f0978));record_tick(s,UINT32_C(0x2f0979));s->ip=UINT32_C(0x2f097a);return;}tick(s,UINT32_C(0x2f0978),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f097a))&65535u));return; }
case UINT32_C(0x2f0979): { /* add byte ptr [bx + di - 0x1ba], cl */ tick(s,UINT32_C(0x2f0979),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xfffffe46) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xfffffe46) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x2f097d);return;
case UINT32_C(0x2f097a): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x2f097a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f097d): { /* push 0x40 */ tick(s,UINT32_C(0x2f097d),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f097f): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f097f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x984),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0984): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0984),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0987): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f0987),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f098b): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f098b),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f098f): { /* push ax */ tick(s,UINT32_C(0x2f098f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0990): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f0990),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x995),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0995): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0995),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0998): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x2f0998),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2f099b): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f099b),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x9a0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f09a0): { /* add sp, 2 */ tick(s,UINT32_C(0x2f09a0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f09a3): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f09a3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f09a6): { /* jmp 0x2f0bfa */ tick(s,UINT32_C(0x2f09a6),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f0bfa))&65535u));return; }
case UINT32_C(0x2f09a9): { /* nop  */ tick(s,UINT32_C(0x2f09a9),1);  }
case UINT32_C(0x2f09aa): { /* mov es, word ptr [0x6d4e] */ tick(s,UINT32_C(0x2f09aa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4e))&65535u)),16)); }
case UINT32_C(0x2f09ae): { /* cmp byte ptr es:[0xae4], 0xa */ tick(s,UINT32_C(0x2f09ae),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xae4))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f09b4): { /* je 0x2f09b9 */ tick(s,UINT32_C(0x2f09b4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f09b9))&65535u));return;} }
case UINT32_C(0x2f09b6): { /* jmp 0x2f0aa0 */ tick(s,UINT32_C(0x2f09b6),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f0aa0))&65535u));return; }
case UINT32_C(0x2f09b9): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f09b9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f09bd): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f09bd),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f09c2): { /* cmp byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x2f09c2),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f09c6): { /* je 0x2f0a0c */ tick(s,UINT32_C(0x2f09c6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0a0c))&65535u));return;} }
case UINT32_C(0x2f09c8): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x2f09c8),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f09cc): { /* je 0x2f0a0c */ tick(s,UINT32_C(0x2f09cc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0a0c))&65535u));return;} }
case UINT32_C(0x2f09ce): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x2f09ce),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f09d2): { /* je 0x2f0a0c */ tick(s,UINT32_C(0x2f09d2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0a0c))&65535u));return;} }
case UINT32_C(0x2f09d4): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x2f09d4),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f09d8): { /* je 0x2f0a0c */ tick(s,UINT32_C(0x2f09d8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0a0c))&65535u));return;} }
case UINT32_C(0x2f09da): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2f09da),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f09de): { /* je 0x2f0a0c */ tick(s,UINT32_C(0x2f09de),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0a0c))&65535u));return;} }
case UINT32_C(0x2f09e0): { /* push 0x40 */ tick(s,UINT32_C(0x2f09e0),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f09e2): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f09e2),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x9e7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f09e7): { /* add sp, 2 */ tick(s,UINT32_C(0x2f09e7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f09ea): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f09ea),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f09ee): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f09ee),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f09f2): { /* push ax */ tick(s,UINT32_C(0x2f09f2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f09f3): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f09f3),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x9f8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f09f8): { /* add sp, 2 */ tick(s,UINT32_C(0x2f09f8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f09fb): { /* push 0x19 */ tick(s,UINT32_C(0x2f09fb),2); push(s,UINT32_C(0x19),16); }
case UINT32_C(0x2f09fd): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f09fd),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xa02),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0a02): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0a02),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0a05): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f0a05),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0a08): { /* pop ds */ tick(s,UINT32_C(0x2f0a08),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f0a09): { /* pop si */ tick(s,UINT32_C(0x2f0a09),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0a0a): { /* leave  */ tick(s,UINT32_C(0x2f0a0a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0a0b): { /* retf  */ tick(s,UINT32_C(0x2f0a0b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f0a0c): { /* push 0x338 */ tick(s,UINT32_C(0x2f0a0c),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f0a0f): { /* push 0x2e20 */ tick(s,UINT32_C(0x2f0a0f),3); push(s,UINT32_C(0x2e20),16); }
case UINT32_C(0x2f0a12): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x2f0a12),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0xa17),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0a17): { /* add sp, 4 */ tick(s,UINT32_C(0x2f0a17),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0a1a): { /* inc ax */ tick(s,UINT32_C(0x2f0a1a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0a1b): { /* push ax */ tick(s,UINT32_C(0x2f0a1b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0a1c): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x2f0a1c),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0xa21),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0a21): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0a21),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0a24): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x2f0a24),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0a27): { /* mov word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x2f0a27),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0a2a): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x2f0a2a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0a2d): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x2f0a2d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0a30): { /* push 0x338 */ tick(s,UINT32_C(0x2f0a30),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f0a33): { /* push 0x2e20 */ tick(s,UINT32_C(0x2f0a33),3); push(s,UINT32_C(0x2e20),16); }
case UINT32_C(0x2f0a36): { /* push dx */ tick(s,UINT32_C(0x2f0a36),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0a37): { /* push ax */ tick(s,UINT32_C(0x2f0a37),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0a38): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2f0a38),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0xa3d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0a3d): { /* add sp, 8 */ tick(s,UINT32_C(0x2f0a3d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0a40): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x2f0a40),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x2f0a43);return;
case UINT32_C(0x2f0a42): { /* mul byte ptr [0x47c7] */ tick(s,UINT32_C(0x2f0a42),4); multiply(s,s->r[EAX],rd(s,(sb(s,3)+((UINT32_C(0x47c7))&65535u)),8),8,0,1); }
s->ip=UINT32_C(0x2f0a46);return;
case UINT32_C(0x2f0a43): { /* mov word ptr es:[bx + 0x16], 5 */ tick(s,UINT32_C(0x2f0a43),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x5),16); }
s->ip=UINT32_C(0x2f0a49);return;
case UINT32_C(0x2f0a46): { /* push ss */ tick(s,UINT32_C(0x2f0a46),1); push(s,s->seg[2],16); }
case UINT32_C(0x2f0a47): { /* add ax, 0x8b00 */ tick(s,UINT32_C(0x2f0a47),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8b00),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2f0a4a);return;
case UINT32_C(0x2f0a49): { /* mov ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x2f0a49),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2f0a4c);return;
case UINT32_C(0x2f0a4a): { /* inc si */ tick(s,UINT32_C(0x2f0a4a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0a4b): { /* mov dx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x2f0a4b),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2f0a4f);return;
case UINT32_C(0x2f0a4c): { /* mov dx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x2f0a4c),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0a4f): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x2f0a4f),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0a53): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x2f0a53),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0a57): { /* push 0x43 */ tick(s,UINT32_C(0x2f0a57),2); push(s,UINT32_C(0x43),16); }
case UINT32_C(0x2f0a59): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f0a59),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xa5e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0a5e): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0a5e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0a61): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f0a61),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f0a65): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2f0a65),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f0a6b): { /* jne 0x2f0a6f */ tick(s,UINT32_C(0x2f0a6b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0a6f))&65535u));return;} }
case UINT32_C(0x2f0a6d): { /* je 0x2f0a76 */ tick(s,UINT32_C(0x2f0a6d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0a76))&65535u));return;} }
case UINT32_C(0x2f0a6f): { /* mov word ptr [bp - 0x10], 1 */ tick(s,UINT32_C(0x2f0a6f),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2f0a74): { /* jmp 0x2f0a7b */ if(rd(s,UINT32_C(0x2f0a74),16)==0x9090){record_tick(s,UINT32_C(0x2f0a74));record_tick(s,UINT32_C(0x2f0a75));s->ip=UINT32_C(0x2f0a76);return;}tick(s,UINT32_C(0x2f0a74),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f0a7b))&65535u));return; }
case UINT32_C(0x2f0a76): { /* mov word ptr [bp - 0x10], 0 */ tick(s,UINT32_C(0x2f0a76),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2f0a7b): { /* mov al, byte ptr [bp - 0x10] */ tick(s,UINT32_C(0x2f0a7b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f0a7e): { /* push ax */ tick(s,UINT32_C(0x2f0a7e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0a7f): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f0a7f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0xa84),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0a84): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0a84),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0a87): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x2f0a87),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2f0a8a): { /* push word ptr [bp - 0xe] */ tick(s,UINT32_C(0x2f0a8a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2f0a8d): { /* lcall 0x230, 0x38c */ tick(s,UINT32_C(0x2f0a8d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x38c);push(s,s->seg[CS],16);push(s,UINT32_C(0xa92),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0a92): { /* add sp, 4 */ tick(s,UINT32_C(0x2f0a92),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0a95): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f0a95),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0a98): { /* pop ds */ tick(s,UINT32_C(0x2f0a98),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f0a99): { /* pop si */ tick(s,UINT32_C(0x2f0a99),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0a9a): { /* leave  */ tick(s,UINT32_C(0x2f0a9a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0a9b): { /* retf  */ tick(s,UINT32_C(0x2f0a9b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f0a9c): { /* jmp 0x2f0bf2 */ tick(s,UINT32_C(0x2f0a9c),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f0bf2))&65535u));return; }
case UINT32_C(0x2f0a9f): { /* nop  */ tick(s,UINT32_C(0x2f0a9f),1);  }
case UINT32_C(0x2f0aa0): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f0aa0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f0aa4): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f0aa4),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f0aa9): { /* cmp byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x2f0aa9),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f0aad): { /* je 0x2f0af4 */ tick(s,UINT32_C(0x2f0aad),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0af4))&65535u));return;} }
case UINT32_C(0x2f0aaf): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x2f0aaf),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f0ab3): { /* je 0x2f0af4 */ tick(s,UINT32_C(0x2f0ab3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0af4))&65535u));return;} }
case UINT32_C(0x2f0ab5): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x2f0ab5),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f0ab9): { /* je 0x2f0af4 */ tick(s,UINT32_C(0x2f0ab9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0af4))&65535u));return;} }
case UINT32_C(0x2f0abb): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x2f0abb),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f0abf): { /* je 0x2f0af4 */ tick(s,UINT32_C(0x2f0abf),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0af4))&65535u));return;} }
case UINT32_C(0x2f0ac1): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2f0ac1),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f0ac5): { /* je 0x2f0af4 */ tick(s,UINT32_C(0x2f0ac5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0af4))&65535u));return;} }
case UINT32_C(0x2f0ac7): { /* push 0x40 */ tick(s,UINT32_C(0x2f0ac7),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f0ac9): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f0ac9),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xace),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0ace): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0ace),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0ad1): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f0ad1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f0ad5): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f0ad5),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2f0ad9);return;
case UINT32_C(0x2f0ad8): { /* xor al, 0x50 */ tick(s,UINT32_C(0x2f0ad8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2f0ada);return;
case UINT32_C(0x2f0ad9): { /* push ax */ tick(s,UINT32_C(0x2f0ad9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0ada): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f0ada),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0xadf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0adf): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0adf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0ae2): { /* push 0x19 */ tick(s,UINT32_C(0x2f0ae2),2); push(s,UINT32_C(0x19),16); }
case UINT32_C(0x2f0ae4): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f0ae4),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xae9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0ae9): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0ae9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0aec): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f0aec),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0aef): { /* pop ds */ tick(s,UINT32_C(0x2f0aef),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f0af0): { /* pop si */ tick(s,UINT32_C(0x2f0af0),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0af1): { /* leave  */ tick(s,UINT32_C(0x2f0af1),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0af2): { /* retf  */ tick(s,UINT32_C(0x2f0af2),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f0af3): { /* nop  */ tick(s,UINT32_C(0x2f0af3),1);  }
case UINT32_C(0x2f0af4): { /* mov word ptr [bp - 0x10], 0 */ tick(s,UINT32_C(0x2f0af4),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2f0af9): { /* mov es, word ptr [0x6d2a] */ tick(s,UINT32_C(0x2f0af9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2a))&65535u)),16)); }
case UINT32_C(0x2f0afd): { /* mov al, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x2f0afd),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f0b01): { /* sub ah, ah */ tick(s,UINT32_C(0x2f0b01),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f0b03): { /* jmp 0x2f0b28 */ if(rd(s,UINT32_C(0x2f0b03),16)==0x9090){record_tick(s,UINT32_C(0x2f0b03));record_tick(s,UINT32_C(0x2f0b04));s->ip=UINT32_C(0x2f0b05);return;}tick(s,UINT32_C(0x2f0b03),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f0b28))&65535u));return; }
case UINT32_C(0x2f0b05): { /* nop  */ tick(s,UINT32_C(0x2f0b05),1);  }
case UINT32_C(0x2f0b06): { /* mov word ptr [bp - 0x12], 8 */ tick(s,UINT32_C(0x2f0b06),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),16); }
case UINT32_C(0x2f0b0b): { /* jmp 0x2f0b38 */ if(rd(s,UINT32_C(0x2f0b0b),16)==0x9090){record_tick(s,UINT32_C(0x2f0b0b));record_tick(s,UINT32_C(0x2f0b0c));s->ip=UINT32_C(0x2f0b0d);return;}tick(s,UINT32_C(0x2f0b0b),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f0b38))&65535u));return; }
case UINT32_C(0x2f0b0d): { /* nop  */ tick(s,UINT32_C(0x2f0b0d),1);  }
case UINT32_C(0x2f0b0e): { /* mov word ptr [bp - 0x12], 0x10 */ tick(s,UINT32_C(0x2f0b0e),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x10),16); }
case UINT32_C(0x2f0b13): { /* jmp 0x2f0b38 */ if(rd(s,UINT32_C(0x2f0b13),16)==0x9090){record_tick(s,UINT32_C(0x2f0b13));record_tick(s,UINT32_C(0x2f0b14));s->ip=UINT32_C(0x2f0b15);return;}tick(s,UINT32_C(0x2f0b13),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f0b38))&65535u));return; }
case UINT32_C(0x2f0b15): { /* nop  */ tick(s,UINT32_C(0x2f0b15),1);  }
case UINT32_C(0x2f0b16): { /* mov word ptr [bp - 0x12], 0x18 */ tick(s,UINT32_C(0x2f0b16),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x18),16); }
case UINT32_C(0x2f0b1b): { /* jmp 0x2f0b38 */ if(rd(s,UINT32_C(0x2f0b1b),16)==0x9090){record_tick(s,UINT32_C(0x2f0b1b));record_tick(s,UINT32_C(0x2f0b1c));s->ip=UINT32_C(0x2f0b1d);return;}tick(s,UINT32_C(0x2f0b1b),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f0b38))&65535u));return; }
case UINT32_C(0x2f0b1d): { /* nop  */ tick(s,UINT32_C(0x2f0b1d),1);  }
case UINT32_C(0x2f0b1e): { /* mov word ptr [bp - 0x12], 0x18 */ tick(s,UINT32_C(0x2f0b1e),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x18),16); }
case UINT32_C(0x2f0b23): { /* jmp 0x2f0b38 */ if(rd(s,UINT32_C(0x2f0b23),16)==0x9090){record_tick(s,UINT32_C(0x2f0b23));record_tick(s,UINT32_C(0x2f0b24));s->ip=UINT32_C(0x2f0b25);return;}tick(s,UINT32_C(0x2f0b23),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f0b38))&65535u));return; }
case UINT32_C(0x2f0b25): { /* jmp 0x2f0b38 */ if(rd(s,UINT32_C(0x2f0b25),16)==0x9090){record_tick(s,UINT32_C(0x2f0b25));record_tick(s,UINT32_C(0x2f0b26));s->ip=UINT32_C(0x2f0b27);return;}tick(s,UINT32_C(0x2f0b25),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f0b38))&65535u));return; }
case UINT32_C(0x2f0b27): { /* nop  */ tick(s,UINT32_C(0x2f0b27),1);  }
case UINT32_C(0x2f0b28): { /* sub ax, 3 */ tick(s,UINT32_C(0x2f0b28),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0b2b): { /* je 0x2f0b06 */ tick(s,UINT32_C(0x2f0b2b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0b06))&65535u));return;} }
case UINT32_C(0x2f0b2d): { /* dec ax */ tick(s,UINT32_C(0x2f0b2d),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0b2e): { /* je 0x2f0b0e */ tick(s,UINT32_C(0x2f0b2e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0b0e))&65535u));return;} }
case UINT32_C(0x2f0b30): { /* dec ax */ tick(s,UINT32_C(0x2f0b30),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0b31): { /* jl 0x2f0b1e */ tick(s,UINT32_C(0x2f0b31),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2f0b1e))&65535u));return;} }
case UINT32_C(0x2f0b33): { /* dec ax */ tick(s,UINT32_C(0x2f0b33),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0b34): { /* jle 0x2f0b16 */ tick(s,UINT32_C(0x2f0b34),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2f0b16))&65535u));return;} }
case UINT32_C(0x2f0b36): { /* jmp 0x2f0b1e */ if(rd(s,UINT32_C(0x2f0b36),16)==0x9090){record_tick(s,UINT32_C(0x2f0b36));record_tick(s,UINT32_C(0x2f0b37));s->ip=UINT32_C(0x2f0b38);return;}tick(s,UINT32_C(0x2f0b36),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f0b1e))&65535u));return; }
case UINT32_C(0x2f0b38): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x2f0b38),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0b3b): { /* cdq  */ tick(s,UINT32_C(0x2f0b3b),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0b3c): { /* sub ax, dx */ tick(s,UINT32_C(0x2f0b3c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0b3e): { /* sar ax, 1 */ tick(s,UINT32_C(0x2f0b3e),2); uint32_t v=shift(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0b40): { /* mov si, ax */ tick(s,UINT32_C(0x2f0b40),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0b42): { /* jmp 0x2f0b45 */ if(rd(s,UINT32_C(0x2f0b42),16)==0x9090){record_tick(s,UINT32_C(0x2f0b42));record_tick(s,UINT32_C(0x2f0b43));s->ip=UINT32_C(0x2f0b44);return;}tick(s,UINT32_C(0x2f0b42),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f0b45))&65535u));return; }
case UINT32_C(0x2f0b44): { /* inc si */ tick(s,UINT32_C(0x2f0b44),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0b45): { /* cmp si, 0x10 */ tick(s,UINT32_C(0x2f0b45),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f0b48): { /* jge 0x2f0b62 */ tick(s,UINT32_C(0x2f0b48),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2f0b62))&65535u));return;} }
case UINT32_C(0x2f0b4a): { /* mov es, word ptr [0x6d50] */ tick(s,UINT32_C(0x2f0b4a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d50))&65535u)),16)); }
case UINT32_C(0x2f0b4e): { /* cmp byte ptr es:[si + 0x28e6], 0 */ tick(s,UINT32_C(0x2f0b4e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28e6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f0b54): { /* je 0x2f0b59 */ tick(s,UINT32_C(0x2f0b54),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0b59))&65535u));return;} }
case UINT32_C(0x2f0b56): { /* inc word ptr [bp - 0x10] */ tick(s,UINT32_C(0x2f0b56),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2f0b59): { /* mov byte ptr es:[si + 0x28e6], 0 */ tick(s,UINT32_C(0x2f0b59),6); wr(s,(sb(s,0)+((UINT32_C(0x28e6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2f0b5f): { /* jmp 0x2f0b44 */ if(rd(s,UINT32_C(0x2f0b5f),16)==0x9090){record_tick(s,UINT32_C(0x2f0b5f));record_tick(s,UINT32_C(0x2f0b60));s->ip=UINT32_C(0x2f0b61);return;}tick(s,UINT32_C(0x2f0b5f),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f0b44))&65535u));return; }
case UINT32_C(0x2f0b61): { /* nop  */ tick(s,UINT32_C(0x2f0b61),1);  }
case UINT32_C(0x2f0b62): { /* push 0x10 */ tick(s,UINT32_C(0x2f0b62),2); push(s,UINT32_C(0x10),16); }
case UINT32_C(0x2f0b64): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x2f0b64),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0xb69),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0b69): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0b69),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0b6c): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x2f0b6c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0b6f): { /* mov word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x2f0b6f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0b72): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x2f0b72),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0b75): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x2f0b75),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0b78): { /* sub si, si */ tick(s,UINT32_C(0x2f0b78),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0b7a): { /* jmp 0x2f0b7d */ if(rd(s,UINT32_C(0x2f0b7a),16)==0x9090){record_tick(s,UINT32_C(0x2f0b7a));record_tick(s,UINT32_C(0x2f0b7b));s->ip=UINT32_C(0x2f0b7c);return;}tick(s,UINT32_C(0x2f0b7a),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f0b7d))&65535u));return; }
case UINT32_C(0x2f0b7c): { /* inc si */ tick(s,UINT32_C(0x2f0b7c),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0b7d): { /* cmp si, 0x10 */ tick(s,UINT32_C(0x2f0b7d),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f0b80): { /* jge 0x2f0b96 */ tick(s,UINT32_C(0x2f0b80),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2f0b96))&65535u));return;} }
case UINT32_C(0x2f0b82): { /* mov es, word ptr [0x6d50] */ tick(s,UINT32_C(0x2f0b82),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d50))&65535u)),16)); }
case UINT32_C(0x2f0b86): { /* mov al, byte ptr es:[si + 0x28e6] */ tick(s,UINT32_C(0x2f0b86),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28e6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f0b8b): { /* les bx, ptr [bp - 6] */ tick(s,UINT32_C(0x2f0b8b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f0b8e): { /* inc word ptr [bp - 6] */ tick(s,UINT32_C(0x2f0b8e),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2f0b91): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x2f0b91),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f0b94): { /* jmp 0x2f0b7c */ if(rd(s,UINT32_C(0x2f0b94),16)==0x9090){record_tick(s,UINT32_C(0x2f0b94));record_tick(s,UINT32_C(0x2f0b95));s->ip=UINT32_C(0x2f0b96);return;}tick(s,UINT32_C(0x2f0b94),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f0b7c))&65535u));return; }
case UINT32_C(0x2f0b96): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x2f0b96),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f0b99): { /* mov word ptr es:[bx + 0x16], 4 */ tick(s,UINT32_C(0x2f0b99),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x4),16); }
case UINT32_C(0x2f0b9f): { /* mov ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x2f0b9f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0ba2): { /* mov dx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x2f0ba2),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0ba5): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x2f0ba5),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0ba9): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x2f0ba9),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0bad): { /* push 0x49 */ tick(s,UINT32_C(0x2f0bad),2); push(s,UINT32_C(0x49),16); }
case UINT32_C(0x2f0baf): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f0baf),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xbb4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0bb4): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0bb4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0bb7): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f0bb7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f0bbb): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2f0bbb),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f0bc1): { /* jne 0x2f0bc5 */ tick(s,UINT32_C(0x2f0bc1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0bc5))&65535u));return;} }
case UINT32_C(0x2f0bc3): { /* je 0x2f0bcc */ tick(s,UINT32_C(0x2f0bc3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0bcc))&65535u));return;} }
case UINT32_C(0x2f0bc5): { /* mov word ptr [bp - 0x14], 1 */ tick(s,UINT32_C(0x2f0bc5),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2f0bca): { /* jmp 0x2f0bd1 */ if(rd(s,UINT32_C(0x2f0bca),16)==0x9090){record_tick(s,UINT32_C(0x2f0bca));record_tick(s,UINT32_C(0x2f0bcb));s->ip=UINT32_C(0x2f0bcc);return;}tick(s,UINT32_C(0x2f0bca),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f0bd1))&65535u));return; }
case UINT32_C(0x2f0bcc): { /* mov word ptr [bp - 0x14], 0 */ tick(s,UINT32_C(0x2f0bcc),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2f0bd1): { /* mov al, byte ptr [bp - 0x14] */ tick(s,UINT32_C(0x2f0bd1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f0bd4): { /* push ax */ tick(s,UINT32_C(0x2f0bd4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0bd5): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f0bd5),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0xbda),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0bda): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0bda),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0bdd): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x2f0bdd),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2f0be0): { /* push word ptr [bp - 0xe] */ tick(s,UINT32_C(0x2f0be0),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2f0be3): { /* lcall 0x230, 0x38c */ tick(s,UINT32_C(0x2f0be3),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x38c);push(s,s->seg[CS],16);push(s,UINT32_C(0xbe8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0be8): { /* add sp, 4 */ tick(s,UINT32_C(0x2f0be8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0beb): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f0beb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0bee): { /* pop ds */ tick(s,UINT32_C(0x2f0bee),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f0bef): { /* pop si */ tick(s,UINT32_C(0x2f0bef),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0bf0): { /* leave  */ tick(s,UINT32_C(0x2f0bf0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0bf1): { /* retf  */ tick(s,UINT32_C(0x2f0bf1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f0bf2): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f0bf2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0bf5): { /* pop ds */ tick(s,UINT32_C(0x2f0bf5),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f0bf6): { /* pop si */ tick(s,UINT32_C(0x2f0bf6),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0bf7): { /* leave  */ tick(s,UINT32_C(0x2f0bf7),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0bf8): { /* retf  */ tick(s,UINT32_C(0x2f0bf8),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f0bf9): { /* nop  */ tick(s,UINT32_C(0x2f0bf9),1);  }
case UINT32_C(0x2f0bfa): { /* pop ds */ tick(s,UINT32_C(0x2f0bfa),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f0bfb): { /* pop si */ tick(s,UINT32_C(0x2f0bfb),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0bfc): { /* leave  */ tick(s,UINT32_C(0x2f0bfc),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0bfd): { /* retf  */ tick(s,UINT32_C(0x2f0bfd),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f0bfe): { /* enter 0xa, 0 */ tick(s,UINT32_C(0x2f0bfe),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-10); }
case UINT32_C(0x2f0c02): { /* push si */ tick(s,UINT32_C(0x2f0c02),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0c03): { /* push ds */ tick(s,UINT32_C(0x2f0c03),1); push(s,s->seg[3],16); }
case UINT32_C(0x2f0c04): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2f0c04),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0c07): { /* mov ds, ax */ tick(s,UINT32_C(0x2f0c07),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2f0c09): { /* cmp byte ptr [bp + 6], 0 */ tick(s,UINT32_C(0x2f0c09),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f0c0d): { /* je 0x2f0c2c */ tick(s,UINT32_C(0x2f0c0d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0c2c))&65535u));return;} }
case UINT32_C(0x2f0c0f): { /* push 0x228 */ tick(s,UINT32_C(0x2f0c0f),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x2f0c12): { /* push 0x14f2 */ tick(s,UINT32_C(0x2f0c12),3); push(s,UINT32_C(0x14f2),16); }
case UINT32_C(0x2f0c15): { /* push 0x338 */ tick(s,UINT32_C(0x2f0c15),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f0c18): { /* push 0xa42 */ tick(s,UINT32_C(0x2f0c18),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x2f0c1b): { /* lcall 0x210, 0x1f8 */ tick(s,UINT32_C(0x2f0c1b),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0x1f8);push(s,s->seg[CS],16);push(s,UINT32_C(0xc20),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0c20): { /* add sp, 8 */ tick(s,UINT32_C(0x2f0c20),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0c23): { /* mov word ptr [0x7300], ax */ tick(s,UINT32_C(0x2f0c23),3); wr(s,(sb(s,3)+((UINT32_C(0x7300))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0c26): { /* mov word ptr [0x7302], dx */ tick(s,UINT32_C(0x2f0c26),4); wr(s,(sb(s,3)+((UINT32_C(0x7302))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0c2a): { /* jmp 0x2f0c47 */ if(rd(s,UINT32_C(0x2f0c2a),16)==0x9090){record_tick(s,UINT32_C(0x2f0c2a));record_tick(s,UINT32_C(0x2f0c2b));s->ip=UINT32_C(0x2f0c2c);return;}tick(s,UINT32_C(0x2f0c2a),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f0c47))&65535u));return; }
case UINT32_C(0x2f0c2c): { /* push 0x228 */ tick(s,UINT32_C(0x2f0c2c),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x2f0c2f): { /* push 0x158e */ tick(s,UINT32_C(0x2f0c2f),3); push(s,UINT32_C(0x158e),16); }
case UINT32_C(0x2f0c32): { /* push 0x338 */ tick(s,UINT32_C(0x2f0c32),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f0c35): { /* push 0xa42 */ tick(s,UINT32_C(0x2f0c35),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x2f0c38): { /* lcall 0x210, 0x1f8 */ tick(s,UINT32_C(0x2f0c38),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0x1f8);push(s,s->seg[CS],16);push(s,UINT32_C(0xc3d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0c3d): { /* add sp, 8 */ tick(s,UINT32_C(0x2f0c3d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0c40): { /* mov word ptr [0x7300], ax */ tick(s,UINT32_C(0x2f0c40),3); wr(s,(sb(s,3)+((UINT32_C(0x7300))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0c43): { /* mov word ptr [0x7302], dx */ tick(s,UINT32_C(0x2f0c43),4); wr(s,(sb(s,3)+((UINT32_C(0x7302))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0c47): { /* mov ax, dx */ tick(s,UINT32_C(0x2f0c47),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0c49): { /* or ax, word ptr [0x7300] */ tick(s,UINT32_C(0x2f0c49),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x7300))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0c4d): { /* jne 0x2f0c52 */ tick(s,UINT32_C(0x2f0c4d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0c52))&65535u));return;} }
case UINT32_C(0x2f0c4f): { /* jmp 0x2f0d13 */ tick(s,UINT32_C(0x2f0c4f),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f0d13))&65535u));return; }
case UINT32_C(0x2f0c52): { /* cmp byte ptr [bp + 6], 0 */ tick(s,UINT32_C(0x2f0c52),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f0c56): { /* je 0x2f0c73 */ tick(s,UINT32_C(0x2f0c56),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0c73))&65535u));return;} }
case UINT32_C(0x2f0c58): { /* mov es, word ptr [0x6d32] */ tick(s,UINT32_C(0x2f0c58),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d32))&65535u)),16)); }
case UINT32_C(0x2f0c5c): { /* cmp byte ptr es:[0x341c], 0 */ tick(s,UINT32_C(0x2f0c5c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f0c62): { /* je 0x2f0c73 */ tick(s,UINT32_C(0x2f0c62),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0c73))&65535u));return;} }
case UINT32_C(0x2f0c64): { /* push 1 */ tick(s,UINT32_C(0x2f0c64),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2f0c66): { /* push dx */ tick(s,UINT32_C(0x2f0c66),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0c67): { /* push word ptr [0x7300] */ tick(s,UINT32_C(0x2f0c67),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7300))&65535u)),16),16); }
case UINT32_C(0x2f0c6b): { /* lcall 0x228, 0x7ac */ tick(s,UINT32_C(0x2f0c6b),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x7ac);push(s,s->seg[CS],16);push(s,UINT32_C(0xc70),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0c70): { /* add sp, 6 */ tick(s,UINT32_C(0x2f0c70),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0c73): { /* mov es, word ptr [0x6d38] */ tick(s,UINT32_C(0x2f0c73),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d38))&65535u)),16)); }
case UINT32_C(0x2f0c77): { /* mov ax, word ptr es:[0xac2] */ tick(s,UINT32_C(0x2f0c77),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0c7b): { /* mov dx, word ptr es:[0xac4] */ tick(s,UINT32_C(0x2f0c7b),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0c80): { /* les bx, ptr [bp + 8] */ tick(s,UINT32_C(0x2f0c80),3); uint32_t a=(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f0c83): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x2f0c83),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0c86): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x2f0c86),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0c8a): { /* mov ax, word ptr [0x7300] */ tick(s,UINT32_C(0x2f0c8a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7300))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0c8d): { /* mov dx, word ptr [0x7302] */ tick(s,UINT32_C(0x2f0c8d),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7302))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0c91): { /* les bx, ptr [bp + 0xc] */ tick(s,UINT32_C(0x2f0c91),3); uint32_t a=(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f0c94): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x2f0c94),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0c97): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x2f0c97),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0c9b): { /* les bx, ptr [0x7300] */ tick(s,UINT32_C(0x2f0c9b),4); uint32_t a=(sb(s,3)+((UINT32_C(0x7300))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f0c9f): { /* or byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x2f0c9f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2f0ca4): { /* les bx, ptr [0x7300] */ tick(s,UINT32_C(0x2f0ca4),4); uint32_t a=(sb(s,3)+((UINT32_C(0x7300))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f0ca8): { /* mov word ptr es:[bx + 0x16], 0xd */ tick(s,UINT32_C(0x2f0ca8),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xd),16); }
case UINT32_C(0x2f0cae): { /* push 0x338 */ tick(s,UINT32_C(0x2f0cae),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f0cb1): { /* push 0xa42 */ tick(s,UINT32_C(0x2f0cb1),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x2f0cb4): { /* lcall 0x1e8, 0x488 */ tick(s,UINT32_C(0x2f0cb4),5); uint32_t selector=UINT32_C(0x1e8),offset=UINT32_C(0x488);push(s,s->seg[CS],16);push(s,UINT32_C(0xcb9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0cb9): { /* add sp, 4 */ tick(s,UINT32_C(0x2f0cb9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0cbc): { /* push 8 */ tick(s,UINT32_C(0x2f0cbc),2); push(s,UINT32_C(0x8),16); }
case UINT32_C(0x2f0cbe): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x2f0cbe),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0xcc3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0cc3): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0cc3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0cc6): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x2f0cc6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0cc9): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x2f0cc9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0ccc): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x2f0ccc),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0ccf): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x2f0ccf),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0cd2): { /* mov es, dx */ tick(s,UINT32_C(0x2f0cd2),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2f0cd4): { /* mov bx, ax */ tick(s,UINT32_C(0x2f0cd4),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0cd6): { /* sub cx, cx */ tick(s,UINT32_C(0x2f0cd6),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0cd8): { /* mov word ptr es:[bx + 2], cx */ tick(s,UINT32_C(0x2f0cd8),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0cdc): { /* mov word ptr es:[bx], cx */ tick(s,UINT32_C(0x2f0cdc),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0cdf): { /* mov word ptr es:[bx + 4], cx */ tick(s,UINT32_C(0x2f0cdf),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0ce3): { /* mov word ptr es:[bx + 6], cx */ tick(s,UINT32_C(0x2f0ce3),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0ce7): { /* les si, ptr [0x7300] */ tick(s,UINT32_C(0x2f0ce7),4); uint32_t a=(sb(s,3)+((UINT32_C(0x7300))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f0ceb): { /* mov cx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x2f0ceb),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0cee): { /* mov bx, word ptr [bp - 8] */ tick(s,UINT32_C(0x2f0cee),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0cf1): { /* mov word ptr es:[si + 8], cx */ tick(s,UINT32_C(0x2f0cf1),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0cf5): { /* mov word ptr es:[si + 0xa], bx */ tick(s,UINT32_C(0x2f0cf5),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0cf9): { /* cmp byte ptr [bp + 6], 1 */ tick(s,UINT32_C(0x2f0cf9),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f0cfd): { /* sbb cl, cl */ tick(s,UINT32_C(0x2f0cfd),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f0cff): { /* and cl, 0x51 */ tick(s,UINT32_C(0x2f0cff),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x51),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f0d02): { /* add cl, 0x11 */ tick(s,UINT32_C(0x2f0d02),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x11),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f0d05): { /* mov byte ptr [bp - 6], cl */ tick(s,UINT32_C(0x2f0d05),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f0d08): { /* push cx */ tick(s,UINT32_C(0x2f0d08),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0d09): { /* push dx */ tick(s,UINT32_C(0x2f0d09),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0d0a): { /* push ax */ tick(s,UINT32_C(0x2f0d0a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0d0b): { /* lcall 0x120, 0xf8 */ tick(s,UINT32_C(0x2f0d0b),5); uint32_t selector=UINT32_C(0x120),offset=UINT32_C(0xf8);push(s,s->seg[CS],16);push(s,UINT32_C(0xd10),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0d10): { /* add sp, 6 */ tick(s,UINT32_C(0x2f0d10),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0d13): { /* mov es, word ptr [0x6d2e] */ tick(s,UINT32_C(0x2f0d13),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2e))&65535u)),16)); }
case UINT32_C(0x2f0d17): { /* cmp byte ptr es:[0x8fa], 6 */ tick(s,UINT32_C(0x2f0d17),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f0d1d): { /* jne 0x2f0d70 */ tick(s,UINT32_C(0x2f0d1d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0d70))&65535u));return;} }
case UINT32_C(0x2f0d1f): { /* mov es, word ptr [0x6d52] */ tick(s,UINT32_C(0x2f0d1f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d52))&65535u)),16)); }
case UINT32_C(0x2f0d23): { /* cmp word ptr es:[0x1662], 0 */ tick(s,UINT32_C(0x2f0d23),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f0d29): { /* je 0x2f0d35 */ tick(s,UINT32_C(0x2f0d29),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0d35))&65535u));return;} }
case UINT32_C(0x2f0d2b): { /* push 0x67 */ tick(s,UINT32_C(0x2f0d2b),2); push(s,UINT32_C(0x67),16); }
case UINT32_C(0x2f0d2d): { /* lcall 0x230, 0x1a2 */ tick(s,UINT32_C(0x2f0d2d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1a2);push(s,s->seg[CS],16);push(s,UINT32_C(0xd32),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0d32): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0d32),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0d35): { /* push 0x6b */ tick(s,UINT32_C(0x2f0d35),2); push(s,UINT32_C(0x6b),16); }
case UINT32_C(0x2f0d37): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2f0d37),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0xd3c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0d3c): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0d3c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0d3f): { /* push 6 */ tick(s,UINT32_C(0x2f0d3f),2); push(s,UINT32_C(0x6),16); }
case UINT32_C(0x2f0d41): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f0d41),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xd46),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0d46): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0d46),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0d49): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f0d49),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f0d4d): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f0d4d),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f0d51): { /* push ax */ tick(s,UINT32_C(0x2f0d51),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0d52): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f0d52),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0xd57),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0d57): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0d57),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0d5a): { /* push 1 */ tick(s,UINT32_C(0x2f0d5a),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2f0d5c): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f0d5c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xd61),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0d61): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0d61),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0d64): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x2f0d64),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0d67): { /* pop ds */ tick(s,UINT32_C(0x2f0d67),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f0d68): { /* pop si */ tick(s,UINT32_C(0x2f0d68),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0d69): { /* leave  */ tick(s,UINT32_C(0x2f0d69),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0d6a): { /* retf  */ tick(s,UINT32_C(0x2f0d6a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f0d6b): { /* pop ds */ tick(s,UINT32_C(0x2f0d6b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f0d6c): { /* pop si */ tick(s,UINT32_C(0x2f0d6c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0d6d): { /* leave  */ tick(s,UINT32_C(0x2f0d6d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0d6e): { /* retf  */ tick(s,UINT32_C(0x2f0d6e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f0d6f): { /* nop  */ tick(s,UINT32_C(0x2f0d6f),1);  }
case UINT32_C(0x2f0d70): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f0d70),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0d73): { /* pop ds */ tick(s,UINT32_C(0x2f0d73),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f0d74): { /* pop si */ tick(s,UINT32_C(0x2f0d74),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0d75): { /* leave  */ tick(s,UINT32_C(0x2f0d75),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0d76): { /* retf  */ tick(s,UINT32_C(0x2f0d76),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f0d77): { /* pop ds */ tick(s,UINT32_C(0x2f0d77),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f0d78): { /* pop si */ tick(s,UINT32_C(0x2f0d78),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0d79): { /* leave  */ tick(s,UINT32_C(0x2f0d79),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0d7a): { /* retf  */ tick(s,UINT32_C(0x2f0d7a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f0d7b): { /* nop  */ tick(s,UINT32_C(0x2f0d7b),1);  }
case UINT32_C(0x2f0d7c): { /* enter 0xa, 0 */ tick(s,UINT32_C(0x2f0d7c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-10); }
case UINT32_C(0x2f0d80): { /* push si */ tick(s,UINT32_C(0x2f0d80),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0d81): { /* push ds */ tick(s,UINT32_C(0x2f0d81),1); push(s,s->seg[3],16); }
case UINT32_C(0x2f0d82): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2f0d82),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0d85): { /* mov ds, ax */ tick(s,UINT32_C(0x2f0d85),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2f0d87): { /* mov es, word ptr [0x6d54] */ tick(s,UINT32_C(0x2f0d87),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d54))&65535u)),16)); }
case UINT32_C(0x2f0d8b): { /* mov byte ptr es:[0x3433], 1 */ tick(s,UINT32_C(0x2f0d8b),6); wr(s,(sb(s,0)+((UINT32_C(0x3433))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2f0d91): { /* push 0xb */ tick(s,UINT32_C(0x2f0d91),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x2f0d93): { /* push 0x338 */ tick(s,UINT32_C(0x2f0d93),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f0d96): { /* push 0xad8 */ tick(s,UINT32_C(0x2f0d96),3); push(s,UINT32_C(0xad8),16); }
case UINT32_C(0x2f0d99): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x2f0d99),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0xd9e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0d9e): { /* add sp, 6 */ tick(s,UINT32_C(0x2f0d9e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0da1): { /* sub ah, ah */ tick(s,UINT32_C(0x2f0da1),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f0da3): { /* mov es, word ptr [0x6d40] */ tick(s,UINT32_C(0x2f0da3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d40))&65535u)),16)); }
case UINT32_C(0x2f0da7): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2f0da7),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0dab): { /* or ax, ax */ tick(s,UINT32_C(0x2f0dab),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0dad): { /* jne 0x2f0dcb */ tick(s,UINT32_C(0x2f0dad),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0dcb))&65535u));return;} }
case UINT32_C(0x2f0daf): { /* push 0x338 */ tick(s,UINT32_C(0x2f0daf),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f0db2): { /* push 0xad8 */ tick(s,UINT32_C(0x2f0db2),3); push(s,UINT32_C(0xad8),16); }
case UINT32_C(0x2f0db5): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x2f0db5),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0xdba),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0dba): { /* add sp, 4 */ tick(s,UINT32_C(0x2f0dba),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0dbd): { /* sub ah, ah */ tick(s,UINT32_C(0x2f0dbd),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f0dbf): { /* mov es, word ptr [0x6d40] */ tick(s,UINT32_C(0x2f0dbf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d40))&65535u)),16)); }
case UINT32_C(0x2f0dc3): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2f0dc3),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0dc7): { /* or ax, ax */ tick(s,UINT32_C(0x2f0dc7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0dc9): { /* je 0x2f0dfe */ tick(s,UINT32_C(0x2f0dc9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0dfe))&65535u));return;} }
case UINT32_C(0x2f0dcb): { /* push 0x40 */ tick(s,UINT32_C(0x2f0dcb),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f0dcd): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f0dcd),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xdd2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0dd2): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0dd2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0dd5): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f0dd5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f0dd9): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f0dd9),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f0ddd): { /* push ax */ tick(s,UINT32_C(0x2f0ddd),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0dde): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f0dde),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0xde3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0de3): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0de3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0de6): { /* mov es, word ptr [0x6d40] */ tick(s,UINT32_C(0x2f0de6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d40))&65535u)),16)); }
case UINT32_C(0x2f0dea): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x2f0dea),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x2f0def): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f0def),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xdf4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0df4): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0df4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0df7): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f0df7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0dfa): { /* pop ds */ tick(s,UINT32_C(0x2f0dfa),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f0dfb): { /* pop si */ tick(s,UINT32_C(0x2f0dfb),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0dfc): { /* leave  */ tick(s,UINT32_C(0x2f0dfc),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0dfd): { /* retf  */ tick(s,UINT32_C(0x2f0dfd),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f0dfe): { /* push 0x338 */ tick(s,UINT32_C(0x2f0dfe),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f0e01): { /* push 0xad8 */ tick(s,UINT32_C(0x2f0e01),3); push(s,UINT32_C(0xad8),16); }
case UINT32_C(0x2f0e04): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x2f0e04),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0xe09),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0e09): { /* add sp, 4 */ tick(s,UINT32_C(0x2f0e09),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0e0c): { /* or al, al */ tick(s,UINT32_C(0x2f0e0c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f0e0e): { /* jne 0x2f0e3c */ tick(s,UINT32_C(0x2f0e0e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0e3c))&65535u));return;} }
case UINT32_C(0x2f0e10): { /* push 0x40 */ tick(s,UINT32_C(0x2f0e10),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f0e12): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f0e12),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xe17),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0e17): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0e17),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0e1a): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f0e1a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f0e1e): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f0e1e),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f0e22): { /* push ax */ tick(s,UINT32_C(0x2f0e22),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0e23): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f0e23),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0xe28),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0e28): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0e28),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0e2b): { /* push 0x28 */ tick(s,UINT32_C(0x2f0e2b),2); push(s,UINT32_C(0x28),16); }
case UINT32_C(0x2f0e2d): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f0e2d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xe32),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0e32): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0e32),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0e35): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f0e35),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0e38): { /* pop ds */ tick(s,UINT32_C(0x2f0e38),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f0e39): { /* pop si */ tick(s,UINT32_C(0x2f0e39),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0e3a): { /* leave  */ tick(s,UINT32_C(0x2f0e3a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0e3b): { /* retf  */ tick(s,UINT32_C(0x2f0e3b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f0e3c): { /* mov es, word ptr [0x6d4e] */ tick(s,UINT32_C(0x2f0e3c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4e))&65535u)),16)); }
case UINT32_C(0x2f0e40): { /* mov si, word ptr es:[0xae8] */ tick(s,UINT32_C(0x2f0e40),5); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xae8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0e45): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f0e45),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f0e49): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f0e49),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f0e4e): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2f0e4e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f0e51): { /* cwde  */ tick(s,UINT32_C(0x2f0e51),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0e52): { /* push ax */ tick(s,UINT32_C(0x2f0e52),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0e53): { /* push ds */ tick(s,UINT32_C(0x2f0e53),1); push(s,s->seg[3],16); }
case UINT32_C(0x2f0e54): { /* push 0x952 */ tick(s,UINT32_C(0x2f0e54),3); push(s,UINT32_C(0x952),16); }
case UINT32_C(0x2f0e57): { /* lcall 0x290, 0x1c6e */ tick(s,UINT32_C(0x2f0e57),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1c6e);push(s,s->seg[CS],16);push(s,UINT32_C(0xe5c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0e5c): { /* add sp, 6 */ tick(s,UINT32_C(0x2f0e5c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0e5f): { /* or dx, ax */ tick(s,UINT32_C(0x2f0e5f),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0e61): { /* jne 0x2f0e6e */ tick(s,UINT32_C(0x2f0e61),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0e6e))&65535u));return;} }
case UINT32_C(0x2f0e63): { /* push 0x86 */ tick(s,UINT32_C(0x2f0e63),3); push(s,UINT32_C(0x86),16); }
case UINT32_C(0x2f0e66): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2f0e66),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0xe6b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0e6b): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0e6b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0e6e): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f0e6e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f0e72): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f0e72),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f0e77): { /* mov byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x2f0e77),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),8); }
case UINT32_C(0x2f0e7b): { /* lea ax, [bp - 4] */ tick(s,UINT32_C(0x2f0e7b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0e7e): { /* push ss */ tick(s,UINT32_C(0x2f0e7e),1); push(s,s->seg[2],16); }
case UINT32_C(0x2f0e7f): { /* push ax */ tick(s,UINT32_C(0x2f0e7f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0e80): { /* lea ax, [bp - 8] */ tick(s,UINT32_C(0x2f0e80),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0e83): { /* push ss */ tick(s,UINT32_C(0x2f0e83),1); push(s,s->seg[2],16); }
case UINT32_C(0x2f0e84): { /* push ax */ tick(s,UINT32_C(0x2f0e84),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0e85): { /* push 0 */ tick(s,UINT32_C(0x2f0e85),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f0e87): { /* push cs */ tick(s,UINT32_C(0x2f0e87),1); push(s,s->seg[1],16); }
case UINT32_C(0x2f0e88): { /* call 0x2f0bfe */ tick(s,UINT32_C(0x2f0e88),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2f0bfe))&65535u));push(s,UINT32_C(0xe8b),16);s->ip=target;return; }
case UINT32_C(0x2f0e8b): { /* add sp, 0xa */ tick(s,UINT32_C(0x2f0e8b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0e8e): { /* push 0x4a */ tick(s,UINT32_C(0x2f0e8e),2); push(s,UINT32_C(0x4a),16); }
case UINT32_C(0x2f0e90): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f0e90),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xe95),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0e95): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0e95),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0e98): { /* lcall 0x230, 0x260 */ tick(s,UINT32_C(0x2f0e98),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x260);push(s,s->seg[CS],16);push(s,UINT32_C(0xe9d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0e9d): { /* mov es, word ptr [0x6d2e] */ tick(s,UINT32_C(0x2f0e9d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2e))&65535u)),16)); }
case UINT32_C(0x2f0ea1): { /* mov byte ptr es:[0x8fa], 0 */ tick(s,UINT32_C(0x2f0ea1),6); wr(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2f0ea7): { /* mov ax, si */ tick(s,UINT32_C(0x2f0ea7),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0ea9): { /* dec si */ tick(s,UINT32_C(0x2f0ea9),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0eaa): { /* or ax, ax */ tick(s,UINT32_C(0x2f0eaa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0eac): { /* jle 0x2f0f0a */ tick(s,UINT32_C(0x2f0eac),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2f0f0a))&65535u));return;} }
case UINT32_C(0x2f0eae): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x2f0eae),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0eb1): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x2f0eb1),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0eb4): { /* mov es, word ptr [0x6d56] */ tick(s,UINT32_C(0x2f0eb4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d56))&65535u)),16)); }
case UINT32_C(0x2f0eb8): { /* mov word ptr es:[0xd3c], ax */ tick(s,UINT32_C(0x2f0eb8),4); wr(s,(sb(s,0)+((UINT32_C(0xd3c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0ebc): { /* mov word ptr es:[0xd3e], dx */ tick(s,UINT32_C(0x2f0ebc),5); wr(s,(sb(s,0)+((UINT32_C(0xd3e))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0ec1): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f0ec1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f0ec5): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f0ec5),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f0eca): { /* mov byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x2f0eca),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),8); }
case UINT32_C(0x2f0ece): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f0ece),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f0ed2): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f0ed2),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f0ed7): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2f0ed7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f0eda): { /* mov es, word ptr [0x6d58] */ tick(s,UINT32_C(0x2f0eda),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d58))&65535u)),16)); }
case UINT32_C(0x2f0ede): { /* mov byte ptr es:[0x490], al */ tick(s,UINT32_C(0x2f0ede),4); wr(s,(sb(s,0)+((UINT32_C(0x490))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f0ee2): { /* push 0 */ tick(s,UINT32_C(0x2f0ee2),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f0ee4): { /* push 0 */ tick(s,UINT32_C(0x2f0ee4),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f0ee6): { /* push 0 */ tick(s,UINT32_C(0x2f0ee6),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f0ee8): { /* lcall 0x108, 0x34c */ tick(s,UINT32_C(0x2f0ee8),5); uint32_t selector=UINT32_C(0x108),offset=UINT32_C(0x34c);push(s,s->seg[CS],16);push(s,UINT32_C(0xeed),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0eed): { /* add sp, 6 */ tick(s,UINT32_C(0x2f0eed),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0ef0): { /* mov es, word ptr [0x6d5a] */ tick(s,UINT32_C(0x2f0ef0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d5a))&65535u)),16)); }
case UINT32_C(0x2f0ef4): { /* cmp word ptr es:[0x3486], 4 */ tick(s,UINT32_C(0x2f0ef4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3486))&65535u)),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f0efa): { /* jae 0x2f0f08 */ tick(s,UINT32_C(0x2f0efa),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0f08))&65535u));return;} }
case UINT32_C(0x2f0efc): { /* mov es, word ptr [0x6d5c] */ tick(s,UINT32_C(0x2f0efc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d5c))&65535u)),16)); }
case UINT32_C(0x2f0f00): { /* les bx, ptr es:[0x33d0] */ tick(s,UINT32_C(0x2f0f00),5); uint32_t a=(sb(s,0)+((UINT32_C(0x33d0))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f0f05): { /* dec word ptr es:[bx] */ tick(s,UINT32_C(0x2f0f05),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2f0f08): { /* jmp 0x2f0ea7 */ if(rd(s,UINT32_C(0x2f0f08),16)==0x9090){record_tick(s,UINT32_C(0x2f0f08));record_tick(s,UINT32_C(0x2f0f09));s->ip=UINT32_C(0x2f0f0a);return;}tick(s,UINT32_C(0x2f0f08),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f0ea7))&65535u));return; }
case UINT32_C(0x2f0f0a): { /* mov es, word ptr [0x6d54] */ tick(s,UINT32_C(0x2f0f0a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d54))&65535u)),16)); }
case UINT32_C(0x2f0f0e): { /* mov byte ptr es:[0x3433], 0 */ tick(s,UINT32_C(0x2f0f0e),6); wr(s,(sb(s,0)+((UINT32_C(0x3433))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2f0f14): { /* push 0x4b */ tick(s,UINT32_C(0x2f0f14),2); push(s,UINT32_C(0x4b),16); }
case UINT32_C(0x2f0f16): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f0f16),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xf1b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0f1b): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0f1b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0f1e): { /* lcall 0x230, 0x2a0 */ tick(s,UINT32_C(0x2f0f1e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2a0);push(s,s->seg[CS],16);push(s,UINT32_C(0xf23),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0f23): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f0f23),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0f26): { /* pop ds */ tick(s,UINT32_C(0x2f0f26),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f0f27): { /* pop si */ tick(s,UINT32_C(0x2f0f27),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0f28): { /* leave  */ tick(s,UINT32_C(0x2f0f28),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0f29): { /* retf  */ tick(s,UINT32_C(0x2f0f29),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f0f2a): { /* pop ds */ tick(s,UINT32_C(0x2f0f2a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f0f2b): { /* pop si */ tick(s,UINT32_C(0x2f0f2b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0f2c): { /* leave  */ tick(s,UINT32_C(0x2f0f2c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0f2d): { /* retf  */ tick(s,UINT32_C(0x2f0f2d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f0f2e): { /* enter 0x9c, 0 */ tick(s,UINT32_C(0x2f0f2e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-156); }
case UINT32_C(0x2f0f32): { /* push ds */ tick(s,UINT32_C(0x2f0f32),1); push(s,s->seg[3],16); }
case UINT32_C(0x2f0f33): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2f0f33),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0f36): { /* mov ds, ax */ tick(s,UINT32_C(0x2f0f36),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2f0f38): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f0f38),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f0f3c): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f0f3c),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f0f41): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x2f0f41),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f0f45): { /* je 0x2f0f59 */ tick(s,UINT32_C(0x2f0f45),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0f59))&65535u));return;} }
case UINT32_C(0x2f0f47): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x2f0f47),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f0f4b): { /* je 0x2f0f59 */ tick(s,UINT32_C(0x2f0f4b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0f59))&65535u));return;} }
case UINT32_C(0x2f0f4d): { /* cmp byte ptr es:[bx], 0x21 */ tick(s,UINT32_C(0x2f0f4d),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f0f51): { /* je 0x2f0f59 */ tick(s,UINT32_C(0x2f0f51),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0f59))&65535u));return;} }
case UINT32_C(0x2f0f53): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2f0f53),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f0f57): { /* jne 0x2f0f84 */ tick(s,UINT32_C(0x2f0f57),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0f84))&65535u));return;} }
case UINT32_C(0x2f0f59): { /* push 0x40 */ tick(s,UINT32_C(0x2f0f59),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f0f5b): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f0f5b),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xf60),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0f60): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0f60),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0f63): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f0f63),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f0f67): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f0f67),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f0f6b): { /* push ax */ tick(s,UINT32_C(0x2f0f6b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0f6c): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f0f6c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0xf71),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0f71): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0f71),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0f74): { /* push 1 */ tick(s,UINT32_C(0x2f0f74),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2f0f76): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f0f76),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xf7b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0f7b): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0f7b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0f7e): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f0f7e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0f81): { /* pop ds */ tick(s,UINT32_C(0x2f0f81),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f0f82): { /* leave  */ tick(s,UINT32_C(0x2f0f82),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0f83): { /* retf  */ tick(s,UINT32_C(0x2f0f83),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f0f84): { /* mov es, word ptr [0x6d54] */ tick(s,UINT32_C(0x2f0f84),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d54))&65535u)),16)); }
case UINT32_C(0x2f0f88): { /* mov byte ptr es:[0x3433], 1 */ tick(s,UINT32_C(0x2f0f88),6); wr(s,(sb(s,0)+((UINT32_C(0x3433))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2f0f8e): { /* mov es, word ptr [0x6d5e] */ tick(s,UINT32_C(0x2f0f8e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d5e))&65535u)),16)); }
case UINT32_C(0x2f0f92): { /* mov ax, word ptr es:[0xe] */ tick(s,UINT32_C(0x2f0f92),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xe))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0f96): { /* inc ax */ tick(s,UINT32_C(0x2f0f96),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0f97): { /* push ax */ tick(s,UINT32_C(0x2f0f97),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0f98): { /* lcall 0x290, 0x12ee */ tick(s,UINT32_C(0x2f0f98),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12ee);push(s,s->seg[CS],16);push(s,UINT32_C(0xf9d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0f9d): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0f9d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0fa0): { /* mov word ptr [bp - 0x90], ax */ tick(s,UINT32_C(0x2f0fa0),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0fa4): { /* mov word ptr [bp - 0x8e], dx */ tick(s,UINT32_C(0x2f0fa4),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0fa8): { /* or dx, ax */ tick(s,UINT32_C(0x2f0fa8),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0faa): { /* jne 0x2f0fb2 */ tick(s,UINT32_C(0x2f0faa),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0fb2))&65535u));return;} }
case UINT32_C(0x2f0fac): { /* mov ax, 0x69 */ tick(s,UINT32_C(0x2f0fac),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x69)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0faf): { /* pop ds */ tick(s,UINT32_C(0x2f0faf),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f0fb0): { /* leave  */ tick(s,UINT32_C(0x2f0fb0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0fb1): { /* retf  */ tick(s,UINT32_C(0x2f0fb1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f0fb2): { /* mov dx, word ptr [bp - 0x8e] */ tick(s,UINT32_C(0x2f0fb2),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0fb6): { /* mov word ptr [bp - 0x8c], ax */ tick(s,UINT32_C(0x2f0fb6),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0fba): { /* mov word ptr [bp - 0x8a], dx */ tick(s,UINT32_C(0x2f0fba),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0fbe): { /* mov es, word ptr [0x6d60] */ tick(s,UINT32_C(0x2f0fbe),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d60))&65535u)),16)); }
case UINT32_C(0x2f0fc2): { /* cmp byte ptr es:[0x3405], 0 */ tick(s,UINT32_C(0x2f0fc2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3405))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f0fc8): { /* je 0x2f0fda */ tick(s,UINT32_C(0x2f0fc8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f0fda))&65535u));return;} }
case UINT32_C(0x2f0fca): { /* lea ax, [bp - 0x80] */ tick(s,UINT32_C(0x2f0fca),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0fcd): { /* push ss */ tick(s,UINT32_C(0x2f0fcd),1); push(s,s->seg[2],16); }
case UINT32_C(0x2f0fce): { /* push ax */ tick(s,UINT32_C(0x2f0fce),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0fcf): { /* lcall 0x228, 0x1356 */ tick(s,UINT32_C(0x2f0fcf),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x1356);push(s,s->seg[CS],16);push(s,UINT32_C(0xfd4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0fd4): { /* add sp, 4 */ tick(s,UINT32_C(0x2f0fd4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0fd7): { /* jmp 0x2f0fe7 */ if(rd(s,UINT32_C(0x2f0fd7),16)==0x9090){record_tick(s,UINT32_C(0x2f0fd7));record_tick(s,UINT32_C(0x2f0fd8));s->ip=UINT32_C(0x2f0fd9);return;}tick(s,UINT32_C(0x2f0fd7),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f0fe7))&65535u));return; }
case UINT32_C(0x2f0fd9): { /* nop  */ tick(s,UINT32_C(0x2f0fd9),1);  }
case UINT32_C(0x2f0fda): { /* lea ax, [bp - 0x80] */ tick(s,UINT32_C(0x2f0fda),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0fdd): { /* push ss */ tick(s,UINT32_C(0x2f0fdd),1); push(s,s->seg[2],16); }
case UINT32_C(0x2f0fde): { /* push ax */ tick(s,UINT32_C(0x2f0fde),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f0fdf): { /* lcall 0x228, 0x11ba */ tick(s,UINT32_C(0x2f0fdf),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x11ba);push(s,s->seg[CS],16);push(s,UINT32_C(0xfe4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0fe4): { /* add sp, 4 */ tick(s,UINT32_C(0x2f0fe4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0fe7): { /* cmp byte ptr [bp - 0x80], 0 */ tick(s,UINT32_C(0x2f0fe7),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f0feb): { /* jne 0x2f1018 */ tick(s,UINT32_C(0x2f0feb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f1018))&65535u));return;} }
case UINT32_C(0x2f0fed): { /* push 0x40 */ tick(s,UINT32_C(0x2f0fed),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f0fef): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f0fef),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xff4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f0ff4): { /* add sp, 2 */ tick(s,UINT32_C(0x2f0ff4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f0ff7): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f0ff7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f0ffb): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f0ffb),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f0fff): { /* push ax */ tick(s,UINT32_C(0x2f0fff),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x2f1000);return;
default: fail(s,"untranslated instruction address"); }}
