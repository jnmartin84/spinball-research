static void page_310(CPU *s) { switch(s->ip) {
case UINT32_C(0x310000): { /* pop si */ tick(s,UINT32_C(0x310000),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310001): { /* pop di */ tick(s,UINT32_C(0x310001),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310002): { /* leave  */ tick(s,UINT32_C(0x310002),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310003): { /* retf  */ tick(s,UINT32_C(0x310003),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x310004): { /* push bp */ tick(s,UINT32_C(0x310004),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310005): { /* mov bp, sp */ tick(s,UINT32_C(0x310005),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x310007);return;
case UINT32_C(0x310006): { /* in al, dx */ tick(s,UINT32_C(0x310006),1); fail(s,"unsupported in"); }
case UINT32_C(0x310007): { /* push ds */ tick(s,UINT32_C(0x310007),1); push(s,s->seg[3],16); }
case UINT32_C(0x310008): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x310008),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31000b): { /* mov ds, ax */ tick(s,UINT32_C(0x31000b),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x31000d): { /* cmp byte ptr [bp + 6], 4 */ tick(s,UINT32_C(0x31000d),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x310011);return;
case UINT32_C(0x31000e): { /* jle 0x310016 */ tick(s,UINT32_C(0x31000e),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x310016))&65535u));return;} }
case UINT32_C(0x310010): { /* add al, 0x74 */ tick(s,UINT32_C(0x310010),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x74),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x310012);return;
case UINT32_C(0x310011): { /* je 0x310064 */ tick(s,UINT32_C(0x310011),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310064))&65535u));return;} }
s->ip=UINT32_C(0x310013);return;
case UINT32_C(0x310012): { /* push cx */ tick(s,UINT32_C(0x310012),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310013): { /* mov bl, byte ptr [bp + 6] */ tick(s,UINT32_C(0x310013),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x310016);return;
case UINT32_C(0x310014): { /* pop si */ tick(s,UINT32_C(0x310014),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310015): { /* push es */ tick(s,UINT32_C(0x310015),1); push(s,s->seg[0],16); }
case UINT32_C(0x310016): { /* sub bh, bh */ tick(s,UINT32_C(0x310016),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x310018): { /* shl bx, 1 */ tick(s,UINT32_C(0x310018),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31001a): { /* cmp word ptr [bx + 0x9a4], 0 */ tick(s,UINT32_C(0x31001a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x9a4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x31001f): { /* jle 0x310064 */ tick(s,UINT32_C(0x31001f),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x310064))&65535u));return;} }
case UINT32_C(0x310021): { /* mov es, word ptr [0x6dce] */ tick(s,UINT32_C(0x310021),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dce))&65535u)),16)); }
case UINT32_C(0x310025): { /* cmp byte ptr es:[0x33f9], 0 */ tick(s,UINT32_C(0x310025),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33f9))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x31002b);return;
case UINT32_C(0x310028): { /* stc  */ tick(s,UINT32_C(0x310028),1); s->flags|=CF; }
case UINT32_C(0x310029): { /* xor ax, word ptr [bx + si] */ tick(s,UINT32_C(0x310029),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x31002b);return;
case UINT32_C(0x31002a): { /* add byte ptr [si + 0x20], dh */ tick(s,UINT32_C(0x31002a),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x20) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x20) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x31002d);return;
case UINT32_C(0x31002b): { /* je 0x31004d */ tick(s,UINT32_C(0x31002b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31004d))&65535u));return;} }
case UINT32_C(0x31002d): { /* mov es, word ptr [0x6dd0] */ tick(s,UINT32_C(0x31002d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd0))&65535u)),16)); }
case UINT32_C(0x310031): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x310031),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x310037);return;
case UINT32_C(0x310035): { /* or dl, byte ptr [0x68e] */ tick(s,UINT32_C(0x310035),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x68e))&65535u)),8),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x310039);return;
case UINT32_C(0x310036): { /* push ss */ tick(s,UINT32_C(0x310036),1); push(s,s->seg[2],16); }
case UINT32_C(0x310037): { /* mov es, word ptr [0x6dd2] */ tick(s,UINT32_C(0x310037),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd2))&65535u)),16)); }
s->ip=UINT32_C(0x31003b);return;
case UINT32_C(0x310039): { /* shr byte ptr [di + 0x26], cl */ tick(s,UINT32_C(0x310039),3); uint32_t v=shift(s,1,rd(s,(sb(s,3)+((UINT32_C(0x26) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),((s->r[1] >> 0) & UINT32_C(0xff)),8);wr(s,(sb(s,3)+((UINT32_C(0x26) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x31003c);return;
case UINT32_C(0x31003b): { /* cmp byte ptr es:[bx + 0x1797], 4 */ tick(s,UINT32_C(0x31003b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1797) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x310041);return;
case UINT32_C(0x31003c): { /* cmp byte ptr [bx + 0x1797], 4 */ tick(s,UINT32_C(0x31003c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1797) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x310041);return;
case UINT32_C(0x310040): { /* add al, 0x74 */ tick(s,UINT32_C(0x310040),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x74),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x310042);return;
case UINT32_C(0x310041): { /* je 0x31004d */ tick(s,UINT32_C(0x310041),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31004d))&65535u));return;} }
s->ip=UINT32_C(0x310043);return;
case UINT32_C(0x310042): { /* or ch, byte ptr [bp + si + 0x68] */ tick(s,UINT32_C(0x310042),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x68) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x310045);return;
case UINT32_C(0x310043): { /* push 0x68 */ tick(s,UINT32_C(0x310043),2); push(s,UINT32_C(0x68),16); }
case UINT32_C(0x310045): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x310045),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x4a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x31004a): { /* add sp, 2 */ tick(s,UINT32_C(0x31004a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31004d): { /* mov es, word ptr [0x6dd0] */ tick(s,UINT32_C(0x31004d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd0))&65535u)),16)); }
case UINT32_C(0x310051): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x310051),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310057): { /* mov es, word ptr [0x6dd2] */ tick(s,UINT32_C(0x310057),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd2))&65535u)),16)); }
case UINT32_C(0x31005b): { /* mov byte ptr es:[bx + 0x1797], 0 */ tick(s,UINT32_C(0x31005b),6); wr(s,(sb(s,0)+((UINT32_C(0x1797) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x310061): { /* jmp 0x310085 */ if(rd(s,UINT32_C(0x310061),16)==0x9090){record_tick(s,UINT32_C(0x310061));record_tick(s,UINT32_C(0x310062));s->ip=UINT32_C(0x310063);return;}tick(s,UINT32_C(0x310061),2); s->ip=(sb(s,CS)+((UINT32_C(0x310085))&65535u));return; }
case UINT32_C(0x310063): { /* nop  */ tick(s,UINT32_C(0x310063),1);  }
case UINT32_C(0x310064): { /* mov bl, byte ptr [bp + 6] */ tick(s,UINT32_C(0x310064),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310067): { /* sub bh, bh */ tick(s,UINT32_C(0x310067),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x310069);return;
case UINT32_C(0x310068): { /* call cx */ tick(s,UINT32_C(0x310068),2); uint32_t target=(sb(s,CS)+((((s->r[1] >> 0) & UINT32_C(0xffff)))&65535u));push(s,UINT32_C(0x6a),16);s->ip=target;return; }
case UINT32_C(0x310069): { /* shl bx, 1 */ tick(s,UINT32_C(0x310069),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x31006b);return;
case UINT32_C(0x31006a): { /* jcxz 0x31006b */ tick(s,UINT32_C(0x31006a),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x31006b))&65535u));return;} }
s->ip=UINT32_C(0x31006c);return;
case UINT32_C(0x31006b): { /* inc word ptr [bx + 0x9a4] */ tick(s,UINT32_C(0x31006b),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x9a4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x9a4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x31006f);return;
case UINT32_C(0x31006c): { /* xchg word ptr [si - 0x75f7], sp */ tick(s,UINT32_C(0x31006c),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffff8a09) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[4] >> 0) & UINT32_C(0xffff));wr(s,(sb(s,3)+((UINT32_C(0xffff8a09) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x310070);return;
case UINT32_C(0x31006f): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x31006f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x310072);return;
case UINT32_C(0x310070): { /* inc si */ tick(s,UINT32_C(0x310070),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310071): { /* push es */ tick(s,UINT32_C(0x310071),1); push(s,s->seg[0],16); }
case UINT32_C(0x310072): { /* mov es, word ptr [0x6dd0] */ tick(s,UINT32_C(0x310072),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd0))&65535u)),16)); }
case UINT32_C(0x310076): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x310076),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31007c): { /* mov es, word ptr [0x6dd2] */ tick(s,UINT32_C(0x31007c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd2))&65535u)),16)); }
case UINT32_C(0x310080): { /* mov byte ptr es:[bx + 0x1797], al */ tick(s,UINT32_C(0x310080),5); wr(s,(sb(s,0)+((UINT32_C(0x1797) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x310085): { /* pop ds */ tick(s,UINT32_C(0x310085),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x310086): { /* leave  */ tick(s,UINT32_C(0x310086),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310087): { /* retf  */ tick(s,UINT32_C(0x310087),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x310088): { /* pop ds */ tick(s,UINT32_C(0x310088),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x310089): { /* leave  */ tick(s,UINT32_C(0x310089),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31008a): { /* retf  */ tick(s,UINT32_C(0x31008a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x31008b): { /* nop  */ tick(s,UINT32_C(0x31008b),1);  }
case UINT32_C(0x31008c): { /* enter 0x2f8, 0 */ tick(s,UINT32_C(0x31008c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-760); }
case UINT32_C(0x310090): { /* push di */ tick(s,UINT32_C(0x310090),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310091): { /* push si */ tick(s,UINT32_C(0x310091),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310092): { /* push ds */ tick(s,UINT32_C(0x310092),1); push(s,s->seg[3],16); }
case UINT32_C(0x310093): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x310093),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310096): { /* mov ds, ax */ tick(s,UINT32_C(0x310096),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x310098): { /* mov es, word ptr [0x6dd4] */ tick(s,UINT32_C(0x310098),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd4))&65535u)),16)); }
case UINT32_C(0x31009c): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x31009c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3100a2): { /* je 0x3100ba */ tick(s,UINT32_C(0x3100a2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3100ba))&65535u));return;} }
case UINT32_C(0x3100a4): { /* mov es, word ptr [0x6dd6] */ tick(s,UINT32_C(0x3100a4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd6))&65535u)),16)); }
case UINT32_C(0x3100a8): { /* cmp byte ptr es:[0x8fa], 0x14 */ tick(s,UINT32_C(0x3100a8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x3100ae): { /* jne 0x3100ba */ tick(s,UINT32_C(0x3100ae),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3100ba))&65535u));return;} }
case UINT32_C(0x3100b0): { /* push 0x36 */ tick(s,UINT32_C(0x3100b0),2); push(s,UINT32_C(0x36),16); }
case UINT32_C(0x3100b2): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x3100b2),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0xb7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3100b7): { /* add sp, 2 */ tick(s,UINT32_C(0x3100b7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3100ba): { /* mov es, word ptr [0x6dd8] */ tick(s,UINT32_C(0x3100ba),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd8))&65535u)),16)); }
case UINT32_C(0x3100be): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x3100be),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3100c3): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x3100c3),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3100c7): { /* je 0x3100db */ tick(s,UINT32_C(0x3100c7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3100db))&65535u));return;} }
case UINT32_C(0x3100c9): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x3100c9),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x3100cd): { /* je 0x3100db */ tick(s,UINT32_C(0x3100cd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3100db))&65535u));return;} }
case UINT32_C(0x3100cf): { /* cmp byte ptr es:[bx], 0x21 */ tick(s,UINT32_C(0x3100cf),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x3100d3): { /* je 0x3100db */ tick(s,UINT32_C(0x3100d3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3100db))&65535u));return;} }
case UINT32_C(0x3100d5): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3100d5),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3100d9): { /* jne 0x310104 */ tick(s,UINT32_C(0x3100d9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310104))&65535u));return;} }
case UINT32_C(0x3100db): { /* push 0x40 */ tick(s,UINT32_C(0x3100db),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x3100dd): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3100dd),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xe2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3100e2): { /* add sp, 2 */ tick(s,UINT32_C(0x3100e2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3100e5): { /* mov es, word ptr [0x6dda] */ tick(s,UINT32_C(0x3100e5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dda))&65535u)),16)); }
case UINT32_C(0x3100e9): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x3100e9),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3100ed): { /* push ax */ tick(s,UINT32_C(0x3100ed),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3100ee): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x3100ee),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0xf3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3100f3): { /* add sp, 2 */ tick(s,UINT32_C(0x3100f3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3100f6): { /* push 1 */ tick(s,UINT32_C(0x3100f6),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x3100f8): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3100f8),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xfd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3100fd): { /* add sp, 2 */ tick(s,UINT32_C(0x3100fd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310100): { /* jmp 0x310984 */ tick(s,UINT32_C(0x310100),3); s->ip=(sb(s,CS)+((UINT32_C(0x310984))&65535u));return; }
case UINT32_C(0x310103): { /* nop  */ tick(s,UINT32_C(0x310103),1);  }
case UINT32_C(0x310104): { /* mov es, word ptr [0x6dd6] */ tick(s,UINT32_C(0x310104),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd6))&65535u)),16)); }
case UINT32_C(0x310108): { /* cmp byte ptr es:[0x8fa], 0x15 */ tick(s,UINT32_C(0x310108),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x15),v=alu(s,2,a,b,8); }
case UINT32_C(0x31010e): { /* jne 0x310114 */ tick(s,UINT32_C(0x31010e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310114))&65535u));return;} }
case UINT32_C(0x310110): { /* mov al, 1 */ tick(s,UINT32_C(0x310110),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310112): { /* jmp 0x310116 */ if(rd(s,UINT32_C(0x310112),16)==0x9090){record_tick(s,UINT32_C(0x310112));record_tick(s,UINT32_C(0x310113));s->ip=UINT32_C(0x310114);return;}tick(s,UINT32_C(0x310112),2); s->ip=(sb(s,CS)+((UINT32_C(0x310116))&65535u));return; }
case UINT32_C(0x310114): { /* sub al, al */ tick(s,UINT32_C(0x310114),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310116): { /* mov byte ptr [bp - 0x94], al */ tick(s,UINT32_C(0x310116),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff6c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x31011a): { /* mov es, word ptr [0x6ddc] */ tick(s,UINT32_C(0x31011a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ddc))&65535u)),16)); }
case UINT32_C(0x31011e): { /* cmp byte ptr es:[0x1782], 3 */ tick(s,UINT32_C(0x31011e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x310124): { /* jne 0x31012a */ tick(s,UINT32_C(0x310124),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31012a))&65535u));return;} }
case UINT32_C(0x310126): { /* mov al, 1 */ tick(s,UINT32_C(0x310126),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310128): { /* jmp 0x31012c */ if(rd(s,UINT32_C(0x310128),16)==0x9090){record_tick(s,UINT32_C(0x310128));record_tick(s,UINT32_C(0x310129));s->ip=UINT32_C(0x31012a);return;}tick(s,UINT32_C(0x310128),2); s->ip=(sb(s,CS)+((UINT32_C(0x31012c))&65535u));return; }
case UINT32_C(0x31012a): { /* sub al, al */ tick(s,UINT32_C(0x31012a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31012c): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x31012c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x31012f): { /* mov es, word ptr [0x6dd8] */ tick(s,UINT32_C(0x31012f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd8))&65535u)),16)); }
case UINT32_C(0x310133): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x310133),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x310138): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x310138),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31013b): { /* mov cx, ax */ tick(s,UINT32_C(0x31013b),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31013d): { /* cwde  */ tick(s,UINT32_C(0x31013d),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31013e): { /* mov bx, ax */ tick(s,UINT32_C(0x31013e),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310140): { /* test byte ptr [bx + 0x665d], 4 */ tick(s,UINT32_C(0x310140),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x310145): { /* je 0x3101bc */ tick(s,UINT32_C(0x310145),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3101bc))&65535u));return;} }
case UINT32_C(0x310147): { /* mov byte ptr [bp - 0x90], cl */ tick(s,UINT32_C(0x310147),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x31014b): { /* mov si, 1 */ tick(s,UINT32_C(0x31014b),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31014e): { /* mov es, word ptr [0x6dd8] */ tick(s,UINT32_C(0x31014e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd8))&65535u)),16)); }
case UINT32_C(0x310152): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x310152),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x310157): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x310157),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x31015c): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x31015c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31015f): { /* mov cx, ax */ tick(s,UINT32_C(0x31015f),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310161): { /* cwde  */ tick(s,UINT32_C(0x310161),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310162): { /* mov dx, bx */ tick(s,UINT32_C(0x310162),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310164): { /* mov bx, ax */ tick(s,UINT32_C(0x310164),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310166): { /* test byte ptr [bx + 0x665d], 4 */ tick(s,UINT32_C(0x310166),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x31016b): { /* je 0x310180 */ tick(s,UINT32_C(0x31016b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310180))&65535u));return;} }
case UINT32_C(0x31016d): { /* mov byte ptr [bp - 0x8f], cl */ tick(s,UINT32_C(0x31016d),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff71) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x310171): { /* inc dx */ tick(s,UINT32_C(0x310171),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310172): { /* mov ax, es */ tick(s,UINT32_C(0x310172),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310174): { /* mov es, word ptr [0x6dd8] */ tick(s,UINT32_C(0x310174),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd8))&65535u)),16)); }
case UINT32_C(0x310178): { /* mov word ptr es:[0x2d50], dx */ tick(s,UINT32_C(0x310178),5); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31017d): { /* mov si, 2 */ tick(s,UINT32_C(0x31017d),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310180): { /* mov es, word ptr [0x6dd4] */ tick(s,UINT32_C(0x310180),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd4))&65535u)),16)); }
case UINT32_C(0x310184): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x310184),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x31018a): { /* je 0x3101b4 */ tick(s,UINT32_C(0x31018a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3101b4))&65535u));return;} }
case UINT32_C(0x31018c): { /* cmp byte ptr [bp - 0x94], 0 */ tick(s,UINT32_C(0x31018c),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff6c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x310191): { /* je 0x3101b4 */ tick(s,UINT32_C(0x310191),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3101b4))&65535u));return;} }
case UINT32_C(0x310193): { /* push es */ tick(s,UINT32_C(0x310193),1); push(s,s->seg[0],16); }
case UINT32_C(0x310194): { /* push 0xa42 */ tick(s,UINT32_C(0x310194),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x310197): { /* lea ax, [bp + si - 0x90] */ tick(s,UINT32_C(0x310197),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31019b): { /* push ss */ tick(s,UINT32_C(0x31019b),1); push(s,s->seg[2],16); }
case UINT32_C(0x31019c): { /* push ax */ tick(s,UINT32_C(0x31019c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31019d): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x31019d),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x1a2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3101a2): { /* add sp, 8 */ tick(s,UINT32_C(0x3101a2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3101a5): { /* sub al, al */ tick(s,UINT32_C(0x3101a5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3101a7): { /* mov es, word ptr [0x6dd4] */ tick(s,UINT32_C(0x3101a7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd4))&65535u)),16)); }
case UINT32_C(0x3101ab): { /* mov byte ptr es:[0xa42], al */ tick(s,UINT32_C(0x3101ab),4); wr(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3101af): { /* mov byte ptr [bp - 0x11], al */ tick(s,UINT32_C(0x3101af),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffef) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3101b2): { /* jmp 0x3101b9 */ if(rd(s,UINT32_C(0x3101b2),16)==0x9090){record_tick(s,UINT32_C(0x3101b2));record_tick(s,UINT32_C(0x3101b3));s->ip=UINT32_C(0x3101b4);return;}tick(s,UINT32_C(0x3101b2),2); s->ip=(sb(s,CS)+((UINT32_C(0x3101b9))&65535u));return; }
case UINT32_C(0x3101b4): { /* mov byte ptr [bp + si - 0x90], 0 */ tick(s,UINT32_C(0x3101b4),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3101b9): { /* jmp 0x310216 */ if(rd(s,UINT32_C(0x3101b9),16)==0x9090){record_tick(s,UINT32_C(0x3101b9));record_tick(s,UINT32_C(0x3101ba));s->ip=UINT32_C(0x3101bb);return;}tick(s,UINT32_C(0x3101b9),2); s->ip=(sb(s,CS)+((UINT32_C(0x310216))&65535u));return; }
case UINT32_C(0x3101bb): { /* nop  */ tick(s,UINT32_C(0x3101bb),1);  }
case UINT32_C(0x3101bc): { /* mov es, word ptr [0x6dde] */ tick(s,UINT32_C(0x3101bc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dde))&65535u)),16)); }
case UINT32_C(0x3101c0): { /* cmp byte ptr es:[0x3405], 0 */ tick(s,UINT32_C(0x3101c0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3405))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3101c6): { /* jne 0x3101d8 */ tick(s,UINT32_C(0x3101c6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3101d8))&65535u));return;} }
case UINT32_C(0x3101c8): { /* lea ax, [bp - 0x90] */ tick(s,UINT32_C(0x3101c8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3101cc): { /* push ss */ tick(s,UINT32_C(0x3101cc),1); push(s,s->seg[2],16); }
case UINT32_C(0x3101cd): { /* push ax */ tick(s,UINT32_C(0x3101cd),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3101ce): { /* lcall 0x228, 0x11ba */ tick(s,UINT32_C(0x3101ce),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x11ba);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3101d3): { /* add sp, 4 */ tick(s,UINT32_C(0x3101d3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3101d6): { /* jmp 0x3101e6 */ if(rd(s,UINT32_C(0x3101d6),16)==0x9090){record_tick(s,UINT32_C(0x3101d6));record_tick(s,UINT32_C(0x3101d7));s->ip=UINT32_C(0x3101d8);return;}tick(s,UINT32_C(0x3101d6),2); s->ip=(sb(s,CS)+((UINT32_C(0x3101e6))&65535u));return; }
case UINT32_C(0x3101d8): { /* lea ax, [bp - 0x90] */ tick(s,UINT32_C(0x3101d8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3101dc): { /* push ss */ tick(s,UINT32_C(0x3101dc),1); push(s,s->seg[2],16); }
case UINT32_C(0x3101dd): { /* push ax */ tick(s,UINT32_C(0x3101dd),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3101de): { /* lcall 0x228, 0x1356 */ tick(s,UINT32_C(0x3101de),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x1356);push(s,s->seg[CS],16);push(s,UINT32_C(0x1e3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3101e3): { /* add sp, 4 */ tick(s,UINT32_C(0x3101e3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3101e6): { /* cmp byte ptr [bp - 0x90], 0 */ tick(s,UINT32_C(0x3101e6),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3101eb): { /* jne 0x310216 */ tick(s,UINT32_C(0x3101eb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310216))&65535u));return;} }
case UINT32_C(0x3101ed): { /* push 0x40 */ tick(s,UINT32_C(0x3101ed),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x3101ef): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3101ef),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1f4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3101f4): { /* add sp, 2 */ tick(s,UINT32_C(0x3101f4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3101f7): { /* mov es, word ptr [0x6dda] */ tick(s,UINT32_C(0x3101f7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dda))&65535u)),16)); }
case UINT32_C(0x3101fb): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x3101fb),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3101ff): { /* push ax */ tick(s,UINT32_C(0x3101ff),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310200): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x310200),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x205),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310205): { /* add sp, 2 */ tick(s,UINT32_C(0x310205),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310208): { /* push 0x2a */ tick(s,UINT32_C(0x310208),2); push(s,UINT32_C(0x2a),16); }
case UINT32_C(0x31020a): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x31020a),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x20f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x31020f): { /* add sp, 2 */ tick(s,UINT32_C(0x31020f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310212): { /* jmp 0x310984 */ tick(s,UINT32_C(0x310212),3); s->ip=(sb(s,CS)+((UINT32_C(0x310984))&65535u));return; }
case UINT32_C(0x310215): { /* nop  */ tick(s,UINT32_C(0x310215),1);  }
case UINT32_C(0x310216): { /* mov es, word ptr [0x6dd8] */ tick(s,UINT32_C(0x310216),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd8))&65535u)),16)); }
case UINT32_C(0x31021a): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x31021a),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x31021f): { /* cmp byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x31021f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x310223): { /* je 0x310272 */ tick(s,UINT32_C(0x310223),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310272))&65535u));return;} }
case UINT32_C(0x310225): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x310225),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x310229);return;
case UINT32_C(0x310228): { /* or dh, byte ptr [si + 0x47] */ tick(s,UINT32_C(0x310228),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x47) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x31022b);return;
case UINT32_C(0x310229): { /* je 0x310272 */ tick(s,UINT32_C(0x310229),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310272))&65535u));return;} }
case UINT32_C(0x31022b): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x31022b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x31022f): { /* je 0x310272 */ tick(s,UINT32_C(0x31022f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310272))&65535u));return;} }
case UINT32_C(0x310231): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x310231),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x310235): { /* je 0x310272 */ tick(s,UINT32_C(0x310235),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310272))&65535u));return;} }
case UINT32_C(0x310237): { /* cmp byte ptr es:[bx], 0x21 */ tick(s,UINT32_C(0x310237),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x31023b): { /* je 0x310272 */ tick(s,UINT32_C(0x31023b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310272))&65535u));return;} }
case UINT32_C(0x31023d): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x31023d),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x310241): { /* je 0x310272 */ tick(s,UINT32_C(0x310241),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310272))&65535u));return;} }
case UINT32_C(0x310243): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x310243),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x310247): { /* je 0x310272 */ tick(s,UINT32_C(0x310247),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310272))&65535u));return;} }
case UINT32_C(0x310249): { /* push 0x40 */ tick(s,UINT32_C(0x310249),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x31024b): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x31024b),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x250),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310250): { /* add sp, 2 */ tick(s,UINT32_C(0x310250),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310253): { /* mov es, word ptr [0x6dda] */ tick(s,UINT32_C(0x310253),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dda))&65535u)),16)); }
case UINT32_C(0x310257): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x310257),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31025b): { /* push ax */ tick(s,UINT32_C(0x31025b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31025c): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x31025c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x261),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310261): { /* add sp, 2 */ tick(s,UINT32_C(0x310261),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310264): { /* push 0x2a */ tick(s,UINT32_C(0x310264),2); push(s,UINT32_C(0x2a),16); }
case UINT32_C(0x310266): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x310266),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x26b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x31026b): { /* add sp, 2 */ tick(s,UINT32_C(0x31026b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31026e): { /* jmp 0x310984 */ tick(s,UINT32_C(0x31026e),3); s->ip=(sb(s,CS)+((UINT32_C(0x310984))&65535u));return; }
case UINT32_C(0x310271): { /* nop  */ tick(s,UINT32_C(0x310271),1);  }
case UINT32_C(0x310272): { /* push 0x228 */ tick(s,UINT32_C(0x310272),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x310275): { /* push 0x151c */ tick(s,UINT32_C(0x310275),3); push(s,UINT32_C(0x151c),16); }
case UINT32_C(0x310278): { /* lea ax, [bp - 0x90] */ tick(s,UINT32_C(0x310278),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31027c): { /* push ss */ tick(s,UINT32_C(0x31027c),1); push(s,s->seg[2],16); }
case UINT32_C(0x31027d): { /* push ax */ tick(s,UINT32_C(0x31027d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31027e): { /* lcall 0x210, 0x1f8 */ tick(s,UINT32_C(0x31027e),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0x1f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x283),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310283): { /* add sp, 8 */ tick(s,UINT32_C(0x310283),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310286): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x310286),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310289): { /* mov word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x310289),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31028c): { /* or dx, ax */ tick(s,UINT32_C(0x31028c),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31028e): { /* jne 0x310293 */ tick(s,UINT32_C(0x31028e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310293))&65535u));return;} }
case UINT32_C(0x310290): { /* jmp 0x31044d */ tick(s,UINT32_C(0x310290),3); s->ip=(sb(s,CS)+((UINT32_C(0x31044d))&65535u));return; }
case UINT32_C(0x310293): { /* mov es, word ptr [0x6de0] */ tick(s,UINT32_C(0x310293),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6de0))&65535u)),16)); }
case UINT32_C(0x310297): { /* cmp byte ptr es:[0x341c], 0 */ tick(s,UINT32_C(0x310297),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x31029d): { /* je 0x3102ad */ tick(s,UINT32_C(0x31029d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3102ad))&65535u));return;} }
case UINT32_C(0x31029f): { /* push 1 */ tick(s,UINT32_C(0x31029f),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x3102a1): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3102a1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3102a4): { /* push ax */ tick(s,UINT32_C(0x3102a4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3102a5): { /* lcall 0x228, 0x7ac */ tick(s,UINT32_C(0x3102a5),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x7ac);push(s,s->seg[CS],16);push(s,UINT32_C(0x2aa),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3102aa): { /* add sp, 6 */ tick(s,UINT32_C(0x3102aa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3102ad): { /* les bx, ptr [bp - 0xe] */ tick(s,UINT32_C(0x3102ad),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3102b0): { /* test byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x3102b0),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3102b5): { /* jne 0x3102ba */ tick(s,UINT32_C(0x3102b5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3102ba))&65535u));return;} }
case UINT32_C(0x3102b7): { /* jmp 0x31034a */ tick(s,UINT32_C(0x3102b7),3); s->ip=(sb(s,CS)+((UINT32_C(0x31034a))&65535u));return; }
case UINT32_C(0x3102ba): { /* mov di, word ptr es:[bx + 0x14] */ tick(s,UINT32_C(0x3102ba),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3102be): { /* imul bx, di, 0x16 */ tick(s,UINT32_C(0x3102be),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3102c1): { /* mov es, word ptr [0x6dd2] */ tick(s,UINT32_C(0x3102c1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd2))&65535u)),16)); }
case UINT32_C(0x3102c5): { /* mov al, byte ptr es:[bx + 0x179a] */ tick(s,UINT32_C(0x3102c5),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3102ca): { /* and ax, 6 */ tick(s,UINT32_C(0x3102ca),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3102cd): { /* cmp ax, 4 */ tick(s,UINT32_C(0x3102cd),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x3102d0): { /* je 0x310306 */ tick(s,UINT32_C(0x3102d0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310306))&65535u));return;} }
case UINT32_C(0x3102d2): { /* shr ax, 1 */ tick(s,UINT32_C(0x3102d2),2); uint32_t v=shift(s,1,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3102d4): { /* mov cl, byte ptr [bp - 0x94] */ tick(s,UINT32_C(0x3102d4),4); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff6c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3102d8): { /* sub ch, ch */ tick(s,UINT32_C(0x3102d8),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3102da): { /* cmp ax, cx */ tick(s,UINT32_C(0x3102da),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3102dc): { /* je 0x310306 */ tick(s,UINT32_C(0x3102dc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310306))&65535u));return;} }
case UINT32_C(0x3102de): { /* push 0x40 */ tick(s,UINT32_C(0x3102de),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x3102e0): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3102e0),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2e5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3102e5): { /* add sp, 2 */ tick(s,UINT32_C(0x3102e5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3102e8): { /* mov es, word ptr [0x6dda] */ tick(s,UINT32_C(0x3102e8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dda))&65535u)),16)); }
case UINT32_C(0x3102ec): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x3102ec),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3102f0): { /* push ax */ tick(s,UINT32_C(0x3102f0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3102f1): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x3102f1),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x2f6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3102f6): { /* add sp, 2 */ tick(s,UINT32_C(0x3102f6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3102f9): { /* push 0x2b */ tick(s,UINT32_C(0x3102f9),2); push(s,UINT32_C(0x2b),16); }
case UINT32_C(0x3102fb): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3102fb),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x300),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310300): { /* add sp, 2 */ tick(s,UINT32_C(0x310300),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310303): { /* jmp 0x310984 */ tick(s,UINT32_C(0x310303),3); s->ip=(sb(s,CS)+((UINT32_C(0x310984))&65535u));return; }
case UINT32_C(0x310306): { /* imul bx, di, 0x16 */ tick(s,UINT32_C(0x310306),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310309): { /* mov al, byte ptr es:[bx + 0x179a] */ tick(s,UINT32_C(0x310309),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31030e): { /* and ax, 0x18 */ tick(s,UINT32_C(0x31030e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310311): { /* cmp ax, 0x10 */ tick(s,UINT32_C(0x310311),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x310314): { /* je 0x310346 */ tick(s,UINT32_C(0x310314),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310346))&65535u));return;} }
case UINT32_C(0x310316): { /* shr ax, 3 */ tick(s,UINT32_C(0x310316),3); uint32_t v=shift(s,1,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x3),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310319): { /* mov cl, byte ptr [bp - 2] */ tick(s,UINT32_C(0x310319),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31031c): { /* sub ch, ch */ tick(s,UINT32_C(0x31031c),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x31031e): { /* cmp ax, cx */ tick(s,UINT32_C(0x31031e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x310320): { /* je 0x310346 */ tick(s,UINT32_C(0x310320),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310346))&65535u));return;} }
case UINT32_C(0x310322): { /* push 0x37 */ tick(s,UINT32_C(0x310322),2); push(s,UINT32_C(0x37),16); }
case UINT32_C(0x310324): { /* mov word ptr [bp - 0x2ee], bx */ tick(s,UINT32_C(0x310324),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd12) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310328): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x310328),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x32d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x31032d): { /* add sp, 2 */ tick(s,UINT32_C(0x31032d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310330): { /* mov es, word ptr [0x6dd2] */ tick(s,UINT32_C(0x310330),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd2))&65535u)),16)); }
case UINT32_C(0x310334): { /* mov bx, word ptr [bp - 0x2ee] */ tick(s,UINT32_C(0x310334),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd12) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310338): { /* mov ax, word ptr es:[bx + 0x179a] */ tick(s,UINT32_C(0x310338),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31033d): { /* and al, 0xef */ tick(s,UINT32_C(0x31033d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xef),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31033f): { /* or al, 8 */ tick(s,UINT32_C(0x31033f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x310341);return;
case UINT32_C(0x310340): { /* or byte ptr [0x8789], ah */ tick(s,UINT32_C(0x310340),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffff8789))&65535u)),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffff8789))&65535u)),v,8); }
s->ip=UINT32_C(0x310344);return;
case UINT32_C(0x310341): { /* mov word ptr es:[bx + 0x179a], ax */ tick(s,UINT32_C(0x310341),5); wr(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x310346);return;
case UINT32_C(0x310344): { /* lcall 0x104, 0xe917 */ tick(s,UINT32_C(0x310344),5); uint32_t selector=UINT32_C(0x104),offset=UINT32_C(0xe917);push(s,s->seg[CS],16);push(s,UINT32_C(0x349),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310346): { /* jmp 0x31044d */ tick(s,UINT32_C(0x310346),3); s->ip=(sb(s,CS)+((UINT32_C(0x31044d))&65535u));return; }
case UINT32_C(0x310349): { /* nop  */ tick(s,UINT32_C(0x310349),1);  }
case UINT32_C(0x31034a): { /* mov word ptr es:[bx + 0x16], 0xe */ tick(s,UINT32_C(0x31034a),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xe),16); }
case UINT32_C(0x310350): { /* or byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x310350),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x310355): { /* lea ax, [bp - 0x90] */ tick(s,UINT32_C(0x310355),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310359): { /* push ss */ tick(s,UINT32_C(0x310359),1); push(s,s->seg[2],16); }
case UINT32_C(0x31035a): { /* push ax */ tick(s,UINT32_C(0x31035a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31035b): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x31035b),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x360),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310360): { /* add sp, 4 */ tick(s,UINT32_C(0x310360),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310363): { /* mov es, word ptr [0x6de2] */ tick(s,UINT32_C(0x310363),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6de2))&65535u)),16)); }
case UINT32_C(0x310367): { /* mov cl, byte ptr es:[0x33fc] */ tick(s,UINT32_C(0x310367),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x33fc))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31036c): { /* sub ch, ch */ tick(s,UINT32_C(0x31036c),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x31036e): { /* cmp cx, ax */ tick(s,UINT32_C(0x31036e),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x310370): { /* jbe 0x310374 */ tick(s,UINT32_C(0x310370),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x310374))&65535u));return;} }
case UINT32_C(0x310372): { /* jmp 0x31038a */ if(rd(s,UINT32_C(0x310372),16)==0x9090){record_tick(s,UINT32_C(0x310372));record_tick(s,UINT32_C(0x310373));s->ip=UINT32_C(0x310374);return;}tick(s,UINT32_C(0x310372),2); s->ip=(sb(s,CS)+((UINT32_C(0x31038a))&65535u));return; }
case UINT32_C(0x310374): { /* lea ax, [bp - 0x90] */ tick(s,UINT32_C(0x310374),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310378): { /* push ss */ tick(s,UINT32_C(0x310378),1); push(s,s->seg[2],16); }
case UINT32_C(0x310379): { /* push ax */ tick(s,UINT32_C(0x310379),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31037a): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x31037a),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x37f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x31037f): { /* add sp, 4 */ tick(s,UINT32_C(0x31037f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310382): { /* mov es, word ptr [0x6de2] */ tick(s,UINT32_C(0x310382),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6de2))&65535u)),16)); }
case UINT32_C(0x310386): { /* mov byte ptr es:[0x33fc], al */ tick(s,UINT32_C(0x310386),4); wr(s,(sb(s,0)+((UINT32_C(0x33fc))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x31038a): { /* mov es, word ptr [0x6de4] */ tick(s,UINT32_C(0x31038a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6de4))&65535u)),16)); }
case UINT32_C(0x31038e): { /* cmp word ptr es:[0x33fa], 0xc8 */ tick(s,UINT32_C(0x31038e),7); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33fa))&65535u)),16),b=UINT32_C(0xc8),v=alu(s,2,a,b,16); }
case UINT32_C(0x310395): { /* jb 0x3103c0 */ tick(s,UINT32_C(0x310395),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3103c0))&65535u));return;} }
case UINT32_C(0x310397): { /* push 0x40 */ tick(s,UINT32_C(0x310397),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x310399): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x310399),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x39e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x31039e): { /* add sp, 2 */ tick(s,UINT32_C(0x31039e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103a1): { /* mov es, word ptr [0x6dda] */ tick(s,UINT32_C(0x3103a1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dda))&65535u)),16)); }
case UINT32_C(0x3103a5): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x3103a5),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3103a9): { /* push ax */ tick(s,UINT32_C(0x3103a9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3103aa): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x3103aa),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x3af),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3103af): { /* add sp, 2 */ tick(s,UINT32_C(0x3103af),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103b2): { /* push 0x2d */ tick(s,UINT32_C(0x3103b2),2); push(s,UINT32_C(0x2d),16); }
case UINT32_C(0x3103b4): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3103b4),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x3b9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3103b9): { /* add sp, 2 */ tick(s,UINT32_C(0x3103b9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103bc): { /* jmp 0x310984 */ tick(s,UINT32_C(0x3103bc),3); s->ip=(sb(s,CS)+((UINT32_C(0x310984))&65535u));return; }
case UINT32_C(0x3103bf): { /* nop  */ tick(s,UINT32_C(0x3103bf),1);  }
case UINT32_C(0x3103c0): { /* inc word ptr es:[0x33fa] */ tick(s,UINT32_C(0x3103c0),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x33fa))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x33fa))&65535u)),v,16); }
case UINT32_C(0x3103c5): { /* mov ax, word ptr es:[0x33fa] */ tick(s,UINT32_C(0x3103c5),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x33fa))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103c9): { /* mov di, ax */ tick(s,UINT32_C(0x3103c9),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103cb): { /* les bx, ptr [bp - 0xe] */ tick(s,UINT32_C(0x3103cb),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3103ce): { /* mov word ptr es:[bx + 0x14], ax */ tick(s,UINT32_C(0x3103ce),4); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3103d2): { /* mov es, word ptr [0x6de4] */ tick(s,UINT32_C(0x3103d2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6de4))&65535u)),16)); }
case UINT32_C(0x3103d6): { /* imul bx, word ptr es:[0x33fa], 0x16 */ tick(s,UINT32_C(0x3103d6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33fa))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103dc): { /* mov es, word ptr [0x6dd2] */ tick(s,UINT32_C(0x3103dc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd2))&65535u)),16)); }
case UINT32_C(0x3103e0): { /* and byte ptr es:[bx + 0x179a], 0xfe */ tick(s,UINT32_C(0x3103e0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3103e6): { /* mov al, byte ptr es:[bx + 0x179a] */ tick(s,UINT32_C(0x3103e6),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3103eb): { /* mov cl, byte ptr [bp - 0x94] */ tick(s,UINT32_C(0x3103eb),4); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff6c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3103ef): { /* sub ch, ch */ tick(s,UINT32_C(0x3103ef),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3103f1): { /* shl cx, 1 */ tick(s,UINT32_C(0x3103f1),2); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103f3): { /* xor al, cl */ tick(s,UINT32_C(0x3103f3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3103f5): { /* and ax, 6 */ tick(s,UINT32_C(0x3103f5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103f8): { /* xor word ptr es:[bx + 0x179a], ax */ tick(s,UINT32_C(0x3103f8),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3103fd): { /* mov al, byte ptr es:[bx + 0x179a] */ tick(s,UINT32_C(0x3103fd),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310402): { /* mov cl, byte ptr [bp - 2] */ tick(s,UINT32_C(0x310402),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310405): { /* sub ch, ch */ tick(s,UINT32_C(0x310405),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x310407): { /* shl cx, 3 */ tick(s,UINT32_C(0x310407),3); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x3),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31040a): { /* xor al, cl */ tick(s,UINT32_C(0x31040a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31040c): { /* and ax, 0x18 */ tick(s,UINT32_C(0x31040c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31040f): { /* xor word ptr es:[bx + 0x179a], ax */ tick(s,UINT32_C(0x31040f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x310414): { /* or byte ptr es:[bx + 0x179a], 0x20 */ tick(s,UINT32_C(0x310414),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x31041a): { /* mov byte ptr es:[bx + 0x1798], 2 */ tick(s,UINT32_C(0x31041a),6); wr(s,(sb(s,0)+((UINT32_C(0x1798) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x310420): { /* sub al, al */ tick(s,UINT32_C(0x310420),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310422): { /* mov byte ptr es:[bx + 0x1796], al */ tick(s,UINT32_C(0x310422),5); wr(s,(sb(s,0)+((UINT32_C(0x1796) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x310427): { /* mov byte ptr es:[bx + 0x1797], al */ tick(s,UINT32_C(0x310427),5); wr(s,(sb(s,0)+((UINT32_C(0x1797) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x31042c): { /* mov es, word ptr [0x6de6] */ tick(s,UINT32_C(0x31042c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6de6))&65535u)),16)); }
case UINT32_C(0x310430): { /* mov ax, word ptr es:[0xac2] */ tick(s,UINT32_C(0x310430),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310434): { /* mov dx, word ptr es:[0xac4] */ tick(s,UINT32_C(0x310434),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310439): { /* mov es, word ptr [0x6dd2] */ tick(s,UINT32_C(0x310439),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd2))&65535u)),16)); }
case UINT32_C(0x31043d): { /* mov word ptr es:[bx + 0x178a], ax */ tick(s,UINT32_C(0x31043d),5); wr(s,(sb(s,0)+((UINT32_C(0x178a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310442): { /* mov word ptr es:[bx + 0x178c], dx */ tick(s,UINT32_C(0x310442),5); wr(s,(sb(s,0)+((UINT32_C(0x178c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310447): { /* and byte ptr es:[bx + 0x179a], 0x7f */ tick(s,UINT32_C(0x310447),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x7f),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x31044d): { /* mov es, word ptr [0x6dd0] */ tick(s,UINT32_C(0x31044d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd0))&65535u)),16)); }
case UINT32_C(0x310451): { /* cmp word ptr es:[0xad6], 0 */ tick(s,UINT32_C(0x310451),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x310457): { /* je 0x310499 */ tick(s,UINT32_C(0x310457),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310499))&65535u));return;} }
case UINT32_C(0x310459): { /* mov es, word ptr [0x6de8] */ tick(s,UINT32_C(0x310459),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6de8))&65535u)),16)); }
case UINT32_C(0x31045d): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x31045d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310461): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x310461),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310466): { /* mov es, word ptr [0x6dd0] */ tick(s,UINT32_C(0x310466),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd0))&65535u)),16)); }
case UINT32_C(0x31046a): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x31046a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310470): { /* mov es, word ptr [0x6dd2] */ tick(s,UINT32_C(0x310470),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd2))&65535u)),16)); }
case UINT32_C(0x310474): { /* mov word ptr es:[bx + 0x1786], ax */ tick(s,UINT32_C(0x310474),5); wr(s,(sb(s,0)+((UINT32_C(0x1786) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310479): { /* mov word ptr es:[bx + 0x1788], dx */ tick(s,UINT32_C(0x310479),5); wr(s,(sb(s,0)+((UINT32_C(0x1788) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31047e): { /* mov es, word ptr [0x6dea] */ tick(s,UINT32_C(0x31047e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dea))&65535u)),16)); }
case UINT32_C(0x310482): { /* mov ax, word ptr es:[0x2f20] */ tick(s,UINT32_C(0x310482),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2f20))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310486): { /* mov dx, word ptr es:[0x2f22] */ tick(s,UINT32_C(0x310486),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2f22))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31048b): { /* mov es, word ptr [0x6dd2] */ tick(s,UINT32_C(0x31048b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd2))&65535u)),16)); }
case UINT32_C(0x31048f): { /* mov word ptr es:[bx + 0x1792], ax */ tick(s,UINT32_C(0x31048f),5); wr(s,(sb(s,0)+((UINT32_C(0x1792) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310494): { /* mov word ptr es:[bx + 0x1794], dx */ tick(s,UINT32_C(0x310494),5); wr(s,(sb(s,0)+((UINT32_C(0x1794) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310499): { /* mov es, word ptr [0x6dd2] */ tick(s,UINT32_C(0x310499),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd2))&65535u)),16)); }
case UINT32_C(0x31049d): { /* mov word ptr [bp - 0x92], di */ tick(s,UINT32_C(0x31049d),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3104a1): { /* imul bx, di, 0x16 */ tick(s,UINT32_C(0x3104a1),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3104a4): { /* mov ax, word ptr es:[bx + 0x1792] */ tick(s,UINT32_C(0x3104a4),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1792) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3104a9): { /* mov dx, word ptr es:[bx + 0x1794] */ tick(s,UINT32_C(0x3104a9),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1794) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3104ae): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x3104ae),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3104b1): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x3104b1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3104b4): { /* mov ax, word ptr es:[bx + 0x1786] */ tick(s,UINT32_C(0x3104b4),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1786) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3104b9): { /* mov dx, word ptr es:[bx + 0x1788] */ tick(s,UINT32_C(0x3104b9),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1788) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3104be): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3104be),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3104c1): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x3104c1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3104c4): { /* mov es, word ptr [0x6dd4] */ tick(s,UINT32_C(0x3104c4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd4))&65535u)),16)); }
case UINT32_C(0x3104c8): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x3104c8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3104ce): { /* jne 0x3104d3 */ tick(s,UINT32_C(0x3104ce),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3104d3))&65535u));return;} }
case UINT32_C(0x3104d0): { /* jmp 0x31058f */ tick(s,UINT32_C(0x3104d0),3); s->ip=(sb(s,CS)+((UINT32_C(0x31058f))&65535u));return; }
case UINT32_C(0x3104d3): { /* push 0x228 */ tick(s,UINT32_C(0x3104d3),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x3104d6): { /* push 0x1546 */ tick(s,UINT32_C(0x3104d6),3); push(s,UINT32_C(0x1546),16); }
case UINT32_C(0x3104d9): { /* push es */ tick(s,UINT32_C(0x3104d9),1); push(s,s->seg[0],16); }
case UINT32_C(0x3104da): { /* push 0xa42 */ tick(s,UINT32_C(0x3104da),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x3104dd): { /* lcall 0x210, 0x1f8 */ tick(s,UINT32_C(0x3104dd),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0x1f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x4e2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3104e2): { /* add sp, 8 */ tick(s,UINT32_C(0x3104e2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3104e5): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x3104e5),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3104e8): { /* mov word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x3104e8),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3104eb): { /* or dx, ax */ tick(s,UINT32_C(0x3104eb),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3104ed): { /* jne 0x3104f2 */ tick(s,UINT32_C(0x3104ed),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3104f2))&65535u));return;} }
case UINT32_C(0x3104ef): { /* jmp 0x31058f */ tick(s,UINT32_C(0x3104ef),3); s->ip=(sb(s,CS)+((UINT32_C(0x31058f))&65535u));return; }
case UINT32_C(0x3104f2): { /* mov es, word ptr [0x6de0] */ tick(s,UINT32_C(0x3104f2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6de0))&65535u)),16)); }
case UINT32_C(0x3104f6): { /* cmp byte ptr es:[0x341c], 0 */ tick(s,UINT32_C(0x3104f6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3104fc): { /* je 0x31050c */ tick(s,UINT32_C(0x3104fc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31050c))&65535u));return;} }
case UINT32_C(0x3104fe): { /* push 1 */ tick(s,UINT32_C(0x3104fe),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x310500): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x310500),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x310503): { /* push ax */ tick(s,UINT32_C(0x310503),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310504): { /* lcall 0x228, 0x7ac */ tick(s,UINT32_C(0x310504),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x7ac);push(s,s->seg[CS],16);push(s,UINT32_C(0x509),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310509): { /* add sp, 6 */ tick(s,UINT32_C(0x310509),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31050c): { /* les bx, ptr [bp - 0xe] */ tick(s,UINT32_C(0x31050c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x31050f): { /* test byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x31050f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x310514): { /* je 0x31052a */ tick(s,UINT32_C(0x310514),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31052a))&65535u));return;} }
case UINT32_C(0x310516): { /* cmp word ptr es:[bx + 0x16], 6 */ tick(s,UINT32_C(0x310516),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x31051b): { /* je 0x31052a */ tick(s,UINT32_C(0x31051b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31052a))&65535u));return;} }
case UINT32_C(0x31051d): { /* push 0x35 */ tick(s,UINT32_C(0x31051d),2); push(s,UINT32_C(0x35),16); }
case UINT32_C(0x31051f): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x31051f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x524),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310524): { /* add sp, 2 */ tick(s,UINT32_C(0x310524),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310527): { /* jmp 0x31058f */ if(rd(s,UINT32_C(0x310527),16)==0x9090){record_tick(s,UINT32_C(0x310527));record_tick(s,UINT32_C(0x310528));s->ip=UINT32_C(0x310529);return;}tick(s,UINT32_C(0x310527),2); s->ip=(sb(s,CS)+((UINT32_C(0x31058f))&65535u));return; }
case UINT32_C(0x310529): { /* nop  */ tick(s,UINT32_C(0x310529),1);  }
case UINT32_C(0x31052a): { /* mov ax, word ptr [bp - 0x92] */ tick(s,UINT32_C(0x31052a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31052e): { /* mov word ptr es:[bx + 0x14], ax */ tick(s,UINT32_C(0x31052e),4); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310532): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x310532),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310535): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x310535),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310538): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x310538),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31053c): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x31053c),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310540): { /* test byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x310540),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x310545): { /* jne 0x310582 */ tick(s,UINT32_C(0x310545),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310582))&65535u));return;} }
case UINT32_C(0x310547): { /* and byte ptr es:[bx + 0x18], 0xf7 */ tick(s,UINT32_C(0x310547),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xf7),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x31054c): { /* push 0x338 */ tick(s,UINT32_C(0x31054c),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x31054f): { /* push 0xa42 */ tick(s,UINT32_C(0x31054f),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x310552): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x310552),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x557),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310557): { /* add sp, 4 */ tick(s,UINT32_C(0x310557),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31055a): { /* mov es, word ptr [0x6dec] */ tick(s,UINT32_C(0x31055a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dec))&65535u)),16)); }
case UINT32_C(0x31055e): { /* mov cl, byte ptr es:[0x3404] */ tick(s,UINT32_C(0x31055e),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310563): { /* sub ch, ch */ tick(s,UINT32_C(0x310563),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x310565): { /* cmp cx, ax */ tick(s,UINT32_C(0x310565),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x310567): { /* jbe 0x31056c */ tick(s,UINT32_C(0x310567),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x31056c))&65535u));return;} }
case UINT32_C(0x310569): { /* jmp 0x310582 */ if(rd(s,UINT32_C(0x310569),16)==0x9090){record_tick(s,UINT32_C(0x310569));record_tick(s,UINT32_C(0x31056a));s->ip=UINT32_C(0x31056b);return;}tick(s,UINT32_C(0x310569),2); s->ip=(sb(s,CS)+((UINT32_C(0x310582))&65535u));return; }
case UINT32_C(0x31056b): { /* nop  */ tick(s,UINT32_C(0x31056b),1);  }
case UINT32_C(0x31056c): { /* push 0x338 */ tick(s,UINT32_C(0x31056c),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x31056f): { /* push 0xa42 */ tick(s,UINT32_C(0x31056f),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x310572): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x310572),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x577),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310577): { /* add sp, 4 */ tick(s,UINT32_C(0x310577),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31057a): { /* mov es, word ptr [0x6dec] */ tick(s,UINT32_C(0x31057a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dec))&65535u)),16)); }
case UINT32_C(0x31057e): { /* mov byte ptr es:[0x3404], al */ tick(s,UINT32_C(0x31057e),4); wr(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x310582): { /* les bx, ptr [bp - 0xe] */ tick(s,UINT32_C(0x310582),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x310585): { /* or byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x310585),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x31058a): { /* and byte ptr es:[bx + 0x18], 0xee */ tick(s,UINT32_C(0x31058a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xee),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x31058f): { /* mov es, word ptr [0x6dd8] */ tick(s,UINT32_C(0x31058f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd8))&65535u)),16)); }
case UINT32_C(0x310593): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x310593),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x310598): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x310598),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x31059c): { /* je 0x3105a1 */ tick(s,UINT32_C(0x31059c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3105a1))&65535u));return;} }
case UINT32_C(0x31059e): { /* jmp 0x3106b6 */ tick(s,UINT32_C(0x31059e),3); s->ip=(sb(s,CS)+((UINT32_C(0x3106b6))&65535u));return; }
case UINT32_C(0x3105a1): { /* mov es, word ptr [0x6dd8] */ tick(s,UINT32_C(0x3105a1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd8))&65535u)),16)); }
case UINT32_C(0x3105a5): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x3105a5),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x3105aa): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x3105aa),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3105af): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x3105af),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x3105b3): { /* jne 0x3105b8 */ tick(s,UINT32_C(0x3105b3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3105b8))&65535u));return;} }
case UINT32_C(0x3105b5): { /* jmp 0x3106b6 */ tick(s,UINT32_C(0x3105b5),3); s->ip=(sb(s,CS)+((UINT32_C(0x3106b6))&65535u));return; }
case UINT32_C(0x3105b8): { /* push 0xb */ tick(s,UINT32_C(0x3105b8),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x3105ba): { /* lea ax, [bp - 0x2ec] */ tick(s,UINT32_C(0x3105ba),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd14) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3105be): { /* push ss */ tick(s,UINT32_C(0x3105be),1); push(s,s->seg[2],16); }
case UINT32_C(0x3105bf): { /* push ax */ tick(s,UINT32_C(0x3105bf),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3105c0): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x3105c0),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x5c5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3105c5): { /* add sp, 6 */ tick(s,UINT32_C(0x3105c5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3105c8): { /* sub ah, ah */ tick(s,UINT32_C(0x3105c8),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3105ca): { /* mov es, word ptr [0x6dee] */ tick(s,UINT32_C(0x3105ca),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dee))&65535u)),16)); }
case UINT32_C(0x3105ce): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x3105ce),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3105d2): { /* or ax, ax */ tick(s,UINT32_C(0x3105d2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3105d4): { /* jne 0x3105f2 */ tick(s,UINT32_C(0x3105d4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3105f2))&65535u));return;} }
case UINT32_C(0x3105d6): { /* lea ax, [bp - 0x2ec] */ tick(s,UINT32_C(0x3105d6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd14) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3105da): { /* push ss */ tick(s,UINT32_C(0x3105da),1); push(s,s->seg[2],16); }
case UINT32_C(0x3105db): { /* push ax */ tick(s,UINT32_C(0x3105db),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3105dc): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x3105dc),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x5e1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3105e1): { /* add sp, 4 */ tick(s,UINT32_C(0x3105e1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3105e4): { /* sub ah, ah */ tick(s,UINT32_C(0x3105e4),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3105e6): { /* mov es, word ptr [0x6dee] */ tick(s,UINT32_C(0x3105e6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dee))&65535u)),16)); }
case UINT32_C(0x3105ea): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x3105ea),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3105ee): { /* or ax, ax */ tick(s,UINT32_C(0x3105ee),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3105f0): { /* je 0x310622 */ tick(s,UINT32_C(0x3105f0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310622))&65535u));return;} }
case UINT32_C(0x3105f2): { /* push 0x40 */ tick(s,UINT32_C(0x3105f2),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x3105f4): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3105f4),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x5f9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3105f9): { /* add sp, 2 */ tick(s,UINT32_C(0x3105f9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3105fc): { /* mov es, word ptr [0x6dda] */ tick(s,UINT32_C(0x3105fc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dda))&65535u)),16)); }
case UINT32_C(0x310600): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x310600),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310604): { /* push ax */ tick(s,UINT32_C(0x310604),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310605): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x310605),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x60a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x31060a): { /* add sp, 2 */ tick(s,UINT32_C(0x31060a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31060d): { /* mov es, word ptr [0x6dee] */ tick(s,UINT32_C(0x31060d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dee))&65535u)),16)); }
case UINT32_C(0x310611): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x310611),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x310616): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x310616),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x61b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x31061b): { /* add sp, 2 */ tick(s,UINT32_C(0x31061b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31061e): { /* jmp 0x310984 */ tick(s,UINT32_C(0x31061e),3); s->ip=(sb(s,CS)+((UINT32_C(0x310984))&65535u));return; }
case UINT32_C(0x310621): { /* nop  */ tick(s,UINT32_C(0x310621),1);  }
case UINT32_C(0x310622): { /* lea ax, [bp - 0x2ec] */ tick(s,UINT32_C(0x310622),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd14) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310626): { /* push ss */ tick(s,UINT32_C(0x310626),1); push(s,s->seg[2],16); }
case UINT32_C(0x310627): { /* push ax */ tick(s,UINT32_C(0x310627),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310628): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x310628),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x62d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x31062d): { /* add sp, 4 */ tick(s,UINT32_C(0x31062d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310630): { /* or al, al */ tick(s,UINT32_C(0x310630),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310632): { /* jne 0x31065e */ tick(s,UINT32_C(0x310632),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31065e))&65535u));return;} }
case UINT32_C(0x310634): { /* push 0x40 */ tick(s,UINT32_C(0x310634),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x310636): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x310636),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x63b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x31063b): { /* add sp, 2 */ tick(s,UINT32_C(0x31063b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31063e): { /* mov es, word ptr [0x6dda] */ tick(s,UINT32_C(0x31063e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dda))&65535u)),16)); }
case UINT32_C(0x310642): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x310642),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310646): { /* push ax */ tick(s,UINT32_C(0x310646),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310647): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x310647),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x64c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x31064c): { /* add sp, 2 */ tick(s,UINT32_C(0x31064c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31064f): { /* push 0x28 */ tick(s,UINT32_C(0x31064f),2); push(s,UINT32_C(0x28),16); }
case UINT32_C(0x310651): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x310651),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x656),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310656): { /* add sp, 2 */ tick(s,UINT32_C(0x310656),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310659): { /* pop ds */ tick(s,UINT32_C(0x310659),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x31065a): { /* pop si */ tick(s,UINT32_C(0x31065a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31065b): { /* pop di */ tick(s,UINT32_C(0x31065b),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31065c): { /* leave  */ tick(s,UINT32_C(0x31065c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31065d): { /* retf  */ tick(s,UINT32_C(0x31065d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x31065e): { /* cmp word ptr [bp - 0x2da], 0 */ tick(s,UINT32_C(0x31065e),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffd26) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x310663): { /* jne 0x31067a */ tick(s,UINT32_C(0x310663),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31067a))&65535u));return;} }
case UINT32_C(0x310665): { /* cmp word ptr [bp - 0x2dc], 4 */ tick(s,UINT32_C(0x310665),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffd24) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x31066a): { /* ja 0x31067a */ tick(s,UINT32_C(0x31066a),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x31067a))&65535u));return;} }
case UINT32_C(0x31066c): { /* cmp word ptr [bp - 0x2dc], 3 */ tick(s,UINT32_C(0x31066c),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffd24) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x310671): { /* jne 0x3106a4 */ tick(s,UINT32_C(0x310671),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3106a4))&65535u));return;} }
case UINT32_C(0x310673): { /* cmp word ptr [bp - 0x2da], 0 */ tick(s,UINT32_C(0x310673),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffd26) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x310678): { /* jne 0x3106a4 */ tick(s,UINT32_C(0x310678),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3106a4))&65535u));return;} }
case UINT32_C(0x31067a): { /* push 0x40 */ tick(s,UINT32_C(0x31067a),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x31067c): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x31067c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x681),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310681): { /* add sp, 2 */ tick(s,UINT32_C(0x310681),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310684): { /* mov es, word ptr [0x6dda] */ tick(s,UINT32_C(0x310684),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dda))&65535u)),16)); }
case UINT32_C(0x310688): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x310688),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31068c): { /* push ax */ tick(s,UINT32_C(0x31068c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31068d): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x31068d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x692),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310692): { /* add sp, 2 */ tick(s,UINT32_C(0x310692),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310695): { /* push 0x6a */ tick(s,UINT32_C(0x310695),2); push(s,UINT32_C(0x6a),16); }
case UINT32_C(0x310697): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x310697),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x69c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x31069c): { /* add sp, 2 */ tick(s,UINT32_C(0x31069c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31069f): { /* pop ds */ tick(s,UINT32_C(0x31069f),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3106a0): { /* pop si */ tick(s,UINT32_C(0x3106a0),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3106a1): { /* pop di */ tick(s,UINT32_C(0x3106a1),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3106a2): { /* leave  */ tick(s,UINT32_C(0x3106a2),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3106a3): { /* retf  */ tick(s,UINT32_C(0x3106a3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3106a4): { /* mov al, byte ptr [bp - 0x2dc] */ tick(s,UINT32_C(0x3106a4),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd24) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3106a8): { /* mov es, word ptr [0x6dd2] */ tick(s,UINT32_C(0x3106a8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd2))&65535u)),16)); }
case UINT32_C(0x3106ac): { /* imul bx, word ptr [bp - 0x92], 0x16 */ tick(s,UINT32_C(0x3106ac),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3106b1): { /* mov byte ptr es:[bx + 0x1798], al */ tick(s,UINT32_C(0x3106b1),5); wr(s,(sb(s,0)+((UINT32_C(0x1798) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3106b6): { /* mov es, word ptr [0x6dd8] */ tick(s,UINT32_C(0x3106b6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd8))&65535u)),16)); }
case UINT32_C(0x3106ba): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x3106ba),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3106bf): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x3106bf),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x3106c3): { /* je 0x3106c8 */ tick(s,UINT32_C(0x3106c3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3106c8))&65535u));return;} }
case UINT32_C(0x3106c5): { /* jmp 0x3108bb */ tick(s,UINT32_C(0x3106c5),3); s->ip=(sb(s,CS)+((UINT32_C(0x3108bb))&65535u));return; }
case UINT32_C(0x3106c8): { /* mov byte ptr [bp - 0x2f2], 0 */ tick(s,UINT32_C(0x3106c8),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffd0e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3106cd): { /* mov es, word ptr [0x6dd8] */ tick(s,UINT32_C(0x3106cd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd8))&65535u)),16)); }
case UINT32_C(0x3106d1): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x3106d1),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x3106d6): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x3106d6),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3106db): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x3106db),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x3106df): { /* jne 0x3106e4 */ tick(s,UINT32_C(0x3106df),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3106e4))&65535u));return;} }
case UINT32_C(0x3106e1): { /* jmp 0x310788 */ tick(s,UINT32_C(0x3106e1),3); s->ip=(sb(s,CS)+((UINT32_C(0x310788))&65535u));return; }
case UINT32_C(0x3106e4): { /* mov byte ptr [bp - 0x2f2], 1 */ tick(s,UINT32_C(0x3106e4),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffd0e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3106e9): { /* mov word ptr [bp - 0x2f8], bx */ tick(s,UINT32_C(0x3106e9),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd08) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3106ed): { /* mov word ptr [bp - 0x2f6], es */ tick(s,UINT32_C(0x3106ed),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd0a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3106f1): { /* lea ax, [bx + 1] */ tick(s,UINT32_C(0x3106f1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3106f4): { /* mov cx, es */ tick(s,UINT32_C(0x3106f4),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3106f6): { /* mov es, word ptr [0x6dd8] */ tick(s,UINT32_C(0x3106f6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd8))&65535u)),16)); }
case UINT32_C(0x3106fa): { /* mov word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x3106fa),4); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3106fe): { /* les bx, ptr [bp - 0x2f8] */ tick(s,UINT32_C(0x3106fe),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffd08) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x310702): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x310702),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310705): { /* cwde  */ tick(s,UINT32_C(0x310705),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310706): { /* jmp 0x31075e */ if(rd(s,UINT32_C(0x310706),16)==0x9090){record_tick(s,UINT32_C(0x310706));record_tick(s,UINT32_C(0x310707));s->ip=UINT32_C(0x310708);return;}tick(s,UINT32_C(0x310706),2); s->ip=(sb(s,CS)+((UINT32_C(0x31075e))&65535u));return; }
case UINT32_C(0x310708): { /* mov si, 3 */ tick(s,UINT32_C(0x310708),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31070b): { /* jmp 0x310788 */ if(rd(s,UINT32_C(0x31070b),16)==0x9090){record_tick(s,UINT32_C(0x31070b));record_tick(s,UINT32_C(0x31070c));s->ip=UINT32_C(0x31070d);return;}tick(s,UINT32_C(0x31070b),2); s->ip=(sb(s,CS)+((UINT32_C(0x310788))&65535u));return; }
case UINT32_C(0x31070d): { /* nop  */ tick(s,UINT32_C(0x31070d),1);  }
case UINT32_C(0x31070e): { /* mov si, 2 */ tick(s,UINT32_C(0x31070e),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310711): { /* jmp 0x310788 */ if(rd(s,UINT32_C(0x310711),16)==0x9090){record_tick(s,UINT32_C(0x310711));record_tick(s,UINT32_C(0x310712));s->ip=UINT32_C(0x310713);return;}tick(s,UINT32_C(0x310711),2); s->ip=(sb(s,CS)+((UINT32_C(0x310788))&65535u));return; }
case UINT32_C(0x310713): { /* nop  */ tick(s,UINT32_C(0x310713),1);  }
case UINT32_C(0x310714): { /* mov si, 1 */ tick(s,UINT32_C(0x310714),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310717): { /* jmp 0x310788 */ if(rd(s,UINT32_C(0x310717),16)==0x9090){record_tick(s,UINT32_C(0x310717));record_tick(s,UINT32_C(0x310718));s->ip=UINT32_C(0x310719);return;}tick(s,UINT32_C(0x310717),2); s->ip=(sb(s,CS)+((UINT32_C(0x310788))&65535u));return; }
case UINT32_C(0x310719): { /* nop  */ tick(s,UINT32_C(0x310719),1);  }
case UINT32_C(0x31071a): { /* mov es, word ptr [0x6dd2] */ tick(s,UINT32_C(0x31071a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd2))&65535u)),16)); }
case UINT32_C(0x31071e): { /* imul bx, word ptr [bp - 0x92], 0x16 */ tick(s,UINT32_C(0x31071e),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310723): { /* or byte ptr es:[bx + 0x179a], 0x40 */ tick(s,UINT32_C(0x310723),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x310729): { /* mov byte ptr [bp - 0x2f2], 0 */ tick(s,UINT32_C(0x310729),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffd0e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x31072e): { /* jmp 0x310788 */ if(rd(s,UINT32_C(0x31072e),16)==0x9090){record_tick(s,UINT32_C(0x31072e));record_tick(s,UINT32_C(0x31072f));s->ip=UINT32_C(0x310730);return;}tick(s,UINT32_C(0x31072e),2); s->ip=(sb(s,CS)+((UINT32_C(0x310788))&65535u));return; }
case UINT32_C(0x310730): { /* push 0x40 */ tick(s,UINT32_C(0x310730),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x310732): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x310732),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x737),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310737): { /* add sp, 2 */ tick(s,UINT32_C(0x310737),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31073a): { /* mov es, word ptr [0x6dda] */ tick(s,UINT32_C(0x31073a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dda))&65535u)),16)); }
case UINT32_C(0x31073e): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x31073e),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310742): { /* push ax */ tick(s,UINT32_C(0x310742),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310743): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x310743),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x748),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310748): { /* add sp, 2 */ tick(s,UINT32_C(0x310748),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31074b): { /* push 3 */ tick(s,UINT32_C(0x31074b),2); push(s,UINT32_C(0x3),16); }
case UINT32_C(0x31074d): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x31074d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x752),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310752): { /* add sp, 2 */ tick(s,UINT32_C(0x310752),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310755): { /* pop ds */ tick(s,UINT32_C(0x310755),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x310756): { /* pop si */ tick(s,UINT32_C(0x310756),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310757): { /* pop di */ tick(s,UINT32_C(0x310757),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310758): { /* leave  */ tick(s,UINT32_C(0x310758),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310759): { /* retf  */ tick(s,UINT32_C(0x310759),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x31075a): { /* jmp 0x310788 */ if(rd(s,UINT32_C(0x31075a),16)==0x9090){record_tick(s,UINT32_C(0x31075a));record_tick(s,UINT32_C(0x31075b));s->ip=UINT32_C(0x31075c);return;}tick(s,UINT32_C(0x31075a),2); s->ip=(sb(s,CS)+((UINT32_C(0x310788))&65535u));return; }
case UINT32_C(0x31075c): { /* jmp 0x310788 */ if(rd(s,UINT32_C(0x31075c),16)==0x9090){record_tick(s,UINT32_C(0x31075c));record_tick(s,UINT32_C(0x31075d));s->ip=UINT32_C(0x31075e);return;}tick(s,UINT32_C(0x31075c),2); s->ip=(sb(s,CS)+((UINT32_C(0x310788))&65535u));return; }
case UINT32_C(0x31075e): { /* cmp ax, 0x72 */ tick(s,UINT32_C(0x31075e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x72),v=alu(s,2,a,b,16); }
case UINT32_C(0x310761): { /* je 0x310708 */ tick(s,UINT32_C(0x310761),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310708))&65535u));return;} }
case UINT32_C(0x310763): { /* ja 0x310730 */ tick(s,UINT32_C(0x310763),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x310730))&65535u));return;} }
case UINT32_C(0x310765): { /* cmp al, 0x52 */ tick(s,UINT32_C(0x310765),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x52),v=alu(s,2,a,b,8); }
case UINT32_C(0x310767): { /* je 0x310708 */ tick(s,UINT32_C(0x310767),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310708))&65535u));return;} }
case UINT32_C(0x310769): { /* jg 0x31077a */ tick(s,UINT32_C(0x310769),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x31077a))&65535u));return;} }
case UINT32_C(0x31076b): { /* sub al, 0x43 */ tick(s,UINT32_C(0x31076b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x43),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31076d): { /* je 0x310714 */ tick(s,UINT32_C(0x31076d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310714))&65535u));return;} }
case UINT32_C(0x31076f): { /* dec al */ tick(s,UINT32_C(0x31076f),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310771): { /* je 0x31070e */ tick(s,UINT32_C(0x310771),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31070e))&65535u));return;} }
case UINT32_C(0x310773): { /* sub al, 9 */ tick(s,UINT32_C(0x310773),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310775): { /* je 0x31071a */ tick(s,UINT32_C(0x310775),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31071a))&65535u));return;} }
case UINT32_C(0x310777): { /* jmp 0x310730 */ if(rd(s,UINT32_C(0x310777),16)==0x9090){record_tick(s,UINT32_C(0x310777));record_tick(s,UINT32_C(0x310778));s->ip=UINT32_C(0x310779);return;}tick(s,UINT32_C(0x310777),2); s->ip=(sb(s,CS)+((UINT32_C(0x310730))&65535u));return; }
case UINT32_C(0x310779): { /* nop  */ tick(s,UINT32_C(0x310779),1);  }
case UINT32_C(0x31077a): { /* sub al, 0x63 */ tick(s,UINT32_C(0x31077a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x63),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31077c): { /* je 0x310714 */ tick(s,UINT32_C(0x31077c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310714))&65535u));return;} }
case UINT32_C(0x31077e): { /* dec al */ tick(s,UINT32_C(0x31077e),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310780): { /* je 0x31070e */ tick(s,UINT32_C(0x310780),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31070e))&65535u));return;} }
case UINT32_C(0x310782): { /* sub al, 9 */ tick(s,UINT32_C(0x310782),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310784): { /* je 0x31071a */ tick(s,UINT32_C(0x310784),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31071a))&65535u));return;} }
case UINT32_C(0x310786): { /* jmp 0x310730 */ if(rd(s,UINT32_C(0x310786),16)==0x9090){record_tick(s,UINT32_C(0x310786));record_tick(s,UINT32_C(0x310787));s->ip=UINT32_C(0x310788);return;}tick(s,UINT32_C(0x310786),2); s->ip=(sb(s,CS)+((UINT32_C(0x310730))&65535u));return; }
case UINT32_C(0x310788): { /* mov byte ptr [bp - 0x2ee], 0 */ tick(s,UINT32_C(0x310788),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffd12) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x31078d): { /* mov es, word ptr [0x6dd8] */ tick(s,UINT32_C(0x31078d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd8))&65535u)),16)); }
case UINT32_C(0x310791): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x310791),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x310796): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x310796),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x31079a): { /* je 0x31079f */ tick(s,UINT32_C(0x31079a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31079f))&65535u));return;} }
case UINT32_C(0x31079c): { /* jmp 0x310839 */ tick(s,UINT32_C(0x31079c),3); s->ip=(sb(s,CS)+((UINT32_C(0x310839))&65535u));return; }
case UINT32_C(0x31079f): { /* mov byte ptr [bp - 0x2ee], 1 */ tick(s,UINT32_C(0x31079f),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffd12) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3107a4): { /* mov es, word ptr [0x6dd8] */ tick(s,UINT32_C(0x3107a4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd8))&65535u)),16)); }
case UINT32_C(0x3107a8): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x3107a8),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x3107ad): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x3107ad),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3107b2): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3107b2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3107b5): { /* cwde  */ tick(s,UINT32_C(0x3107b5),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3107b6): { /* jmp 0x310806 */ if(rd(s,UINT32_C(0x3107b6),16)==0x9090){record_tick(s,UINT32_C(0x3107b6));record_tick(s,UINT32_C(0x3107b7));s->ip=UINT32_C(0x3107b8);return;}tick(s,UINT32_C(0x3107b6),2); s->ip=(sb(s,CS)+((UINT32_C(0x310806))&65535u));return; }
case UINT32_C(0x3107b8): { /* mov byte ptr [bp - 0x2f0], 7 */ tick(s,UINT32_C(0x3107b8),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffd10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x3107bd): { /* jmp 0x310830 */ if(rd(s,UINT32_C(0x3107bd),16)==0x9090){record_tick(s,UINT32_C(0x3107bd));record_tick(s,UINT32_C(0x3107be));s->ip=UINT32_C(0x3107bf);return;}tick(s,UINT32_C(0x3107bd),2); s->ip=(sb(s,CS)+((UINT32_C(0x310830))&65535u));return; }
case UINT32_C(0x3107bf): { /* nop  */ tick(s,UINT32_C(0x3107bf),1);  }
case UINT32_C(0x3107c0): { /* mov byte ptr [bp - 0x2f0], 6 */ tick(s,UINT32_C(0x3107c0),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffd10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x6),8); }
case UINT32_C(0x3107c5): { /* jmp 0x310830 */ if(rd(s,UINT32_C(0x3107c5),16)==0x9090){record_tick(s,UINT32_C(0x3107c5));record_tick(s,UINT32_C(0x3107c6));s->ip=UINT32_C(0x3107c7);return;}tick(s,UINT32_C(0x3107c5),2); s->ip=(sb(s,CS)+((UINT32_C(0x310830))&65535u));return; }
case UINT32_C(0x3107c7): { /* nop  */ tick(s,UINT32_C(0x3107c7),1);  }
case UINT32_C(0x3107c8): { /* mov byte ptr [bp - 0x2f0], 5 */ tick(s,UINT32_C(0x3107c8),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffd10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x5),8); }
case UINT32_C(0x3107cd): { /* jmp 0x310830 */ if(rd(s,UINT32_C(0x3107cd),16)==0x9090){record_tick(s,UINT32_C(0x3107cd));record_tick(s,UINT32_C(0x3107ce));s->ip=UINT32_C(0x3107cf);return;}tick(s,UINT32_C(0x3107cd),2); s->ip=(sb(s,CS)+((UINT32_C(0x310830))&65535u));return; }
case UINT32_C(0x3107cf): { /* nop  */ tick(s,UINT32_C(0x3107cf),1);  }
case UINT32_C(0x3107d0): { /* mov byte ptr [bp - 0x2f0], 4 */ tick(s,UINT32_C(0x3107d0),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffd10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x4),8); }
case UINT32_C(0x3107d5): { /* jmp 0x310830 */ if(rd(s,UINT32_C(0x3107d5),16)==0x9090){record_tick(s,UINT32_C(0x3107d5));record_tick(s,UINT32_C(0x3107d6));s->ip=UINT32_C(0x3107d7);return;}tick(s,UINT32_C(0x3107d5),2); s->ip=(sb(s,CS)+((UINT32_C(0x310830))&65535u));return; }
case UINT32_C(0x3107d7): { /* nop  */ tick(s,UINT32_C(0x3107d7),1);  }
case UINT32_C(0x3107d8): { /* push 0x40 */ tick(s,UINT32_C(0x3107d8),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x3107da): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3107da),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x7df),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3107df): { /* add sp, 2 */ tick(s,UINT32_C(0x3107df),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3107e2): { /* mov es, word ptr [0x6dda] */ tick(s,UINT32_C(0x3107e2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dda))&65535u)),16)); }
case UINT32_C(0x3107e6): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x3107e6),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3107ea): { /* push ax */ tick(s,UINT32_C(0x3107ea),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3107eb): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x3107eb),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x7f0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3107f0): { /* add sp, 2 */ tick(s,UINT32_C(0x3107f0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3107f3): { /* push 3 */ tick(s,UINT32_C(0x3107f3),2); push(s,UINT32_C(0x3),16); }
case UINT32_C(0x3107f5): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3107f5),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x7fa),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3107fa): { /* add sp, 2 */ tick(s,UINT32_C(0x3107fa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3107fd): { /* pop ds */ tick(s,UINT32_C(0x3107fd),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3107fe): { /* pop si */ tick(s,UINT32_C(0x3107fe),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3107ff): { /* pop di */ tick(s,UINT32_C(0x3107ff),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310800): { /* leave  */ tick(s,UINT32_C(0x310800),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310801): { /* retf  */ tick(s,UINT32_C(0x310801),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x310802): { /* jmp 0x310830 */ if(rd(s,UINT32_C(0x310802),16)==0x9090){record_tick(s,UINT32_C(0x310802));record_tick(s,UINT32_C(0x310803));s->ip=UINT32_C(0x310804);return;}tick(s,UINT32_C(0x310802),2); s->ip=(sb(s,CS)+((UINT32_C(0x310830))&65535u));return; }
case UINT32_C(0x310804): { /* jmp 0x310830 */ if(rd(s,UINT32_C(0x310804),16)==0x9090){record_tick(s,UINT32_C(0x310804));record_tick(s,UINT32_C(0x310805));s->ip=UINT32_C(0x310806);return;}tick(s,UINT32_C(0x310804),2); s->ip=(sb(s,CS)+((UINT32_C(0x310830))&65535u));return; }
case UINT32_C(0x310806): { /* cmp ax, 0x70 */ tick(s,UINT32_C(0x310806),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x70),v=alu(s,2,a,b,16); }
case UINT32_C(0x310809): { /* je 0x3107c8 */ tick(s,UINT32_C(0x310809),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3107c8))&65535u));return;} }
case UINT32_C(0x31080b): { /* ja 0x3107d8 */ tick(s,UINT32_C(0x31080b),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3107d8))&65535u));return;} }
case UINT32_C(0x31080d): { /* cmp al, 0x50 */ tick(s,UINT32_C(0x31080d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x31080f): { /* je 0x3107c8 */ tick(s,UINT32_C(0x31080f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3107c8))&65535u));return;} }
case UINT32_C(0x310811): { /* jg 0x310822 */ tick(s,UINT32_C(0x310811),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x310822))&65535u));return;} }
case UINT32_C(0x310813): { /* sub al, 0x41 */ tick(s,UINT32_C(0x310813),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310815): { /* je 0x3107d0 */ tick(s,UINT32_C(0x310815),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3107d0))&65535u));return;} }
case UINT32_C(0x310817): { /* sub al, 2 */ tick(s,UINT32_C(0x310817),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310819): { /* je 0x3107b8 */ tick(s,UINT32_C(0x310819),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3107b8))&65535u));return;} }
case UINT32_C(0x31081b): { /* dec al */ tick(s,UINT32_C(0x31081b),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31081d): { /* je 0x3107c0 */ tick(s,UINT32_C(0x31081d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3107c0))&65535u));return;} }
case UINT32_C(0x31081f): { /* jmp 0x3107d8 */ if(rd(s,UINT32_C(0x31081f),16)==0x9090){record_tick(s,UINT32_C(0x31081f));record_tick(s,UINT32_C(0x310820));s->ip=UINT32_C(0x310821);return;}tick(s,UINT32_C(0x31081f),2); s->ip=(sb(s,CS)+((UINT32_C(0x3107d8))&65535u));return; }
case UINT32_C(0x310821): { /* nop  */ tick(s,UINT32_C(0x310821),1);  }
case UINT32_C(0x310822): { /* sub al, 0x61 */ tick(s,UINT32_C(0x310822),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x61),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310824): { /* je 0x3107d0 */ tick(s,UINT32_C(0x310824),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3107d0))&65535u));return;} }
case UINT32_C(0x310826): { /* sub al, 2 */ tick(s,UINT32_C(0x310826),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310828): { /* je 0x3107b8 */ tick(s,UINT32_C(0x310828),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3107b8))&65535u));return;} }
case UINT32_C(0x31082a): { /* dec al */ tick(s,UINT32_C(0x31082a),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31082c): { /* je 0x3107c0 */ tick(s,UINT32_C(0x31082c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3107c0))&65535u));return;} }
case UINT32_C(0x31082e): { /* jmp 0x3107d8 */ if(rd(s,UINT32_C(0x31082e),16)==0x9090){record_tick(s,UINT32_C(0x31082e));record_tick(s,UINT32_C(0x31082f));s->ip=UINT32_C(0x310830);return;}tick(s,UINT32_C(0x31082e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3107d8))&65535u));return; }
case UINT32_C(0x310830): { /* mov es, word ptr [0x6dd8] */ tick(s,UINT32_C(0x310830),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd8))&65535u)),16)); }
case UINT32_C(0x310834): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x310834),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x310839): { /* mov es, word ptr [0x6dd0] */ tick(s,UINT32_C(0x310839),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd0))&65535u)),16)); }
case UINT32_C(0x31083d): { /* mov ax, word ptr es:[0xad6] */ tick(s,UINT32_C(0x31083d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310841): { /* mov word ptr [bp - 0x2f4], ax */ tick(s,UINT32_C(0x310841),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd0c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310845): { /* mov ax, word ptr [bp - 0x92] */ tick(s,UINT32_C(0x310845),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310849): { /* mov word ptr es:[0xad6], ax */ tick(s,UINT32_C(0x310849),4); wr(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31084d): { /* cmp byte ptr [bp - 0x2f2], 0 */ tick(s,UINT32_C(0x31084d),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffd0e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x310852): { /* je 0x31088a */ tick(s,UINT32_C(0x310852),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31088a))&65535u));return;} }
case UINT32_C(0x310854): { /* imul bx, ax, 0x16 */ tick(s,UINT32_C(0x310854),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310857): { /* mov es, word ptr [0x6dd2] */ tick(s,UINT32_C(0x310857),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd2))&65535u)),16)); }
case UINT32_C(0x31085b): { /* mov al, byte ptr es:[bx + 0x1796] */ tick(s,UINT32_C(0x31085b),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1796) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310860): { /* sub ah, ah */ tick(s,UINT32_C(0x310860),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x310862): { /* cmp ax, si */ tick(s,UINT32_C(0x310862),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x310864): { /* je 0x31088a */ tick(s,UINT32_C(0x310864),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31088a))&65535u));return;} }
case UINT32_C(0x310866): { /* cmp byte ptr [bp - 0x2ee], ah */ tick(s,UINT32_C(0x310866),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffd12) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x31086a): { /* je 0x31087c */ tick(s,UINT32_C(0x31086a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31087c))&65535u));return;} }
case UINT32_C(0x31086c): { /* push 0 */ tick(s,UINT32_C(0x31086c),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x31086e): { /* mov ax, si */ tick(s,UINT32_C(0x31086e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310870): { /* push ax */ tick(s,UINT32_C(0x310870),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310871): { /* push 0 */ tick(s,UINT32_C(0x310871),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x310873): { /* push cs */ tick(s,UINT32_C(0x310873),1); push(s,s->seg[1],16); }
case UINT32_C(0x310874): { /* call 0x31098a */ tick(s,UINT32_C(0x310874),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x31098a))&65535u));push(s,UINT32_C(0x877),16);s->ip=target;return; }
case UINT32_C(0x310877): { /* add sp, 6 */ tick(s,UINT32_C(0x310877),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31087a): { /* jmp 0x31088a */ if(rd(s,UINT32_C(0x31087a),16)==0x9090){record_tick(s,UINT32_C(0x31087a));record_tick(s,UINT32_C(0x31087b));s->ip=UINT32_C(0x31087c);return;}tick(s,UINT32_C(0x31087a),2); s->ip=(sb(s,CS)+((UINT32_C(0x31088a))&65535u));return; }
case UINT32_C(0x31087c): { /* push 1 */ tick(s,UINT32_C(0x31087c),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x31087e): { /* mov ax, si */ tick(s,UINT32_C(0x31087e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310880): { /* push ax */ tick(s,UINT32_C(0x310880),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310881): { /* push 0 */ tick(s,UINT32_C(0x310881),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x310883): { /* push cs */ tick(s,UINT32_C(0x310883),1); push(s,s->seg[1],16); }
case UINT32_C(0x310884): { /* call 0x31098a */ tick(s,UINT32_C(0x310884),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x31098a))&65535u));push(s,UINT32_C(0x887),16);s->ip=target;return; }
case UINT32_C(0x310887): { /* add sp, 6 */ tick(s,UINT32_C(0x310887),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31088a): { /* cmp byte ptr [bp - 0x2ee], 0 */ tick(s,UINT32_C(0x31088a),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffd12) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x31088f): { /* je 0x3108af */ tick(s,UINT32_C(0x31088f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3108af))&65535u));return;} }
case UINT32_C(0x310891): { /* mov al, byte ptr [bp - 0x2f0] */ tick(s,UINT32_C(0x310891),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310895): { /* mov es, word ptr [0x6dd2] */ tick(s,UINT32_C(0x310895),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd2))&65535u)),16)); }
case UINT32_C(0x310899): { /* imul bx, word ptr [bp - 0x92], 0x16 */ tick(s,UINT32_C(0x310899),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31089e): { /* cmp byte ptr es:[bx + 0x1797], al */ tick(s,UINT32_C(0x31089e),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1797) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x3108a3): { /* je 0x3108af */ tick(s,UINT32_C(0x3108a3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3108af))&65535u));return;} }
case UINT32_C(0x3108a5): { /* sub ah, ah */ tick(s,UINT32_C(0x3108a5),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3108a7): { /* push ax */ tick(s,UINT32_C(0x3108a7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3108a8): { /* push cs */ tick(s,UINT32_C(0x3108a8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3108a9): { /* call 0x310004 */ tick(s,UINT32_C(0x3108a9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x310004))&65535u));push(s,UINT32_C(0x8ac),16);s->ip=target;return; }
case UINT32_C(0x3108ac): { /* add sp, 2 */ tick(s,UINT32_C(0x3108ac),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3108af): { /* mov ax, word ptr [bp - 0x2f4] */ tick(s,UINT32_C(0x3108af),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd0c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3108b3): { /* mov es, word ptr [0x6dd0] */ tick(s,UINT32_C(0x3108b3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd0))&65535u)),16)); }
case UINT32_C(0x3108b7): { /* mov word ptr es:[0xad6], ax */ tick(s,UINT32_C(0x3108b7),4); wr(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3108bb): { /* mov ax, word ptr [bp - 0x92] */ tick(s,UINT32_C(0x3108bb),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3108bf): { /* mov es, word ptr [0x6dd0] */ tick(s,UINT32_C(0x3108bf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd0))&65535u)),16)); }
case UINT32_C(0x3108c3): { /* mov word ptr es:[0xad6], ax */ tick(s,UINT32_C(0x3108c3),4); wr(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3108c7): { /* mov cx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3108c7),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3108ca): { /* mov dx, word ptr [bp - 8] */ tick(s,UINT32_C(0x3108ca),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3108cd): { /* mov es, word ptr [0x6dea] */ tick(s,UINT32_C(0x3108cd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dea))&65535u)),16)); }
case UINT32_C(0x3108d1): { /* mov word ptr es:[0x2f20], cx */ tick(s,UINT32_C(0x3108d1),5); wr(s,(sb(s,0)+((UINT32_C(0x2f20))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3108d6): { /* mov word ptr es:[0x2f22], dx */ tick(s,UINT32_C(0x3108d6),5); wr(s,(sb(s,0)+((UINT32_C(0x2f22))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3108db): { /* mov cx, word ptr [bp - 6] */ tick(s,UINT32_C(0x3108db),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3108de): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3108de),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3108e1): { /* mov es, word ptr [0x6de8] */ tick(s,UINT32_C(0x3108e1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6de8))&65535u)),16)); }
case UINT32_C(0x3108e5): { /* mov word ptr es:[0xd32], cx */ tick(s,UINT32_C(0x3108e5),5); wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3108ea): { /* mov word ptr es:[0xd34], dx */ tick(s,UINT32_C(0x3108ea),5); wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3108ef): { /* mov es, word ptr [0x6df0] */ tick(s,UINT32_C(0x3108ef),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6df0))&65535u)),16)); }
case UINT32_C(0x3108f3): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x3108f3),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3108f9): { /* je 0x310910 */ tick(s,UINT32_C(0x3108f9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310910))&65535u));return;} }
case UINT32_C(0x3108fb): { /* push ax */ tick(s,UINT32_C(0x3108fb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3108fc): { /* push 0 */ tick(s,UINT32_C(0x3108fc),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3108fe): { /* push 0 */ tick(s,UINT32_C(0x3108fe),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x310900): { /* push 0 */ tick(s,UINT32_C(0x310900),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x310902): { /* push 0 */ tick(s,UINT32_C(0x310902),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x310904): { /* push 0 */ tick(s,UINT32_C(0x310904),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x310906): { /* push 0x14 */ tick(s,UINT32_C(0x310906),2); push(s,UINT32_C(0x14),16); }
case UINT32_C(0x310908): { /* lcall 0x250, 0x1038 */ tick(s,UINT32_C(0x310908),5); uint32_t selector=UINT32_C(0x250),offset=UINT32_C(0x1038);push(s,s->seg[CS],16);push(s,UINT32_C(0x90d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x31090d): { /* add sp, 0xe */ tick(s,UINT32_C(0x31090d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310910): { /* mov es, word ptr [0x6dd8] */ tick(s,UINT32_C(0x310910),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd8))&65535u)),16)); }
case UINT32_C(0x310914): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x310914),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x310919): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x310919),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31091c): { /* cwde  */ tick(s,UINT32_C(0x31091c),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31091d): { /* push ax */ tick(s,UINT32_C(0x31091d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31091e): { /* push ds */ tick(s,UINT32_C(0x31091e),1); push(s,s->seg[3],16); }
case UINT32_C(0x31091f): { /* push 0x9b4 */ tick(s,UINT32_C(0x31091f),3); push(s,UINT32_C(0x9b4),16); }
case UINT32_C(0x310922): { /* lcall 0x290, 0x1c6e */ tick(s,UINT32_C(0x310922),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1c6e);push(s,s->seg[CS],16);push(s,UINT32_C(0x927),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310927): { /* add sp, 6 */ tick(s,UINT32_C(0x310927),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31092a): { /* or dx, ax */ tick(s,UINT32_C(0x31092a),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31092c): { /* jne 0x310939 */ tick(s,UINT32_C(0x31092c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310939))&65535u));return;} }
case UINT32_C(0x31092e): { /* push 0x86 */ tick(s,UINT32_C(0x31092e),3); push(s,UINT32_C(0x86),16); }
case UINT32_C(0x310931): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x310931),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x936),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310936): { /* add sp, 2 */ tick(s,UINT32_C(0x310936),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310939): { /* push 0x14 */ tick(s,UINT32_C(0x310939),2); push(s,UINT32_C(0x14),16); }
case UINT32_C(0x31093b): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x31093b),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x940),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310940): { /* add sp, 2 */ tick(s,UINT32_C(0x310940),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310943): { /* mov es, word ptr [0x6dda] */ tick(s,UINT32_C(0x310943),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dda))&65535u)),16)); }
case UINT32_C(0x310947): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x310947),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x31094d): { /* jne 0x310951 */ tick(s,UINT32_C(0x31094d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310951))&65535u));return;} }
case UINT32_C(0x31094f): { /* je 0x31095a */ tick(s,UINT32_C(0x31094f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31095a))&65535u));return;} }
case UINT32_C(0x310951): { /* mov word ptr [bp - 0x2f8], 1 */ tick(s,UINT32_C(0x310951),6); wr(s,(sb(s,2)+((UINT32_C(0xfffffd08) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x310957): { /* jmp 0x310960 */ if(rd(s,UINT32_C(0x310957),16)==0x9090){record_tick(s,UINT32_C(0x310957));record_tick(s,UINT32_C(0x310958));s->ip=UINT32_C(0x310959);return;}tick(s,UINT32_C(0x310957),2); s->ip=(sb(s,CS)+((UINT32_C(0x310960))&65535u));return; }
case UINT32_C(0x310959): { /* nop  */ tick(s,UINT32_C(0x310959),1);  }
case UINT32_C(0x31095a): { /* mov word ptr [bp - 0x2f8], 0 */ tick(s,UINT32_C(0x31095a),6); wr(s,(sb(s,2)+((UINT32_C(0xfffffd08) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x310960): { /* mov al, byte ptr [bp - 0x2f8] */ tick(s,UINT32_C(0x310960),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd08) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310964): { /* push ax */ tick(s,UINT32_C(0x310964),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310965): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x310965),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x96a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x31096a): { /* add sp, 2 */ tick(s,UINT32_C(0x31096a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31096d): { /* mov es, word ptr [0x6dd0] */ tick(s,UINT32_C(0x31096d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd0))&65535u)),16)); }
case UINT32_C(0x310971): { /* push word ptr es:[0xad6] */ tick(s,UINT32_C(0x310971),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),16); }
case UINT32_C(0x310976): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x310976),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x97b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x31097b): { /* add sp, 2 */ tick(s,UINT32_C(0x31097b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31097e): { /* pop ds */ tick(s,UINT32_C(0x31097e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x31097f): { /* pop si */ tick(s,UINT32_C(0x31097f),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310980): { /* pop di */ tick(s,UINT32_C(0x310980),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310981): { /* leave  */ tick(s,UINT32_C(0x310981),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310982): { /* retf  */ tick(s,UINT32_C(0x310982),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x310983): { /* nop  */ tick(s,UINT32_C(0x310983),1);  }
case UINT32_C(0x310984): { /* pop ds */ tick(s,UINT32_C(0x310984),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x310985): { /* pop si */ tick(s,UINT32_C(0x310985),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310986): { /* pop di */ tick(s,UINT32_C(0x310986),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310987): { /* leave  */ tick(s,UINT32_C(0x310987),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310988): { /* retf  */ tick(s,UINT32_C(0x310988),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x310989): { /* nop  */ tick(s,UINT32_C(0x310989),1);  }
case UINT32_C(0x31098a): { /* push bp */ tick(s,UINT32_C(0x31098a),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31098b): { /* mov bp, sp */ tick(s,UINT32_C(0x31098b),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31098d): { /* push si */ tick(s,UINT32_C(0x31098d),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31098e): { /* push ds */ tick(s,UINT32_C(0x31098e),1); push(s,s->seg[3],16); }
case UINT32_C(0x31098f): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x31098f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310992): { /* mov ds, ax */ tick(s,UINT32_C(0x310992),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x310994): { /* mov es, word ptr [0x6dd0] */ tick(s,UINT32_C(0x310994),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd0))&65535u)),16)); }
case UINT32_C(0x310998): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x310998),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31099e): { /* mov es, word ptr [0x6dd2] */ tick(s,UINT32_C(0x31099e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd2))&65535u)),16)); }
case UINT32_C(0x3109a2): { /* test byte ptr es:[bx + 0x179a], 0x40 */ tick(s,UINT32_C(0x3109a2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x3109a8): { /* je 0x3109ae */ tick(s,UINT32_C(0x3109a8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3109ae))&65535u));return;} }
case UINT32_C(0x3109aa): { /* pop ds */ tick(s,UINT32_C(0x3109aa),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3109ab): { /* pop si */ tick(s,UINT32_C(0x3109ab),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3109ac): { /* leave  */ tick(s,UINT32_C(0x3109ac),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3109ad): { /* retf  */ tick(s,UINT32_C(0x3109ad),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3109ae): { /* mov es, word ptr [0x6dd0] */ tick(s,UINT32_C(0x3109ae),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd0))&65535u)),16)); }
case UINT32_C(0x3109b2): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x3109b2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3109b8);return;
case UINT32_C(0x3109b4): { /* push ds */ tick(s,UINT32_C(0x3109b4),1); push(s,s->seg[3],16); }
case UINT32_C(0x3109b5): { /* salc  */ tick(s,UINT32_C(0x3109b5),1); fail(s,"unsupported salc"); }
case UINT32_C(0x3109b6): { /* or dl, byte ptr [0x68e] */ tick(s,UINT32_C(0x3109b6),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x68e))&65535u)),8),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3109ba);return;
case UINT32_C(0x3109b8): { /* mov es, word ptr [0x6dd2] */ tick(s,UINT32_C(0x3109b8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd2))&65535u)),16)); }
s->ip=UINT32_C(0x3109bc);return;
case UINT32_C(0x3109ba): { /* shr byte ptr [di + 0x26], cl */ tick(s,UINT32_C(0x3109ba),3); uint32_t v=shift(s,1,rd(s,(sb(s,3)+((UINT32_C(0x26) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),((s->r[1] >> 0) & UINT32_C(0xff)),8);wr(s,(sb(s,3)+((UINT32_C(0x26) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x3109bd);return;
case UINT32_C(0x3109bc): { /* test byte ptr es:[bx + 0x179a], 0x20 */ tick(s,UINT32_C(0x3109bc),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
s->ip=UINT32_C(0x3109c2);return;
case UINT32_C(0x3109bd): { /* test byte ptr [bx + 0x179a], 0x20 */ tick(s,UINT32_C(0x3109bd),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x3109c2): { /* jne 0x3109d2 */ tick(s,UINT32_C(0x3109c2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3109d2))&65535u));return;} }
case UINT32_C(0x3109c4): { /* cmp byte ptr es:[bx + 0x1796], 0 */ tick(s,UINT32_C(0x3109c4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1796) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3109ca): { /* jne 0x3109d2 */ tick(s,UINT32_C(0x3109ca),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3109d2))&65535u));return;} }
case UINT32_C(0x3109cc): { /* mov byte ptr es:[bx + 0x1797], 4 */ tick(s,UINT32_C(0x3109cc),6); wr(s,(sb(s,0)+((UINT32_C(0x1797) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x4),8); }
case UINT32_C(0x3109d2): { /* mov es, word ptr [0x6dd0] */ tick(s,UINT32_C(0x3109d2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd0))&65535u)),16)); }
case UINT32_C(0x3109d6): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x3109d6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3109dc): { /* mov es, word ptr [0x6dd2] */ tick(s,UINT32_C(0x3109dc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd2))&65535u)),16)); }
case UINT32_C(0x3109e0): { /* test byte ptr es:[bx + 0x179a], 0x80 */ tick(s,UINT32_C(0x3109e0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x3109e6): { /* jne 0x310a1a */ tick(s,UINT32_C(0x3109e6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310a1a))&65535u));return;} }
case UINT32_C(0x3109e8): { /* cmp byte ptr es:[bx + 0x1796], 0 */ tick(s,UINT32_C(0x3109e8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1796) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3109ee): { /* je 0x310a1a */ tick(s,UINT32_C(0x3109ee),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310a1a))&65535u));return;} }
case UINT32_C(0x3109f0): { /* mov al, byte ptr [bp + 8] */ tick(s,UINT32_C(0x3109f0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3109f3): { /* cmp byte ptr es:[bx + 0x1796], al */ tick(s,UINT32_C(0x3109f3),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1796) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x3109f8): { /* je 0x310a1a */ tick(s,UINT32_C(0x3109f8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310a1a))&65535u));return;} }
case UINT32_C(0x3109fa): { /* cmp byte ptr es:[bx + 0x1796], 3 */ tick(s,UINT32_C(0x3109fa),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1796) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x310a00): { /* jne 0x310a06 */ tick(s,UINT32_C(0x310a00),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310a06))&65535u));return;} }
case UINT32_C(0x310a02): { /* cmp al, 2 */ tick(s,UINT32_C(0x310a02),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x310a04): { /* je 0x310a1a */ tick(s,UINT32_C(0x310a04),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310a1a))&65535u));return;} }
case UINT32_C(0x310a06): { /* mov es, word ptr [0x6dd0] */ tick(s,UINT32_C(0x310a06),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd0))&65535u)),16)); }
case UINT32_C(0x310a0a): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x310a0a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310a10): { /* mov es, word ptr [0x6dd2] */ tick(s,UINT32_C(0x310a10),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd2))&65535u)),16)); }
case UINT32_C(0x310a14): { /* or byte ptr es:[bx + 0x179a], 0x40 */ tick(s,UINT32_C(0x310a14),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x310a1a): { /* cmp byte ptr [bp + 6], 0 */ tick(s,UINT32_C(0x310a1a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x310a1e): { /* je 0x310a39 */ tick(s,UINT32_C(0x310a1e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310a39))&65535u));return;} }
case UINT32_C(0x310a20): { /* mov es, word ptr [0x6dd0] */ tick(s,UINT32_C(0x310a20),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd0))&65535u)),16)); }
case UINT32_C(0x310a24): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x310a24),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310a2a): { /* mov es, word ptr [0x6dd2] */ tick(s,UINT32_C(0x310a2a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd2))&65535u)),16)); }
case UINT32_C(0x310a2e): { /* cmp byte ptr es:[bx + 0x1796], 0 */ tick(s,UINT32_C(0x310a2e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1796) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x310a34): { /* je 0x310a39 */ tick(s,UINT32_C(0x310a34),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310a39))&65535u));return;} }
case UINT32_C(0x310a36): { /* jmp 0x310bbb */ tick(s,UINT32_C(0x310a36),3); s->ip=(sb(s,CS)+((UINT32_C(0x310bbb))&65535u));return; }
case UINT32_C(0x310a39): { /* mov al, byte ptr [bp + 8] */ tick(s,UINT32_C(0x310a39),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310a3c): { /* mov es, word ptr [0x6dd0] */ tick(s,UINT32_C(0x310a3c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd0))&65535u)),16)); }
case UINT32_C(0x310a40): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x310a40),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x310a46);return;
case UINT32_C(0x310a42): { /* push ds */ tick(s,UINT32_C(0x310a42),1); push(s,s->seg[3],16); }
case UINT32_C(0x310a43): { /* salc  */ tick(s,UINT32_C(0x310a43),1); fail(s,"unsupported salc"); }
case UINT32_C(0x310a44): { /* or dl, byte ptr [0x68e] */ tick(s,UINT32_C(0x310a44),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x68e))&65535u)),8),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x310a48);return;
case UINT32_C(0x310a46): { /* mov es, word ptr [0x6dd2] */ tick(s,UINT32_C(0x310a46),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd2))&65535u)),16)); }
s->ip=UINT32_C(0x310a4a);return;
case UINT32_C(0x310a48): { /* shr byte ptr [di + 0x26], cl */ tick(s,UINT32_C(0x310a48),3); uint32_t v=shift(s,1,rd(s,(sb(s,3)+((UINT32_C(0x26) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),((s->r[1] >> 0) & UINT32_C(0xff)),8);wr(s,(sb(s,3)+((UINT32_C(0x26) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x310a4b);return;
case UINT32_C(0x310a4a): { /* mov byte ptr es:[bx + 0x1796], al */ tick(s,UINT32_C(0x310a4a),5); wr(s,(sb(s,0)+((UINT32_C(0x1796) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
s->ip=UINT32_C(0x310a4f);return;
case UINT32_C(0x310a4b): { /* mov byte ptr [bx + 0x1796], al */ tick(s,UINT32_C(0x310a4b),4); wr(s,(sb(s,3)+((UINT32_C(0x1796) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x310a4f): { /* cmp byte ptr [bp + 6], 0 */ tick(s,UINT32_C(0x310a4f),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x310a53): { /* jne 0x310a5b */ tick(s,UINT32_C(0x310a53),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310a5b))&65535u));return;} }
case UINT32_C(0x310a55): { /* or byte ptr es:[bx + 0x179a], 0x80 */ tick(s,UINT32_C(0x310a55),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x310a5b): { /* mov bl, byte ptr [bp + 8] */ tick(s,UINT32_C(0x310a5b),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310a5e): { /* sub bh, bh */ tick(s,UINT32_C(0x310a5e),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x310a60): { /* shl bx, 1 */ tick(s,UINT32_C(0x310a60),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310a62): { /* cmp word ptr [bx + 0x9a4], 0 */ tick(s,UINT32_C(0x310a62),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x9a4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x310a67): { /* jg 0x310a6c */ tick(s,UINT32_C(0x310a67),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x310a6c))&65535u));return;} }
case UINT32_C(0x310a69): { /* jmp 0x310b32 */ tick(s,UINT32_C(0x310a69),3); s->ip=(sb(s,CS)+((UINT32_C(0x310b32))&65535u));return; }
case UINT32_C(0x310a6c): { /* cmp byte ptr [bp + 6], 0 */ tick(s,UINT32_C(0x310a6c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x310a70): { /* jne 0x310a75 */ tick(s,UINT32_C(0x310a70),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310a75))&65535u));return;} }
case UINT32_C(0x310a72): { /* jmp 0x310b32 */ tick(s,UINT32_C(0x310a72),3); s->ip=(sb(s,CS)+((UINT32_C(0x310b32))&65535u));return; }
case UINT32_C(0x310a75): { /* cmp byte ptr [bp + 0xa], 0 */ tick(s,UINT32_C(0x310a75),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x310a79): { /* jne 0x310a7e */ tick(s,UINT32_C(0x310a79),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310a7e))&65535u));return;} }
case UINT32_C(0x310a7b): { /* jmp 0x310b2d */ tick(s,UINT32_C(0x310a7b),3); s->ip=(sb(s,CS)+((UINT32_C(0x310b2d))&65535u));return; }
case UINT32_C(0x310a7e): { /* mov es, word ptr [0x6dd0] */ tick(s,UINT32_C(0x310a7e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd0))&65535u)),16)); }
case UINT32_C(0x310a82): { /* imul si, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x310a82),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310a88): { /* mov es, word ptr [0x6dd2] */ tick(s,UINT32_C(0x310a88),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd2))&65535u)),16)); }
case UINT32_C(0x310a8c): { /* test byte ptr es:[si + 0x179a], 0x20 */ tick(s,UINT32_C(0x310a8c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x310a92): { /* jne 0x310a97 */ tick(s,UINT32_C(0x310a92),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310a97))&65535u));return;} }
case UINT32_C(0x310a94): { /* jmp 0x310b2d */ tick(s,UINT32_C(0x310a94),3); s->ip=(sb(s,CS)+((UINT32_C(0x310b2d))&65535u));return; }
case UINT32_C(0x310a97): { /* cmp word ptr [bx + 0x9ac], 0 */ tick(s,UINT32_C(0x310a97),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x9ac) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x310a9c): { /* jle 0x310b02 */ tick(s,UINT32_C(0x310a9c),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x310b02))&65535u));return;} }
case UINT32_C(0x310a9e): { /* cmp byte ptr [bp + 8], 2 */ tick(s,UINT32_C(0x310a9e),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x310aa2): { /* jne 0x310ac0 */ tick(s,UINT32_C(0x310aa2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310ac0))&65535u));return;} }
case UINT32_C(0x310aa4): { /* cmp word ptr [0x9b2], 0 */ tick(s,UINT32_C(0x310aa4),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x9b2))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x310aa9): { /* jne 0x310ac0 */ tick(s,UINT32_C(0x310aa9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310ac0))&65535u));return;} }
case UINT32_C(0x310aab): { /* mov byte ptr es:[si + 0x1797], 7 */ tick(s,UINT32_C(0x310aab),6); wr(s,(sb(s,0)+((UINT32_C(0x1797) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x310ab1): { /* test byte ptr es:[si + 0x179a], 0x20 */ tick(s,UINT32_C(0x310ab1),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x310ab7): { /* je 0x310abd */ tick(s,UINT32_C(0x310ab7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310abd))&65535u));return;} }
case UINT32_C(0x310ab9): { /* inc word ptr [0x9b2] */ tick(s,UINT32_C(0x310ab9),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x9b2))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x9b2))&65535u)),v,16); }
case UINT32_C(0x310abd): { /* jmp 0x310b00 */ if(rd(s,UINT32_C(0x310abd),16)==0x9090){record_tick(s,UINT32_C(0x310abd));record_tick(s,UINT32_C(0x310abe));s->ip=UINT32_C(0x310abf);return;}tick(s,UINT32_C(0x310abd),2); s->ip=(sb(s,CS)+((UINT32_C(0x310b00))&65535u));return; }
case UINT32_C(0x310abf): { /* nop  */ tick(s,UINT32_C(0x310abf),1);  }
case UINT32_C(0x310ac0): { /* mov es, word ptr [0x6dce] */ tick(s,UINT32_C(0x310ac0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dce))&65535u)),16)); }
case UINT32_C(0x310ac4): { /* cmp byte ptr es:[0x33f9], 0 */ tick(s,UINT32_C(0x310ac4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33f9))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x310aca): { /* je 0x310aec */ tick(s,UINT32_C(0x310aca),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310aec))&65535u));return;} }
case UINT32_C(0x310acc): { /* mov es, word ptr [0x6dd0] */ tick(s,UINT32_C(0x310acc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd0))&65535u)),16)); }
case UINT32_C(0x310ad0): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x310ad0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310ad6): { /* mov es, word ptr [0x6dd2] */ tick(s,UINT32_C(0x310ad6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd2))&65535u)),16)); }
case UINT32_C(0x310ada): { /* cmp byte ptr es:[bx + 0x1797], 4 */ tick(s,UINT32_C(0x310ada),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1797) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x310ae0): { /* je 0x310aec */ tick(s,UINT32_C(0x310ae0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310aec))&65535u));return;} }
case UINT32_C(0x310ae2): { /* push 0x68 */ tick(s,UINT32_C(0x310ae2),2); push(s,UINT32_C(0x68),16); }
case UINT32_C(0x310ae4): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x310ae4),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0xae9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310ae9): { /* add sp, 2 */ tick(s,UINT32_C(0x310ae9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310aec): { /* mov es, word ptr [0x6dd0] */ tick(s,UINT32_C(0x310aec),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd0))&65535u)),16)); }
case UINT32_C(0x310af0): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x310af0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310af6): { /* mov es, word ptr [0x6dd2] */ tick(s,UINT32_C(0x310af6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd2))&65535u)),16)); }
case UINT32_C(0x310afa): { /* mov byte ptr es:[bx + 0x1797], 0 */ tick(s,UINT32_C(0x310afa),6); wr(s,(sb(s,0)+((UINT32_C(0x1797) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x310b00): { /* jmp 0x310b2d */ if(rd(s,UINT32_C(0x310b00),16)==0x9090){record_tick(s,UINT32_C(0x310b00));record_tick(s,UINT32_C(0x310b01));s->ip=UINT32_C(0x310b02);return;}tick(s,UINT32_C(0x310b00),2); s->ip=(sb(s,CS)+((UINT32_C(0x310b2d))&65535u));return; }
case UINT32_C(0x310b02): { /* mov al, byte ptr [bp + 8] */ tick(s,UINT32_C(0x310b02),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310b05): { /* add al, 4 */ tick(s,UINT32_C(0x310b05),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310b07): { /* mov es, word ptr [0x6dd0] */ tick(s,UINT32_C(0x310b07),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd0))&65535u)),16)); }
case UINT32_C(0x310b0b): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x310b0b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310b11): { /* mov es, word ptr [0x6dd2] */ tick(s,UINT32_C(0x310b11),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd2))&65535u)),16)); }
case UINT32_C(0x310b15): { /* mov byte ptr es:[bx + 0x1797], al */ tick(s,UINT32_C(0x310b15),5); wr(s,(sb(s,0)+((UINT32_C(0x1797) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x310b1a): { /* test byte ptr es:[bx + 0x179a], 0x20 */ tick(s,UINT32_C(0x310b1a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x310b20): { /* je 0x310b2d */ tick(s,UINT32_C(0x310b20),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310b2d))&65535u));return;} }
case UINT32_C(0x310b22): { /* mov bl, byte ptr [bp + 8] */ tick(s,UINT32_C(0x310b22),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310b25): { /* sub bh, bh */ tick(s,UINT32_C(0x310b25),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x310b27): { /* shl bx, 1 */ tick(s,UINT32_C(0x310b27),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310b29): { /* inc word ptr [bx + 0x9ac] */ tick(s,UINT32_C(0x310b29),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x9ac) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x9ac) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x310b2d): { /* pop ds */ tick(s,UINT32_C(0x310b2d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x310b2e): { /* pop si */ tick(s,UINT32_C(0x310b2e),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310b2f): { /* leave  */ tick(s,UINT32_C(0x310b2f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310b30): { /* retf  */ tick(s,UINT32_C(0x310b30),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x310b31): { /* nop  */ tick(s,UINT32_C(0x310b31),1);  }
case UINT32_C(0x310b32): { /* mov bl, byte ptr [bp + 8] */ tick(s,UINT32_C(0x310b32),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310b35): { /* sub bh, bh */ tick(s,UINT32_C(0x310b35),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x310b37): { /* shl bx, 1 */ tick(s,UINT32_C(0x310b37),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310b39): { /* inc word ptr [bx + 0x9a4] */ tick(s,UINT32_C(0x310b39),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x9a4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x9a4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x310b3d): { /* cmp byte ptr [bp + 0xa], 0 */ tick(s,UINT32_C(0x310b3d),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x310b41): { /* je 0x310bbb */ tick(s,UINT32_C(0x310b41),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310bbb))&65535u));return;} }
case UINT32_C(0x310b43): { /* cmp word ptr [bx + 0x9ac], 0 */ tick(s,UINT32_C(0x310b43),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x9ac) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x310b48): { /* jle 0x310b90 */ tick(s,UINT32_C(0x310b48),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x310b90))&65535u));return;} }
case UINT32_C(0x310b4a): { /* mov es, word ptr [0x6dce] */ tick(s,UINT32_C(0x310b4a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dce))&65535u)),16)); }
case UINT32_C(0x310b4e): { /* cmp byte ptr es:[0x33f9], 0 */ tick(s,UINT32_C(0x310b4e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33f9))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x310b54): { /* je 0x310b76 */ tick(s,UINT32_C(0x310b54),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310b76))&65535u));return;} }
case UINT32_C(0x310b56): { /* mov es, word ptr [0x6dd0] */ tick(s,UINT32_C(0x310b56),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd0))&65535u)),16)); }
case UINT32_C(0x310b5a): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x310b5a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310b60): { /* mov es, word ptr [0x6dd2] */ tick(s,UINT32_C(0x310b60),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd2))&65535u)),16)); }
case UINT32_C(0x310b64): { /* cmp byte ptr es:[bx + 0x1797], 4 */ tick(s,UINT32_C(0x310b64),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1797) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x310b6a): { /* je 0x310b76 */ tick(s,UINT32_C(0x310b6a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310b76))&65535u));return;} }
case UINT32_C(0x310b6c): { /* push 0x68 */ tick(s,UINT32_C(0x310b6c),2); push(s,UINT32_C(0x68),16); }
case UINT32_C(0x310b6e): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x310b6e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0xb73),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310b73): { /* add sp, 2 */ tick(s,UINT32_C(0x310b73),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310b76): { /* mov es, word ptr [0x6dd0] */ tick(s,UINT32_C(0x310b76),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd0))&65535u)),16)); }
case UINT32_C(0x310b7a): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x310b7a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310b80): { /* mov es, word ptr [0x6dd2] */ tick(s,UINT32_C(0x310b80),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd2))&65535u)),16)); }
case UINT32_C(0x310b84): { /* mov byte ptr es:[bx + 0x1797], 0 */ tick(s,UINT32_C(0x310b84),6); wr(s,(sb(s,0)+((UINT32_C(0x1797) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x310b8a): { /* pop ds */ tick(s,UINT32_C(0x310b8a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x310b8b): { /* pop si */ tick(s,UINT32_C(0x310b8b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310b8c): { /* leave  */ tick(s,UINT32_C(0x310b8c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310b8d): { /* retf  */ tick(s,UINT32_C(0x310b8d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x310b8e): { /* nop  */ tick(s,UINT32_C(0x310b8e),1);  }
case UINT32_C(0x310b8f): { /* nop  */ tick(s,UINT32_C(0x310b8f),1);  }
case UINT32_C(0x310b90): { /* mov es, word ptr [0x6dd0] */ tick(s,UINT32_C(0x310b90),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd0))&65535u)),16)); }
case UINT32_C(0x310b94): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x310b94),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310b9a): { /* mov es, word ptr [0x6dd2] */ tick(s,UINT32_C(0x310b9a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6dd2))&65535u)),16)); }
case UINT32_C(0x310b9e): { /* test byte ptr es:[bx + 0x179a], 0x20 */ tick(s,UINT32_C(0x310b9e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x310ba4): { /* je 0x310bbb */ tick(s,UINT32_C(0x310ba4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310bbb))&65535u));return;} }
case UINT32_C(0x310ba6): { /* mov al, byte ptr [bp + 8] */ tick(s,UINT32_C(0x310ba6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310ba9): { /* add al, 4 */ tick(s,UINT32_C(0x310ba9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310bab): { /* mov byte ptr es:[bx + 0x1797], al */ tick(s,UINT32_C(0x310bab),5); wr(s,(sb(s,0)+((UINT32_C(0x1797) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x310bb0): { /* mov bl, byte ptr [bp + 8] */ tick(s,UINT32_C(0x310bb0),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310bb3): { /* sub bh, bh */ tick(s,UINT32_C(0x310bb3),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x310bb5): { /* shl bx, 1 */ tick(s,UINT32_C(0x310bb5),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310bb7): { /* inc word ptr [bx + 0x9ac] */ tick(s,UINT32_C(0x310bb7),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x9ac) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x9ac) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x310bbb): { /* pop ds */ tick(s,UINT32_C(0x310bbb),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x310bbc): { /* pop si */ tick(s,UINT32_C(0x310bbc),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310bbd): { /* leave  */ tick(s,UINT32_C(0x310bbd),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310bbe): { /* retf  */ tick(s,UINT32_C(0x310bbe),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x310bbf): { /* nop  */ tick(s,UINT32_C(0x310bbf),1);  }
case UINT32_C(0x310bc0): { /* enter 0x4c0, 0 */ tick(s,UINT32_C(0x310bc0),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-1216); }
case UINT32_C(0x310bc4): { /* push ds */ tick(s,UINT32_C(0x310bc4),1); push(s,s->seg[3],16); }
case UINT32_C(0x310bc5): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x310bc5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310bc8): { /* mov ds, ax */ tick(s,UINT32_C(0x310bc8),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x310bca): { /* mov es, word ptr [0x6df2] */ tick(s,UINT32_C(0x310bca),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6df2))&65535u)),16)); }
case UINT32_C(0x310bce): { /* add byte ptr es:[bx + si], 0 */ tick(s,UINT32_C(0x310bce),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x0),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x310bd2);return;
default: fail(s,"untranslated instruction address"); }}
