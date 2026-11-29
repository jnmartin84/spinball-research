static void page_220(CPU *s) { switch(s->ip) {
case UINT32_C(0x220000): { /* pop ds */ tick(s,UINT32_C(0x220000),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x220001): { /* leave  */ tick(s,UINT32_C(0x220001),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220002): { /* retf  */ tick(s,UINT32_C(0x220002),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x220003): { /* nop  */ tick(s,UINT32_C(0x220003),1);  }
case UINT32_C(0x220004): { /* push bp */ tick(s,UINT32_C(0x220004),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220005): { /* mov bp, sp */ tick(s,UINT32_C(0x220005),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x220007);return;
case UINT32_C(0x220006): { /* in al, dx */ tick(s,UINT32_C(0x220006),1); fail(s,"unsupported in"); }
case UINT32_C(0x220007): { /* push ds */ tick(s,UINT32_C(0x220007),1); push(s,s->seg[3],16); }
case UINT32_C(0x220008): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x220008),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x22000b);return;
case UINT32_C(0x220009): { /* inc ax */ tick(s,UINT32_C(0x220009),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22000a): { /* add cx, word ptr [bp + 0x6ad8] */ tick(s,UINT32_C(0x22000a),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6ad8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x22000e);return;
case UINT32_C(0x22000b): { /* mov ds, ax */ tick(s,UINT32_C(0x22000b),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
s->ip=UINT32_C(0x22000d);return;
case UINT32_C(0x22000c): { /* fsubr dword ptr [bp + si + 0x42] */ tick(s,UINT32_C(0x22000c),3); s->fp[s->top]=fp_load(s,(sb(s,2)+((UINT32_C(0x42) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),4) - s->fp[s->top]; }
s->ip=UINT32_C(0x22000f);return;
case UINT32_C(0x22000d): { /* push 0x42 */ tick(s,UINT32_C(0x22000d),2); push(s,UINT32_C(0x42),16); }
s->ip=UINT32_C(0x22000f);return;
case UINT32_C(0x22000e): { /* inc dx */ tick(s,UINT32_C(0x22000e),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22000f): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x22000f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x14),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x220010): { /* dec ax */ tick(s,UINT32_C(0x220010),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220011): { /* add si, word ptr [bx + si] */ tick(s,UINT32_C(0x220011),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220013): { /* add al, byte ptr [bp + di + 0x2c4] */ tick(s,UINT32_C(0x220013),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x2c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x220017);return;
case UINT32_C(0x220014): { /* add sp, 2 */ tick(s,UINT32_C(0x220014),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220017): { /* mov es, word ptr [0x6b68] */ tick(s,UINT32_C(0x220017),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b68))&65535u)),16)); }
case UINT32_C(0x22001b): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x22001b),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22001f): { /* push ax */ tick(s,UINT32_C(0x22001f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220020): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x220020),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x25),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x220025): { /* add sp, 2 */ tick(s,UINT32_C(0x220025),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220028): { /* mov es, word ptr [0x6b6a] */ tick(s,UINT32_C(0x220028),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6a))&65535u)),16)); }
case UINT32_C(0x22002c): { /* push word ptr es:[0xad6] */ tick(s,UINT32_C(0x22002c),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),16); }
case UINT32_C(0x220031): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x220031),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x36),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x220036): { /* add sp, 2 */ tick(s,UINT32_C(0x220036),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220039): { /* mov es, word ptr [0x6b6c] */ tick(s,UINT32_C(0x220039),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6c))&65535u)),16)); }
case UINT32_C(0x22003d): { /* push word ptr es:[0xd34] */ tick(s,UINT32_C(0x22003d),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),16); }
s->ip=UINT32_C(0x220042);return;
case UINT32_C(0x22003e): { /* push word ptr [0xd34] */ tick(s,UINT32_C(0x22003e),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xd34))&65535u)),16),16); }
case UINT32_C(0x220042): { /* push word ptr es:[0xd32] */ tick(s,UINT32_C(0x220042),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),16); }
case UINT32_C(0x220047): { /* lcall 0x230, 0x38c */ tick(s,UINT32_C(0x220047),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x38c);push(s,s->seg[CS],16);push(s,UINT32_C(0x4c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x22004c): { /* add sp, 4 */ tick(s,UINT32_C(0x22004c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22004f): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x22004f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x220052): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x220052),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x57),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x220057): { /* add sp, 2 */ tick(s,UINT32_C(0x220057),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22005a): { /* mov es, word ptr [0x6b6e] */ tick(s,UINT32_C(0x22005a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6e))&65535u)),16)); }
case UINT32_C(0x22005e): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x22005e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x220064): { /* je 0x220070 */ tick(s,UINT32_C(0x220064),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220070))&65535u));return;} }
case UINT32_C(0x220066): { /* push 6 */ tick(s,UINT32_C(0x220066),2); push(s,UINT32_C(0x6),16); }
case UINT32_C(0x220068): { /* lcall 0x250, 0xe72 */ tick(s,UINT32_C(0x220068),5); uint32_t selector=UINT32_C(0x250),offset=UINT32_C(0xe72);push(s,s->seg[CS],16);push(s,UINT32_C(0x6d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x22006d): { /* add sp, 2 */ tick(s,UINT32_C(0x22006d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220070): { /* mov ax, 6 */ tick(s,UINT32_C(0x220070),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220073): { /* pop ds */ tick(s,UINT32_C(0x220073),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x220074): { /* leave  */ tick(s,UINT32_C(0x220074),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220075): { /* retf  */ tick(s,UINT32_C(0x220075),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x220076): { /* pop ds */ tick(s,UINT32_C(0x220076),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x220077): { /* leave  */ tick(s,UINT32_C(0x220077),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220078): { /* retf  */ tick(s,UINT32_C(0x220078),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x220079): { /* nop  */ tick(s,UINT32_C(0x220079),1);  }
case UINT32_C(0x22007a): { /* enter 0x6a, 0 */ tick(s,UINT32_C(0x22007a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-106); }
case UINT32_C(0x22007e): { /* push di */ tick(s,UINT32_C(0x22007e),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22007f): { /* push si */ tick(s,UINT32_C(0x22007f),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220080): { /* push ds */ tick(s,UINT32_C(0x220080),1); push(s,s->seg[3],16); }
case UINT32_C(0x220081): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x220081),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220084): { /* mov ds, ax */ tick(s,UINT32_C(0x220084),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x220086): { /* sub si, si */ tick(s,UINT32_C(0x220086),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220088): { /* mov di, si */ tick(s,UINT32_C(0x220088),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22008a): { /* jmp 0x22008d */ if(rd(s,UINT32_C(0x22008a),16)==0x9090){record_tick(s,UINT32_C(0x22008a));record_tick(s,UINT32_C(0x22008b));s->ip=UINT32_C(0x22008c);return;}tick(s,UINT32_C(0x22008a),2); s->ip=(sb(s,CS)+((UINT32_C(0x22008d))&65535u));return; }
case UINT32_C(0x22008c): { /* inc si */ tick(s,UINT32_C(0x22008c),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22008d): { /* cmp si, 3 */ tick(s,UINT32_C(0x22008d),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x220090): { /* jl 0x220095 */ tick(s,UINT32_C(0x220090),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x220095))&65535u));return;} }
case UINT32_C(0x220092): { /* jmp 0x2201bc */ tick(s,UINT32_C(0x220092),3); s->ip=(sb(s,CS)+((UINT32_C(0x2201bc))&65535u));return; }
case UINT32_C(0x220095): { /* imul bx, si, 0x16 */ tick(s,UINT32_C(0x220095),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220098): { /* cmp byte ptr [bx + 0x72ae], 0 */ tick(s,UINT32_C(0x220098),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x72ae) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22009d): { /* jne 0x2200a2 */ tick(s,UINT32_C(0x22009d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2200a2))&65535u));return;} }
case UINT32_C(0x22009f): { /* jmp 0x220125 */ tick(s,UINT32_C(0x22009f),3); s->ip=(sb(s,CS)+((UINT32_C(0x220125))&65535u));return; }
case UINT32_C(0x2200a2): { /* mov ax, word ptr [bx + 0x729a] */ tick(s,UINT32_C(0x2200a2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x729a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2200a6): { /* mov dx, word ptr [bx + 0x729c] */ tick(s,UINT32_C(0x2200a6),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x729c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2200aa): { /* mov cx, bx */ tick(s,UINT32_C(0x2200aa),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2200ac): { /* mov bx, di */ tick(s,UINT32_C(0x2200ac),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2200ae): { /* shl bx, 4 */ tick(s,UINT32_C(0x2200ae),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x4),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2200b1): { /* mov word ptr [bp - 0x68], ax */ tick(s,UINT32_C(0x2200b1),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff98) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2200b4): { /* mov word ptr [bp - 0x66], dx */ tick(s,UINT32_C(0x2200b4),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff9a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2200b7): { /* lea ax, [bp - 0x5c] */ tick(s,UINT32_C(0x2200b7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2200ba): { /* mov dx, bx */ tick(s,UINT32_C(0x2200ba),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2200bc): { /* add bx, ax */ tick(s,UINT32_C(0x2200bc),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2200be): { /* mov word ptr [bp - 0x6a], dx */ tick(s,UINT32_C(0x2200be),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff96) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2200c1): { /* mov ax, word ptr [bp - 0x68] */ tick(s,UINT32_C(0x2200c1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff98) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2200c4): { /* mov dx, word ptr [bp - 0x66] */ tick(s,UINT32_C(0x2200c4),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff9a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2200c7): { /* mov word ptr ss:[bx], ax */ tick(s,UINT32_C(0x2200c7),3); wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2200ca): { /* mov word ptr ss:[bx + 2], dx */ tick(s,UINT32_C(0x2200ca),4); wr(s,(sb(s,2)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2200ce): { /* mov bx, cx */ tick(s,UINT32_C(0x2200ce),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2200d0): { /* mov ax, word ptr [bx + 0x72a2] */ tick(s,UINT32_C(0x2200d0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x72a2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2200d4): { /* mov bx, word ptr [bp - 0x6a] */ tick(s,UINT32_C(0x2200d4),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff96) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2200d7): { /* lea dx, [bp - 0x58] */ tick(s,UINT32_C(0x2200d7),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffa8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2200da): { /* add bx, dx */ tick(s,UINT32_C(0x2200da),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2200dc): { /* mov word ptr ss:[bx], ax */ tick(s,UINT32_C(0x2200dc),3); wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2200df): { /* mov bx, cx */ tick(s,UINT32_C(0x2200df),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2200e1): { /* mov ax, word ptr [bx + 0x72a4] */ tick(s,UINT32_C(0x2200e1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x72a4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2200e5): { /* mov bx, word ptr [bp - 0x6a] */ tick(s,UINT32_C(0x2200e5),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff96) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2200e8): { /* lea dx, [bp - 0x56] */ tick(s,UINT32_C(0x2200e8),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffaa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2200eb): { /* add bx, dx */ tick(s,UINT32_C(0x2200eb),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2200ed): { /* mov word ptr ss:[bx], ax */ tick(s,UINT32_C(0x2200ed),3); wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2200f0): { /* mov bx, cx */ tick(s,UINT32_C(0x2200f0),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2200f2): { /* mov ax, word ptr [bx + 0x72a6] */ tick(s,UINT32_C(0x2200f2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x72a6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2200f6): { /* mov bx, word ptr [bp - 0x6a] */ tick(s,UINT32_C(0x2200f6),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff96) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2200f9): { /* lea cx, [bp - 0x54] */ tick(s,UINT32_C(0x2200f9),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffac) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2200fc): { /* add bx, cx */ tick(s,UINT32_C(0x2200fc),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2200fe): { /* mov word ptr ss:[bx], ax */ tick(s,UINT32_C(0x2200fe),3); wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220101): { /* imul ax, si, 0x4b0 */ tick(s,UINT32_C(0x220101),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4b0);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220105): { /* add ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x220105),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220108): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x220108),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22010b): { /* push dx */ tick(s,UINT32_C(0x22010b),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22010c): { /* push ax */ tick(s,UINT32_C(0x22010c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22010d): { /* lcall 0x250, 0x10c8 */ tick(s,UINT32_C(0x22010d),5); uint32_t selector=UINT32_C(0x250),offset=UINT32_C(0x10c8);push(s,s->seg[CS],16);push(s,UINT32_C(0x112),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x220112): { /* add sp, 4 */ tick(s,UINT32_C(0x220112),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220115): { /* mov bx, word ptr [bp - 0x6a] */ tick(s,UINT32_C(0x220115),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff96) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220118): { /* lea cx, [bp - 0x60] */ tick(s,UINT32_C(0x220118),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22011b): { /* add bx, cx */ tick(s,UINT32_C(0x22011b),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22011d): { /* mov word ptr ss:[bx], ax */ tick(s,UINT32_C(0x22011d),3); wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220120): { /* mov word ptr ss:[bx + 2], dx */ tick(s,UINT32_C(0x220120),4); wr(s,(sb(s,2)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220124): { /* inc di */ tick(s,UINT32_C(0x220124),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220125): { /* imul bx, si, 0x16 */ tick(s,UINT32_C(0x220125),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220128): { /* cmp byte ptr [bx + 0x72af], 0 */ tick(s,UINT32_C(0x220128),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x72af) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22012d): { /* jne 0x220132 */ tick(s,UINT32_C(0x22012d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220132))&65535u));return;} }
case UINT32_C(0x22012f): { /* jmp 0x2201b8 */ tick(s,UINT32_C(0x22012f),3); s->ip=(sb(s,CS)+((UINT32_C(0x2201b8))&65535u));return; }
case UINT32_C(0x220132): { /* mov ax, word ptr [bx + 0x729e] */ tick(s,UINT32_C(0x220132),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x729e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220136): { /* mov dx, word ptr [bx + 0x72a0] */ tick(s,UINT32_C(0x220136),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x72a0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22013a): { /* mov cx, bx */ tick(s,UINT32_C(0x22013a),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22013c): { /* mov bx, di */ tick(s,UINT32_C(0x22013c),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22013e): { /* shl bx, 4 */ tick(s,UINT32_C(0x22013e),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x4),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220141): { /* mov word ptr [bp - 0x68], ax */ tick(s,UINT32_C(0x220141),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff98) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220144): { /* mov word ptr [bp - 0x66], dx */ tick(s,UINT32_C(0x220144),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff9a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220147): { /* lea ax, [bp - 0x5c] */ tick(s,UINT32_C(0x220147),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22014a): { /* mov dx, bx */ tick(s,UINT32_C(0x22014a),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22014c): { /* add bx, ax */ tick(s,UINT32_C(0x22014c),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22014e): { /* mov word ptr [bp - 0x6a], dx */ tick(s,UINT32_C(0x22014e),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff96) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220151): { /* mov ax, word ptr [bp - 0x68] */ tick(s,UINT32_C(0x220151),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff98) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220154): { /* mov dx, word ptr [bp - 0x66] */ tick(s,UINT32_C(0x220154),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff9a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220157): { /* mov word ptr ss:[bx], ax */ tick(s,UINT32_C(0x220157),3); wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22015a): { /* mov word ptr ss:[bx + 2], dx */ tick(s,UINT32_C(0x22015a),4); wr(s,(sb(s,2)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22015e): { /* mov bx, cx */ tick(s,UINT32_C(0x22015e),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220160): { /* mov ax, word ptr [bx + 0x72a8] */ tick(s,UINT32_C(0x220160),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x72a8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220164): { /* mov bx, word ptr [bp - 0x6a] */ tick(s,UINT32_C(0x220164),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff96) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220167): { /* lea dx, [bp - 0x58] */ tick(s,UINT32_C(0x220167),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffa8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22016a): { /* add bx, dx */ tick(s,UINT32_C(0x22016a),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22016c): { /* mov word ptr ss:[bx], ax */ tick(s,UINT32_C(0x22016c),3); wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22016f): { /* mov bx, cx */ tick(s,UINT32_C(0x22016f),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220171): { /* mov ax, word ptr [bx + 0x72aa] */ tick(s,UINT32_C(0x220171),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x72aa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220175): { /* mov bx, word ptr [bp - 0x6a] */ tick(s,UINT32_C(0x220175),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff96) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220178): { /* lea dx, [bp - 0x56] */ tick(s,UINT32_C(0x220178),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffaa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22017b): { /* add bx, dx */ tick(s,UINT32_C(0x22017b),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22017d): { /* mov word ptr ss:[bx], ax */ tick(s,UINT32_C(0x22017d),3); wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220180): { /* mov bx, cx */ tick(s,UINT32_C(0x220180),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220182): { /* mov ax, word ptr [bx + 0x72ac] */ tick(s,UINT32_C(0x220182),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x72ac) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220186): { /* mov bx, word ptr [bp - 0x6a] */ tick(s,UINT32_C(0x220186),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff96) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220189): { /* lea cx, [bp - 0x54] */ tick(s,UINT32_C(0x220189),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffac) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22018c): { /* add bx, cx */ tick(s,UINT32_C(0x22018c),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22018e): { /* mov word ptr ss:[bx], ax */ tick(s,UINT32_C(0x22018e),3); wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220191): { /* imul ax, si, 0x4b0 */ tick(s,UINT32_C(0x220191),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4b0);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220195): { /* add ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x220195),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220198): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x220198),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22019b): { /* add ax, 0x258 */ tick(s,UINT32_C(0x22019b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x258),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22019e): { /* push dx */ tick(s,UINT32_C(0x22019e),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22019f): { /* push ax */ tick(s,UINT32_C(0x22019f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2201a0): { /* lcall 0x250, 0x10c8 */ tick(s,UINT32_C(0x2201a0),5); uint32_t selector=UINT32_C(0x250),offset=UINT32_C(0x10c8);push(s,s->seg[CS],16);push(s,UINT32_C(0x1a5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2201a5): { /* add sp, 4 */ tick(s,UINT32_C(0x2201a5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2201a8): { /* mov bx, word ptr [bp - 0x6a] */ tick(s,UINT32_C(0x2201a8),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff96) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2201ab): { /* lea cx, [bp - 0x60] */ tick(s,UINT32_C(0x2201ab),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2201ae): { /* add bx, cx */ tick(s,UINT32_C(0x2201ae),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2201b0): { /* mov word ptr ss:[bx], ax */ tick(s,UINT32_C(0x2201b0),3); wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2201b3): { /* mov word ptr ss:[bx + 2], dx */ tick(s,UINT32_C(0x2201b3),4); wr(s,(sb(s,2)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2201b7): { /* inc di */ tick(s,UINT32_C(0x2201b7),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2201b8): { /* jmp 0x22008c */ tick(s,UINT32_C(0x2201b8),3); s->ip=(sb(s,CS)+((UINT32_C(0x22008c))&65535u));return; }
case UINT32_C(0x2201bb): { /* nop  */ tick(s,UINT32_C(0x2201bb),1);  }
case UINT32_C(0x2201bc): { /* or di, di */ tick(s,UINT32_C(0x2201bc),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2201be): { /* jne 0x2201c3 */ tick(s,UINT32_C(0x2201be),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2201c3))&65535u));return;} }
case UINT32_C(0x2201c0): { /* jmp 0x220266 */ tick(s,UINT32_C(0x2201c0),3); s->ip=(sb(s,CS)+((UINT32_C(0x220266))&65535u));return; }
case UINT32_C(0x2201c3): { /* mov ax, di */ tick(s,UINT32_C(0x2201c3),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2201c5): { /* shl ax, 4 */ tick(s,UINT32_C(0x2201c5),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x4),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2201c8): { /* push ax */ tick(s,UINT32_C(0x2201c8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2201c9): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x2201c9),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x1ce),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2201ce): { /* add sp, 2 */ tick(s,UINT32_C(0x2201ce),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2201d1): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2201d1),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2201d4): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x2201d4),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2201d7): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x2201d7),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2201db): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x2201db),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2201de): { /* mov word ptr [bp - 0x64], ax */ tick(s,UINT32_C(0x2201de),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff9c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2201e1): { /* mov word ptr [bp - 0x62], dx */ tick(s,UINT32_C(0x2201e1),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff9e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2201e4): { /* sub si, si */ tick(s,UINT32_C(0x2201e4),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2201e6): { /* jmp 0x2201e9 */ if(rd(s,UINT32_C(0x2201e6),16)==0x9090){record_tick(s,UINT32_C(0x2201e6));record_tick(s,UINT32_C(0x2201e7));s->ip=UINT32_C(0x2201e8);return;}tick(s,UINT32_C(0x2201e6),2); s->ip=(sb(s,CS)+((UINT32_C(0x2201e9))&65535u));return; }
case UINT32_C(0x2201e8): { /* inc si */ tick(s,UINT32_C(0x2201e8),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2201e9): { /* cmp di, si */ tick(s,UINT32_C(0x2201e9),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2201eb): { /* jle 0x220256 */ tick(s,UINT32_C(0x2201eb),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x220256))&65535u));return;} }
case UINT32_C(0x2201ed): { /* mov bx, si */ tick(s,UINT32_C(0x2201ed),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2201ef): { /* shl bx, 4 */ tick(s,UINT32_C(0x2201ef),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x4),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2201f2): { /* lea ax, [bp - 0x5c] */ tick(s,UINT32_C(0x2201f2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2201f5): { /* mov cx, bx */ tick(s,UINT32_C(0x2201f5),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2201f7): { /* add bx, ax */ tick(s,UINT32_C(0x2201f7),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2201f9): { /* mov ax, word ptr ss:[bx] */ tick(s,UINT32_C(0x2201f9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2201fc): { /* mov dx, word ptr ss:[bx + 2] */ tick(s,UINT32_C(0x2201fc),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220200): { /* les bx, ptr [bp - 0x64] */ tick(s,UINT32_C(0x220200),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff9c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220203): { /* add bx, cx */ tick(s,UINT32_C(0x220203),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220205): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x220205),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220209): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x220209),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22020d): { /* mov ax, bx */ tick(s,UINT32_C(0x22020d),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22020f): { /* lea bx, [bp - 0x58] */ tick(s,UINT32_C(0x22020f),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffa8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220212): { /* add bx, cx */ tick(s,UINT32_C(0x220212),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220214): { /* mov dx, word ptr ss:[bx] */ tick(s,UINT32_C(0x220214),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220217): { /* mov bx, ax */ tick(s,UINT32_C(0x220217),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220219): { /* mov word ptr es:[bx + 8], dx */ tick(s,UINT32_C(0x220219),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22021d): { /* lea bx, [bp - 0x56] */ tick(s,UINT32_C(0x22021d),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffaa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220220): { /* add bx, cx */ tick(s,UINT32_C(0x220220),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220222): { /* mov dx, word ptr ss:[bx] */ tick(s,UINT32_C(0x220222),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220225): { /* mov bx, ax */ tick(s,UINT32_C(0x220225),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220227): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x220227),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22022b): { /* lea bx, [bp - 0x54] */ tick(s,UINT32_C(0x22022b),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffac) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x22022e);return;
case UINT32_C(0x22022d): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x22022d),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x22022e): { /* add bx, cx */ tick(s,UINT32_C(0x22022e),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220230): { /* mov dx, word ptr ss:[bx] */ tick(s,UINT32_C(0x220230),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220233): { /* mov bx, ax */ tick(s,UINT32_C(0x220233),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220235): { /* mov word ptr es:[bx + 0xc], dx */ tick(s,UINT32_C(0x220235),4); wr(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220239): { /* lea bx, [bp - 0x60] */ tick(s,UINT32_C(0x220239),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22023c): { /* add bx, cx */ tick(s,UINT32_C(0x22023c),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22023e): { /* mov cx, word ptr ss:[bx] */ tick(s,UINT32_C(0x22023e),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220241): { /* mov dx, word ptr ss:[bx + 2] */ tick(s,UINT32_C(0x220241),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220245): { /* mov bx, ax */ tick(s,UINT32_C(0x220245),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220247): { /* mov word ptr es:[bx], cx */ tick(s,UINT32_C(0x220247),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22024a): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x22024a),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22024e): { /* mov byte ptr es:[bx + 0xe], 0 */ tick(s,UINT32_C(0x22024e),5); wr(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x220253): { /* jmp 0x2201e8 */ if(rd(s,UINT32_C(0x220253),16)==0x9090){record_tick(s,UINT32_C(0x220253));record_tick(s,UINT32_C(0x220254));s->ip=UINT32_C(0x220255);return;}tick(s,UINT32_C(0x220253),2); s->ip=(sb(s,CS)+((UINT32_C(0x2201e8))&65535u));return; }
case UINT32_C(0x220255): { /* nop  */ tick(s,UINT32_C(0x220255),1);  }
case UINT32_C(0x220256): { /* lea ax, [di - 1] */ tick(s,UINT32_C(0x220256),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffff) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220259): { /* les bx, ptr [bp + 0xe] */ tick(s,UINT32_C(0x220259),3); uint32_t a=(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x22025c): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x22025c),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22025f): { /* mov al, 1 */ tick(s,UINT32_C(0x22025f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220261): { /* pop ds */ tick(s,UINT32_C(0x220261),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x220262): { /* pop si */ tick(s,UINT32_C(0x220262),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220263): { /* pop di */ tick(s,UINT32_C(0x220263),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220264): { /* leave  */ tick(s,UINT32_C(0x220264),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220265): { /* retf  */ tick(s,UINT32_C(0x220265),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x220266): { /* sub al, al */ tick(s,UINT32_C(0x220266),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220268): { /* pop ds */ tick(s,UINT32_C(0x220268),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x220269): { /* pop si */ tick(s,UINT32_C(0x220269),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22026a): { /* pop di */ tick(s,UINT32_C(0x22026a),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22026b): { /* leave  */ tick(s,UINT32_C(0x22026b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22026c): { /* retf  */ tick(s,UINT32_C(0x22026c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x22026d): { /* pop ds */ tick(s,UINT32_C(0x22026d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x22026e): { /* pop si */ tick(s,UINT32_C(0x22026e),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22026f): { /* pop di */ tick(s,UINT32_C(0x22026f),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220270): { /* leave  */ tick(s,UINT32_C(0x220270),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220271): { /* retf  */ tick(s,UINT32_C(0x220271),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x220272): { /* push bp */ tick(s,UINT32_C(0x220272),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220273): { /* mov bp, sp */ tick(s,UINT32_C(0x220273),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220275): { /* push ds */ tick(s,UINT32_C(0x220275),1); push(s,s->seg[3],16); }
case UINT32_C(0x220276): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x220276),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220279): { /* mov ds, ax */ tick(s,UINT32_C(0x220279),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x22027b): { /* cmp byte ptr [bp + 0xc], 0 */ tick(s,UINT32_C(0x22027b),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22027f): { /* je 0x2202b0 */ tick(s,UINT32_C(0x22027f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2202b0))&65535u));return;} }
case UINT32_C(0x220281): { /* mov ax, word ptr [bp + 0x10] */ tick(s,UINT32_C(0x220281),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220284): { /* mov dx, word ptr [bp + 0x12] */ tick(s,UINT32_C(0x220284),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x12) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220287): { /* imul bx, word ptr [bp + 0xa], 0x16 */ tick(s,UINT32_C(0x220287),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22028b): { /* mov word ptr [bx + 0x729a], ax */ tick(s,UINT32_C(0x22028b),4); wr(s,(sb(s,3)+((UINT32_C(0x729a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22028f): { /* mov word ptr [bx + 0x729c], dx */ tick(s,UINT32_C(0x22028f),4); wr(s,(sb(s,3)+((UINT32_C(0x729c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220293): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x220293),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220296): { /* mov word ptr [bx + 0x72a2], ax */ tick(s,UINT32_C(0x220296),4); wr(s,(sb(s,3)+((UINT32_C(0x72a2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22029a): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x22029a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22029d): { /* mov word ptr [bx + 0x72a4], ax */ tick(s,UINT32_C(0x22029d),4); wr(s,(sb(s,3)+((UINT32_C(0x72a4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x2202a1);return;
case UINT32_C(0x2202a0): { /* jb 0x22022d */ tick(s,UINT32_C(0x2202a0),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x22022d))&65535u));return;} }
s->ip=UINT32_C(0x2202a2);return;
case UINT32_C(0x2202a1): { /* mov ax, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x2202a1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2202a4);return;
case UINT32_C(0x2202a2): { /* inc si */ tick(s,UINT32_C(0x2202a2),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2202a3): { /* push cs */ tick(s,UINT32_C(0x2202a3),1); push(s,s->seg[1],16); }
case UINT32_C(0x2202a4): { /* mov word ptr [bx + 0x72a6], ax */ tick(s,UINT32_C(0x2202a4),4); wr(s,(sb(s,3)+((UINT32_C(0x72a6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2202a8): { /* mov byte ptr [bx + 0x72ae], 1 */ tick(s,UINT32_C(0x2202a8),5); wr(s,(sb(s,3)+((UINT32_C(0x72ae) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2202ad): { /* jmp 0x2202dc */ if(rd(s,UINT32_C(0x2202ad),16)==0x9090){record_tick(s,UINT32_C(0x2202ad));record_tick(s,UINT32_C(0x2202ae));s->ip=UINT32_C(0x2202af);return;}tick(s,UINT32_C(0x2202ad),2); s->ip=(sb(s,CS)+((UINT32_C(0x2202dc))&65535u));return; }
case UINT32_C(0x2202af): { /* nop  */ tick(s,UINT32_C(0x2202af),1);  }
case UINT32_C(0x2202b0): { /* mov ax, word ptr [bp + 0x10] */ tick(s,UINT32_C(0x2202b0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2202b3): { /* mov dx, word ptr [bp + 0x12] */ tick(s,UINT32_C(0x2202b3),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x12) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2202b6): { /* imul bx, word ptr [bp + 0xa], 0x16 */ tick(s,UINT32_C(0x2202b6),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2202ba): { /* mov word ptr [bx + 0x729e], ax */ tick(s,UINT32_C(0x2202ba),4); wr(s,(sb(s,3)+((UINT32_C(0x729e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2202be): { /* mov word ptr [bx + 0x72a0], dx */ tick(s,UINT32_C(0x2202be),4); wr(s,(sb(s,3)+((UINT32_C(0x72a0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2202c2): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x2202c2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2202c5): { /* mov word ptr [bx + 0x72a8], ax */ tick(s,UINT32_C(0x2202c5),4); wr(s,(sb(s,3)+((UINT32_C(0x72a8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2202c9): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x2202c9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2202cc): { /* mov word ptr [bx + 0x72aa], ax */ tick(s,UINT32_C(0x2202cc),4); wr(s,(sb(s,3)+((UINT32_C(0x72aa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2202d0): { /* mov ax, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x2202d0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2202d3): { /* mov word ptr [bx + 0x72ac], ax */ tick(s,UINT32_C(0x2202d3),4); wr(s,(sb(s,3)+((UINT32_C(0x72ac) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2202d7): { /* mov byte ptr [bx + 0x72af], 1 */ tick(s,UINT32_C(0x2202d7),5); wr(s,(sb(s,3)+((UINT32_C(0x72af) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2202dc): { /* pop ds */ tick(s,UINT32_C(0x2202dc),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2202dd): { /* leave  */ tick(s,UINT32_C(0x2202dd),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2202de): { /* retf  */ tick(s,UINT32_C(0x2202de),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2202df): { /* pop ds */ tick(s,UINT32_C(0x2202df),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2202e0): { /* leave  */ tick(s,UINT32_C(0x2202e0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2202e1): { /* retf  */ tick(s,UINT32_C(0x2202e1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2202e2): { /* push si */ tick(s,UINT32_C(0x2202e2),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2202e3): { /* push ds */ tick(s,UINT32_C(0x2202e3),1); push(s,s->seg[3],16); }
case UINT32_C(0x2202e4): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2202e4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2202e7): { /* mov ds, ax */ tick(s,UINT32_C(0x2202e7),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2202e9): { /* sub si, si */ tick(s,UINT32_C(0x2202e9),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2202eb): { /* jmp 0x2202ef */ if(rd(s,UINT32_C(0x2202eb),16)==0x9090){record_tick(s,UINT32_C(0x2202eb));record_tick(s,UINT32_C(0x2202ec));s->ip=UINT32_C(0x2202ed);return;}tick(s,UINT32_C(0x2202eb),2); s->ip=(sb(s,CS)+((UINT32_C(0x2202ef))&65535u));return; }
case UINT32_C(0x2202ed): { /* nop  */ tick(s,UINT32_C(0x2202ed),1);  }
case UINT32_C(0x2202ee): { /* inc si */ tick(s,UINT32_C(0x2202ee),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2202ef): { /* cmp si, 3 */ tick(s,UINT32_C(0x2202ef),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x2202f2): { /* jge 0x220326 */ tick(s,UINT32_C(0x2202f2),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x220326))&65535u));return;} }
case UINT32_C(0x2202f4): { /* imul bx, si, 0x16 */ tick(s,UINT32_C(0x2202f4),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2202f7): { /* sub ax, ax */ tick(s,UINT32_C(0x2202f7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2202f9): { /* mov word ptr [bx + 0x729c], ax */ tick(s,UINT32_C(0x2202f9),4); wr(s,(sb(s,3)+((UINT32_C(0x729c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2202fd): { /* mov word ptr [bx + 0x729a], ax */ tick(s,UINT32_C(0x2202fd),4); wr(s,(sb(s,3)+((UINT32_C(0x729a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220301): { /* mov word ptr [bx + 0x72a0], ax */ tick(s,UINT32_C(0x220301),4); wr(s,(sb(s,3)+((UINT32_C(0x72a0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220305): { /* mov word ptr [bx + 0x729e], ax */ tick(s,UINT32_C(0x220305),4); wr(s,(sb(s,3)+((UINT32_C(0x729e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220309): { /* mov word ptr [bx + 0x72a2], ax */ tick(s,UINT32_C(0x220309),4); wr(s,(sb(s,3)+((UINT32_C(0x72a2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22030d): { /* mov word ptr [bx + 0x72a4], ax */ tick(s,UINT32_C(0x22030d),4); wr(s,(sb(s,3)+((UINT32_C(0x72a4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220311): { /* mov word ptr [bx + 0x72a8], ax */ tick(s,UINT32_C(0x220311),4); wr(s,(sb(s,3)+((UINT32_C(0x72a8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220315): { /* mov word ptr [bx + 0x72aa], ax */ tick(s,UINT32_C(0x220315),4); wr(s,(sb(s,3)+((UINT32_C(0x72aa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220319): { /* sub al, al */ tick(s,UINT32_C(0x220319),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22031b): { /* mov byte ptr [bx + 0x72ae], al */ tick(s,UINT32_C(0x22031b),4); wr(s,(sb(s,3)+((UINT32_C(0x72ae) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x22031f): { /* mov byte ptr [bx + 0x72af], al */ tick(s,UINT32_C(0x22031f),4); wr(s,(sb(s,3)+((UINT32_C(0x72af) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x220323): { /* jmp 0x2202ee */ if(rd(s,UINT32_C(0x220323),16)==0x9090){record_tick(s,UINT32_C(0x220323));record_tick(s,UINT32_C(0x220324));s->ip=UINT32_C(0x220325);return;}tick(s,UINT32_C(0x220323),2); s->ip=(sb(s,CS)+((UINT32_C(0x2202ee))&65535u));return; }
case UINT32_C(0x220325): { /* nop  */ tick(s,UINT32_C(0x220325),1);  }
case UINT32_C(0x220326): { /* pop ds */ tick(s,UINT32_C(0x220326),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x220327): { /* pop si */ tick(s,UINT32_C(0x220327),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220328): { /* retf  */ tick(s,UINT32_C(0x220328),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x220329): { /* pop ds */ tick(s,UINT32_C(0x220329),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x22032a): { /* pop si */ tick(s,UINT32_C(0x22032a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22032b): { /* retf  */ tick(s,UINT32_C(0x22032b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x22032c): { /* enter 0xe22, 0 */ tick(s,UINT32_C(0x22032c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-3618); }
case UINT32_C(0x220330): { /* push di */ tick(s,UINT32_C(0x220330),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220331): { /* push si */ tick(s,UINT32_C(0x220331),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220332): { /* push ds */ tick(s,UINT32_C(0x220332),1); push(s,s->seg[3],16); }
case UINT32_C(0x220333): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x220333),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220336): { /* mov ds, ax */ tick(s,UINT32_C(0x220336),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x220338): { /* sub si, si */ tick(s,UINT32_C(0x220338),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22033a): { /* mov es, word ptr [0x6b70] */ tick(s,UINT32_C(0x22033a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b70))&65535u)),16)); }
case UINT32_C(0x22033e): { /* cmp byte ptr es:[0x3493], 1 */ tick(s,UINT32_C(0x22033e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3493))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x220344);return;
case UINT32_C(0x220340): { /* xchg bx, ax */ tick(s,UINT32_C(0x220340),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220342): { /* xor al, 1 */ tick(s,UINT32_C(0x220342),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220344): { /* jne 0x220359 */ tick(s,UINT32_C(0x220344),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220359))&65535u));return;} }
case UINT32_C(0x220346): { /* mov es, word ptr [0x6b72] */ tick(s,UINT32_C(0x220346),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b72))&65535u)),16)); }
case UINT32_C(0x22034a): { /* les bx, ptr es:[0x3f06] */ tick(s,UINT32_C(0x22034a),5); uint32_t a=(sb(s,0)+((UINT32_C(0x3f06))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x22034f): { /* cmp byte ptr es:[bx + 2], 0 */ tick(s,UINT32_C(0x22034f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x220354): { /* jne 0x220359 */ tick(s,UINT32_C(0x220354),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220359))&65535u));return;} }
case UINT32_C(0x220356): { /* jmp 0x2205c1 */ tick(s,UINT32_C(0x220356),3); s->ip=(sb(s,CS)+((UINT32_C(0x2205c1))&65535u));return; }
case UINT32_C(0x220359): { /* mov es, word ptr [0x6b74] */ tick(s,UINT32_C(0x220359),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b74))&65535u)),16)); }
case UINT32_C(0x22035d): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x22035d),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220362): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x220362),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x220366): { /* jne 0x22036b */ tick(s,UINT32_C(0x220366),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22036b))&65535u));return;} }
case UINT32_C(0x220368): { /* jmp 0x2205c1 */ tick(s,UINT32_C(0x220368),3); s->ip=(sb(s,CS)+((UINT32_C(0x2205c1))&65535u));return; }
case UINT32_C(0x22036b): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x22036b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22036f): { /* jne 0x220374 */ tick(s,UINT32_C(0x22036f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220374))&65535u));return;} }
case UINT32_C(0x220371): { /* jmp 0x2205c1 */ tick(s,UINT32_C(0x220371),3); s->ip=(sb(s,CS)+((UINT32_C(0x2205c1))&65535u));return; }
case UINT32_C(0x220374): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x220374),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x220378): { /* jne 0x22037d */ tick(s,UINT32_C(0x220378),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22037d))&65535u));return;} }
case UINT32_C(0x22037a): { /* jmp 0x2205c1 */ tick(s,UINT32_C(0x22037a),3); s->ip=(sb(s,CS)+((UINT32_C(0x2205c1))&65535u));return; }
case UINT32_C(0x22037d): { /* cmp byte ptr es:[bx], 0x21 */ tick(s,UINT32_C(0x22037d),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x220381): { /* jne 0x220386 */ tick(s,UINT32_C(0x220381),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220386))&65535u));return;} }
case UINT32_C(0x220383): { /* jmp 0x2205c1 */ tick(s,UINT32_C(0x220383),3); s->ip=(sb(s,CS)+((UINT32_C(0x2205c1))&65535u));return; }
case UINT32_C(0x220386): { /* jmp 0x220389 */ if(rd(s,UINT32_C(0x220386),16)==0x9090){record_tick(s,UINT32_C(0x220386));record_tick(s,UINT32_C(0x220387));s->ip=UINT32_C(0x220388);return;}tick(s,UINT32_C(0x220386),2); s->ip=(sb(s,CS)+((UINT32_C(0x220389))&65535u));return; }
case UINT32_C(0x220388): { /* inc si */ tick(s,UINT32_C(0x220388),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220389): { /* cmp si, 4 */ tick(s,UINT32_C(0x220389),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x22038c): { /* jl 0x220391 */ tick(s,UINT32_C(0x22038c),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x220391))&65535u));return;} }
case UINT32_C(0x22038e): { /* jmp 0x2205a2 */ tick(s,UINT32_C(0x22038e),3); s->ip=(sb(s,CS)+((UINT32_C(0x2205a2))&65535u));return; }
case UINT32_C(0x220391): { /* mov es, word ptr [0x6b76] */ tick(s,UINT32_C(0x220391),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b76))&65535u)),16)); }
case UINT32_C(0x220395): { /* imul bx, si, 0x4be */ tick(s,UINT32_C(0x220395),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4be);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220399): { /* mov byte ptr es:[bx + 0x14], 8 */ tick(s,UINT32_C(0x220399),6); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x22039f): { /* sub ax, ax */ tick(s,UINT32_C(0x22039f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2203a1): { /* mov word ptr es:[bx + 0x1a], ax */ tick(s,UINT32_C(0x2203a1),5); wr(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2203a6): { /* mov word ptr es:[bx + 0x18], ax */ tick(s,UINT32_C(0x2203a6),5); wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2203ab): { /* mov byte ptr es:[bx + 0x26c], 8 */ tick(s,UINT32_C(0x2203ab),6); wr(s,(sb(s,0)+((UINT32_C(0x26c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x2203b1): { /* mov word ptr es:[bx + 0x272], ax */ tick(s,UINT32_C(0x2203b1),5); wr(s,(sb(s,0)+((UINT32_C(0x272) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2203b6): { /* mov word ptr es:[bx + 0x270], ax */ tick(s,UINT32_C(0x2203b6),5); wr(s,(sb(s,0)+((UINT32_C(0x270) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2203bb): { /* lcall 0x208, 0xc */ tick(s,UINT32_C(0x2203bb),5); uint32_t selector=UINT32_C(0x208),offset=UINT32_C(0xc);push(s,s->seg[CS],16);push(s,UINT32_C(0x3c0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2203c0): { /* sub ah, ah */ tick(s,UINT32_C(0x2203c0),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2203c2): { /* mov es, word ptr [0x6b78] */ tick(s,UINT32_C(0x2203c2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b78))&65535u)),16)); }
case UINT32_C(0x2203c6): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2203c6),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2203ca): { /* or ax, ax */ tick(s,UINT32_C(0x2203ca),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2203cc): { /* je 0x2203ec */ tick(s,UINT32_C(0x2203cc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2203ec))&65535u));return;} }
case UINT32_C(0x2203ce): { /* cmp ax, 9 */ tick(s,UINT32_C(0x2203ce),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x2203d1): { /* je 0x2203ec */ tick(s,UINT32_C(0x2203d1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2203ec))&65535u));return;} }
case UINT32_C(0x2203d3): { /* cmp ax, 0x1e */ tick(s,UINT32_C(0x2203d3),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,16); }
case UINT32_C(0x2203d6): { /* je 0x2203ec */ tick(s,UINT32_C(0x2203d6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2203ec))&65535u));return;} }
case UINT32_C(0x2203d8): { /* cmp ax, 0x60 */ tick(s,UINT32_C(0x2203d8),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x60),v=alu(s,2,a,b,16); }
case UINT32_C(0x2203db): { /* je 0x2203ec */ tick(s,UINT32_C(0x2203db),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2203ec))&65535u));return;} }
case UINT32_C(0x2203dd): { /* push ax */ tick(s,UINT32_C(0x2203dd),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2203de): { /* push cs */ tick(s,UINT32_C(0x2203de),1); push(s,s->seg[1],16); }
case UINT32_C(0x2203df): { /* call 0x220004 */ tick(s,UINT32_C(0x2203df),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x220004))&65535u));push(s,UINT32_C(0x3e2),16);s->ip=target;return; }
case UINT32_C(0x2203e2): { /* add sp, 2 */ tick(s,UINT32_C(0x2203e2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2203e5): { /* cdq  */ tick(s,UINT32_C(0x2203e5),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2203e6): { /* pop ds */ tick(s,UINT32_C(0x2203e6),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2203e7): { /* pop si */ tick(s,UINT32_C(0x2203e7),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2203e8): { /* pop di */ tick(s,UINT32_C(0x2203e8),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2203e9): { /* leave  */ tick(s,UINT32_C(0x2203e9),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2203ea): { /* retf  */ tick(s,UINT32_C(0x2203ea),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2203eb): { /* nop  */ tick(s,UINT32_C(0x2203eb),1);  }
case UINT32_C(0x2203ec): { /* mov es, word ptr [0x6b7a] */ tick(s,UINT32_C(0x2203ec),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b7a))&65535u)),16)); }
case UINT32_C(0x2203f0): { /* mov al, byte ptr es:[0x50] */ tick(s,UINT32_C(0x2203f0),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2203f4): { /* mov es, word ptr [0x6b76] */ tick(s,UINT32_C(0x2203f4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b76))&65535u)),16)); }
case UINT32_C(0x2203f8): { /* imul bx, si, 0x4be */ tick(s,UINT32_C(0x2203f8),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4be);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2203fc): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x2203fc),5); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x220401): { /* mov byte ptr es:[bx + 1], 0 */ tick(s,UINT32_C(0x220401),6); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x220407): { /* cmp al, 8 */ tick(s,UINT32_C(0x220407),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x220409): { /* jne 0x220434 */ tick(s,UINT32_C(0x220409),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220434))&65535u));return;} }
case UINT32_C(0x22040b): { /* mov es, word ptr [0x6b7c] */ tick(s,UINT32_C(0x22040b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b7c))&65535u)),16)); }
s->ip=UINT32_C(0x22040f);return;
case UINT32_C(0x22040e): { /* imul sp, word ptr [0x36a1], 0xd */ tick(s,UINT32_C(0x22040e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x36a1))&65535u)),16),b=UINT32_C(0xd);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x220413);return;
case UINT32_C(0x22040f): { /* mov ax, word ptr es:[0xd36] */ tick(s,UINT32_C(0x22040f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd36))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220413): { /* mov dx, word ptr es:[0xd38] */ tick(s,UINT32_C(0x220413),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd38))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220418): { /* mov word ptr [bp - 0xe1a], ax */ tick(s,UINT32_C(0x220418),4); wr(s,(sb(s,2)+((UINT32_C(0xfffff1e6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22041c): { /* mov word ptr [bp - 0xe18], dx */ tick(s,UINT32_C(0x22041c),4); wr(s,(sb(s,2)+((UINT32_C(0xfffff1e8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220420): { /* mov es, word ptr [0x6b76] */ tick(s,UINT32_C(0x220420),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b76))&65535u)),16)); }
case UINT32_C(0x220424): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x220424),5); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220429): { /* mov ax, word ptr [bp - 0xe1a] */ tick(s,UINT32_C(0x220429),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffff1e6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22042d): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x22042d),5); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220432): { /* jmp 0x22045a */ if(rd(s,UINT32_C(0x220432),16)==0x9090){record_tick(s,UINT32_C(0x220432));record_tick(s,UINT32_C(0x220433));s->ip=UINT32_C(0x220434);return;}tick(s,UINT32_C(0x220432),2); s->ip=(sb(s,CS)+((UINT32_C(0x22045a))&65535u));return; }
case UINT32_C(0x220434): { /* mov es, word ptr [0x6b7e] */ tick(s,UINT32_C(0x220434),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b7e))&65535u)),16)); }
case UINT32_C(0x220438): { /* mov ax, word ptr es:[0x2ab4] */ tick(s,UINT32_C(0x220438),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22043c): { /* mov es, word ptr [0x6b76] */ tick(s,UINT32_C(0x22043c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b76))&65535u)),16)); }
case UINT32_C(0x220440): { /* imul bx, si, 0x4be */ tick(s,UINT32_C(0x220440),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4be);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220444): { /* mov word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x220444),5); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220449): { /* mov es, word ptr [0x6b80] */ tick(s,UINT32_C(0x220449),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b80))&65535u)),16)); }
case UINT32_C(0x22044d): { /* mov ax, word ptr es:[0xac6] */ tick(s,UINT32_C(0x22044d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220451): { /* mov es, word ptr [0x6b76] */ tick(s,UINT32_C(0x220451),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b76))&65535u)),16)); }
case UINT32_C(0x220455): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x220455),5); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22045a): { /* mov es, word ptr [0x6b82] */ tick(s,UINT32_C(0x22045a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b82))&65535u)),16)); }
case UINT32_C(0x22045e): { /* mov al, byte ptr es:[0x114e] */ tick(s,UINT32_C(0x22045e),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x114e))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220462): { /* mov es, word ptr [0x6b76] */ tick(s,UINT32_C(0x220462),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b76))&65535u)),16)); }
case UINT32_C(0x220466): { /* imul bx, si, 0x4be */ tick(s,UINT32_C(0x220466),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4be);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22046a): { /* mov byte ptr es:[bx + 0x4ba], al */ tick(s,UINT32_C(0x22046a),5); wr(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x22046f): { /* mov es, word ptr [0x6b84] */ tick(s,UINT32_C(0x22046f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b84))&65535u)),16)); }
case UINT32_C(0x220473): { /* mov cl, byte ptr es:[0x28cd] */ tick(s,UINT32_C(0x220473),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28cd))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220478): { /* mov es, word ptr [0x6b76] */ tick(s,UINT32_C(0x220478),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b76))&65535u)),16)); }
case UINT32_C(0x22047c): { /* mov byte ptr es:[bx + 0x4bb], cl */ tick(s,UINT32_C(0x22047c),5); wr(s,(sb(s,0)+((UINT32_C(0x4bb) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x220481): { /* mov es, word ptr [0x6b86] */ tick(s,UINT32_C(0x220481),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b86))&65535u)),16)); }
case UINT32_C(0x220485): { /* mov cl, byte ptr es:[0x2d10] */ tick(s,UINT32_C(0x220485),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d10))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22048a): { /* mov es, word ptr [0x6b76] */ tick(s,UINT32_C(0x22048a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b76))&65535u)),16)); }
case UINT32_C(0x22048e): { /* mov byte ptr es:[bx + 0x4bc], cl */ tick(s,UINT32_C(0x22048e),5); wr(s,(sb(s,0)+((UINT32_C(0x4bc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x220493): { /* dec al */ tick(s,UINT32_C(0x220493),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220495): { /* je 0x2204d6 */ tick(s,UINT32_C(0x220495),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2204d6))&65535u));return;} }
case UINT32_C(0x220497): { /* mov es, word ptr [0x6b6e] */ tick(s,UINT32_C(0x220497),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6e))&65535u)),16)); }
case UINT32_C(0x22049b): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x22049b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2204a1): { /* je 0x2204bd */ tick(s,UINT32_C(0x2204a1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2204bd))&65535u));return;} }
case UINT32_C(0x2204a3): { /* imul ax, si, 0x4b0 */ tick(s,UINT32_C(0x2204a3),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4b0);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2204a7): { /* lea cx, [bp - 0xe10] */ tick(s,UINT32_C(0x2204a7),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffff1f0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2204ab): { /* add ax, cx */ tick(s,UINT32_C(0x2204ab),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2204ad): { /* push ss */ tick(s,UINT32_C(0x2204ad),1); push(s,s->seg[2],16); }
case UINT32_C(0x2204ae): { /* push ax */ tick(s,UINT32_C(0x2204ae),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2204af): { /* push 0x338 */ tick(s,UINT32_C(0x2204af),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2204b2): { /* push 0x2f24 */ tick(s,UINT32_C(0x2204b2),3); push(s,UINT32_C(0x2f24),16); }
case UINT32_C(0x2204b5): { /* lcall 0x228, 0x974 */ tick(s,UINT32_C(0x2204b5),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x974);push(s,s->seg[CS],16);push(s,UINT32_C(0x4ba),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2204ba): { /* add sp, 8 */ tick(s,UINT32_C(0x2204ba),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2204bd): { /* imul ax, si, 0x4be */ tick(s,UINT32_C(0x2204bd),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4be);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2204c1): { /* add ax, 8 */ tick(s,UINT32_C(0x2204c1),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2204c4): { /* push 0x2a0 */ tick(s,UINT32_C(0x2204c4),3); push(s,UINT32_C(0x2a0),16); }
case UINT32_C(0x2204c7): { /* push ax */ tick(s,UINT32_C(0x2204c7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2204c8): { /* push 0x338 */ tick(s,UINT32_C(0x2204c8),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2204cb): { /* push 0x1160 */ tick(s,UINT32_C(0x2204cb),3); push(s,UINT32_C(0x1160),16); }
case UINT32_C(0x2204ce): { /* lcall 0x228, 0x974 */ tick(s,UINT32_C(0x2204ce),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x974);push(s,s->seg[CS],16);push(s,UINT32_C(0x4d3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2204d3): { /* add sp, 8 */ tick(s,UINT32_C(0x2204d3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2204d6): { /* mov es, word ptr [0x6b84] */ tick(s,UINT32_C(0x2204d6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b84))&65535u)),16)); }
case UINT32_C(0x2204da): { /* cmp byte ptr es:[0x28cd], 1 */ tick(s,UINT32_C(0x2204da),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28cd))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2204e0): { /* je 0x220521 */ tick(s,UINT32_C(0x2204e0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220521))&65535u));return;} }
case UINT32_C(0x2204e2): { /* mov es, word ptr [0x6b6e] */ tick(s,UINT32_C(0x2204e2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6e))&65535u)),16)); }
case UINT32_C(0x2204e6): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x2204e6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2204ec): { /* je 0x220508 */ tick(s,UINT32_C(0x2204ec),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220508))&65535u));return;} }
case UINT32_C(0x2204ee): { /* imul ax, si, 0x4b0 */ tick(s,UINT32_C(0x2204ee),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4b0);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2204f2): { /* lea cx, [bp - 0xbb8] */ tick(s,UINT32_C(0x2204f2),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffff448) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2204f6): { /* add ax, cx */ tick(s,UINT32_C(0x2204f6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2204f8): { /* push ss */ tick(s,UINT32_C(0x2204f8),1); push(s,s->seg[2],16); }
case UINT32_C(0x2204f9): { /* push ax */ tick(s,UINT32_C(0x2204f9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2204fa): { /* push 0x338 */ tick(s,UINT32_C(0x2204fa),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2204fd): { /* push 0x3f0e */ tick(s,UINT32_C(0x2204fd),3); push(s,UINT32_C(0x3f0e),16); }
case UINT32_C(0x220500): { /* lcall 0x228, 0x974 */ tick(s,UINT32_C(0x220500),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x974);push(s,s->seg[CS],16);push(s,UINT32_C(0x505),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x220505): { /* add sp, 8 */ tick(s,UINT32_C(0x220505),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220508): { /* imul ax, si, 0x4be */ tick(s,UINT32_C(0x220508),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4be);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22050c): { /* add ax, 0x260 */ tick(s,UINT32_C(0x22050c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x260),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22050f): { /* push 0x2a0 */ tick(s,UINT32_C(0x22050f),3); push(s,UINT32_C(0x2a0),16); }
case UINT32_C(0x220512): { /* push ax */ tick(s,UINT32_C(0x220512),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220513): { /* push 0x338 */ tick(s,UINT32_C(0x220513),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x220516): { /* push 0x2ab6 */ tick(s,UINT32_C(0x220516),3); push(s,UINT32_C(0x2ab6),16); }
case UINT32_C(0x220519): { /* lcall 0x228, 0x974 */ tick(s,UINT32_C(0x220519),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x974);push(s,s->seg[CS],16);push(s,UINT32_C(0x51e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x22051e): { /* add sp, 8 */ tick(s,UINT32_C(0x22051e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220521): { /* mov es, word ptr [0x6b78] */ tick(s,UINT32_C(0x220521),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b78))&65535u)),16)); }
case UINT32_C(0x220525): { /* mov al, byte ptr es:[0x96] */ tick(s,UINT32_C(0x220525),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220529): { /* mov es, word ptr [0x6b76] */ tick(s,UINT32_C(0x220529),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b76))&65535u)),16)); }
case UINT32_C(0x22052d): { /* imul bx, si, 0x4be */ tick(s,UINT32_C(0x22052d),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4be);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220531): { /* mov byte ptr es:[bx + 6], al */ tick(s,UINT32_C(0x220531),5); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x220536): { /* mov es, word ptr [0x6b88] */ tick(s,UINT32_C(0x220536),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b88))&65535u)),16)); }
case UINT32_C(0x22053a): { /* mov al, byte ptr es:[0x28e0] */ tick(s,UINT32_C(0x22053a),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28e0))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22053e): { /* mov es, word ptr [0x6b76] */ tick(s,UINT32_C(0x22053e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b76))&65535u)),16)); }
case UINT32_C(0x220542): { /* mov byte ptr es:[bx + 7], al */ tick(s,UINT32_C(0x220542),5); wr(s,(sb(s,0)+((UINT32_C(0x7) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x220547): { /* mov es, word ptr [0x6b7a] */ tick(s,UINT32_C(0x220547),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b7a))&65535u)),16)); }
case UINT32_C(0x22054b): { /* test byte ptr es:[0x50], 0xc0 */ tick(s,UINT32_C(0x22054b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),8),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x220551): { /* je 0x220564 */ tick(s,UINT32_C(0x220551),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220564))&65535u));return;} }
case UINT32_C(0x220553): { /* mov es, word ptr [0x6b8a] */ tick(s,UINT32_C(0x220553),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b8a))&65535u)),16)); }
case UINT32_C(0x220557): { /* mov al, byte ptr es:[0x2d11] */ tick(s,UINT32_C(0x220557),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d11))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22055b): { /* mov es, word ptr [0x6b76] */ tick(s,UINT32_C(0x22055b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b76))&65535u)),16)); }
case UINT32_C(0x22055f): { /* mov byte ptr es:[bx + 0x4b8], al */ tick(s,UINT32_C(0x22055f),5); wr(s,(sb(s,0)+((UINT32_C(0x4b8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x220564): { /* mov es, word ptr [0x6b7a] */ tick(s,UINT32_C(0x220564),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b7a))&65535u)),16)); }
case UINT32_C(0x220568): { /* test byte ptr es:[0x50], 0x80 */ tick(s,UINT32_C(0x220568),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x22056e): { /* je 0x220585 */ tick(s,UINT32_C(0x22056e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220585))&65535u));return;} }
case UINT32_C(0x220570): { /* mov es, word ptr [0x6b8c] */ tick(s,UINT32_C(0x220570),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b8c))&65535u)),16)); }
case UINT32_C(0x220574): { /* mov al, byte ptr es:[0xad4] */ tick(s,UINT32_C(0x220574),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0xad4))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220578): { /* mov es, word ptr [0x6b76] */ tick(s,UINT32_C(0x220578),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b76))&65535u)),16)); }
case UINT32_C(0x22057c): { /* imul bx, si, 0x4be */ tick(s,UINT32_C(0x22057c),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4be);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220580): { /* mov byte ptr es:[bx + 0x4b9], al */ tick(s,UINT32_C(0x220580),5); wr(s,(sb(s,0)+((UINT32_C(0x4b9) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x220585): { /* mov es, word ptr [0x6b74] */ tick(s,UINT32_C(0x220585),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b74))&65535u)),16)); }
case UINT32_C(0x220589): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x220589),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x22058e): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x22058e),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x220592): { /* je 0x220596 */ tick(s,UINT32_C(0x220592),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220596))&65535u));return;} }
case UINT32_C(0x220594): { /* jmp 0x2205a2 */ if(rd(s,UINT32_C(0x220594),16)==0x9090){record_tick(s,UINT32_C(0x220594));record_tick(s,UINT32_C(0x220595));s->ip=UINT32_C(0x220596);return;}tick(s,UINT32_C(0x220594),2); s->ip=(sb(s,CS)+((UINT32_C(0x2205a2))&65535u));return; }
case UINT32_C(0x220596): { /* mov es, word ptr [0x6b74] */ tick(s,UINT32_C(0x220596),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b74))&65535u)),16)); }
case UINT32_C(0x22059a): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x22059a),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x22059f): { /* jmp 0x220388 */ tick(s,UINT32_C(0x22059f),3); s->ip=(sb(s,CS)+((UINT32_C(0x220388))&65535u));return; }
case UINT32_C(0x2205a2): { /* mov es, word ptr [0x6b74] */ tick(s,UINT32_C(0x2205a2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b74))&65535u)),16)); }
case UINT32_C(0x2205a6): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2205a6),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2205ab): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x2205ab),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x2205af): { /* jne 0x2205c0 */ tick(s,UINT32_C(0x2205af),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2205c0))&65535u));return;} }
case UINT32_C(0x2205b1): { /* push 0x57 */ tick(s,UINT32_C(0x2205b1),2); push(s,UINT32_C(0x57),16); }
case UINT32_C(0x2205b3): { /* push cs */ tick(s,UINT32_C(0x2205b3),1); push(s,s->seg[1],16); }
case UINT32_C(0x2205b4): { /* call 0x220004 */ tick(s,UINT32_C(0x2205b4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x220004))&65535u));push(s,UINT32_C(0x5b7),16);s->ip=target;return; }
case UINT32_C(0x2205b7): { /* add sp, 2 */ tick(s,UINT32_C(0x2205b7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2205ba): { /* cdq  */ tick(s,UINT32_C(0x2205ba),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2205bb): { /* pop ds */ tick(s,UINT32_C(0x2205bb),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2205bc): { /* pop si */ tick(s,UINT32_C(0x2205bc),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2205bd): { /* pop di */ tick(s,UINT32_C(0x2205bd),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2205be): { /* leave  */ tick(s,UINT32_C(0x2205be),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2205bf): { /* retf  */ tick(s,UINT32_C(0x2205bf),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2205c0): { /* inc si */ tick(s,UINT32_C(0x2205c0),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2205c1): { /* mov es, word ptr [0x6b8e] */ tick(s,UINT32_C(0x2205c1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b8e))&65535u)),16)); }
case UINT32_C(0x2205c5): { /* cmp byte ptr es:[0x1782], 7 */ tick(s,UINT32_C(0x2205c5),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x2205cb): { /* jne 0x2205d2 */ tick(s,UINT32_C(0x2205cb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2205d2))&65535u));return;} }
case UINT32_C(0x2205cd): { /* mov al, 1 */ tick(s,UINT32_C(0x2205cd),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2205cf): { /* jmp 0x2205d4 */ if(rd(s,UINT32_C(0x2205cf),16)==0x9090){record_tick(s,UINT32_C(0x2205cf));record_tick(s,UINT32_C(0x2205d0));s->ip=UINT32_C(0x2205d1);return;}tick(s,UINT32_C(0x2205cf),2); s->ip=(sb(s,CS)+((UINT32_C(0x2205d4))&65535u));return; }
case UINT32_C(0x2205d1): { /* nop  */ tick(s,UINT32_C(0x2205d1),1);  }
case UINT32_C(0x2205d2): { /* sub al, al */ tick(s,UINT32_C(0x2205d2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2205d4): { /* mov byte ptr [bp - 0xe12], al */ tick(s,UINT32_C(0x2205d4),4); wr(s,(sb(s,2)+((UINT32_C(0xfffff1ee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2205d8): { /* mov al, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x2205d8),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2205dc): { /* mov byte ptr [bp - 0xe14], al */ tick(s,UINT32_C(0x2205dc),4); wr(s,(sb(s,2)+((UINT32_C(0xfffff1ec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2205e0): { /* mov di, 1 */ tick(s,UINT32_C(0x2205e0),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2205e3): { /* jmp 0x22060b */ if(rd(s,UINT32_C(0x2205e3),16)==0x9090){record_tick(s,UINT32_C(0x2205e3));record_tick(s,UINT32_C(0x2205e4));s->ip=UINT32_C(0x2205e5);return;}tick(s,UINT32_C(0x2205e3),2); s->ip=(sb(s,CS)+((UINT32_C(0x22060b))&65535u));return; }
case UINT32_C(0x2205e5): { /* nop  */ tick(s,UINT32_C(0x2205e5),1);  }
case UINT32_C(0x2205e6): { /* inc di */ tick(s,UINT32_C(0x2205e6),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2205e7): { /* mov es, word ptr [0x6b72] */ tick(s,UINT32_C(0x2205e7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b72))&65535u)),16)); }
case UINT32_C(0x2205eb): { /* les bx, ptr es:[0x3f06] */ tick(s,UINT32_C(0x2205eb),5); uint32_t a=(sb(s,0)+((UINT32_C(0x3f06))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2205f0): { /* mov al, byte ptr es:[bx + 3] */ tick(s,UINT32_C(0x2205f0),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2205f4): { /* sub ah, ah */ tick(s,UINT32_C(0x2205f4),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2205f6): { /* shl ax, 1 */ tick(s,UINT32_C(0x2205f6),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2205f8): { /* mov es, word ptr [0x6b90] */ tick(s,UINT32_C(0x2205f8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b90))&65535u)),16)); }
case UINT32_C(0x2205fc): { /* add word ptr es:[2], ax */ tick(s,UINT32_C(0x2205fc),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2))&65535u)),v,16); }
case UINT32_C(0x220601): { /* mov es, word ptr [0x6b72] */ tick(s,UINT32_C(0x220601),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b72))&65535u)),16)); }
case UINT32_C(0x220605): { /* add word ptr es:[0x3f06], 0x16 */ tick(s,UINT32_C(0x220605),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3f06))&65535u)),16),b=UINT32_C(0x16),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x3f06))&65535u)),v,16); }
case UINT32_C(0x22060b): { /* mov es, word ptr [0x6b70] */ tick(s,UINT32_C(0x22060b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b70))&65535u)),16)); }
case UINT32_C(0x22060f): { /* mov al, byte ptr es:[0x3493] */ tick(s,UINT32_C(0x22060f),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3493))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220613): { /* sub ah, ah */ tick(s,UINT32_C(0x220613),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x220615): { /* cmp ax, di */ tick(s,UINT32_C(0x220615),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x220617): { /* jge 0x22061c */ tick(s,UINT32_C(0x220617),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x22061c))&65535u));return;} }
case UINT32_C(0x220619): { /* jmp 0x2209b8 */ tick(s,UINT32_C(0x220619),3); s->ip=(sb(s,CS)+((UINT32_C(0x2209b8))&65535u));return; }
case UINT32_C(0x22061c): { /* mov al, byte ptr [bp - 0xe14] */ tick(s,UINT32_C(0x22061c),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffff1ec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220620): { /* mov es, word ptr [0x6b8e] */ tick(s,UINT32_C(0x220620),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b8e))&65535u)),16)); }
case UINT32_C(0x220624): { /* mov byte ptr es:[0x1782], al */ tick(s,UINT32_C(0x220624),4); wr(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x220628): { /* cmp al, 7 */ tick(s,UINT32_C(0x220628),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x22062a): { /* je 0x22062f */ tick(s,UINT32_C(0x22062a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22062f))&65535u));return;} }
case UINT32_C(0x22062c): { /* jmp 0x2206b2 */ tick(s,UINT32_C(0x22062c),3); s->ip=(sb(s,CS)+((UINT32_C(0x2206b2))&65535u));return; }
case UINT32_C(0x22062f): { /* mov es, word ptr [0x6b72] */ tick(s,UINT32_C(0x22062f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b72))&65535u)),16)); }
case UINT32_C(0x220633): { /* les bx, ptr es:[0x3f06] */ tick(s,UINT32_C(0x220633),5); uint32_t a=(sb(s,0)+((UINT32_C(0x3f06))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220638): { /* cmp byte ptr es:[bx + 1], 0xc */ tick(s,UINT32_C(0x220638),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x22063d): { /* je 0x2206b2 */ tick(s,UINT32_C(0x22063d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2206b2))&65535u));return;} }
case UINT32_C(0x22063f): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x22063f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220642): { /* jmp 0x220690 */ if(rd(s,UINT32_C(0x220642),16)==0x9090){record_tick(s,UINT32_C(0x220642));record_tick(s,UINT32_C(0x220643));s->ip=UINT32_C(0x220644);return;}tick(s,UINT32_C(0x220642),2); s->ip=(sb(s,CS)+((UINT32_C(0x220690))&65535u));return; }
case UINT32_C(0x220644): { /* nop  */ tick(s,UINT32_C(0x220644),1);  }
case UINT32_C(0x220645): { /* nop  */ tick(s,UINT32_C(0x220645),1);  }
case UINT32_C(0x220646): { /* mov es, word ptr [0x6b8e] */ tick(s,UINT32_C(0x220646),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b8e))&65535u)),16)); }
case UINT32_C(0x22064a): { /* mov byte ptr es:[0x1782], 0 */ tick(s,UINT32_C(0x22064a),6); wr(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x220650): { /* jmp 0x2206b2 */ if(rd(s,UINT32_C(0x220650),16)==0x9090){record_tick(s,UINT32_C(0x220650));record_tick(s,UINT32_C(0x220651));s->ip=UINT32_C(0x220652);return;}tick(s,UINT32_C(0x220650),2); s->ip=(sb(s,CS)+((UINT32_C(0x2206b2))&65535u));return; }
case UINT32_C(0x220652): { /* mov es, word ptr [0x6b8e] */ tick(s,UINT32_C(0x220652),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b8e))&65535u)),16)); }
case UINT32_C(0x220656): { /* mov byte ptr es:[0x1782], 1 */ tick(s,UINT32_C(0x220656),6); wr(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x22065c): { /* jmp 0x2206b2 */ if(rd(s,UINT32_C(0x22065c),16)==0x9090){record_tick(s,UINT32_C(0x22065c));record_tick(s,UINT32_C(0x22065d));s->ip=UINT32_C(0x22065e);return;}tick(s,UINT32_C(0x22065c),2); s->ip=(sb(s,CS)+((UINT32_C(0x2206b2))&65535u));return; }
case UINT32_C(0x22065e): { /* mov es, word ptr [0x6b8e] */ tick(s,UINT32_C(0x22065e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b8e))&65535u)),16)); }
case UINT32_C(0x220662): { /* mov byte ptr es:[0x1782], 2 */ tick(s,UINT32_C(0x220662),6); wr(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x220668): { /* jmp 0x2206b2 */ if(rd(s,UINT32_C(0x220668),16)==0x9090){record_tick(s,UINT32_C(0x220668));record_tick(s,UINT32_C(0x220669));s->ip=UINT32_C(0x22066a);return;}tick(s,UINT32_C(0x220668),2); s->ip=(sb(s,CS)+((UINT32_C(0x2206b2))&65535u));return; }
case UINT32_C(0x22066a): { /* mov es, word ptr [0x6b8e] */ tick(s,UINT32_C(0x22066a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b8e))&65535u)),16)); }
case UINT32_C(0x22066e): { /* mov byte ptr es:[0x1782], 3 */ tick(s,UINT32_C(0x22066e),6); wr(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),UINT32_C(0x3),8); }
case UINT32_C(0x220674): { /* jmp 0x2206b2 */ if(rd(s,UINT32_C(0x220674),16)==0x9090){record_tick(s,UINT32_C(0x220674));record_tick(s,UINT32_C(0x220675));s->ip=UINT32_C(0x220676);return;}tick(s,UINT32_C(0x220674),2); s->ip=(sb(s,CS)+((UINT32_C(0x2206b2))&65535u));return; }
case UINT32_C(0x220676): { /* mov es, word ptr [0x6b8e] */ tick(s,UINT32_C(0x220676),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b8e))&65535u)),16)); }
case UINT32_C(0x22067a): { /* mov byte ptr es:[0x1782], 5 */ tick(s,UINT32_C(0x22067a),6); wr(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),UINT32_C(0x5),8); }
case UINT32_C(0x220680): { /* jmp 0x2206b2 */ if(rd(s,UINT32_C(0x220680),16)==0x9090){record_tick(s,UINT32_C(0x220680));record_tick(s,UINT32_C(0x220681));s->ip=UINT32_C(0x220682);return;}tick(s,UINT32_C(0x220680),2); s->ip=(sb(s,CS)+((UINT32_C(0x2206b2))&65535u));return; }
case UINT32_C(0x220682): { /* mov es, word ptr [0x6b8e] */ tick(s,UINT32_C(0x220682),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b8e))&65535u)),16)); }
case UINT32_C(0x220686): { /* mov byte ptr es:[0x1782], 6 */ tick(s,UINT32_C(0x220686),6); wr(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),UINT32_C(0x6),8); }
case UINT32_C(0x22068c): { /* jmp 0x2206b2 */ if(rd(s,UINT32_C(0x22068c),16)==0x9090){record_tick(s,UINT32_C(0x22068c));record_tick(s,UINT32_C(0x22068d));s->ip=UINT32_C(0x22068e);return;}tick(s,UINT32_C(0x22068c),2); s->ip=(sb(s,CS)+((UINT32_C(0x2206b2))&65535u));return; }
case UINT32_C(0x22068e): { /* jmp 0x2206b2 */ if(rd(s,UINT32_C(0x22068e),16)==0x9090){record_tick(s,UINT32_C(0x22068e));record_tick(s,UINT32_C(0x22068f));s->ip=UINT32_C(0x220690);return;}tick(s,UINT32_C(0x22068e),2); s->ip=(sb(s,CS)+((UINT32_C(0x2206b2))&65535u));return; }
case UINT32_C(0x220690): { /* cmp ax, 0x40 */ tick(s,UINT32_C(0x220690),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x40),v=alu(s,2,a,b,16); }
case UINT32_C(0x220693): { /* je 0x220682 */ tick(s,UINT32_C(0x220693),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220682))&65535u));return;} }
case UINT32_C(0x220695): { /* ja 0x2206b2 */ tick(s,UINT32_C(0x220695),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2206b2))&65535u));return;} }
case UINT32_C(0x220697): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x220697),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x220699): { /* je 0x220676 */ tick(s,UINT32_C(0x220699),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220676))&65535u));return;} }
case UINT32_C(0x22069b): { /* jg 0x2206b0 */ tick(s,UINT32_C(0x22069b),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2206b0))&65535u));return;} }
case UINT32_C(0x22069d): { /* dec al */ tick(s,UINT32_C(0x22069d),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22069f): { /* je 0x220646 */ tick(s,UINT32_C(0x22069f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220646))&65535u));return;} }
case UINT32_C(0x2206a1): { /* dec al */ tick(s,UINT32_C(0x2206a1),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2206a3): { /* je 0x220652 */ tick(s,UINT32_C(0x2206a3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220652))&65535u));return;} }
case UINT32_C(0x2206a5): { /* sub al, 2 */ tick(s,UINT32_C(0x2206a5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2206a7): { /* je 0x22065e */ tick(s,UINT32_C(0x2206a7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22065e))&65535u));return;} }
case UINT32_C(0x2206a9): { /* sub al, 4 */ tick(s,UINT32_C(0x2206a9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2206ab): { /* je 0x22066a */ tick(s,UINT32_C(0x2206ab),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22066a))&65535u));return;} }
case UINT32_C(0x2206ad): { /* jmp 0x2206b2 */ if(rd(s,UINT32_C(0x2206ad),16)==0x9090){record_tick(s,UINT32_C(0x2206ad));record_tick(s,UINT32_C(0x2206ae));s->ip=UINT32_C(0x2206af);return;}tick(s,UINT32_C(0x2206ad),2); s->ip=(sb(s,CS)+((UINT32_C(0x2206b2))&65535u));return; }
case UINT32_C(0x2206af): { /* nop  */ tick(s,UINT32_C(0x2206af),1);  }
case UINT32_C(0x2206b0): { /* jmp 0x2206b2 */ if(rd(s,UINT32_C(0x2206b0),16)==0x9090){record_tick(s,UINT32_C(0x2206b0));record_tick(s,UINT32_C(0x2206b1));s->ip=UINT32_C(0x2206b2);return;}tick(s,UINT32_C(0x2206b0),2); s->ip=(sb(s,CS)+((UINT32_C(0x2206b2))&65535u));return; }
case UINT32_C(0x2206b2): { /* mov es, word ptr [0x6b8e] */ tick(s,UINT32_C(0x2206b2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b8e))&65535u)),16)); }
case UINT32_C(0x2206b6): { /* cmp byte ptr es:[0x1782], 7 */ tick(s,UINT32_C(0x2206b6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x2206bc): { /* jne 0x2206ce */ tick(s,UINT32_C(0x2206bc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2206ce))&65535u));return;} }
case UINT32_C(0x2206be): { /* mov es, word ptr [0x6b72] */ tick(s,UINT32_C(0x2206be),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b72))&65535u)),16)); }
case UINT32_C(0x2206c2): { /* les bx, ptr es:[0x3f06] */ tick(s,UINT32_C(0x2206c2),5); uint32_t a=(sb(s,0)+((UINT32_C(0x3f06))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2206c7): { /* cmp byte ptr es:[bx + 1], 0xc */ tick(s,UINT32_C(0x2206c7),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x2206cc): { /* jne 0x2206fa */ tick(s,UINT32_C(0x2206cc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2206fa))&65535u));return;} }
case UINT32_C(0x2206ce): { /* mov es, word ptr [0x6b72] */ tick(s,UINT32_C(0x2206ce),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b72))&65535u)),16)); }
case UINT32_C(0x2206d2): { /* les bx, ptr es:[0x3f06] */ tick(s,UINT32_C(0x2206d2),5); uint32_t a=(sb(s,0)+((UINT32_C(0x3f06))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2206d7): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2206d7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2206da): { /* sub ah, ah */ tick(s,UINT32_C(0x2206da),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2206dc): { /* mov es, word ptr [0x6b8e] */ tick(s,UINT32_C(0x2206dc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b8e))&65535u)),16)); }
case UINT32_C(0x2206e0): { /* mov cl, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x2206e0),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2206e5): { /* mov dx, 1 */ tick(s,UINT32_C(0x2206e5),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2206e8): { /* shl dx, cl */ tick(s,UINT32_C(0x2206e8),2); uint32_t v=shift(s,0,((s->r[2] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2206ea): { /* test dx, ax */ tick(s,UINT32_C(0x2206ea),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x2206ec): { /* je 0x2206f6 */ tick(s,UINT32_C(0x2206ec),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2206f6))&65535u));return;} }
case UINT32_C(0x2206ee): { /* mov byte ptr [bp - 0xe12], 1 */ tick(s,UINT32_C(0x2206ee),5); wr(s,(sb(s,2)+((UINT32_C(0xfffff1ee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2206f3): { /* jmp 0x2206fa */ if(rd(s,UINT32_C(0x2206f3),16)==0x9090){record_tick(s,UINT32_C(0x2206f3));record_tick(s,UINT32_C(0x2206f4));s->ip=UINT32_C(0x2206f5);return;}tick(s,UINT32_C(0x2206f3),2); s->ip=(sb(s,CS)+((UINT32_C(0x2206fa))&65535u));return; }
case UINT32_C(0x2206f5): { /* nop  */ tick(s,UINT32_C(0x2206f5),1);  }
case UINT32_C(0x2206f6): { /* jmp 0x2205e6 */ tick(s,UINT32_C(0x2206f6),3); s->ip=(sb(s,CS)+((UINT32_C(0x2205e6))&65535u));return; }
case UINT32_C(0x2206f9): { /* nop  */ tick(s,UINT32_C(0x2206f9),1);  }
case UINT32_C(0x2206fa): { /* mov es, word ptr [0x6b72] */ tick(s,UINT32_C(0x2206fa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b72))&65535u)),16)); }
case UINT32_C(0x2206fe): { /* mov es, word ptr es:[0x3f08] */ tick(s,UINT32_C(0x2206fe),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x3f08))&65535u)),16)); }
case UINT32_C(0x220703): { /* cmp byte ptr es:[bx + 2], 0 */ tick(s,UINT32_C(0x220703),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x220708): { /* jne 0x22070c */ tick(s,UINT32_C(0x220708),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22070c))&65535u));return;} }
case UINT32_C(0x22070a): { /* sub si, si */ tick(s,UINT32_C(0x22070a),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22070c): { /* mov es, word ptr [0x6b72] */ tick(s,UINT32_C(0x22070c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b72))&65535u)),16)); }
case UINT32_C(0x220710): { /* mov es, word ptr es:[0x3f08] */ tick(s,UINT32_C(0x220710),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x3f08))&65535u)),16)); }
case UINT32_C(0x220715): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x220715),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220719): { /* sub ah, ah */ tick(s,UINT32_C(0x220719),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x22071b): { /* cmp ax, si */ tick(s,UINT32_C(0x22071b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x22071d): { /* je 0x220722 */ tick(s,UINT32_C(0x22071d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220722))&65535u));return;} }
case UINT32_C(0x22071f): { /* jmp 0x2205e6 */ tick(s,UINT32_C(0x22071f),3); s->ip=(sb(s,CS)+((UINT32_C(0x2205e6))&65535u));return; }
case UINT32_C(0x220722): { /* mov es, word ptr [0x6b6e] */ tick(s,UINT32_C(0x220722),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6e))&65535u)),16)); }
case UINT32_C(0x220726): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x220726),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22072c): { /* je 0x220732 */ tick(s,UINT32_C(0x22072c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220732))&65535u));return;} }
case UINT32_C(0x22072e): { /* push cs */ tick(s,UINT32_C(0x22072e),1); push(s,s->seg[1],16); }
case UINT32_C(0x22072f): { /* call 0x2202e2 */ tick(s,UINT32_C(0x22072f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2202e2))&65535u));push(s,UINT32_C(0x732),16);s->ip=target;return; }
case UINT32_C(0x220732): { /* mov es, word ptr [0x6b72] */ tick(s,UINT32_C(0x220732),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b72))&65535u)),16)); }
case UINT32_C(0x220736): { /* les bx, ptr es:[0x3f06] */ tick(s,UINT32_C(0x220736),5); uint32_t a=(sb(s,0)+((UINT32_C(0x3f06))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x22073b): { /* mov al, byte ptr es:[bx + 3] */ tick(s,UINT32_C(0x22073b),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22073f): { /* shl al, 1 */ tick(s,UINT32_C(0x22073f),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x1),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220741): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x220741),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x220745): { /* mov byte ptr es:[0x2d4f], al */ tick(s,UINT32_C(0x220745),4); wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x220749): { /* mov word ptr [bp - 0xe16], 0 */ tick(s,UINT32_C(0x220749),6); wr(s,(sb(s,2)+((UINT32_C(0xfffff1ea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x22074f): { /* jmp 0x220756 */ if(rd(s,UINT32_C(0x22074f),16)==0x9090){record_tick(s,UINT32_C(0x22074f));record_tick(s,UINT32_C(0x220750));s->ip=UINT32_C(0x220751);return;}tick(s,UINT32_C(0x22074f),2); s->ip=(sb(s,CS)+((UINT32_C(0x220756))&65535u));return; }
case UINT32_C(0x220751): { /* nop  */ tick(s,UINT32_C(0x220751),1);  }
case UINT32_C(0x220752): { /* inc word ptr [bp - 0xe16] */ tick(s,UINT32_C(0x220752),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffff1ea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffff1ea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x220756): { /* cmp word ptr [bp - 0xe16], si */ tick(s,UINT32_C(0x220756),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffff1ea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x22075a): { /* jl 0x22075f */ tick(s,UINT32_C(0x22075a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x22075f))&65535u));return;} }
case UINT32_C(0x22075c): { /* jmp 0x2207e8 */ tick(s,UINT32_C(0x22075c),3); s->ip=(sb(s,CS)+((UINT32_C(0x2207e8))&65535u));return; }
case UINT32_C(0x22075f): { /* mov ax, word ptr [bp - 0xe16] */ tick(s,UINT32_C(0x22075f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffff1ea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220763): { /* shl ax, 2 */ tick(s,UINT32_C(0x220763),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220766): { /* mov es, word ptr [0x6b72] */ tick(s,UINT32_C(0x220766),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b72))&65535u)),16)); }
case UINT32_C(0x22076a): { /* les bx, ptr es:[0x3f06] */ tick(s,UINT32_C(0x22076a),5); uint32_t a=(sb(s,0)+((UINT32_C(0x3f06))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x22076f): { /* add bx, ax */ tick(s,UINT32_C(0x22076f),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220771): { /* cmp byte ptr es:[bx + 6], 3 */ tick(s,UINT32_C(0x220771),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x220776): { /* jne 0x22079a */ tick(s,UINT32_C(0x220776),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22079a))&65535u));return;} }
case UINT32_C(0x220778): { /* lea ax, [bx + 6] */ tick(s,UINT32_C(0x220778),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22077b): { /* push es */ tick(s,UINT32_C(0x22077b),1); push(s,s->seg[0],16); }
case UINT32_C(0x22077c): { /* push ax */ tick(s,UINT32_C(0x22077c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22077d): { /* imul ax, word ptr [bp - 0xe16], 0x4be */ tick(s,UINT32_C(0x22077d),6); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffff1ea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x4be);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220783): { /* add ax, 0 */ tick(s,UINT32_C(0x220783),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220786): { /* push 0x2a0 */ tick(s,UINT32_C(0x220786),3); push(s,UINT32_C(0x2a0),16); }
case UINT32_C(0x220789): { /* push ax */ tick(s,UINT32_C(0x220789),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22078a): { /* push cs */ tick(s,UINT32_C(0x22078a),1); push(s,s->seg[1],16); }
case UINT32_C(0x22078b): { /* call 0x2209d8 */ tick(s,UINT32_C(0x22078b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2209d8))&65535u));push(s,UINT32_C(0x78e),16);s->ip=target;return; }
case UINT32_C(0x22078e): { /* add sp, 8 */ tick(s,UINT32_C(0x22078e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220791): { /* or al, al */ tick(s,UINT32_C(0x220791),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220793): { /* jne 0x220798 */ tick(s,UINT32_C(0x220793),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220798))&65535u));return;} }
case UINT32_C(0x220795): { /* jmp 0x2209b4 */ tick(s,UINT32_C(0x220795),3); s->ip=(sb(s,CS)+((UINT32_C(0x2209b4))&65535u));return; }
case UINT32_C(0x220798): { /* jmp 0x2207e4 */ if(rd(s,UINT32_C(0x220798),16)==0x9090){record_tick(s,UINT32_C(0x220798));record_tick(s,UINT32_C(0x220799));s->ip=UINT32_C(0x22079a);return;}tick(s,UINT32_C(0x220798),2); s->ip=(sb(s,CS)+((UINT32_C(0x2207e4))&65535u));return; }
case UINT32_C(0x22079a): { /* mov es, word ptr [0x6b76] */ tick(s,UINT32_C(0x22079a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b76))&65535u)),16)); }
case UINT32_C(0x22079e): { /* imul bx, word ptr [bp - 0xe16], 0x4be */ tick(s,UINT32_C(0x22079e),6); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffff1ea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x4be);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2207a4): { /* mov byte ptr es:[bx + 1], 0 */ tick(s,UINT32_C(0x2207a4),6); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2207aa): { /* mov al, byte ptr [bp - 0xe16] */ tick(s,UINT32_C(0x2207aa),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffff1ea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2207ae): { /* push ax */ tick(s,UINT32_C(0x2207ae),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2207af): { /* mov ax, si */ tick(s,UINT32_C(0x2207af),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2207b1): { /* push ax */ tick(s,UINT32_C(0x2207b1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2207b2): { /* mov es, word ptr [0x6b72] */ tick(s,UINT32_C(0x2207b2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b72))&65535u)),16)); }
case UINT32_C(0x2207b6): { /* mov ax, word ptr es:[0x3f06] */ tick(s,UINT32_C(0x2207b6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3f06))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2207ba): { /* mov dx, word ptr es:[0x3f08] */ tick(s,UINT32_C(0x2207ba),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3f08))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2207bf): { /* mov cx, word ptr [bp - 0xe16] */ tick(s,UINT32_C(0x2207bf),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffff1ea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2207c3): { /* shl cx, 2 */ tick(s,UINT32_C(0x2207c3),3); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2207c6): { /* add ax, cx */ tick(s,UINT32_C(0x2207c6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2207c8): { /* add ax, 6 */ tick(s,UINT32_C(0x2207c8),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2207cb): { /* push dx */ tick(s,UINT32_C(0x2207cb),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2207cc): { /* push ax */ tick(s,UINT32_C(0x2207cc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2207cd): { /* add bx, 0 */ tick(s,UINT32_C(0x2207cd),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2207d1): { /* push 0x2a0 */ tick(s,UINT32_C(0x2207d1),3); push(s,UINT32_C(0x2a0),16); }
case UINT32_C(0x2207d4): { /* push bx */ tick(s,UINT32_C(0x2207d4),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2207d5): { /* push cs */ tick(s,UINT32_C(0x2207d5),1); push(s,s->seg[1],16); }
case UINT32_C(0x2207d6): { /* call 0x221434 */ tick(s,UINT32_C(0x2207d6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x221434))&65535u));push(s,UINT32_C(0x7d9),16);s->ip=target;return; }
case UINT32_C(0x2207d9): { /* add sp, 0xc */ tick(s,UINT32_C(0x2207d9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2207dc): { /* or ax, ax */ tick(s,UINT32_C(0x2207dc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2207de): { /* jne 0x2207e4 */ tick(s,UINT32_C(0x2207de),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2207e4))&65535u));return;} }
case UINT32_C(0x2207e0): { /* jmp 0x2209b4 */ tick(s,UINT32_C(0x2207e0),3); s->ip=(sb(s,CS)+((UINT32_C(0x2209b4))&65535u));return; }
case UINT32_C(0x2207e3): { /* nop  */ tick(s,UINT32_C(0x2207e3),1);  }
case UINT32_C(0x2207e4): { /* jmp 0x220752 */ tick(s,UINT32_C(0x2207e4),3); s->ip=(sb(s,CS)+((UINT32_C(0x220752))&65535u));return; }
case UINT32_C(0x2207e7): { /* nop  */ tick(s,UINT32_C(0x2207e7),1);  }
case UINT32_C(0x2207e8): { /* mov es, word ptr [0x6b94] */ tick(s,UINT32_C(0x2207e8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b94))&65535u)),16)); }
case UINT32_C(0x2207ec): { /* cmp word ptr es:[0x44], 0 */ tick(s,UINT32_C(0x2207ec),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x44))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2207f2): { /* je 0x220801 */ tick(s,UINT32_C(0x2207f2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220801))&65535u));return;} }
case UINT32_C(0x2207f4): { /* push word ptr es:[0x44] */ tick(s,UINT32_C(0x2207f4),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x44))&65535u)),16),16); }
case UINT32_C(0x2207f9): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2207f9),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x7fe),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2207fe): { /* add sp, 2 */ tick(s,UINT32_C(0x2207fe),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220801): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x220801),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x220804): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x220804),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x809),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x220809): { /* add sp, 2 */ tick(s,UINT32_C(0x220809),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22080c): { /* mov es, word ptr [0x6b68] */ tick(s,UINT32_C(0x22080c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b68))&65535u)),16)); }
case UINT32_C(0x220810): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x220810),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x220816): { /* jne 0x22081a */ tick(s,UINT32_C(0x220816),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22081a))&65535u));return;} }
case UINT32_C(0x220818): { /* je 0x22083a */ tick(s,UINT32_C(0x220818),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22083a))&65535u));return;} }
case UINT32_C(0x22081a): { /* mov es, word ptr [0x6b96] */ tick(s,UINT32_C(0x22081a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b96))&65535u)),16)); }
case UINT32_C(0x22081e): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x22081e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x220824): { /* je 0x220832 */ tick(s,UINT32_C(0x220824),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220832))&65535u));return;} }
case UINT32_C(0x220826): { /* mov es, word ptr [0x6b98] */ tick(s,UINT32_C(0x220826),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b98))&65535u)),16)); }
case UINT32_C(0x22082a): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x22082a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x220830): { /* je 0x22083a */ tick(s,UINT32_C(0x220830),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22083a))&65535u));return;} }
case UINT32_C(0x220832): { /* mov word ptr [bp - 0xe1a], 1 */ tick(s,UINT32_C(0x220832),6); wr(s,(sb(s,2)+((UINT32_C(0xfffff1e6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x220838): { /* jmp 0x220840 */ if(rd(s,UINT32_C(0x220838),16)==0x9090){record_tick(s,UINT32_C(0x220838));record_tick(s,UINT32_C(0x220839));s->ip=UINT32_C(0x22083a);return;}tick(s,UINT32_C(0x220838),2); s->ip=(sb(s,CS)+((UINT32_C(0x220840))&65535u));return; }
case UINT32_C(0x22083a): { /* mov word ptr [bp - 0xe1a], 0 */ tick(s,UINT32_C(0x22083a),6); wr(s,(sb(s,2)+((UINT32_C(0xfffff1e6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x220840): { /* mov al, byte ptr [bp - 0xe1a] */ tick(s,UINT32_C(0x220840),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffff1e6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220844): { /* push ax */ tick(s,UINT32_C(0x220844),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220845): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x220845),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x84a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x22084a): { /* add sp, 2 */ tick(s,UINT32_C(0x22084a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22084d): { /* mov es, word ptr [0x6b6a] */ tick(s,UINT32_C(0x22084d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6a))&65535u)),16)); }
case UINT32_C(0x220851): { /* push word ptr es:[0xad6] */ tick(s,UINT32_C(0x220851),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),16); }
case UINT32_C(0x220856): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x220856),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x85b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x22085b): { /* add sp, 2 */ tick(s,UINT32_C(0x22085b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22085e): { /* mov es, word ptr [0x6b6c] */ tick(s,UINT32_C(0x22085e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6c))&65535u)),16)); }
case UINT32_C(0x220862): { /* push word ptr es:[0xd34] */ tick(s,UINT32_C(0x220862),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),16); }
case UINT32_C(0x220867): { /* push word ptr es:[0xd32] */ tick(s,UINT32_C(0x220867),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),16); }
case UINT32_C(0x22086c): { /* lcall 0x230, 0x38c */ tick(s,UINT32_C(0x22086c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x38c);push(s,s->seg[CS],16);push(s,UINT32_C(0x871),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x220871): { /* add sp, 4 */ tick(s,UINT32_C(0x220871),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220874): { /* mov es, word ptr [0x6b72] */ tick(s,UINT32_C(0x220874),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b72))&65535u)),16)); }
case UINT32_C(0x220878): { /* push word ptr es:[0x3f08] */ tick(s,UINT32_C(0x220878),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3f08))&65535u)),16),16); }
case UINT32_C(0x22087d): { /* push word ptr es:[0x3f06] */ tick(s,UINT32_C(0x22087d),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3f06))&65535u)),16),16); }
case UINT32_C(0x220882): { /* lcall 0x230, 0x38c */ tick(s,UINT32_C(0x220882),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x38c);push(s,s->seg[CS],16);push(s,UINT32_C(0x887),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x220887): { /* add sp, 4 */ tick(s,UINT32_C(0x220887),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22088a): { /* mov es, word ptr [0x6b90] */ tick(s,UINT32_C(0x22088a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b90))&65535u)),16)); }
case UINT32_C(0x22088e): { /* push word ptr es:[4] */ tick(s,UINT32_C(0x22088e),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4))&65535u)),16),16); }
case UINT32_C(0x220893): { /* push word ptr es:[2] */ tick(s,UINT32_C(0x220893),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2))&65535u)),16),16); }
case UINT32_C(0x220898): { /* lcall 0x230, 0x38c */ tick(s,UINT32_C(0x220898),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x38c);push(s,s->seg[CS],16);push(s,UINT32_C(0x89d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x22089d): { /* add sp, 4 */ tick(s,UINT32_C(0x22089d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2208a0): { /* mov ax, si */ tick(s,UINT32_C(0x2208a0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2208a2): { /* mov es, word ptr [0x6b9a] */ tick(s,UINT32_C(0x2208a2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b9a))&65535u)),16)); }
case UINT32_C(0x2208a6): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x2208a6),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2208ab): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x2208ab),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2208ae): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x2208ae),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x2208b2): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x2208b2),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2208b6): { /* mov es, word ptr [0x6b9a] */ tick(s,UINT32_C(0x2208b6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b9a))&65535u)),16)); }
case UINT32_C(0x2208ba): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x2208ba),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x2208bf): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x2208bf),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2208c4): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x2208c4),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2208c7): { /* mov es, word ptr [0x6b9a] */ tick(s,UINT32_C(0x2208c7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b9a))&65535u)),16)); }
case UINT32_C(0x2208cb): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x2208cb),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x2208d0): { /* mov es, word ptr [0x6b6e] */ tick(s,UINT32_C(0x2208d0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6e))&65535u)),16)); }
case UINT32_C(0x2208d4): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x2208d4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2208da): { /* je 0x22094f */ tick(s,UINT32_C(0x2208da),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22094f))&65535u));return;} }
case UINT32_C(0x2208dc): { /* lea ax, [bp - 0xe1e] */ tick(s,UINT32_C(0x2208dc),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffff1e2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2208e0): { /* push ss */ tick(s,UINT32_C(0x2208e0),1); push(s,s->seg[2],16); }
case UINT32_C(0x2208e1): { /* push ax */ tick(s,UINT32_C(0x2208e1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2208e2): { /* lea cx, [bp - 0xe22] */ tick(s,UINT32_C(0x2208e2),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffff1de) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2208e6): { /* push ss */ tick(s,UINT32_C(0x2208e6),1); push(s,s->seg[2],16); }
case UINT32_C(0x2208e7): { /* push cx */ tick(s,UINT32_C(0x2208e7),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2208e8): { /* lea dx, [bp - 0xe10] */ tick(s,UINT32_C(0x2208e8),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffff1f0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2208ec): { /* push ss */ tick(s,UINT32_C(0x2208ec),1); push(s,s->seg[2],16); }
case UINT32_C(0x2208ed): { /* push dx */ tick(s,UINT32_C(0x2208ed),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2208ee): { /* push cs */ tick(s,UINT32_C(0x2208ee),1); push(s,s->seg[1],16); }
case UINT32_C(0x2208ef): { /* call 0x22007a */ tick(s,UINT32_C(0x2208ef),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x22007a))&65535u));push(s,UINT32_C(0x8f2),16);s->ip=target;return; }
case UINT32_C(0x2208f2): { /* add sp, 0xc */ tick(s,UINT32_C(0x2208f2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2208f5): { /* mov byte ptr [bp - 0xe1c], al */ tick(s,UINT32_C(0x2208f5),4); wr(s,(sb(s,2)+((UINT32_C(0xfffff1e4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2208f9): { /* sub ah, ah */ tick(s,UINT32_C(0x2208f9),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2208fb): { /* push ax */ tick(s,UINT32_C(0x2208fb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2208fc): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2208fc),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x901),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x220901): { /* add sp, 2 */ tick(s,UINT32_C(0x220901),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220904): { /* cmp byte ptr [bp - 0xe1c], 0 */ tick(s,UINT32_C(0x220904),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffff1e4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x220909): { /* je 0x22093c */ tick(s,UINT32_C(0x220909),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22093c))&65535u));return;} }
case UINT32_C(0x22090b): { /* push word ptr [bp - 0xe1e] */ tick(s,UINT32_C(0x22090b),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffff1e2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x22090f): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x22090f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x220913): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x220913),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220917): { /* sub ah, ah */ tick(s,UINT32_C(0x220917),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x220919): { /* push 0 */ tick(s,UINT32_C(0x220919),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x22091b): { /* push ax */ tick(s,UINT32_C(0x22091b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22091c): { /* push word ptr [bp - 0xe20] */ tick(s,UINT32_C(0x22091c),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffff1e0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x220920): { /* push word ptr [bp - 0xe22] */ tick(s,UINT32_C(0x220920),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffff1de) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x220924): { /* push 2 */ tick(s,UINT32_C(0x220924),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x220926): { /* push 0x3e */ tick(s,UINT32_C(0x220926),2); push(s,UINT32_C(0x3e),16); }
case UINT32_C(0x220928): { /* lcall 0x250, 0x1038 */ tick(s,UINT32_C(0x220928),5); uint32_t selector=UINT32_C(0x250),offset=UINT32_C(0x1038);push(s,s->seg[CS],16);push(s,UINT32_C(0x92d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x22092d): { /* add sp, 0xe */ tick(s,UINT32_C(0x22092d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220930): { /* push dx */ tick(s,UINT32_C(0x220930),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220931): { /* push ax */ tick(s,UINT32_C(0x220931),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220932): { /* lcall 0x230, 0x38c */ tick(s,UINT32_C(0x220932),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x38c);push(s,s->seg[CS],16);push(s,UINT32_C(0x937),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x220937): { /* add sp, 4 */ tick(s,UINT32_C(0x220937),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22093a): { /* jmp 0x22094f */ if(rd(s,UINT32_C(0x22093a),16)==0x9090){record_tick(s,UINT32_C(0x22093a));record_tick(s,UINT32_C(0x22093b));s->ip=UINT32_C(0x22093c);return;}tick(s,UINT32_C(0x22093a),2); s->ip=(sb(s,CS)+((UINT32_C(0x22094f))&65535u));return; }
case UINT32_C(0x22093c): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x22093c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x220940): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x220940),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220944): { /* sub ah, ah */ tick(s,UINT32_C(0x220944),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x220946): { /* push ax */ tick(s,UINT32_C(0x220946),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220947): { /* lcall 0x250, 0xe72 */ tick(s,UINT32_C(0x220947),5); uint32_t selector=UINT32_C(0x250),offset=UINT32_C(0xe72);push(s,s->seg[CS],16);push(s,UINT32_C(0x94c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x22094c): { /* add sp, 2 */ tick(s,UINT32_C(0x22094c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22094f): { /* mov es, word ptr [0x6b8e] */ tick(s,UINT32_C(0x22094f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b8e))&65535u)),16)); }
case UINT32_C(0x220953): { /* mov al, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x220953),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220957): { /* mov es, word ptr [0x6b9a] */ tick(s,UINT32_C(0x220957),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b9a))&65535u)),16)); }
case UINT32_C(0x22095b): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x22095b),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220960): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x220960),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x220963): { /* mov es, word ptr [0x6b9a] */ tick(s,UINT32_C(0x220963),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b9a))&65535u)),16)); }
case UINT32_C(0x220967): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x220967),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x22096c): { /* mov word ptr [bp - 0xe16], 0 */ tick(s,UINT32_C(0x22096c),6); wr(s,(sb(s,2)+((UINT32_C(0xfffff1ea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x220972): { /* jmp 0x220978 */ if(rd(s,UINT32_C(0x220972),16)==0x9090){record_tick(s,UINT32_C(0x220972));record_tick(s,UINT32_C(0x220973));s->ip=UINT32_C(0x220974);return;}tick(s,UINT32_C(0x220972),2); s->ip=(sb(s,CS)+((UINT32_C(0x220978))&65535u));return; }
case UINT32_C(0x220974): { /* inc word ptr [bp - 0xe16] */ tick(s,UINT32_C(0x220974),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffff1ea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffff1ea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x220978): { /* cmp word ptr [bp - 0xe16], si */ tick(s,UINT32_C(0x220978),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffff1ea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x22097c): { /* jge 0x2209a2 */ tick(s,UINT32_C(0x22097c),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2209a2))&65535u));return;} }
case UINT32_C(0x22097e): { /* imul ax, word ptr [bp - 0xe16], 0x4b0 */ tick(s,UINT32_C(0x22097e),6); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffff1ea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x4b0);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220984): { /* lea cx, [bp - 0xe10] */ tick(s,UINT32_C(0x220984),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffff1f0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220988): { /* add ax, cx */ tick(s,UINT32_C(0x220988),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22098a): { /* push ss */ tick(s,UINT32_C(0x22098a),1); push(s,s->seg[2],16); }
case UINT32_C(0x22098b): { /* push ax */ tick(s,UINT32_C(0x22098b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22098c): { /* imul ax, word ptr [bp - 0xe16], 0x4be */ tick(s,UINT32_C(0x22098c),6); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffff1ea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x4be);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220992): { /* add ax, 0 */ tick(s,UINT32_C(0x220992),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220995): { /* push 0x2a0 */ tick(s,UINT32_C(0x220995),3); push(s,UINT32_C(0x2a0),16); }
case UINT32_C(0x220998): { /* push ax */ tick(s,UINT32_C(0x220998),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220999): { /* push cs */ tick(s,UINT32_C(0x220999),1); push(s,s->seg[1],16); }
case UINT32_C(0x22099a): { /* call 0x2227cc */ tick(s,UINT32_C(0x22099a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2227cc))&65535u));push(s,UINT32_C(0x99d),16);s->ip=target;return; }
case UINT32_C(0x22099d): { /* add sp, 8 */ tick(s,UINT32_C(0x22099d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2209a0): { /* jmp 0x220974 */ if(rd(s,UINT32_C(0x2209a0),16)==0x9090){record_tick(s,UINT32_C(0x2209a0));record_tick(s,UINT32_C(0x2209a1));s->ip=UINT32_C(0x2209a2);return;}tick(s,UINT32_C(0x2209a0),2); s->ip=(sb(s,CS)+((UINT32_C(0x220974))&65535u));return; }
case UINT32_C(0x2209a2): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x2209a2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x2209a6): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x2209a6),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2209aa): { /* sub ah, ah */ tick(s,UINT32_C(0x2209aa),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2209ac): { /* sub dx, dx */ tick(s,UINT32_C(0x2209ac),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2209ae): { /* pop ds */ tick(s,UINT32_C(0x2209ae),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2209af): { /* pop si */ tick(s,UINT32_C(0x2209af),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2209b0): { /* pop di */ tick(s,UINT32_C(0x2209b0),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2209b1): { /* leave  */ tick(s,UINT32_C(0x2209b1),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2209b2): { /* retf  */ tick(s,UINT32_C(0x2209b2),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2209b3): { /* nop  */ tick(s,UINT32_C(0x2209b3),1);  }
case UINT32_C(0x2209b4): { /* jmp 0x2205e6 */ tick(s,UINT32_C(0x2209b4),3); s->ip=(sb(s,CS)+((UINT32_C(0x2205e6))&65535u));return; }
case UINT32_C(0x2209b7): { /* nop  */ tick(s,UINT32_C(0x2209b7),1);  }
case UINT32_C(0x2209b8): { /* cmp byte ptr [bp - 0xe12], 1 */ tick(s,UINT32_C(0x2209b8),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffff1ee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2209bd): { /* sbb ax, ax */ tick(s,UINT32_C(0x2209bd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2209bf): { /* and al, 0xc5 */ tick(s,UINT32_C(0x2209bf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc5),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2209c1): { /* add ax, 0x58 */ tick(s,UINT32_C(0x2209c1),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x58),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2209c4): { /* push ax */ tick(s,UINT32_C(0x2209c4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2209c5): { /* push cs */ tick(s,UINT32_C(0x2209c5),1); push(s,s->seg[1],16); }
case UINT32_C(0x2209c6): { /* call 0x220004 */ tick(s,UINT32_C(0x2209c6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x220004))&65535u));push(s,UINT32_C(0x9c9),16);s->ip=target;return; }
case UINT32_C(0x2209c9): { /* add sp, 2 */ tick(s,UINT32_C(0x2209c9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2209cc): { /* cdq  */ tick(s,UINT32_C(0x2209cc),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2209cd): { /* pop ds */ tick(s,UINT32_C(0x2209cd),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2209ce): { /* pop si */ tick(s,UINT32_C(0x2209ce),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2209cf): { /* pop di */ tick(s,UINT32_C(0x2209cf),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2209d0): { /* leave  */ tick(s,UINT32_C(0x2209d0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2209d1): { /* retf  */ tick(s,UINT32_C(0x2209d1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2209d2): { /* pop ds */ tick(s,UINT32_C(0x2209d2),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2209d3): { /* pop si */ tick(s,UINT32_C(0x2209d3),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2209d4): { /* pop di */ tick(s,UINT32_C(0x2209d4),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2209d5): { /* leave  */ tick(s,UINT32_C(0x2209d5),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2209d6): { /* retf  */ tick(s,UINT32_C(0x2209d6),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2209d7): { /* nop  */ tick(s,UINT32_C(0x2209d7),1);  }
case UINT32_C(0x2209d8): { /* enter 6, 0 */ tick(s,UINT32_C(0x2209d8),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-6); }
case UINT32_C(0x2209dc): { /* push ds */ tick(s,UINT32_C(0x2209dc),1); push(s,s->seg[3],16); }
case UINT32_C(0x2209dd): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2209dd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2209e0): { /* mov ds, ax */ tick(s,UINT32_C(0x2209e0),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2209e2): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2209e2),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2209e5): { /* mov ax, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x2209e5),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2209e9): { /* jmp 0x221366 */ tick(s,UINT32_C(0x2209e9),3); s->ip=(sb(s,CS)+((UINT32_C(0x221366))&65535u));return; }
case UINT32_C(0x2209ec): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2209ec),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2209ef): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x2209ef),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2209f3): { /* jne 0x220a00 */ tick(s,UINT32_C(0x2209f3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220a00))&65535u));return;} }
case UINT32_C(0x2209f5): { /* cmp word ptr es:[bx + 2], 7 */ tick(s,UINT32_C(0x2209f5),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x2209fa): { /* ja 0x220a00 */ tick(s,UINT32_C(0x2209fa),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x220a00))&65535u));return;} }
case UINT32_C(0x2209fc): { /* mov al, 1 */ tick(s,UINT32_C(0x2209fc),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2209fe): { /* jmp 0x220a02 */ if(rd(s,UINT32_C(0x2209fe),16)==0x9090){record_tick(s,UINT32_C(0x2209fe));record_tick(s,UINT32_C(0x2209ff));s->ip=UINT32_C(0x220a00);return;}tick(s,UINT32_C(0x2209fe),2); s->ip=(sb(s,CS)+((UINT32_C(0x220a02))&65535u));return; }
case UINT32_C(0x220a00): { /* sub al, al */ tick(s,UINT32_C(0x220a00),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220a02): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220a02),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220a05): { /* nop  */ tick(s,UINT32_C(0x220a05),1);  }
case UINT32_C(0x220a06): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220a06),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220a09): { /* cmp byte ptr es:[bx], 4 */ tick(s,UINT32_C(0x220a09),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x220a0d): { /* jne 0x220a14 */ tick(s,UINT32_C(0x220a0d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220a14))&65535u));return;} }
case UINT32_C(0x220a0f): { /* mov al, 1 */ tick(s,UINT32_C(0x220a0f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220a11): { /* jmp 0x220a16 */ if(rd(s,UINT32_C(0x220a11),16)==0x9090){record_tick(s,UINT32_C(0x220a11));record_tick(s,UINT32_C(0x220a12));s->ip=UINT32_C(0x220a13);return;}tick(s,UINT32_C(0x220a11),2); s->ip=(sb(s,CS)+((UINT32_C(0x220a16))&65535u));return; }
case UINT32_C(0x220a13): { /* nop  */ tick(s,UINT32_C(0x220a13),1);  }
case UINT32_C(0x220a14): { /* sub al, al */ tick(s,UINT32_C(0x220a14),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220a16): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220a16),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220a19): { /* nop  */ tick(s,UINT32_C(0x220a19),1);  }
case UINT32_C(0x220a1a): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220a1a),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220a1d): { /* cmp byte ptr es:[bx], 5 */ tick(s,UINT32_C(0x220a1d),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x220a21): { /* jne 0x220a28 */ tick(s,UINT32_C(0x220a21),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220a28))&65535u));return;} }
case UINT32_C(0x220a23): { /* mov al, 1 */ tick(s,UINT32_C(0x220a23),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220a25): { /* jmp 0x220a2a */ if(rd(s,UINT32_C(0x220a25),16)==0x9090){record_tick(s,UINT32_C(0x220a25));record_tick(s,UINT32_C(0x220a26));s->ip=UINT32_C(0x220a27);return;}tick(s,UINT32_C(0x220a25),2); s->ip=(sb(s,CS)+((UINT32_C(0x220a2a))&65535u));return; }
case UINT32_C(0x220a27): { /* nop  */ tick(s,UINT32_C(0x220a27),1);  }
case UINT32_C(0x220a28): { /* sub al, al */ tick(s,UINT32_C(0x220a28),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220a2a): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220a2a),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220a2d): { /* nop  */ tick(s,UINT32_C(0x220a2d),1);  }
case UINT32_C(0x220a2e): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220a2e),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220a31): { /* cmp byte ptr es:[bx], 6 */ tick(s,UINT32_C(0x220a31),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x220a35): { /* jne 0x220a45 */ tick(s,UINT32_C(0x220a35),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220a45))&65535u));return;} }
case UINT32_C(0x220a37): { /* cmp word ptr es:[bx + 2], 8 */ tick(s,UINT32_C(0x220a37),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x220a3c): { /* jb 0x220a45 */ tick(s,UINT32_C(0x220a3c),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x220a45))&65535u));return;} }
case UINT32_C(0x220a3e): { /* cmp word ptr es:[bx + 2], 0xf */ tick(s,UINT32_C(0x220a3e),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x220a43): { /* jbe 0x220a4b */ tick(s,UINT32_C(0x220a43),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x220a4b))&65535u));return;} }
case UINT32_C(0x220a45): { /* cmp byte ptr es:[bx], 3 */ tick(s,UINT32_C(0x220a45),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x220a49): { /* jne 0x220a50 */ tick(s,UINT32_C(0x220a49),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220a50))&65535u));return;} }
case UINT32_C(0x220a4b): { /* mov al, 1 */ tick(s,UINT32_C(0x220a4b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220a4d): { /* jmp 0x220a52 */ if(rd(s,UINT32_C(0x220a4d),16)==0x9090){record_tick(s,UINT32_C(0x220a4d));record_tick(s,UINT32_C(0x220a4e));s->ip=UINT32_C(0x220a4f);return;}tick(s,UINT32_C(0x220a4d),2); s->ip=(sb(s,CS)+((UINT32_C(0x220a52))&65535u));return; }
case UINT32_C(0x220a4f): { /* nop  */ tick(s,UINT32_C(0x220a4f),1);  }
case UINT32_C(0x220a50): { /* sub al, al */ tick(s,UINT32_C(0x220a50),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220a52): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220a52),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220a55): { /* nop  */ tick(s,UINT32_C(0x220a55),1);  }
case UINT32_C(0x220a56): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220a56),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220a59): { /* cmp byte ptr es:[bx], 3 */ tick(s,UINT32_C(0x220a59),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x220a5d): { /* jne 0x220a64 */ tick(s,UINT32_C(0x220a5d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220a64))&65535u));return;} }
case UINT32_C(0x220a5f): { /* mov al, 1 */ tick(s,UINT32_C(0x220a5f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220a61): { /* jmp 0x220a66 */ if(rd(s,UINT32_C(0x220a61),16)==0x9090){record_tick(s,UINT32_C(0x220a61));record_tick(s,UINT32_C(0x220a62));s->ip=UINT32_C(0x220a63);return;}tick(s,UINT32_C(0x220a61),2); s->ip=(sb(s,CS)+((UINT32_C(0x220a66))&65535u));return; }
case UINT32_C(0x220a63): { /* nop  */ tick(s,UINT32_C(0x220a63),1);  }
case UINT32_C(0x220a64): { /* sub al, al */ tick(s,UINT32_C(0x220a64),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220a66): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220a66),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220a69): { /* nop  */ tick(s,UINT32_C(0x220a69),1);  }
case UINT32_C(0x220a6a): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220a6a),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220a6d): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x220a6d),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x220a71): { /* jne 0x220a7e */ tick(s,UINT32_C(0x220a71),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220a7e))&65535u));return;} }
case UINT32_C(0x220a73): { /* cmp word ptr es:[bx + 2], 0x1d */ tick(s,UINT32_C(0x220a73),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1d),v=alu(s,2,a,b,16); }
case UINT32_C(0x220a78): { /* jne 0x220a7e */ tick(s,UINT32_C(0x220a78),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220a7e))&65535u));return;} }
case UINT32_C(0x220a7a): { /* mov al, 1 */ tick(s,UINT32_C(0x220a7a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220a7c): { /* jmp 0x220a80 */ if(rd(s,UINT32_C(0x220a7c),16)==0x9090){record_tick(s,UINT32_C(0x220a7c));record_tick(s,UINT32_C(0x220a7d));s->ip=UINT32_C(0x220a7e);return;}tick(s,UINT32_C(0x220a7c),2); s->ip=(sb(s,CS)+((UINT32_C(0x220a80))&65535u));return; }
case UINT32_C(0x220a7e): { /* sub al, al */ tick(s,UINT32_C(0x220a7e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220a80): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220a80),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220a83): { /* nop  */ tick(s,UINT32_C(0x220a83),1);  }
case UINT32_C(0x220a84): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220a84),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220a87): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x220a87),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x220a8b): { /* jne 0x220a98 */ tick(s,UINT32_C(0x220a8b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220a98))&65535u));return;} }
case UINT32_C(0x220a8d): { /* cmp word ptr es:[bx + 2], 0x1c */ tick(s,UINT32_C(0x220a8d),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1c),v=alu(s,2,a,b,16); }
case UINT32_C(0x220a92): { /* jne 0x220a98 */ tick(s,UINT32_C(0x220a92),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220a98))&65535u));return;} }
case UINT32_C(0x220a94): { /* mov al, 1 */ tick(s,UINT32_C(0x220a94),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220a96): { /* jmp 0x220a9a */ if(rd(s,UINT32_C(0x220a96),16)==0x9090){record_tick(s,UINT32_C(0x220a96));record_tick(s,UINT32_C(0x220a97));s->ip=UINT32_C(0x220a98);return;}tick(s,UINT32_C(0x220a96),2); s->ip=(sb(s,CS)+((UINT32_C(0x220a9a))&65535u));return; }
case UINT32_C(0x220a98): { /* sub al, al */ tick(s,UINT32_C(0x220a98),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220a9a): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220a9a),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220a9d): { /* nop  */ tick(s,UINT32_C(0x220a9d),1);  }
case UINT32_C(0x220a9e): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220a9e),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220aa1): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x220aa1),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x220aa5): { /* jne 0x220ab2 */ tick(s,UINT32_C(0x220aa5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220ab2))&65535u));return;} }
case UINT32_C(0x220aa7): { /* cmp word ptr es:[bx + 2], 0x1e */ tick(s,UINT32_C(0x220aa7),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1e),v=alu(s,2,a,b,16); }
case UINT32_C(0x220aac): { /* jne 0x220ab2 */ tick(s,UINT32_C(0x220aac),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220ab2))&65535u));return;} }
case UINT32_C(0x220aae): { /* mov al, 1 */ tick(s,UINT32_C(0x220aae),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220ab0): { /* jmp 0x220ab4 */ if(rd(s,UINT32_C(0x220ab0),16)==0x9090){record_tick(s,UINT32_C(0x220ab0));record_tick(s,UINT32_C(0x220ab1));s->ip=UINT32_C(0x220ab2);return;}tick(s,UINT32_C(0x220ab0),2); s->ip=(sb(s,CS)+((UINT32_C(0x220ab4))&65535u));return; }
case UINT32_C(0x220ab2): { /* sub al, al */ tick(s,UINT32_C(0x220ab2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220ab4): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220ab4),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220ab7): { /* nop  */ tick(s,UINT32_C(0x220ab7),1);  }
case UINT32_C(0x220ab8): { /* mov es, word ptr [0x6b9c] */ tick(s,UINT32_C(0x220ab8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b9c))&65535u)),16)); }
case UINT32_C(0x220abc): { /* cmp word ptr es:[0x28d8], 8 */ tick(s,UINT32_C(0x220abc),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),16),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x220ac2): { /* je 0x220acc */ tick(s,UINT32_C(0x220ac2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220acc))&65535u));return;} }
case UINT32_C(0x220ac4): { /* cmp word ptr es:[0x28d8], 0x60 */ tick(s,UINT32_C(0x220ac4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),16),b=UINT32_C(0x60),v=alu(s,2,a,b,16); }
case UINT32_C(0x220aca): { /* jne 0x220ad4 */ tick(s,UINT32_C(0x220aca),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220ad4))&65535u));return;} }
case UINT32_C(0x220acc): { /* sub al, al */ tick(s,UINT32_C(0x220acc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220ace): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220ace),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220ad1): { /* jmp 0x220aee */ if(rd(s,UINT32_C(0x220ad1),16)==0x9090){record_tick(s,UINT32_C(0x220ad1));record_tick(s,UINT32_C(0x220ad2));s->ip=UINT32_C(0x220ad3);return;}tick(s,UINT32_C(0x220ad1),2); s->ip=(sb(s,CS)+((UINT32_C(0x220aee))&65535u));return; }
case UINT32_C(0x220ad3): { /* nop  */ tick(s,UINT32_C(0x220ad3),1);  }
case UINT32_C(0x220ad4): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220ad4),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220ad7): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x220ad7),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x220adb): { /* jne 0x220ae8 */ tick(s,UINT32_C(0x220adb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220ae8))&65535u));return;} }
case UINT32_C(0x220add): { /* cmp word ptr es:[bx + 2], 0x26 */ tick(s,UINT32_C(0x220add),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x26),v=alu(s,2,a,b,16); }
case UINT32_C(0x220ae2): { /* jne 0x220ae8 */ tick(s,UINT32_C(0x220ae2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220ae8))&65535u));return;} }
case UINT32_C(0x220ae4): { /* mov al, 1 */ tick(s,UINT32_C(0x220ae4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220ae6): { /* jmp 0x220aea */ if(rd(s,UINT32_C(0x220ae6),16)==0x9090){record_tick(s,UINT32_C(0x220ae6));record_tick(s,UINT32_C(0x220ae7));s->ip=UINT32_C(0x220ae8);return;}tick(s,UINT32_C(0x220ae6),2); s->ip=(sb(s,CS)+((UINT32_C(0x220aea))&65535u));return; }
case UINT32_C(0x220ae8): { /* sub al, al */ tick(s,UINT32_C(0x220ae8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220aea): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220aea),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220aed): { /* nop  */ tick(s,UINT32_C(0x220aed),1);  }
case UINT32_C(0x220aee): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220aee),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220af1): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x220af1),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x220af5): { /* jne 0x220b02 */ tick(s,UINT32_C(0x220af5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220b02))&65535u));return;} }
case UINT32_C(0x220af7): { /* cmp word ptr es:[bx + 2], 0x27 */ tick(s,UINT32_C(0x220af7),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x27),v=alu(s,2,a,b,16); }
case UINT32_C(0x220afc): { /* jne 0x220b02 */ tick(s,UINT32_C(0x220afc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220b02))&65535u));return;} }
case UINT32_C(0x220afe): { /* mov al, 1 */ tick(s,UINT32_C(0x220afe),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220b00): { /* jmp 0x220b04 */ if(rd(s,UINT32_C(0x220b00),16)==0x9090){record_tick(s,UINT32_C(0x220b00));record_tick(s,UINT32_C(0x220b01));s->ip=UINT32_C(0x220b02);return;}tick(s,UINT32_C(0x220b00),2); s->ip=(sb(s,CS)+((UINT32_C(0x220b04))&65535u));return; }
case UINT32_C(0x220b02): { /* sub al, al */ tick(s,UINT32_C(0x220b02),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220b04): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220b04),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220b07): { /* nop  */ tick(s,UINT32_C(0x220b07),1);  }
case UINT32_C(0x220b08): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220b08),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220b0b): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x220b0b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x220b0f): { /* jne 0x220b1c */ tick(s,UINT32_C(0x220b0f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220b1c))&65535u));return;} }
case UINT32_C(0x220b11): { /* cmp word ptr es:[bx + 2], 0x2e */ tick(s,UINT32_C(0x220b11),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2e),v=alu(s,2,a,b,16); }
case UINT32_C(0x220b16): { /* jne 0x220b1c */ tick(s,UINT32_C(0x220b16),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220b1c))&65535u));return;} }
case UINT32_C(0x220b18): { /* mov al, 1 */ tick(s,UINT32_C(0x220b18),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220b1a): { /* jmp 0x220b1e */ if(rd(s,UINT32_C(0x220b1a),16)==0x9090){record_tick(s,UINT32_C(0x220b1a));record_tick(s,UINT32_C(0x220b1b));s->ip=UINT32_C(0x220b1c);return;}tick(s,UINT32_C(0x220b1a),2); s->ip=(sb(s,CS)+((UINT32_C(0x220b1e))&65535u));return; }
case UINT32_C(0x220b1c): { /* sub al, al */ tick(s,UINT32_C(0x220b1c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220b1e): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220b1e),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220b21): { /* nop  */ tick(s,UINT32_C(0x220b21),1);  }
case UINT32_C(0x220b22): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220b22),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220b25): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x220b25),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x220b29): { /* jne 0x220b36 */ tick(s,UINT32_C(0x220b29),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220b36))&65535u));return;} }
case UINT32_C(0x220b2b): { /* cmp word ptr es:[bx + 2], 0x2f */ tick(s,UINT32_C(0x220b2b),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2f),v=alu(s,2,a,b,16); }
case UINT32_C(0x220b30): { /* jne 0x220b36 */ tick(s,UINT32_C(0x220b30),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220b36))&65535u));return;} }
case UINT32_C(0x220b32): { /* mov al, 1 */ tick(s,UINT32_C(0x220b32),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220b34): { /* jmp 0x220b38 */ if(rd(s,UINT32_C(0x220b34),16)==0x9090){record_tick(s,UINT32_C(0x220b34));record_tick(s,UINT32_C(0x220b35));s->ip=UINT32_C(0x220b36);return;}tick(s,UINT32_C(0x220b34),2); s->ip=(sb(s,CS)+((UINT32_C(0x220b38))&65535u));return; }
case UINT32_C(0x220b36): { /* sub al, al */ tick(s,UINT32_C(0x220b36),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220b38): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220b38),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220b3b): { /* nop  */ tick(s,UINT32_C(0x220b3b),1);  }
case UINT32_C(0x220b3c): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220b3c),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220b3f): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x220b3f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x220b43): { /* jne 0x220b50 */ tick(s,UINT32_C(0x220b43),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220b50))&65535u));return;} }
case UINT32_C(0x220b45): { /* cmp word ptr es:[bx + 2], 0x28 */ tick(s,UINT32_C(0x220b45),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x28),v=alu(s,2,a,b,16); }
case UINT32_C(0x220b4a): { /* jne 0x220b50 */ tick(s,UINT32_C(0x220b4a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220b50))&65535u));return;} }
case UINT32_C(0x220b4c): { /* mov al, 1 */ tick(s,UINT32_C(0x220b4c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220b4e): { /* jmp 0x220b52 */ if(rd(s,UINT32_C(0x220b4e),16)==0x9090){record_tick(s,UINT32_C(0x220b4e));record_tick(s,UINT32_C(0x220b4f));s->ip=UINT32_C(0x220b50);return;}tick(s,UINT32_C(0x220b4e),2); s->ip=(sb(s,CS)+((UINT32_C(0x220b52))&65535u));return; }
case UINT32_C(0x220b50): { /* sub al, al */ tick(s,UINT32_C(0x220b50),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220b52): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220b52),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220b55): { /* nop  */ tick(s,UINT32_C(0x220b55),1);  }
case UINT32_C(0x220b56): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220b56),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220b59): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x220b59),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x220b5d): { /* jne 0x220b6a */ tick(s,UINT32_C(0x220b5d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220b6a))&65535u));return;} }
case UINT32_C(0x220b5f): { /* cmp word ptr es:[bx + 2], 0x2a */ tick(s,UINT32_C(0x220b5f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2a),v=alu(s,2,a,b,16); }
case UINT32_C(0x220b64): { /* jne 0x220b6a */ tick(s,UINT32_C(0x220b64),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220b6a))&65535u));return;} }
case UINT32_C(0x220b66): { /* mov al, 1 */ tick(s,UINT32_C(0x220b66),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220b68): { /* jmp 0x220b6c */ if(rd(s,UINT32_C(0x220b68),16)==0x9090){record_tick(s,UINT32_C(0x220b68));record_tick(s,UINT32_C(0x220b69));s->ip=UINT32_C(0x220b6a);return;}tick(s,UINT32_C(0x220b68),2); s->ip=(sb(s,CS)+((UINT32_C(0x220b6c))&65535u));return; }
case UINT32_C(0x220b6a): { /* sub al, al */ tick(s,UINT32_C(0x220b6a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220b6c): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220b6c),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220b6f): { /* nop  */ tick(s,UINT32_C(0x220b6f),1);  }
case UINT32_C(0x220b70): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220b70),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220b73): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x220b73),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x220b77): { /* jne 0x220b84 */ tick(s,UINT32_C(0x220b77),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220b84))&65535u));return;} }
case UINT32_C(0x220b79): { /* cmp word ptr es:[bx + 2], 0x29 */ tick(s,UINT32_C(0x220b79),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x29),v=alu(s,2,a,b,16); }
case UINT32_C(0x220b7e): { /* jne 0x220b84 */ tick(s,UINT32_C(0x220b7e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220b84))&65535u));return;} }
case UINT32_C(0x220b80): { /* mov al, 1 */ tick(s,UINT32_C(0x220b80),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220b82): { /* jmp 0x220b86 */ if(rd(s,UINT32_C(0x220b82),16)==0x9090){record_tick(s,UINT32_C(0x220b82));record_tick(s,UINT32_C(0x220b83));s->ip=UINT32_C(0x220b84);return;}tick(s,UINT32_C(0x220b82),2); s->ip=(sb(s,CS)+((UINT32_C(0x220b86))&65535u));return; }
case UINT32_C(0x220b84): { /* sub al, al */ tick(s,UINT32_C(0x220b84),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220b86): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220b86),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220b89): { /* nop  */ tick(s,UINT32_C(0x220b89),1);  }
case UINT32_C(0x220b8a): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220b8a),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220b8d): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x220b8d),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x220b91): { /* jne 0x220b9e */ tick(s,UINT32_C(0x220b91),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220b9e))&65535u));return;} }
case UINT32_C(0x220b93): { /* cmp word ptr es:[bx + 2], 0x2b */ tick(s,UINT32_C(0x220b93),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2b),v=alu(s,2,a,b,16); }
case UINT32_C(0x220b98): { /* jne 0x220b9e */ tick(s,UINT32_C(0x220b98),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220b9e))&65535u));return;} }
case UINT32_C(0x220b9a): { /* mov al, 1 */ tick(s,UINT32_C(0x220b9a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220b9c): { /* jmp 0x220ba0 */ if(rd(s,UINT32_C(0x220b9c),16)==0x9090){record_tick(s,UINT32_C(0x220b9c));record_tick(s,UINT32_C(0x220b9d));s->ip=UINT32_C(0x220b9e);return;}tick(s,UINT32_C(0x220b9c),2); s->ip=(sb(s,CS)+((UINT32_C(0x220ba0))&65535u));return; }
case UINT32_C(0x220b9e): { /* sub al, al */ tick(s,UINT32_C(0x220b9e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220ba0): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220ba0),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220ba3): { /* nop  */ tick(s,UINT32_C(0x220ba3),1);  }
case UINT32_C(0x220ba4): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220ba4),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220ba7): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x220ba7),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x220bab): { /* jne 0x220bb8 */ tick(s,UINT32_C(0x220bab),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220bb8))&65535u));return;} }
case UINT32_C(0x220bad): { /* cmp word ptr es:[bx + 2], 0x2c */ tick(s,UINT32_C(0x220bad),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2c),v=alu(s,2,a,b,16); }
case UINT32_C(0x220bb2): { /* jne 0x220bb8 */ tick(s,UINT32_C(0x220bb2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220bb8))&65535u));return;} }
case UINT32_C(0x220bb4): { /* mov al, 1 */ tick(s,UINT32_C(0x220bb4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220bb6): { /* jmp 0x220bba */ if(rd(s,UINT32_C(0x220bb6),16)==0x9090){record_tick(s,UINT32_C(0x220bb6));record_tick(s,UINT32_C(0x220bb7));s->ip=UINT32_C(0x220bb8);return;}tick(s,UINT32_C(0x220bb6),2); s->ip=(sb(s,CS)+((UINT32_C(0x220bba))&65535u));return; }
case UINT32_C(0x220bb8): { /* sub al, al */ tick(s,UINT32_C(0x220bb8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220bba): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220bba),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220bbd): { /* nop  */ tick(s,UINT32_C(0x220bbd),1);  }
case UINT32_C(0x220bbe): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220bbe),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220bc1): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x220bc1),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x220bc5): { /* jne 0x220bd2 */ tick(s,UINT32_C(0x220bc5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220bd2))&65535u));return;} }
case UINT32_C(0x220bc7): { /* cmp word ptr es:[bx + 2], 0x27 */ tick(s,UINT32_C(0x220bc7),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x27),v=alu(s,2,a,b,16); }
case UINT32_C(0x220bcc): { /* jne 0x220bd2 */ tick(s,UINT32_C(0x220bcc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220bd2))&65535u));return;} }
case UINT32_C(0x220bce): { /* mov al, 1 */ tick(s,UINT32_C(0x220bce),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220bd0): { /* jmp 0x220bd4 */ if(rd(s,UINT32_C(0x220bd0),16)==0x9090){record_tick(s,UINT32_C(0x220bd0));record_tick(s,UINT32_C(0x220bd1));s->ip=UINT32_C(0x220bd2);return;}tick(s,UINT32_C(0x220bd0),2); s->ip=(sb(s,CS)+((UINT32_C(0x220bd4))&65535u));return; }
case UINT32_C(0x220bd2): { /* sub al, al */ tick(s,UINT32_C(0x220bd2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220bd4): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220bd4),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220bd7): { /* nop  */ tick(s,UINT32_C(0x220bd7),1);  }
case UINT32_C(0x220bd8): { /* mov es, word ptr [0x6b9c] */ tick(s,UINT32_C(0x220bd8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b9c))&65535u)),16)); }
case UINT32_C(0x220bdc): { /* cmp word ptr es:[0x28d8], 0x10 */ tick(s,UINT32_C(0x220bdc),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),16),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x220be2): { /* je 0x220bec */ tick(s,UINT32_C(0x220be2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220bec))&65535u));return;} }
case UINT32_C(0x220be4): { /* sub al, al */ tick(s,UINT32_C(0x220be4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220be6): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220be6),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220be9): { /* jmp 0x220c06 */ if(rd(s,UINT32_C(0x220be9),16)==0x9090){record_tick(s,UINT32_C(0x220be9));record_tick(s,UINT32_C(0x220bea));s->ip=UINT32_C(0x220beb);return;}tick(s,UINT32_C(0x220be9),2); s->ip=(sb(s,CS)+((UINT32_C(0x220c06))&65535u));return; }
case UINT32_C(0x220beb): { /* nop  */ tick(s,UINT32_C(0x220beb),1);  }
case UINT32_C(0x220bec): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220bec),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220bef): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x220bef),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x220bf3): { /* jne 0x220c00 */ tick(s,UINT32_C(0x220bf3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220c00))&65535u));return;} }
case UINT32_C(0x220bf5): { /* cmp word ptr es:[bx + 2], 0x27 */ tick(s,UINT32_C(0x220bf5),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x27),v=alu(s,2,a,b,16); }
case UINT32_C(0x220bfa): { /* jne 0x220c00 */ tick(s,UINT32_C(0x220bfa),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220c00))&65535u));return;} }
case UINT32_C(0x220bfc): { /* mov al, 1 */ tick(s,UINT32_C(0x220bfc),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220bfe): { /* jmp 0x220c02 */ if(rd(s,UINT32_C(0x220bfe),16)==0x9090){record_tick(s,UINT32_C(0x220bfe));record_tick(s,UINT32_C(0x220bff));s->ip=UINT32_C(0x220c00);return;}tick(s,UINT32_C(0x220bfe),2); s->ip=(sb(s,CS)+((UINT32_C(0x220c02))&65535u));return; }
case UINT32_C(0x220c00): { /* sub al, al */ tick(s,UINT32_C(0x220c00),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220c02): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220c02),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220c05): { /* nop  */ tick(s,UINT32_C(0x220c05),1);  }
case UINT32_C(0x220c06): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220c06),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220c09): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x220c09),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x220c0d): { /* jne 0x220c1a */ tick(s,UINT32_C(0x220c0d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220c1a))&65535u));return;} }
case UINT32_C(0x220c0f): { /* cmp word ptr es:[bx + 2], 0x2d */ tick(s,UINT32_C(0x220c0f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2d),v=alu(s,2,a,b,16); }
case UINT32_C(0x220c14): { /* jne 0x220c1a */ tick(s,UINT32_C(0x220c14),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220c1a))&65535u));return;} }
case UINT32_C(0x220c16): { /* mov al, 1 */ tick(s,UINT32_C(0x220c16),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220c18): { /* jmp 0x220c1c */ if(rd(s,UINT32_C(0x220c18),16)==0x9090){record_tick(s,UINT32_C(0x220c18));record_tick(s,UINT32_C(0x220c19));s->ip=UINT32_C(0x220c1a);return;}tick(s,UINT32_C(0x220c18),2); s->ip=(sb(s,CS)+((UINT32_C(0x220c1c))&65535u));return; }
case UINT32_C(0x220c1a): { /* sub al, al */ tick(s,UINT32_C(0x220c1a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220c1c): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220c1c),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220c1f): { /* nop  */ tick(s,UINT32_C(0x220c1f),1);  }
case UINT32_C(0x220c20): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220c20),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220c23): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x220c23),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x220c27): { /* jne 0x220c34 */ tick(s,UINT32_C(0x220c27),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220c34))&65535u));return;} }
case UINT32_C(0x220c29): { /* cmp word ptr es:[bx + 2], 0x1f */ tick(s,UINT32_C(0x220c29),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1f),v=alu(s,2,a,b,16); }
case UINT32_C(0x220c2e): { /* jne 0x220c34 */ tick(s,UINT32_C(0x220c2e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220c34))&65535u));return;} }
case UINT32_C(0x220c30): { /* mov al, 1 */ tick(s,UINT32_C(0x220c30),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220c32): { /* jmp 0x220c36 */ if(rd(s,UINT32_C(0x220c32),16)==0x9090){record_tick(s,UINT32_C(0x220c32));record_tick(s,UINT32_C(0x220c33));s->ip=UINT32_C(0x220c34);return;}tick(s,UINT32_C(0x220c32),2); s->ip=(sb(s,CS)+((UINT32_C(0x220c36))&65535u));return; }
case UINT32_C(0x220c34): { /* sub al, al */ tick(s,UINT32_C(0x220c34),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220c36): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220c36),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220c39): { /* nop  */ tick(s,UINT32_C(0x220c39),1);  }
case UINT32_C(0x220c3a): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220c3a),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220c3d): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x220c3d),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x220c41): { /* jne 0x220c4e */ tick(s,UINT32_C(0x220c41),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220c4e))&65535u));return;} }
case UINT32_C(0x220c43): { /* cmp word ptr es:[bx + 2], 0x20 */ tick(s,UINT32_C(0x220c43),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x20),v=alu(s,2,a,b,16); }
case UINT32_C(0x220c48): { /* jne 0x220c4e */ tick(s,UINT32_C(0x220c48),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220c4e))&65535u));return;} }
case UINT32_C(0x220c4a): { /* mov al, 1 */ tick(s,UINT32_C(0x220c4a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220c4c): { /* jmp 0x220c50 */ if(rd(s,UINT32_C(0x220c4c),16)==0x9090){record_tick(s,UINT32_C(0x220c4c));record_tick(s,UINT32_C(0x220c4d));s->ip=UINT32_C(0x220c4e);return;}tick(s,UINT32_C(0x220c4c),2); s->ip=(sb(s,CS)+((UINT32_C(0x220c50))&65535u));return; }
case UINT32_C(0x220c4e): { /* sub al, al */ tick(s,UINT32_C(0x220c4e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220c50): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220c50),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220c53): { /* nop  */ tick(s,UINT32_C(0x220c53),1);  }
case UINT32_C(0x220c54): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220c54),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220c57): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x220c57),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x220c5b): { /* jne 0x220c70 */ tick(s,UINT32_C(0x220c5b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220c70))&65535u));return;} }
case UINT32_C(0x220c5d): { /* cmp word ptr es:[bx + 2], 0x30 */ tick(s,UINT32_C(0x220c5d),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x30),v=alu(s,2,a,b,16); }
case UINT32_C(0x220c62): { /* jb 0x220c70 */ tick(s,UINT32_C(0x220c62),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x220c70))&65535u));return;} }
case UINT32_C(0x220c64): { /* cmp word ptr es:[bx + 2], 0x37 */ tick(s,UINT32_C(0x220c64),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x37),v=alu(s,2,a,b,16); }
case UINT32_C(0x220c69): { /* ja 0x220c70 */ tick(s,UINT32_C(0x220c69),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x220c70))&65535u));return;} }
case UINT32_C(0x220c6b): { /* mov al, 1 */ tick(s,UINT32_C(0x220c6b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220c6d): { /* jmp 0x220c72 */ if(rd(s,UINT32_C(0x220c6d),16)==0x9090){record_tick(s,UINT32_C(0x220c6d));record_tick(s,UINT32_C(0x220c6e));s->ip=UINT32_C(0x220c6f);return;}tick(s,UINT32_C(0x220c6d),2); s->ip=(sb(s,CS)+((UINT32_C(0x220c72))&65535u));return; }
case UINT32_C(0x220c6f): { /* nop  */ tick(s,UINT32_C(0x220c6f),1);  }
case UINT32_C(0x220c70): { /* sub al, al */ tick(s,UINT32_C(0x220c70),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220c72): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220c72),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220c75): { /* nop  */ tick(s,UINT32_C(0x220c75),1);  }
case UINT32_C(0x220c76): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220c76),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220c79): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x220c79),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x220c7d): { /* jne 0x220c92 */ tick(s,UINT32_C(0x220c7d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220c92))&65535u));return;} }
case UINT32_C(0x220c7f): { /* cmp word ptr es:[bx + 2], 0x38 */ tick(s,UINT32_C(0x220c7f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x38),v=alu(s,2,a,b,16); }
case UINT32_C(0x220c84): { /* jb 0x220c92 */ tick(s,UINT32_C(0x220c84),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x220c92))&65535u));return;} }
case UINT32_C(0x220c86): { /* cmp word ptr es:[bx + 2], 0x3f */ tick(s,UINT32_C(0x220c86),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3f),v=alu(s,2,a,b,16); }
case UINT32_C(0x220c8b): { /* ja 0x220c92 */ tick(s,UINT32_C(0x220c8b),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x220c92))&65535u));return;} }
case UINT32_C(0x220c8d): { /* mov al, 1 */ tick(s,UINT32_C(0x220c8d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220c8f): { /* jmp 0x220c94 */ if(rd(s,UINT32_C(0x220c8f),16)==0x9090){record_tick(s,UINT32_C(0x220c8f));record_tick(s,UINT32_C(0x220c90));s->ip=UINT32_C(0x220c91);return;}tick(s,UINT32_C(0x220c8f),2); s->ip=(sb(s,CS)+((UINT32_C(0x220c94))&65535u));return; }
case UINT32_C(0x220c91): { /* nop  */ tick(s,UINT32_C(0x220c91),1);  }
case UINT32_C(0x220c92): { /* sub al, al */ tick(s,UINT32_C(0x220c92),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220c94): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220c94),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220c97): { /* nop  */ tick(s,UINT32_C(0x220c97),1);  }
case UINT32_C(0x220c98): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220c98),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220c9b): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x220c9b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x220c9f): { /* jne 0x220cb4 */ tick(s,UINT32_C(0x220c9f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220cb4))&65535u));return;} }
case UINT32_C(0x220ca1): { /* cmp word ptr es:[bx + 2], 0x40 */ tick(s,UINT32_C(0x220ca1),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x40),v=alu(s,2,a,b,16); }
case UINT32_C(0x220ca6): { /* je 0x220caf */ tick(s,UINT32_C(0x220ca6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220caf))&65535u));return;} }
case UINT32_C(0x220ca8): { /* cmp word ptr es:[bx + 2], 0x41 */ tick(s,UINT32_C(0x220ca8),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x41),v=alu(s,2,a,b,16); }
case UINT32_C(0x220cad): { /* jne 0x220cb4 */ tick(s,UINT32_C(0x220cad),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220cb4))&65535u));return;} }
case UINT32_C(0x220caf): { /* mov al, 1 */ tick(s,UINT32_C(0x220caf),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220cb1): { /* jmp 0x220cb6 */ if(rd(s,UINT32_C(0x220cb1),16)==0x9090){record_tick(s,UINT32_C(0x220cb1));record_tick(s,UINT32_C(0x220cb2));s->ip=UINT32_C(0x220cb3);return;}tick(s,UINT32_C(0x220cb1),2); s->ip=(sb(s,CS)+((UINT32_C(0x220cb6))&65535u));return; }
case UINT32_C(0x220cb3): { /* nop  */ tick(s,UINT32_C(0x220cb3),1);  }
case UINT32_C(0x220cb4): { /* sub al, al */ tick(s,UINT32_C(0x220cb4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220cb6): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220cb6),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220cb9): { /* nop  */ tick(s,UINT32_C(0x220cb9),1);  }
case UINT32_C(0x220cba): { /* mov es, word ptr [0x6b9c] */ tick(s,UINT32_C(0x220cba),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b9c))&65535u)),16)); }
case UINT32_C(0x220cbe): { /* cmp word ptr es:[0x28d8], 0x10 */ tick(s,UINT32_C(0x220cbe),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),16),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x220cc4): { /* je 0x220cce */ tick(s,UINT32_C(0x220cc4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220cce))&65535u));return;} }
case UINT32_C(0x220cc6): { /* sub al, al */ tick(s,UINT32_C(0x220cc6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220cc8): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220cc8),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220ccb): { /* jmp 0x220cf0 */ if(rd(s,UINT32_C(0x220ccb),16)==0x9090){record_tick(s,UINT32_C(0x220ccb));record_tick(s,UINT32_C(0x220ccc));s->ip=UINT32_C(0x220ccd);return;}tick(s,UINT32_C(0x220ccb),2); s->ip=(sb(s,CS)+((UINT32_C(0x220cf0))&65535u));return; }
case UINT32_C(0x220ccd): { /* nop  */ tick(s,UINT32_C(0x220ccd),1);  }
case UINT32_C(0x220cce): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220cce),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220cd1): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x220cd1),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x220cd5): { /* jne 0x220cea */ tick(s,UINT32_C(0x220cd5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220cea))&65535u));return;} }
case UINT32_C(0x220cd7): { /* cmp word ptr es:[bx + 2], 0x40 */ tick(s,UINT32_C(0x220cd7),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x40),v=alu(s,2,a,b,16); }
case UINT32_C(0x220cdc): { /* je 0x220ce5 */ tick(s,UINT32_C(0x220cdc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220ce5))&65535u));return;} }
case UINT32_C(0x220cde): { /* cmp word ptr es:[bx + 2], 0x41 */ tick(s,UINT32_C(0x220cde),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x41),v=alu(s,2,a,b,16); }
case UINT32_C(0x220ce3): { /* jne 0x220cea */ tick(s,UINT32_C(0x220ce3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220cea))&65535u));return;} }
case UINT32_C(0x220ce5): { /* mov al, 1 */ tick(s,UINT32_C(0x220ce5),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220ce7): { /* jmp 0x220cec */ if(rd(s,UINT32_C(0x220ce7),16)==0x9090){record_tick(s,UINT32_C(0x220ce7));record_tick(s,UINT32_C(0x220ce8));s->ip=UINT32_C(0x220ce9);return;}tick(s,UINT32_C(0x220ce7),2); s->ip=(sb(s,CS)+((UINT32_C(0x220cec))&65535u));return; }
case UINT32_C(0x220ce9): { /* nop  */ tick(s,UINT32_C(0x220ce9),1);  }
case UINT32_C(0x220cea): { /* sub al, al */ tick(s,UINT32_C(0x220cea),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220cec): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220cec),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220cef): { /* nop  */ tick(s,UINT32_C(0x220cef),1);  }
case UINT32_C(0x220cf0): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220cf0),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220cf3): { /* cmp byte ptr es:[bx], 0xd */ tick(s,UINT32_C(0x220cf3),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x220cf7): { /* jne 0x220d0c */ tick(s,UINT32_C(0x220cf7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220d0c))&65535u));return;} }
case UINT32_C(0x220cf9): { /* cmp word ptr es:[bx + 2], 0x38 */ tick(s,UINT32_C(0x220cf9),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x38),v=alu(s,2,a,b,16); }
case UINT32_C(0x220cfe): { /* jb 0x220d0c */ tick(s,UINT32_C(0x220cfe),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x220d0c))&65535u));return;} }
case UINT32_C(0x220d00): { /* cmp word ptr es:[bx + 2], 0x3b */ tick(s,UINT32_C(0x220d00),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3b),v=alu(s,2,a,b,16); }
case UINT32_C(0x220d05): { /* ja 0x220d0c */ tick(s,UINT32_C(0x220d05),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x220d0c))&65535u));return;} }
case UINT32_C(0x220d07): { /* mov al, 1 */ tick(s,UINT32_C(0x220d07),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220d09): { /* jmp 0x220d0e */ if(rd(s,UINT32_C(0x220d09),16)==0x9090){record_tick(s,UINT32_C(0x220d09));record_tick(s,UINT32_C(0x220d0a));s->ip=UINT32_C(0x220d0b);return;}tick(s,UINT32_C(0x220d09),2); s->ip=(sb(s,CS)+((UINT32_C(0x220d0e))&65535u));return; }
case UINT32_C(0x220d0b): { /* nop  */ tick(s,UINT32_C(0x220d0b),1);  }
case UINT32_C(0x220d0c): { /* sub al, al */ tick(s,UINT32_C(0x220d0c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220d0e): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220d0e),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220d11): { /* nop  */ tick(s,UINT32_C(0x220d11),1);  }
case UINT32_C(0x220d12): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220d12),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220d15): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x220d15),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x220d19): { /* jne 0x220d2e */ tick(s,UINT32_C(0x220d19),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220d2e))&65535u));return;} }
case UINT32_C(0x220d1b): { /* cmp word ptr es:[bx + 2], 8 */ tick(s,UINT32_C(0x220d1b),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x220d20): { /* jb 0x220d2e */ tick(s,UINT32_C(0x220d20),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x220d2e))&65535u));return;} }
case UINT32_C(0x220d22): { /* cmp word ptr es:[bx + 2], 0xf */ tick(s,UINT32_C(0x220d22),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x220d27): { /* ja 0x220d2e */ tick(s,UINT32_C(0x220d27),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x220d2e))&65535u));return;} }
case UINT32_C(0x220d29): { /* mov al, 1 */ tick(s,UINT32_C(0x220d29),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220d2b): { /* jmp 0x220d30 */ if(rd(s,UINT32_C(0x220d2b),16)==0x9090){record_tick(s,UINT32_C(0x220d2b));record_tick(s,UINT32_C(0x220d2c));s->ip=UINT32_C(0x220d2d);return;}tick(s,UINT32_C(0x220d2b),2); s->ip=(sb(s,CS)+((UINT32_C(0x220d30))&65535u));return; }
case UINT32_C(0x220d2d): { /* nop  */ tick(s,UINT32_C(0x220d2d),1);  }
case UINT32_C(0x220d2e): { /* sub al, al */ tick(s,UINT32_C(0x220d2e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220d30): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220d30),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220d33): { /* nop  */ tick(s,UINT32_C(0x220d33),1);  }
case UINT32_C(0x220d34): { /* mov es, word ptr [0x6b8e] */ tick(s,UINT32_C(0x220d34),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b8e))&65535u)),16)); }
case UINT32_C(0x220d38): { /* cmp byte ptr es:[0x1782], 7 */ tick(s,UINT32_C(0x220d38),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x220d3e): { /* je 0x220d48 */ tick(s,UINT32_C(0x220d3e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220d48))&65535u));return;} }
case UINT32_C(0x220d40): { /* cmp byte ptr es:[0x1782], 0 */ tick(s,UINT32_C(0x220d40),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x220d46): { /* jne 0x220d54 */ tick(s,UINT32_C(0x220d46),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220d54))&65535u));return;} }
case UINT32_C(0x220d48): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x220d48),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x220d4c): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x220d4c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x220d52): { /* jmp 0x220d6d */ if(rd(s,UINT32_C(0x220d52),16)==0x9090){record_tick(s,UINT32_C(0x220d52));record_tick(s,UINT32_C(0x220d53));s->ip=UINT32_C(0x220d54);return;}tick(s,UINT32_C(0x220d52),2); s->ip=(sb(s,CS)+((UINT32_C(0x220d6d))&65535u));return; }
case UINT32_C(0x220d54): { /* mov bl, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x220d54),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220d59): { /* sub bh, bh */ tick(s,UINT32_C(0x220d59),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x220d5b): { /* mov es, word ptr [0x6b9e] */ tick(s,UINT32_C(0x220d5b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b9e))&65535u)),16)); }
case UINT32_C(0x220d5f): { /* mov al, byte ptr es:[bx + 0x344e] */ tick(s,UINT32_C(0x220d5f),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x344e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220d64): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x220d64),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x220d68): { /* add byte ptr es:[0x2d4f], al */ tick(s,UINT32_C(0x220d68),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x220d6d): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220d6d),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220d70): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x220d70),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x220d74): { /* jne 0x220d7a */ tick(s,UINT32_C(0x220d74),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220d7a))&65535u));return;} }
case UINT32_C(0x220d76): { /* mov al, 1 */ tick(s,UINT32_C(0x220d76),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220d78): { /* jmp 0x220d7c */ if(rd(s,UINT32_C(0x220d78),16)==0x9090){record_tick(s,UINT32_C(0x220d78));record_tick(s,UINT32_C(0x220d79));s->ip=UINT32_C(0x220d7a);return;}tick(s,UINT32_C(0x220d78),2); s->ip=(sb(s,CS)+((UINT32_C(0x220d7c))&65535u));return; }
case UINT32_C(0x220d7a): { /* sub al, al */ tick(s,UINT32_C(0x220d7a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220d7c): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220d7c),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220d7f): { /* nop  */ tick(s,UINT32_C(0x220d7f),1);  }
case UINT32_C(0x220d80): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220d80),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220d83): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x220d83),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x220d87): { /* jne 0x220d8e */ tick(s,UINT32_C(0x220d87),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220d8e))&65535u));return;} }
case UINT32_C(0x220d89): { /* mov al, 1 */ tick(s,UINT32_C(0x220d89),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220d8b): { /* jmp 0x220d90 */ if(rd(s,UINT32_C(0x220d8b),16)==0x9090){record_tick(s,UINT32_C(0x220d8b));record_tick(s,UINT32_C(0x220d8c));s->ip=UINT32_C(0x220d8d);return;}tick(s,UINT32_C(0x220d8b),2); s->ip=(sb(s,CS)+((UINT32_C(0x220d90))&65535u));return; }
case UINT32_C(0x220d8d): { /* nop  */ tick(s,UINT32_C(0x220d8d),1);  }
case UINT32_C(0x220d8e): { /* sub al, al */ tick(s,UINT32_C(0x220d8e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220d90): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220d90),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220d93): { /* nop  */ tick(s,UINT32_C(0x220d93),1);  }
case UINT32_C(0x220d94): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220d94),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220d97): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x220d97),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x220d9b): { /* jne 0x220dee */ tick(s,UINT32_C(0x220d9b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220dee))&65535u));return;} }
case UINT32_C(0x220d9d): { /* mov es, word ptr [0x6ba0] */ tick(s,UINT32_C(0x220d9d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ba0))&65535u)),16)); }
case UINT32_C(0x220da1): { /* cmp byte ptr es:[0x3415], 0 */ tick(s,UINT32_C(0x220da1),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3415))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x220da7): { /* je 0x220dee */ tick(s,UINT32_C(0x220da7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220dee))&65535u));return;} }
case UINT32_C(0x220da9): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x220da9),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x220dac): { /* cmp byte ptr es:[bx + 6], 0 */ tick(s,UINT32_C(0x220dac),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x220db1): { /* jne 0x220dee */ tick(s,UINT32_C(0x220db1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220dee))&65535u));return;} }
case UINT32_C(0x220db3): { /* lea ax, [bx + 8] */ tick(s,UINT32_C(0x220db3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220db6): { /* push es */ tick(s,UINT32_C(0x220db6),1); push(s,s->seg[0],16); }
case UINT32_C(0x220db7): { /* push ax */ tick(s,UINT32_C(0x220db7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220db8): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x220db8),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0xdbd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x220dbd): { /* add sp, 4 */ tick(s,UINT32_C(0x220dbd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220dc0): { /* or al, al */ tick(s,UINT32_C(0x220dc0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220dc2): { /* je 0x220dee */ tick(s,UINT32_C(0x220dc2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220dee))&65535u));return;} }
case UINT32_C(0x220dc4): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220dc4),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220dc7): { /* cmp byte ptr es:[bx + 0x14], 0xb */ tick(s,UINT32_C(0x220dc7),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x220dcc): { /* je 0x220dee */ tick(s,UINT32_C(0x220dcc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220dee))&65535u));return;} }
case UINT32_C(0x220dce): { /* cmp word ptr es:[bx + 0x1a], 0 */ tick(s,UINT32_C(0x220dce),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x220dd3): { /* jne 0x220ddc */ tick(s,UINT32_C(0x220dd3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220ddc))&65535u));return;} }
case UINT32_C(0x220dd5): { /* cmp word ptr es:[bx + 0x18], 1 */ tick(s,UINT32_C(0x220dd5),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x220dda): { /* jb 0x220dee */ tick(s,UINT32_C(0x220dda),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x220dee))&65535u));return;} }
case UINT32_C(0x220ddc): { /* cmp word ptr es:[bx + 0x1a], 0 */ tick(s,UINT32_C(0x220ddc),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x220de1): { /* jne 0x220dee */ tick(s,UINT32_C(0x220de1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220dee))&65535u));return;} }
case UINT32_C(0x220de3): { /* cmp word ptr es:[bx + 0x18], 8 */ tick(s,UINT32_C(0x220de3),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x220de8): { /* ja 0x220dee */ tick(s,UINT32_C(0x220de8),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x220dee))&65535u));return;} }
case UINT32_C(0x220dea): { /* mov al, 1 */ tick(s,UINT32_C(0x220dea),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220dec): { /* jmp 0x220df0 */ if(rd(s,UINT32_C(0x220dec),16)==0x9090){record_tick(s,UINT32_C(0x220dec));record_tick(s,UINT32_C(0x220ded));s->ip=UINT32_C(0x220dee);return;}tick(s,UINT32_C(0x220dec),2); s->ip=(sb(s,CS)+((UINT32_C(0x220df0))&65535u));return; }
case UINT32_C(0x220dee): { /* sub al, al */ tick(s,UINT32_C(0x220dee),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220df0): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220df0),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220df3): { /* nop  */ tick(s,UINT32_C(0x220df3),1);  }
case UINT32_C(0x220df4): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220df4),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220df7): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x220df7),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x220dfb): { /* jne 0x220e52 */ tick(s,UINT32_C(0x220dfb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220e52))&65535u));return;} }
case UINT32_C(0x220dfd): { /* mov es, word ptr [0x6ba0] */ tick(s,UINT32_C(0x220dfd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ba0))&65535u)),16)); }
case UINT32_C(0x220e01): { /* cmp byte ptr es:[0x3415], 0 */ tick(s,UINT32_C(0x220e01),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3415))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x220e07): { /* je 0x220e52 */ tick(s,UINT32_C(0x220e07),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220e52))&65535u));return;} }
case UINT32_C(0x220e09): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x220e09),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x220e0c): { /* cmp byte ptr es:[bx + 6], 0 */ tick(s,UINT32_C(0x220e0c),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x220e11): { /* jne 0x220e52 */ tick(s,UINT32_C(0x220e11),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220e52))&65535u));return;} }
case UINT32_C(0x220e13): { /* lea ax, [bx + 8] */ tick(s,UINT32_C(0x220e13),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220e16): { /* push es */ tick(s,UINT32_C(0x220e16),1); push(s,s->seg[0],16); }
case UINT32_C(0x220e17): { /* push ax */ tick(s,UINT32_C(0x220e17),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220e18): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x220e18),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0xe1d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x220e1d): { /* add sp, 4 */ tick(s,UINT32_C(0x220e1d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220e20): { /* or al, al */ tick(s,UINT32_C(0x220e20),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220e22): { /* je 0x220e52 */ tick(s,UINT32_C(0x220e22),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220e52))&65535u));return;} }
case UINT32_C(0x220e24): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220e24),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220e27): { /* cmp byte ptr es:[bx + 0x14], 0xb */ tick(s,UINT32_C(0x220e27),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x220e2c): { /* je 0x220e52 */ tick(s,UINT32_C(0x220e2c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220e52))&65535u));return;} }
case UINT32_C(0x220e2e): { /* cmp word ptr es:[bx + 0x1a], -1 */ tick(s,UINT32_C(0x220e2e),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x220e33): { /* jl 0x220e52 */ tick(s,UINT32_C(0x220e33),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x220e52))&65535u));return;} }
case UINT32_C(0x220e35): { /* jg 0x220e3e */ tick(s,UINT32_C(0x220e35),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x220e3e))&65535u));return;} }
case UINT32_C(0x220e37): { /* cmp word ptr es:[bx + 0x18], -0x80 */ tick(s,UINT32_C(0x220e37),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffff80),v=alu(s,2,a,b,16); }
case UINT32_C(0x220e3c): { /* jb 0x220e52 */ tick(s,UINT32_C(0x220e3c),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x220e52))&65535u));return;} }
case UINT32_C(0x220e3e): { /* cmp word ptr es:[bx + 0x1a], 0 */ tick(s,UINT32_C(0x220e3e),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x220e43): { /* jg 0x220e52 */ tick(s,UINT32_C(0x220e43),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x220e52))&65535u));return;} }
case UINT32_C(0x220e45): { /* jl 0x220e4e */ tick(s,UINT32_C(0x220e45),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x220e4e))&65535u));return;} }
case UINT32_C(0x220e47): { /* cmp word ptr es:[bx + 0x18], 0x7f */ tick(s,UINT32_C(0x220e47),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x220e4c): { /* ja 0x220e52 */ tick(s,UINT32_C(0x220e4c),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x220e52))&65535u));return;} }
case UINT32_C(0x220e4e): { /* mov al, 1 */ tick(s,UINT32_C(0x220e4e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220e50): { /* jmp 0x220e54 */ if(rd(s,UINT32_C(0x220e50),16)==0x9090){record_tick(s,UINT32_C(0x220e50));record_tick(s,UINT32_C(0x220e51));s->ip=UINT32_C(0x220e52);return;}tick(s,UINT32_C(0x220e50),2); s->ip=(sb(s,CS)+((UINT32_C(0x220e54))&65535u));return; }
case UINT32_C(0x220e52): { /* sub al, al */ tick(s,UINT32_C(0x220e52),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220e54): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220e54),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220e57): { /* nop  */ tick(s,UINT32_C(0x220e57),1);  }
case UINT32_C(0x220e58): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x220e58),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x220e5c): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x220e5c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x220e62): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220e62),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220e65): { /* cmp byte ptr es:[bx], 2 */ tick(s,UINT32_C(0x220e65),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x220e69): { /* jne 0x220e70 */ tick(s,UINT32_C(0x220e69),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220e70))&65535u));return;} }
case UINT32_C(0x220e6b): { /* mov al, 1 */ tick(s,UINT32_C(0x220e6b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220e6d): { /* jmp 0x220e72 */ if(rd(s,UINT32_C(0x220e6d),16)==0x9090){record_tick(s,UINT32_C(0x220e6d));record_tick(s,UINT32_C(0x220e6e));s->ip=UINT32_C(0x220e6f);return;}tick(s,UINT32_C(0x220e6d),2); s->ip=(sb(s,CS)+((UINT32_C(0x220e72))&65535u));return; }
case UINT32_C(0x220e6f): { /* nop  */ tick(s,UINT32_C(0x220e6f),1);  }
case UINT32_C(0x220e70): { /* sub al, al */ tick(s,UINT32_C(0x220e70),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220e72): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220e72),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220e75): { /* nop  */ tick(s,UINT32_C(0x220e75),1);  }
case UINT32_C(0x220e76): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220e76),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220e79): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x220e79),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x220e7d): { /* jne 0x220e8a */ tick(s,UINT32_C(0x220e7d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220e8a))&65535u));return;} }
case UINT32_C(0x220e7f): { /* cmp word ptr es:[bx + 2], 7 */ tick(s,UINT32_C(0x220e7f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x220e84): { /* ja 0x220e8a */ tick(s,UINT32_C(0x220e84),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x220e8a))&65535u));return;} }
case UINT32_C(0x220e86): { /* mov al, 1 */ tick(s,UINT32_C(0x220e86),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220e88): { /* jmp 0x220e8c */ if(rd(s,UINT32_C(0x220e88),16)==0x9090){record_tick(s,UINT32_C(0x220e88));record_tick(s,UINT32_C(0x220e89));s->ip=UINT32_C(0x220e8a);return;}tick(s,UINT32_C(0x220e88),2); s->ip=(sb(s,CS)+((UINT32_C(0x220e8c))&65535u));return; }
case UINT32_C(0x220e8a): { /* sub al, al */ tick(s,UINT32_C(0x220e8a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220e8c): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220e8c),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220e8f): { /* nop  */ tick(s,UINT32_C(0x220e8f),1);  }
case UINT32_C(0x220e90): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220e90),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220e93): { /* cmp byte ptr es:[bx], 0xb */ tick(s,UINT32_C(0x220e93),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x220e97): { /* jne 0x220e9e */ tick(s,UINT32_C(0x220e97),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220e9e))&65535u));return;} }
case UINT32_C(0x220e99): { /* mov al, 1 */ tick(s,UINT32_C(0x220e99),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220e9b): { /* jmp 0x220ea0 */ if(rd(s,UINT32_C(0x220e9b),16)==0x9090){record_tick(s,UINT32_C(0x220e9b));record_tick(s,UINT32_C(0x220e9c));s->ip=UINT32_C(0x220e9d);return;}tick(s,UINT32_C(0x220e9b),2); s->ip=(sb(s,CS)+((UINT32_C(0x220ea0))&65535u));return; }
case UINT32_C(0x220e9d): { /* nop  */ tick(s,UINT32_C(0x220e9d),1);  }
case UINT32_C(0x220e9e): { /* sub al, al */ tick(s,UINT32_C(0x220e9e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220ea0): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220ea0),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220ea3): { /* nop  */ tick(s,UINT32_C(0x220ea3),1);  }
case UINT32_C(0x220ea4): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220ea4),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220ea7): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x220ea7),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x220eab): { /* jne 0x220eb8 */ tick(s,UINT32_C(0x220eab),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220eb8))&65535u));return;} }
case UINT32_C(0x220ead): { /* cmp word ptr es:[bx + 2], 0xf */ tick(s,UINT32_C(0x220ead),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x220eb2): { /* ja 0x220eb8 */ tick(s,UINT32_C(0x220eb2),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x220eb8))&65535u));return;} }
case UINT32_C(0x220eb4): { /* mov al, 1 */ tick(s,UINT32_C(0x220eb4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220eb6): { /* jmp 0x220eba */ if(rd(s,UINT32_C(0x220eb6),16)==0x9090){record_tick(s,UINT32_C(0x220eb6));record_tick(s,UINT32_C(0x220eb7));s->ip=UINT32_C(0x220eb8);return;}tick(s,UINT32_C(0x220eb6),2); s->ip=(sb(s,CS)+((UINT32_C(0x220eba))&65535u));return; }
case UINT32_C(0x220eb8): { /* sub al, al */ tick(s,UINT32_C(0x220eb8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220eba): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220eba),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220ebd): { /* nop  */ tick(s,UINT32_C(0x220ebd),1);  }
case UINT32_C(0x220ebe): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220ebe),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220ec1): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x220ec1),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x220ec5): { /* jne 0x220ee0 */ tick(s,UINT32_C(0x220ec5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220ee0))&65535u));return;} }
case UINT32_C(0x220ec7): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x220ec7),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220ecb): { /* and ax, 0x3f */ tick(s,UINT32_C(0x220ecb),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3f),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220ece): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x220ece),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220ed1): { /* cmp ax, 0x1e */ tick(s,UINT32_C(0x220ed1),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,16); }
case UINT32_C(0x220ed4): { /* jl 0x220ee0 */ tick(s,UINT32_C(0x220ed4),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x220ee0))&65535u));return;} }
case UINT32_C(0x220ed6): { /* cmp ax, 0x21 */ tick(s,UINT32_C(0x220ed6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x21),v=alu(s,2,a,b,16); }
case UINT32_C(0x220ed9): { /* jg 0x220ee0 */ tick(s,UINT32_C(0x220ed9),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x220ee0))&65535u));return;} }
case UINT32_C(0x220edb): { /* mov al, 1 */ tick(s,UINT32_C(0x220edb),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220edd): { /* jmp 0x220ee2 */ if(rd(s,UINT32_C(0x220edd),16)==0x9090){record_tick(s,UINT32_C(0x220edd));record_tick(s,UINT32_C(0x220ede));s->ip=UINT32_C(0x220edf);return;}tick(s,UINT32_C(0x220edd),2); s->ip=(sb(s,CS)+((UINT32_C(0x220ee2))&65535u));return; }
case UINT32_C(0x220edf): { /* nop  */ tick(s,UINT32_C(0x220edf),1);  }
case UINT32_C(0x220ee0): { /* sub al, al */ tick(s,UINT32_C(0x220ee0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220ee2): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220ee2),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220ee5): { /* nop  */ tick(s,UINT32_C(0x220ee5),1);  }
case UINT32_C(0x220ee6): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220ee6),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220ee9): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x220ee9),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x220eed): { /* jne 0x220efe */ tick(s,UINT32_C(0x220eed),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220efe))&65535u));return;} }
case UINT32_C(0x220eef): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x220eef),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220ef3): { /* and al, 0x3f */ tick(s,UINT32_C(0x220ef3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220ef5): { /* cmp al, 0x22 */ tick(s,UINT32_C(0x220ef5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x220ef7): { /* jb 0x220efe */ tick(s,UINT32_C(0x220ef7),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x220efe))&65535u));return;} }
case UINT32_C(0x220ef9): { /* mov al, 1 */ tick(s,UINT32_C(0x220ef9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220efb): { /* jmp 0x220f00 */ if(rd(s,UINT32_C(0x220efb),16)==0x9090){record_tick(s,UINT32_C(0x220efb));record_tick(s,UINT32_C(0x220efc));s->ip=UINT32_C(0x220efd);return;}tick(s,UINT32_C(0x220efb),2); s->ip=(sb(s,CS)+((UINT32_C(0x220f00))&65535u));return; }
case UINT32_C(0x220efd): { /* nop  */ tick(s,UINT32_C(0x220efd),1);  }
case UINT32_C(0x220efe): { /* sub al, al */ tick(s,UINT32_C(0x220efe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220f00): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220f00),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220f03): { /* nop  */ tick(s,UINT32_C(0x220f03),1);  }
case UINT32_C(0x220f04): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220f04),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220f07): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x220f07),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x220f0b): { /* jne 0x220f30 */ tick(s,UINT32_C(0x220f0b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220f30))&65535u));return;} }
case UINT32_C(0x220f0d): { /* cmp word ptr es:[bx + 2], 0xf */ tick(s,UINT32_C(0x220f0d),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x220f12): { /* ja 0x220f28 */ tick(s,UINT32_C(0x220f12),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x220f28))&65535u));return;} }
case UINT32_C(0x220f14): { /* mov cl, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x220f14),4); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220f18): { /* mov ax, 1 */ tick(s,UINT32_C(0x220f18),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220f1b): { /* shl ax, cl */ tick(s,UINT32_C(0x220f1b),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x220f1d): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x220f1d),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x220f21): { /* mov al, 1 */ tick(s,UINT32_C(0x220f21),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220f23): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220f23),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220f26): { /* jmp 0x220f2e */ if(rd(s,UINT32_C(0x220f26),16)==0x9090){record_tick(s,UINT32_C(0x220f26));record_tick(s,UINT32_C(0x220f27));s->ip=UINT32_C(0x220f28);return;}tick(s,UINT32_C(0x220f26),2); s->ip=(sb(s,CS)+((UINT32_C(0x220f2e))&65535u));return; }
case UINT32_C(0x220f28): { /* sub al, al */ tick(s,UINT32_C(0x220f28),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220f2a): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220f2a),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220f2d): { /* nop  */ tick(s,UINT32_C(0x220f2d),1);  }
case UINT32_C(0x220f2e): { /* jmp 0x220f48 */ if(rd(s,UINT32_C(0x220f2e),16)==0x9090){record_tick(s,UINT32_C(0x220f2e));record_tick(s,UINT32_C(0x220f2f));s->ip=UINT32_C(0x220f30);return;}tick(s,UINT32_C(0x220f2e),2); s->ip=(sb(s,CS)+((UINT32_C(0x220f48))&65535u));return; }
case UINT32_C(0x220f30): { /* cmp byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x220f30),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x220f34): { /* jne 0x220f42 */ tick(s,UINT32_C(0x220f34),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220f42))&65535u));return;} }
case UINT32_C(0x220f36): { /* cmp word ptr es:[bx + 4], 0 */ tick(s,UINT32_C(0x220f36),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x220f3b): { /* je 0x220f42 */ tick(s,UINT32_C(0x220f3b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220f42))&65535u));return;} }
case UINT32_C(0x220f3d): { /* mov al, 1 */ tick(s,UINT32_C(0x220f3d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220f3f): { /* jmp 0x220f44 */ if(rd(s,UINT32_C(0x220f3f),16)==0x9090){record_tick(s,UINT32_C(0x220f3f));record_tick(s,UINT32_C(0x220f40));s->ip=UINT32_C(0x220f41);return;}tick(s,UINT32_C(0x220f3f),2); s->ip=(sb(s,CS)+((UINT32_C(0x220f44))&65535u));return; }
case UINT32_C(0x220f41): { /* nop  */ tick(s,UINT32_C(0x220f41),1);  }
case UINT32_C(0x220f42): { /* sub al, al */ tick(s,UINT32_C(0x220f42),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220f44): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220f44),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220f47): { /* nop  */ tick(s,UINT32_C(0x220f47),1);  }
case UINT32_C(0x220f48): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220f48),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220f4b): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x220f4b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x220f4f): { /* jne 0x220f64 */ tick(s,UINT32_C(0x220f4f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220f64))&65535u));return;} }
case UINT32_C(0x220f51): { /* cmp word ptr es:[bx + 2], 0x10 */ tick(s,UINT32_C(0x220f51),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x220f56): { /* jb 0x220f64 */ tick(s,UINT32_C(0x220f56),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x220f64))&65535u));return;} }
case UINT32_C(0x220f58): { /* cmp word ptr es:[bx + 2], 0x17 */ tick(s,UINT32_C(0x220f58),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x220f5d): { /* ja 0x220f64 */ tick(s,UINT32_C(0x220f5d),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x220f64))&65535u));return;} }
case UINT32_C(0x220f5f): { /* mov al, 1 */ tick(s,UINT32_C(0x220f5f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220f61): { /* jmp 0x220f66 */ if(rd(s,UINT32_C(0x220f61),16)==0x9090){record_tick(s,UINT32_C(0x220f61));record_tick(s,UINT32_C(0x220f62));s->ip=UINT32_C(0x220f63);return;}tick(s,UINT32_C(0x220f61),2); s->ip=(sb(s,CS)+((UINT32_C(0x220f66))&65535u));return; }
case UINT32_C(0x220f63): { /* nop  */ tick(s,UINT32_C(0x220f63),1);  }
case UINT32_C(0x220f64): { /* sub al, al */ tick(s,UINT32_C(0x220f64),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220f66): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220f66),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220f69): { /* nop  */ tick(s,UINT32_C(0x220f69),1);  }
case UINT32_C(0x220f6a): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220f6a),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220f6d): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x220f6d),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x220f71): { /* jne 0x220f86 */ tick(s,UINT32_C(0x220f71),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220f86))&65535u));return;} }
case UINT32_C(0x220f73): { /* cmp word ptr es:[bx + 2], 0x10 */ tick(s,UINT32_C(0x220f73),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x220f78): { /* jb 0x220f86 */ tick(s,UINT32_C(0x220f78),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x220f86))&65535u));return;} }
case UINT32_C(0x220f7a): { /* cmp word ptr es:[bx + 2], 0x17 */ tick(s,UINT32_C(0x220f7a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x220f7f): { /* ja 0x220f86 */ tick(s,UINT32_C(0x220f7f),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x220f86))&65535u));return;} }
case UINT32_C(0x220f81): { /* mov al, 1 */ tick(s,UINT32_C(0x220f81),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220f83): { /* jmp 0x220f88 */ if(rd(s,UINT32_C(0x220f83),16)==0x9090){record_tick(s,UINT32_C(0x220f83));record_tick(s,UINT32_C(0x220f84));s->ip=UINT32_C(0x220f85);return;}tick(s,UINT32_C(0x220f83),2); s->ip=(sb(s,CS)+((UINT32_C(0x220f88))&65535u));return; }
case UINT32_C(0x220f85): { /* nop  */ tick(s,UINT32_C(0x220f85),1);  }
case UINT32_C(0x220f86): { /* sub al, al */ tick(s,UINT32_C(0x220f86),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220f88): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220f88),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220f8b): { /* nop  */ tick(s,UINT32_C(0x220f8b),1);  }
case UINT32_C(0x220f8c): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220f8c),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220f8f): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x220f8f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x220f93): { /* jne 0x220fa8 */ tick(s,UINT32_C(0x220f93),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220fa8))&65535u));return;} }
case UINT32_C(0x220f95): { /* cmp word ptr es:[bx + 2], 0x10 */ tick(s,UINT32_C(0x220f95),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x220f9a): { /* jb 0x220fa8 */ tick(s,UINT32_C(0x220f9a),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x220fa8))&65535u));return;} }
case UINT32_C(0x220f9c): { /* cmp word ptr es:[bx + 2], 0x17 */ tick(s,UINT32_C(0x220f9c),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x220fa1): { /* ja 0x220fa8 */ tick(s,UINT32_C(0x220fa1),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x220fa8))&65535u));return;} }
case UINT32_C(0x220fa3): { /* mov al, 1 */ tick(s,UINT32_C(0x220fa3),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220fa5): { /* jmp 0x220faa */ if(rd(s,UINT32_C(0x220fa5),16)==0x9090){record_tick(s,UINT32_C(0x220fa5));record_tick(s,UINT32_C(0x220fa6));s->ip=UINT32_C(0x220fa7);return;}tick(s,UINT32_C(0x220fa5),2); s->ip=(sb(s,CS)+((UINT32_C(0x220faa))&65535u));return; }
case UINT32_C(0x220fa7): { /* nop  */ tick(s,UINT32_C(0x220fa7),1);  }
case UINT32_C(0x220fa8): { /* sub al, al */ tick(s,UINT32_C(0x220fa8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220faa): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220faa),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220fad): { /* nop  */ tick(s,UINT32_C(0x220fad),1);  }
case UINT32_C(0x220fae): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220fae),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220fb1): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x220fb1),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x220fb5): { /* jne 0x220fc2 */ tick(s,UINT32_C(0x220fb5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220fc2))&65535u));return;} }
case UINT32_C(0x220fb7): { /* cmp word ptr es:[bx + 2], 0x18 */ tick(s,UINT32_C(0x220fb7),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
case UINT32_C(0x220fbc): { /* jne 0x220fc2 */ tick(s,UINT32_C(0x220fbc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220fc2))&65535u));return;} }
case UINT32_C(0x220fbe): { /* mov al, 1 */ tick(s,UINT32_C(0x220fbe),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220fc0): { /* jmp 0x220fc4 */ if(rd(s,UINT32_C(0x220fc0),16)==0x9090){record_tick(s,UINT32_C(0x220fc0));record_tick(s,UINT32_C(0x220fc1));s->ip=UINT32_C(0x220fc2);return;}tick(s,UINT32_C(0x220fc0),2); s->ip=(sb(s,CS)+((UINT32_C(0x220fc4))&65535u));return; }
case UINT32_C(0x220fc2): { /* sub al, al */ tick(s,UINT32_C(0x220fc2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220fc4): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220fc4),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220fc7): { /* nop  */ tick(s,UINT32_C(0x220fc7),1);  }
case UINT32_C(0x220fc8): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220fc8),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220fcb): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x220fcb),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x220fcf): { /* jne 0x220fe4 */ tick(s,UINT32_C(0x220fcf),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220fe4))&65535u));return;} }
case UINT32_C(0x220fd1): { /* cmp word ptr es:[bx + 2], 0x1a */ tick(s,UINT32_C(0x220fd1),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1a),v=alu(s,2,a,b,16); }
case UINT32_C(0x220fd6): { /* je 0x220fdf */ tick(s,UINT32_C(0x220fd6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220fdf))&65535u));return;} }
case UINT32_C(0x220fd8): { /* cmp word ptr es:[bx + 2], 0x19 */ tick(s,UINT32_C(0x220fd8),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x19),v=alu(s,2,a,b,16); }
case UINT32_C(0x220fdd): { /* jne 0x220fe4 */ tick(s,UINT32_C(0x220fdd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220fe4))&65535u));return;} }
case UINT32_C(0x220fdf): { /* mov al, 1 */ tick(s,UINT32_C(0x220fdf),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220fe1): { /* jmp 0x220fe6 */ if(rd(s,UINT32_C(0x220fe1),16)==0x9090){record_tick(s,UINT32_C(0x220fe1));record_tick(s,UINT32_C(0x220fe2));s->ip=UINT32_C(0x220fe3);return;}tick(s,UINT32_C(0x220fe1),2); s->ip=(sb(s,CS)+((UINT32_C(0x220fe6))&65535u));return; }
case UINT32_C(0x220fe3): { /* nop  */ tick(s,UINT32_C(0x220fe3),1);  }
case UINT32_C(0x220fe4): { /* sub al, al */ tick(s,UINT32_C(0x220fe4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220fe6): { /* jmp 0x221430 */ tick(s,UINT32_C(0x220fe6),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x220fe9): { /* nop  */ tick(s,UINT32_C(0x220fe9),1);  }
case UINT32_C(0x220fea): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x220fea),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x220fed): { /* cmp byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x220fed),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x220ff1): { /* jne 0x220ffe */ tick(s,UINT32_C(0x220ff1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220ffe))&65535u));return;} }
case UINT32_C(0x220ff3): { /* test byte ptr es:[bx + 3], 7 */ tick(s,UINT32_C(0x220ff3),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x7),v=alu(s,4,a,b,8); }
case UINT32_C(0x220ff8): { /* je 0x220ffe */ tick(s,UINT32_C(0x220ff8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x220ffe))&65535u));return;} }
case UINT32_C(0x220ffa): { /* mov al, 1 */ tick(s,UINT32_C(0x220ffa),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220ffc): { /* jmp 0x221000 */ if(rd(s,UINT32_C(0x220ffc),16)==0x9090){record_tick(s,UINT32_C(0x220ffc));record_tick(s,UINT32_C(0x220ffd));s->ip=UINT32_C(0x220ffe);return;}tick(s,UINT32_C(0x220ffc),2); s->ip=(sb(s,CS)+((UINT32_C(0x221000))&65535u));return; }
case UINT32_C(0x220ffe): { /* sub al, al */ tick(s,UINT32_C(0x220ffe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x221000);return;
default: fail(s,"untranslated instruction address"); }}
