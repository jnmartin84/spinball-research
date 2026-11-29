static void page_230(CPU *s) { switch(s->ip) {
case UINT32_C(0x230000): { /* lcall 0x6ff, 0x266b */ tick(s,UINT32_C(0x230000),5); uint32_t selector=UINT32_C(0x6ff),offset=UINT32_C(0x266b);push(s,s->seg[CS],16);push(s,UINT32_C(0x5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x230001): { /* imul sp, word ptr [0x6ff], 0x40 */ tick(s,UINT32_C(0x230001),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6ff))&65535u)),16),b=UINT32_C(0x40);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x230006);return;
case UINT32_C(0x230002): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x230002),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
s->ip=UINT32_C(0x230007);return;
case UINT32_C(0x230003): { /* inc word ptr [0x40] */ tick(s,UINT32_C(0x230003),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x40))&65535u)),v,16); }
s->ip=UINT32_C(0x230007);return;
case UINT32_C(0x230004): { /* push es */ tick(s,UINT32_C(0x230004),1); push(s,s->seg[0],16); }
case UINT32_C(0x230005): { /* inc ax */ tick(s,UINT32_C(0x230005),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230006): { /* add byte ptr [bx], bl */ tick(s,UINT32_C(0x230006),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x230008);return;
case UINT32_C(0x230007): { /* pop ds */ tick(s,UINT32_C(0x230007),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x230008): { /* leave  */ tick(s,UINT32_C(0x230008),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230009): { /* retf  */ tick(s,UINT32_C(0x230009),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x23000a): { /* enter 4, 0 */ tick(s,UINT32_C(0x23000a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
s->ip=UINT32_C(0x23000e);return;
case UINT32_C(0x23000c): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x23000c),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x23000e): { /* push ds */ tick(s,UINT32_C(0x23000e),1); push(s,s->seg[3],16); }
case UINT32_C(0x23000f): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x23000f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230012): { /* mov ds, ax */ tick(s,UINT32_C(0x230012),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x230014): { /* mov es, word ptr [0x6bb6] */ tick(s,UINT32_C(0x230014),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb6))&65535u)),16)); }
case UINT32_C(0x230018): { /* mov al, byte ptr es:[0x3498] */ tick(s,UINT32_C(0x230018),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3498))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23001c): { /* sub ah, ah */ tick(s,UINT32_C(0x23001c),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x23001e): { /* shl ax, 3 */ tick(s,UINT32_C(0x23001e),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x3),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230021): { /* add ax, 0x3706 */ tick(s,UINT32_C(0x230021),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3706),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230024): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x230024),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x230027): { /* mov word ptr [bp - 2], 0x338 */ tick(s,UINT32_C(0x230027),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x338),16); }
s->ip=UINT32_C(0x23002c);return;
case UINT32_C(0x230028): { /* inc si */ tick(s,UINT32_C(0x230028),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x230029);return;
case UINT32_C(0x23002c): { /* mov ax, word ptr [bp + 0x10] */ tick(s,UINT32_C(0x23002c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23002f): { /* jmp 0x23013c */ tick(s,UINT32_C(0x23002f),3); s->ip=(sb(s,CS)+((UINT32_C(0x23013c))&65535u));return; }
case UINT32_C(0x230031): { /* add sp, ax */ tick(s,UINT32_C(0x230031),2); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x230033);return;
case UINT32_C(0x230032): { /* les bx, ptr [bp + 0x12] */ tick(s,UINT32_C(0x230032),3); uint32_t a=(sb(s,2)+((UINT32_C(0x12) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x230035);return;
case UINT32_C(0x230033): { /* pop si */ tick(s,UINT32_C(0x230033),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230034): { /* adc ah, byte ptr [0x7f80] */ tick(s,UINT32_C(0x230034),4); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x7f80))&65535u)),8),v=alu(s,1,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x230038);return;
case UINT32_C(0x230035): { /* cmp byte ptr es:[bx + 6], 9 */ tick(s,UINT32_C(0x230035),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x23003a);return;
case UINT32_C(0x230038): { /* push es */ tick(s,UINT32_C(0x230038),1); push(s,s->seg[0],16); }
case UINT32_C(0x230039): { /* or word ptr [si + 0x18], si */ tick(s,UINT32_C(0x230039),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x18) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x18) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x23003c);return;
case UINT32_C(0x23003a): { /* je 0x230054 */ tick(s,UINT32_C(0x23003a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230054))&65535u));return;} }
case UINT32_C(0x23003c): { /* cmp byte ptr es:[bx + 0x14], 0xb */ tick(s,UINT32_C(0x23003c),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x230041);return;
case UINT32_C(0x230040): { /* or si, word ptr [si + 0x11] */ tick(s,UINT32_C(0x230040),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x11) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x230043);return;
case UINT32_C(0x230041): { /* je 0x230054 */ tick(s,UINT32_C(0x230041),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230054))&65535u));return;} }
case UINT32_C(0x230043): { /* lea ax, [bx + 8] */ tick(s,UINT32_C(0x230043),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230046): { /* push es */ tick(s,UINT32_C(0x230046),1); push(s,s->seg[0],16); }
case UINT32_C(0x230047): { /* push ax */ tick(s,UINT32_C(0x230047),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x230048): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x230048),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x4d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x23004d): { /* add sp, 4 */ tick(s,UINT32_C(0x23004d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x230050);return;
case UINT32_C(0x23004e): { /* les ax, ptr [si] */ tick(s,UINT32_C(0x23004e),2); uint32_t a=(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230050): { /* or al, al */ tick(s,UINT32_C(0x230050),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230052): { /* jne 0x23006a */ tick(s,UINT32_C(0x230052),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23006a))&65535u));return;} }
case UINT32_C(0x230054): { /* mov ax, word ptr [bp + 0x12] */ tick(s,UINT32_C(0x230054),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x12) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230057): { /* mov dx, word ptr [bp + 0x14] */ tick(s,UINT32_C(0x230057),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x14) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x23005a);return;
case UINT32_C(0x230059): { /* adc al, 5 */ tick(s,UINT32_C(0x230059),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,1,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x23005b);return;
case UINT32_C(0x23005a): { /* add ax, 8 */ tick(s,UINT32_C(0x23005a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x23005d);return;
case UINT32_C(0x23005b): { /* or byte ptr [bx + si], al */ tick(s,UINT32_C(0x23005b),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x23005d): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x23005d),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x230060);return;
case UINT32_C(0x23005f): { /* cld  */ tick(s,UINT32_C(0x23005f),1); s->flags&=~DF; }
case UINT32_C(0x230060): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x230060),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x230064): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x230064),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x230068);return;
case UINT32_C(0x230065): { /* mov word ptr [bx + 6], dx */ tick(s,UINT32_C(0x230065),3); wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x230068);return;
case UINT32_C(0x230066): { /* push di */ tick(s,UINT32_C(0x230066),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x230067): { /* push es */ tick(s,UINT32_C(0x230067),1); push(s,s->seg[0],16); }
case UINT32_C(0x230068): { /* jmp 0x230070 */ if(rd(s,UINT32_C(0x230068),16)==0x9090){record_tick(s,UINT32_C(0x230068));record_tick(s,UINT32_C(0x230069));s->ip=UINT32_C(0x23006a);return;}tick(s,UINT32_C(0x230068),2); s->ip=(sb(s,CS)+((UINT32_C(0x230070))&65535u));return; }
case UINT32_C(0x23006a): { /* sub al, al */ tick(s,UINT32_C(0x23006a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23006c): { /* pop ds */ tick(s,UINT32_C(0x23006c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x23006d): { /* leave  */ tick(s,UINT32_C(0x23006d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23006e): { /* retf  */ tick(s,UINT32_C(0x23006e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x23006f): { /* nop  */ tick(s,UINT32_C(0x23006f),1);  }
case UINT32_C(0x230070): { /* jmp 0x230154 */ tick(s,UINT32_C(0x230070),3); s->ip=(sb(s,CS)+((UINT32_C(0x230154))&65535u));return; }
case UINT32_C(0x230071): { /* loope 0x230073 */ tick(s,UINT32_C(0x230071),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))-1) & UINT32_C(0xffff)) << 0);if(((s->r[1] >> 0) & UINT32_C(0xffff))&&((s->flags&ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x230073))&65535u));return;} }
case UINT32_C(0x230073): { /* nop  */ tick(s,UINT32_C(0x230073),1);  }
case UINT32_C(0x230074): { /* les bx, ptr [bp + 0x12] */ tick(s,UINT32_C(0x230074),3); uint32_t a=(sb(s,2)+((UINT32_C(0x12) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230077): { /* cmp byte ptr es:[bx + 6], 9 */ tick(s,UINT32_C(0x230077),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x23007c): { /* je 0x230096 */ tick(s,UINT32_C(0x23007c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230096))&65535u));return;} }
case UINT32_C(0x23007e): { /* cmp byte ptr es:[bx + 0x14], 0xb */ tick(s,UINT32_C(0x23007e),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x230083);return;
case UINT32_C(0x23007f): { /* cmp byte ptr [bx + 0x14], 0xb */ tick(s,UINT32_C(0x23007f),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x230083): { /* je 0x230096 */ tick(s,UINT32_C(0x230083),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230096))&65535u));return;} }
case UINT32_C(0x230085): { /* lea ax, [bx + 8] */ tick(s,UINT32_C(0x230085),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230088): { /* push es */ tick(s,UINT32_C(0x230088),1); push(s,s->seg[0],16); }
case UINT32_C(0x230089): { /* push ax */ tick(s,UINT32_C(0x230089),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23008a): { /* lcall 0x230, 0x3a */ tick(s,UINT32_C(0x23008a),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3a);push(s,s->seg[CS],16);push(s,UINT32_C(0x8f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x23008f): { /* add sp, 4 */ tick(s,UINT32_C(0x23008f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230092): { /* or al, al */ tick(s,UINT32_C(0x230092),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230094): { /* jne 0x2300ac */ tick(s,UINT32_C(0x230094),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2300ac))&65535u));return;} }
case UINT32_C(0x230096): { /* mov ax, word ptr [bp + 0x12] */ tick(s,UINT32_C(0x230096),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x12) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230099): { /* mov dx, word ptr [bp + 0x14] */ tick(s,UINT32_C(0x230099),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x14) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23009c): { /* add ax, 8 */ tick(s,UINT32_C(0x23009c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23009f): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x23009f),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2300a2): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x2300a2),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2300a6): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x2300a6),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2300aa): { /* jmp 0x2300b2 */ if(rd(s,UINT32_C(0x2300aa),16)==0x9090){record_tick(s,UINT32_C(0x2300aa));record_tick(s,UINT32_C(0x2300ab));s->ip=UINT32_C(0x2300ac);return;}tick(s,UINT32_C(0x2300aa),2); s->ip=(sb(s,CS)+((UINT32_C(0x2300b2))&65535u));return; }
case UINT32_C(0x2300ac): { /* sub al, al */ tick(s,UINT32_C(0x2300ac),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2300ae): { /* pop ds */ tick(s,UINT32_C(0x2300ae),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2300af): { /* leave  */ tick(s,UINT32_C(0x2300af),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2300b0): { /* retf  */ tick(s,UINT32_C(0x2300b0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2300b1): { /* nop  */ tick(s,UINT32_C(0x2300b1),1);  }
case UINT32_C(0x2300b2): { /* jmp 0x230154 */ tick(s,UINT32_C(0x2300b2),3); s->ip=(sb(s,CS)+((UINT32_C(0x230154))&65535u));return; }
case UINT32_C(0x2300b5): { /* nop  */ tick(s,UINT32_C(0x2300b5),1);  }
case UINT32_C(0x2300b6): { /* les bx, ptr [bp + 0x12] */ tick(s,UINT32_C(0x2300b6),3); uint32_t a=(sb(s,2)+((UINT32_C(0x12) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2300b9): { /* cmp byte ptr es:[bx + 7], 9 */ tick(s,UINT32_C(0x2300b9),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x7) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2300be): { /* je 0x2300da */ tick(s,UINT32_C(0x2300be),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2300da))&65535u));return;} }
case UINT32_C(0x2300c0): { /* cmp byte ptr es:[bx + 0x26c], 0xb */ tick(s,UINT32_C(0x2300c0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x26c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x2300c6): { /* je 0x2300da */ tick(s,UINT32_C(0x2300c6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2300da))&65535u));return;} }
case UINT32_C(0x2300c8): { /* lea ax, [bx + 0x260] */ tick(s,UINT32_C(0x2300c8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x260) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2300cc): { /* push es */ tick(s,UINT32_C(0x2300cc),1); push(s,s->seg[0],16); }
case UINT32_C(0x2300cd): { /* push ax */ tick(s,UINT32_C(0x2300cd),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2300ce): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x2300ce),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0xd3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2300d3): { /* add sp, 4 */ tick(s,UINT32_C(0x2300d3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2300d6): { /* or al, al */ tick(s,UINT32_C(0x2300d6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2300d8): { /* jne 0x2300f0 */ tick(s,UINT32_C(0x2300d8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2300f0))&65535u));return;} }
case UINT32_C(0x2300da): { /* mov ax, word ptr [bp + 0x12] */ tick(s,UINT32_C(0x2300da),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x12) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2300dd): { /* mov dx, word ptr [bp + 0x14] */ tick(s,UINT32_C(0x2300dd),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x14) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2300e0): { /* add ax, 0x260 */ tick(s,UINT32_C(0x2300e0),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x260),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2300e3): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x2300e3),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2300e6): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x2300e6),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2300ea): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x2300ea),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2300ee): { /* jmp 0x2300f6 */ if(rd(s,UINT32_C(0x2300ee),16)==0x9090){record_tick(s,UINT32_C(0x2300ee));record_tick(s,UINT32_C(0x2300ef));s->ip=UINT32_C(0x2300f0);return;}tick(s,UINT32_C(0x2300ee),2); s->ip=(sb(s,CS)+((UINT32_C(0x2300f6))&65535u));return; }
case UINT32_C(0x2300f0): { /* sub al, al */ tick(s,UINT32_C(0x2300f0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2300f2): { /* pop ds */ tick(s,UINT32_C(0x2300f2),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2300f3): { /* leave  */ tick(s,UINT32_C(0x2300f3),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2300f4): { /* retf  */ tick(s,UINT32_C(0x2300f4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2300f5): { /* nop  */ tick(s,UINT32_C(0x2300f5),1);  }
case UINT32_C(0x2300f6): { /* jmp 0x230154 */ if(rd(s,UINT32_C(0x2300f6),16)==0x9090){record_tick(s,UINT32_C(0x2300f6));record_tick(s,UINT32_C(0x2300f7));s->ip=UINT32_C(0x2300f8);return;}tick(s,UINT32_C(0x2300f6),2); s->ip=(sb(s,CS)+((UINT32_C(0x230154))&65535u));return; }
case UINT32_C(0x2300f8): { /* les bx, ptr [bp + 0x12] */ tick(s,UINT32_C(0x2300f8),3); uint32_t a=(sb(s,2)+((UINT32_C(0x12) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2300fb): { /* cmp byte ptr es:[bx + 7], 9 */ tick(s,UINT32_C(0x2300fb),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x7) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x230100);return;
case UINT32_C(0x2300ff): { /* or word ptr [si + 0x1a], si */ tick(s,UINT32_C(0x2300ff),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1a) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x1a) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x230102);return;
case UINT32_C(0x230100): { /* je 0x23011c */ tick(s,UINT32_C(0x230100),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23011c))&65535u));return;} }
case UINT32_C(0x230102): { /* cmp byte ptr es:[bx + 0x26c], 0xb */ tick(s,UINT32_C(0x230102),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x26c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x230108): { /* je 0x23011c */ tick(s,UINT32_C(0x230108),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23011c))&65535u));return;} }
case UINT32_C(0x23010a): { /* lea ax, [bx + 0x260] */ tick(s,UINT32_C(0x23010a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x260) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23010e): { /* push es */ tick(s,UINT32_C(0x23010e),1); push(s,s->seg[0],16); }
case UINT32_C(0x23010f): { /* push ax */ tick(s,UINT32_C(0x23010f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x230110): { /* lcall 0x230, 0x3a */ tick(s,UINT32_C(0x230110),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3a);push(s,s->seg[CS],16);push(s,UINT32_C(0x115),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x230115): { /* add sp, 4 */ tick(s,UINT32_C(0x230115),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230118): { /* or al, al */ tick(s,UINT32_C(0x230118),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23011a): { /* jne 0x230132 */ tick(s,UINT32_C(0x23011a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230132))&65535u));return;} }
case UINT32_C(0x23011c): { /* mov ax, word ptr [bp + 0x12] */ tick(s,UINT32_C(0x23011c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x12) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23011f): { /* mov dx, word ptr [bp + 0x14] */ tick(s,UINT32_C(0x23011f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x14) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230122): { /* add ax, 0x260 */ tick(s,UINT32_C(0x230122),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x260),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230125): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x230125),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230128): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x230128),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23012c): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x23012c),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x230130): { /* jmp 0x230138 */ if(rd(s,UINT32_C(0x230130),16)==0x9090){record_tick(s,UINT32_C(0x230130));record_tick(s,UINT32_C(0x230131));s->ip=UINT32_C(0x230132);return;}tick(s,UINT32_C(0x230130),2); s->ip=(sb(s,CS)+((UINT32_C(0x230138))&65535u));return; }
case UINT32_C(0x230132): { /* sub al, al */ tick(s,UINT32_C(0x230132),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230134): { /* pop ds */ tick(s,UINT32_C(0x230134),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x230135): { /* leave  */ tick(s,UINT32_C(0x230135),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230136): { /* retf  */ tick(s,UINT32_C(0x230136),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x230137): { /* nop  */ tick(s,UINT32_C(0x230137),1);  }
case UINT32_C(0x230138): { /* jmp 0x230154 */ if(rd(s,UINT32_C(0x230138),16)==0x9090){record_tick(s,UINT32_C(0x230138));record_tick(s,UINT32_C(0x230139));s->ip=UINT32_C(0x23013a);return;}tick(s,UINT32_C(0x230138),2); s->ip=(sb(s,CS)+((UINT32_C(0x230154))&65535u));return; }
case UINT32_C(0x23013a): { /* jmp 0x230154 */ if(rd(s,UINT32_C(0x23013a),16)==0x9090){record_tick(s,UINT32_C(0x23013a));record_tick(s,UINT32_C(0x23013b));s->ip=UINT32_C(0x23013c);return;}tick(s,UINT32_C(0x23013a),2); s->ip=(sb(s,CS)+((UINT32_C(0x230154))&65535u));return; }
case UINT32_C(0x23013c): { /* or ax, ax */ tick(s,UINT32_C(0x23013c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23013e): { /* jne 0x230143 */ tick(s,UINT32_C(0x23013e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230143))&65535u));return;} }
case UINT32_C(0x230140): { /* jmp 0x230032 */ tick(s,UINT32_C(0x230140),3); s->ip=(sb(s,CS)+((UINT32_C(0x230032))&65535u));return; }
case UINT32_C(0x230143): { /* dec ax */ tick(s,UINT32_C(0x230143),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230144): { /* jne 0x230149 */ tick(s,UINT32_C(0x230144),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230149))&65535u));return;} }
case UINT32_C(0x230146): { /* jmp 0x230074 */ tick(s,UINT32_C(0x230146),3); s->ip=(sb(s,CS)+((UINT32_C(0x230074))&65535u));return; }
case UINT32_C(0x230149): { /* dec ax */ tick(s,UINT32_C(0x230149),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23014a): { /* jne 0x23014f */ tick(s,UINT32_C(0x23014a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23014f))&65535u));return;} }
case UINT32_C(0x23014c): { /* jmp 0x2300b6 */ tick(s,UINT32_C(0x23014c),3); s->ip=(sb(s,CS)+((UINT32_C(0x2300b6))&65535u));return; }
case UINT32_C(0x23014f): { /* dec ax */ tick(s,UINT32_C(0x23014f),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230150): { /* je 0x2300f8 */ tick(s,UINT32_C(0x230150),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2300f8))&65535u));return;} }
case UINT32_C(0x230152): { /* jmp 0x230154 */ if(rd(s,UINT32_C(0x230152),16)==0x9090){record_tick(s,UINT32_C(0x230152));record_tick(s,UINT32_C(0x230153));s->ip=UINT32_C(0x230154);return;}tick(s,UINT32_C(0x230152),2); s->ip=(sb(s,CS)+((UINT32_C(0x230154))&65535u));return; }
case UINT32_C(0x230154): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x230154),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230157): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x230157),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x23015a): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x23015a),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23015d): { /* mov ax, word ptr [0x72dc] */ tick(s,UINT32_C(0x23015d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x72dc))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230160): { /* shl ax, 7 */ tick(s,UINT32_C(0x230160),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x7),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230163): { /* xor ax, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x230163),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230167): { /* and ax, 0x380 */ tick(s,UINT32_C(0x230167),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x380),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23016a): { /* xor word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x23016a),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x23016e): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x23016e),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230172): { /* xor al, byte ptr [bp + 8] */ tick(s,UINT32_C(0x230172),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230175): { /* and ax, 1 */ tick(s,UINT32_C(0x230175),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230178): { /* xor word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x230178),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x23017c): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x23017c),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230180): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x230180),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230183): { /* shl cx, 1 */ tick(s,UINT32_C(0x230183),2); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230185): { /* xor al, cl */ tick(s,UINT32_C(0x230185),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230187): { /* and ax, 2 */ tick(s,UINT32_C(0x230187),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23018a): { /* xor word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x23018a),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x23018e): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x23018e),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230192): { /* mov cx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x230192),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230195): { /* shl cx, 5 */ tick(s,UINT32_C(0x230195),3); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x5),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230198): { /* xor al, cl */ tick(s,UINT32_C(0x230198),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23019a): { /* and ax, 0x60 */ tick(s,UINT32_C(0x23019a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x60),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23019d): { /* xor word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x23019d),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2301a1): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x2301a1),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2301a5): { /* mov cx, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x2301a5),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2301a8): { /* shl cx, 2 */ tick(s,UINT32_C(0x2301a8),3); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2301ab): { /* xor al, cl */ tick(s,UINT32_C(0x2301ab),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2301ad): { /* and ax, 0x1c */ tick(s,UINT32_C(0x2301ad),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1c),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2301b0): { /* xor word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x2301b0),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2301b4): { /* mov es, word ptr [0x6bb6] */ tick(s,UINT32_C(0x2301b4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb6))&65535u)),16)); }
case UINT32_C(0x2301b8): { /* inc byte ptr es:[0x3498] */ tick(s,UINT32_C(0x2301b8),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x3498))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x3498))&65535u)),v,8); }
case UINT32_C(0x2301bd): { /* mov al, 1 */ tick(s,UINT32_C(0x2301bd),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2301bf): { /* pop ds */ tick(s,UINT32_C(0x2301bf),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2301c0): { /* leave  */ tick(s,UINT32_C(0x2301c0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2301c1): { /* retf  */ tick(s,UINT32_C(0x2301c1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2301c2): { /* pop ds */ tick(s,UINT32_C(0x2301c2),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2301c3): { /* leave  */ tick(s,UINT32_C(0x2301c3),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2301c4): { /* retf  */ tick(s,UINT32_C(0x2301c4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2301c5): { /* nop  */ tick(s,UINT32_C(0x2301c5),1);  }
case UINT32_C(0x2301c6): { /* push bp */ tick(s,UINT32_C(0x2301c6),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2301c7): { /* mov bp, sp */ tick(s,UINT32_C(0x2301c7),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2301c9): { /* push si */ tick(s,UINT32_C(0x2301c9),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2301ca): { /* push ds */ tick(s,UINT32_C(0x2301ca),1); push(s,s->seg[3],16); }
case UINT32_C(0x2301cb): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2301cb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2301ce): { /* mov ds, ax */ tick(s,UINT32_C(0x2301ce),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2301d0): { /* mov si, word ptr [bp + 8] */ tick(s,UINT32_C(0x2301d0),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2301d3): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x2301d3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2301d6): { /* jmp 0x230218 */ if(rd(s,UINT32_C(0x2301d6),16)==0x9090){record_tick(s,UINT32_C(0x2301d6));record_tick(s,UINT32_C(0x2301d7));s->ip=UINT32_C(0x2301d8);return;}tick(s,UINT32_C(0x2301d6),2); s->ip=(sb(s,CS)+((UINT32_C(0x230218))&65535u));return; }
case UINT32_C(0x2301d8): { /* mov al, byte ptr [bp + 0xd] */ tick(s,UINT32_C(0x2301d8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2301db): { /* sub ah, ah */ tick(s,UINT32_C(0x2301db),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2301dd): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x2301dd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x2301e1): { /* mov byte ptr es:[si + 0x93c], al */ tick(s,UINT32_C(0x2301e1),5); wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2301e6): { /* mov al, byte ptr [bp + 0xc] */ tick(s,UINT32_C(0x2301e6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2301e9): { /* inc si */ tick(s,UINT32_C(0x2301e9),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2301ea): { /* mov byte ptr es:[si + 0x93c], al */ tick(s,UINT32_C(0x2301ea),5); wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2301ef): { /* inc si */ tick(s,UINT32_C(0x2301ef),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2301f0): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x2301f0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2301f3): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2301f3),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2301f6): { /* mov al, ah */ tick(s,UINT32_C(0x2301f6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2301f8): { /* mov ah, dl */ tick(s,UINT32_C(0x2301f8),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2301fa): { /* mov dl, dh */ tick(s,UINT32_C(0x2301fa),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2301fc): { /* sub dh, dh */ tick(s,UINT32_C(0x2301fc),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2301fe): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x2301fe),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230202): { /* mov byte ptr es:[si + 0x93c], al */ tick(s,UINT32_C(0x230202),5); wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x230207): { /* inc si */ tick(s,UINT32_C(0x230207),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230208): { /* mov al, byte ptr [bp + 0xa] */ tick(s,UINT32_C(0x230208),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23020b): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x23020b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x23020f): { /* mov byte ptr es:[si + 0x93c], al */ tick(s,UINT32_C(0x23020f),5); wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x230214): { /* jmp 0x230224 */ if(rd(s,UINT32_C(0x230214),16)==0x9090){record_tick(s,UINT32_C(0x230214));record_tick(s,UINT32_C(0x230215));s->ip=UINT32_C(0x230216);return;}tick(s,UINT32_C(0x230214),2); s->ip=(sb(s,CS)+((UINT32_C(0x230224))&65535u));return; }
case UINT32_C(0x230216): { /* jmp 0x230224 */ if(rd(s,UINT32_C(0x230216),16)==0x9090){record_tick(s,UINT32_C(0x230216));record_tick(s,UINT32_C(0x230217));s->ip=UINT32_C(0x230218);return;}tick(s,UINT32_C(0x230216),2); s->ip=(sb(s,CS)+((UINT32_C(0x230224))&65535u));return; }
case UINT32_C(0x230218): { /* dec ax */ tick(s,UINT32_C(0x230218),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230219): { /* je 0x230208 */ tick(s,UINT32_C(0x230219),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230208))&65535u));return;} }
case UINT32_C(0x23021b): { /* dec ax */ tick(s,UINT32_C(0x23021b),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23021c): { /* je 0x2301f0 */ tick(s,UINT32_C(0x23021c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2301f0))&65535u));return;} }
case UINT32_C(0x23021e): { /* dec ax */ tick(s,UINT32_C(0x23021e),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23021f): { /* dec ax */ tick(s,UINT32_C(0x23021f),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230220): { /* je 0x2301d8 */ tick(s,UINT32_C(0x230220),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2301d8))&65535u));return;} }
case UINT32_C(0x230222): { /* jmp 0x230224 */ if(rd(s,UINT32_C(0x230222),16)==0x9090){record_tick(s,UINT32_C(0x230222));record_tick(s,UINT32_C(0x230223));s->ip=UINT32_C(0x230224);return;}tick(s,UINT32_C(0x230222),2); s->ip=(sb(s,CS)+((UINT32_C(0x230224))&65535u));return; }
case UINT32_C(0x230224): { /* cmp byte ptr [bp + 0xe], 0 */ tick(s,UINT32_C(0x230224),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x230228): { /* je 0x23025c */ tick(s,UINT32_C(0x230228),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23025c))&65535u));return;} }
case UINT32_C(0x23022a): { /* les bx, ptr [bp + 0x10] */ tick(s,UINT32_C(0x23022a),3); uint32_t a=(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x23022d): { /* cmp byte ptr es:[bx + 6], 9 */ tick(s,UINT32_C(0x23022d),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x230232): { /* jne 0x230240 */ tick(s,UINT32_C(0x230232),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230240))&65535u));return;} }
case UINT32_C(0x230234): { /* mov es, word ptr [0x6bba] */ tick(s,UINT32_C(0x230234),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bba))&65535u)),16)); }
case UINT32_C(0x230238): { /* mov byte ptr es:[0xa41], 1 */ tick(s,UINT32_C(0x230238),6); wr(s,(sb(s,0)+((UINT32_C(0xa41))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x23023e): { /* jmp 0x23025a */ if(rd(s,UINT32_C(0x23023e),16)==0x9090){record_tick(s,UINT32_C(0x23023e));record_tick(s,UINT32_C(0x23023f));s->ip=UINT32_C(0x230240);return;}tick(s,UINT32_C(0x23023e),2); s->ip=(sb(s,CS)+((UINT32_C(0x23025a))&65535u));return; }
case UINT32_C(0x230240): { /* cmp byte ptr es:[bx + 0x14], 0xb */ tick(s,UINT32_C(0x230240),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x230245): { /* jne 0x230254 */ tick(s,UINT32_C(0x230245),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230254))&65535u));return;} }
case UINT32_C(0x230247): { /* mov es, word ptr [0x6bbc] */ tick(s,UINT32_C(0x230247),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbc))&65535u)),16)); }
case UINT32_C(0x23024b): { /* mov byte ptr es:[0x46], 1 */ tick(s,UINT32_C(0x23024b),6); wr(s,(sb(s,0)+((UINT32_C(0x46))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x230251): { /* jmp 0x23025a */ if(rd(s,UINT32_C(0x230251),16)==0x9090){record_tick(s,UINT32_C(0x230251));record_tick(s,UINT32_C(0x230252));s->ip=UINT32_C(0x230253);return;}tick(s,UINT32_C(0x230251),2); s->ip=(sb(s,CS)+((UINT32_C(0x23025a))&65535u));return; }
case UINT32_C(0x230253): { /* nop  */ tick(s,UINT32_C(0x230253),1);  }
case UINT32_C(0x230254): { /* sub al, al */ tick(s,UINT32_C(0x230254),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230256): { /* pop ds */ tick(s,UINT32_C(0x230256),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x230257): { /* pop si */ tick(s,UINT32_C(0x230257),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230258): { /* leave  */ tick(s,UINT32_C(0x230258),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230259): { /* retf  */ tick(s,UINT32_C(0x230259),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x23025a): { /* jmp 0x23028c */ if(rd(s,UINT32_C(0x23025a),16)==0x9090){record_tick(s,UINT32_C(0x23025a));record_tick(s,UINT32_C(0x23025b));s->ip=UINT32_C(0x23025c);return;}tick(s,UINT32_C(0x23025a),2); s->ip=(sb(s,CS)+((UINT32_C(0x23028c))&65535u));return; }
case UINT32_C(0x23025c): { /* les bx, ptr [bp + 0x10] */ tick(s,UINT32_C(0x23025c),3); uint32_t a=(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x23025f): { /* cmp byte ptr es:[bx + 7], 9 */ tick(s,UINT32_C(0x23025f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x7) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x230264): { /* jne 0x230272 */ tick(s,UINT32_C(0x230264),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230272))&65535u));return;} }
case UINT32_C(0x230266): { /* mov es, word ptr [0x6bba] */ tick(s,UINT32_C(0x230266),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bba))&65535u)),16)); }
case UINT32_C(0x23026a): { /* mov byte ptr es:[0xa41], 1 */ tick(s,UINT32_C(0x23026a),6); wr(s,(sb(s,0)+((UINT32_C(0xa41))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x230270): { /* jmp 0x23028c */ if(rd(s,UINT32_C(0x230270),16)==0x9090){record_tick(s,UINT32_C(0x230270));record_tick(s,UINT32_C(0x230271));s->ip=UINT32_C(0x230272);return;}tick(s,UINT32_C(0x230270),2); s->ip=(sb(s,CS)+((UINT32_C(0x23028c))&65535u));return; }
case UINT32_C(0x230272): { /* cmp byte ptr es:[bx + 0x26c], 0xb */ tick(s,UINT32_C(0x230272),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x26c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x230278): { /* jne 0x230286 */ tick(s,UINT32_C(0x230278),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230286))&65535u));return;} }
case UINT32_C(0x23027a): { /* mov es, word ptr [0x6bbc] */ tick(s,UINT32_C(0x23027a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbc))&65535u)),16)); }
case UINT32_C(0x23027e): { /* mov byte ptr es:[0x46], 1 */ tick(s,UINT32_C(0x23027e),6); wr(s,(sb(s,0)+((UINT32_C(0x46))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x230284): { /* jmp 0x23028c */ if(rd(s,UINT32_C(0x230284),16)==0x9090){record_tick(s,UINT32_C(0x230284));record_tick(s,UINT32_C(0x230285));s->ip=UINT32_C(0x230286);return;}tick(s,UINT32_C(0x230284),2); s->ip=(sb(s,CS)+((UINT32_C(0x23028c))&65535u));return; }
case UINT32_C(0x230286): { /* sub al, al */ tick(s,UINT32_C(0x230286),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230288): { /* pop ds */ tick(s,UINT32_C(0x230288),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x230289): { /* pop si */ tick(s,UINT32_C(0x230289),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23028a): { /* leave  */ tick(s,UINT32_C(0x23028a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23028b): { /* retf  */ tick(s,UINT32_C(0x23028b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x23028c): { /* mov al, 1 */ tick(s,UINT32_C(0x23028c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23028e): { /* pop ds */ tick(s,UINT32_C(0x23028e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x23028f): { /* pop si */ tick(s,UINT32_C(0x23028f),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230290): { /* leave  */ tick(s,UINT32_C(0x230290),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230291): { /* retf  */ tick(s,UINT32_C(0x230291),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x230292): { /* pop ds */ tick(s,UINT32_C(0x230292),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x230293): { /* pop si */ tick(s,UINT32_C(0x230293),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230294): { /* leave  */ tick(s,UINT32_C(0x230294),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230295): { /* retf  */ tick(s,UINT32_C(0x230295),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x230296): { /* push bp */ tick(s,UINT32_C(0x230296),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x230297): { /* mov bp, sp */ tick(s,UINT32_C(0x230297),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230299): { /* push ds */ tick(s,UINT32_C(0x230299),1); push(s,s->seg[3],16); }
case UINT32_C(0x23029a): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x23029a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23029d): { /* mov ds, ax */ tick(s,UINT32_C(0x23029d),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x23029f): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x23029f),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2302a2): { /* mov al, byte ptr es:[bx + 6] */ tick(s,UINT32_C(0x2302a2),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2302a6): { /* sub ah, ah */ tick(s,UINT32_C(0x2302a6),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2302a8): { /* jmp 0x2302c4 */ if(rd(s,UINT32_C(0x2302a8),16)==0x9090){record_tick(s,UINT32_C(0x2302a8));record_tick(s,UINT32_C(0x2302a9));s->ip=UINT32_C(0x2302aa);return;}tick(s,UINT32_C(0x2302a8),2); s->ip=(sb(s,CS)+((UINT32_C(0x2302c4))&65535u));return; }
case UINT32_C(0x2302aa): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2302aa),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2302ad): { /* mov al, byte ptr es:[bx + 6] */ tick(s,UINT32_C(0x2302ad),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2302b1): { /* sub ah, ah */ tick(s,UINT32_C(0x2302b1),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2302b3): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x2302b3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x2302b7): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2302b7),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2302bb): { /* mov al, 1 */ tick(s,UINT32_C(0x2302bb),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2302bd): { /* pop ds */ tick(s,UINT32_C(0x2302bd),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2302be): { /* leave  */ tick(s,UINT32_C(0x2302be),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2302bf): { /* retf  */ tick(s,UINT32_C(0x2302bf),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2302c0): { /* jmp 0x2302d6 */ if(rd(s,UINT32_C(0x2302c0),16)==0x9090){record_tick(s,UINT32_C(0x2302c0));record_tick(s,UINT32_C(0x2302c1));s->ip=UINT32_C(0x2302c2);return;}tick(s,UINT32_C(0x2302c0),2); s->ip=(sb(s,CS)+((UINT32_C(0x2302d6))&65535u));return; }
case UINT32_C(0x2302c2): { /* jmp 0x2302d6 */ if(rd(s,UINT32_C(0x2302c2),16)==0x9090){record_tick(s,UINT32_C(0x2302c2));record_tick(s,UINT32_C(0x2302c3));s->ip=UINT32_C(0x2302c4);return;}tick(s,UINT32_C(0x2302c2),2); s->ip=(sb(s,CS)+((UINT32_C(0x2302d6))&65535u));return; }
case UINT32_C(0x2302c4): { /* sub ax, 0x15 */ tick(s,UINT32_C(0x2302c4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x15),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2302c7): { /* jl 0x2302d6 */ tick(s,UINT32_C(0x2302c7),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2302d6))&65535u));return;} }
case UINT32_C(0x2302c9): { /* sub ax, 3 */ tick(s,UINT32_C(0x2302c9),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2302cc): { /* jle 0x2302aa */ tick(s,UINT32_C(0x2302cc),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2302aa))&65535u));return;} }
case UINT32_C(0x2302ce): { /* sub ax, 6 */ tick(s,UINT32_C(0x2302ce),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2302d1): { /* je 0x2302aa */ tick(s,UINT32_C(0x2302d1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2302aa))&65535u));return;} }
case UINT32_C(0x2302d3): { /* jmp 0x2302d6 */ if(rd(s,UINT32_C(0x2302d3),16)==0x9090){record_tick(s,UINT32_C(0x2302d3));record_tick(s,UINT32_C(0x2302d4));s->ip=UINT32_C(0x2302d5);return;}tick(s,UINT32_C(0x2302d3),2); s->ip=(sb(s,CS)+((UINT32_C(0x2302d6))&65535u));return; }
case UINT32_C(0x2302d5): { /* nop  */ tick(s,UINT32_C(0x2302d5),1);  }
case UINT32_C(0x2302d6): { /* sub al, al */ tick(s,UINT32_C(0x2302d6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2302d8): { /* pop ds */ tick(s,UINT32_C(0x2302d8),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2302d9): { /* leave  */ tick(s,UINT32_C(0x2302d9),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2302da): { /* retf  */ tick(s,UINT32_C(0x2302da),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2302db): { /* pop ds */ tick(s,UINT32_C(0x2302db),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2302dc): { /* leave  */ tick(s,UINT32_C(0x2302dc),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2302dd): { /* retf  */ tick(s,UINT32_C(0x2302dd),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2302de): { /* push bp */ tick(s,UINT32_C(0x2302de),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2302df): { /* mov bp, sp */ tick(s,UINT32_C(0x2302df),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2302e1): { /* push ds */ tick(s,UINT32_C(0x2302e1),1); push(s,s->seg[3],16); }
case UINT32_C(0x2302e2): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2302e2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2302e5): { /* mov ds, ax */ tick(s,UINT32_C(0x2302e5),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2302e7): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x2302e7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2302ea): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x2302ea),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2302ed): { /* cmp word ptr [bp + 0xc], dx */ tick(s,UINT32_C(0x2302ed),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2302f0): { /* jg 0x230320 */ tick(s,UINT32_C(0x2302f0),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x230320))&65535u));return;} }
case UINT32_C(0x2302f2): { /* jl 0x2302f9 */ tick(s,UINT32_C(0x2302f2),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2302f9))&65535u));return;} }
case UINT32_C(0x2302f4): { /* cmp word ptr [bp + 0xa], ax */ tick(s,UINT32_C(0x2302f4),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2302f7): { /* jae 0x230320 */ tick(s,UINT32_C(0x2302f7),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x230320))&65535u));return;} }
case UINT32_C(0x2302f9): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x2302f9),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2302fc): { /* mov bx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2302fc),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2302ff): { /* shl cx, 1 */ tick(s,UINT32_C(0x2302ff),2); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230301): { /* rcl bx, 1 */ tick(s,UINT32_C(0x230301),2); uint32_t v=shift(s,5,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230303): { /* add cx, 1 */ tick(s,UINT32_C(0x230303),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230306): { /* adc bx, 0 */ tick(s,UINT32_C(0x230306),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230309): { /* cmp bx, dx */ tick(s,UINT32_C(0x230309),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x23030b): { /* jl 0x230320 */ tick(s,UINT32_C(0x23030b),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x230320))&65535u));return;} }
case UINT32_C(0x23030d): { /* jg 0x230313 */ tick(s,UINT32_C(0x23030d),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x230313))&65535u));return;} }
case UINT32_C(0x23030f): { /* cmp cx, ax */ tick(s,UINT32_C(0x23030f),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x230311): { /* jb 0x230320 */ tick(s,UINT32_C(0x230311),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x230320))&65535u));return;} }
case UINT32_C(0x230313): { /* push 0x31 */ tick(s,UINT32_C(0x230313),2); push(s,UINT32_C(0x31),16); }
case UINT32_C(0x230315): { /* lcall 0x230, 0x1a2 */ tick(s,UINT32_C(0x230315),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1a2);push(s,s->seg[CS],16);push(s,UINT32_C(0x31a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x23031a): { /* add sp, 2 */ tick(s,UINT32_C(0x23031a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23031d): { /* pop ds */ tick(s,UINT32_C(0x23031d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x23031e): { /* leave  */ tick(s,UINT32_C(0x23031e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23031f): { /* retf  */ tick(s,UINT32_C(0x23031f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x230320): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x230320),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230323): { /* cdq  */ tick(s,UINT32_C(0x230323),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230324): { /* sub ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x230324),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230327): { /* sbb dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x230327),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23032a): { /* cmp dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x23032a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x23032d): { /* jg 0x230352 */ tick(s,UINT32_C(0x23032d),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x230352))&65535u));return;} }
case UINT32_C(0x23032f): { /* jl 0x230336 */ tick(s,UINT32_C(0x23032f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x230336))&65535u));return;} }
case UINT32_C(0x230331): { /* cmp ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x230331),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x230334): { /* ja 0x230352 */ tick(s,UINT32_C(0x230334),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x230352))&65535u));return;} }
case UINT32_C(0x230336): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x230336),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x230339);return;
case UINT32_C(0x230338): { /* or cl, byte ptr [bp + di + 0xc56] */ tick(s,UINT32_C(0x230338),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xc56) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x23033c);return;
case UINT32_C(0x230339): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x230339),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23033c): { /* shl ax, 1 */ tick(s,UINT32_C(0x23033c),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23033e): { /* rcl dx, 1 */ tick(s,UINT32_C(0x23033e),2); uint32_t v=shift(s,5,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230340): { /* add ax, 1 */ tick(s,UINT32_C(0x230340),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230343): { /* adc dx, 0 */ tick(s,UINT32_C(0x230343),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230346): { /* cmp dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x230346),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x230349): { /* jg 0x230370 */ tick(s,UINT32_C(0x230349),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x230370))&65535u));return;} }
case UINT32_C(0x23034b): { /* jl 0x230352 */ tick(s,UINT32_C(0x23034b),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x230352))&65535u));return;} }
case UINT32_C(0x23034d): { /* cmp ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x23034d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x230350): { /* jae 0x230370 */ tick(s,UINT32_C(0x230350),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x230370))&65535u));return;} }
case UINT32_C(0x230352): { /* cmp byte ptr [bp + 0xe], 0 */ tick(s,UINT32_C(0x230352),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x230356): { /* jne 0x230366 */ tick(s,UINT32_C(0x230356),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230366))&65535u));return;} }
case UINT32_C(0x230358): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x230358),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x23035c): { /* mov word ptr es:[0x96], 0x65 */ tick(s,UINT32_C(0x23035c),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x65),16); }
case UINT32_C(0x230363): { /* pop ds */ tick(s,UINT32_C(0x230363),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x230364): { /* leave  */ tick(s,UINT32_C(0x230364),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230365): { /* retf  */ tick(s,UINT32_C(0x230365),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x230366): { /* push 0x65 */ tick(s,UINT32_C(0x230366),2); push(s,UINT32_C(0x65),16); }
case UINT32_C(0x230368): { /* lcall 0x230, 0x1a2 */ tick(s,UINT32_C(0x230368),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1a2);push(s,s->seg[CS],16);push(s,UINT32_C(0x36d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x23036d): { /* add sp, 2 */ tick(s,UINT32_C(0x23036d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230370): { /* pop ds */ tick(s,UINT32_C(0x230370),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x230371): { /* leave  */ tick(s,UINT32_C(0x230371),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230372): { /* retf  */ tick(s,UINT32_C(0x230372),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x230373): { /* nop  */ tick(s,UINT32_C(0x230373),1);  }
case UINT32_C(0x230374): { /* enter 0x10, 0 */ tick(s,UINT32_C(0x230374),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-16); }
case UINT32_C(0x230378): { /* push di */ tick(s,UINT32_C(0x230378),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x230379): { /* push si */ tick(s,UINT32_C(0x230379),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23037a): { /* push ds */ tick(s,UINT32_C(0x23037a),1); push(s,s->seg[3],16); }
case UINT32_C(0x23037b): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x23037b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23037e): { /* mov ds, ax */ tick(s,UINT32_C(0x23037e),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x230380): { /* mov word ptr [0x72dc], 0 */ tick(s,UINT32_C(0x230380),6); wr(s,(sb(s,3)+((UINT32_C(0x72dc))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x230386): { /* lcall 0x230, 0x3f8 */ tick(s,UINT32_C(0x230386),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x38b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x23038b): { /* sub ah, ah */ tick(s,UINT32_C(0x23038b),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x23038d): { /* mov es, word ptr [0x6bc0] */ tick(s,UINT32_C(0x23038d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bc0))&65535u)),16)); }
case UINT32_C(0x230391): { /* mov word ptr es:[0xad6], ax */ tick(s,UINT32_C(0x230391),4); wr(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x230395): { /* lcall 0x230, 0x442 */ tick(s,UINT32_C(0x230395),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x442);push(s,s->seg[CS],16);push(s,UINT32_C(0x39a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x23039a): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x23039a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23039d): { /* lcall 0x230, 0x442 */ tick(s,UINT32_C(0x23039d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x442);push(s,s->seg[CS],16);push(s,UINT32_C(0x3a2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2303a2): { /* mov es, word ptr [0x6bc2] */ tick(s,UINT32_C(0x2303a2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bc2))&65535u)),16)); }
case UINT32_C(0x2303a6): { /* mov word ptr es:[0x3f06], ax */ tick(s,UINT32_C(0x2303a6),4); wr(s,(sb(s,0)+((UINT32_C(0x3f06))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2303aa): { /* mov word ptr es:[0x3f08], dx */ tick(s,UINT32_C(0x2303aa),5); wr(s,(sb(s,0)+((UINT32_C(0x3f08))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2303af): { /* lcall 0x230, 0x442 */ tick(s,UINT32_C(0x2303af),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x442);push(s,s->seg[CS],16);push(s,UINT32_C(0x3b4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2303b4): { /* mov es, word ptr [0x6bc4] */ tick(s,UINT32_C(0x2303b4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bc4))&65535u)),16)); }
case UINT32_C(0x2303b8): { /* mov word ptr es:[2], ax */ tick(s,UINT32_C(0x2303b8),4); wr(s,(sb(s,0)+((UINT32_C(0x2))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2303bc): { /* mov word ptr es:[4], dx */ tick(s,UINT32_C(0x2303bc),5); wr(s,(sb(s,0)+((UINT32_C(0x4))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2303c1): { /* mov es, word ptr [0x6bc6] */ tick(s,UINT32_C(0x2303c1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bc6))&65535u)),16)); }
case UINT32_C(0x2303c5): { /* mov ax, word ptr es:[0x40] */ tick(s,UINT32_C(0x2303c5),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2303c9): { /* mov dx, word ptr es:[0x42] */ tick(s,UINT32_C(0x2303c9),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x42))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2303ce): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x2303ce),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x2303d3): { /* mov bx, ax */ tick(s,UINT32_C(0x2303d3),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2303d5): { /* mov es, dx */ tick(s,UINT32_C(0x2303d5),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2303d7): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2303d7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2303da): { /* sub ah, ah */ tick(s,UINT32_C(0x2303da),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2303dc): { /* mov si, ax */ tick(s,UINT32_C(0x2303dc),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2303de): { /* mov es, word ptr [0x6bc6] */ tick(s,UINT32_C(0x2303de),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bc6))&65535u)),16)); }
case UINT32_C(0x2303e2): { /* mov ax, word ptr es:[0x40] */ tick(s,UINT32_C(0x2303e2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2303e6): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x2303e6),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x2303eb): { /* mov bx, ax */ tick(s,UINT32_C(0x2303eb),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2303ed): { /* mov es, dx */ tick(s,UINT32_C(0x2303ed),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2303ef): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2303ef),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2303f2): { /* sub ah, ah */ tick(s,UINT32_C(0x2303f2),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2303f4): { /* mov es, word ptr [0x6bc8] */ tick(s,UINT32_C(0x2303f4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bc8))&65535u)),16)); }
case UINT32_C(0x2303f8): { /* mov word ptr es:[0x2e18], ax */ tick(s,UINT32_C(0x2303f8),4); wr(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2303fc): { /* mov word ptr es:[0x2e1a], 0 */ tick(s,UINT32_C(0x2303fc),7); wr(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x230403): { /* mov es, word ptr [0x6bca] */ tick(s,UINT32_C(0x230403),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bca))&65535u)),16)); }
case UINT32_C(0x230407): { /* cmp byte ptr es:[0x3417], ah */ tick(s,UINT32_C(0x230407),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x23040c): { /* je 0x230444 */ tick(s,UINT32_C(0x23040c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230444))&65535u));return;} }
case UINT32_C(0x23040e): { /* lcall 0x230, 0x3f8 */ tick(s,UINT32_C(0x23040e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x413),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x230413): { /* mov byte ptr [bp - 6], al */ tick(s,UINT32_C(0x230413),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x230416): { /* or al, al */ tick(s,UINT32_C(0x230416),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230418): { /* je 0x230444 */ tick(s,UINT32_C(0x230418),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230444))&65535u));return;} }
case UINT32_C(0x23041a): { /* lcall 0x230, 0x442 */ tick(s,UINT32_C(0x23041a),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x442);push(s,s->seg[CS],16);push(s,UINT32_C(0x41f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x23041f): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x23041f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x230422): { /* mov word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x230422),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x230425): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x230425),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x230428): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x230428),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23042b): { /* mov es, dx */ tick(s,UINT32_C(0x23042b),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x23042d): { /* mov bx, ax */ tick(s,UINT32_C(0x23042d),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23042f): { /* mov al, byte ptr es:[bx + 0xe] */ tick(s,UINT32_C(0x23042f),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230433): { /* sub ah, ah */ tick(s,UINT32_C(0x230433),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x230435): { /* mov es, word ptr [0x6bc8] */ tick(s,UINT32_C(0x230435),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bc8))&65535u)),16)); }
case UINT32_C(0x230439): { /* mov word ptr es:[0x2e18], ax */ tick(s,UINT32_C(0x230439),4); wr(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23043d): { /* mov word ptr es:[0x2e1a], 0 */ tick(s,UINT32_C(0x23043d),7); wr(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x230444): { /* mov es, word ptr [0x6bc6] */ tick(s,UINT32_C(0x230444),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bc6))&65535u)),16)); }
case UINT32_C(0x230448): { /* mov ax, word ptr es:[0x40] */ tick(s,UINT32_C(0x230448),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23044c): { /* mov dx, word ptr es:[0x42] */ tick(s,UINT32_C(0x23044c),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x42))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230451): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x230451),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x230456): { /* mov bx, ax */ tick(s,UINT32_C(0x230456),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230458): { /* mov es, dx */ tick(s,UINT32_C(0x230458),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x23045a): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x23045a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23045d): { /* mov es, word ptr [0x6bcc] */ tick(s,UINT32_C(0x23045d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bcc))&65535u)),16)); }
case UINT32_C(0x230461): { /* mov byte ptr es:[0x1782], al */ tick(s,UINT32_C(0x230461),4); wr(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x230465): { /* sub di, di */ tick(s,UINT32_C(0x230465),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230467): { /* jmp 0x23046b */ if(rd(s,UINT32_C(0x230467),16)==0x9090){record_tick(s,UINT32_C(0x230467));record_tick(s,UINT32_C(0x230468));s->ip=UINT32_C(0x230469);return;}tick(s,UINT32_C(0x230467),2); s->ip=(sb(s,CS)+((UINT32_C(0x23046b))&65535u));return; }
case UINT32_C(0x230469): { /* nop  */ tick(s,UINT32_C(0x230469),1);  }
case UINT32_C(0x23046a): { /* inc di */ tick(s,UINT32_C(0x23046a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23046b): { /* cmp di, si */ tick(s,UINT32_C(0x23046b),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x23046d): { /* jb 0x230472 */ tick(s,UINT32_C(0x23046d),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x230472))&65535u));return;} }
case UINT32_C(0x23046f): { /* jmp 0x2305fa */ tick(s,UINT32_C(0x23046f),3); s->ip=(sb(s,CS)+((UINT32_C(0x2305fa))&65535u));return; }
case UINT32_C(0x230472): { /* mov es, word ptr [0x6bc6] */ tick(s,UINT32_C(0x230472),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bc6))&65535u)),16)); }
case UINT32_C(0x230476): { /* mov ax, word ptr es:[0x40] */ tick(s,UINT32_C(0x230476),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23047a): { /* mov dx, word ptr es:[0x42] */ tick(s,UINT32_C(0x23047a),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x42))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23047f): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x23047f),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x230484): { /* mov bx, ax */ tick(s,UINT32_C(0x230484),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230486): { /* mov es, dx */ tick(s,UINT32_C(0x230486),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x230488): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x230488),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23048b): { /* mov es, word ptr [0x6bce] */ tick(s,UINT32_C(0x23048b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bce))&65535u)),16)); }
case UINT32_C(0x23048f): { /* imul bx, di, 0x4be */ tick(s,UINT32_C(0x23048f),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4be);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230493): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x230493),5); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x230498): { /* mov es, word ptr [0x6bc6] */ tick(s,UINT32_C(0x230498),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bc6))&65535u)),16)); }
case UINT32_C(0x23049c): { /* mov ax, word ptr es:[0x40] */ tick(s,UINT32_C(0x23049c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2304a0): { /* mov dx, word ptr es:[0x42] */ tick(s,UINT32_C(0x2304a0),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x42))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2304a5): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x2304a5),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x2304aa): { /* mov cx, bx */ tick(s,UINT32_C(0x2304aa),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2304ac): { /* mov es, dx */ tick(s,UINT32_C(0x2304ac),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2304ae): { /* mov bx, ax */ tick(s,UINT32_C(0x2304ae),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2304b0): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2304b0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2304b3): { /* mov bx, cx */ tick(s,UINT32_C(0x2304b3),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2304b5): { /* mov es, word ptr [0x6bce] */ tick(s,UINT32_C(0x2304b5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bce))&65535u)),16)); }
case UINT32_C(0x2304b9): { /* mov byte ptr es:[bx + 1], al */ tick(s,UINT32_C(0x2304b9),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2304be): { /* mov word ptr [bp - 0xe], bx */ tick(s,UINT32_C(0x2304be),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2304c1): { /* lcall 0x230, 0x3f8 */ tick(s,UINT32_C(0x2304c1),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x4c6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2304c6): { /* mov bx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x2304c6),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2304c9): { /* mov es, word ptr [0x6bce] */ tick(s,UINT32_C(0x2304c9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bce))&65535u)),16)); }
case UINT32_C(0x2304cd): { /* mov byte ptr es:[bx + 6], al */ tick(s,UINT32_C(0x2304cd),5); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2304d2): { /* lcall 0x230, 0x3f8 */ tick(s,UINT32_C(0x2304d2),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x4d7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2304d7): { /* mov bx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x2304d7),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2304da): { /* mov es, word ptr [0x6bce] */ tick(s,UINT32_C(0x2304da),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bce))&65535u)),16)); }
case UINT32_C(0x2304de): { /* mov word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x2304de),5); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2304e3): { /* lcall 0x230, 0x3f8 */ tick(s,UINT32_C(0x2304e3),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x4e8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2304e8): { /* mov bx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x2304e8),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2304eb): { /* mov es, word ptr [0x6bce] */ tick(s,UINT32_C(0x2304eb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bce))&65535u)),16)); }
case UINT32_C(0x2304ef): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x2304ef),5); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2304f4): { /* mov es, word ptr [0x6bc6] */ tick(s,UINT32_C(0x2304f4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bc6))&65535u)),16)); }
case UINT32_C(0x2304f8): { /* mov ax, word ptr es:[0x40] */ tick(s,UINT32_C(0x2304f8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2304fc): { /* mov dx, word ptr es:[0x42] */ tick(s,UINT32_C(0x2304fc),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x42))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230501): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x230501),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x230506): { /* mov bx, ax */ tick(s,UINT32_C(0x230506),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230508): { /* mov es, dx */ tick(s,UINT32_C(0x230508),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x23050a): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x23050a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23050d): { /* sub ah, ah */ tick(s,UINT32_C(0x23050d),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x23050f): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x23050f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x230512): { /* shr ax, 4 */ tick(s,UINT32_C(0x230512),3); uint32_t v=shift(s,1,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x4),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230515): { /* mov bx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x230515),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230518): { /* mov es, word ptr [0x6bce] */ tick(s,UINT32_C(0x230518),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bce))&65535u)),16)); }
case UINT32_C(0x23051c): { /* mov byte ptr es:[bx + 0x4ba], al */ tick(s,UINT32_C(0x23051c),5); wr(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x230521): { /* mov ax, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x230521),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230524): { /* shr ax, 2 */ tick(s,UINT32_C(0x230524),3); uint32_t v=shift(s,1,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230527): { /* and al, 3 */ tick(s,UINT32_C(0x230527),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230529): { /* mov byte ptr es:[bx + 0x4bb], al */ tick(s,UINT32_C(0x230529),5); wr(s,(sb(s,0)+((UINT32_C(0x4bb) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23052e): { /* mov al, byte ptr [bp - 0x10] */ tick(s,UINT32_C(0x23052e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230531): { /* and al, 3 */ tick(s,UINT32_C(0x230531),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230533): { /* mov byte ptr es:[bx + 0x4bc], al */ tick(s,UINT32_C(0x230533),5); wr(s,(sb(s,0)+((UINT32_C(0x4bc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x230538): { /* cmp byte ptr es:[bx + 0x4ba], 1 */ tick(s,UINT32_C(0x230538),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x23053e): { /* je 0x23054e */ tick(s,UINT32_C(0x23053e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23054e))&65535u));return;} }
case UINT32_C(0x230540): { /* add bx, 8 */ tick(s,UINT32_C(0x230540),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230544): { /* push es */ tick(s,UINT32_C(0x230544),1); push(s,s->seg[0],16); }
case UINT32_C(0x230545): { /* push bx */ tick(s,UINT32_C(0x230545),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x230546): { /* lcall 0x228, 0x105e */ tick(s,UINT32_C(0x230546),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x105e);push(s,s->seg[CS],16);push(s,UINT32_C(0x54b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x23054b): { /* add sp, 4 */ tick(s,UINT32_C(0x23054b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23054e): { /* mov es, word ptr [0x6bce] */ tick(s,UINT32_C(0x23054e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bce))&65535u)),16)); }
case UINT32_C(0x230552): { /* imul bx, di, 0x4be */ tick(s,UINT32_C(0x230552),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4be);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230556): { /* cmp byte ptr es:[bx + 0x4bb], 1 */ tick(s,UINT32_C(0x230556),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4bb) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x23055c): { /* je 0x230582 */ tick(s,UINT32_C(0x23055c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230582))&65535u));return;} }
case UINT32_C(0x23055e): { /* mov word ptr [bp - 0xe], bx */ tick(s,UINT32_C(0x23055e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x230561): { /* lcall 0x230, 0x3f8 */ tick(s,UINT32_C(0x230561),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x566),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x230566): { /* mov bx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x230566),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230569): { /* mov es, word ptr [0x6bce] */ tick(s,UINT32_C(0x230569),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bce))&65535u)),16)); }
case UINT32_C(0x23056d): { /* mov byte ptr es:[bx + 7], al */ tick(s,UINT32_C(0x23056d),5); wr(s,(sb(s,0)+((UINT32_C(0x7) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x230572): { /* add bx, 0x260 */ tick(s,UINT32_C(0x230572),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x260),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230576): { /* push es */ tick(s,UINT32_C(0x230576),1); push(s,s->seg[0],16); }
case UINT32_C(0x230577): { /* push bx */ tick(s,UINT32_C(0x230577),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x230578): { /* lcall 0x228, 0x105e */ tick(s,UINT32_C(0x230578),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x105e);push(s,s->seg[CS],16);push(s,UINT32_C(0x57d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x23057d): { /* add sp, 4 */ tick(s,UINT32_C(0x23057d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230580): { /* jmp 0x23058c */ if(rd(s,UINT32_C(0x230580),16)==0x9090){record_tick(s,UINT32_C(0x230580));record_tick(s,UINT32_C(0x230581));s->ip=UINT32_C(0x230582);return;}tick(s,UINT32_C(0x230580),2); s->ip=(sb(s,CS)+((UINT32_C(0x23058c))&65535u));return; }
case UINT32_C(0x230582): { /* imul bx, di, 0x4be */ tick(s,UINT32_C(0x230582),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4be);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230586): { /* mov byte ptr es:[bx + 7], 0 */ tick(s,UINT32_C(0x230586),6); wr(s,(sb(s,0)+((UINT32_C(0x7) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x23058c): { /* mov es, word ptr [0x6bce] */ tick(s,UINT32_C(0x23058c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bce))&65535u)),16)); }
case UINT32_C(0x230590): { /* imul bx, di, 0x4be */ tick(s,UINT32_C(0x230590),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4be);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230594): { /* test byte ptr es:[bx], 0xc0 */ tick(s,UINT32_C(0x230594),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x23059a): { /* je 0x2305c3 */ tick(s,UINT32_C(0x23059a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2305c3))&65535u));return;} }
case UINT32_C(0x23059c): { /* mov es, word ptr [0x6bc6] */ tick(s,UINT32_C(0x23059c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bc6))&65535u)),16)); }
case UINT32_C(0x2305a0): { /* mov ax, bx */ tick(s,UINT32_C(0x2305a0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2305a2): { /* mov cx, word ptr es:[0x40] */ tick(s,UINT32_C(0x2305a2),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2305a7): { /* mov dx, word ptr es:[0x42] */ tick(s,UINT32_C(0x2305a7),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x42))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2305ac): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x2305ac),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x2305b1): { /* mov bx, cx */ tick(s,UINT32_C(0x2305b1),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2305b3): { /* mov es, dx */ tick(s,UINT32_C(0x2305b3),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2305b5): { /* mov cl, byte ptr es:[bx] */ tick(s,UINT32_C(0x2305b5),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2305b8): { /* mov bx, ax */ tick(s,UINT32_C(0x2305b8),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2305ba): { /* mov es, word ptr [0x6bce] */ tick(s,UINT32_C(0x2305ba),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bce))&65535u)),16)); }
case UINT32_C(0x2305be): { /* mov byte ptr es:[bx + 0x4b8], cl */ tick(s,UINT32_C(0x2305be),5); wr(s,(sb(s,0)+((UINT32_C(0x4b8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2305c3): { /* imul bx, di, 0x4be */ tick(s,UINT32_C(0x2305c3),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4be);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2305c7): { /* test byte ptr es:[bx], 0x80 */ tick(s,UINT32_C(0x2305c7),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x2305cd): { /* je 0x2305f6 */ tick(s,UINT32_C(0x2305cd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2305f6))&65535u));return;} }
case UINT32_C(0x2305cf): { /* mov es, word ptr [0x6bc6] */ tick(s,UINT32_C(0x2305cf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bc6))&65535u)),16)); }
case UINT32_C(0x2305d3): { /* mov ax, bx */ tick(s,UINT32_C(0x2305d3),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2305d5): { /* mov cx, word ptr es:[0x40] */ tick(s,UINT32_C(0x2305d5),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2305da): { /* mov dx, word ptr es:[0x42] */ tick(s,UINT32_C(0x2305da),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x42))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2305df): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x2305df),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x2305e4): { /* mov bx, cx */ tick(s,UINT32_C(0x2305e4),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2305e6): { /* mov es, dx */ tick(s,UINT32_C(0x2305e6),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2305e8): { /* mov cl, byte ptr es:[bx] */ tick(s,UINT32_C(0x2305e8),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2305eb): { /* mov bx, ax */ tick(s,UINT32_C(0x2305eb),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2305ed): { /* mov es, word ptr [0x6bce] */ tick(s,UINT32_C(0x2305ed),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bce))&65535u)),16)); }
case UINT32_C(0x2305f1): { /* mov byte ptr es:[bx + 0x4b9], cl */ tick(s,UINT32_C(0x2305f1),5); wr(s,(sb(s,0)+((UINT32_C(0x4b9) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2305f6): { /* jmp 0x23046a */ tick(s,UINT32_C(0x2305f6),3); s->ip=(sb(s,CS)+((UINT32_C(0x23046a))&65535u));return; }
case UINT32_C(0x2305f9): { /* nop  */ tick(s,UINT32_C(0x2305f9),1);  }
case UINT32_C(0x2305fa): { /* mov es, word ptr [0x6bc2] */ tick(s,UINT32_C(0x2305fa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bc2))&65535u)),16)); }
case UINT32_C(0x2305fe): { /* les bx, ptr es:[0x3f06] */ tick(s,UINT32_C(0x2305fe),5); uint32_t a=(sb(s,0)+((UINT32_C(0x3f06))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230603): { /* mov al, byte ptr es:[bx + 3] */ tick(s,UINT32_C(0x230603),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230607): { /* shl al, 1 */ tick(s,UINT32_C(0x230607),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x1),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230609): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x230609),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x23060d): { /* mov byte ptr es:[0x2d4f], al */ tick(s,UINT32_C(0x23060d),4); wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x230611): { /* sub di, di */ tick(s,UINT32_C(0x230611),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230613): { /* jmp 0x230622 */ if(rd(s,UINT32_C(0x230613),16)==0x9090){record_tick(s,UINT32_C(0x230613));record_tick(s,UINT32_C(0x230614));s->ip=UINT32_C(0x230615);return;}tick(s,UINT32_C(0x230613),2); s->ip=(sb(s,CS)+((UINT32_C(0x230622))&65535u));return; }
case UINT32_C(0x230615): { /* nop  */ tick(s,UINT32_C(0x230615),1);  }
case UINT32_C(0x230616): { /* inc di */ tick(s,UINT32_C(0x230616),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230617): { /* inc di */ tick(s,UINT32_C(0x230617),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230618): { /* mov es, word ptr [0x6bc4] */ tick(s,UINT32_C(0x230618),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bc4))&65535u)),16)); }
case UINT32_C(0x23061c): { /* add word ptr es:[2], 2 */ tick(s,UINT32_C(0x23061c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2))&65535u)),v,16); }
case UINT32_C(0x230622): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x230622),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x230626): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x230626),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23062a): { /* sub ah, ah */ tick(s,UINT32_C(0x23062a),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x23062c): { /* cmp ax, di */ tick(s,UINT32_C(0x23062c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x23062e): { /* jbe 0x230658 */ tick(s,UINT32_C(0x23062e),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x230658))&65535u));return;} }
case UINT32_C(0x230630): { /* mov es, word ptr [0x6bc4] */ tick(s,UINT32_C(0x230630),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bc4))&65535u)),16)); }
case UINT32_C(0x230634): { /* les bx, ptr es:[2] */ tick(s,UINT32_C(0x230634),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230639): { /* mov al, byte ptr es:[bx + 1] */ tick(s,UINT32_C(0x230639),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23063d): { /* mov cx, es */ tick(s,UINT32_C(0x23063d),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23063f): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x23063f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230643): { /* mov byte ptr es:[di + 0x93c], al */ tick(s,UINT32_C(0x230643),5); wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x230648): { /* mov es, cx */ tick(s,UINT32_C(0x230648),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x23064a): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x23064a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23064d): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x23064d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230651): { /* mov byte ptr es:[di + 0x93d], al */ tick(s,UINT32_C(0x230651),5); wr(s,(sb(s,0)+((UINT32_C(0x93d) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x230656): { /* jmp 0x230616 */ if(rd(s,UINT32_C(0x230656),16)==0x9090){record_tick(s,UINT32_C(0x230656));record_tick(s,UINT32_C(0x230657));s->ip=UINT32_C(0x230658);return;}tick(s,UINT32_C(0x230656),2); s->ip=(sb(s,CS)+((UINT32_C(0x230616))&65535u));return; }
case UINT32_C(0x230658): { /* mov es, word ptr [0x6bc2] */ tick(s,UINT32_C(0x230658),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bc2))&65535u)),16)); }
case UINT32_C(0x23065c): { /* les bx, ptr es:[0x3f06] */ tick(s,UINT32_C(0x23065c),5); uint32_t a=(sb(s,0)+((UINT32_C(0x3f06))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230661): { /* mov al, byte ptr es:[bx + 1] */ tick(s,UINT32_C(0x230661),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230665): { /* push ax */ tick(s,UINT32_C(0x230665),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x230666): { /* push cs */ tick(s,UINT32_C(0x230666),1); push(s,s->seg[1],16); }
case UINT32_C(0x230667): { /* call 0x230850 */ tick(s,UINT32_C(0x230667),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x230850))&65535u));push(s,UINT32_C(0x66a),16);s->ip=target;return; }
case UINT32_C(0x23066a): { /* add sp, 2 */ tick(s,UINT32_C(0x23066a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23066d): { /* mov es, word ptr [0x6bb6] */ tick(s,UINT32_C(0x23066d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb6))&65535u)),16)); }
case UINT32_C(0x230671): { /* mov byte ptr es:[0x3498], 0 */ tick(s,UINT32_C(0x230671),6); wr(s,(sb(s,0)+((UINT32_C(0x3498))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x230677): { /* sub di, di */ tick(s,UINT32_C(0x230677),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230679): { /* jmp 0x23067d */ if(rd(s,UINT32_C(0x230679),16)==0x9090){record_tick(s,UINT32_C(0x230679));record_tick(s,UINT32_C(0x23067a));s->ip=UINT32_C(0x23067b);return;}tick(s,UINT32_C(0x230679),2); s->ip=(sb(s,CS)+((UINT32_C(0x23067d))&65535u));return; }
case UINT32_C(0x23067b): { /* nop  */ tick(s,UINT32_C(0x23067b),1);  }
case UINT32_C(0x23067c): { /* inc di */ tick(s,UINT32_C(0x23067c),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23067d): { /* cmp di, si */ tick(s,UINT32_C(0x23067d),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x23067f): { /* jae 0x2306e6 */ tick(s,UINT32_C(0x23067f),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2306e6))&65535u));return;} }
case UINT32_C(0x230681): { /* mov word ptr [0x72dc], 0 */ tick(s,UINT32_C(0x230681),6); wr(s,(sb(s,3)+((UINT32_C(0x72dc))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x230687): { /* mov ax, di */ tick(s,UINT32_C(0x230687),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230689): { /* shl ax, 2 */ tick(s,UINT32_C(0x230689),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23068c): { /* mov es, word ptr [0x6bc2] */ tick(s,UINT32_C(0x23068c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bc2))&65535u)),16)); }
case UINT32_C(0x230690): { /* les bx, ptr es:[0x3f06] */ tick(s,UINT32_C(0x230690),5); uint32_t a=(sb(s,0)+((UINT32_C(0x3f06))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230695): { /* add bx, ax */ tick(s,UINT32_C(0x230695),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230697): { /* cmp byte ptr es:[bx + 6], 3 */ tick(s,UINT32_C(0x230697),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x23069c): { /* jne 0x2306b8 */ tick(s,UINT32_C(0x23069c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2306b8))&65535u));return;} }
case UINT32_C(0x23069e): { /* imul ax, di, 0x4be */ tick(s,UINT32_C(0x23069e),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4be);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2306a2): { /* add ax, 0 */ tick(s,UINT32_C(0x2306a2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2306a5): { /* push 0x2a8 */ tick(s,UINT32_C(0x2306a5),3); push(s,UINT32_C(0x2a8),16); }
case UINT32_C(0x2306a8): { /* push ax */ tick(s,UINT32_C(0x2306a8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2306a9): { /* lea ax, [bx + 6] */ tick(s,UINT32_C(0x2306a9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2306ac): { /* push es */ tick(s,UINT32_C(0x2306ac),1); push(s,s->seg[0],16); }
case UINT32_C(0x2306ad): { /* push ax */ tick(s,UINT32_C(0x2306ad),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2306ae): { /* push cs */ tick(s,UINT32_C(0x2306ae),1); push(s,s->seg[1],16); }
case UINT32_C(0x2306af): { /* call 0x230a34 */ tick(s,UINT32_C(0x2306af),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x230a34))&65535u));push(s,UINT32_C(0x6b2),16);s->ip=target;return; }
case UINT32_C(0x2306b2): { /* add sp, 8 */ tick(s,UINT32_C(0x2306b2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2306b5): { /* jmp 0x2306e3 */ if(rd(s,UINT32_C(0x2306b5),16)==0x9090){record_tick(s,UINT32_C(0x2306b5));record_tick(s,UINT32_C(0x2306b6));s->ip=UINT32_C(0x2306b7);return;}tick(s,UINT32_C(0x2306b5),2); s->ip=(sb(s,CS)+((UINT32_C(0x2306e3))&65535u));return; }
case UINT32_C(0x2306b7): { /* nop  */ tick(s,UINT32_C(0x2306b7),1);  }
case UINT32_C(0x2306b8): { /* imul ax, di, 0x4be */ tick(s,UINT32_C(0x2306b8),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4be);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2306bc): { /* add ax, 0 */ tick(s,UINT32_C(0x2306bc),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2306bf): { /* push 0x2a8 */ tick(s,UINT32_C(0x2306bf),3); push(s,UINT32_C(0x2a8),16); }
case UINT32_C(0x2306c2): { /* push ax */ tick(s,UINT32_C(0x2306c2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2306c3): { /* mov es, word ptr [0x6bc2] */ tick(s,UINT32_C(0x2306c3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bc2))&65535u)),16)); }
case UINT32_C(0x2306c7): { /* mov ax, word ptr es:[0x3f06] */ tick(s,UINT32_C(0x2306c7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3f06))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2306cb): { /* mov dx, word ptr es:[0x3f08] */ tick(s,UINT32_C(0x2306cb),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3f08))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2306d0): { /* mov cx, di */ tick(s,UINT32_C(0x2306d0),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2306d2): { /* shl cx, 2 */ tick(s,UINT32_C(0x2306d2),3); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2306d5): { /* add ax, cx */ tick(s,UINT32_C(0x2306d5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2306d7): { /* add ax, 6 */ tick(s,UINT32_C(0x2306d7),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2306da): { /* push dx */ tick(s,UINT32_C(0x2306da),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2306db): { /* push ax */ tick(s,UINT32_C(0x2306db),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2306dc): { /* push cs */ tick(s,UINT32_C(0x2306dc),1); push(s,s->seg[1],16); }
case UINT32_C(0x2306dd): { /* call 0x23213a */ tick(s,UINT32_C(0x2306dd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23213a))&65535u));push(s,UINT32_C(0x6e0),16);s->ip=target;return; }
case UINT32_C(0x2306e0): { /* add sp, 8 */ tick(s,UINT32_C(0x2306e0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2306e3): { /* jmp 0x23067c */ if(rd(s,UINT32_C(0x2306e3),16)==0x9090){record_tick(s,UINT32_C(0x2306e3));record_tick(s,UINT32_C(0x2306e4));s->ip=UINT32_C(0x2306e5);return;}tick(s,UINT32_C(0x2306e3),2); s->ip=(sb(s,CS)+((UINT32_C(0x23067c))&65535u));return; }
case UINT32_C(0x2306e5): { /* nop  */ tick(s,UINT32_C(0x2306e5),1);  }
case UINT32_C(0x2306e6): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x2306e6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x2306ea): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x2306ea),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2306ee): { /* sub ah, ah */ tick(s,UINT32_C(0x2306ee),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2306f0): { /* sub dx, dx */ tick(s,UINT32_C(0x2306f0),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2306f2): { /* mov es, word ptr [0x6bc8] */ tick(s,UINT32_C(0x2306f2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bc8))&65535u)),16)); }
case UINT32_C(0x2306f6): { /* cmp dx, word ptr es:[0x2e1a] */ tick(s,UINT32_C(0x2306f6),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x2306fb): { /* jb 0x230711 */ tick(s,UINT32_C(0x2306fb),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x230711))&65535u));return;} }
case UINT32_C(0x2306fd): { /* ja 0x230706 */ tick(s,UINT32_C(0x2306fd),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x230706))&65535u));return;} }
case UINT32_C(0x2306ff): { /* cmp ax, word ptr es:[0x2e18] */ tick(s,UINT32_C(0x2306ff),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x230704): { /* jbe 0x230711 */ tick(s,UINT32_C(0x230704),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x230711))&65535u));return;} }
case UINT32_C(0x230706): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x230706),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x23070a): { /* mov word ptr es:[0x96], 0x59 */ tick(s,UINT32_C(0x23070a),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x59),16); }
case UINT32_C(0x230711): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x230711),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x230715): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x230715),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230719): { /* sub ah, ah */ tick(s,UINT32_C(0x230719),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x23071b): { /* mov cx, ax */ tick(s,UINT32_C(0x23071b),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23071d): { /* sub dx, dx */ tick(s,UINT32_C(0x23071d),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23071f): { /* mov es, word ptr [0x6bc8] */ tick(s,UINT32_C(0x23071f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bc8))&65535u)),16)); }
case UINT32_C(0x230723): { /* cmp dx, word ptr es:[0x2e1a] */ tick(s,UINT32_C(0x230723),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x230728): { /* ja 0x230768 */ tick(s,UINT32_C(0x230728),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x230768))&65535u));return;} }
case UINT32_C(0x23072a): { /* jb 0x230733 */ tick(s,UINT32_C(0x23072a),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x230733))&65535u));return;} }
case UINT32_C(0x23072c): { /* cmp ax, word ptr es:[0x2e18] */ tick(s,UINT32_C(0x23072c),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x230731): { /* jae 0x230768 */ tick(s,UINT32_C(0x230731),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x230768))&65535u));return;} }
case UINT32_C(0x230733): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230733),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230737): { /* mov bx, cx */ tick(s,UINT32_C(0x230737),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230739): { /* mov byte ptr es:[bx + 0x93c], 0x4e */ tick(s,UINT32_C(0x230739),6); wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x4e),8); }
case UINT32_C(0x23073f): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x23073f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x230743): { /* inc byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x230743),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x230748): { /* mov bl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x230748),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23074d): { /* mov ax, bx */ tick(s,UINT32_C(0x23074d),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23074f): { /* sub bh, bh */ tick(s,UINT32_C(0x23074f),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x230751): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230751),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230755): { /* mov byte ptr es:[bx + 0x93c], 0x71 */ tick(s,UINT32_C(0x230755),6); wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x71),8); }
case UINT32_C(0x23075b): { /* inc al */ tick(s,UINT32_C(0x23075b),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23075d): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x23075d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x230761): { /* mov byte ptr es:[0x2d4f], al */ tick(s,UINT32_C(0x230761),4); wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x230765): { /* jmp 0x230711 */ if(rd(s,UINT32_C(0x230765),16)==0x9090){record_tick(s,UINT32_C(0x230765));record_tick(s,UINT32_C(0x230766));s->ip=UINT32_C(0x230767);return;}tick(s,UINT32_C(0x230765),2); s->ip=(sb(s,CS)+((UINT32_C(0x230711))&65535u));return; }
case UINT32_C(0x230767): { /* nop  */ tick(s,UINT32_C(0x230767),1);  }
case UINT32_C(0x230768): { /* mov es, word ptr [0x6bc2] */ tick(s,UINT32_C(0x230768),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bc2))&65535u)),16)); }
case UINT32_C(0x23076c): { /* les bx, ptr es:[0x3f06] */ tick(s,UINT32_C(0x23076c),5); uint32_t a=(sb(s,0)+((UINT32_C(0x3f06))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230771): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x230771),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230775): { /* jmp 0x23081c */ tick(s,UINT32_C(0x230775),3); s->ip=(sb(s,CS)+((UINT32_C(0x23081c))&65535u));return; }
case UINT32_C(0x230778): { /* mov es, word ptr [0x6bd2] */ tick(s,UINT32_C(0x230778),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd2))&65535u)),16)); }
case UINT32_C(0x23077c): { /* cmp byte ptr es:[0x3430], 0 */ tick(s,UINT32_C(0x23077c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3430))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x230782): { /* jne 0x23078f */ tick(s,UINT32_C(0x230782),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23078f))&65535u));return;} }
case UINT32_C(0x230784): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x230784),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x230788): { /* mov word ptr es:[0x96], 0x5a */ tick(s,UINT32_C(0x230788),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x5a),16); }
case UINT32_C(0x23078f): { /* jmp 0x230838 */ tick(s,UINT32_C(0x23078f),3); s->ip=(sb(s,CS)+((UINT32_C(0x230838))&65535u));return; }
case UINT32_C(0x230792): { /* mov es, word ptr [0x6bd2] */ tick(s,UINT32_C(0x230792),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd2))&65535u)),16)); }
case UINT32_C(0x230796): { /* cmp byte ptr es:[0x3430], 0 */ tick(s,UINT32_C(0x230796),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3430))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x23079c): { /* jne 0x2307b5 */ tick(s,UINT32_C(0x23079c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2307b5))&65535u));return;} }
case UINT32_C(0x23079e): { /* mov es, word ptr [0x6bd4] */ tick(s,UINT32_C(0x23079e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd4))&65535u)),16)); }
case UINT32_C(0x2307a2): { /* cmp word ptr es:[0x28d8], 0x60 */ tick(s,UINT32_C(0x2307a2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),16),b=UINT32_C(0x60),v=alu(s,2,a,b,16); }
case UINT32_C(0x2307a8): { /* je 0x2307b5 */ tick(s,UINT32_C(0x2307a8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2307b5))&65535u));return;} }
case UINT32_C(0x2307aa): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x2307aa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x2307ae): { /* mov word ptr es:[0x96], 0x5a */ tick(s,UINT32_C(0x2307ae),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x5a),16); }
case UINT32_C(0x2307b5): { /* jmp 0x230838 */ tick(s,UINT32_C(0x2307b5),3); s->ip=(sb(s,CS)+((UINT32_C(0x230838))&65535u));return; }
case UINT32_C(0x2307b8): { /* mov es, word ptr [0x6bd6] */ tick(s,UINT32_C(0x2307b8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd6))&65535u)),16)); }
case UINT32_C(0x2307bc): { /* cmp byte ptr es:[0x3431], 0 */ tick(s,UINT32_C(0x2307bc),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3431))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2307c2): { /* jne 0x2307cf */ tick(s,UINT32_C(0x2307c2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2307cf))&65535u));return;} }
case UINT32_C(0x2307c4): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x2307c4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x2307c8): { /* mov word ptr es:[0x96], 0x5a */ tick(s,UINT32_C(0x2307c8),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x5a),16); }
case UINT32_C(0x2307cf): { /* jmp 0x230838 */ if(rd(s,UINT32_C(0x2307cf),16)==0x9090){record_tick(s,UINT32_C(0x2307cf));record_tick(s,UINT32_C(0x2307d0));s->ip=UINT32_C(0x2307d1);return;}tick(s,UINT32_C(0x2307cf),2); s->ip=(sb(s,CS)+((UINT32_C(0x230838))&65535u));return; }
case UINT32_C(0x2307d1): { /* nop  */ tick(s,UINT32_C(0x2307d1),1);  }
case UINT32_C(0x2307d2): { /* mov es, word ptr [0x6bd6] */ tick(s,UINT32_C(0x2307d2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd6))&65535u)),16)); }
case UINT32_C(0x2307d6): { /* cmp byte ptr es:[0x3431], 0 */ tick(s,UINT32_C(0x2307d6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3431))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2307dc): { /* jne 0x2307f5 */ tick(s,UINT32_C(0x2307dc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2307f5))&65535u));return;} }
case UINT32_C(0x2307de): { /* mov es, word ptr [0x6bd4] */ tick(s,UINT32_C(0x2307de),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd4))&65535u)),16)); }
case UINT32_C(0x2307e2): { /* cmp word ptr es:[0x28d8], 8 */ tick(s,UINT32_C(0x2307e2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),16),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x2307e8): { /* je 0x2307f5 */ tick(s,UINT32_C(0x2307e8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2307f5))&65535u));return;} }
case UINT32_C(0x2307ea): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x2307ea),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x2307ee): { /* mov word ptr es:[0x96], 0x5a */ tick(s,UINT32_C(0x2307ee),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x5a),16); }
case UINT32_C(0x2307f5): { /* jmp 0x230838 */ if(rd(s,UINT32_C(0x2307f5),16)==0x9090){record_tick(s,UINT32_C(0x2307f5));record_tick(s,UINT32_C(0x2307f6));s->ip=UINT32_C(0x2307f7);return;}tick(s,UINT32_C(0x2307f5),2); s->ip=(sb(s,CS)+((UINT32_C(0x230838))&65535u));return; }
case UINT32_C(0x2307f7): { /* nop  */ tick(s,UINT32_C(0x2307f7),1);  }
case UINT32_C(0x2307f8): { /* mov es, word ptr [0x6bd4] */ tick(s,UINT32_C(0x2307f8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd4))&65535u)),16)); }
case UINT32_C(0x2307fc): { /* mov ax, word ptr es:[0x28d8] */ tick(s,UINT32_C(0x2307fc),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230800): { /* mov es, word ptr [0x6bc2] */ tick(s,UINT32_C(0x230800),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bc2))&65535u)),16)); }
case UINT32_C(0x230804): { /* les bx, ptr es:[0x3f06] */ tick(s,UINT32_C(0x230804),5); uint32_t a=(sb(s,0)+((UINT32_C(0x3f06))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230809): { /* test word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x230809),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x23080d): { /* jne 0x23081a */ tick(s,UINT32_C(0x23080d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23081a))&65535u));return;} }
case UINT32_C(0x23080f): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x23080f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x230813): { /* mov word ptr es:[0x96], 0x5a */ tick(s,UINT32_C(0x230813),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x5a),16); }
case UINT32_C(0x23081a): { /* jmp 0x230838 */ if(rd(s,UINT32_C(0x23081a),16)==0x9090){record_tick(s,UINT32_C(0x23081a));record_tick(s,UINT32_C(0x23081b));s->ip=UINT32_C(0x23081c);return;}tick(s,UINT32_C(0x23081a),2); s->ip=(sb(s,CS)+((UINT32_C(0x230838))&65535u));return; }
case UINT32_C(0x23081c): { /* sub ax, 0x100 */ tick(s,UINT32_C(0x23081c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x100),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23081f): { /* je 0x2307b8 */ tick(s,UINT32_C(0x23081f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2307b8))&65535u));return;} }
case UINT32_C(0x230821): { /* sub ax, 8 */ tick(s,UINT32_C(0x230821),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230824): { /* je 0x2307d2 */ tick(s,UINT32_C(0x230824),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2307d2))&65535u));return;} }
case UINT32_C(0x230826): { /* sub ax, 0xf8 */ tick(s,UINT32_C(0x230826),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf8),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230829): { /* jne 0x23082e */ tick(s,UINT32_C(0x230829),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23082e))&65535u));return;} }
case UINT32_C(0x23082b): { /* jmp 0x230778 */ tick(s,UINT32_C(0x23082b),3); s->ip=(sb(s,CS)+((UINT32_C(0x230778))&65535u));return; }
case UINT32_C(0x23082e): { /* sub ax, 0x60 */ tick(s,UINT32_C(0x23082e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x60),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230831): { /* jne 0x230836 */ tick(s,UINT32_C(0x230831),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230836))&65535u));return;} }
case UINT32_C(0x230833): { /* jmp 0x230792 */ tick(s,UINT32_C(0x230833),3); s->ip=(sb(s,CS)+((UINT32_C(0x230792))&65535u));return; }
case UINT32_C(0x230836): { /* jmp 0x2307f8 */ if(rd(s,UINT32_C(0x230836),16)==0x9090){record_tick(s,UINT32_C(0x230836));record_tick(s,UINT32_C(0x230837));s->ip=UINT32_C(0x230838);return;}tick(s,UINT32_C(0x230836),2); s->ip=(sb(s,CS)+((UINT32_C(0x2307f8))&65535u));return; }
case UINT32_C(0x230838): { /* mov es, word ptr [0x6bc8] */ tick(s,UINT32_C(0x230838),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bc8))&65535u)),16)); }
case UINT32_C(0x23083c): { /* mov ax, word ptr es:[0x2e18] */ tick(s,UINT32_C(0x23083c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230840): { /* mov dx, word ptr es:[0x2e1a] */ tick(s,UINT32_C(0x230840),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230845): { /* pop ds */ tick(s,UINT32_C(0x230845),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x230846): { /* pop si */ tick(s,UINT32_C(0x230846),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230847): { /* pop di */ tick(s,UINT32_C(0x230847),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230848): { /* leave  */ tick(s,UINT32_C(0x230848),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230849): { /* retf  */ tick(s,UINT32_C(0x230849),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x23084a): { /* pop ds */ tick(s,UINT32_C(0x23084a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x23084b): { /* pop si */ tick(s,UINT32_C(0x23084b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23084c): { /* pop di */ tick(s,UINT32_C(0x23084c),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23084d): { /* leave  */ tick(s,UINT32_C(0x23084d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23084e): { /* retf  */ tick(s,UINT32_C(0x23084e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x23084f): { /* nop  */ tick(s,UINT32_C(0x23084f),1);  }
case UINT32_C(0x230850): { /* push bp */ tick(s,UINT32_C(0x230850),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x230851): { /* mov bp, sp */ tick(s,UINT32_C(0x230851),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230853): { /* push ds */ tick(s,UINT32_C(0x230853),1); push(s,s->seg[3],16); }
case UINT32_C(0x230854): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x230854),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230857): { /* mov ds, ax */ tick(s,UINT32_C(0x230857),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x230859): { /* mov es, word ptr [0x6bcc] */ tick(s,UINT32_C(0x230859),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bcc))&65535u)),16)); }
case UINT32_C(0x23085d): { /* cmp byte ptr es:[0x1782], 7 */ tick(s,UINT32_C(0x23085d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x230863): { /* jne 0x23086b */ tick(s,UINT32_C(0x230863),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23086b))&65535u));return;} }
case UINT32_C(0x230865): { /* mov byte ptr es:[0x1782], 1 */ tick(s,UINT32_C(0x230865),6); wr(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x23086b): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x23086b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23086e): { /* sub ah, ah */ tick(s,UINT32_C(0x23086e),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x230870): { /* jmp 0x23097a */ tick(s,UINT32_C(0x230870),3); s->ip=(sb(s,CS)+((UINT32_C(0x23097a))&65535u));return; }
case UINT32_C(0x230873): { /* jmp 0x2309a4 */ tick(s,UINT32_C(0x230873),3); s->ip=(sb(s,CS)+((UINT32_C(0x2309a4))&65535u));return; }
case UINT32_C(0x230876): { /* mov es, word ptr [0x6bcc] */ tick(s,UINT32_C(0x230876),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bcc))&65535u)),16)); }
case UINT32_C(0x23087a): { /* mov al, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x23087a),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23087e): { /* shl al, 6 */ tick(s,UINT32_C(0x23087e),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x6),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230881): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230881),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230885): { /* or byte ptr es:[0x93d], al */ tick(s,UINT32_C(0x230885),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93d))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93d))&65535u)),v,8); }
case UINT32_C(0x23088a): { /* jmp 0x2309a4 */ tick(s,UINT32_C(0x23088a),3); s->ip=(sb(s,CS)+((UINT32_C(0x2309a4))&65535u));return; }
case UINT32_C(0x23088d): { /* nop  */ tick(s,UINT32_C(0x23088d),1);  }
case UINT32_C(0x23088e): { /* mov es, word ptr [0x6bcc] */ tick(s,UINT32_C(0x23088e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bcc))&65535u)),16)); }
case UINT32_C(0x230892): { /* cmp byte ptr es:[0x1782], 2 */ tick(s,UINT32_C(0x230892),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x230898): { /* jne 0x2308a4 */ tick(s,UINT32_C(0x230898),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2308a4))&65535u));return;} }
case UINT32_C(0x23089a): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x23089a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x23089e): { /* or byte ptr es:[0x93c], 1 */ tick(s,UINT32_C(0x23089e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c))&65535u)),v,8); }
case UINT32_C(0x2308a4): { /* jmp 0x2309a4 */ tick(s,UINT32_C(0x2308a4),3); s->ip=(sb(s,CS)+((UINT32_C(0x2309a4))&65535u));return; }
case UINT32_C(0x2308a7): { /* nop  */ tick(s,UINT32_C(0x2308a7),1);  }
case UINT32_C(0x2308a8): { /* mov es, word ptr [0x6bcc] */ tick(s,UINT32_C(0x2308a8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bcc))&65535u)),16)); }
case UINT32_C(0x2308ac): { /* mov al, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x2308ac),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2308b0): { /* inc al */ tick(s,UINT32_C(0x2308b0),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2308b2): { /* shl al, 1 */ tick(s,UINT32_C(0x2308b2),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x1),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2308b4): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x2308b4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x2308b8): { /* or byte ptr es:[0x93c], al */ tick(s,UINT32_C(0x2308b8),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c))&65535u)),v,8); }
case UINT32_C(0x2308bd): { /* jmp 0x2309a4 */ tick(s,UINT32_C(0x2308bd),3); s->ip=(sb(s,CS)+((UINT32_C(0x2309a4))&65535u));return; }
case UINT32_C(0x2308c0): { /* mov es, word ptr [0x6bcc] */ tick(s,UINT32_C(0x2308c0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bcc))&65535u)),16)); }
case UINT32_C(0x2308c4): { /* cmp byte ptr es:[0x1782], 2 */ tick(s,UINT32_C(0x2308c4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2308ca): { /* jne 0x2308d6 */ tick(s,UINT32_C(0x2308ca),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2308d6))&65535u));return;} }
case UINT32_C(0x2308cc): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x2308cc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x2308d0): { /* or byte ptr es:[0x93d], 0x40 */ tick(s,UINT32_C(0x2308d0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93d))&65535u)),8),b=UINT32_C(0x40),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93d))&65535u)),v,8); }
case UINT32_C(0x2308d6): { /* jmp 0x2309a4 */ tick(s,UINT32_C(0x2308d6),3); s->ip=(sb(s,CS)+((UINT32_C(0x2309a4))&65535u));return; }
case UINT32_C(0x2308d9): { /* nop  */ tick(s,UINT32_C(0x2308d9),1);  }
case UINT32_C(0x2308da): { /* mov es, word ptr [0x6bcc] */ tick(s,UINT32_C(0x2308da),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bcc))&65535u)),16)); }
case UINT32_C(0x2308de): { /* mov bl, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x2308de),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2308e3): { /* sub bh, bh */ tick(s,UINT32_C(0x2308e3),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2308e5): { /* shl bx, 1 */ tick(s,UINT32_C(0x2308e5),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2308e7): { /* mov al, byte ptr [bx + 0x1aa] */ tick(s,UINT32_C(0x2308e7),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x1aa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2308eb): { /* shl al, 2 */ tick(s,UINT32_C(0x2308eb),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x2),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2308ee): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x2308ee),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x2308f2): { /* or byte ptr es:[0x93e], al */ tick(s,UINT32_C(0x2308f2),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),v,8); }
case UINT32_C(0x2308f7): { /* jmp 0x2309a4 */ tick(s,UINT32_C(0x2308f7),3); s->ip=(sb(s,CS)+((UINT32_C(0x2309a4))&65535u));return; }
case UINT32_C(0x2308fa): { /* mov es, word ptr [0x6bcc] */ tick(s,UINT32_C(0x2308fa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bcc))&65535u)),16)); }
case UINT32_C(0x2308fe): { /* mov bl, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x2308fe),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230903): { /* sub bh, bh */ tick(s,UINT32_C(0x230903),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x230905): { /* shl bx, 1 */ tick(s,UINT32_C(0x230905),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230907): { /* mov al, byte ptr [bx + 0x1b8] */ tick(s,UINT32_C(0x230907),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x1b8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23090b): { /* shl al, 4 */ tick(s,UINT32_C(0x23090b),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x4),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23090e): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x23090e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230912): { /* or byte ptr es:[0x93c], al */ tick(s,UINT32_C(0x230912),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c))&65535u)),v,8); }
case UINT32_C(0x230917): { /* jmp 0x2309a4 */ tick(s,UINT32_C(0x230917),3); s->ip=(sb(s,CS)+((UINT32_C(0x2309a4))&65535u));return; }
case UINT32_C(0x23091a): { /* mov es, word ptr [0x6bcc] */ tick(s,UINT32_C(0x23091a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bcc))&65535u)),16)); }
case UINT32_C(0x23091e): { /* cmp byte ptr es:[0x1782], 1 */ tick(s,UINT32_C(0x23091e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x230924): { /* jne 0x230930 */ tick(s,UINT32_C(0x230924),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230930))&65535u));return;} }
case UINT32_C(0x230926): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230926),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x23092a): { /* or byte ptr es:[0x93c], 0x10 */ tick(s,UINT32_C(0x23092a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c))&65535u)),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c))&65535u)),v,8); }
case UINT32_C(0x230930): { /* jmp 0x2309a4 */ if(rd(s,UINT32_C(0x230930),16)==0x9090){record_tick(s,UINT32_C(0x230930));record_tick(s,UINT32_C(0x230931));s->ip=UINT32_C(0x230932);return;}tick(s,UINT32_C(0x230930),2); s->ip=(sb(s,CS)+((UINT32_C(0x2309a4))&65535u));return; }
case UINT32_C(0x230932): { /* mov es, word ptr [0x6bcc] */ tick(s,UINT32_C(0x230932),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bcc))&65535u)),16)); }
case UINT32_C(0x230936): { /* cmp byte ptr es:[0x1782], 2 */ tick(s,UINT32_C(0x230936),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x23093c): { /* jne 0x230948 */ tick(s,UINT32_C(0x23093c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230948))&65535u));return;} }
s->ip=UINT32_C(0x23093e);return;
case UINT32_C(0x23093d): { /* or cl, byte ptr [bp - 0x47fa] */ tick(s,UINT32_C(0x23093d),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffb806) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x230941);return;
case UINT32_C(0x23093e): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x23093e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
s->ip=UINT32_C(0x230942);return;
case UINT32_C(0x23093f): { /* push es */ tick(s,UINT32_C(0x23093f),1); push(s,s->seg[0],16); }
case UINT32_C(0x230940): { /* mov ax, 0x266b */ tick(s,UINT32_C(0x230940),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x266b)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x230943);return;
case UINT32_C(0x230941): { /* imul sp, word ptr [0xe80], 0x3d */ tick(s,UINT32_C(0x230941),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xe80))&65535u)),16),b=UINT32_C(0x3d);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x230946);return;
case UINT32_C(0x230942): { /* or byte ptr es:[0x93d], 1 */ tick(s,UINT32_C(0x230942),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93d))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93d))&65535u)),v,8); }
s->ip=UINT32_C(0x230948);return;
case UINT32_C(0x230943): { /* or byte ptr [0x93d], 1 */ tick(s,UINT32_C(0x230943),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x93d))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x93d))&65535u)),v,8); }
s->ip=UINT32_C(0x230948);return;
case UINT32_C(0x230946): { /* or word ptr [bx + di], ax */ tick(s,UINT32_C(0x230946),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x230948): { /* jmp 0x2309a4 */ if(rd(s,UINT32_C(0x230948),16)==0x9090){record_tick(s,UINT32_C(0x230948));record_tick(s,UINT32_C(0x230949));s->ip=UINT32_C(0x23094a);return;}tick(s,UINT32_C(0x230948),2); s->ip=(sb(s,CS)+((UINT32_C(0x2309a4))&65535u));return; }
case UINT32_C(0x23094a): { /* mov es, word ptr [0x6bcc] */ tick(s,UINT32_C(0x23094a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bcc))&65535u)),16)); }
case UINT32_C(0x23094e): { /* cmp byte ptr es:[0x1782], 2 */ tick(s,UINT32_C(0x23094e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x230954): { /* jne 0x230960 */ tick(s,UINT32_C(0x230954),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230960))&65535u));return;} }
case UINT32_C(0x230956): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230956),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x23095a): { /* or byte ptr es:[0x93c], 2 */ tick(s,UINT32_C(0x23095a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c))&65535u)),8),b=UINT32_C(0x2),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c))&65535u)),v,8); }
case UINT32_C(0x230960): { /* jmp 0x2309a4 */ if(rd(s,UINT32_C(0x230960),16)==0x9090){record_tick(s,UINT32_C(0x230960));record_tick(s,UINT32_C(0x230961));s->ip=UINT32_C(0x230962);return;}tick(s,UINT32_C(0x230960),2); s->ip=(sb(s,CS)+((UINT32_C(0x2309a4))&65535u));return; }
case UINT32_C(0x230962): { /* mov es, word ptr [0x6bcc] */ tick(s,UINT32_C(0x230962),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bcc))&65535u)),16)); }
case UINT32_C(0x230966): { /* mov al, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x230966),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23096a): { /* shl al, 1 */ tick(s,UINT32_C(0x23096a),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x1),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23096c): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x23096c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230970): { /* or byte ptr es:[0x93c], al */ tick(s,UINT32_C(0x230970),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c))&65535u)),v,8); }
case UINT32_C(0x230975): { /* jmp 0x2309a4 */ if(rd(s,UINT32_C(0x230975),16)==0x9090){record_tick(s,UINT32_C(0x230975));record_tick(s,UINT32_C(0x230976));s->ip=UINT32_C(0x230977);return;}tick(s,UINT32_C(0x230975),2); s->ip=(sb(s,CS)+((UINT32_C(0x2309a4))&65535u));return; }
case UINT32_C(0x230977): { /* jmp 0x2309a4 */ if(rd(s,UINT32_C(0x230977),16)==0x9090){record_tick(s,UINT32_C(0x230977));record_tick(s,UINT32_C(0x230978));s->ip=UINT32_C(0x230979);return;}tick(s,UINT32_C(0x230977),2); s->ip=(sb(s,CS)+((UINT32_C(0x2309a4))&65535u));return; }
case UINT32_C(0x230979): { /* nop  */ tick(s,UINT32_C(0x230979),1);  }
case UINT32_C(0x23097a): { /* cmp ax, 0xd */ tick(s,UINT32_C(0x23097a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x23097d): { /* ja 0x2309a4 */ tick(s,UINT32_C(0x23097d),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2309a4))&65535u));return;} }
case UINT32_C(0x23097f): { /* shl ax, 1 */ tick(s,UINT32_C(0x23097f),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230981): { /* xchg bx, ax */ tick(s,UINT32_C(0x230981),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230982): { /* jmp word ptr cs:[bx + 0x988] */ tick(s,UINT32_C(0x230982),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x988) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x230987): { /* nop  */ tick(s,UINT32_C(0x230987),1);  }
case UINT32_C(0x230988): { /* test al, 9 */ tick(s,UINT32_C(0x230988),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,4,a,b,8); }
case UINT32_C(0x23098a): { /* jbe 0x230994 */ tick(s,UINT32_C(0x23098a),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x230994))&65535u));return;} }
case UINT32_C(0x23098c): { /* mov cs, word ptr [bx + si] */ tick(s,UINT32_C(0x23098c),2); s->seg[1]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16)); }
case UINT32_C(0x23098e): { /* test al, 8 */ tick(s,UINT32_C(0x23098e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x230990): { /* ror byte ptr [bx + si], 0xa8 */ tick(s,UINT32_C(0x230990),3); uint32_t v=shift(s,4,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),UINT32_C(0xa8),8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x230993): { /* or dx, bx */ tick(s,UINT32_C(0x230993),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x230995);return;
case UINT32_C(0x230994): { /* fimul dword ptr [bx + si] */ tick(s,UINT32_C(0x230994),2); fail(s,"unsupported fimul"); }
case UINT32_C(0x230995): { /* or dl, bh */ tick(s,UINT32_C(0x230995),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x230997);return;
case UINT32_C(0x230996): { /* cli  */ tick(s,UINT32_C(0x230996),1);  }
case UINT32_C(0x230997): { /* or byte ptr [bp + si], bl */ tick(s,UINT32_C(0x230997),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x230999): { /* or word ptr [bp + si], si */ tick(s,UINT32_C(0x230999),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x23099b): { /* or word ptr [bp + si + 9], cx */ tick(s,UINT32_C(0x23099b),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x9) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x9) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x23099e): { /* bound cx, dword ptr [bx + di] */ tick(s,UINT32_C(0x23099e),2); fail(s,"unsupported bound"); }
case UINT32_C(0x2309a0): { /* test al, 9 */ tick(s,UINT32_C(0x2309a0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,4,a,b,8); }
case UINT32_C(0x2309a2): { /* test al, 9 */ tick(s,UINT32_C(0x2309a2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,4,a,b,8); }
case UINT32_C(0x2309a4): { /* pop ds */ tick(s,UINT32_C(0x2309a4),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2309a5): { /* leave  */ tick(s,UINT32_C(0x2309a5),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2309a6): { /* retf  */ tick(s,UINT32_C(0x2309a6),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2309a7): { /* nop  */ tick(s,UINT32_C(0x2309a7),1);  }
case UINT32_C(0x2309a8): { /* pop ds */ tick(s,UINT32_C(0x2309a8),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2309a9): { /* leave  */ tick(s,UINT32_C(0x2309a9),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2309aa): { /* retf  */ tick(s,UINT32_C(0x2309aa),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2309ab): { /* nop  */ tick(s,UINT32_C(0x2309ab),1);  }
case UINT32_C(0x2309ac): { /* enter 4, 0 */ tick(s,UINT32_C(0x2309ac),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x2309b0): { /* push ds */ tick(s,UINT32_C(0x2309b0),1); push(s,s->seg[3],16); }
case UINT32_C(0x2309b1): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2309b1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2309b4): { /* mov ds, ax */ tick(s,UINT32_C(0x2309b4),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2309b6): { /* les bx, ptr [bp + 0xc] */ tick(s,UINT32_C(0x2309b6),3); uint32_t a=(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2309b9): { /* cmp byte ptr es:[bx + 6], 0 */ tick(s,UINT32_C(0x2309b9),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2309be): { /* je 0x2309d2 */ tick(s,UINT32_C(0x2309be),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2309d2))&65535u));return;} }
case UINT32_C(0x2309c0): { /* mov al, byte ptr es:[bx + 6] */ tick(s,UINT32_C(0x2309c0),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2309c4): { /* sub ah, ah */ tick(s,UINT32_C(0x2309c4),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2309c6): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x2309c6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x2309ca): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2309ca),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2309ce): { /* pop ds */ tick(s,UINT32_C(0x2309ce),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2309cf): { /* leave  */ tick(s,UINT32_C(0x2309cf),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2309d0): { /* retf  */ tick(s,UINT32_C(0x2309d0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2309d1): { /* nop  */ tick(s,UINT32_C(0x2309d1),1);  }
case UINT32_C(0x2309d2): { /* mov ax, bx */ tick(s,UINT32_C(0x2309d2),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2309d4): { /* mov dx, es */ tick(s,UINT32_C(0x2309d4),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2309d6): { /* add ax, 8 */ tick(s,UINT32_C(0x2309d6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2309d9): { /* push dx */ tick(s,UINT32_C(0x2309d9),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2309da): { /* push ax */ tick(s,UINT32_C(0x2309da),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2309db): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x2309db),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x9e0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2309e0): { /* add sp, 4 */ tick(s,UINT32_C(0x2309e0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2309e3): { /* or al, al */ tick(s,UINT32_C(0x2309e3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2309e5): { /* jne 0x2309f6 */ tick(s,UINT32_C(0x2309e5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2309f6))&65535u));return;} }
case UINT32_C(0x2309e7): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x2309e7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x2309eb): { /* mov word ptr es:[0x96], 0x28 */ tick(s,UINT32_C(0x2309eb),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x28),16); }
case UINT32_C(0x2309f2): { /* pop ds */ tick(s,UINT32_C(0x2309f2),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2309f3): { /* leave  */ tick(s,UINT32_C(0x2309f3),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2309f4): { /* retf  */ tick(s,UINT32_C(0x2309f4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2309f5): { /* nop  */ tick(s,UINT32_C(0x2309f5),1);  }
case UINT32_C(0x2309f6): { /* les bx, ptr [bp + 0xc] */ tick(s,UINT32_C(0x2309f6),3); uint32_t a=(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2309f9): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x2309f9),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2309fd): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x2309fd),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230a01): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x230a01),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x230a04): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x230a04),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x230a07): { /* and al, byte ptr [bp + 0xa] */ tick(s,UINT32_C(0x230a07),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230a0a): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x230a0a),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230a0d): { /* or byte ptr es:[bx], al */ tick(s,UINT32_C(0x230a0d),3); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x230a10): { /* mov al, byte ptr [bp + 0xa] */ tick(s,UINT32_C(0x230a10),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230a13): { /* sub ah, ah */ tick(s,UINT32_C(0x230a13),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x230a15): { /* sub dx, dx */ tick(s,UINT32_C(0x230a15),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230a17): { /* cmp dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x230a17),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x230a1a): { /* ja 0x230a2d */ tick(s,UINT32_C(0x230a1a),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x230a2d))&65535u));return;} }
case UINT32_C(0x230a1c): { /* jb 0x230a23 */ tick(s,UINT32_C(0x230a1c),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x230a23))&65535u));return;} }
case UINT32_C(0x230a1e): { /* cmp ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x230a1e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x230a21): { /* jae 0x230a2d */ tick(s,UINT32_C(0x230a21),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x230a2d))&65535u));return;} }
case UINT32_C(0x230a23): { /* push 0x65 */ tick(s,UINT32_C(0x230a23),2); push(s,UINT32_C(0x65),16); }
case UINT32_C(0x230a25): { /* lcall 0x230, 0x1a2 */ tick(s,UINT32_C(0x230a25),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1a2);push(s,s->seg[CS],16);push(s,UINT32_C(0xa2a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x230a2a): { /* add sp, 2 */ tick(s,UINT32_C(0x230a2a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230a2d): { /* pop ds */ tick(s,UINT32_C(0x230a2d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x230a2e): { /* leave  */ tick(s,UINT32_C(0x230a2e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230a2f): { /* retf  */ tick(s,UINT32_C(0x230a2f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x230a30): { /* pop ds */ tick(s,UINT32_C(0x230a30),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x230a31): { /* leave  */ tick(s,UINT32_C(0x230a31),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230a32): { /* retf  */ tick(s,UINT32_C(0x230a32),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x230a33): { /* nop  */ tick(s,UINT32_C(0x230a33),1);  }
case UINT32_C(0x230a34): { /* enter 8, 0 */ tick(s,UINT32_C(0x230a34),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-8); }
case UINT32_C(0x230a38): { /* push di */ tick(s,UINT32_C(0x230a38),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x230a39): { /* push si */ tick(s,UINT32_C(0x230a39),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x230a3a): { /* push ds */ tick(s,UINT32_C(0x230a3a),1); push(s,s->seg[3],16); }
case UINT32_C(0x230a3b): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x230a3b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230a3e): { /* mov ds, ax */ tick(s,UINT32_C(0x230a3e),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x230a40): { /* mov es, word ptr [0x6bca] */ tick(s,UINT32_C(0x230a40),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bca))&65535u)),16)); }
case UINT32_C(0x230a44): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x230a44),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x230a4a): { /* jne 0x230a59 */ tick(s,UINT32_C(0x230a4a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230a59))&65535u));return;} }
case UINT32_C(0x230a4c): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230a4c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230a4f): { /* cmp byte ptr es:[bx + 6], 0x1e */ tick(s,UINT32_C(0x230a4f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x230a54): { /* je 0x230a59 */ tick(s,UINT32_C(0x230a54),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230a59))&65535u));return;} }
case UINT32_C(0x230a56): { /* jmp 0x230b3a */ tick(s,UINT32_C(0x230a56),3); s->ip=(sb(s,CS)+((UINT32_C(0x230b3a))&65535u));return; }
case UINT32_C(0x230a59): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x230a59),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230a5c): { /* mov ax, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x230a5c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230a60): { /* jmp 0x230a90 */ if(rd(s,UINT32_C(0x230a60),16)==0x9090){record_tick(s,UINT32_C(0x230a60));record_tick(s,UINT32_C(0x230a61));s->ip=UINT32_C(0x230a62);return;}tick(s,UINT32_C(0x230a60),2); s->ip=(sb(s,CS)+((UINT32_C(0x230a90))&65535u));return; }
case UINT32_C(0x230a62): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x230a62),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230a65): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x230a65),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230a68): { /* add ax, 8 */ tick(s,UINT32_C(0x230a68),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230a6b): { /* push dx */ tick(s,UINT32_C(0x230a6b),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x230a6c): { /* push ax */ tick(s,UINT32_C(0x230a6c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x230a6d): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x230a6d),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0xa72),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x230a72): { /* add sp, 4 */ tick(s,UINT32_C(0x230a72),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230a75): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x230a75),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x230a78): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230a78),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230a7b): { /* cmp byte ptr es:[bx + 6], 0x1e */ tick(s,UINT32_C(0x230a7b),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x230a80): { /* jne 0x230a86 */ tick(s,UINT32_C(0x230a80),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230a86))&65535u));return;} }
case UINT32_C(0x230a82): { /* mov byte ptr es:[bx + 6], al */ tick(s,UINT32_C(0x230a82),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x230a86): { /* jmp 0x230b3a */ tick(s,UINT32_C(0x230a86),3); s->ip=(sb(s,CS)+((UINT32_C(0x230b3a))&65535u));return; }
case UINT32_C(0x230a89): { /* nop  */ tick(s,UINT32_C(0x230a89),1);  }
case UINT32_C(0x230a8a): { /* jmp 0x230b3a */ tick(s,UINT32_C(0x230a8a),3); s->ip=(sb(s,CS)+((UINT32_C(0x230b3a))&65535u));return; }
case UINT32_C(0x230a8d): { /* jmp 0x230b3a */ tick(s,UINT32_C(0x230a8d),3); s->ip=(sb(s,CS)+((UINT32_C(0x230b3a))&65535u));return; }
case UINT32_C(0x230a90): { /* sub ax, 7 */ tick(s,UINT32_C(0x230a90),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230a93): { /* cmp ax, 0x4c */ tick(s,UINT32_C(0x230a93),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,16); }
case UINT32_C(0x230a96): { /* ja 0x230a8a */ tick(s,UINT32_C(0x230a96),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x230a8a))&65535u));return;} }
case UINT32_C(0x230a98): { /* shl ax, 1 */ tick(s,UINT32_C(0x230a98),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230a9a): { /* xchg bx, ax */ tick(s,UINT32_C(0x230a9a),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230a9b): { /* jmp word ptr cs:[bx + 0xaa0] */ tick(s,UINT32_C(0x230a9b),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0xaa0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x230aa0): { /* bound cx, dword ptr [bp + si] */ tick(s,UINT32_C(0x230aa0),2); fail(s,"unsupported bound"); }
case UINT32_C(0x230aa2): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230aa2),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230aa4): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230aa4),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230aa6): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230aa6),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230aa8): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230aa8),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230aaa): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230aaa),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230aac): { /* bound cx, dword ptr [bp + si] */ tick(s,UINT32_C(0x230aac),2); fail(s,"unsupported bound"); }
case UINT32_C(0x230aae): { /* bound cx, dword ptr [bp + si] */ tick(s,UINT32_C(0x230aae),2); fail(s,"unsupported bound"); }
case UINT32_C(0x230ab0): { /* bound cx, dword ptr [bp + si] */ tick(s,UINT32_C(0x230ab0),2); fail(s,"unsupported bound"); }
case UINT32_C(0x230ab2): { /* bound cx, dword ptr [bp + si] */ tick(s,UINT32_C(0x230ab2),2); fail(s,"unsupported bound"); }
case UINT32_C(0x230ab4): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230ab4),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230ab6): { /* bound cx, dword ptr [bp + si] */ tick(s,UINT32_C(0x230ab6),2); fail(s,"unsupported bound"); }
case UINT32_C(0x230ab8): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230ab8),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230aba): { /* bound cx, dword ptr [bp + si] */ tick(s,UINT32_C(0x230aba),2); fail(s,"unsupported bound"); }
case UINT32_C(0x230abc): { /* bound cx, dword ptr [bp + si] */ tick(s,UINT32_C(0x230abc),2); fail(s,"unsupported bound"); }
case UINT32_C(0x230abe): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230abe),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230ac0): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230ac0),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230ac2): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230ac2),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230ac4): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230ac4),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230ac6): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230ac6),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230ac8): { /* bound cx, dword ptr [bp + si] */ tick(s,UINT32_C(0x230ac8),2); fail(s,"unsupported bound"); }
case UINT32_C(0x230aca): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230aca),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230acc): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230acc),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230ace): { /* bound cx, dword ptr [bp + si] */ tick(s,UINT32_C(0x230ace),2); fail(s,"unsupported bound"); }
case UINT32_C(0x230ad0): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230ad0),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230ad2): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230ad2),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230ad4): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230ad4),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230ad6): { /* bound cx, dword ptr [bp + si] */ tick(s,UINT32_C(0x230ad6),2); fail(s,"unsupported bound"); }
case UINT32_C(0x230ad8): { /* bound cx, dword ptr [bp + si] */ tick(s,UINT32_C(0x230ad8),2); fail(s,"unsupported bound"); }
case UINT32_C(0x230ada): { /* bound cx, dword ptr [bp + si] */ tick(s,UINT32_C(0x230ada),2); fail(s,"unsupported bound"); }
case UINT32_C(0x230adc): { /* bound cx, dword ptr [bp + si] */ tick(s,UINT32_C(0x230adc),2); fail(s,"unsupported bound"); }
case UINT32_C(0x230ade): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230ade),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230ae0): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230ae0),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230ae2): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230ae2),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230ae4): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230ae4),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230ae6): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230ae6),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230ae8): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230ae8),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230aea): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230aea),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230aec): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230aec),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230aee): { /* bound cx, dword ptr [bp + si] */ tick(s,UINT32_C(0x230aee),2); fail(s,"unsupported bound"); }
case UINT32_C(0x230af0): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230af0),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230af2): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230af2),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230af4): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230af4),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230af6): { /* bound cx, dword ptr [bp + si] */ tick(s,UINT32_C(0x230af6),2); fail(s,"unsupported bound"); }
case UINT32_C(0x230af8): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230af8),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230afa): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230afa),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230afc): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230afc),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230afe): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230afe),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230b00): { /* bound cx, dword ptr [bp + si] */ tick(s,UINT32_C(0x230b00),2); fail(s,"unsupported bound"); }
case UINT32_C(0x230b02): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230b02),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230b04): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230b04),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230b06): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230b06),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230b08): { /* bound cx, dword ptr [bp + si] */ tick(s,UINT32_C(0x230b08),2); fail(s,"unsupported bound"); }
case UINT32_C(0x230b0a): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230b0a),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230b0c): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230b0c),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230b0e): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230b0e),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230b10): { /* bound cx, dword ptr [bp + si] */ tick(s,UINT32_C(0x230b10),2); fail(s,"unsupported bound"); }
case UINT32_C(0x230b12): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230b12),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230b14): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230b14),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230b16): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230b16),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230b18): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230b18),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230b1a): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230b1a),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230b1c): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230b1c),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230b1e): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230b1e),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230b20): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230b20),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230b22): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230b22),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230b24): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230b24),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230b26): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230b26),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230b28): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230b28),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230b2a): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230b2a),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230b2c): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230b2c),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230b2e): { /* bound cx, dword ptr [bp + si] */ tick(s,UINT32_C(0x230b2e),2); fail(s,"unsupported bound"); }
case UINT32_C(0x230b30): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230b30),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230b32): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230b32),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230b34): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230b34),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230b36): { /* cmp cl, byte ptr [bp + di] */ tick(s,UINT32_C(0x230b36),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x230b38): { /* bound cx, dword ptr [bp + si] */ tick(s,UINT32_C(0x230b38),2); fail(s,"unsupported bound"); }
case UINT32_C(0x230b3a): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x230b3a),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230b3d): { /* mov ax, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x230b3d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230b41): { /* jmp 0x232070 */ tick(s,UINT32_C(0x230b41),3); s->ip=(sb(s,CS)+((UINT32_C(0x232070))&65535u));return; }
case UINT32_C(0x230b44): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230b44),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230b47): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x230b47),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230b4b): { /* and al, 7 */ tick(s,UINT32_C(0x230b4b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230b4d): { /* shl al, 1 */ tick(s,UINT32_C(0x230b4d),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x1),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230b4f): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230b4f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230b53): { /* or byte ptr es:[0x93c], al */ tick(s,UINT32_C(0x230b53),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c))&65535u)),v,8); }
case UINT32_C(0x230b58): { /* jmp 0x232134 */ tick(s,UINT32_C(0x230b58),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x230b5b): { /* nop  */ tick(s,UINT32_C(0x230b5b),1);  }
case UINT32_C(0x230b5c): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230b5c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230b5f): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x230b5f),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230b63): { /* and al, 7 */ tick(s,UINT32_C(0x230b63),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230b65): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230b65),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230b69): { /* or byte ptr es:[0x93d], al */ tick(s,UINT32_C(0x230b69),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93d))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93d))&65535u)),v,8); }
case UINT32_C(0x230b6e): { /* jmp 0x232134 */ tick(s,UINT32_C(0x230b6e),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x230b71): { /* jmp 0x232134 */ tick(s,UINT32_C(0x230b71),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x230b74): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230b74),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230b77): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x230b77),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230b7b): { /* shl al, 4 */ tick(s,UINT32_C(0x230b7b),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x4),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230b7e): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230b7e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230b82): { /* or byte ptr es:[0x93e], al */ tick(s,UINT32_C(0x230b82),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),v,8); }
case UINT32_C(0x230b87): { /* jmp 0x232134 */ tick(s,UINT32_C(0x230b87),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x230b8a): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230b8a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230b8d): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x230b8d),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230b91): { /* shl al, 5 */ tick(s,UINT32_C(0x230b91),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x5),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230b94): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230b94),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230b98): { /* or byte ptr es:[0x93f], al */ tick(s,UINT32_C(0x230b98),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),v,8); }
case UINT32_C(0x230b9d): { /* jmp 0x232134 */ tick(s,UINT32_C(0x230b9d),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x230ba0): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230ba0),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230ba3): { /* mov al, byte ptr es:[bx + 4] */ tick(s,UINT32_C(0x230ba3),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230ba7): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230ba7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230bab): { /* or byte ptr es:[0x93f], al */ tick(s,UINT32_C(0x230bab),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),v,8); }
case UINT32_C(0x230bb0): { /* mov es, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x230bb0),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x230bb3): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x230bb3),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230bb7): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230bb7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230bbb): { /* or byte ptr es:[0x93d], al */ tick(s,UINT32_C(0x230bbb),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93d))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93d))&65535u)),v,8); }
case UINT32_C(0x230bc0): { /* jmp 0x232134 */ tick(s,UINT32_C(0x230bc0),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x230bc3): { /* nop  */ tick(s,UINT32_C(0x230bc3),1);  }
case UINT32_C(0x230bc4): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230bc4),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230bc7): { /* mov al, byte ptr es:[bx + 4] */ tick(s,UINT32_C(0x230bc7),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230bcb): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230bcb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230bcf): { /* or byte ptr es:[0x941], al */ tick(s,UINT32_C(0x230bcf),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x941))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x941))&65535u)),v,8); }
case UINT32_C(0x230bd4): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230bd4),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230bd7): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x230bd7),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230bdb): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230bdb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230bdf): { /* or byte ptr es:[0x93f], al */ tick(s,UINT32_C(0x230bdf),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),v,8); }
case UINT32_C(0x230be4): { /* jmp 0x232134 */ tick(s,UINT32_C(0x230be4),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x230be7): { /* nop  */ tick(s,UINT32_C(0x230be7),1);  }
case UINT32_C(0x230be8): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230be8),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230beb): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x230beb),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230bef): { /* shr ax, 2 */ tick(s,UINT32_C(0x230bef),3); uint32_t v=shift(s,1,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230bf2): { /* mov cx, es */ tick(s,UINT32_C(0x230bf2),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230bf4): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230bf4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230bf8): { /* or byte ptr es:[0x940], al */ tick(s,UINT32_C(0x230bf8),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x940))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x940))&65535u)),v,8); }
case UINT32_C(0x230bfd): { /* mov es, cx */ tick(s,UINT32_C(0x230bfd),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x230bff): { /* mov al, byte ptr es:[bx + 4] */ tick(s,UINT32_C(0x230bff),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230c03): { /* shl al, 6 */ tick(s,UINT32_C(0x230c03),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x6),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230c06): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230c06),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230c0a): { /* or byte ptr es:[0x941], al */ tick(s,UINT32_C(0x230c0a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x941))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x941))&65535u)),v,8); }
case UINT32_C(0x230c0f): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230c0f),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230c12): { /* mov ax, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x230c12),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230c16): { /* shr ax, 2 */ tick(s,UINT32_C(0x230c16),3); uint32_t v=shift(s,1,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230c19): { /* mov cx, es */ tick(s,UINT32_C(0x230c19),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230c1b): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230c1b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230c1f): { /* or byte ptr es:[0x93e], al */ tick(s,UINT32_C(0x230c1f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),v,8); }
case UINT32_C(0x230c24): { /* mov es, cx */ tick(s,UINT32_C(0x230c24),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x230c26): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x230c26),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230c2a): { /* shl al, 6 */ tick(s,UINT32_C(0x230c2a),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x6),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230c2d): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230c2d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230c31): { /* or byte ptr es:[0x93f], al */ tick(s,UINT32_C(0x230c31),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),v,8); }
case UINT32_C(0x230c36): { /* jmp 0x232134 */ tick(s,UINT32_C(0x230c36),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x230c39): { /* nop  */ tick(s,UINT32_C(0x230c39),1);  }
case UINT32_C(0x230c3a): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230c3a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230c3d): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x230c3d),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230c41): { /* and al, 7 */ tick(s,UINT32_C(0x230c41),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230c43): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230c43),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230c47): { /* or byte ptr es:[0x93f], al */ tick(s,UINT32_C(0x230c47),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),v,8); }
case UINT32_C(0x230c4c): { /* jmp 0x232134 */ tick(s,UINT32_C(0x230c4c),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x230c4f): { /* nop  */ tick(s,UINT32_C(0x230c4f),1);  }
case UINT32_C(0x230c50): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230c50),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230c53): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x230c53),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230c57): { /* shl al, 4 */ tick(s,UINT32_C(0x230c57),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x4),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230c5a): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230c5a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230c5e): { /* or byte ptr es:[0x93f], al */ tick(s,UINT32_C(0x230c5e),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),v,8); }
case UINT32_C(0x230c63): { /* jmp 0x232134 */ tick(s,UINT32_C(0x230c63),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x230c66): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230c66),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230c69): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x230c69),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230c6d): { /* shl al, 4 */ tick(s,UINT32_C(0x230c6d),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x4),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230c70): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230c70),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230c74): { /* or byte ptr es:[0x940], al */ tick(s,UINT32_C(0x230c74),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x940))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x940))&65535u)),v,8); }
case UINT32_C(0x230c79): { /* mov es, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x230c79),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x230c7c): { /* mov al, byte ptr es:[bx + 4] */ tick(s,UINT32_C(0x230c7c),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230c80): { /* shl al, 4 */ tick(s,UINT32_C(0x230c80),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x4),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230c83): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230c83),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230c87): { /* or byte ptr es:[0x93e], al */ tick(s,UINT32_C(0x230c87),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),v,8); }
case UINT32_C(0x230c8c): { /* jmp 0x232134 */ tick(s,UINT32_C(0x230c8c),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x230c8f): { /* nop  */ tick(s,UINT32_C(0x230c8f),1);  }
case UINT32_C(0x230c90): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230c90),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230c93): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x230c93),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230c97): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230c97),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230c9b): { /* or byte ptr es:[0x93f], al */ tick(s,UINT32_C(0x230c9b),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),v,8); }
case UINT32_C(0x230ca0): { /* mov es, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x230ca0),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x230ca3): { /* mov al, byte ptr es:[bx + 4] */ tick(s,UINT32_C(0x230ca3),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230ca7): { /* shl al, 4 */ tick(s,UINT32_C(0x230ca7),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x4),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230caa): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230caa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230cae): { /* or byte ptr es:[0x93e], al */ tick(s,UINT32_C(0x230cae),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),v,8); }
case UINT32_C(0x230cb3): { /* jmp 0x232134 */ tick(s,UINT32_C(0x230cb3),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x230cb6): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230cb6),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230cb9): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x230cb9),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230cbd): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230cbd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230cc1): { /* or byte ptr es:[0x93f], al */ tick(s,UINT32_C(0x230cc1),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),v,8); }
case UINT32_C(0x230cc6): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230cc6),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230cc9): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x230cc9),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230ccd): { /* shl al, 4 */ tick(s,UINT32_C(0x230ccd),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x4),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230cd0): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230cd0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230cd4): { /* or byte ptr es:[0x93e], al */ tick(s,UINT32_C(0x230cd4),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),v,8); }
case UINT32_C(0x230cd9): { /* jmp 0x232134 */ tick(s,UINT32_C(0x230cd9),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x230cdc): { /* jmp 0x232134 */ tick(s,UINT32_C(0x230cdc),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x230cdf): { /* jmp 0x232134 */ tick(s,UINT32_C(0x230cdf),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x230ce2): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230ce2),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230ce5): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x230ce5),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230ce9): { /* and al, 7 */ tick(s,UINT32_C(0x230ce9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230ceb): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230ceb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230cef): { /* or byte ptr es:[0x93f], al */ tick(s,UINT32_C(0x230cef),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),v,8); }
case UINT32_C(0x230cf4): { /* jmp 0x232134 */ tick(s,UINT32_C(0x230cf4),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x230cf7): { /* nop  */ tick(s,UINT32_C(0x230cf7),1);  }
case UINT32_C(0x230cf8): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230cf8),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230cfb): { /* cmp byte ptr es:[bx + 6], 0 */ tick(s,UINT32_C(0x230cfb),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x230d00): { /* je 0x230d14 */ tick(s,UINT32_C(0x230d00),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230d14))&65535u));return;} }
case UINT32_C(0x230d02): { /* mov al, byte ptr es:[bx + 6] */ tick(s,UINT32_C(0x230d02),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230d06): { /* sub ah, ah */ tick(s,UINT32_C(0x230d06),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x230d08): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x230d08),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x230d0c): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x230d0c),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x230d10): { /* jmp 0x232134 */ tick(s,UINT32_C(0x230d10),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x230d13): { /* nop  */ tick(s,UINT32_C(0x230d13),1);  }
case UINT32_C(0x230d14): { /* mov ax, bx */ tick(s,UINT32_C(0x230d14),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230d16): { /* mov dx, es */ tick(s,UINT32_C(0x230d16),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230d18): { /* add ax, 8 */ tick(s,UINT32_C(0x230d18),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230d1b): { /* push dx */ tick(s,UINT32_C(0x230d1b),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x230d1c): { /* push ax */ tick(s,UINT32_C(0x230d1c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x230d1d): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x230d1d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0xd22),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x230d22): { /* add sp, 4 */ tick(s,UINT32_C(0x230d22),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230d25): { /* or al, al */ tick(s,UINT32_C(0x230d25),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230d27): { /* jne 0x230d38 */ tick(s,UINT32_C(0x230d27),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230d38))&65535u));return;} }
case UINT32_C(0x230d29): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x230d29),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x230d2d): { /* mov word ptr es:[0x96], 0x28 */ tick(s,UINT32_C(0x230d2d),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x28),16); }
case UINT32_C(0x230d34): { /* jmp 0x232134 */ tick(s,UINT32_C(0x230d34),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x230d37): { /* nop  */ tick(s,UINT32_C(0x230d37),1);  }
case UINT32_C(0x230d38): { /* mov es, word ptr [0x6bd4] */ tick(s,UINT32_C(0x230d38),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd4))&65535u)),16)); }
case UINT32_C(0x230d3c): { /* cmp word ptr es:[0x28d8], 8 */ tick(s,UINT32_C(0x230d3c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),16),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x230d42): { /* je 0x230d5c */ tick(s,UINT32_C(0x230d42),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230d5c))&65535u));return;} }
case UINT32_C(0x230d44): { /* cmp word ptr es:[0x28d8], 0x60 */ tick(s,UINT32_C(0x230d44),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),16),b=UINT32_C(0x60),v=alu(s,2,a,b,16); }
case UINT32_C(0x230d4a): { /* je 0x230d5c */ tick(s,UINT32_C(0x230d4a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230d5c))&65535u));return;} }
case UINT32_C(0x230d4c): { /* cmp word ptr es:[0x28d8], 0x20 */ tick(s,UINT32_C(0x230d4c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),16),b=UINT32_C(0x20),v=alu(s,2,a,b,16); }
case UINT32_C(0x230d52): { /* je 0x230d5c */ tick(s,UINT32_C(0x230d52),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230d5c))&65535u));return;} }
case UINT32_C(0x230d54): { /* cmp word ptr es:[0x28d8], 0x10 */ tick(s,UINT32_C(0x230d54),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),16),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x230d5a): { /* jne 0x230d86 */ tick(s,UINT32_C(0x230d5a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230d86))&65535u));return;} }
case UINT32_C(0x230d5c): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230d5c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230d5f): { /* mov al, byte ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x230d5f),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230d63): { /* and al, 7 */ tick(s,UINT32_C(0x230d63),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230d65): { /* mov cx, es */ tick(s,UINT32_C(0x230d65),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230d67): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230d67),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230d6b): { /* or byte ptr es:[0x93f], al */ tick(s,UINT32_C(0x230d6b),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),v,8); }
case UINT32_C(0x230d70): { /* mov es, cx */ tick(s,UINT32_C(0x230d70),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x230d72): { /* test word ptr es:[bx + 0x18], 0xfff8 */ tick(s,UINT32_C(0x230d72),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xfff8),v=alu(s,4,a,b,16); }
case UINT32_C(0x230d78): { /* je 0x230d84 */ tick(s,UINT32_C(0x230d78),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230d84))&65535u));return;} }
case UINT32_C(0x230d7a): { /* push 0x65 */ tick(s,UINT32_C(0x230d7a),2); push(s,UINT32_C(0x65),16); }
case UINT32_C(0x230d7c): { /* lcall 0x230, 0x1a2 */ tick(s,UINT32_C(0x230d7c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1a2);push(s,s->seg[CS],16);push(s,UINT32_C(0xd81),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x230d81): { /* add sp, 2 */ tick(s,UINT32_C(0x230d81),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230d84): { /* jmp 0x230dae */ if(rd(s,UINT32_C(0x230d84),16)==0x9090){record_tick(s,UINT32_C(0x230d84));record_tick(s,UINT32_C(0x230d85));s->ip=UINT32_C(0x230d86);return;}tick(s,UINT32_C(0x230d84),2); s->ip=(sb(s,CS)+((UINT32_C(0x230dae))&65535u));return; }
case UINT32_C(0x230d86): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230d86),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230d89): { /* mov al, byte ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x230d89),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230d8d): { /* and al, 0xf */ tick(s,UINT32_C(0x230d8d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230d8f): { /* mov cx, es */ tick(s,UINT32_C(0x230d8f),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230d91): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230d91),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230d95): { /* or byte ptr es:[0x93f], al */ tick(s,UINT32_C(0x230d95),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),v,8); }
case UINT32_C(0x230d9a): { /* mov es, cx */ tick(s,UINT32_C(0x230d9a),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x230d9c): { /* test word ptr es:[bx + 0x18], 0xfff0 */ tick(s,UINT32_C(0x230d9c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xfff0),v=alu(s,4,a,b,16); }
case UINT32_C(0x230da2): { /* je 0x230dae */ tick(s,UINT32_C(0x230da2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230dae))&65535u));return;} }
case UINT32_C(0x230da4): { /* push 0x65 */ tick(s,UINT32_C(0x230da4),2); push(s,UINT32_C(0x65),16); }
case UINT32_C(0x230da6): { /* lcall 0x230, 0x1a2 */ tick(s,UINT32_C(0x230da6),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1a2);push(s,s->seg[CS],16);push(s,UINT32_C(0xdab),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x230dab): { /* add sp, 2 */ tick(s,UINT32_C(0x230dab),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230dae): { /* jmp 0x232134 */ tick(s,UINT32_C(0x230dae),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x230db1): { /* nop  */ tick(s,UINT32_C(0x230db1),1);  }
case UINT32_C(0x230db2): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230db2),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230db5): { /* cmp byte ptr es:[bx + 6], 0 */ tick(s,UINT32_C(0x230db5),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x230dba): { /* je 0x230dce */ tick(s,UINT32_C(0x230dba),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230dce))&65535u));return;} }
case UINT32_C(0x230dbc): { /* mov al, byte ptr es:[bx + 6] */ tick(s,UINT32_C(0x230dbc),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230dc0): { /* sub ah, ah */ tick(s,UINT32_C(0x230dc0),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x230dc2): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x230dc2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x230dc6): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x230dc6),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x230dca): { /* jmp 0x232134 */ tick(s,UINT32_C(0x230dca),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x230dcd): { /* nop  */ tick(s,UINT32_C(0x230dcd),1);  }
case UINT32_C(0x230dce): { /* mov ax, bx */ tick(s,UINT32_C(0x230dce),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230dd0): { /* mov dx, es */ tick(s,UINT32_C(0x230dd0),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230dd2): { /* add ax, 8 */ tick(s,UINT32_C(0x230dd2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230dd5): { /* push dx */ tick(s,UINT32_C(0x230dd5),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x230dd6): { /* push ax */ tick(s,UINT32_C(0x230dd6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x230dd7): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x230dd7),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0xddc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x230ddc): { /* add sp, 4 */ tick(s,UINT32_C(0x230ddc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230ddf): { /* or al, al */ tick(s,UINT32_C(0x230ddf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230de1): { /* jne 0x230df2 */ tick(s,UINT32_C(0x230de1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230df2))&65535u));return;} }
case UINT32_C(0x230de3): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x230de3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x230de7): { /* mov word ptr es:[0x96], 0x28 */ tick(s,UINT32_C(0x230de7),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x28),16); }
case UINT32_C(0x230dee): { /* jmp 0x232134 */ tick(s,UINT32_C(0x230dee),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x230df1): { /* nop  */ tick(s,UINT32_C(0x230df1),1);  }
case UINT32_C(0x230df2): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230df2),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230df5): { /* mov al, byte ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x230df5),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230df9): { /* shl al, 5 */ tick(s,UINT32_C(0x230df9),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x5),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230dfc): { /* mov cx, es */ tick(s,UINT32_C(0x230dfc),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230dfe): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230dfe),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230e02): { /* or byte ptr es:[0x93f], al */ tick(s,UINT32_C(0x230e02),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),v,8); }
case UINT32_C(0x230e07): { /* mov es, word ptr [0x6bd4] */ tick(s,UINT32_C(0x230e07),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd4))&65535u)),16)); }
case UINT32_C(0x230e0b): { /* cmp word ptr es:[0x28d8], 8 */ tick(s,UINT32_C(0x230e0b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),16),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x230e11): { /* je 0x230e62 */ tick(s,UINT32_C(0x230e11),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230e62))&65535u));return;} }
case UINT32_C(0x230e13): { /* cmp word ptr es:[0x28d8], 0x60 */ tick(s,UINT32_C(0x230e13),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),16),b=UINT32_C(0x60),v=alu(s,2,a,b,16); }
case UINT32_C(0x230e19): { /* je 0x230e62 */ tick(s,UINT32_C(0x230e19),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230e62))&65535u));return;} }
case UINT32_C(0x230e1b): { /* cmp word ptr es:[0x28d8], 0x10 */ tick(s,UINT32_C(0x230e1b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),16),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x230e21): { /* je 0x230e62 */ tick(s,UINT32_C(0x230e21),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230e62))&65535u));return;} }
case UINT32_C(0x230e23): { /* cmp word ptr es:[0x28d8], 0x20 */ tick(s,UINT32_C(0x230e23),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),16),b=UINT32_C(0x20),v=alu(s,2,a,b,16); }
case UINT32_C(0x230e29): { /* je 0x230e62 */ tick(s,UINT32_C(0x230e29),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230e62))&65535u));return;} }
case UINT32_C(0x230e2b): { /* mov es, cx */ tick(s,UINT32_C(0x230e2b),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x230e2d): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x230e2d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230e31): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x230e31),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230e35): { /* shr dx, 1 */ tick(s,UINT32_C(0x230e35),2); uint32_t v=shift(s,1,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230e37): { /* rcr ax, 1 */ tick(s,UINT32_C(0x230e37),2); uint32_t v=shift(s,6,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230e39): { /* shr dx, 1 */ tick(s,UINT32_C(0x230e39),2); uint32_t v=shift(s,1,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230e3b): { /* rcr ax, 1 */ tick(s,UINT32_C(0x230e3b),2); uint32_t v=shift(s,6,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230e3d): { /* shr dx, 1 */ tick(s,UINT32_C(0x230e3d),2); uint32_t v=shift(s,1,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230e3f): { /* rcr ax, 1 */ tick(s,UINT32_C(0x230e3f),2); uint32_t v=shift(s,6,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230e41): { /* and al, 1 */ tick(s,UINT32_C(0x230e41),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230e43): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230e43),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230e47): { /* or byte ptr es:[0x93e], al */ tick(s,UINT32_C(0x230e47),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),v,8); }
case UINT32_C(0x230e4c): { /* mov es, cx */ tick(s,UINT32_C(0x230e4c),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x230e4e): { /* test word ptr es:[bx + 0x18], 0xfff0 */ tick(s,UINT32_C(0x230e4e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xfff0),v=alu(s,4,a,b,16); }
case UINT32_C(0x230e54): { /* je 0x230e60 */ tick(s,UINT32_C(0x230e54),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230e60))&65535u));return;} }
case UINT32_C(0x230e56): { /* push 0x65 */ tick(s,UINT32_C(0x230e56),2); push(s,UINT32_C(0x65),16); }
case UINT32_C(0x230e58): { /* lcall 0x230, 0x1a2 */ tick(s,UINT32_C(0x230e58),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1a2);push(s,s->seg[CS],16);push(s,UINT32_C(0xe5d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x230e5d): { /* add sp, 2 */ tick(s,UINT32_C(0x230e5d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230e60): { /* jmp 0x230e76 */ if(rd(s,UINT32_C(0x230e60),16)==0x9090){record_tick(s,UINT32_C(0x230e60));record_tick(s,UINT32_C(0x230e61));s->ip=UINT32_C(0x230e62);return;}tick(s,UINT32_C(0x230e60),2); s->ip=(sb(s,CS)+((UINT32_C(0x230e76))&65535u));return; }
case UINT32_C(0x230e62): { /* mov es, cx */ tick(s,UINT32_C(0x230e62),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x230e64): { /* test word ptr es:[bx + 0x18], 0xfff8 */ tick(s,UINT32_C(0x230e64),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xfff8),v=alu(s,4,a,b,16); }
case UINT32_C(0x230e6a): { /* je 0x230e76 */ tick(s,UINT32_C(0x230e6a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x230e76))&65535u));return;} }
case UINT32_C(0x230e6c): { /* push 0x65 */ tick(s,UINT32_C(0x230e6c),2); push(s,UINT32_C(0x65),16); }
case UINT32_C(0x230e6e): { /* lcall 0x230, 0x1a2 */ tick(s,UINT32_C(0x230e6e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1a2);push(s,s->seg[CS],16);push(s,UINT32_C(0xe73),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x230e73): { /* add sp, 2 */ tick(s,UINT32_C(0x230e73),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230e76): { /* jmp 0x232134 */ tick(s,UINT32_C(0x230e76),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x230e79): { /* nop  */ tick(s,UINT32_C(0x230e79),1);  }
case UINT32_C(0x230e7a): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230e7a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230e7d): { /* sub word ptr es:[bx + 2], 0x30 */ tick(s,UINT32_C(0x230e7d),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x30),v=alu(s,2,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x230e82): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x230e82),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230e86): { /* and al, 7 */ tick(s,UINT32_C(0x230e86),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230e88): { /* shl al, 2 */ tick(s,UINT32_C(0x230e88),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x2),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230e8b): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230e8b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230e8f): { /* or byte ptr es:[0x93f], al */ tick(s,UINT32_C(0x230e8f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),v,8); }
case UINT32_C(0x230e94): { /* jmp 0x232134 */ tick(s,UINT32_C(0x230e94),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x230e97): { /* nop  */ tick(s,UINT32_C(0x230e97),1);  }
case UINT32_C(0x230e98): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230e98),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230e9b): { /* sub word ptr es:[bx + 2], 0x20 */ tick(s,UINT32_C(0x230e9b),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x20),v=alu(s,2,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x230ea0): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x230ea0),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230ea4): { /* and al, 1 */ tick(s,UINT32_C(0x230ea4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230ea6): { /* shl al, 2 */ tick(s,UINT32_C(0x230ea6),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x2),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230ea9): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230ea9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230ead): { /* or byte ptr es:[0x93e], al */ tick(s,UINT32_C(0x230ead),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),v,8); }
case UINT32_C(0x230eb2): { /* jmp 0x232134 */ tick(s,UINT32_C(0x230eb2),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x230eb5): { /* nop  */ tick(s,UINT32_C(0x230eb5),1);  }
case UINT32_C(0x230eb6): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230eb6),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230eb9): { /* sub word ptr es:[bx + 2], 0x20 */ tick(s,UINT32_C(0x230eb9),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x20),v=alu(s,2,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x230ebe): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x230ebe),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230ec2): { /* and al, 1 */ tick(s,UINT32_C(0x230ec2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230ec4): { /* shl al, 2 */ tick(s,UINT32_C(0x230ec4),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x2),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230ec7): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230ec7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230ecb): { /* or byte ptr es:[0x93e], al */ tick(s,UINT32_C(0x230ecb),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),v,8); }
case UINT32_C(0x230ed0): { /* jmp 0x232134 */ tick(s,UINT32_C(0x230ed0),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x230ed3): { /* nop  */ tick(s,UINT32_C(0x230ed3),1);  }
case UINT32_C(0x230ed4): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230ed4),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230ed7): { /* sub word ptr es:[bx + 2], 0x28 */ tick(s,UINT32_C(0x230ed7),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x28),v=alu(s,2,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x230edc): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x230edc),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230ee0): { /* shl al, 6 */ tick(s,UINT32_C(0x230ee0),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x6),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230ee3): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230ee3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230ee7): { /* or byte ptr es:[0x93d], al */ tick(s,UINT32_C(0x230ee7),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93d))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93d))&65535u)),v,8); }
case UINT32_C(0x230eec): { /* jmp 0x232134 */ tick(s,UINT32_C(0x230eec),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x230eef): { /* nop  */ tick(s,UINT32_C(0x230eef),1);  }
case UINT32_C(0x230ef0): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230ef0),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230ef3): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x230ef3),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230ef7): { /* and al, 7 */ tick(s,UINT32_C(0x230ef7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230ef9): { /* shl al, 2 */ tick(s,UINT32_C(0x230ef9),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x2),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230efc): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230efc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230f00): { /* or byte ptr es:[0x93e], al */ tick(s,UINT32_C(0x230f00),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),v,8); }
case UINT32_C(0x230f05): { /* jmp 0x232134 */ tick(s,UINT32_C(0x230f05),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x230f08): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230f08),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230f0b): { /* mov ax, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x230f0b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230f0f): { /* shr ax, 1 */ tick(s,UINT32_C(0x230f0f),2); uint32_t v=shift(s,1,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230f11): { /* and al, 3 */ tick(s,UINT32_C(0x230f11),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230f13): { /* mov cx, es */ tick(s,UINT32_C(0x230f13),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230f15): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230f15),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230f19): { /* or byte ptr es:[0x93e], al */ tick(s,UINT32_C(0x230f19),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),v,8); }
case UINT32_C(0x230f1e): { /* mov es, cx */ tick(s,UINT32_C(0x230f1e),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x230f20): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x230f20),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230f24): { /* shl al, 7 */ tick(s,UINT32_C(0x230f24),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x7),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230f27): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230f27),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230f2b): { /* or byte ptr es:[0x93f], al */ tick(s,UINT32_C(0x230f2b),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),v,8); }
case UINT32_C(0x230f30): { /* jmp 0x232134 */ tick(s,UINT32_C(0x230f30),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x230f33): { /* nop  */ tick(s,UINT32_C(0x230f33),1);  }
case UINT32_C(0x230f34): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230f34),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230f37): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x230f37),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230f3b): { /* and al, 7 */ tick(s,UINT32_C(0x230f3b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230f3d): { /* shl al, 2 */ tick(s,UINT32_C(0x230f3d),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x2),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230f40): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230f40),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230f44): { /* or byte ptr es:[0x93e], al */ tick(s,UINT32_C(0x230f44),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),v,8); }
case UINT32_C(0x230f49): { /* jmp 0x232134 */ tick(s,UINT32_C(0x230f49),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x230f4c): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230f4c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230f4f): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x230f4f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230f53): { /* shr ax, 1 */ tick(s,UINT32_C(0x230f53),2); uint32_t v=shift(s,1,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230f55): { /* and al, 3 */ tick(s,UINT32_C(0x230f55),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230f57): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230f57),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230f5b): { /* or byte ptr es:[0x93e], al */ tick(s,UINT32_C(0x230f5b),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),v,8); }
case UINT32_C(0x230f60): { /* mov es, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x230f60),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x230f63): { /* mov al, byte ptr es:[bx + 4] */ tick(s,UINT32_C(0x230f63),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230f67): { /* shl al, 7 */ tick(s,UINT32_C(0x230f67),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x7),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230f6a): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230f6a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230f6e): { /* or byte ptr es:[0x93f], al */ tick(s,UINT32_C(0x230f6e),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),v,8); }
case UINT32_C(0x230f73): { /* mov es, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x230f73),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x230f76): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x230f76),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230f7a): { /* and al, 7 */ tick(s,UINT32_C(0x230f7a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230f7c): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230f7c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230f80): { /* or byte ptr es:[0x93f], al */ tick(s,UINT32_C(0x230f80),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),v,8); }
case UINT32_C(0x230f85): { /* jmp 0x232134 */ tick(s,UINT32_C(0x230f85),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x230f88): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230f88),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230f8b): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x230f8b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230f8f): { /* shr ax, 1 */ tick(s,UINT32_C(0x230f8f),2); uint32_t v=shift(s,1,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230f91): { /* and al, 3 */ tick(s,UINT32_C(0x230f91),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230f93): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230f93),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230f97): { /* or byte ptr es:[0x93e], al */ tick(s,UINT32_C(0x230f97),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),v,8); }
case UINT32_C(0x230f9c): { /* mov es, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x230f9c),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x230f9f): { /* mov al, byte ptr es:[bx + 4] */ tick(s,UINT32_C(0x230f9f),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230fa3): { /* shl al, 7 */ tick(s,UINT32_C(0x230fa3),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x7),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230fa6): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230fa6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230faa): { /* or byte ptr es:[0x93f], al */ tick(s,UINT32_C(0x230faa),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),v,8); }
case UINT32_C(0x230faf): { /* mov es, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x230faf),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x230fb2): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x230fb2),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230fb6): { /* and al, 7 */ tick(s,UINT32_C(0x230fb6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230fb8): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230fb8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230fbc): { /* or byte ptr es:[0x93f], al */ tick(s,UINT32_C(0x230fbc),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),v,8); }
case UINT32_C(0x230fc1): { /* jmp 0x232134 */ tick(s,UINT32_C(0x230fc1),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x230fc4): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x230fc4),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x230fc7): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x230fc7),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230fcb): { /* and al, 7 */ tick(s,UINT32_C(0x230fcb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230fcd): { /* shl al, 2 */ tick(s,UINT32_C(0x230fcd),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x2),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230fd0): { /* mov cx, es */ tick(s,UINT32_C(0x230fd0),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230fd2): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230fd2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230fd6): { /* or byte ptr es:[0x93e], al */ tick(s,UINT32_C(0x230fd6),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),v,8); }
case UINT32_C(0x230fdb): { /* mov es, cx */ tick(s,UINT32_C(0x230fdb),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x230fdd): { /* mov ax, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x230fdd),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230fe1): { /* shr ax, 1 */ tick(s,UINT32_C(0x230fe1),2); uint32_t v=shift(s,1,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x230fe3): { /* and al, 3 */ tick(s,UINT32_C(0x230fe3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230fe5): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230fe5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230fe9): { /* or byte ptr es:[0x93e], al */ tick(s,UINT32_C(0x230fe9),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),v,8); }
case UINT32_C(0x230fee): { /* mov es, cx */ tick(s,UINT32_C(0x230fee),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x230ff0): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x230ff0),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230ff4): { /* shl al, 7 */ tick(s,UINT32_C(0x230ff4),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x7),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230ff7): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x230ff7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x230ffb): { /* or byte ptr es:[0x93f], al */ tick(s,UINT32_C(0x230ffb),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),v,8); }
s->ip=UINT32_C(0x231000);return;
default: fail(s,"untranslated instruction address"); }}
