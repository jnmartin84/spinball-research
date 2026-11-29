static void page_3d0(CPU *s) { switch(s->ip) {
case UINT32_C(0x3d0000): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x3d0000),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x3d0003);return;
case UINT32_C(0x3d0001): { /* push si */ tick(s,UINT32_C(0x3d0001),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d0002): { /* cli  */ tick(s,UINT32_C(0x3d0002),1);  }
case UINT32_C(0x3d0003): { /* pop ds */ tick(s,UINT32_C(0x3d0003),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3d0004): { /* leave  */ tick(s,UINT32_C(0x3d0004),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0005): { /* retf  */ tick(s,UINT32_C(0x3d0005),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3d0006): { /* pop ds */ tick(s,UINT32_C(0x3d0006),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3d0007): { /* leave  */ tick(s,UINT32_C(0x3d0007),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0008): { /* retf  */ tick(s,UINT32_C(0x3d0008),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3d0009): { /* nop  */ tick(s,UINT32_C(0x3d0009),1);  }
case UINT32_C(0x3d000a): { /* enter 0x16, 0 */ tick(s,UINT32_C(0x3d000a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-22); }
case UINT32_C(0x3d000e): { /* push di */ tick(s,UINT32_C(0x3d000e),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d000f): { /* push si */ tick(s,UINT32_C(0x3d000f),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d0010): { /* push ds */ tick(s,UINT32_C(0x3d0010),1); push(s,s->seg[3],16); }
case UINT32_C(0x3d0011): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3d0011),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0014): { /* mov ds, ax */ tick(s,UINT32_C(0x3d0014),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3d0016): { /* mov es, word ptr [0x6f3a] */ tick(s,UINT32_C(0x3d0016),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f3a))&65535u)),16)); }
s->ip=UINT32_C(0x3d001a);return;
case UINT32_C(0x3d0018): { /* cmp ch, byte ptr [bx + 0x26] */ tick(s,UINT32_C(0x3d0018),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x26) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x3d001b);return;
case UINT32_C(0x3d001a): { /* mov byte ptr es:[0x8f3], 0 */ tick(s,UINT32_C(0x3d001a),6); wr(s,(sb(s,0)+((UINT32_C(0x8f3))&65535u)),UINT32_C(0x0),8); }
s->ip=UINT32_C(0x3d0020);return;
case UINT32_C(0x3d001b): { /* mov byte ptr [0x8f3], 0 */ tick(s,UINT32_C(0x3d001b),5); wr(s,(sb(s,3)+((UINT32_C(0x8f3))&65535u)),UINT32_C(0x0),8); }
s->ip=UINT32_C(0x3d0020);return;
case UINT32_C(0x3d001c): { /* push es */ tick(s,UINT32_C(0x3d001c),1); push(s,s->seg[0],16); }
case UINT32_C(0x3d001d): { /* or byte ptr [bx + si], al */ tick(s,UINT32_C(0x3d001d),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x3d0020): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3d0020),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3d0023): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3d0023),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d0027): { /* jne 0x3d006e */ tick(s,UINT32_C(0x3d0027),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3d006e))&65535u));return;} }
case UINT32_C(0x3d0029): { /* mov es, word ptr [0x6f3c] */ tick(s,UINT32_C(0x3d0029),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f3c))&65535u)),16)); }
case UINT32_C(0x3d002d): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x3d002d),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x3d0032);return;
case UINT32_C(0x3d002e): { /* les bx, ptr [0x2d50] */ tick(s,UINT32_C(0x3d002e),4); uint32_t a=(sb(s,3)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3d0032): { /* mov word ptr [bp - 0x12], bx */ tick(s,UINT32_C(0x3d0032),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d0035): { /* mov word ptr [bp - 0x10], es */ tick(s,UINT32_C(0x3d0035),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3d0038): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x3d0038),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d003c): { /* je 0x3d0050 */ tick(s,UINT32_C(0x3d003c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3d0050))&65535u));return;} }
case UINT32_C(0x3d003e): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x3d003e),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x3d0042);return;
case UINT32_C(0x3d003f): { /* cmp byte ptr [bx], 0x3b */ tick(s,UINT32_C(0x3d003f),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x3d0042);return;
case UINT32_C(0x3d0040): { /* aas  */ tick(s,UINT32_C(0x3d0040),1); fail(s,"unsupported aas"); }
case UINT32_C(0x3d0041): { /* cmp si, word ptr [si + 0xc] */ tick(s,UINT32_C(0x3d0041),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xc) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x3d0044);return;
case UINT32_C(0x3d0042): { /* je 0x3d0050 */ tick(s,UINT32_C(0x3d0042),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3d0050))&65535u));return;} }
case UINT32_C(0x3d0044): { /* cmp byte ptr es:[bx], 0x21 */ tick(s,UINT32_C(0x3d0044),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d0048): { /* je 0x3d0050 */ tick(s,UINT32_C(0x3d0048),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3d0050))&65535u));return;} }
case UINT32_C(0x3d004a): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3d004a),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d004e): { /* jne 0x3d005e */ tick(s,UINT32_C(0x3d004e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3d005e))&65535u));return;} }
case UINT32_C(0x3d0050): { /* sub al, al */ tick(s,UINT32_C(0x3d0050),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d0052): { /* mov es, word ptr [0x6f3e] */ tick(s,UINT32_C(0x3d0052),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f3e))&65535u)),16)); }
case UINT32_C(0x3d0056): { /* mov byte ptr es:[0x8fa], al */ tick(s,UINT32_C(0x3d0056),4); wr(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3d005a): { /* jmp 0x3d0482 */ tick(s,UINT32_C(0x3d005a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3d0482))&65535u));return; }
case UINT32_C(0x3d005d): { /* nop  */ tick(s,UINT32_C(0x3d005d),1);  }
case UINT32_C(0x3d005e): { /* mov es, word ptr [0x6f3e] */ tick(s,UINT32_C(0x3d005e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f3e))&65535u)),16)); }
case UINT32_C(0x3d0062): { /* mov byte ptr es:[0x8fa], 0x40 */ tick(s,UINT32_C(0x3d0062),6); wr(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),UINT32_C(0x40),8); }
s->ip=UINT32_C(0x3d0068);return;
case UINT32_C(0x3d0064): { /* push es */ tick(s,UINT32_C(0x3d0064),1); push(s,s->seg[0],16); }
case UINT32_C(0x3d0065): { /* cli  */ tick(s,UINT32_C(0x3d0065),1);  }
case UINT32_C(0x3d0066): { /* or byte ptr [bx + si - 0x50], al */ tick(s,UINT32_C(0x3d0066),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffffb0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffffb0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x3d0069);return;
case UINT32_C(0x3d0068): { /* mov al, 0x1c */ tick(s,UINT32_C(0x3d0068),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1c)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3d006a);return;
case UINT32_C(0x3d0069): { /* sbb al, 0xe9 */ tick(s,UINT32_C(0x3d0069),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe9),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3d006b);return;
case UINT32_C(0x3d006a): { /* jmp 0x3d0482 */ tick(s,UINT32_C(0x3d006a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3d0482))&65535u));return; }
case UINT32_C(0x3d006b): { /* adc ax, 0x9004 */ tick(s,UINT32_C(0x3d006b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9004),v=alu(s,1,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3d006e);return;
case UINT32_C(0x3d006d): { /* nop  */ tick(s,UINT32_C(0x3d006d),1);  }
case UINT32_C(0x3d006e): { /* push es */ tick(s,UINT32_C(0x3d006e),1); push(s,s->seg[0],16); }
case UINT32_C(0x3d006f): { /* push bx */ tick(s,UINT32_C(0x3d006f),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d0070): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x3d0070),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x75),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3d0075): { /* add sp, 4 */ tick(s,UINT32_C(0x3d0075),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0078): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x3d0078),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d007b): { /* mov es, word ptr [0x6f40] */ tick(s,UINT32_C(0x3d007b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f40))&65535u)),16)); }
case UINT32_C(0x3d007f): { /* mov byte ptr es:[0x1782], 7 */ tick(s,UINT32_C(0x3d007f),6); wr(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x3d0085): { /* cmp ax, 3 */ tick(s,UINT32_C(0x3d0085),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x3d0088): { /* jae 0x3d008d */ tick(s,UINT32_C(0x3d0088),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3d008d))&65535u));return;} }
s->ip=UINT32_C(0x3d008a);return;
case UINT32_C(0x3d0089): { /* add bp, cx */ tick(s,UINT32_C(0x3d0089),2); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3d008b);return;
case UINT32_C(0x3d008a): { /* jmp 0x3d0124 */ tick(s,UINT32_C(0x3d008a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3d0124))&65535u));return; }
case UINT32_C(0x3d008b): { /* xchg di, ax */ tick(s,UINT32_C(0x3d008b),1); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d008c): { /* add byte ptr [bp + 0x4206], cl */ tick(s,UINT32_C(0x3d008c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x4206) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x4206) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x3d0090);return;
case UINT32_C(0x3d008d): { /* mov es, word ptr [0x6f42] */ tick(s,UINT32_C(0x3d008d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f42))&65535u)),16)); }
s->ip=UINT32_C(0x3d0091);return;
case UINT32_C(0x3d0090): { /* outsw dx, word ptr [si] */ tick(s,UINT32_C(0x3d0090),1); fail(s,"unsupported outsw"); }
case UINT32_C(0x3d0091): { /* les bx, ptr es:[0x3a] */ tick(s,UINT32_C(0x3d0091),5); uint32_t a=(sb(s,0)+((UINT32_C(0x3a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3d0096): { /* add bx, ax */ tick(s,UINT32_C(0x3d0096),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0098): { /* cmp byte ptr es:[bx - 2], 0x2e */ tick(s,UINT32_C(0x3d0098),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xfffffffe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d009d): { /* je 0x3d00a2 */ tick(s,UINT32_C(0x3d009d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3d00a2))&65535u));return;} }
case UINT32_C(0x3d009f): { /* jmp 0x3d0124 */ tick(s,UINT32_C(0x3d009f),3); s->ip=(sb(s,CS)+((UINT32_C(0x3d0124))&65535u));return; }
case UINT32_C(0x3d00a2): { /* cmp byte ptr es:[bx - 1], 0x4e */ tick(s,UINT32_C(0x3d00a2),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d00a7): { /* jne 0x3d00d4 */ tick(s,UINT32_C(0x3d00a7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3d00d4))&65535u));return;} }
case UINT32_C(0x3d00a9): { /* mov ax, es */ tick(s,UINT32_C(0x3d00a9),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d00ab): { /* mov es, word ptr [0x6f44] */ tick(s,UINT32_C(0x3d00ab),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f44))&65535u)),16)); }
case UINT32_C(0x3d00af): { /* mov byte ptr es:[0x2d0e], 1 */ tick(s,UINT32_C(0x3d00af),6); wr(s,(sb(s,0)+((UINT32_C(0x2d0e))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3d00b5): { /* mov es, ax */ tick(s,UINT32_C(0x3d00b5),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3d00b7): { /* mov byte ptr es:[bx - 2], 0 */ tick(s,UINT32_C(0x3d00b7),5); wr(s,(sb(s,0)+((UINT32_C(0xfffffffe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3d00bc): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3d00bc),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3d00bf): { /* mov di, word ptr [bp - 8] */ tick(s,UINT32_C(0x3d00bf),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d00c2): { /* mov byte ptr es:[bx + di - 2], 0 */ tick(s,UINT32_C(0x3d00c2),5); wr(s,(sb(s,0)+((UINT32_C(0xfffffffe) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3d00c7): { /* mov es, word ptr [0x6f40] */ tick(s,UINT32_C(0x3d00c7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f40))&65535u)),16)); }
case UINT32_C(0x3d00cb): { /* mov byte ptr es:[0x1782], 2 */ tick(s,UINT32_C(0x3d00cb),6); wr(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x3d00d1): { /* jmp 0x3d0122 */ if(rd(s,UINT32_C(0x3d00d1),16)==0x9090){record_tick(s,UINT32_C(0x3d00d1));record_tick(s,UINT32_C(0x3d00d2));s->ip=UINT32_C(0x3d00d3);return;}tick(s,UINT32_C(0x3d00d1),2); s->ip=(sb(s,CS)+((UINT32_C(0x3d0122))&65535u));return; }
case UINT32_C(0x3d00d3): { /* nop  */ tick(s,UINT32_C(0x3d00d3),1);  }
case UINT32_C(0x3d00d4): { /* mov word ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x3d00d4),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3d00d9): { /* jmp 0x3d00df */ if(rd(s,UINT32_C(0x3d00d9),16)==0x9090){record_tick(s,UINT32_C(0x3d00d9));record_tick(s,UINT32_C(0x3d00da));s->ip=UINT32_C(0x3d00db);return;}tick(s,UINT32_C(0x3d00d9),2); s->ip=(sb(s,CS)+((UINT32_C(0x3d00df))&65535u));return; }
case UINT32_C(0x3d00db): { /* nop  */ tick(s,UINT32_C(0x3d00db),1);  }
case UINT32_C(0x3d00dc): { /* inc word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3d00dc),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3d00df): { /* cmp word ptr [bp - 0xa], 6 */ tick(s,UINT32_C(0x3d00df),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x3d00e3): { /* ja 0x3d0122 */ tick(s,UINT32_C(0x3d00e3),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3d0122))&65535u));return;} }
case UINT32_C(0x3d00e5): { /* mov es, word ptr [0x6f46] */ tick(s,UINT32_C(0x3d00e5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f46))&65535u)),16)); }
case UINT32_C(0x3d00e9): { /* mov bx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3d00e9),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d00ec): { /* mov al, byte ptr es:[bx + 0x3446] */ tick(s,UINT32_C(0x3d00ec),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3446) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d00f1): { /* mov es, word ptr [0x6f42] */ tick(s,UINT32_C(0x3d00f1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f42))&65535u)),16)); }
case UINT32_C(0x3d00f5): { /* les di, ptr es:[0x3a] */ tick(s,UINT32_C(0x3d00f5),5); uint32_t a=(sb(s,0)+((UINT32_C(0x3a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3d00fa): { /* add di, word ptr [bp - 8] */ tick(s,UINT32_C(0x3d00fa),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d00fd): { /* cmp byte ptr es:[di - 1], al */ tick(s,UINT32_C(0x3d00fd),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xffffffff) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d0101): { /* jne 0x3d0120 */ tick(s,UINT32_C(0x3d0101),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3d0120))&65535u));return;} }
case UINT32_C(0x3d0103): { /* mov byte ptr es:[di - 2], 0 */ tick(s,UINT32_C(0x3d0103),5); wr(s,(sb(s,0)+((UINT32_C(0xfffffffe) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3d0108): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3d0108),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3d010b): { /* mov di, word ptr [bp - 8] */ tick(s,UINT32_C(0x3d010b),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d010e): { /* mov byte ptr es:[bx + di - 2], 0 */ tick(s,UINT32_C(0x3d010e),5); wr(s,(sb(s,0)+((UINT32_C(0xfffffffe) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3d0113): { /* mov al, byte ptr [bp - 0xa] */ tick(s,UINT32_C(0x3d0113),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d0116): { /* mov es, word ptr [0x6f40] */ tick(s,UINT32_C(0x3d0116),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f40))&65535u)),16)); }
case UINT32_C(0x3d011a): { /* mov byte ptr es:[0x1782], al */ tick(s,UINT32_C(0x3d011a),4); wr(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3d011e): { /* jmp 0x3d0122 */ if(rd(s,UINT32_C(0x3d011e),16)==0x9090){record_tick(s,UINT32_C(0x3d011e));record_tick(s,UINT32_C(0x3d011f));s->ip=UINT32_C(0x3d0120);return;}tick(s,UINT32_C(0x3d011e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3d0122))&65535u));return; }
case UINT32_C(0x3d0120): { /* jmp 0x3d00dc */ if(rd(s,UINT32_C(0x3d0120),16)==0x9090){record_tick(s,UINT32_C(0x3d0120));record_tick(s,UINT32_C(0x3d0121));s->ip=UINT32_C(0x3d0122);return;}tick(s,UINT32_C(0x3d0120),2); s->ip=(sb(s,CS)+((UINT32_C(0x3d00dc))&65535u));return; }
case UINT32_C(0x3d0122): { /* jmp 0x3d0148 */ if(rd(s,UINT32_C(0x3d0122),16)==0x9090){record_tick(s,UINT32_C(0x3d0122));record_tick(s,UINT32_C(0x3d0123));s->ip=UINT32_C(0x3d0124);return;}tick(s,UINT32_C(0x3d0122),2); s->ip=(sb(s,CS)+((UINT32_C(0x3d0148))&65535u));return; }
case UINT32_C(0x3d0124): { /* cmp ax, 2 */ tick(s,UINT32_C(0x3d0124),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3d0127): { /* jb 0x3d0148 */ tick(s,UINT32_C(0x3d0127),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3d0148))&65535u));return;} }
case UINT32_C(0x3d0129): { /* mov es, word ptr [0x6f42] */ tick(s,UINT32_C(0x3d0129),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f42))&65535u)),16)); }
case UINT32_C(0x3d012d): { /* les bx, ptr es:[0x3a] */ tick(s,UINT32_C(0x3d012d),5); uint32_t a=(sb(s,0)+((UINT32_C(0x3a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3d0132): { /* mov di, ax */ tick(s,UINT32_C(0x3d0132),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0134): { /* cmp byte ptr es:[bx + di - 1], 0x2e */ tick(s,UINT32_C(0x3d0134),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d0139): { /* jne 0x3d0148 */ tick(s,UINT32_C(0x3d0139),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3d0148))&65535u));return;} }
case UINT32_C(0x3d013b): { /* mov byte ptr es:[bx + di - 1], 0 */ tick(s,UINT32_C(0x3d013b),5); wr(s,(sb(s,0)+((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3d0140): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3d0140),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3d0143): { /* mov byte ptr es:[bx + di - 1], 0 */ tick(s,UINT32_C(0x3d0143),5); wr(s,(sb(s,0)+((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3d0148): { /* mov es, word ptr [0x6f48] */ tick(s,UINT32_C(0x3d0148),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f48))&65535u)),16)); }
case UINT32_C(0x3d014c): { /* cmp byte ptr es:[0x3405], 0 */ tick(s,UINT32_C(0x3d014c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3405))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d0152): { /* je 0x3d0164 */ tick(s,UINT32_C(0x3d0152),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3d0164))&65535u));return;} }
case UINT32_C(0x3d0154): { /* mov es, word ptr [0x6f42] */ tick(s,UINT32_C(0x3d0154),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f42))&65535u)),16)); }
case UINT32_C(0x3d0158): { /* mov ax, word ptr es:[0x3a] */ tick(s,UINT32_C(0x3d0158),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d015c): { /* mov dx, word ptr es:[0x3c] */ tick(s,UINT32_C(0x3d015c),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0161): { /* jmp 0x3d016a */ if(rd(s,UINT32_C(0x3d0161),16)==0x9090){record_tick(s,UINT32_C(0x3d0161));record_tick(s,UINT32_C(0x3d0162));s->ip=UINT32_C(0x3d0163);return;}tick(s,UINT32_C(0x3d0161),2); s->ip=(sb(s,CS)+((UINT32_C(0x3d016a))&65535u));return; }
case UINT32_C(0x3d0163): { /* nop  */ tick(s,UINT32_C(0x3d0163),1);  }
case UINT32_C(0x3d0164): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3d0164),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0167): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3d0167),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d016a): { /* mov word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x3d016a),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d016d): { /* mov word ptr [bp - 0x10], dx */ tick(s,UINT32_C(0x3d016d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d0170): { /* mov es, word ptr [0x6f42] */ tick(s,UINT32_C(0x3d0170),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f42))&65535u)),16)); }
case UINT32_C(0x3d0174): { /* les bx, ptr es:[0x3a] */ tick(s,UINT32_C(0x3d0174),5); uint32_t a=(sb(s,0)+((UINT32_C(0x3a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3d0179): { /* cmp byte ptr es:[bx], 0x46 */ tick(s,UINT32_C(0x3d0179),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d017d): { /* jne 0x3d01a0 */ tick(s,UINT32_C(0x3d017d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3d01a0))&65535u));return;} }
case UINT32_C(0x3d017f): { /* mov word ptr [bp - 0xe], 0x48e */ tick(s,UINT32_C(0x3d017f),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x48e),16); }
case UINT32_C(0x3d0184): { /* mov word ptr [bp - 0xc], 0x330 */ tick(s,UINT32_C(0x3d0184),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x330),16); }
case UINT32_C(0x3d0189): { /* mov word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x3d0189),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3d018e): { /* mov es, word ptr [0x6f4a] */ tick(s,UINT32_C(0x3d018e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f4a))&65535u)),16)); }
case UINT32_C(0x3d0192): { /* mov ax, word ptr es:[0x5e12] */ tick(s,UINT32_C(0x3d0192),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x5e12))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0196): { /* dec ax */ tick(s,UINT32_C(0x3d0196),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0197): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x3d0197),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d019a): { /* jmp 0x3d021e */ tick(s,UINT32_C(0x3d019a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3d021e))&65535u));return; }
case UINT32_C(0x3d019d): { /* nop  */ tick(s,UINT32_C(0x3d019d),1);  }
case UINT32_C(0x3d019e): { /* nop  */ tick(s,UINT32_C(0x3d019e),1);  }
case UINT32_C(0x3d019f): { /* nop  */ tick(s,UINT32_C(0x3d019f),1);  }
case UINT32_C(0x3d01a0): { /* mov word ptr [bp - 0xe], 0x840 */ tick(s,UINT32_C(0x3d01a0),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x840),16); }
case UINT32_C(0x3d01a5): { /* mov word ptr [bp - 0xc], 0x328 */ tick(s,UINT32_C(0x3d01a5),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x328),16); }
case UINT32_C(0x3d01aa): { /* mov es, word ptr [0x6f42] */ tick(s,UINT32_C(0x3d01aa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f42))&65535u)),16)); }
case UINT32_C(0x3d01ae): { /* mov es, word ptr es:[0x3c] */ tick(s,UINT32_C(0x3d01ae),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x3c))&65535u)),16)); }
case UINT32_C(0x3d01b3): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3d01b3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d01b6): { /* cwde  */ tick(s,UINT32_C(0x3d01b6),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d01b7): { /* jmp 0x3d0212 */ if(rd(s,UINT32_C(0x3d01b7),16)==0x9090){record_tick(s,UINT32_C(0x3d01b7));record_tick(s,UINT32_C(0x3d01b8));s->ip=UINT32_C(0x3d01b9);return;}tick(s,UINT32_C(0x3d01b7),2); s->ip=(sb(s,CS)+((UINT32_C(0x3d0212))&65535u));return; }
case UINT32_C(0x3d01b9): { /* nop  */ tick(s,UINT32_C(0x3d01b9),1);  }
case UINT32_C(0x3d01ba): { /* mov word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x3d01ba),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3d01bf): { /* mov word ptr [bp - 2], 3 */ tick(s,UINT32_C(0x3d01bf),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3),16); }
case UINT32_C(0x3d01c4): { /* jmp 0x3d021e */ if(rd(s,UINT32_C(0x3d01c4),16)==0x9090){record_tick(s,UINT32_C(0x3d01c4));record_tick(s,UINT32_C(0x3d01c5));s->ip=UINT32_C(0x3d01c6);return;}tick(s,UINT32_C(0x3d01c4),2); s->ip=(sb(s,CS)+((UINT32_C(0x3d021e))&65535u));return; }
case UINT32_C(0x3d01c6): { /* mov word ptr [bp - 4], 3 */ tick(s,UINT32_C(0x3d01c6),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3),16); }
case UINT32_C(0x3d01cb): { /* mov word ptr [bp - 2], 0x18 */ tick(s,UINT32_C(0x3d01cb),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x18),16); }
case UINT32_C(0x3d01d0): { /* jmp 0x3d021e */ if(rd(s,UINT32_C(0x3d01d0),16)==0x9090){record_tick(s,UINT32_C(0x3d01d0));record_tick(s,UINT32_C(0x3d01d1));s->ip=UINT32_C(0x3d01d2);return;}tick(s,UINT32_C(0x3d01d0),2); s->ip=(sb(s,CS)+((UINT32_C(0x3d021e))&65535u));return; }
case UINT32_C(0x3d01d2): { /* mov es, word ptr [0x6f42] */ tick(s,UINT32_C(0x3d01d2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f42))&65535u)),16)); }
case UINT32_C(0x3d01d6): { /* les bx, ptr es:[0x3a] */ tick(s,UINT32_C(0x3d01d6),5); uint32_t a=(sb(s,0)+((UINT32_C(0x3a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3d01db): { /* cmp byte ptr es:[bx], 0x41 */ tick(s,UINT32_C(0x3d01db),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d01df): { /* jl 0x3d0206 */ tick(s,UINT32_C(0x3d01df),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3d0206))&65535u));return;} }
case UINT32_C(0x3d01e1): { /* cmp byte ptr es:[bx], 0x5a */ tick(s,UINT32_C(0x3d01e1),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5a),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d01e5): { /* jg 0x3d0206 */ tick(s,UINT32_C(0x3d01e5),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3d0206))&65535u));return;} }
case UINT32_C(0x3d01e7): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3d01e7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d01ea): { /* cwde  */ tick(s,UINT32_C(0x3d01ea),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d01eb): { /* sub ax, 0x3f */ tick(s,UINT32_C(0x3d01eb),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3f),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d01ee): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3d01ee),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d01f1): { /* mov bx, ax */ tick(s,UINT32_C(0x3d01f1),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d01f3): { /* shl bx, 1 */ tick(s,UINT32_C(0x3d01f3),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d01f5): { /* mov ax, word ptr [bx + 0x2864] */ tick(s,UINT32_C(0x3d01f5),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2864) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d01f9): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3d01f9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d01fc): { /* mov ax, word ptr [bx + 0x2866] */ tick(s,UINT32_C(0x3d01fc),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2866) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0200): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x3d0200),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d0203): { /* jmp 0x3d0210 */ if(rd(s,UINT32_C(0x3d0203),16)==0x9090){record_tick(s,UINT32_C(0x3d0203));record_tick(s,UINT32_C(0x3d0204));s->ip=UINT32_C(0x3d0205);return;}tick(s,UINT32_C(0x3d0203),2); s->ip=(sb(s,CS)+((UINT32_C(0x3d0210))&65535u));return; }
case UINT32_C(0x3d0205): { /* nop  */ tick(s,UINT32_C(0x3d0205),1);  }
case UINT32_C(0x3d0206): { /* mov word ptr [bp - 4], 1 */ tick(s,UINT32_C(0x3d0206),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x3d020b): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x3d020b),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3d0210): { /* jmp 0x3d021e */ if(rd(s,UINT32_C(0x3d0210),16)==0x9090){record_tick(s,UINT32_C(0x3d0210));record_tick(s,UINT32_C(0x3d0211));s->ip=UINT32_C(0x3d0212);return;}tick(s,UINT32_C(0x3d0210),2); s->ip=(sb(s,CS)+((UINT32_C(0x3d021e))&65535u));return; }
case UINT32_C(0x3d0212): { /* sub ax, 0x2e */ tick(s,UINT32_C(0x3d0212),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2e),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0215): { /* je 0x3d01ba */ tick(s,UINT32_C(0x3d0215),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3d01ba))&65535u));return;} }
case UINT32_C(0x3d0217): { /* sub ax, 0x11 */ tick(s,UINT32_C(0x3d0217),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x11),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d021a): { /* je 0x3d01c6 */ tick(s,UINT32_C(0x3d021a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3d01c6))&65535u));return;} }
case UINT32_C(0x3d021c): { /* jmp 0x3d01d2 */ if(rd(s,UINT32_C(0x3d021c),16)==0x9090){record_tick(s,UINT32_C(0x3d021c));record_tick(s,UINT32_C(0x3d021d));s->ip=UINT32_C(0x3d021e);return;}tick(s,UINT32_C(0x3d021c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3d01d2))&65535u));return; }
case UINT32_C(0x3d021e): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3d021e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0221): { /* cmp word ptr [bp - 2], ax */ tick(s,UINT32_C(0x3d0221),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3d0224): { /* jge 0x3d0229 */ tick(s,UINT32_C(0x3d0224),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3d0229))&65535u));return;} }
case UINT32_C(0x3d0226): { /* jmp 0x3d041a */ tick(s,UINT32_C(0x3d0226),3); s->ip=(sb(s,CS)+((UINT32_C(0x3d041a))&65535u));return; }
case UINT32_C(0x3d0228): { /* add word ptr [bp + di - 0x18a], cx */ tick(s,UINT32_C(0x3d0228),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffe76) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffe76) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x3d022c);return;
case UINT32_C(0x3d0229): { /* mov si, word ptr [bp - 2] */ tick(s,UINT32_C(0x3d0229),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d022c): { /* add si, ax */ tick(s,UINT32_C(0x3d022c),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d022e): { /* sar si, 1 */ tick(s,UINT32_C(0x3d022e),2); uint32_t v=shift(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0230): { /* mov bx, si */ tick(s,UINT32_C(0x3d0230),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0232): { /* shl bx, 4 */ tick(s,UINT32_C(0x3d0232),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x4),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0235): { /* les di, ptr [bp - 0xe] */ tick(s,UINT32_C(0x3d0235),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3d0238): { /* push word ptr es:[bx + di + 2] */ tick(s,UINT32_C(0x3d0238),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),16); }
case UINT32_C(0x3d023c): { /* push word ptr es:[bx + di] */ tick(s,UINT32_C(0x3d023c),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),16); }
case UINT32_C(0x3d023f): { /* mov es, word ptr [0x6f42] */ tick(s,UINT32_C(0x3d023f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f42))&65535u)),16)); }
case UINT32_C(0x3d0243): { /* push word ptr es:[0x3c] */ tick(s,UINT32_C(0x3d0243),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3c))&65535u)),16),16); }
case UINT32_C(0x3d0248): { /* push word ptr es:[0x3a] */ tick(s,UINT32_C(0x3d0248),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3a))&65535u)),16),16); }
case UINT32_C(0x3d024d): { /* lcall 0x290, 0x1376 */ tick(s,UINT32_C(0x3d024d),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1376);push(s,s->seg[CS],16);push(s,UINT32_C(0x252),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3d0252): { /* add sp, 8 */ tick(s,UINT32_C(0x3d0252),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0255): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3d0255),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d0258): { /* or ax, ax */ tick(s,UINT32_C(0x3d0258),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d025a): { /* jge 0x3d0266 */ tick(s,UINT32_C(0x3d025a),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3d0266))&65535u));return;} }
case UINT32_C(0x3d025c): { /* lea ax, [si - 1] */ tick(s,UINT32_C(0x3d025c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffff) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d025f): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x3d025f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d0262): { /* jmp 0x3d0416 */ tick(s,UINT32_C(0x3d0262),3); s->ip=(sb(s,CS)+((UINT32_C(0x3d0416))&65535u));return; }
case UINT32_C(0x3d0265): { /* nop  */ tick(s,UINT32_C(0x3d0265),1);  }
case UINT32_C(0x3d0266): { /* or ax, ax */ tick(s,UINT32_C(0x3d0266),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0268): { /* jle 0x3d0274 */ tick(s,UINT32_C(0x3d0268),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3d0274))&65535u));return;} }
case UINT32_C(0x3d026a): { /* lea ax, [si + 1] */ tick(s,UINT32_C(0x3d026a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d026d): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3d026d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d0270): { /* jmp 0x3d0416 */ tick(s,UINT32_C(0x3d0270),3); s->ip=(sb(s,CS)+((UINT32_C(0x3d0416))&65535u));return; }
case UINT32_C(0x3d0273): { /* nop  */ tick(s,UINT32_C(0x3d0273),1);  }
case UINT32_C(0x3d0274): { /* mov di, si */ tick(s,UINT32_C(0x3d0274),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0276): { /* shl di, 4 */ tick(s,UINT32_C(0x3d0276),3); uint32_t v=shift(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),UINT32_C(0x4),16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0279): { /* les bx, ptr [bp - 0xe] */ tick(s,UINT32_C(0x3d0279),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3d027c): { /* test byte ptr es:[bx + di + 4], 0x80 */ tick(s,UINT32_C(0x3d027c),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d0281): { /* je 0x3d02bc */ tick(s,UINT32_C(0x3d0281),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3d02bc))&65535u));return;} }
case UINT32_C(0x3d0283): { /* push 0x228 */ tick(s,UINT32_C(0x3d0283),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x3d0286): { /* push 0x14f2 */ tick(s,UINT32_C(0x3d0286),3); push(s,UINT32_C(0x14f2),16); }
case UINT32_C(0x3d0289): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3d0289),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3d028c): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3d028c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3d028f): { /* lcall 0x210, 0xfe */ tick(s,UINT32_C(0x3d028f),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0xfe);push(s,s->seg[CS],16);push(s,UINT32_C(0x294),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3d0294): { /* add sp, 8 */ tick(s,UINT32_C(0x3d0294),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0297): { /* mov es, word ptr [0x6f4c] */ tick(s,UINT32_C(0x3d0297),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f4c))&65535u)),16)); }
case UINT32_C(0x3d029b): { /* mov word ptr es:[0xd3c], ax */ tick(s,UINT32_C(0x3d029b),4); wr(s,(sb(s,0)+((UINT32_C(0xd3c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d029f): { /* mov word ptr es:[0xd3e], dx */ tick(s,UINT32_C(0x3d029f),5); wr(s,(sb(s,0)+((UINT32_C(0xd3e))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d02a4): { /* mov ax, dx */ tick(s,UINT32_C(0x3d02a4),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d02a6): { /* or ax, word ptr es:[0xd3c] */ tick(s,UINT32_C(0x3d02a6),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd3c))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d02ab): { /* je 0x3d02bc */ tick(s,UINT32_C(0x3d02ab),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3d02bc))&65535u));return;} }
case UINT32_C(0x3d02ad): { /* mov es, word ptr [0x6f3e] */ tick(s,UINT32_C(0x3d02ad),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f3e))&65535u)),16)); }
case UINT32_C(0x3d02b1): { /* mov byte ptr es:[0x8fa], 0x3f */ tick(s,UINT32_C(0x3d02b1),6); wr(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),UINT32_C(0x3f),8); }
case UINT32_C(0x3d02b7): { /* sub al, al */ tick(s,UINT32_C(0x3d02b7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d02b9): { /* jmp 0x3d0482 */ tick(s,UINT32_C(0x3d02b9),3); s->ip=(sb(s,CS)+((UINT32_C(0x3d0482))&65535u));return; }
case UINT32_C(0x3d02bc): { /* mov bx, si */ tick(s,UINT32_C(0x3d02bc),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d02be): { /* shl bx, 4 */ tick(s,UINT32_C(0x3d02be),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x4),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d02c1): { /* add bx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3d02c1),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d02c4): { /* mov es, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3d02c4),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x3d02c7): { /* mov al, byte ptr es:[bx + 4] */ tick(s,UINT32_C(0x3d02c7),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d02cb): { /* sub ah, ah */ tick(s,UINT32_C(0x3d02cb),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3d02cd): { /* test ax, 0xff7f */ tick(s,UINT32_C(0x3d02cd),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xff7f),v=alu(s,4,a,b,16); }
case UINT32_C(0x3d02d0): { /* jne 0x3d0322 */ tick(s,UINT32_C(0x3d02d0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3d0322))&65535u));return;} }
case UINT32_C(0x3d02d2): { /* mov al, byte ptr es:[bx + 6] */ tick(s,UINT32_C(0x3d02d2),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d02d6): { /* mov es, word ptr [0x6f3e] */ tick(s,UINT32_C(0x3d02d6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f3e))&65535u)),16)); }
case UINT32_C(0x3d02da): { /* mov byte ptr es:[0x8fa], al */ tick(s,UINT32_C(0x3d02da),4); wr(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3d02de): { /* mov es, word ptr [0x6f40] */ tick(s,UINT32_C(0x3d02de),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f40))&65535u)),16)); }
case UINT32_C(0x3d02e2): { /* cmp byte ptr es:[0x1782], 7 */ tick(s,UINT32_C(0x3d02e2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d02e8): { /* jne 0x3d02f0 */ tick(s,UINT32_C(0x3d02e8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3d02f0))&65535u));return;} }
case UINT32_C(0x3d02ea): { /* sub al, al */ tick(s,UINT32_C(0x3d02ea),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d02ec): { /* jmp 0x3d0482 */ tick(s,UINT32_C(0x3d02ec),3); s->ip=(sb(s,CS)+((UINT32_C(0x3d0482))&65535u));return; }
case UINT32_C(0x3d02ef): { /* nop  */ tick(s,UINT32_C(0x3d02ef),1);  }
case UINT32_C(0x3d02f0): { /* mov di, si */ tick(s,UINT32_C(0x3d02f0),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d02f2): { /* shl di, 4 */ tick(s,UINT32_C(0x3d02f2),3); uint32_t v=shift(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),UINT32_C(0x4),16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d02f5): { /* les bx, ptr [bp - 0xe] */ tick(s,UINT32_C(0x3d02f5),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3d02f8): { /* mov al, byte ptr es:[bx + di + 5] */ tick(s,UINT32_C(0x3d02f8),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x5) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d02fc): { /* sub ah, ah */ tick(s,UINT32_C(0x3d02fc),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3d02fe): { /* mov es, word ptr [0x6f40] */ tick(s,UINT32_C(0x3d02fe),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f40))&65535u)),16)); }
case UINT32_C(0x3d0302): { /* mov cl, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x3d0302),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d0307): { /* mov dx, 1 */ tick(s,UINT32_C(0x3d0307),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d030a): { /* shl dx, cl */ tick(s,UINT32_C(0x3d030a),2); uint32_t v=shift(s,0,((s->r[2] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d030c): { /* test dx, ax */ tick(s,UINT32_C(0x3d030c),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x3d030e): { /* je 0x3d0318 */ tick(s,UINT32_C(0x3d030e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3d0318))&65535u));return;} }
case UINT32_C(0x3d0310): { /* sub al, al */ tick(s,UINT32_C(0x3d0310),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d0312): { /* pop ds */ tick(s,UINT32_C(0x3d0312),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3d0313): { /* pop si */ tick(s,UINT32_C(0x3d0313),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0314): { /* pop di */ tick(s,UINT32_C(0x3d0314),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0315): { /* leave  */ tick(s,UINT32_C(0x3d0315),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0316): { /* retf  */ tick(s,UINT32_C(0x3d0316),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3d0317): { /* nop  */ tick(s,UINT32_C(0x3d0317),1);  }
case UINT32_C(0x3d0318): { /* mov al, 0x1d */ tick(s,UINT32_C(0x3d0318),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1d)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d031a): { /* pop ds */ tick(s,UINT32_C(0x3d031a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3d031b): { /* pop si */ tick(s,UINT32_C(0x3d031b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d031c): { /* pop di */ tick(s,UINT32_C(0x3d031c),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d031d): { /* leave  */ tick(s,UINT32_C(0x3d031d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d031e): { /* retf  */ tick(s,UINT32_C(0x3d031e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3d031f): { /* jmp 0x3d0416 */ tick(s,UINT32_C(0x3d031f),3); s->ip=(sb(s,CS)+((UINT32_C(0x3d0416))&65535u));return; }
case UINT32_C(0x3d0322): { /* mov es, word ptr [0x6f4e] */ tick(s,UINT32_C(0x3d0322),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f4e))&65535u)),16)); }
case UINT32_C(0x3d0326): { /* mov word ptr es:[0x1150], si */ tick(s,UINT32_C(0x3d0326),5); wr(s,(sb(s,0)+((UINT32_C(0x1150))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x3d032b);return;
case UINT32_C(0x3d0328): { /* push ax */ tick(s,UINT32_C(0x3d0328),2); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d032a): { /* adc word ptr [bp + di - 0x3e02], cx */ tick(s,UINT32_C(0x3d032a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffc1fe) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffc1fe) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x3d032e);return;
case UINT32_C(0x3d032b): { /* mov di, si */ tick(s,UINT32_C(0x3d032b),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d032d): { /* shl di, 4 */ tick(s,UINT32_C(0x3d032d),3); uint32_t v=shift(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),UINT32_C(0x4),16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3d0330);return;
case UINT32_C(0x3d032e): { /* out 4, ax */ tick(s,UINT32_C(0x3d032e),2); fail(s,"unsupported out"); }
case UINT32_C(0x3d0330): { /* les bx, ptr [bp - 0xe] */ tick(s,UINT32_C(0x3d0330),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3d0333): { /* mov al, byte ptr es:[bx + di + 4] */ tick(s,UINT32_C(0x3d0333),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d0337): { /* and ax, 0x7f */ tick(s,UINT32_C(0x3d0337),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7f),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d033a): { /* cmp ax, 3 */ tick(s,UINT32_C(0x3d033a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x3d033d): { /* jne 0x3d034c */ tick(s,UINT32_C(0x3d033d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3d034c))&65535u));return;} }
case UINT32_C(0x3d033f): { /* mov es, word ptr [0x6f3e] */ tick(s,UINT32_C(0x3d033f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f3e))&65535u)),16)); }
s->ip=UINT32_C(0x3d0343);return;
case UINT32_C(0x3d0340): { /* push es */ tick(s,UINT32_C(0x3d0340),1); push(s,s->seg[0],16); }
case UINT32_C(0x3d0341): { /* outsw dx, word ptr ds:[si] */ tick(s,UINT32_C(0x3d0341),2); fail(s,"unsupported outsw"); }
case UINT32_C(0x3d0343): { /* mov byte ptr es:[0x8fa], 0x64 */ tick(s,UINT32_C(0x3d0343),6); wr(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),UINT32_C(0x64),8); }
case UINT32_C(0x3d0349): { /* jmp 0x3d0356 */ if(rd(s,UINT32_C(0x3d0349),16)==0x9090){record_tick(s,UINT32_C(0x3d0349));record_tick(s,UINT32_C(0x3d034a));s->ip=UINT32_C(0x3d034b);return;}tick(s,UINT32_C(0x3d0349),2); s->ip=(sb(s,CS)+((UINT32_C(0x3d0356))&65535u));return; }
case UINT32_C(0x3d034b): { /* nop  */ tick(s,UINT32_C(0x3d034b),1);  }
case UINT32_C(0x3d034c): { /* mov es, word ptr [0x6f3e] */ tick(s,UINT32_C(0x3d034c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f3e))&65535u)),16)); }
case UINT32_C(0x3d0350): { /* mov byte ptr es:[0x8fa], 0x3e */ tick(s,UINT32_C(0x3d0350),6); wr(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),UINT32_C(0x3e),8); }
case UINT32_C(0x3d0356): { /* mov bx, si */ tick(s,UINT32_C(0x3d0356),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0358): { /* shl bx, 4 */ tick(s,UINT32_C(0x3d0358),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x4),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d035b): { /* add bx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3d035b),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d035e): { /* mov es, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3d035e),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x3d0361): { /* mov al, byte ptr es:[bx + 5] */ tick(s,UINT32_C(0x3d0361),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x5) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d0365): { /* mov cx, es */ tick(s,UINT32_C(0x3d0365),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0367): { /* mov es, word ptr [0x6f50] */ tick(s,UINT32_C(0x3d0367),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f50))&65535u)),16)); }
case UINT32_C(0x3d036b): { /* mov byte ptr es:[0x3493], al */ tick(s,UINT32_C(0x3d036b),4); wr(s,(sb(s,0)+((UINT32_C(0x3493))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3d036f): { /* mov es, cx */ tick(s,UINT32_C(0x3d036f),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3d0371): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3d0371),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0375): { /* mov dx, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3d0375),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0379): { /* mov es, word ptr [0x6f52] */ tick(s,UINT32_C(0x3d0379),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f52))&65535u)),16)); }
case UINT32_C(0x3d037d): { /* mov word ptr es:[0x3f06], ax */ tick(s,UINT32_C(0x3d037d),4); wr(s,(sb(s,0)+((UINT32_C(0x3f06))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d0381): { /* mov word ptr es:[0x3f08], dx */ tick(s,UINT32_C(0x3d0381),5); wr(s,(sb(s,0)+((UINT32_C(0x3f08))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d0386): { /* push ds */ tick(s,UINT32_C(0x3d0386),1); push(s,s->seg[3],16); }
case UINT32_C(0x3d0387): { /* push 0x2858 */ tick(s,UINT32_C(0x3d0387),3); push(s,UINT32_C(0x2858),16); }
case UINT32_C(0x3d038a): { /* mov es, word ptr [0x6f42] */ tick(s,UINT32_C(0x3d038a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f42))&65535u)),16)); }
case UINT32_C(0x3d038e): { /* push word ptr es:[0x3c] */ tick(s,UINT32_C(0x3d038e),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3c))&65535u)),16),16); }
case UINT32_C(0x3d0393): { /* push word ptr es:[0x3a] */ tick(s,UINT32_C(0x3d0393),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3a))&65535u)),16),16); }
case UINT32_C(0x3d0398): { /* lcall 0x290, 0x1376 */ tick(s,UINT32_C(0x3d0398),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1376);push(s,s->seg[CS],16);push(s,UINT32_C(0x39d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3d039d): { /* add sp, 8 */ tick(s,UINT32_C(0x3d039d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d03a0): { /* or ax, ax */ tick(s,UINT32_C(0x3d03a0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d03a2): { /* jne 0x3d03af */ tick(s,UINT32_C(0x3d03a2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3d03af))&65535u));return;} }
case UINT32_C(0x3d03a4): { /* push 0x88 */ tick(s,UINT32_C(0x3d03a4),3); push(s,UINT32_C(0x88),16); }
case UINT32_C(0x3d03a7): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x3d03a7),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x3ac),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3d03ac): { /* add sp, 2 */ tick(s,UINT32_C(0x3d03ac),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d03af): { /* push ds */ tick(s,UINT32_C(0x3d03af),1); push(s,s->seg[3],16); }
case UINT32_C(0x3d03b0): { /* push 0x285e */ tick(s,UINT32_C(0x3d03b0),3); push(s,UINT32_C(0x285e),16); }
case UINT32_C(0x3d03b3): { /* mov es, word ptr [0x6f42] */ tick(s,UINT32_C(0x3d03b3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f42))&65535u)),16)); }
case UINT32_C(0x3d03b7): { /* push word ptr es:[0x3c] */ tick(s,UINT32_C(0x3d03b7),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3c))&65535u)),16),16); }
case UINT32_C(0x3d03bc): { /* push word ptr es:[0x3a] */ tick(s,UINT32_C(0x3d03bc),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3a))&65535u)),16),16); }
case UINT32_C(0x3d03c1): { /* lcall 0x290, 0x1376 */ tick(s,UINT32_C(0x3d03c1),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1376);push(s,s->seg[CS],16);push(s,UINT32_C(0x3c6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3d03c6): { /* add sp, 8 */ tick(s,UINT32_C(0x3d03c6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d03c9): { /* or ax, ax */ tick(s,UINT32_C(0x3d03c9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d03cb): { /* jne 0x3d03d8 */ tick(s,UINT32_C(0x3d03cb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3d03d8))&65535u));return;} }
case UINT32_C(0x3d03cd): { /* push 0x89 */ tick(s,UINT32_C(0x3d03cd),3); push(s,UINT32_C(0x89),16); }
case UINT32_C(0x3d03d0): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x3d03d0),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x3d5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3d03d5): { /* add sp, 2 */ tick(s,UINT32_C(0x3d03d5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d03d8): { /* mov di, si */ tick(s,UINT32_C(0x3d03d8),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d03da): { /* shl di, 4 */ tick(s,UINT32_C(0x3d03da),3); uint32_t v=shift(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),UINT32_C(0x4),16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d03dd): { /* les bx, ptr [bp - 0xe] */ tick(s,UINT32_C(0x3d03dd),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3d03e0): { /* mov ax, word ptr es:[bx + di + 0xc] */ tick(s,UINT32_C(0x3d03e0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d03e4): { /* mov dx, word ptr es:[bx + di + 0xe] */ tick(s,UINT32_C(0x3d03e4),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d03e8): { /* mov es, word ptr [0x6f54] */ tick(s,UINT32_C(0x3d03e8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f54))&65535u)),16)); }
case UINT32_C(0x3d03ec): { /* mov word ptr es:[2], ax */ tick(s,UINT32_C(0x3d03ec),4); wr(s,(sb(s,0)+((UINT32_C(0x2))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d03f0): { /* mov word ptr es:[4], dx */ tick(s,UINT32_C(0x3d03f0),5); wr(s,(sb(s,0)+((UINT32_C(0x4))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d03f5): { /* mov es, word ptr [0x6f52] */ tick(s,UINT32_C(0x3d03f5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f52))&65535u)),16)); }
case UINT32_C(0x3d03f9): { /* les bx, ptr es:[0x3f06] */ tick(s,UINT32_C(0x3d03f9),5); uint32_t a=(sb(s,0)+((UINT32_C(0x3f06))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3d03fe): { /* cmp byte ptr es:[bx + 1], 0xd */ tick(s,UINT32_C(0x3d03fe),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d0403): { /* jne 0x3d040f */ tick(s,UINT32_C(0x3d0403),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3d040f))&65535u));return;} }
case UINT32_C(0x3d0405): { /* mov es, word ptr [0x6f3a] */ tick(s,UINT32_C(0x3d0405),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f3a))&65535u)),16)); }
case UINT32_C(0x3d0409): { /* mov byte ptr es:[0x8f3], 1 */ tick(s,UINT32_C(0x3d0409),6); wr(s,(sb(s,0)+((UINT32_C(0x8f3))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3d040f): { /* sub al, al */ tick(s,UINT32_C(0x3d040f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d0411): { /* pop ds */ tick(s,UINT32_C(0x3d0411),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3d0412): { /* pop si */ tick(s,UINT32_C(0x3d0412),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0413): { /* pop di */ tick(s,UINT32_C(0x3d0413),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0414): { /* leave  */ tick(s,UINT32_C(0x3d0414),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0415): { /* retf  */ tick(s,UINT32_C(0x3d0415),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3d0416): { /* jmp 0x3d021e */ tick(s,UINT32_C(0x3d0416),3); s->ip=(sb(s,CS)+((UINT32_C(0x3d021e))&65535u));return; }
case UINT32_C(0x3d0419): { /* nop  */ tick(s,UINT32_C(0x3d0419),1);  }
case UINT32_C(0x3d041a): { /* push 0x2e */ tick(s,UINT32_C(0x3d041a),2); push(s,UINT32_C(0x2e),16); }
case UINT32_C(0x3d041c): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3d041c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d041f): { /* mov dx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3d041f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0422): { /* inc ax */ tick(s,UINT32_C(0x3d0422),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0423): { /* push dx */ tick(s,UINT32_C(0x3d0423),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d0424): { /* push ax */ tick(s,UINT32_C(0x3d0424),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d0425): { /* lcall 0x290, 0x1c40 */ tick(s,UINT32_C(0x3d0425),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1c40);push(s,s->seg[CS],16);push(s,UINT32_C(0x42a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3d042a): { /* add sp, 6 */ tick(s,UINT32_C(0x3d042a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d042d): { /* mov word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x3d042d),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d0430): { /* mov word ptr [bp - 0x14], dx */ tick(s,UINT32_C(0x3d0430),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d0433): { /* or dx, ax */ tick(s,UINT32_C(0x3d0433),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0435): { /* je 0x3d043e */ tick(s,UINT32_C(0x3d0435),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3d043e))&65535u));return;} }
case UINT32_C(0x3d0437): { /* les bx, ptr [bp - 0x16] */ tick(s,UINT32_C(0x3d0437),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3d043a): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3d043a),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3d043e): { /* push 0x228 */ tick(s,UINT32_C(0x3d043e),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x3d0441): { /* push 0x14f2 */ tick(s,UINT32_C(0x3d0441),3); push(s,UINT32_C(0x14f2),16); }
case UINT32_C(0x3d0444): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3d0444),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3d0447): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3d0447),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3d044a): { /* lcall 0x210, 0xfe */ tick(s,UINT32_C(0x3d044a),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0xfe);push(s,s->seg[CS],16);push(s,UINT32_C(0x44f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3d044f): { /* add sp, 8 */ tick(s,UINT32_C(0x3d044f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0452): { /* mov es, word ptr [0x6f4c] */ tick(s,UINT32_C(0x3d0452),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f4c))&65535u)),16)); }
case UINT32_C(0x3d0456): { /* mov word ptr es:[0xd3c], ax */ tick(s,UINT32_C(0x3d0456),4); wr(s,(sb(s,0)+((UINT32_C(0xd3c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d045a): { /* mov word ptr es:[0xd3e], dx */ tick(s,UINT32_C(0x3d045a),5); wr(s,(sb(s,0)+((UINT32_C(0xd3e))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d045f): { /* mov ax, dx */ tick(s,UINT32_C(0x3d045f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0461): { /* or ax, word ptr es:[0xd3c] */ tick(s,UINT32_C(0x3d0461),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd3c))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0466): { /* je 0x3d047a */ tick(s,UINT32_C(0x3d0466),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3d047a))&65535u));return;} }
case UINT32_C(0x3d0468): { /* mov es, word ptr [0x6f3e] */ tick(s,UINT32_C(0x3d0468),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f3e))&65535u)),16)); }
case UINT32_C(0x3d046c): { /* mov byte ptr es:[0x8fa], 0x3f */ tick(s,UINT32_C(0x3d046c),6); wr(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),UINT32_C(0x3f),8); }
case UINT32_C(0x3d0472): { /* sub al, al */ tick(s,UINT32_C(0x3d0472),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d0474): { /* pop ds */ tick(s,UINT32_C(0x3d0474),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3d0475): { /* pop si */ tick(s,UINT32_C(0x3d0475),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0476): { /* pop di */ tick(s,UINT32_C(0x3d0476),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0477): { /* leave  */ tick(s,UINT32_C(0x3d0477),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0478): { /* retf  */ tick(s,UINT32_C(0x3d0478),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3d0479): { /* nop  */ tick(s,UINT32_C(0x3d0479),1);  }
case UINT32_C(0x3d047a): { /* mov al, 0x1c */ tick(s,UINT32_C(0x3d047a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1c)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d047c): { /* pop ds */ tick(s,UINT32_C(0x3d047c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3d047d): { /* pop si */ tick(s,UINT32_C(0x3d047d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d047e): { /* pop di */ tick(s,UINT32_C(0x3d047e),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d047f): { /* leave  */ tick(s,UINT32_C(0x3d047f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0480): { /* retf  */ tick(s,UINT32_C(0x3d0480),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3d0481): { /* nop  */ tick(s,UINT32_C(0x3d0481),1);  }
case UINT32_C(0x3d0482): { /* pop ds */ tick(s,UINT32_C(0x3d0482),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3d0483): { /* pop si */ tick(s,UINT32_C(0x3d0483),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0484): { /* pop di */ tick(s,UINT32_C(0x3d0484),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0485): { /* leave  */ tick(s,UINT32_C(0x3d0485),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0486): { /* retf  */ tick(s,UINT32_C(0x3d0486),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3d0487): { /* nop  */ tick(s,UINT32_C(0x3d0487),1);  }
case UINT32_C(0x3d0488): { /* enter 0x88, 0 */ tick(s,UINT32_C(0x3d0488),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-136); }
case UINT32_C(0x3d048c): { /* push di */ tick(s,UINT32_C(0x3d048c),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d048d): { /* push si */ tick(s,UINT32_C(0x3d048d),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d048e): { /* push ds */ tick(s,UINT32_C(0x3d048e),1); push(s,s->seg[3],16); }
case UINT32_C(0x3d048f): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3d048f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0492): { /* mov ds, ax */ tick(s,UINT32_C(0x3d0492),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3d0494): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3d0494),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3d0497): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3d0497),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d049b): { /* jne 0x3d04a2 */ tick(s,UINT32_C(0x3d049b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3d04a2))&65535u));return;} }
case UINT32_C(0x3d049d): { /* pop ds */ tick(s,UINT32_C(0x3d049d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3d049e): { /* pop si */ tick(s,UINT32_C(0x3d049e),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d049f): { /* pop di */ tick(s,UINT32_C(0x3d049f),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d04a0): { /* leave  */ tick(s,UINT32_C(0x3d04a0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d04a1): { /* retf  */ tick(s,UINT32_C(0x3d04a1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3d04a2): { /* sub si, si */ tick(s,UINT32_C(0x3d04a2),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d04a4): { /* jmp 0x3d04a7 */ if(rd(s,UINT32_C(0x3d04a4),16)==0x9090){record_tick(s,UINT32_C(0x3d04a4));record_tick(s,UINT32_C(0x3d04a5));s->ip=UINT32_C(0x3d04a6);return;}tick(s,UINT32_C(0x3d04a4),2); s->ip=(sb(s,CS)+((UINT32_C(0x3d04a7))&65535u));return; }
case UINT32_C(0x3d04a6): { /* inc si */ tick(s,UINT32_C(0x3d04a6),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d04a7): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3d04a7),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3d04aa): { /* cmp byte ptr es:[bx + si], 0 */ tick(s,UINT32_C(0x3d04aa),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d04ae): { /* je 0x3d04d4 */ tick(s,UINT32_C(0x3d04ae),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3d04d4))&65535u));return;} }
case UINT32_C(0x3d04b0): { /* mov al, byte ptr es:[bx + si] */ tick(s,UINT32_C(0x3d04b0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d04b3): { /* mov cx, ax */ tick(s,UINT32_C(0x3d04b3),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d04b5): { /* cwde  */ tick(s,UINT32_C(0x3d04b5),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d04b6): { /* mov bx, ax */ tick(s,UINT32_C(0x3d04b6),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d04b8): { /* test byte ptr [bx + 0x665d], 2 */ tick(s,UINT32_C(0x3d04b8),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d04bd): { /* je 0x3d04c8 */ tick(s,UINT32_C(0x3d04bd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3d04c8))&65535u));return;} }
case UINT32_C(0x3d04bf): { /* sub cl, 0x20 */ tick(s,UINT32_C(0x3d04bf),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d04c2): { /* mov byte ptr [bp + si - 0x82], cl */ tick(s,UINT32_C(0x3d04c2),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3d04c6): { /* jmp 0x3d04d2 */ if(rd(s,UINT32_C(0x3d04c6),16)==0x9090){record_tick(s,UINT32_C(0x3d04c6));record_tick(s,UINT32_C(0x3d04c7));s->ip=UINT32_C(0x3d04c8);return;}tick(s,UINT32_C(0x3d04c6),2); s->ip=(sb(s,CS)+((UINT32_C(0x3d04d2))&65535u));return; }
case UINT32_C(0x3d04c8): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x3d04c8),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d04cb): { /* mov al, byte ptr es:[bx + si] */ tick(s,UINT32_C(0x3d04cb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d04ce): { /* mov byte ptr [bp + si - 0x82], al */ tick(s,UINT32_C(0x3d04ce),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3d04d2): { /* jmp 0x3d04a6 */ if(rd(s,UINT32_C(0x3d04d2),16)==0x9090){record_tick(s,UINT32_C(0x3d04d2));record_tick(s,UINT32_C(0x3d04d3));s->ip=UINT32_C(0x3d04d4);return;}tick(s,UINT32_C(0x3d04d2),2); s->ip=(sb(s,CS)+((UINT32_C(0x3d04a6))&65535u));return; }
case UINT32_C(0x3d04d4): { /* mov byte ptr [bp + si - 0x82], 0 */ tick(s,UINT32_C(0x3d04d4),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3d04d9): { /* cmp byte ptr [bp - 0x82], 0x46 */ tick(s,UINT32_C(0x3d04d9),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d04de): { /* jne 0x3d04fe */ tick(s,UINT32_C(0x3d04de),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3d04fe))&65535u));return;} }
case UINT32_C(0x3d04e0): { /* mov word ptr [bp - 0x86], 0x48e */ tick(s,UINT32_C(0x3d04e0),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x48e),16); }
case UINT32_C(0x3d04e6): { /* mov word ptr [bp - 0x84], 0x330 */ tick(s,UINT32_C(0x3d04e6),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x330),16); }
case UINT32_C(0x3d04ec): { /* sub si, si */ tick(s,UINT32_C(0x3d04ec),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d04ee): { /* mov es, word ptr [0x6f4a] */ tick(s,UINT32_C(0x3d04ee),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f4a))&65535u)),16)); }
case UINT32_C(0x3d04f2): { /* mov ax, word ptr es:[0x5e12] */ tick(s,UINT32_C(0x3d04f2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x5e12))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d04f6): { /* dec ax */ tick(s,UINT32_C(0x3d04f6),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d04f7): { /* mov word ptr [bp - 0x88], ax */ tick(s,UINT32_C(0x3d04f7),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d04fb): { /* jmp 0x3d056c */ if(rd(s,UINT32_C(0x3d04fb),16)==0x9090){record_tick(s,UINT32_C(0x3d04fb));record_tick(s,UINT32_C(0x3d04fc));s->ip=UINT32_C(0x3d04fd);return;}tick(s,UINT32_C(0x3d04fb),2); s->ip=(sb(s,CS)+((UINT32_C(0x3d056c))&65535u));return; }
case UINT32_C(0x3d04fd): { /* nop  */ tick(s,UINT32_C(0x3d04fd),1);  }
case UINT32_C(0x3d04fe): { /* mov word ptr [bp - 0x86], 0x840 */ tick(s,UINT32_C(0x3d04fe),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x840),16); }
case UINT32_C(0x3d0504): { /* mov word ptr [bp - 0x84], 0x328 */ tick(s,UINT32_C(0x3d0504),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x328),16); }
case UINT32_C(0x3d050a): { /* mov al, byte ptr [bp - 0x82] */ tick(s,UINT32_C(0x3d050a),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d050e): { /* cwde  */ tick(s,UINT32_C(0x3d050e),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d050f): { /* jmp 0x3d0560 */ if(rd(s,UINT32_C(0x3d050f),16)==0x9090){record_tick(s,UINT32_C(0x3d050f));record_tick(s,UINT32_C(0x3d0510));s->ip=UINT32_C(0x3d0511);return;}tick(s,UINT32_C(0x3d050f),2); s->ip=(sb(s,CS)+((UINT32_C(0x3d0560))&65535u));return; }
case UINT32_C(0x3d0511): { /* nop  */ tick(s,UINT32_C(0x3d0511),1);  }
case UINT32_C(0x3d0512): { /* sub si, si */ tick(s,UINT32_C(0x3d0512),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0514): { /* mov word ptr [bp - 0x88], 3 */ tick(s,UINT32_C(0x3d0514),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3),16); }
case UINT32_C(0x3d051a): { /* jmp 0x3d056c */ if(rd(s,UINT32_C(0x3d051a),16)==0x9090){record_tick(s,UINT32_C(0x3d051a));record_tick(s,UINT32_C(0x3d051b));s->ip=UINT32_C(0x3d051c);return;}tick(s,UINT32_C(0x3d051a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3d056c))&65535u));return; }
case UINT32_C(0x3d051c): { /* mov si, 3 */ tick(s,UINT32_C(0x3d051c),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d051f): { /* mov word ptr [bp - 0x88], 0x18 */ tick(s,UINT32_C(0x3d051f),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x18),16); }
case UINT32_C(0x3d0525): { /* jmp 0x3d056c */ if(rd(s,UINT32_C(0x3d0525),16)==0x9090){record_tick(s,UINT32_C(0x3d0525));record_tick(s,UINT32_C(0x3d0526));s->ip=UINT32_C(0x3d0527);return;}tick(s,UINT32_C(0x3d0525),2); s->ip=(sb(s,CS)+((UINT32_C(0x3d056c))&65535u));return; }
case UINT32_C(0x3d0527): { /* nop  */ tick(s,UINT32_C(0x3d0527),1);  }
case UINT32_C(0x3d0528): { /* cmp byte ptr [bp - 0x82], 0x41 */ tick(s,UINT32_C(0x3d0528),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d052d): { /* jl 0x3d0554 */ tick(s,UINT32_C(0x3d052d),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3d0554))&65535u));return;} }
case UINT32_C(0x3d052f): { /* cmp byte ptr [bp - 0x82], 0x5a */ tick(s,UINT32_C(0x3d052f),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5a),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d0534): { /* jg 0x3d0554 */ tick(s,UINT32_C(0x3d0534),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3d0554))&65535u));return;} }
case UINT32_C(0x3d0536): { /* mov al, byte ptr [bp - 0x82] */ tick(s,UINT32_C(0x3d0536),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d053a): { /* cwde  */ tick(s,UINT32_C(0x3d053a),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d053b): { /* mov bx, ax */ tick(s,UINT32_C(0x3d053b),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d053d): { /* sub bx, 0x3f */ tick(s,UINT32_C(0x3d053d),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3f),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0540): { /* mov word ptr [bp - 2], bx */ tick(s,UINT32_C(0x3d0540),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d0543): { /* shl bx, 1 */ tick(s,UINT32_C(0x3d0543),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0545): { /* mov si, word ptr [bx + 0x2864] */ tick(s,UINT32_C(0x3d0545),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2864) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0549): { /* mov ax, word ptr [bx + 0x2866] */ tick(s,UINT32_C(0x3d0549),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2866) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d054d): { /* mov word ptr [bp - 0x88], ax */ tick(s,UINT32_C(0x3d054d),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d0551): { /* jmp 0x3d055d */ if(rd(s,UINT32_C(0x3d0551),16)==0x9090){record_tick(s,UINT32_C(0x3d0551));record_tick(s,UINT32_C(0x3d0552));s->ip=UINT32_C(0x3d0553);return;}tick(s,UINT32_C(0x3d0551),2); s->ip=(sb(s,CS)+((UINT32_C(0x3d055d))&65535u));return; }
case UINT32_C(0x3d0553): { /* nop  */ tick(s,UINT32_C(0x3d0553),1);  }
case UINT32_C(0x3d0554): { /* mov si, 1 */ tick(s,UINT32_C(0x3d0554),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0557): { /* mov word ptr [bp - 0x88], 0 */ tick(s,UINT32_C(0x3d0557),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3d055d): { /* jmp 0x3d056c */ if(rd(s,UINT32_C(0x3d055d),16)==0x9090){record_tick(s,UINT32_C(0x3d055d));record_tick(s,UINT32_C(0x3d055e));s->ip=UINT32_C(0x3d055f);return;}tick(s,UINT32_C(0x3d055d),2); s->ip=(sb(s,CS)+((UINT32_C(0x3d056c))&65535u));return; }
case UINT32_C(0x3d055f): { /* nop  */ tick(s,UINT32_C(0x3d055f),1);  }
case UINT32_C(0x3d0560): { /* sub ax, 0x2e */ tick(s,UINT32_C(0x3d0560),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2e),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0563): { /* je 0x3d0512 */ tick(s,UINT32_C(0x3d0563),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3d0512))&65535u));return;} }
case UINT32_C(0x3d0565): { /* sub ax, 0x11 */ tick(s,UINT32_C(0x3d0565),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x11),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0568): { /* je 0x3d051c */ tick(s,UINT32_C(0x3d0568),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3d051c))&65535u));return;} }
case UINT32_C(0x3d056a): { /* jmp 0x3d0528 */ if(rd(s,UINT32_C(0x3d056a),16)==0x9090){record_tick(s,UINT32_C(0x3d056a));record_tick(s,UINT32_C(0x3d056b));s->ip=UINT32_C(0x3d056c);return;}tick(s,UINT32_C(0x3d056a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3d0528))&65535u));return; }
case UINT32_C(0x3d056c): { /* cmp word ptr [bp - 0x88], si */ tick(s,UINT32_C(0x3d056c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3d0570): { /* jl 0x3d05cc */ tick(s,UINT32_C(0x3d0570),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3d05cc))&65535u));return;} }
case UINT32_C(0x3d0572): { /* mov di, word ptr [bp - 0x88] */ tick(s,UINT32_C(0x3d0572),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0576): { /* add di, si */ tick(s,UINT32_C(0x3d0576),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0578): { /* sar di, 1 */ tick(s,UINT32_C(0x3d0578),2); uint32_t v=shift(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d057a): { /* mov bx, di */ tick(s,UINT32_C(0x3d057a),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d057c): { /* shl bx, 4 */ tick(s,UINT32_C(0x3d057c),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x4),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d057f): { /* add bx, word ptr [bp - 0x86] */ tick(s,UINT32_C(0x3d057f),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0583): { /* mov es, word ptr [bp - 0x84] */ tick(s,UINT32_C(0x3d0583),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x3d0587): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3d0587),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3d058b): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x3d058b),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3d058e): { /* lea ax, [bp - 0x82] */ tick(s,UINT32_C(0x3d058e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0592): { /* push ss */ tick(s,UINT32_C(0x3d0592),1); push(s,s->seg[2],16); }
case UINT32_C(0x3d0593): { /* push ax */ tick(s,UINT32_C(0x3d0593),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d0594): { /* lcall 0x290, 0x1376 */ tick(s,UINT32_C(0x3d0594),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1376);push(s,s->seg[CS],16);push(s,UINT32_C(0x599),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3d0599): { /* add sp, 8 */ tick(s,UINT32_C(0x3d0599),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d059c): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x3d059c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d059f): { /* or ax, ax */ tick(s,UINT32_C(0x3d059f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d05a1): { /* jge 0x3d05ac */ tick(s,UINT32_C(0x3d05a1),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3d05ac))&65535u));return;} }
case UINT32_C(0x3d05a3): { /* lea ax, [di - 1] */ tick(s,UINT32_C(0x3d05a3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffff) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d05a6): { /* mov word ptr [bp - 0x88], ax */ tick(s,UINT32_C(0x3d05a6),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3d05aa): { /* jmp 0x3d05ca */ if(rd(s,UINT32_C(0x3d05aa),16)==0x9090){record_tick(s,UINT32_C(0x3d05aa));record_tick(s,UINT32_C(0x3d05ab));s->ip=UINT32_C(0x3d05ac);return;}tick(s,UINT32_C(0x3d05aa),2); s->ip=(sb(s,CS)+((UINT32_C(0x3d05ca))&65535u));return; }
case UINT32_C(0x3d05ac): { /* or ax, ax */ tick(s,UINT32_C(0x3d05ac),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d05ae): { /* jle 0x3d05b6 */ tick(s,UINT32_C(0x3d05ae),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3d05b6))&65535u));return;} }
case UINT32_C(0x3d05b0): { /* lea si, [di + 1] */ tick(s,UINT32_C(0x3d05b0),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d05b3): { /* jmp 0x3d05ca */ if(rd(s,UINT32_C(0x3d05b3),16)==0x9090){record_tick(s,UINT32_C(0x3d05b3));record_tick(s,UINT32_C(0x3d05b4));s->ip=UINT32_C(0x3d05b5);return;}tick(s,UINT32_C(0x3d05b3),2); s->ip=(sb(s,CS)+((UINT32_C(0x3d05ca))&65535u));return; }
case UINT32_C(0x3d05b5): { /* nop  */ tick(s,UINT32_C(0x3d05b5),1);  }
case UINT32_C(0x3d05b6): { /* mov bx, di */ tick(s,UINT32_C(0x3d05b6),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d05b8): { /* shl bx, 4 */ tick(s,UINT32_C(0x3d05b8),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x4),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d05bb): { /* add bx, word ptr [bp - 0x86] */ tick(s,UINT32_C(0x3d05bb),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d05bf): { /* mov es, word ptr [bp - 0x84] */ tick(s,UINT32_C(0x3d05bf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x3d05c3): { /* or byte ptr es:[bx + 4], 0x80 */ tick(s,UINT32_C(0x3d05c3),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3d05c8): { /* jmp 0x3d05cc */ if(rd(s,UINT32_C(0x3d05c8),16)==0x9090){record_tick(s,UINT32_C(0x3d05c8));record_tick(s,UINT32_C(0x3d05c9));s->ip=UINT32_C(0x3d05ca);return;}tick(s,UINT32_C(0x3d05c8),2); s->ip=(sb(s,CS)+((UINT32_C(0x3d05cc))&65535u));return; }
case UINT32_C(0x3d05ca): { /* jmp 0x3d056c */ if(rd(s,UINT32_C(0x3d05ca),16)==0x9090){record_tick(s,UINT32_C(0x3d05ca));record_tick(s,UINT32_C(0x3d05cb));s->ip=UINT32_C(0x3d05cc);return;}tick(s,UINT32_C(0x3d05ca),2); s->ip=(sb(s,CS)+((UINT32_C(0x3d056c))&65535u));return; }
case UINT32_C(0x3d05cc): { /* pop ds */ tick(s,UINT32_C(0x3d05cc),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3d05cd): { /* pop si */ tick(s,UINT32_C(0x3d05cd),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d05ce): { /* pop di */ tick(s,UINT32_C(0x3d05ce),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d05cf): { /* leave  */ tick(s,UINT32_C(0x3d05cf),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d05d0): { /* retf  */ tick(s,UINT32_C(0x3d05d0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3d05d1): { /* pop ds */ tick(s,UINT32_C(0x3d05d1),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3d05d2): { /* pop si */ tick(s,UINT32_C(0x3d05d2),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d05d3): { /* pop di */ tick(s,UINT32_C(0x3d05d3),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d05d4): { /* leave  */ tick(s,UINT32_C(0x3d05d4),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d05d5): { /* retf  */ tick(s,UINT32_C(0x3d05d5),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3d05d6): { /* push ds */ tick(s,UINT32_C(0x3d05d6),1); push(s,s->seg[3],16); }
case UINT32_C(0x3d05d7): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3d05d7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d05da): { /* mov ds, ax */ tick(s,UINT32_C(0x3d05da),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3d05dc): { /* mov es, word ptr [0x6f56] */ tick(s,UINT32_C(0x3d05dc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f56))&65535u)),16)); }
s->ip=UINT32_C(0x3d05e0);return;
default: fail(s,"untranslated instruction address"); }}
