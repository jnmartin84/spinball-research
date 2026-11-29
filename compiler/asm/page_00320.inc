static void page_320(CPU *s) { switch(s->ip) {
case UINT32_C(0x320000): { /* enter 0x4c0, 0 */ tick(s,UINT32_C(0x320000),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-1216); }
s->ip=UINT32_C(0x320004);return;
case UINT32_C(0x320001): { /* rol byte ptr [si], 0 */ tick(s,UINT32_C(0x320001),3); uint32_t v=shift(s,3,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),UINT32_C(0x0),8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x320004);return;
case UINT32_C(0x320003): { /* add byte ptr [0x40b8], bl */ tick(s,UINT32_C(0x320003),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x40b8))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x40b8))&65535u)),v,8); }
s->ip=UINT32_C(0x320007);return;
case UINT32_C(0x320004): { /* push ds */ tick(s,UINT32_C(0x320004),1); push(s,s->seg[3],16); }
case UINT32_C(0x320005): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x320005),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x320008);return;
case UINT32_C(0x320007): { /* add cx, word ptr [bp - 0x7128] */ tick(s,UINT32_C(0x320007),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffff8ed8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x32000b);return;
case UINT32_C(0x320008): { /* mov ds, ax */ tick(s,UINT32_C(0x320008),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
s->ip=UINT32_C(0x32000a);return;
case UINT32_C(0x320009): { /* fmul dword ptr [bp - 0xdfa] */ tick(s,UINT32_C(0x320009),4); s->fp[s->top]=s->fp[s->top] * fp_load(s,(sb(s,2)+((UINT32_C(0xfffff206) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),4); }
s->ip=UINT32_C(0x32000d);return;
case UINT32_C(0x32000a): { /* mov es, word ptr [0x6df2] */ tick(s,UINT32_C(0x32000a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6df2))&65535u)),16)); }
s->ip=UINT32_C(0x32000e);return;
case UINT32_C(0x32000b): { /* push es */ tick(s,UINT32_C(0x32000b),1); push(s,s->seg[0],16); }
case UINT32_C(0x32000c): { /* repne insw word ptr es:[di], dx */ tick(s,UINT32_C(0x32000c),2); fail(s,"unsupported repne insw"); }
case UINT32_C(0x32000d): { /* insw word ptr es:[di], dx */ tick(s,UINT32_C(0x32000d),1); fail(s,"unsupported insw"); }
case UINT32_C(0x32000e): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x32000e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x320014): { /* jne 0x32003e */ tick(s,UINT32_C(0x320014),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x32003e))&65535u));return;} }
case UINT32_C(0x320016): { /* push 0x40 */ tick(s,UINT32_C(0x320016),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x320018): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x320018),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x32001d): { /* add sp, 2 */ tick(s,UINT32_C(0x32001d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320020): { /* mov es, word ptr [0x6df4] */ tick(s,UINT32_C(0x320020),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6df4))&65535u)),16)); }
case UINT32_C(0x320024): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x320024),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x320028);return;
case UINT32_C(0x320026): { /* or byte ptr [si], dh */ tick(s,UINT32_C(0x320026),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x320028): { /* push ax */ tick(s,UINT32_C(0x320028),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x320029): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x320029),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x2e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x32002e): { /* add sp, 2 */ tick(s,UINT32_C(0x32002e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320031): { /* push 0x26 */ tick(s,UINT32_C(0x320031),2); push(s,UINT32_C(0x26),16); }
case UINT32_C(0x320033): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x320033),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x38),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x320035): { /* add si, word ptr [bx + si] */ tick(s,UINT32_C(0x320035),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320037): { /* add al, byte ptr [bp + di + 0x2c4] */ tick(s,UINT32_C(0x320037),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x2c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x32003b);return;
case UINT32_C(0x320038): { /* add sp, 2 */ tick(s,UINT32_C(0x320038),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32003b): { /* pop ds */ tick(s,UINT32_C(0x32003b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x32003c): { /* leave  */ tick(s,UINT32_C(0x32003c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32003d): { /* retf  */ tick(s,UINT32_C(0x32003d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x32003e): { /* push 0x228 */ tick(s,UINT32_C(0x32003e),3); push(s,UINT32_C(0x228),16); }
s->ip=UINT32_C(0x320041);return;
case UINT32_C(0x320040): { /* add ch, byte ptr [bx + si + 0x46] */ tick(s,UINT32_C(0x320040),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x46) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x320043);return;
case UINT32_C(0x320041): { /* push 0x1546 */ tick(s,UINT32_C(0x320041),3); push(s,UINT32_C(0x1546),16); }
s->ip=UINT32_C(0x320044);return;
case UINT32_C(0x320043): { /* adc ax, 0x3868 */ tick(s,UINT32_C(0x320043),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3868),v=alu(s,1,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x320046);return;
case UINT32_C(0x320044): { /* push 0x338 */ tick(s,UINT32_C(0x320044),3); push(s,UINT32_C(0x338),16); }
s->ip=UINT32_C(0x320047);return;
case UINT32_C(0x320045): { /* cmp byte ptr [bp + di], al */ tick(s,UINT32_C(0x320045),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x320047);return;
case UINT32_C(0x320046): { /* add bp, word ptr [bx + si + 0x42] */ tick(s,UINT32_C(0x320046),3); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x42) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,0,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x320049);return;
case UINT32_C(0x320047): { /* push 0xa42 */ tick(s,UINT32_C(0x320047),3); push(s,UINT32_C(0xa42),16); }
s->ip=UINT32_C(0x32004a);return;
case UINT32_C(0x320049): { /* or bl, byte ptr [bp + si + 0x1f8] */ tick(s,UINT32_C(0x320049),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x1f8) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x32004d);return;
case UINT32_C(0x32004a): { /* lcall 0x210, 0x1f8 */ tick(s,UINT32_C(0x32004a),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0x1f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x4f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x32004d): { /* adc byte ptr [bp + si], al */ tick(s,UINT32_C(0x32004d),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,1,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x32004f): { /* add sp, 8 */ tick(s,UINT32_C(0x32004f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320052): { /* mov word ptr [bp - 0x4be], ax */ tick(s,UINT32_C(0x320052),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffb42) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x320056): { /* mov word ptr [bp - 0x4bc], dx */ tick(s,UINT32_C(0x320056),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffb44) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x32005a): { /* or dx, ax */ tick(s,UINT32_C(0x32005a),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32005c): { /* jne 0x320061 */ tick(s,UINT32_C(0x32005c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x320061))&65535u));return;} }
case UINT32_C(0x32005e): { /* jmp 0x320558 */ tick(s,UINT32_C(0x32005e),3); s->ip=(sb(s,CS)+((UINT32_C(0x320558))&65535u));return; }
case UINT32_C(0x320061): { /* mov es, word ptr [0x6df6] */ tick(s,UINT32_C(0x320061),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6df6))&65535u)),16)); }
case UINT32_C(0x320065): { /* cmp byte ptr es:[0x341c], 0 */ tick(s,UINT32_C(0x320065),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x32006b): { /* je 0x32007c */ tick(s,UINT32_C(0x32006b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x32007c))&65535u));return;} }
case UINT32_C(0x32006d): { /* push 1 */ tick(s,UINT32_C(0x32006d),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x32006f): { /* push word ptr [bp - 0x4bc] */ tick(s,UINT32_C(0x32006f),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffb44) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x320073): { /* push ax */ tick(s,UINT32_C(0x320073),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x320074): { /* lcall 0x228, 0x7ac */ tick(s,UINT32_C(0x320074),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x7ac);push(s,s->seg[CS],16);push(s,UINT32_C(0x79),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x320079): { /* add sp, 6 */ tick(s,UINT32_C(0x320079),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32007c): { /* les bx, ptr [bp - 0x4be] */ tick(s,UINT32_C(0x32007c),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffb42) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x320080): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x320080),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320084): { /* mov cx, ax */ tick(s,UINT32_C(0x320084),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320086): { /* test al, 4 */ tick(s,UINT32_C(0x320086),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x320088): { /* je 0x3200c2 */ tick(s,UINT32_C(0x320088),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3200c2))&65535u));return;} }
case UINT32_C(0x32008a): { /* cmp word ptr es:[bx + 0x16], 6 */ tick(s,UINT32_C(0x32008a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x32008f): { /* je 0x3200c2 */ tick(s,UINT32_C(0x32008f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3200c2))&65535u));return;} }
case UINT32_C(0x320091): { /* and cl, 1 */ tick(s,UINT32_C(0x320091),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x320094): { /* cmp cl, 1 */ tick(s,UINT32_C(0x320094),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x320097): { /* je 0x3200c2 */ tick(s,UINT32_C(0x320097),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3200c2))&65535u));return;} }
case UINT32_C(0x320099): { /* push 0x40 */ tick(s,UINT32_C(0x320099),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x32009b): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x32009b),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xa0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3200a0): { /* add sp, 2 */ tick(s,UINT32_C(0x3200a0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3200a3): { /* mov es, word ptr [0x6df4] */ tick(s,UINT32_C(0x3200a3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6df4))&65535u)),16)); }
case UINT32_C(0x3200a7): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x3200a7),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3200ab): { /* push ax */ tick(s,UINT32_C(0x3200ab),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3200ac): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x3200ac),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0xb1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3200b1): { /* add sp, 2 */ tick(s,UINT32_C(0x3200b1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3200b4): { /* push 0x35 */ tick(s,UINT32_C(0x3200b4),2); push(s,UINT32_C(0x35),16); }
case UINT32_C(0x3200b6): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3200b6),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xbb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3200bb): { /* add sp, 2 */ tick(s,UINT32_C(0x3200bb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3200be): { /* pop ds */ tick(s,UINT32_C(0x3200be),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3200bf): { /* leave  */ tick(s,UINT32_C(0x3200bf),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3200c0): { /* retf  */ tick(s,UINT32_C(0x3200c0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3200c1): { /* nop  */ tick(s,UINT32_C(0x3200c1),1);  }
case UINT32_C(0x3200c2): { /* or byte ptr es:[bx + 0x18], 1 */ tick(s,UINT32_C(0x3200c2),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3200c7): { /* mov es, word ptr [0x6df8] */ tick(s,UINT32_C(0x3200c7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6df8))&65535u)),16)); }
case UINT32_C(0x3200cb): { /* mov ax, word ptr es:[0xac2] */ tick(s,UINT32_C(0x3200cb),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3200cf): { /* mov dx, word ptr es:[0xac4] */ tick(s,UINT32_C(0x3200cf),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3200d4): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3200d4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3200d7): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3200d7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3200da): { /* push 1 */ tick(s,UINT32_C(0x3200da),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x3200dc): { /* lcall 0x1c8, 0x3a0 */ tick(s,UINT32_C(0x3200dc),5); uint32_t selector=UINT32_C(0x1c8),offset=UINT32_C(0x3a0);push(s,s->seg[CS],16);push(s,UINT32_C(0xe1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3200e1): { /* add sp, 2 */ tick(s,UINT32_C(0x3200e1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3200e4): { /* mov byte ptr [bp - 0x262], al */ tick(s,UINT32_C(0x3200e4),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd9e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3200e8): { /* cmp al, 0xa */ tick(s,UINT32_C(0x3200e8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3200ea): { /* je 0x3200ef */ tick(s,UINT32_C(0x3200ea),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3200ef))&65535u));return;} }
case UINT32_C(0x3200ec): { /* jmp 0x3201ec */ tick(s,UINT32_C(0x3200ec),3); s->ip=(sb(s,CS)+((UINT32_C(0x3201ec))&65535u));return; }
case UINT32_C(0x3200ef): { /* mov es, word ptr [0x6dfa] */ tick(s,UINT32_C(0x3200ef),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dfa))&65535u)),16)); }
case UINT32_C(0x3200f3): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x3200f3),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3200f8): { /* cmp byte ptr es:[bx], al */ tick(s,UINT32_C(0x3200f8),3); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x3200fb): { /* je 0x32011e */ tick(s,UINT32_C(0x3200fb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x32011e))&65535u));return;} }
case UINT32_C(0x3200fd): { /* cmp byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x3200fd),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x320101): { /* je 0x32011e */ tick(s,UINT32_C(0x320101),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x32011e))&65535u));return;} }
case UINT32_C(0x320103): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x320103),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x320107): { /* je 0x32011e */ tick(s,UINT32_C(0x320107),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x32011e))&65535u));return;} }
case UINT32_C(0x320109): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x320109),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x32010d): { /* je 0x32011e */ tick(s,UINT32_C(0x32010d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x32011e))&65535u));return;} }
case UINT32_C(0x32010f): { /* cmp byte ptr es:[bx], 0x21 */ tick(s,UINT32_C(0x32010f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x320113): { /* je 0x32011e */ tick(s,UINT32_C(0x320113),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x32011e))&65535u));return;} }
case UINT32_C(0x320115): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x320115),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x320119): { /* je 0x32011e */ tick(s,UINT32_C(0x320119),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x32011e))&65535u));return;} }
case UINT32_C(0x32011b): { /* jmp 0x3201ec */ tick(s,UINT32_C(0x32011b),3); s->ip=(sb(s,CS)+((UINT32_C(0x3201ec))&65535u));return; }
case UINT32_C(0x32011e): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x32011e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x320121): { /* mov word ptr [bp - 0x4be], bx */ tick(s,UINT32_C(0x320121),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffb42) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x320125): { /* mov word ptr [bp - 0x4bc], es */ tick(s,UINT32_C(0x320125),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffb44) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x320129): { /* and byte ptr es:[bx + 0x18], 0xef */ tick(s,UINT32_C(0x320129),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xef),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x32012e): { /* mov word ptr es:[bx + 0x16], 0xa */ tick(s,UINT32_C(0x32012e),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),16); }
case UINT32_C(0x320134): { /* mov es, word ptr [0x6dfc] */ tick(s,UINT32_C(0x320134),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dfc))&65535u)),16)); }
case UINT32_C(0x320138): { /* mov ax, word ptr es:[0x28da] */ tick(s,UINT32_C(0x320138),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32013c): { /* les bx, ptr [bp - 0x4be] */ tick(s,UINT32_C(0x32013c),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffb42) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x320140): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x320140),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x320144): { /* mov word ptr es:[bx + 0xa], 0 */ tick(s,UINT32_C(0x320144),6); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x32014a): { /* test byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x32014a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x32014f): { /* jne 0x32018c */ tick(s,UINT32_C(0x32014f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x32018c))&65535u));return;} }
case UINT32_C(0x320151): { /* and byte ptr es:[bx + 0x18], 0xf7 */ tick(s,UINT32_C(0x320151),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xf7),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x320156): { /* push 0x338 */ tick(s,UINT32_C(0x320156),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x320159): { /* push 0xa42 */ tick(s,UINT32_C(0x320159),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x32015c): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x32015c),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x161),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x320161): { /* add sp, 4 */ tick(s,UINT32_C(0x320161),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320164): { /* mov es, word ptr [0x6dfe] */ tick(s,UINT32_C(0x320164),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dfe))&65535u)),16)); }
case UINT32_C(0x320168): { /* mov cl, byte ptr es:[0x3404] */ tick(s,UINT32_C(0x320168),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32016d): { /* sub ch, ch */ tick(s,UINT32_C(0x32016d),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x32016f): { /* cmp cx, ax */ tick(s,UINT32_C(0x32016f),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x320171): { /* jbe 0x320176 */ tick(s,UINT32_C(0x320171),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x320176))&65535u));return;} }
case UINT32_C(0x320173): { /* jmp 0x32018c */ if(rd(s,UINT32_C(0x320173),16)==0x9090){record_tick(s,UINT32_C(0x320173));record_tick(s,UINT32_C(0x320174));s->ip=UINT32_C(0x320175);return;}tick(s,UINT32_C(0x320173),2); s->ip=(sb(s,CS)+((UINT32_C(0x32018c))&65535u));return; }
case UINT32_C(0x320175): { /* nop  */ tick(s,UINT32_C(0x320175),1);  }
case UINT32_C(0x320176): { /* push 0x338 */ tick(s,UINT32_C(0x320176),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x320179): { /* push 0xa42 */ tick(s,UINT32_C(0x320179),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x32017c): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x32017c),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x181),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x320181): { /* add sp, 4 */ tick(s,UINT32_C(0x320181),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320184): { /* mov es, word ptr [0x6dfe] */ tick(s,UINT32_C(0x320184),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dfe))&65535u)),16)); }
case UINT32_C(0x320188): { /* mov byte ptr es:[0x3404], al */ tick(s,UINT32_C(0x320188),4); wr(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32018c): { /* les bx, ptr [bp - 0x4be] */ tick(s,UINT32_C(0x32018c),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffb42) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x320190): { /* or byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x320190),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x320195): { /* push 0x45 */ tick(s,UINT32_C(0x320195),2); push(s,UINT32_C(0x45),16); }
case UINT32_C(0x320197): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x320197),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x19c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x32019c): { /* add sp, 2 */ tick(s,UINT32_C(0x32019c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32019f): { /* mov es, word ptr [0x6df4] */ tick(s,UINT32_C(0x32019f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6df4))&65535u)),16)); }
case UINT32_C(0x3201a3): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x3201a3),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3201a9): { /* jne 0x3201ad */ tick(s,UINT32_C(0x3201a9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3201ad))&65535u));return;} }
case UINT32_C(0x3201ab): { /* je 0x3201b6 */ tick(s,UINT32_C(0x3201ab),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3201b6))&65535u));return;} }
case UINT32_C(0x3201ad): { /* mov word ptr [bp - 0x4c0], 1 */ tick(s,UINT32_C(0x3201ad),6); wr(s,(sb(s,2)+((UINT32_C(0xfffffb40) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x3201b3): { /* jmp 0x3201bc */ if(rd(s,UINT32_C(0x3201b3),16)==0x9090){record_tick(s,UINT32_C(0x3201b3));record_tick(s,UINT32_C(0x3201b4));s->ip=UINT32_C(0x3201b5);return;}tick(s,UINT32_C(0x3201b3),2); s->ip=(sb(s,CS)+((UINT32_C(0x3201bc))&65535u));return; }
case UINT32_C(0x3201b5): { /* nop  */ tick(s,UINT32_C(0x3201b5),1);  }
case UINT32_C(0x3201b6): { /* mov word ptr [bp - 0x4c0], 0 */ tick(s,UINT32_C(0x3201b6),6); wr(s,(sb(s,2)+((UINT32_C(0xfffffb40) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3201bc): { /* mov al, byte ptr [bp - 0x4c0] */ tick(s,UINT32_C(0x3201bc),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffb40) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3201c0): { /* push ax */ tick(s,UINT32_C(0x3201c0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3201c1): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x3201c1),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1c6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3201c6): { /* add sp, 2 */ tick(s,UINT32_C(0x3201c6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3201c9): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x3201c9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3201cc): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x3201cc),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3201cf): { /* lcall 0x230, 0x38c */ tick(s,UINT32_C(0x3201cf),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x38c);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3201d4): { /* add sp, 4 */ tick(s,UINT32_C(0x3201d4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3201d7): { /* mov es, word ptr [0x6dfc] */ tick(s,UINT32_C(0x3201d7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dfc))&65535u)),16)); }
case UINT32_C(0x3201db): { /* push word ptr es:[0x28da] */ tick(s,UINT32_C(0x3201db),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16),16); }
case UINT32_C(0x3201e0): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3201e0),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1e5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3201e5): { /* add sp, 2 */ tick(s,UINT32_C(0x3201e5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3201e8): { /* pop ds */ tick(s,UINT32_C(0x3201e8),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3201e9): { /* leave  */ tick(s,UINT32_C(0x3201e9),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3201ea): { /* retf  */ tick(s,UINT32_C(0x3201ea),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3201eb): { /* nop  */ tick(s,UINT32_C(0x3201eb),1);  }
case UINT32_C(0x3201ec): { /* mov al, byte ptr [bp - 0x262] */ tick(s,UINT32_C(0x3201ec),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd9e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3201f0): { /* push ax */ tick(s,UINT32_C(0x3201f0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3201f1): { /* lea ax, [bp - 0x4ba] */ tick(s,UINT32_C(0x3201f1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffb46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3201f5): { /* push ss */ tick(s,UINT32_C(0x3201f5),1); push(s,s->seg[2],16); }
case UINT32_C(0x3201f6): { /* push ax */ tick(s,UINT32_C(0x3201f6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3201f7): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x3201f7),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1fc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3201fc): { /* add sp, 6 */ tick(s,UINT32_C(0x3201fc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3201ff): { /* sub ah, ah */ tick(s,UINT32_C(0x3201ff),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x320201): { /* mov es, word ptr [0x6e00] */ tick(s,UINT32_C(0x320201),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e00))&65535u)),16)); }
case UINT32_C(0x320205): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x320205),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x320209): { /* mov es, word ptr [0x6e02] */ tick(s,UINT32_C(0x320209),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e02))&65535u)),16)); }
case UINT32_C(0x32020d): { /* cmp byte ptr es:[0x3417], ah */ tick(s,UINT32_C(0x32020d),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x320212): { /* je 0x32023e */ tick(s,UINT32_C(0x320212),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x32023e))&65535u));return;} }
case UINT32_C(0x320214): { /* lea ax, [bp - 0x25c] */ tick(s,UINT32_C(0x320214),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffda4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320218): { /* push ss */ tick(s,UINT32_C(0x320218),1); push(s,s->seg[2],16); }
case UINT32_C(0x320219): { /* push ax */ tick(s,UINT32_C(0x320219),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x32021a): { /* lea ax, [bp - 0x4ba] */ tick(s,UINT32_C(0x32021a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffb46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32021e): { /* push ss */ tick(s,UINT32_C(0x32021e),1); push(s,s->seg[2],16); }
case UINT32_C(0x32021f): { /* push ax */ tick(s,UINT32_C(0x32021f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x320220): { /* lcall 0x228, 0x974 */ tick(s,UINT32_C(0x320220),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x974);push(s,s->seg[CS],16);push(s,UINT32_C(0x225),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x320225): { /* add sp, 8 */ tick(s,UINT32_C(0x320225),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320228): { /* lea ax, [bp - 0x4ba] */ tick(s,UINT32_C(0x320228),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffb46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32022c): { /* push ss */ tick(s,UINT32_C(0x32022c),1); push(s,s->seg[2],16); }
case UINT32_C(0x32022d): { /* push ax */ tick(s,UINT32_C(0x32022d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x32022e): { /* lcall 0x250, 0x10c8 */ tick(s,UINT32_C(0x32022e),5); uint32_t selector=UINT32_C(0x250),offset=UINT32_C(0x10c8);push(s,s->seg[CS],16);push(s,UINT32_C(0x233),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x320233): { /* add sp, 4 */ tick(s,UINT32_C(0x320233),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320236): { /* mov word ptr [bp - 0x260], ax */ tick(s,UINT32_C(0x320236),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffda0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x32023a): { /* mov word ptr [bp - 0x25e], dx */ tick(s,UINT32_C(0x32023a),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffda2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x32023e): { /* mov es, word ptr [0x6e00] */ tick(s,UINT32_C(0x32023e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e00))&65535u)),16)); }
case UINT32_C(0x320242): { /* cmp word ptr es:[0x96], 0 */ tick(s,UINT32_C(0x320242),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x320248): { /* jne 0x320269 */ tick(s,UINT32_C(0x320248),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x320269))&65535u));return;} }
case UINT32_C(0x32024a): { /* lea ax, [bp - 0x4ba] */ tick(s,UINT32_C(0x32024a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffb46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32024e): { /* push ss */ tick(s,UINT32_C(0x32024e),1); push(s,s->seg[2],16); }
case UINT32_C(0x32024f): { /* push ax */ tick(s,UINT32_C(0x32024f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x320250): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x320250),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x255),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x320255): { /* add sp, 4 */ tick(s,UINT32_C(0x320255),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320258): { /* sub ah, ah */ tick(s,UINT32_C(0x320258),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x32025a): { /* mov es, word ptr [0x6e00] */ tick(s,UINT32_C(0x32025a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e00))&65535u)),16)); }
case UINT32_C(0x32025e): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x32025e),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x320262): { /* or ax, ax */ tick(s,UINT32_C(0x320262),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320264): { /* jne 0x320269 */ tick(s,UINT32_C(0x320264),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x320269))&65535u));return;} }
case UINT32_C(0x320266): { /* jmp 0x32030a */ tick(s,UINT32_C(0x320266),3); s->ip=(sb(s,CS)+((UINT32_C(0x32030a))&65535u));return; }
case UINT32_C(0x320269): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x320269),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x32026c): { /* mov word ptr [bp - 0x4be], bx */ tick(s,UINT32_C(0x32026c),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffb42) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x320270): { /* mov word ptr [bp - 0x4bc], es */ tick(s,UINT32_C(0x320270),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffb44) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x320274): { /* test byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x320274),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x320279): { /* jne 0x3202b6 */ tick(s,UINT32_C(0x320279),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3202b6))&65535u));return;} }
case UINT32_C(0x32027b): { /* and byte ptr es:[bx + 0x18], 0xf7 */ tick(s,UINT32_C(0x32027b),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xf7),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x320280): { /* push 0x338 */ tick(s,UINT32_C(0x320280),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x320283): { /* push 0xa42 */ tick(s,UINT32_C(0x320283),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x320286): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x320286),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x28b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x32028b): { /* add sp, 4 */ tick(s,UINT32_C(0x32028b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32028e): { /* mov es, word ptr [0x6dfe] */ tick(s,UINT32_C(0x32028e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dfe))&65535u)),16)); }
case UINT32_C(0x320292): { /* mov cl, byte ptr es:[0x3404] */ tick(s,UINT32_C(0x320292),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x320297): { /* sub ch, ch */ tick(s,UINT32_C(0x320297),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x320299): { /* cmp cx, ax */ tick(s,UINT32_C(0x320299),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x32029b): { /* jbe 0x3202a0 */ tick(s,UINT32_C(0x32029b),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3202a0))&65535u));return;} }
case UINT32_C(0x32029d): { /* jmp 0x3202b6 */ if(rd(s,UINT32_C(0x32029d),16)==0x9090){record_tick(s,UINT32_C(0x32029d));record_tick(s,UINT32_C(0x32029e));s->ip=UINT32_C(0x32029f);return;}tick(s,UINT32_C(0x32029d),2); s->ip=(sb(s,CS)+((UINT32_C(0x3202b6))&65535u));return; }
case UINT32_C(0x32029f): { /* nop  */ tick(s,UINT32_C(0x32029f),1);  }
case UINT32_C(0x3202a0): { /* push 0x338 */ tick(s,UINT32_C(0x3202a0),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3202a3): { /* push 0xa42 */ tick(s,UINT32_C(0x3202a3),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x3202a6): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x3202a6),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x2ab),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3202ab): { /* add sp, 4 */ tick(s,UINT32_C(0x3202ab),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3202ae): { /* mov es, word ptr [0x6dfe] */ tick(s,UINT32_C(0x3202ae),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dfe))&65535u)),16)); }
case UINT32_C(0x3202b2): { /* mov byte ptr es:[0x3404], al */ tick(s,UINT32_C(0x3202b2),4); wr(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3202b6): { /* les bx, ptr [bp - 0x4be] */ tick(s,UINT32_C(0x3202b6),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffb42) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3202ba): { /* or byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x3202ba),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3202bf): { /* and byte ptr es:[bx + 0x18], 0xef */ tick(s,UINT32_C(0x3202bf),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xef),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3202c4): { /* mov word ptr es:[bx + 0x16], 0 */ tick(s,UINT32_C(0x3202c4),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3202ca): { /* mov word ptr es:[bx + 0x14], 0 */ tick(s,UINT32_C(0x3202ca),6); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3202d0): { /* sub ax, ax */ tick(s,UINT32_C(0x3202d0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3202d2): { /* mov word ptr es:[bx + 0xa], ax */ tick(s,UINT32_C(0x3202d2),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3202d6): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x3202d6),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3202da): { /* push 0x40 */ tick(s,UINT32_C(0x3202da),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x3202dc): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3202dc),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2e1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3202e1): { /* add sp, 2 */ tick(s,UINT32_C(0x3202e1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3202e4): { /* mov es, word ptr [0x6df4] */ tick(s,UINT32_C(0x3202e4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6df4))&65535u)),16)); }
case UINT32_C(0x3202e8): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x3202e8),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3202ec): { /* push ax */ tick(s,UINT32_C(0x3202ec),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3202ed): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x3202ed),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x2f2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3202f2): { /* add sp, 2 */ tick(s,UINT32_C(0x3202f2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3202f5): { /* mov es, word ptr [0x6e00] */ tick(s,UINT32_C(0x3202f5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e00))&65535u)),16)); }
case UINT32_C(0x3202f9): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x3202f9),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x3202fe): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3202fe),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x303),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x320303): { /* add sp, 2 */ tick(s,UINT32_C(0x320303),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320306): { /* pop ds */ tick(s,UINT32_C(0x320306),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x320307): { /* leave  */ tick(s,UINT32_C(0x320307),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320308): { /* retf  */ tick(s,UINT32_C(0x320308),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x320309): { /* nop  */ tick(s,UINT32_C(0x320309),1);  }
case UINT32_C(0x32030a): { /* cmp byte ptr [bp - 0x4ae], 0xb */ tick(s,UINT32_C(0x32030a),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffb52) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x32030f): { /* je 0x320314 */ tick(s,UINT32_C(0x32030f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x320314))&65535u));return;} }
case UINT32_C(0x320311): { /* jmp 0x3203ba */ tick(s,UINT32_C(0x320311),3); s->ip=(sb(s,CS)+((UINT32_C(0x3203ba))&65535u));return; }
case UINT32_C(0x320314): { /* mov ax, word ptr [bp - 0x4a8] */ tick(s,UINT32_C(0x320314),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffb58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320318): { /* or ax, word ptr [bp - 0x4aa] */ tick(s,UINT32_C(0x320318),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffb56) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32031c): { /* jne 0x320321 */ tick(s,UINT32_C(0x32031c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x320321))&65535u));return;} }
case UINT32_C(0x32031e): { /* jmp 0x3203ba */ tick(s,UINT32_C(0x32031e),3); s->ip=(sb(s,CS)+((UINT32_C(0x3203ba))&65535u));return; }
case UINT32_C(0x320321): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x320321),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x320324): { /* mov word ptr [bp - 0x4be], bx */ tick(s,UINT32_C(0x320324),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffb42) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x320328): { /* mov word ptr [bp - 0x4bc], es */ tick(s,UINT32_C(0x320328),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffb44) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x32032c): { /* test byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x32032c),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x320331): { /* jne 0x32036e */ tick(s,UINT32_C(0x320331),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x32036e))&65535u));return;} }
case UINT32_C(0x320333): { /* and byte ptr es:[bx + 0x18], 0xf7 */ tick(s,UINT32_C(0x320333),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xf7),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x320338): { /* push 0x338 */ tick(s,UINT32_C(0x320338),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x32033b): { /* push 0xa42 */ tick(s,UINT32_C(0x32033b),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x32033e): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x32033e),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x343),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x320340): { /* adc dx, word ptr [bx + si - 0x7cfe] */ tick(s,UINT32_C(0x320340),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffff8302) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x320344);return;
case UINT32_C(0x320343): { /* add sp, 4 */ tick(s,UINT32_C(0x320343),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x320346);return;
case UINT32_C(0x320344): { /* les ax, ptr [si] */ tick(s,UINT32_C(0x320344),2); uint32_t a=(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x320346): { /* mov es, word ptr [0x6dfe] */ tick(s,UINT32_C(0x320346),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dfe))&65535u)),16)); }
case UINT32_C(0x32034a): { /* mov cl, byte ptr es:[0x3404] */ tick(s,UINT32_C(0x32034a),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32034f): { /* sub ch, ch */ tick(s,UINT32_C(0x32034f),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x320351): { /* cmp cx, ax */ tick(s,UINT32_C(0x320351),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x320353): { /* jbe 0x320358 */ tick(s,UINT32_C(0x320353),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x320358))&65535u));return;} }
case UINT32_C(0x320355): { /* jmp 0x32036e */ if(rd(s,UINT32_C(0x320355),16)==0x9090){record_tick(s,UINT32_C(0x320355));record_tick(s,UINT32_C(0x320356));s->ip=UINT32_C(0x320357);return;}tick(s,UINT32_C(0x320355),2); s->ip=(sb(s,CS)+((UINT32_C(0x32036e))&65535u));return; }
case UINT32_C(0x320357): { /* nop  */ tick(s,UINT32_C(0x320357),1);  }
case UINT32_C(0x320358): { /* push 0x338 */ tick(s,UINT32_C(0x320358),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x32035b): { /* push 0xa42 */ tick(s,UINT32_C(0x32035b),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x32035e): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x32035e),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x363),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x320363): { /* add sp, 4 */ tick(s,UINT32_C(0x320363),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320366): { /* mov es, word ptr [0x6dfe] */ tick(s,UINT32_C(0x320366),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dfe))&65535u)),16)); }
case UINT32_C(0x32036a): { /* mov byte ptr es:[0x3404], al */ tick(s,UINT32_C(0x32036a),4); wr(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32036e): { /* les bx, ptr [bp - 0x4be] */ tick(s,UINT32_C(0x32036e),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffb42) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x320372): { /* or byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x320372),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x320377): { /* and byte ptr es:[bx + 0x18], 0xef */ tick(s,UINT32_C(0x320377),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xef),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x32037c): { /* mov word ptr es:[bx + 0x16], 0 */ tick(s,UINT32_C(0x32037c),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x320382): { /* mov word ptr es:[bx + 0x14], 0 */ tick(s,UINT32_C(0x320382),6); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x320388): { /* sub ax, ax */ tick(s,UINT32_C(0x320388),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32038a): { /* mov word ptr es:[bx + 0xa], ax */ tick(s,UINT32_C(0x32038a),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x32038e): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x32038e),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x320392): { /* push 0x40 */ tick(s,UINT32_C(0x320392),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x320394): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x320394),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x399),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x320399): { /* add sp, 2 */ tick(s,UINT32_C(0x320399),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32039c): { /* mov es, word ptr [0x6df4] */ tick(s,UINT32_C(0x32039c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6df4))&65535u)),16)); }
case UINT32_C(0x3203a0): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x3203a0),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3203a4): { /* push ax */ tick(s,UINT32_C(0x3203a4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3203a5): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x3203a5),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x3aa),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3203aa): { /* add sp, 2 */ tick(s,UINT32_C(0x3203aa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3203ad): { /* push 9 */ tick(s,UINT32_C(0x3203ad),2); push(s,UINT32_C(0x9),16); }
case UINT32_C(0x3203af): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3203af),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x3b4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3203b4): { /* add sp, 2 */ tick(s,UINT32_C(0x3203b4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3203b7): { /* pop ds */ tick(s,UINT32_C(0x3203b7),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3203b8): { /* leave  */ tick(s,UINT32_C(0x3203b8),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3203b9): { /* retf  */ tick(s,UINT32_C(0x3203b9),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3203ba): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x3203ba),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3203bd): { /* mov word ptr [bp - 0x4be], bx */ tick(s,UINT32_C(0x3203bd),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffb42) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3203c1): { /* mov word ptr [bp - 0x4bc], es */ tick(s,UINT32_C(0x3203c1),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffb44) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3203c5): { /* mov word ptr es:[bx + 0x1a], 3 */ tick(s,UINT32_C(0x3203c5),6); wr(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3),16); }
case UINT32_C(0x3203cb): { /* test byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x3203cb),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3203d0): { /* jne 0x32040c */ tick(s,UINT32_C(0x3203d0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x32040c))&65535u));return;} }
case UINT32_C(0x3203d2): { /* and byte ptr es:[bx + 0x18], 0xf7 */ tick(s,UINT32_C(0x3203d2),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xf7),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3203d7): { /* push 0x338 */ tick(s,UINT32_C(0x3203d7),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3203da): { /* push 0xa42 */ tick(s,UINT32_C(0x3203da),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x3203dd): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x3203dd),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x3e2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3203e2): { /* add sp, 4 */ tick(s,UINT32_C(0x3203e2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3203e5): { /* mov es, word ptr [0x6dfe] */ tick(s,UINT32_C(0x3203e5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dfe))&65535u)),16)); }
case UINT32_C(0x3203e9): { /* mov cl, byte ptr es:[0x3404] */ tick(s,UINT32_C(0x3203e9),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3203ee): { /* sub ch, ch */ tick(s,UINT32_C(0x3203ee),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3203f0): { /* cmp cx, ax */ tick(s,UINT32_C(0x3203f0),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3203f2): { /* jbe 0x3203f6 */ tick(s,UINT32_C(0x3203f2),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3203f6))&65535u));return;} }
case UINT32_C(0x3203f4): { /* jmp 0x32040c */ if(rd(s,UINT32_C(0x3203f4),16)==0x9090){record_tick(s,UINT32_C(0x3203f4));record_tick(s,UINT32_C(0x3203f5));s->ip=UINT32_C(0x3203f6);return;}tick(s,UINT32_C(0x3203f4),2); s->ip=(sb(s,CS)+((UINT32_C(0x32040c))&65535u));return; }
case UINT32_C(0x3203f6): { /* push 0x338 */ tick(s,UINT32_C(0x3203f6),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3203f9): { /* push 0xa42 */ tick(s,UINT32_C(0x3203f9),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x3203fc): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x3203fc),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x401),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x320401): { /* add sp, 4 */ tick(s,UINT32_C(0x320401),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320404): { /* mov es, word ptr [0x6dfe] */ tick(s,UINT32_C(0x320404),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dfe))&65535u)),16)); }
case UINT32_C(0x320408): { /* mov byte ptr es:[0x3404], al */ tick(s,UINT32_C(0x320408),4); wr(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32040c): { /* les bx, ptr [bp - 0x4be] */ tick(s,UINT32_C(0x32040c),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffb42) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x320410): { /* or byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x320410),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x320415): { /* and byte ptr es:[bx + 0x18], 0xef */ tick(s,UINT32_C(0x320415),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xef),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x32041a): { /* cmp byte ptr [bp - 0x4ae], 0xb */ tick(s,UINT32_C(0x32041a),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffb52) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x32041f): { /* jne 0x32044a */ tick(s,UINT32_C(0x32041f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x32044a))&65535u));return;} }
case UINT32_C(0x320421): { /* mov word ptr es:[bx + 0x16], 7 */ tick(s,UINT32_C(0x320421),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x7),16); }
case UINT32_C(0x320427): { /* mov word ptr es:[bx + 0x14], 0 */ tick(s,UINT32_C(0x320427),6); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x32042d): { /* mov ax, word ptr [bp - 0x4a6] */ tick(s,UINT32_C(0x32042d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffb5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320431): { /* mov dx, word ptr [bp - 0x4a4] */ tick(s,UINT32_C(0x320431),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffb5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320435): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x320435),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x320439): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x320439),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x32043d): { /* sub ax, ax */ tick(s,UINT32_C(0x32043d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32043f): { /* mov word ptr es:[bx + 6], ax */ tick(s,UINT32_C(0x32043f),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x320443): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x320443),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x320447): { /* jmp 0x32046c */ if(rd(s,UINT32_C(0x320447),16)==0x9090){record_tick(s,UINT32_C(0x320447));record_tick(s,UINT32_C(0x320448));s->ip=UINT32_C(0x320449);return;}tick(s,UINT32_C(0x320447),2); s->ip=(sb(s,CS)+((UINT32_C(0x32046c))&65535u));return; }
case UINT32_C(0x320449): { /* nop  */ tick(s,UINT32_C(0x320449),1);  }
case UINT32_C(0x32044a): { /* les bx, ptr [bp - 0x4be] */ tick(s,UINT32_C(0x32044a),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffb42) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x32044e): { /* mov word ptr es:[bx + 0x16], 0 */ tick(s,UINT32_C(0x32044e),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x320454): { /* mov ax, word ptr [bp - 0x4ac] */ tick(s,UINT32_C(0x320454),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffb54) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320458): { /* mov word ptr es:[bx + 0x14], ax */ tick(s,UINT32_C(0x320458),4); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x32045c): { /* mov ax, word ptr [bp - 0x4aa] */ tick(s,UINT32_C(0x32045c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffb56) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320460): { /* mov dx, word ptr [bp - 0x4a8] */ tick(s,UINT32_C(0x320460),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffb58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320464): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x320464),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x320468): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x320468),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x32046c): { /* mov es, word ptr [0x6e02] */ tick(s,UINT32_C(0x32046c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e02))&65535u)),16)); }
case UINT32_C(0x320470): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x320470),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x320476): { /* je 0x32049c */ tick(s,UINT32_C(0x320476),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x32049c))&65535u));return;} }
case UINT32_C(0x320478): { /* push 0 */ tick(s,UINT32_C(0x320478),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x32047a): { /* lea ax, [bp - 0x25c] */ tick(s,UINT32_C(0x32047a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffda4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32047e): { /* push ss */ tick(s,UINT32_C(0x32047e),1); push(s,s->seg[2],16); }
case UINT32_C(0x32047f): { /* push ax */ tick(s,UINT32_C(0x32047f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x320480): { /* lcall 0x250, 0x10c8 */ tick(s,UINT32_C(0x320480),5); uint32_t selector=UINT32_C(0x250),offset=UINT32_C(0x10c8);push(s,s->seg[CS],16);push(s,UINT32_C(0x485),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x320485): { /* add sp, 4 */ tick(s,UINT32_C(0x320485),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320488): { /* push dx */ tick(s,UINT32_C(0x320488),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x320489): { /* push ax */ tick(s,UINT32_C(0x320489),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x32048a): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x32048a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x32048d): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x32048d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x320490): { /* push 0 */ tick(s,UINT32_C(0x320490),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x320492): { /* push 0xc */ tick(s,UINT32_C(0x320492),2); push(s,UINT32_C(0xc),16); }
case UINT32_C(0x320494): { /* lcall 0x250, 0x1038 */ tick(s,UINT32_C(0x320494),5); uint32_t selector=UINT32_C(0x250),offset=UINT32_C(0x1038);push(s,s->seg[CS],16);push(s,UINT32_C(0x499),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x320499): { /* add sp, 0xe */ tick(s,UINT32_C(0x320499),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32049c): { /* mov es, word ptr [0x6dfa] */ tick(s,UINT32_C(0x32049c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dfa))&65535u)),16)); }
case UINT32_C(0x3204a0): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x3204a0),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3204a5): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3204a5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3204a8): { /* cwde  */ tick(s,UINT32_C(0x3204a8),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3204a9): { /* push ax */ tick(s,UINT32_C(0x3204a9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3204aa): { /* push ds */ tick(s,UINT32_C(0x3204aa),1); push(s,s->seg[3],16); }
case UINT32_C(0x3204ab): { /* push 0x9ba */ tick(s,UINT32_C(0x3204ab),3); push(s,UINT32_C(0x9ba),16); }
case UINT32_C(0x3204ae): { /* lcall 0x290, 0x1c6e */ tick(s,UINT32_C(0x3204ae),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1c6e);push(s,s->seg[CS],16);push(s,UINT32_C(0x4b3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3204b3): { /* add sp, 6 */ tick(s,UINT32_C(0x3204b3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3204b6): { /* or dx, ax */ tick(s,UINT32_C(0x3204b6),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3204b8): { /* jne 0x3204c5 */ tick(s,UINT32_C(0x3204b8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3204c5))&65535u));return;} }
case UINT32_C(0x3204ba): { /* push 0x86 */ tick(s,UINT32_C(0x3204ba),3); push(s,UINT32_C(0x86),16); }
case UINT32_C(0x3204bd): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x3204bd),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x4c2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3204c2): { /* add sp, 2 */ tick(s,UINT32_C(0x3204c2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3204c5): { /* push 0xc */ tick(s,UINT32_C(0x3204c5),2); push(s,UINT32_C(0xc),16); }
case UINT32_C(0x3204c7): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3204c7),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x4cc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3204cc): { /* add sp, 2 */ tick(s,UINT32_C(0x3204cc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3204cf): { /* mov es, word ptr [0x6df4] */ tick(s,UINT32_C(0x3204cf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6df4))&65535u)),16)); }
case UINT32_C(0x3204d3): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x3204d3),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3204d9): { /* jne 0x3204dd */ tick(s,UINT32_C(0x3204d9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3204dd))&65535u));return;} }
case UINT32_C(0x3204db): { /* je 0x3204e6 */ tick(s,UINT32_C(0x3204db),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3204e6))&65535u));return;} }
case UINT32_C(0x3204dd): { /* mov word ptr [bp - 0x4c0], 1 */ tick(s,UINT32_C(0x3204dd),6); wr(s,(sb(s,2)+((UINT32_C(0xfffffb40) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x3204e3): { /* jmp 0x3204ec */ if(rd(s,UINT32_C(0x3204e3),16)==0x9090){record_tick(s,UINT32_C(0x3204e3));record_tick(s,UINT32_C(0x3204e4));s->ip=UINT32_C(0x3204e5);return;}tick(s,UINT32_C(0x3204e3),2); s->ip=(sb(s,CS)+((UINT32_C(0x3204ec))&65535u));return; }
case UINT32_C(0x3204e5): { /* nop  */ tick(s,UINT32_C(0x3204e5),1);  }
case UINT32_C(0x3204e6): { /* mov word ptr [bp - 0x4c0], 0 */ tick(s,UINT32_C(0x3204e6),6); wr(s,(sb(s,2)+((UINT32_C(0xfffffb40) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3204ec): { /* mov al, byte ptr [bp - 0x4c0] */ tick(s,UINT32_C(0x3204ec),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffb40) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3204f0): { /* push ax */ tick(s,UINT32_C(0x3204f0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3204f1): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x3204f1),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x4f6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3204f6): { /* add sp, 2 */ tick(s,UINT32_C(0x3204f6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3204f9): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x3204f9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3204fc): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x3204fc),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3204ff): { /* lcall 0x230, 0x38c */ tick(s,UINT32_C(0x3204ff),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x38c);push(s,s->seg[CS],16);push(s,UINT32_C(0x504),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x320504): { /* add sp, 4 */ tick(s,UINT32_C(0x320504),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320507): { /* les bx, ptr [bp - 0x4be] */ tick(s,UINT32_C(0x320507),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffb42) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x32050b): { /* push word ptr es:[bx + 0x16] */ tick(s,UINT32_C(0x32050b),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x32050f): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x32050f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x514),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x320514): { /* add sp, 2 */ tick(s,UINT32_C(0x320514),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320517): { /* mov es, word ptr [0x6e02] */ tick(s,UINT32_C(0x320517),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e02))&65535u)),16)); }
case UINT32_C(0x32051b): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x32051b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x320521): { /* je 0x320534 */ tick(s,UINT32_C(0x320521),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x320534))&65535u));return;} }
case UINT32_C(0x320523): { /* lea ax, [bp - 0x25c] */ tick(s,UINT32_C(0x320523),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffda4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320527): { /* push ss */ tick(s,UINT32_C(0x320527),1); push(s,s->seg[2],16); }
case UINT32_C(0x320528): { /* push ax */ tick(s,UINT32_C(0x320528),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x320529): { /* lcall 0x228, 0xf98 */ tick(s,UINT32_C(0x320529),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0xf98);push(s,s->seg[CS],16);push(s,UINT32_C(0x52e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x32052e): { /* add sp, 4 */ tick(s,UINT32_C(0x32052e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320531): { /* jmp 0x320542 */ if(rd(s,UINT32_C(0x320531),16)==0x9090){record_tick(s,UINT32_C(0x320531));record_tick(s,UINT32_C(0x320532));s->ip=UINT32_C(0x320533);return;}tick(s,UINT32_C(0x320531),2); s->ip=(sb(s,CS)+((UINT32_C(0x320542))&65535u));return; }
case UINT32_C(0x320533): { /* nop  */ tick(s,UINT32_C(0x320533),1);  }
case UINT32_C(0x320534): { /* lea ax, [bp - 0x4ba] */ tick(s,UINT32_C(0x320534),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffb46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320538): { /* push ss */ tick(s,UINT32_C(0x320538),1); push(s,s->seg[2],16); }
case UINT32_C(0x320539): { /* push ax */ tick(s,UINT32_C(0x320539),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x32053a): { /* lcall 0x228, 0xf98 */ tick(s,UINT32_C(0x32053a),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0xf98);push(s,s->seg[CS],16);push(s,UINT32_C(0x53f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x32053f): { /* add sp, 4 */ tick(s,UINT32_C(0x32053f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x320542): { /* mov es, word ptr [0x6e04] */ tick(s,UINT32_C(0x320542),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e04))&65535u)),16)); }
case UINT32_C(0x320546): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x320546),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32054c): { /* mov es, word ptr [0x6e06] */ tick(s,UINT32_C(0x32054c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e06))&65535u)),16)); }
case UINT32_C(0x320550): { /* or byte ptr es:[bx + 0x179a], 1 */ tick(s,UINT32_C(0x320550),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x320556): { /* jmp 0x320558 */ if(rd(s,UINT32_C(0x320556),16)==0x9090){record_tick(s,UINT32_C(0x320556));record_tick(s,UINT32_C(0x320557));s->ip=UINT32_C(0x320558);return;}tick(s,UINT32_C(0x320556),2); s->ip=(sb(s,CS)+((UINT32_C(0x320558))&65535u));return; }
case UINT32_C(0x320558): { /* pop ds */ tick(s,UINT32_C(0x320558),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x320559): { /* leave  */ tick(s,UINT32_C(0x320559),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32055a): { /* retf  */ tick(s,UINT32_C(0x32055a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x32055b): { /* nop  */ tick(s,UINT32_C(0x32055b),1);  }
case UINT32_C(0x32055c): { /* enter 2, 0 */ tick(s,UINT32_C(0x32055c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
s->ip=UINT32_C(0x320560);return;
default: fail(s,"untranslated instruction address"); }}
