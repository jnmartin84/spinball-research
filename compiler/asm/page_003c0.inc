static void page_3c0(CPU *s) { switch(s->ip) {
case UINT32_C(0x3c0000): { /* mov word ptr [0x275c], ax */ tick(s,UINT32_C(0x3c0000),3); wr(s,(sb(s,3)+((UINT32_C(0x275c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x3c0003);return;
case UINT32_C(0x3c0001): { /* pop sp */ tick(s,UINT32_C(0x3c0001),1); uint32_t v=pop(s,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0002): { /* daa  */ tick(s,UINT32_C(0x3c0002),1); fail(s,"unsupported daa"); }
case UINT32_C(0x3c0003): { /* mov word ptr [0x275e], dx */ tick(s,UINT32_C(0x3c0003),4); wr(s,(sb(s,3)+((UINT32_C(0x275e))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x3c0007);return;
case UINT32_C(0x3c0004): { /* push ss */ tick(s,UINT32_C(0x3c0004),1); push(s,s->seg[2],16); }
case UINT32_C(0x3c0005): { /* pop si */ tick(s,UINT32_C(0x3c0005),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0006): { /* daa  */ tick(s,UINT32_C(0x3c0006),1); fail(s,"unsupported daa"); }
case UINT32_C(0x3c0007): { /* pop ds */ tick(s,UINT32_C(0x3c0007),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c0008): { /* leave  */ tick(s,UINT32_C(0x3c0008),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0009): { /* retf  */ tick(s,UINT32_C(0x3c0009),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c000a): { /* pop ds */ tick(s,UINT32_C(0x3c000a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c000b): { /* leave  */ tick(s,UINT32_C(0x3c000b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c000c): { /* retf  */ tick(s,UINT32_C(0x3c000c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c000d): { /* nop  */ tick(s,UINT32_C(0x3c000d),1);  }
case UINT32_C(0x3c000e): { /* enter 0x52, 0 */ tick(s,UINT32_C(0x3c000e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-82); }
s->ip=UINT32_C(0x3c0012);return;
case UINT32_C(0x3c0010): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x3c0010),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x3c0012): { /* push si */ tick(s,UINT32_C(0x3c0012),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0013): { /* push ds */ tick(s,UINT32_C(0x3c0013),1); push(s,s->seg[3],16); }
case UINT32_C(0x3c0014): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3c0014),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0017): { /* mov ds, ax */ tick(s,UINT32_C(0x3c0017),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c0019): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c0019),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c001d): { /* les bx, ptr es:[0x1152] */ tick(s,UINT32_C(0x3c001d),5); uint32_t a=(sb(s,0)+((UINT32_C(0x1152))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x3c0022);return;
case UINT32_C(0x3c0020): { /* push dx */ tick(s,UINT32_C(0x3c0020),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0021): { /* adc word ptr [0x4fff], sp */ tick(s,UINT32_C(0x3c0021),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4fff))&65535u)),16),b=((s->r[4] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x4fff))&65535u)),v,16); }
s->ip=UINT32_C(0x3c0025);return;
case UINT32_C(0x3c0022): { /* dec word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c0022),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x3c0026);return;
case UINT32_C(0x3c0023): { /* dec word ptr [bx + 4] */ tick(s,UINT32_C(0x3c0023),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x3c0026);return;
case UINT32_C(0x3c0025): { /* add al, 0x8e */ tick(s,UINT32_C(0x3c0025),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8e),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3c0027);return;
case UINT32_C(0x3c0026): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c0026),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
s->ip=UINT32_C(0x3c002a);return;
case UINT32_C(0x3c0027): { /* push es */ tick(s,UINT32_C(0x3c0027),1); push(s,s->seg[0],16); }
case UINT32_C(0x3c0028): { /* cld  */ tick(s,UINT32_C(0x3c0028),1); s->flags&=~DF; }
case UINT32_C(0x3c0029): { /* outsb dx, byte ptr [si] */ tick(s,UINT32_C(0x3c0029),1); fail(s,"unsupported outsb"); }
case UINT32_C(0x3c002a): { /* les bx, ptr es:[0x1152] */ tick(s,UINT32_C(0x3c002a),5); uint32_t a=(sb(s,0)+((UINT32_C(0x1152))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c002f): { /* cmp word ptr es:[bx + 4], 0 */ tick(s,UINT32_C(0x3c002f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x3c0034);return;
case UINT32_C(0x3c0032): { /* add al, 0 */ tick(s,UINT32_C(0x3c0032),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3c0034);return;
case UINT32_C(0x3c0033): { /* add byte ptr [si + 0x24], bh */ tick(s,UINT32_C(0x3c0033),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x24) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x24) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x3c0036);return;
case UINT32_C(0x3c0034): { /* jl 0x3c005a */ tick(s,UINT32_C(0x3c0034),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3c005a))&65535u));return;} }
s->ip=UINT32_C(0x3c0036);return;
case UINT32_C(0x3c0035): { /* and al, 0x8a */ tick(s,UINT32_C(0x3c0035),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8a),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3c0037);return;
case UINT32_C(0x3c0036): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x3c0036),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3c0039);return;
case UINT32_C(0x3c0037): { /* inc si */ tick(s,UINT32_C(0x3c0037),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0038): { /* push es */ tick(s,UINT32_C(0x3c0038),1); push(s,s->seg[0],16); }
case UINT32_C(0x3c0039): { /* les bx, ptr es:[bx] */ tick(s,UINT32_C(0x3c0039),3); uint32_t a=(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c003c): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x3c003c),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c003f): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c003f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
s->ip=UINT32_C(0x3c0043);return;
case UINT32_C(0x3c0040): { /* push es */ tick(s,UINT32_C(0x3c0040),1); push(s,s->seg[0],16); }
case UINT32_C(0x3c0041): { /* cld  */ tick(s,UINT32_C(0x3c0041),1); s->flags&=~DF; }
case UINT32_C(0x3c0042): { /* outsb dx, byte ptr [si] */ tick(s,UINT32_C(0x3c0042),1); fail(s,"unsupported outsb"); }
case UINT32_C(0x3c0043): { /* les bx, ptr es:[0x1152] */ tick(s,UINT32_C(0x3c0043),5); uint32_t a=(sb(s,0)+((UINT32_C(0x1152))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x3c0048);return;
case UINT32_C(0x3c0045): { /* push ds */ tick(s,UINT32_C(0x3c0045),1); push(s,s->seg[3],16); }
case UINT32_C(0x3c0046): { /* push dx */ tick(s,UINT32_C(0x3c0046),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0047): { /* adc word ptr [0x378b], sp */ tick(s,UINT32_C(0x3c0047),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x378b))&65535u)),16),b=((s->r[4] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x378b))&65535u)),v,16); }
s->ip=UINT32_C(0x3c004b);return;
case UINT32_C(0x3c0048): { /* mov si, word ptr es:[bx] */ tick(s,UINT32_C(0x3c0048),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c004b): { /* inc word ptr es:[bx] */ tick(s,UINT32_C(0x3c004b),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3c004e): { /* mov es, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3c004e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x3c0052): { /* mov al, byte ptr es:[si] */ tick(s,UINT32_C(0x3c0052),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c0055): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x3c0055),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c0058): { /* jmp 0x3c0074 */ if(rd(s,UINT32_C(0x3c0058),16)==0x9090){record_tick(s,UINT32_C(0x3c0058));record_tick(s,UINT32_C(0x3c0059));s->ip=UINT32_C(0x3c005a);return;}tick(s,UINT32_C(0x3c0058),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c0074))&65535u));return; }
case UINT32_C(0x3c005a): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c005a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c005e): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c005e),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c0063): { /* push bx */ tick(s,UINT32_C(0x3c0063),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0064): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x3c0064),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3c0067);return;
case UINT32_C(0x3c0066): { /* push es */ tick(s,UINT32_C(0x3c0066),1); push(s,s->seg[0],16); }
case UINT32_C(0x3c0067): { /* cwde  */ tick(s,UINT32_C(0x3c0067),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0068): { /* push ax */ tick(s,UINT32_C(0x3c0068),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0069): { /* lcall 0x290, 0xe26 */ tick(s,UINT32_C(0x3c0069),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xe26);push(s,s->seg[CS],16);push(s,UINT32_C(0x6e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c006e): { /* add sp, 6 */ tick(s,UINT32_C(0x3c006e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0071): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x3c0071),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c0074): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x3c0074),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c0077): { /* cmp byte ptr [bp - 2], al */ tick(s,UINT32_C(0x3c0077),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c007a): { /* je 0x3c00b4 */ tick(s,UINT32_C(0x3c007a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c00b4))&65535u));return;} }
case UINT32_C(0x3c007c): { /* push ds */ tick(s,UINT32_C(0x3c007c),1); push(s,s->seg[3],16); }
case UINT32_C(0x3c007d): { /* push 0x2760 */ tick(s,UINT32_C(0x3c007d),3); push(s,UINT32_C(0x2760),16); }
case UINT32_C(0x3c0080): { /* lcall 0x290, 0x1436 */ tick(s,UINT32_C(0x3c0080),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1436);push(s,s->seg[CS],16);push(s,UINT32_C(0x85),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c0081): { /* adc al, 0x90 */ tick(s,UINT32_C(0x3c0081),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x90),v=alu(s,1,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3c0084);return;
case UINT32_C(0x3c0082): { /* adc al, 0x90 */ tick(s,UINT32_C(0x3c0082),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x90),v=alu(s,1,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3c0084);return;
case UINT32_C(0x3c0083): { /* nop  */ tick(s,UINT32_C(0x3c0083),1);  }
case UINT32_C(0x3c0084): { /* add al, byte ptr [bp + di + 0x4c4] */ tick(s,UINT32_C(0x3c0084),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x4c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3c0088);return;
case UINT32_C(0x3c0085): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0085),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0088): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c0088),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c008c): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c008c),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c0091): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c0091),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c0096): { /* push ds */ tick(s,UINT32_C(0x3c0096),1); push(s,s->seg[3],16); }
case UINT32_C(0x3c0097): { /* push 0x2788 */ tick(s,UINT32_C(0x3c0097),3); push(s,UINT32_C(0x2788),16); }
case UINT32_C(0x3c009a): { /* lea ax, [bp - 0x52] */ tick(s,UINT32_C(0x3c009a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffae) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c009d): { /* push ss */ tick(s,UINT32_C(0x3c009d),1); push(s,s->seg[2],16); }
case UINT32_C(0x3c009e): { /* push ax */ tick(s,UINT32_C(0x3c009e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c009f): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x3c009f),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0xa4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c00a3): { /* add al, byte ptr [bp + di + 0xcc4] */ tick(s,UINT32_C(0x3c00a3),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xcc4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3c00a7);return;
case UINT32_C(0x3c00a4): { /* add sp, 0xc */ tick(s,UINT32_C(0x3c00a4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3c00a7);return;
case UINT32_C(0x3c00a5): { /* les cx, ptr [si] */ tick(s,UINT32_C(0x3c00a5),2); uint32_t a=(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x3c00a7);return;
case UINT32_C(0x3c00a6): { /* or al, 0x8d */ tick(s,UINT32_C(0x3c00a6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8d),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3c00a8);return;
case UINT32_C(0x3c00a7): { /* lea ax, [bp - 0x52] */ tick(s,UINT32_C(0x3c00a7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffae) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3c00aa);return;
case UINT32_C(0x3c00a8): { /* inc si */ tick(s,UINT32_C(0x3c00a8),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c00a9): { /* scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x3c00a9),1); stringop(s,4,8,0,3,16); }
case UINT32_C(0x3c00aa): { /* push ss */ tick(s,UINT32_C(0x3c00aa),1); push(s,s->seg[2],16); }
case UINT32_C(0x3c00ab): { /* push ax */ tick(s,UINT32_C(0x3c00ab),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c00ac): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x3c00ac),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0xb1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c00b1): { /* add sp, 4 */ tick(s,UINT32_C(0x3c00b1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c00b4): { /* pop ds */ tick(s,UINT32_C(0x3c00b4),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c00b5): { /* pop si */ tick(s,UINT32_C(0x3c00b5),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c00b6): { /* leave  */ tick(s,UINT32_C(0x3c00b6),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c00b7): { /* retf  */ tick(s,UINT32_C(0x3c00b7),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c00b8): { /* enter 0x52, 0 */ tick(s,UINT32_C(0x3c00b8),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-82); }
s->ip=UINT32_C(0x3c00bc);return;
case UINT32_C(0x3c00ba): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x3c00ba),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x3c00bc);return;
case UINT32_C(0x3c00bb): { /* add byte ptr [bp + 0x1e], dl */ tick(s,UINT32_C(0x3c00bb),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x1e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x1e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x3c00be);return;
case UINT32_C(0x3c00bc): { /* push si */ tick(s,UINT32_C(0x3c00bc),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c00bd): { /* push ds */ tick(s,UINT32_C(0x3c00bd),1); push(s,s->seg[3],16); }
case UINT32_C(0x3c00be): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3c00be),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3c00c1);return;
case UINT32_C(0x3c00bf): { /* inc ax */ tick(s,UINT32_C(0x3c00bf),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c00c0): { /* add cx, word ptr [bp - 0x3b28] */ tick(s,UINT32_C(0x3c00c0),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffc4d8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3c00c4);return;
case UINT32_C(0x3c00c1): { /* mov ds, ax */ tick(s,UINT32_C(0x3c00c1),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c00c3): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3c00c3),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x3c00c6);return;
case UINT32_C(0x3c00c4): { /* pop si */ tick(s,UINT32_C(0x3c00c4),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c00c5): { /* push es */ tick(s,UINT32_C(0x3c00c5),1); push(s,s->seg[0],16); }
case UINT32_C(0x3c00c6): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3c00c6),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x3c00ca);return;
case UINT32_C(0x3c00c7): { /* cmp byte ptr [bx], 0 */ tick(s,UINT32_C(0x3c00c7),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c00ca): { /* jne 0x3c00cf */ tick(s,UINT32_C(0x3c00ca),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c00cf))&65535u));return;} }
case UINT32_C(0x3c00cc): { /* jmp 0x3c017e */ tick(s,UINT32_C(0x3c00cc),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c017e))&65535u));return; }
case UINT32_C(0x3c00cd): { /* scasw ax, word ptr es:[di] */ tick(s,UINT32_C(0x3c00cd),1); stringop(s,4,16,0,3,16); }
case UINT32_C(0x3c00ce): { /* add byte ptr [bp - 0x3fa], cl */ tick(s,UINT32_C(0x3c00ce),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffc06) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffc06) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x3c00d2);return;
case UINT32_C(0x3c00cf): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c00cf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
s->ip=UINT32_C(0x3c00d3);return;
case UINT32_C(0x3c00d0): { /* push es */ tick(s,UINT32_C(0x3c00d0),1); push(s,s->seg[0],16); }
case UINT32_C(0x3c00d1): { /* cld  */ tick(s,UINT32_C(0x3c00d1),1); s->flags&=~DF; }
case UINT32_C(0x3c00d2): { /* outsb dx, byte ptr [si] */ tick(s,UINT32_C(0x3c00d2),1); fail(s,"unsupported outsb"); }
case UINT32_C(0x3c00d3): { /* les bx, ptr es:[0x1152] */ tick(s,UINT32_C(0x3c00d3),5); uint32_t a=(sb(s,0)+((UINT32_C(0x1152))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c00d8): { /* dec word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c00d8),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x3c00dc);return;
case UINT32_C(0x3c00da): { /* dec di */ tick(s,UINT32_C(0x3c00da),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c00db): { /* add al, 0x8e */ tick(s,UINT32_C(0x3c00db),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8e),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3c00dd);return;
case UINT32_C(0x3c00dc): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c00dc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
s->ip=UINT32_C(0x3c00e0);return;
case UINT32_C(0x3c00dd): { /* push es */ tick(s,UINT32_C(0x3c00dd),1); push(s,s->seg[0],16); }
case UINT32_C(0x3c00de): { /* cld  */ tick(s,UINT32_C(0x3c00de),1); s->flags&=~DF; }
case UINT32_C(0x3c00df): { /* outsb dx, byte ptr [si] */ tick(s,UINT32_C(0x3c00df),1); fail(s,"unsupported outsb"); }
case UINT32_C(0x3c00e0): { /* les bx, ptr es:[0x1152] */ tick(s,UINT32_C(0x3c00e0),5); uint32_t a=(sb(s,0)+((UINT32_C(0x1152))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x3c00e5);return;
case UINT32_C(0x3c00e1): { /* les bx, ptr [0x1152] */ tick(s,UINT32_C(0x3c00e1),4); uint32_t a=(sb(s,3)+((UINT32_C(0x1152))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x3c00e5);return;
case UINT32_C(0x3c00e2): { /* push ds */ tick(s,UINT32_C(0x3c00e2),1); push(s,s->seg[3],16); }
case UINT32_C(0x3c00e3): { /* push dx */ tick(s,UINT32_C(0x3c00e3),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c00e4): { /* adc word ptr [0x7f83], sp */ tick(s,UINT32_C(0x3c00e4),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7f83))&65535u)),16),b=((s->r[4] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x7f83))&65535u)),v,16); }
s->ip=UINT32_C(0x3c00e8);return;
case UINT32_C(0x3c00e5): { /* cmp word ptr es:[bx + 4], 0 */ tick(s,UINT32_C(0x3c00e5),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x3c00ea);return;
case UINT32_C(0x3c00e6): { /* cmp word ptr [bx + 4], 0 */ tick(s,UINT32_C(0x3c00e6),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x3c00ea);return;
case UINT32_C(0x3c00e7): { /* jg 0x3c00ed */ tick(s,UINT32_C(0x3c00e7),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3c00ed))&65535u));return;} }
s->ip=UINT32_C(0x3c00e9);return;
case UINT32_C(0x3c00e8): { /* add al, 0 */ tick(s,UINT32_C(0x3c00e8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3c00ea);return;
case UINT32_C(0x3c00e9): { /* add byte ptr [si + 0x2c], bh */ tick(s,UINT32_C(0x3c00e9),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2c) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x2c) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x3c00ec);return;
case UINT32_C(0x3c00ea): { /* jl 0x3c0118 */ tick(s,UINT32_C(0x3c00ea),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3c0118))&65535u));return;} }
case UINT32_C(0x3c00ec): { /* mov ax, es */ tick(s,UINT32_C(0x3c00ec),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3c00ee);return;
case UINT32_C(0x3c00ed): { /* rol ah, 0x76 */ tick(s,UINT32_C(0x3c00ed),3); uint32_t v=shift(s,3,((s->r[0] >> 8) & UINT32_C(0xff)),UINT32_C(0x76),8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x3c00f0);return;
case UINT32_C(0x3c00ee): { /* les si, ptr [bp + 6] */ tick(s,UINT32_C(0x3c00ee),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x3c00f1);return;
case UINT32_C(0x3c00f0): { /* push es */ tick(s,UINT32_C(0x3c00f0),1); push(s,s->seg[0],16); }
case UINT32_C(0x3c00f1): { /* mov cl, byte ptr es:[si] */ tick(s,UINT32_C(0x3c00f1),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c00f4): { /* mov es, ax */ tick(s,UINT32_C(0x3c00f4),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c00f6): { /* les bx, ptr es:[bx] */ tick(s,UINT32_C(0x3c00f6),3); uint32_t a=(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x3c00f9);return;
case UINT32_C(0x3c00f7): { /* les bx, ptr [bx] */ tick(s,UINT32_C(0x3c00f7),2); uint32_t a=(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c00f9): { /* mov byte ptr es:[bx], cl */ tick(s,UINT32_C(0x3c00f9),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c00fc): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c00fc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
s->ip=UINT32_C(0x3c0100);return;
case UINT32_C(0x3c00ff): { /* outsb dx, byte ptr [si] */ tick(s,UINT32_C(0x3c00ff),1); fail(s,"unsupported outsb"); }
case UINT32_C(0x3c0100): { /* les bx, ptr es:[0x1152] */ tick(s,UINT32_C(0x3c0100),5); uint32_t a=(sb(s,0)+((UINT32_C(0x1152))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0105): { /* mov si, word ptr es:[bx] */ tick(s,UINT32_C(0x3c0105),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0108): { /* inc word ptr es:[bx] */ tick(s,UINT32_C(0x3c0108),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3c010b): { /* mov es, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3c010b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x3c010f): { /* mov al, byte ptr es:[si] */ tick(s,UINT32_C(0x3c010f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c0112): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x3c0112),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c0115): { /* jmp 0x3c0135 */ if(rd(s,UINT32_C(0x3c0115),16)==0x9090){record_tick(s,UINT32_C(0x3c0115));record_tick(s,UINT32_C(0x3c0116));s->ip=UINT32_C(0x3c0117);return;}tick(s,UINT32_C(0x3c0115),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c0135))&65535u));return; }
case UINT32_C(0x3c0117): { /* nop  */ tick(s,UINT32_C(0x3c0117),1);  }
case UINT32_C(0x3c0118): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c0118),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c011c): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c011c),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c0121): { /* push bx */ tick(s,UINT32_C(0x3c0121),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0122): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3c0122),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0125): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3c0125),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c0128): { /* cwde  */ tick(s,UINT32_C(0x3c0128),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0129): { /* push ax */ tick(s,UINT32_C(0x3c0129),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c012a): { /* lcall 0x290, 0xe26 */ tick(s,UINT32_C(0x3c012a),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xe26);push(s,s->seg[CS],16);push(s,UINT32_C(0x12f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c012f): { /* add sp, 6 */ tick(s,UINT32_C(0x3c012f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0132): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x3c0132),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c0135): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x3c0135),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c0138): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3c0138),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c013b): { /* cmp byte ptr es:[bx], al */ tick(s,UINT32_C(0x3c013b),3); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c013e): { /* je 0x3c0178 */ tick(s,UINT32_C(0x3c013e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0178))&65535u));return;} }
case UINT32_C(0x3c0140): { /* push ds */ tick(s,UINT32_C(0x3c0140),1); push(s,s->seg[3],16); }
case UINT32_C(0x3c0141): { /* push 0x27cc */ tick(s,UINT32_C(0x3c0141),3); push(s,UINT32_C(0x27cc),16); }
case UINT32_C(0x3c0144): { /* lcall 0x290, 0x1436 */ tick(s,UINT32_C(0x3c0144),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1436);push(s,s->seg[CS],16);push(s,UINT32_C(0x149),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c0149): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0149),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c014c): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c014c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c0150): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c0150),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c0155): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c0155),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c015a): { /* push ds */ tick(s,UINT32_C(0x3c015a),1); push(s,s->seg[3],16); }
case UINT32_C(0x3c015b): { /* push 0x27f4 */ tick(s,UINT32_C(0x3c015b),3); push(s,UINT32_C(0x27f4),16); }
case UINT32_C(0x3c015e): { /* lea ax, [bp - 0x52] */ tick(s,UINT32_C(0x3c015e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffae) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0161): { /* push ss */ tick(s,UINT32_C(0x3c0161),1); push(s,s->seg[2],16); }
case UINT32_C(0x3c0162): { /* push ax */ tick(s,UINT32_C(0x3c0162),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0163): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x3c0163),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0x168),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c0168): { /* add sp, 0xc */ tick(s,UINT32_C(0x3c0168),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c016b): { /* lea ax, [bp - 0x52] */ tick(s,UINT32_C(0x3c016b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffae) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c016e): { /* push ss */ tick(s,UINT32_C(0x3c016e),1); push(s,s->seg[2],16); }
case UINT32_C(0x3c016f): { /* push ax */ tick(s,UINT32_C(0x3c016f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0170): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x3c0170),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x175),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c0175): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0175),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0178): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x3c0178),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3c017b): { /* jmp 0x3c00c3 */ tick(s,UINT32_C(0x3c017b),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c00c3))&65535u));return; }
case UINT32_C(0x3c017e): { /* pop ds */ tick(s,UINT32_C(0x3c017e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c017f): { /* pop si */ tick(s,UINT32_C(0x3c017f),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0180): { /* leave  */ tick(s,UINT32_C(0x3c0180),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0181): { /* retf  */ tick(s,UINT32_C(0x3c0181),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c0182): { /* push bp */ tick(s,UINT32_C(0x3c0182),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0183): { /* mov bp, sp */ tick(s,UINT32_C(0x3c0183),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0185): { /* push si */ tick(s,UINT32_C(0x3c0185),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0186): { /* push ds */ tick(s,UINT32_C(0x3c0186),1); push(s,s->seg[3],16); }
case UINT32_C(0x3c0187): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3c0187),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c018a): { /* mov ds, ax */ tick(s,UINT32_C(0x3c018a),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c018c): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3c018c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c018f): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3c018f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0192): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x3c0192),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x197),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c0197): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0197),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c019a): { /* mov si, ax */ tick(s,UINT32_C(0x3c019a),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c019c): { /* cmp si, 0xff */ tick(s,UINT32_C(0x3c019c),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c01a0): { /* jle 0x3c01bc */ tick(s,UINT32_C(0x3c01a0),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3c01bc))&65535u));return;} }
case UINT32_C(0x3c01a2): { /* push 0xdf */ tick(s,UINT32_C(0x3c01a2),3); push(s,UINT32_C(0xdf),16); }
case UINT32_C(0x3c01a5): { /* push cs */ tick(s,UINT32_C(0x3c01a5),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c01a6): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c01a6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1a9),16);s->ip=target;return; }
case UINT32_C(0x3c01a9): { /* add sp, 2 */ tick(s,UINT32_C(0x3c01a9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c01ac): { /* mov ax, si */ tick(s,UINT32_C(0x3c01ac),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c01ae): { /* mov al, ah */ tick(s,UINT32_C(0x3c01ae),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c01b0): { /* cwde  */ tick(s,UINT32_C(0x3c01b0),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c01b1): { /* push ax */ tick(s,UINT32_C(0x3c01b1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c01b2): { /* push cs */ tick(s,UINT32_C(0x3c01b2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c01b3): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c01b3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1b6),16);s->ip=target;return; }
case UINT32_C(0x3c01b6): { /* add sp, 2 */ tick(s,UINT32_C(0x3c01b6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c01b9): { /* jmp 0x3c01cb */ if(rd(s,UINT32_C(0x3c01b9),16)==0x9090){record_tick(s,UINT32_C(0x3c01b9));record_tick(s,UINT32_C(0x3c01ba));s->ip=UINT32_C(0x3c01bb);return;}tick(s,UINT32_C(0x3c01b9),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c01cb))&65535u));return; }
case UINT32_C(0x3c01bb): { /* nop  */ tick(s,UINT32_C(0x3c01bb),1);  }
case UINT32_C(0x3c01bc): { /* cmp si, 0x7f */ tick(s,UINT32_C(0x3c01bc),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c01bf): { /* jle 0x3c01cb */ tick(s,UINT32_C(0x3c01bf),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3c01cb))&65535u));return;} }
case UINT32_C(0x3c01c1): { /* push 0xde */ tick(s,UINT32_C(0x3c01c1),3); push(s,UINT32_C(0xde),16); }
case UINT32_C(0x3c01c4): { /* push cs */ tick(s,UINT32_C(0x3c01c4),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c01c5): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c01c5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1c8),16);s->ip=target;return; }
case UINT32_C(0x3c01c8): { /* add sp, 2 */ tick(s,UINT32_C(0x3c01c8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c01cb): { /* mov ax, si */ tick(s,UINT32_C(0x3c01cb),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c01cd): { /* cwde  */ tick(s,UINT32_C(0x3c01cd),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c01ce): { /* push ax */ tick(s,UINT32_C(0x3c01ce),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c01cf): { /* push cs */ tick(s,UINT32_C(0x3c01cf),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c01d0): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c01d0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x1d3),16);s->ip=target;return; }
case UINT32_C(0x3c01d3): { /* add sp, 2 */ tick(s,UINT32_C(0x3c01d3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c01d6): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3c01d6),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c01d9): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3c01d9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c01dc): { /* push cs */ tick(s,UINT32_C(0x3c01dc),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c01dd): { /* call 0x3c00b8 */ tick(s,UINT32_C(0x3c01dd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c00b8))&65535u));push(s,UINT32_C(0x1e0),16);s->ip=target;return; }
case UINT32_C(0x3c01e0): { /* add sp, 4 */ tick(s,UINT32_C(0x3c01e0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c01e3): { /* pop ds */ tick(s,UINT32_C(0x3c01e3),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c01e4): { /* pop si */ tick(s,UINT32_C(0x3c01e4),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c01e5): { /* leave  */ tick(s,UINT32_C(0x3c01e5),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c01e6): { /* retf  */ tick(s,UINT32_C(0x3c01e6),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c01e7): { /* nop  */ tick(s,UINT32_C(0x3c01e7),1);  }
case UINT32_C(0x3c01e8): { /* enter 0x10, 0 */ tick(s,UINT32_C(0x3c01e8),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-16); }
case UINT32_C(0x3c01ec): { /* push si */ tick(s,UINT32_C(0x3c01ec),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c01ed): { /* push ds */ tick(s,UINT32_C(0x3c01ed),1); push(s,s->seg[3],16); }
case UINT32_C(0x3c01ee): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3c01ee),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c01f1): { /* mov ds, ax */ tick(s,UINT32_C(0x3c01f1),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c01f3): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x3c01f3),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c01f6): { /* lea bx, [bp - 3] */ tick(s,UINT32_C(0x3c01f6),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c01f9): { /* mov word ptr [bp - 0x10], bx */ tick(s,UINT32_C(0x3c01f9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c01fc): { /* mov word ptr [bp - 0xe], ss */ tick(s,UINT32_C(0x3c01fc),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[2],16); }
case UINT32_C(0x3c01ff): { /* mov byte ptr ss:[bx], 0 */ tick(s,UINT32_C(0x3c01ff),4); wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3c0203): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x3c0203),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3c0208): { /* mov ax, si */ tick(s,UINT32_C(0x3c0208),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c020a): { /* mov cx, 0xa */ tick(s,UINT32_C(0x3c020a),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xa)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c020d): { /* cdq  */ tick(s,UINT32_C(0x3c020d),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c020e): { /* idiv cx */ tick(s,UINT32_C(0x3c020e),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,1); }
case UINT32_C(0x3c0210): { /* add dl, 0x30 */ tick(s,UINT32_C(0x3c0210),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c0213): { /* dec word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3c0213),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3c0216): { /* les bx, ptr [bp - 0x10] */ tick(s,UINT32_C(0x3c0216),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0219): { /* mov byte ptr es:[bx], dl */ tick(s,UINT32_C(0x3c0219),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c021c): { /* inc word ptr [bp - 2] */ tick(s,UINT32_C(0x3c021c),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3c021f): { /* cmp si, cx */ tick(s,UINT32_C(0x3c021f),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c0221): { /* jge 0x3c0226 */ tick(s,UINT32_C(0x3c0221),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3c0226))&65535u));return;} }
case UINT32_C(0x3c0223): { /* jmp 0x3c0230 */ if(rd(s,UINT32_C(0x3c0223),16)==0x9090){record_tick(s,UINT32_C(0x3c0223));record_tick(s,UINT32_C(0x3c0224));s->ip=UINT32_C(0x3c0225);return;}tick(s,UINT32_C(0x3c0223),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c0230))&65535u));return; }
case UINT32_C(0x3c0225): { /* nop  */ tick(s,UINT32_C(0x3c0225),1);  }
case UINT32_C(0x3c0226): { /* mov ax, si */ tick(s,UINT32_C(0x3c0226),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0228): { /* cdq  */ tick(s,UINT32_C(0x3c0228),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0229): { /* idiv cx */ tick(s,UINT32_C(0x3c0229),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,1); }
case UINT32_C(0x3c022b): { /* mov si, ax */ tick(s,UINT32_C(0x3c022b),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c022d): { /* jmp 0x3c0208 */ if(rd(s,UINT32_C(0x3c022d),16)==0x9090){record_tick(s,UINT32_C(0x3c022d));record_tick(s,UINT32_C(0x3c022e));s->ip=UINT32_C(0x3c022f);return;}tick(s,UINT32_C(0x3c022d),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c0208))&65535u));return; }
case UINT32_C(0x3c022f): { /* nop  */ tick(s,UINT32_C(0x3c022f),1);  }
case UINT32_C(0x3c0230): { /* push word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3c0230),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0233): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3c0233),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0236): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3c0236),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0239): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3c0239),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c023c): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x3c023c),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x241),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c0241): { /* add sp, 8 */ tick(s,UINT32_C(0x3c0241),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0244): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x3c0244),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0247): { /* pop ds */ tick(s,UINT32_C(0x3c0247),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c0248): { /* pop si */ tick(s,UINT32_C(0x3c0248),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0249): { /* leave  */ tick(s,UINT32_C(0x3c0249),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c024a): { /* retf  */ tick(s,UINT32_C(0x3c024a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c024b): { /* pop ds */ tick(s,UINT32_C(0x3c024b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c024c): { /* pop si */ tick(s,UINT32_C(0x3c024c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c024d): { /* leave  */ tick(s,UINT32_C(0x3c024d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c024e): { /* retf  */ tick(s,UINT32_C(0x3c024e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c024f): { /* nop  */ tick(s,UINT32_C(0x3c024f),1);  }
case UINT32_C(0x3c0250): { /* push bp */ tick(s,UINT32_C(0x3c0250),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0251): { /* mov bp, sp */ tick(s,UINT32_C(0x3c0251),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0253): { /* push si */ tick(s,UINT32_C(0x3c0253),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0254): { /* push ds */ tick(s,UINT32_C(0x3c0254),1); push(s,s->seg[3],16); }
case UINT32_C(0x3c0255): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3c0255),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0258): { /* mov ds, ax */ tick(s,UINT32_C(0x3c0258),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c025a): { /* cmp word ptr [bp + 8], 0 */ tick(s,UINT32_C(0x3c025a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c025e): { /* jne 0x3c0274 */ tick(s,UINT32_C(0x3c025e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0274))&65535u));return;} }
case UINT32_C(0x3c0260): { /* cmp word ptr [bp + 6], 0x7f */ tick(s,UINT32_C(0x3c0260),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c0264): { /* ja 0x3c0274 */ tick(s,UINT32_C(0x3c0264),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3c0274))&65535u));return;} }
case UINT32_C(0x3c0266): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3c0266),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0269): { /* push cs */ tick(s,UINT32_C(0x3c0269),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c026a): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c026a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x26d),16);s->ip=target;return; }
case UINT32_C(0x3c026d): { /* add sp, 2 */ tick(s,UINT32_C(0x3c026d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0270): { /* pop ds */ tick(s,UINT32_C(0x3c0270),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c0271): { /* pop si */ tick(s,UINT32_C(0x3c0271),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0272): { /* leave  */ tick(s,UINT32_C(0x3c0272),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0273): { /* retf  */ tick(s,UINT32_C(0x3c0273),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c0274): { /* cmp word ptr [bp + 8], 0 */ tick(s,UINT32_C(0x3c0274),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c0278): { /* jne 0x3c029a */ tick(s,UINT32_C(0x3c0278),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c029a))&65535u));return;} }
case UINT32_C(0x3c027a): { /* cmp word ptr [bp + 6], 0xff */ tick(s,UINT32_C(0x3c027a),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c027f): { /* ja 0x3c029a */ tick(s,UINT32_C(0x3c027f),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3c029a))&65535u));return;} }
case UINT32_C(0x3c0281): { /* push 0x81 */ tick(s,UINT32_C(0x3c0281),3); push(s,UINT32_C(0x81),16); }
case UINT32_C(0x3c0284): { /* push cs */ tick(s,UINT32_C(0x3c0284),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0285): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c0285),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x288),16);s->ip=target;return; }
case UINT32_C(0x3c0288): { /* add sp, 2 */ tick(s,UINT32_C(0x3c0288),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c028b): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3c028b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c028e): { /* push cs */ tick(s,UINT32_C(0x3c028e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c028f): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c028f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x292),16);s->ip=target;return; }
case UINT32_C(0x3c0292): { /* add sp, 2 */ tick(s,UINT32_C(0x3c0292),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0295): { /* pop ds */ tick(s,UINT32_C(0x3c0295),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c0296): { /* pop si */ tick(s,UINT32_C(0x3c0296),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0297): { /* leave  */ tick(s,UINT32_C(0x3c0297),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0298): { /* retf  */ tick(s,UINT32_C(0x3c0298),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c0299): { /* nop  */ tick(s,UINT32_C(0x3c0299),1);  }
case UINT32_C(0x3c029a): { /* cmp word ptr [bp + 8], 0 */ tick(s,UINT32_C(0x3c029a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c029e): { /* jne 0x3c02ce */ tick(s,UINT32_C(0x3c029e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c02ce))&65535u));return;} }
case UINT32_C(0x3c02a0): { /* cmp word ptr [bp + 6], -1 */ tick(s,UINT32_C(0x3c02a0),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c02a4): { /* ja 0x3c02ce */ tick(s,UINT32_C(0x3c02a4),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3c02ce))&65535u));return;} }
case UINT32_C(0x3c02a6): { /* push 0x82 */ tick(s,UINT32_C(0x3c02a6),3); push(s,UINT32_C(0x82),16); }
case UINT32_C(0x3c02a9): { /* push cs */ tick(s,UINT32_C(0x3c02a9),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c02aa): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c02aa),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2ad),16);s->ip=target;return; }
case UINT32_C(0x3c02ad): { /* add sp, 2 */ tick(s,UINT32_C(0x3c02ad),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c02b0): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3c02b0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c02b3): { /* mov cx, ax */ tick(s,UINT32_C(0x3c02b3),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c02b5): { /* mov al, ah */ tick(s,UINT32_C(0x3c02b5),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c02b7): { /* cwde  */ tick(s,UINT32_C(0x3c02b7),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c02b8): { /* push ax */ tick(s,UINT32_C(0x3c02b8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c02b9): { /* mov si, cx */ tick(s,UINT32_C(0x3c02b9),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c02bb): { /* push cs */ tick(s,UINT32_C(0x3c02bb),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c02bc): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c02bc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2bf),16);s->ip=target;return; }
case UINT32_C(0x3c02bf): { /* add sp, 2 */ tick(s,UINT32_C(0x3c02bf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c02c2): { /* push si */ tick(s,UINT32_C(0x3c02c2),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c02c3): { /* push cs */ tick(s,UINT32_C(0x3c02c3),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c02c4): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c02c4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2c7),16);s->ip=target;return; }
case UINT32_C(0x3c02c7): { /* add sp, 2 */ tick(s,UINT32_C(0x3c02c7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c02ca): { /* pop ds */ tick(s,UINT32_C(0x3c02ca),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c02cb): { /* pop si */ tick(s,UINT32_C(0x3c02cb),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c02cc): { /* leave  */ tick(s,UINT32_C(0x3c02cc),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c02cd): { /* retf  */ tick(s,UINT32_C(0x3c02cd),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c02ce): { /* cmp word ptr [bp + 8], 0xff */ tick(s,UINT32_C(0x3c02ce),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c02d3): { /* ja 0x3c0310 */ tick(s,UINT32_C(0x3c02d3),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3c0310))&65535u));return;} }
case UINT32_C(0x3c02d5): { /* jb 0x3c02dd */ tick(s,UINT32_C(0x3c02d5),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c02dd))&65535u));return;} }
case UINT32_C(0x3c02d7): { /* cmp word ptr [bp + 6], -1 */ tick(s,UINT32_C(0x3c02d7),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c02db): { /* ja 0x3c0310 */ tick(s,UINT32_C(0x3c02db),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3c0310))&65535u));return;} }
case UINT32_C(0x3c02dd): { /* push 0x83 */ tick(s,UINT32_C(0x3c02dd),3); push(s,UINT32_C(0x83),16); }
case UINT32_C(0x3c02e0): { /* push cs */ tick(s,UINT32_C(0x3c02e0),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c02e1): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c02e1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2e4),16);s->ip=target;return; }
case UINT32_C(0x3c02e4): { /* add sp, 2 */ tick(s,UINT32_C(0x3c02e4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c02e7): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3c02e7),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c02ea): { /* push cs */ tick(s,UINT32_C(0x3c02ea),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c02eb): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c02eb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2ee),16);s->ip=target;return; }
case UINT32_C(0x3c02ee): { /* add sp, 2 */ tick(s,UINT32_C(0x3c02ee),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c02f1): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3c02f1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c02f4): { /* mov cx, ax */ tick(s,UINT32_C(0x3c02f4),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c02f6): { /* mov al, ah */ tick(s,UINT32_C(0x3c02f6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c02f8): { /* cwde  */ tick(s,UINT32_C(0x3c02f8),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c02f9): { /* push ax */ tick(s,UINT32_C(0x3c02f9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c02fa): { /* mov si, cx */ tick(s,UINT32_C(0x3c02fa),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c02fc): { /* push cs */ tick(s,UINT32_C(0x3c02fc),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c02fd): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c02fd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x300),16);s->ip=target;return; }
case UINT32_C(0x3c0300): { /* add sp, 2 */ tick(s,UINT32_C(0x3c0300),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0303): { /* push si */ tick(s,UINT32_C(0x3c0303),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0304): { /* push cs */ tick(s,UINT32_C(0x3c0304),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0305): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c0305),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x308),16);s->ip=target;return; }
case UINT32_C(0x3c0308): { /* add sp, 2 */ tick(s,UINT32_C(0x3c0308),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c030b): { /* pop ds */ tick(s,UINT32_C(0x3c030b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c030c): { /* pop si */ tick(s,UINT32_C(0x3c030c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c030d): { /* leave  */ tick(s,UINT32_C(0x3c030d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c030e): { /* retf  */ tick(s,UINT32_C(0x3c030e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c030f): { /* nop  */ tick(s,UINT32_C(0x3c030f),1);  }
case UINT32_C(0x3c0310): { /* push 0x84 */ tick(s,UINT32_C(0x3c0310),3); push(s,UINT32_C(0x84),16); }
case UINT32_C(0x3c0313): { /* push cs */ tick(s,UINT32_C(0x3c0313),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0314): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c0314),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x317),16);s->ip=target;return; }
case UINT32_C(0x3c0317): { /* add sp, 2 */ tick(s,UINT32_C(0x3c0317),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c031a): { /* mov al, byte ptr [bp + 9] */ tick(s,UINT32_C(0x3c031a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x9) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c031d): { /* sub ah, ah */ tick(s,UINT32_C(0x3c031d),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c031f): { /* push ax */ tick(s,UINT32_C(0x3c031f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0320): { /* push cs */ tick(s,UINT32_C(0x3c0320),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0321): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c0321),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x324),16);s->ip=target;return; }
case UINT32_C(0x3c0324): { /* add sp, 2 */ tick(s,UINT32_C(0x3c0324),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0327): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3c0327),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c032a): { /* push cs */ tick(s,UINT32_C(0x3c032a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c032b): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c032b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x32e),16);s->ip=target;return; }
case UINT32_C(0x3c032e): { /* add sp, 2 */ tick(s,UINT32_C(0x3c032e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0331): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3c0331),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0334): { /* mov cx, ax */ tick(s,UINT32_C(0x3c0334),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0336): { /* mov al, ah */ tick(s,UINT32_C(0x3c0336),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c0338): { /* cwde  */ tick(s,UINT32_C(0x3c0338),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0339): { /* push ax */ tick(s,UINT32_C(0x3c0339),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c033a): { /* mov si, cx */ tick(s,UINT32_C(0x3c033a),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c033c): { /* push cs */ tick(s,UINT32_C(0x3c033c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c033d): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c033d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x340),16);s->ip=target;return; }
case UINT32_C(0x3c0340): { /* add sp, 2 */ tick(s,UINT32_C(0x3c0340),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0343): { /* push si */ tick(s,UINT32_C(0x3c0343),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0344): { /* push cs */ tick(s,UINT32_C(0x3c0344),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0345): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c0345),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x348),16);s->ip=target;return; }
case UINT32_C(0x3c0348): { /* add sp, 2 */ tick(s,UINT32_C(0x3c0348),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c034b): { /* pop ds */ tick(s,UINT32_C(0x3c034b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c034c): { /* pop si */ tick(s,UINT32_C(0x3c034c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c034d): { /* leave  */ tick(s,UINT32_C(0x3c034d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c034e): { /* retf  */ tick(s,UINT32_C(0x3c034e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c034f): { /* nop  */ tick(s,UINT32_C(0x3c034f),1);  }
case UINT32_C(0x3c0350): { /* enter 0x10e, 0 */ tick(s,UINT32_C(0x3c0350),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-270); }
case UINT32_C(0x3c0354): { /* push di */ tick(s,UINT32_C(0x3c0354),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0355): { /* push si */ tick(s,UINT32_C(0x3c0355),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0356): { /* push ds */ tick(s,UINT32_C(0x3c0356),1); push(s,s->seg[3],16); }
case UINT32_C(0x3c0357): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3c0357),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c035a): { /* mov ds, ax */ tick(s,UINT32_C(0x3c035a),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c035c): { /* lea ax, [bp - 0x100] */ tick(s,UINT32_C(0x3c035c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff00) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0360): { /* mov word ptr [bp - 0x108], ax */ tick(s,UINT32_C(0x3c0360),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffef8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0364): { /* mov word ptr [bp - 0x106], ss */ tick(s,UINT32_C(0x3c0364),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffefa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[2],16); }
case UINT32_C(0x3c0368): { /* push -8 */ tick(s,UINT32_C(0x3c0368),2); push(s,UINT32_C(0xfffffff8),16); }
case UINT32_C(0x3c036a): { /* push cs */ tick(s,UINT32_C(0x3c036a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c036b): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c036b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x36e),16);s->ip=target;return; }
case UINT32_C(0x3c036e): { /* add sp, 2 */ tick(s,UINT32_C(0x3c036e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0371): { /* push 0 */ tick(s,UINT32_C(0x3c0371),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c0373): { /* push 0xa */ tick(s,UINT32_C(0x3c0373),2); push(s,UINT32_C(0xa),16); }
case UINT32_C(0x3c0375): { /* push cs */ tick(s,UINT32_C(0x3c0375),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0376): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0376),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x379),16);s->ip=target;return; }
case UINT32_C(0x3c0379): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0379),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c037c): { /* push 0 */ tick(s,UINT32_C(0x3c037c),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c037e): { /* push cs */ tick(s,UINT32_C(0x3c037e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c037f): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c037f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x382),16);s->ip=target;return; }
case UINT32_C(0x3c0382): { /* add sp, 2 */ tick(s,UINT32_C(0x3c0382),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0385): { /* cmp byte ptr [bp + 6], 0 */ tick(s,UINT32_C(0x3c0385),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c0389): { /* jne 0x3c03e4 */ tick(s,UINT32_C(0x3c0389),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c03e4))&65535u));return;} }
case UINT32_C(0x3c038b): { /* mov es, word ptr [0x6efe] */ tick(s,UINT32_C(0x3c038b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efe))&65535u)),16)); }
case UINT32_C(0x3c038f): { /* mov ax, word ptr es:[0x3458] */ tick(s,UINT32_C(0x3c038f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3458))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0393): { /* or ax, word ptr es:[0x3456] */ tick(s,UINT32_C(0x3c0393),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x3456))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0398): { /* jne 0x3c03b6 */ tick(s,UINT32_C(0x3c0398),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c03b6))&65535u));return;} }
case UINT32_C(0x3c039a): { /* push 0x100 */ tick(s,UINT32_C(0x3c039a),3); push(s,UINT32_C(0x100),16); }
case UINT32_C(0x3c039d): { /* push 1 */ tick(s,UINT32_C(0x3c039d),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x3c039f): { /* lea ax, [bp - 0x100] */ tick(s,UINT32_C(0x3c039f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff00) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c03a3): { /* push ss */ tick(s,UINT32_C(0x3c03a3),1); push(s,s->seg[2],16); }
case UINT32_C(0x3c03a4): { /* push ax */ tick(s,UINT32_C(0x3c03a4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c03a5): { /* push 0x338 */ tick(s,UINT32_C(0x3c03a5),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3c03a8): { /* push 0x8fb */ tick(s,UINT32_C(0x3c03a8),3); push(s,UINT32_C(0x8fb),16); }
case UINT32_C(0x3c03ab): { /* lcall 0x220, 0xb46 */ tick(s,UINT32_C(0x3c03ab),5); uint32_t selector=UINT32_C(0x220),offset=UINT32_C(0xb46);push(s,s->seg[CS],16);push(s,UINT32_C(0x3b0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c03b0): { /* add sp, 0xc */ tick(s,UINT32_C(0x3c03b0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c03b3): { /* jmp 0x3c03e1 */ if(rd(s,UINT32_C(0x3c03b3),16)==0x9090){record_tick(s,UINT32_C(0x3c03b3));record_tick(s,UINT32_C(0x3c03b4));s->ip=UINT32_C(0x3c03b5);return;}tick(s,UINT32_C(0x3c03b3),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c03e1))&65535u));return; }
case UINT32_C(0x3c03b5): { /* nop  */ tick(s,UINT32_C(0x3c03b5),1);  }
case UINT32_C(0x3c03b6): { /* push 0xff */ tick(s,UINT32_C(0x3c03b6),3); push(s,UINT32_C(0xff),16); }
case UINT32_C(0x3c03b9): { /* mov ax, word ptr es:[0x3456] */ tick(s,UINT32_C(0x3c03b9),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3456))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c03bd): { /* mov dx, word ptr es:[0x3458] */ tick(s,UINT32_C(0x3c03bd),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3458))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c03c2): { /* mov word ptr [bp - 0x104], ax */ tick(s,UINT32_C(0x3c03c2),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffefc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c03c6): { /* mov word ptr [bp - 0x102], dx */ tick(s,UINT32_C(0x3c03c6),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffefe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c03ca): { /* add ax, 0x1c */ tick(s,UINT32_C(0x3c03ca),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1c),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c03cd): { /* push dx */ tick(s,UINT32_C(0x3c03cd),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c03ce): { /* push ax */ tick(s,UINT32_C(0x3c03ce),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c03cf): { /* lea ax, [bp - 0x100] */ tick(s,UINT32_C(0x3c03cf),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff00) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c03d3): { /* push ss */ tick(s,UINT32_C(0x3c03d3),1); push(s,s->seg[2],16); }
case UINT32_C(0x3c03d4): { /* push ax */ tick(s,UINT32_C(0x3c03d4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c03d5): { /* lcall 0x290, 0x13f4 */ tick(s,UINT32_C(0x3c03d5),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13f4);push(s,s->seg[CS],16);push(s,UINT32_C(0x3da),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c03da): { /* add sp, 0xa */ tick(s,UINT32_C(0x3c03da),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c03dd): { /* mov byte ptr [bp - 1], 0 */ tick(s,UINT32_C(0x3c03dd),4); wr(s,(sb(s,2)+((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3c03e1): { /* jmp 0x3c03fa */ if(rd(s,UINT32_C(0x3c03e1),16)==0x9090){record_tick(s,UINT32_C(0x3c03e1));record_tick(s,UINT32_C(0x3c03e2));s->ip=UINT32_C(0x3c03e3);return;}tick(s,UINT32_C(0x3c03e1),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c03fa))&65535u));return; }
case UINT32_C(0x3c03e3): { /* nop  */ tick(s,UINT32_C(0x3c03e3),1);  }
case UINT32_C(0x3c03e4): { /* push 0x338 */ tick(s,UINT32_C(0x3c03e4),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3c03e7): { /* push 0x8fb */ tick(s,UINT32_C(0x3c03e7),3); push(s,UINT32_C(0x8fb),16); }
case UINT32_C(0x3c03ea): { /* lcall 0x248, 0x184 */ tick(s,UINT32_C(0x3c03ea),5); uint32_t selector=UINT32_C(0x248),offset=UINT32_C(0x184);push(s,s->seg[CS],16);push(s,UINT32_C(0x3ef),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c03ef): { /* add sp, 4 */ tick(s,UINT32_C(0x3c03ef),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c03f2): { /* mov word ptr [bp - 0x108], ax */ tick(s,UINT32_C(0x3c03f2),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffef8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c03f6): { /* mov word ptr [bp - 0x106], dx */ tick(s,UINT32_C(0x3c03f6),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffefa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c03fa): { /* push word ptr [bp - 0x106] */ tick(s,UINT32_C(0x3c03fa),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffefa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c03fe): { /* push word ptr [bp - 0x108] */ tick(s,UINT32_C(0x3c03fe),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffef8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0402): { /* push cs */ tick(s,UINT32_C(0x3c0402),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0403): { /* call 0x3c0182 */ tick(s,UINT32_C(0x3c0403),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0182))&65535u));push(s,UINT32_C(0x406),16);s->ip=target;return; }
case UINT32_C(0x3c0406): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0406),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0409): { /* push 0 */ tick(s,UINT32_C(0x3c0409),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c040b): { /* push cs */ tick(s,UINT32_C(0x3c040b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c040c): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c040c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x40f),16);s->ip=target;return; }
case UINT32_C(0x3c040f): { /* add sp, 2 */ tick(s,UINT32_C(0x3c040f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0412): { /* mov es, word ptr [0x6f00] */ tick(s,UINT32_C(0x3c0412),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f00))&65535u)),16)); }
case UINT32_C(0x3c0416): { /* cmp word ptr es:[0x33c6], 0 */ tick(s,UINT32_C(0x3c0416),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33c6))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c041c): { /* jne 0x3c0424 */ tick(s,UINT32_C(0x3c041c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0424))&65535u));return;} }
case UINT32_C(0x3c041e): { /* mov ax, 2 */ tick(s,UINT32_C(0x3c041e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0421): { /* cdq  */ tick(s,UINT32_C(0x3c0421),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0422): { /* jmp 0x3c0428 */ if(rd(s,UINT32_C(0x3c0422),16)==0x9090){record_tick(s,UINT32_C(0x3c0422));record_tick(s,UINT32_C(0x3c0423));s->ip=UINT32_C(0x3c0424);return;}tick(s,UINT32_C(0x3c0422),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c0428))&65535u));return; }
case UINT32_C(0x3c0424): { /* mov ax, 0x66 */ tick(s,UINT32_C(0x3c0424),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x66)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0427): { /* cdq  */ tick(s,UINT32_C(0x3c0427),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0428): { /* push dx */ tick(s,UINT32_C(0x3c0428),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0429): { /* push ax */ tick(s,UINT32_C(0x3c0429),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c042a): { /* push cs */ tick(s,UINT32_C(0x3c042a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c042b): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c042b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x42e),16);s->ip=target;return; }
case UINT32_C(0x3c042e): { /* add sp, 4 */ tick(s,UINT32_C(0x3c042e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0431): { /* push 0x338 */ tick(s,UINT32_C(0x3c0431),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3c0434): { /* push 0x3488 */ tick(s,UINT32_C(0x3c0434),3); push(s,UINT32_C(0x3488),16); }
case UINT32_C(0x3c0437): { /* push cs */ tick(s,UINT32_C(0x3c0437),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0438): { /* call 0x3c0182 */ tick(s,UINT32_C(0x3c0438),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0182))&65535u));push(s,UINT32_C(0x43b),16);s->ip=target;return; }
case UINT32_C(0x3c043b): { /* add sp, 4 */ tick(s,UINT32_C(0x3c043b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c043e): { /* mov es, word ptr [0x6f02] */ tick(s,UINT32_C(0x3c043e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f02))&65535u)),16)); }
case UINT32_C(0x3c0442): { /* les bx, ptr es:[0xd44] */ tick(s,UINT32_C(0x3c0442),5); uint32_t a=(sb(s,0)+((UINT32_C(0xd44))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0447): { /* mov ax, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c0447),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c044b): { /* add ax, 0x76c */ tick(s,UINT32_C(0x3c044b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x76c),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c044e): { /* cdq  */ tick(s,UINT32_C(0x3c044e),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c044f): { /* push dx */ tick(s,UINT32_C(0x3c044f),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0450): { /* push ax */ tick(s,UINT32_C(0x3c0450),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0451): { /* push cs */ tick(s,UINT32_C(0x3c0451),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0452): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0452),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x455),16);s->ip=target;return; }
case UINT32_C(0x3c0455): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0455),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0458): { /* mov es, word ptr [0x6f02] */ tick(s,UINT32_C(0x3c0458),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f02))&65535u)),16)); }
case UINT32_C(0x3c045c): { /* les bx, ptr es:[0xd44] */ tick(s,UINT32_C(0x3c045c),5); uint32_t a=(sb(s,0)+((UINT32_C(0xd44))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0461): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c0461),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0465): { /* inc ax */ tick(s,UINT32_C(0x3c0465),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0466): { /* cdq  */ tick(s,UINT32_C(0x3c0466),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0467): { /* push dx */ tick(s,UINT32_C(0x3c0467),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0468): { /* push ax */ tick(s,UINT32_C(0x3c0468),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0469): { /* push cs */ tick(s,UINT32_C(0x3c0469),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c046a): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c046a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x46d),16);s->ip=target;return; }
case UINT32_C(0x3c046d): { /* add sp, 4 */ tick(s,UINT32_C(0x3c046d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0470): { /* mov es, word ptr [0x6f02] */ tick(s,UINT32_C(0x3c0470),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f02))&65535u)),16)); }
case UINT32_C(0x3c0474): { /* les bx, ptr es:[0xd44] */ tick(s,UINT32_C(0x3c0474),5); uint32_t a=(sb(s,0)+((UINT32_C(0xd44))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0479): { /* mov ax, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c0479),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c047d): { /* cdq  */ tick(s,UINT32_C(0x3c047d),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c047e): { /* push dx */ tick(s,UINT32_C(0x3c047e),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c047f): { /* push ax */ tick(s,UINT32_C(0x3c047f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0480): { /* push cs */ tick(s,UINT32_C(0x3c0480),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0481): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0481),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x484),16);s->ip=target;return; }
case UINT32_C(0x3c0484): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0484),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0487): { /* mov es, word ptr [0x6f02] */ tick(s,UINT32_C(0x3c0487),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f02))&65535u)),16)); }
case UINT32_C(0x3c048b): { /* les bx, ptr es:[0xd44] */ tick(s,UINT32_C(0x3c048b),5); uint32_t a=(sb(s,0)+((UINT32_C(0xd44))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0490): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c0490),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0494): { /* cdq  */ tick(s,UINT32_C(0x3c0494),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0495): { /* push dx */ tick(s,UINT32_C(0x3c0495),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0496): { /* push ax */ tick(s,UINT32_C(0x3c0496),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0497): { /* push cs */ tick(s,UINT32_C(0x3c0497),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0498): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0498),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x49b),16);s->ip=target;return; }
case UINT32_C(0x3c049b): { /* add sp, 4 */ tick(s,UINT32_C(0x3c049b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c049e): { /* mov es, word ptr [0x6f02] */ tick(s,UINT32_C(0x3c049e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f02))&65535u)),16)); }
case UINT32_C(0x3c04a2): { /* les bx, ptr es:[0xd44] */ tick(s,UINT32_C(0x3c04a2),5); uint32_t a=(sb(s,0)+((UINT32_C(0xd44))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c04a7): { /* mov ax, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3c04a7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c04ab): { /* cdq  */ tick(s,UINT32_C(0x3c04ab),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c04ac): { /* push dx */ tick(s,UINT32_C(0x3c04ac),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c04ad): { /* push ax */ tick(s,UINT32_C(0x3c04ad),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c04ae): { /* push cs */ tick(s,UINT32_C(0x3c04ae),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c04af): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c04af),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x4b2),16);s->ip=target;return; }
case UINT32_C(0x3c04b2): { /* add sp, 4 */ tick(s,UINT32_C(0x3c04b2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c04b5): { /* mov es, word ptr [0x6f02] */ tick(s,UINT32_C(0x3c04b5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f02))&65535u)),16)); }
case UINT32_C(0x3c04b9): { /* les bx, ptr es:[0xd44] */ tick(s,UINT32_C(0x3c04b9),5); uint32_t a=(sb(s,0)+((UINT32_C(0xd44))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c04be): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x3c04be),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c04c1): { /* cdq  */ tick(s,UINT32_C(0x3c04c1),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c04c2): { /* push dx */ tick(s,UINT32_C(0x3c04c2),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c04c3): { /* push ax */ tick(s,UINT32_C(0x3c04c3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c04c4): { /* push cs */ tick(s,UINT32_C(0x3c04c4),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c04c5): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c04c5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x4c8),16);s->ip=target;return; }
case UINT32_C(0x3c04c8): { /* add sp, 4 */ tick(s,UINT32_C(0x3c04c8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c04cb): { /* mov di, 1 */ tick(s,UINT32_C(0x3c04cb),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c04ce): { /* jmp 0x3c04d1 */ if(rd(s,UINT32_C(0x3c04ce),16)==0x9090){record_tick(s,UINT32_C(0x3c04ce));record_tick(s,UINT32_C(0x3c04cf));s->ip=UINT32_C(0x3c04d0);return;}tick(s,UINT32_C(0x3c04ce),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c04d1))&65535u));return; }
case UINT32_C(0x3c04d0): { /* inc di */ tick(s,UINT32_C(0x3c04d0),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c04d1): { /* mov es, word ptr [0x6f04] */ tick(s,UINT32_C(0x3c04d1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f04))&65535u)),16)); }
case UINT32_C(0x3c04d5): { /* cmp word ptr es:[0x33fa], di */ tick(s,UINT32_C(0x3c04d5),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33fa))&65535u)),16),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c04da): { /* jae 0x3c04df */ tick(s,UINT32_C(0x3c04da),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c04df))&65535u));return;} }
case UINT32_C(0x3c04dc): { /* jmp 0x3c05d0 */ tick(s,UINT32_C(0x3c04dc),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c05d0))&65535u));return; }
case UINT32_C(0x3c04df): { /* mov es, word ptr [0x6f06] */ tick(s,UINT32_C(0x3c04df),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f06))&65535u)),16)); }
case UINT32_C(0x3c04e3): { /* imul bx, di, 0x16 */ tick(s,UINT32_C(0x3c04e3),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c04e6): { /* test byte ptr es:[bx + 0x179a], 1 */ tick(s,UINT32_C(0x3c04e6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x3c04ec): { /* jne 0x3c04f1 */ tick(s,UINT32_C(0x3c04ec),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c04f1))&65535u));return;} }
case UINT32_C(0x3c04ee): { /* jmp 0x3c05cd */ tick(s,UINT32_C(0x3c04ee),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c05cd))&65535u));return; }
case UINT32_C(0x3c04f1): { /* push -8 */ tick(s,UINT32_C(0x3c04f1),2); push(s,UINT32_C(0xfffffff8),16); }
case UINT32_C(0x3c04f3): { /* mov word ptr [bp - 0x10a], bx */ tick(s,UINT32_C(0x3c04f3),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffef6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c04f7): { /* push cs */ tick(s,UINT32_C(0x3c04f7),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c04f8): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c04f8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x4fb),16);s->ip=target;return; }
case UINT32_C(0x3c04fb): { /* add sp, 2 */ tick(s,UINT32_C(0x3c04fb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c04fe): { /* push 0 */ tick(s,UINT32_C(0x3c04fe),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c0500): { /* push 0xb */ tick(s,UINT32_C(0x3c0500),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x3c0502): { /* push cs */ tick(s,UINT32_C(0x3c0502),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0503): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0503),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x506),16);s->ip=target;return; }
case UINT32_C(0x3c0506): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0506),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0509): { /* push 0 */ tick(s,UINT32_C(0x3c0509),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c050b): { /* push cs */ tick(s,UINT32_C(0x3c050b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c050c): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c050c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x50f),16);s->ip=target;return; }
case UINT32_C(0x3c050f): { /* add sp, 2 */ tick(s,UINT32_C(0x3c050f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0512): { /* push 0 */ tick(s,UINT32_C(0x3c0512),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c0514): { /* push cs */ tick(s,UINT32_C(0x3c0514),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0515): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c0515),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x518),16);s->ip=target;return; }
case UINT32_C(0x3c0518): { /* add sp, 2 */ tick(s,UINT32_C(0x3c0518),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c051b): { /* mov es, word ptr [0x6f06] */ tick(s,UINT32_C(0x3c051b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f06))&65535u)),16)); }
case UINT32_C(0x3c051f): { /* mov bx, word ptr [bp - 0x10a] */ tick(s,UINT32_C(0x3c051f),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffef6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0523): { /* test byte ptr es:[bx + 0x179a], 0x40 */ tick(s,UINT32_C(0x3c0523),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x3c0529): { /* je 0x3c0536 */ tick(s,UINT32_C(0x3c0529),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0536))&65535u));return;} }
case UINT32_C(0x3c052b): { /* push 0 */ tick(s,UINT32_C(0x3c052b),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c052d): { /* push cs */ tick(s,UINT32_C(0x3c052d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c052e): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c052e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x531),16);s->ip=target;return; }
case UINT32_C(0x3c0531): { /* add sp, 2 */ tick(s,UINT32_C(0x3c0531),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0534): { /* jmp 0x3c0548 */ if(rd(s,UINT32_C(0x3c0534),16)==0x9090){record_tick(s,UINT32_C(0x3c0534));record_tick(s,UINT32_C(0x3c0535));s->ip=UINT32_C(0x3c0536);return;}tick(s,UINT32_C(0x3c0534),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c0548))&65535u));return; }
case UINT32_C(0x3c0536): { /* imul bx, di, 0x16 */ tick(s,UINT32_C(0x3c0536),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0539): { /* mov al, byte ptr es:[bx + 0x1796] */ tick(s,UINT32_C(0x3c0539),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1796) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c053e): { /* sub ah, ah */ tick(s,UINT32_C(0x3c053e),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c0540): { /* push ax */ tick(s,UINT32_C(0x3c0540),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0541): { /* push cs */ tick(s,UINT32_C(0x3c0541),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0542): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c0542),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x545),16);s->ip=target;return; }
case UINT32_C(0x3c0545): { /* add sp, 2 */ tick(s,UINT32_C(0x3c0545),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0548): { /* mov ax, di */ tick(s,UINT32_C(0x3c0548),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c054a): { /* cdq  */ tick(s,UINT32_C(0x3c054a),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c054b): { /* push dx */ tick(s,UINT32_C(0x3c054b),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c054c): { /* push ax */ tick(s,UINT32_C(0x3c054c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c054d): { /* mov word ptr [bp - 0x10e], ax */ tick(s,UINT32_C(0x3c054d),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffef2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0551): { /* mov word ptr [bp - 0x10c], dx */ tick(s,UINT32_C(0x3c0551),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffef4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0555): { /* push cs */ tick(s,UINT32_C(0x3c0555),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0556): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0556),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x559),16);s->ip=target;return; }
case UINT32_C(0x3c0559): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0559),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c055c): { /* push -0x2e */ tick(s,UINT32_C(0x3c055c),2); push(s,UINT32_C(0xffffffd2),16); }
case UINT32_C(0x3c055e): { /* push cs */ tick(s,UINT32_C(0x3c055e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c055f): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c055f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x562),16);s->ip=target;return; }
case UINT32_C(0x3c0562): { /* add sp, 2 */ tick(s,UINT32_C(0x3c0562),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0565): { /* push word ptr [bp - 0x10c] */ tick(s,UINT32_C(0x3c0565),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffef4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0569): { /* push word ptr [bp - 0x10e] */ tick(s,UINT32_C(0x3c0569),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffef2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c056d): { /* push cs */ tick(s,UINT32_C(0x3c056d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c056e): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c056e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x571),16);s->ip=target;return; }
case UINT32_C(0x3c0571): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0571),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0574): { /* push -0x70 */ tick(s,UINT32_C(0x3c0574),2); push(s,UINT32_C(0xffffff90),16); }
case UINT32_C(0x3c0576): { /* push cs */ tick(s,UINT32_C(0x3c0576),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0577): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c0577),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x57a),16);s->ip=target;return; }
case UINT32_C(0x3c057a): { /* add sp, 2 */ tick(s,UINT32_C(0x3c057a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c057d): { /* mov es, word ptr [0x6f06] */ tick(s,UINT32_C(0x3c057d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f06))&65535u)),16)); }
case UINT32_C(0x3c0581): { /* imul bx, di, 0x16 */ tick(s,UINT32_C(0x3c0581),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0584): { /* mov al, byte ptr es:[bx + 0x1797] */ tick(s,UINT32_C(0x3c0584),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1797) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c0589): { /* sub ah, ah */ tick(s,UINT32_C(0x3c0589),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c058b): { /* mov si, ax */ tick(s,UINT32_C(0x3c058b),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c058d): { /* cmp si, 4 */ tick(s,UINT32_C(0x3c058d),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c0590): { /* jl 0x3c0598 */ tick(s,UINT32_C(0x3c0590),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3c0598))&65535u));return;} }
case UINT32_C(0x3c0592): { /* lea ax, [si - 4] */ tick(s,UINT32_C(0x3c0592),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffc) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0595): { /* jmp 0x3c0598 */ if(rd(s,UINT32_C(0x3c0595),16)==0x9090){record_tick(s,UINT32_C(0x3c0595));record_tick(s,UINT32_C(0x3c0596));s->ip=UINT32_C(0x3c0597);return;}tick(s,UINT32_C(0x3c0595),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c0598))&65535u));return; }
case UINT32_C(0x3c0597): { /* nop  */ tick(s,UINT32_C(0x3c0597),1);  }
case UINT32_C(0x3c0598): { /* push ax */ tick(s,UINT32_C(0x3c0598),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0599): { /* push cs */ tick(s,UINT32_C(0x3c0599),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c059a): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c059a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x59d),16);s->ip=target;return; }
case UINT32_C(0x3c059d): { /* add sp, 2 */ tick(s,UINT32_C(0x3c059d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c05a0): { /* push -7 */ tick(s,UINT32_C(0x3c05a0),2); push(s,UINT32_C(0xfffffff9),16); }
case UINT32_C(0x3c05a2): { /* push cs */ tick(s,UINT32_C(0x3c05a2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c05a3): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c05a3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x5a6),16);s->ip=target;return; }
case UINT32_C(0x3c05a6): { /* add sp, 2 */ tick(s,UINT32_C(0x3c05a6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c05a9): { /* mov es, word ptr [0x6f06] */ tick(s,UINT32_C(0x3c05a9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f06))&65535u)),16)); }
case UINT32_C(0x3c05ad): { /* imul bx, di, 0x16 */ tick(s,UINT32_C(0x3c05ad),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c05b0): { /* mov ax, word ptr es:[bx + 0x1792] */ tick(s,UINT32_C(0x3c05b0),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1792) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c05b5): { /* mov dx, word ptr es:[bx + 0x1794] */ tick(s,UINT32_C(0x3c05b5),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1794) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c05ba): { /* sub ax, word ptr es:[bx + 0x178e] */ tick(s,UINT32_C(0x3c05ba),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x178e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c05bf): { /* sbb dx, word ptr es:[bx + 0x1790] */ tick(s,UINT32_C(0x3c05bf),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x1790) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c05c4): { /* push dx */ tick(s,UINT32_C(0x3c05c4),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c05c5): { /* push ax */ tick(s,UINT32_C(0x3c05c5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c05c6): { /* push cs */ tick(s,UINT32_C(0x3c05c6),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c05c7): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c05c7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x5ca),16);s->ip=target;return; }
case UINT32_C(0x3c05ca): { /* add sp, 4 */ tick(s,UINT32_C(0x3c05ca),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c05cd): { /* jmp 0x3c04d0 */ tick(s,UINT32_C(0x3c05cd),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c04d0))&65535u));return; }
case UINT32_C(0x3c05d0): { /* pop ds */ tick(s,UINT32_C(0x3c05d0),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c05d1): { /* pop si */ tick(s,UINT32_C(0x3c05d1),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c05d2): { /* pop di */ tick(s,UINT32_C(0x3c05d2),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c05d3): { /* leave  */ tick(s,UINT32_C(0x3c05d3),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c05d4): { /* retf  */ tick(s,UINT32_C(0x3c05d4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c05d5): { /* pop ds */ tick(s,UINT32_C(0x3c05d5),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c05d6): { /* pop si */ tick(s,UINT32_C(0x3c05d6),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c05d7): { /* pop di */ tick(s,UINT32_C(0x3c05d7),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c05d8): { /* leave  */ tick(s,UINT32_C(0x3c05d8),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c05d9): { /* retf  */ tick(s,UINT32_C(0x3c05d9),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c05da): { /* enter 0x26e, 0 */ tick(s,UINT32_C(0x3c05da),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-622); }
case UINT32_C(0x3c05de): { /* push ds */ tick(s,UINT32_C(0x3c05de),1); push(s,s->seg[3],16); }
case UINT32_C(0x3c05df): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3c05df),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c05e2): { /* mov ds, ax */ tick(s,UINT32_C(0x3c05e2),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c05e4): { /* push -0x10 */ tick(s,UINT32_C(0x3c05e4),2); push(s,UINT32_C(0xfffffff0),16); }
case UINT32_C(0x3c05e6): { /* push cs */ tick(s,UINT32_C(0x3c05e6),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c05e7): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c05e7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x5ea),16);s->ip=target;return; }
case UINT32_C(0x3c05ea): { /* add sp, 2 */ tick(s,UINT32_C(0x3c05ea),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c05ed): { /* add word ptr [0x7334], 1 */ tick(s,UINT32_C(0x3c05ed),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),v,16); }
case UINT32_C(0x3c05f2): { /* adc word ptr [0x7336], 0 */ tick(s,UINT32_C(0x3c05f2),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),v,16); }
case UINT32_C(0x3c05f7): { /* push word ptr [0x7336] */ tick(s,UINT32_C(0x3c05f7),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),16); }
case UINT32_C(0x3c05fb): { /* push word ptr [0x7334] */ tick(s,UINT32_C(0x3c05fb),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),16); }
case UINT32_C(0x3c05ff): { /* push cs */ tick(s,UINT32_C(0x3c05ff),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0600): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0600),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x603),16);s->ip=target;return; }
case UINT32_C(0x3c0603): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0603),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0606): { /* push 0 */ tick(s,UINT32_C(0x3c0606),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c0608): { /* push cs */ tick(s,UINT32_C(0x3c0608),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0609): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c0609),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x60c),16);s->ip=target;return; }
case UINT32_C(0x3c060c): { /* add sp, 2 */ tick(s,UINT32_C(0x3c060c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c060f): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3c060f),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0612): { /* mov ax, word ptr es:[bx + 0xe] */ tick(s,UINT32_C(0x3c0612),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0616): { /* mov dx, word ptr es:[bx + 0x10] */ tick(s,UINT32_C(0x3c0616),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c061a): { /* mov word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x3c061a),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c061d): { /* mov word ptr [bp - 0x14], dx */ tick(s,UINT32_C(0x3c061d),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0620): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c0620),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0624): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x3c0624),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0627): { /* push -0xf */ tick(s,UINT32_C(0x3c0627),2); push(s,UINT32_C(0xfffffff1),16); }
case UINT32_C(0x3c0629): { /* push cs */ tick(s,UINT32_C(0x3c0629),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c062a): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c062a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x62d),16);s->ip=target;return; }
case UINT32_C(0x3c062d): { /* add sp, 2 */ tick(s,UINT32_C(0x3c062d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0630): { /* push -0x32 */ tick(s,UINT32_C(0x3c0630),2); push(s,UINT32_C(0xffffffce),16); }
case UINT32_C(0x3c0632): { /* push cs */ tick(s,UINT32_C(0x3c0632),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0633): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c0633),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x636),16);s->ip=target;return; }
case UINT32_C(0x3c0636): { /* add sp, 2 */ tick(s,UINT32_C(0x3c0636),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0639): { /* push word ptr [0x7336] */ tick(s,UINT32_C(0x3c0639),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),16); }
case UINT32_C(0x3c063d): { /* push word ptr [0x7334] */ tick(s,UINT32_C(0x3c063d),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),16); }
case UINT32_C(0x3c0641): { /* push cs */ tick(s,UINT32_C(0x3c0641),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0642): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0642),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x645),16);s->ip=target;return; }
case UINT32_C(0x3c0645): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0645),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0648): { /* push 0 */ tick(s,UINT32_C(0x3c0648),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c064a): { /* push cs */ tick(s,UINT32_C(0x3c064a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c064b): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c064b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x64e),16);s->ip=target;return; }
case UINT32_C(0x3c064e): { /* add sp, 2 */ tick(s,UINT32_C(0x3c064e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0651): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3c0651),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0654): { /* push word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c0654),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0658): { /* push cs */ tick(s,UINT32_C(0x3c0658),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0659): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c0659),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x65c),16);s->ip=target;return; }
case UINT32_C(0x3c065c): { /* add sp, 2 */ tick(s,UINT32_C(0x3c065c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c065f): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3c065f),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0662): { /* mov ax, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c0662),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0666): { /* cdq  */ tick(s,UINT32_C(0x3c0666),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0667): { /* push dx */ tick(s,UINT32_C(0x3c0667),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0668): { /* push ax */ tick(s,UINT32_C(0x3c0668),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0669): { /* push cs */ tick(s,UINT32_C(0x3c0669),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c066a): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c066a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x66d),16);s->ip=target;return; }
case UINT32_C(0x3c066d): { /* add sp, 4 */ tick(s,UINT32_C(0x3c066d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0670): { /* mov ax, word ptr [bp - 0x14] */ tick(s,UINT32_C(0x3c0670),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0673): { /* or ax, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x3c0673),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0676): { /* jne 0x3c067c */ tick(s,UINT32_C(0x3c0676),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c067c))&65535u));return;} }
case UINT32_C(0x3c0678): { /* pop ds */ tick(s,UINT32_C(0x3c0678),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c0679): { /* leave  */ tick(s,UINT32_C(0x3c0679),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c067a): { /* retf  */ tick(s,UINT32_C(0x3c067a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c067b): { /* nop  */ tick(s,UINT32_C(0x3c067b),1);  }
case UINT32_C(0x3c067c): { /* les bx, ptr [bp - 0x16] */ tick(s,UINT32_C(0x3c067c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c067f): { /* mov word ptr [bp - 0x12], bx */ tick(s,UINT32_C(0x3c067f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0682): { /* mov word ptr [bp - 0x10], es */ tick(s,UINT32_C(0x3c0682),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3c0685): { /* cmp word ptr es:[bx + 8], 2 */ tick(s,UINT32_C(0x3c0685),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c068a): { /* jne 0x3c06c0 */ tick(s,UINT32_C(0x3c068a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c06c0))&65535u));return;} }
case UINT32_C(0x3c068c): { /* dec word ptr [bp - 2] */ tick(s,UINT32_C(0x3c068c),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3c068f): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x3c068f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0692): { /* cdq  */ tick(s,UINT32_C(0x3c0692),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0693): { /* push dx */ tick(s,UINT32_C(0x3c0693),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0694): { /* push ax */ tick(s,UINT32_C(0x3c0694),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0695): { /* push cs */ tick(s,UINT32_C(0x3c0695),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0696): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0696),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x699),16);s->ip=target;return; }
case UINT32_C(0x3c0699): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0699),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c069c): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3c069c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c069f): { /* mov dx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3c069f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c06a2): { /* add ax, 0xa */ tick(s,UINT32_C(0x3c06a2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c06a5): { /* push dx */ tick(s,UINT32_C(0x3c06a5),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c06a6): { /* push ax */ tick(s,UINT32_C(0x3c06a6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c06a7): { /* push cs */ tick(s,UINT32_C(0x3c06a7),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c06a8): { /* call 0x3c0182 */ tick(s,UINT32_C(0x3c06a8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0182))&65535u));push(s,UINT32_C(0x6ab),16);s->ip=target;return; }
case UINT32_C(0x3c06ab): { /* add sp, 4 */ tick(s,UINT32_C(0x3c06ab),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c06ae): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3c06ae),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c06b1): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x3c06b1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c06b4): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3c06b4),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c06b8): { /* mov word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x3c06b8),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c06bb): { /* mov word ptr [bp - 0x14], dx */ tick(s,UINT32_C(0x3c06bb),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c06be): { /* jmp 0x3c06cd */ if(rd(s,UINT32_C(0x3c06be),16)==0x9090){record_tick(s,UINT32_C(0x3c06be));record_tick(s,UINT32_C(0x3c06bf));s->ip=UINT32_C(0x3c06c0);return;}tick(s,UINT32_C(0x3c06be),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c06cd))&65535u));return; }
case UINT32_C(0x3c06c0): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x3c06c0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c06c3): { /* cdq  */ tick(s,UINT32_C(0x3c06c3),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c06c4): { /* push dx */ tick(s,UINT32_C(0x3c06c4),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c06c5): { /* push ax */ tick(s,UINT32_C(0x3c06c5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c06c6): { /* push cs */ tick(s,UINT32_C(0x3c06c6),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c06c7): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c06c7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x6ca),16);s->ip=target;return; }
case UINT32_C(0x3c06ca): { /* add sp, 4 */ tick(s,UINT32_C(0x3c06ca),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c06cd): { /* mov word ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x3c06cd),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3c06d2): { /* mov ax, word ptr [bp - 0x14] */ tick(s,UINT32_C(0x3c06d2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c06d5): { /* or ax, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x3c06d5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c06d8): { /* jne 0x3c06dd */ tick(s,UINT32_C(0x3c06d8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c06dd))&65535u));return;} }
case UINT32_C(0x3c06da): { /* jmp 0x3c097a */ tick(s,UINT32_C(0x3c06da),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c097a))&65535u));return; }
case UINT32_C(0x3c06dd): { /* inc word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3c06dd),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3c06e0): { /* mov ax, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x3c06e0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c06e3): { /* mov dx, word ptr [bp - 0x14] */ tick(s,UINT32_C(0x3c06e3),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c06e6): { /* mov word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x3c06e6),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c06e9): { /* mov word ptr [bp - 0x10], dx */ tick(s,UINT32_C(0x3c06e9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c06ec): { /* mov es, dx */ tick(s,UINT32_C(0x3c06ec),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c06ee): { /* mov bx, ax */ tick(s,UINT32_C(0x3c06ee),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c06f0): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c06f0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c06f4): { /* jmp 0x3c0946 */ tick(s,UINT32_C(0x3c06f4),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c0946))&65535u));return; }
case UINT32_C(0x3c06f7): { /* nop  */ tick(s,UINT32_C(0x3c06f7),1);  }
case UINT32_C(0x3c06f8): { /* push -0xf */ tick(s,UINT32_C(0x3c06f8),2); push(s,UINT32_C(0xfffffff1),16); }
case UINT32_C(0x3c06fa): { /* push cs */ tick(s,UINT32_C(0x3c06fa),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c06fb): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c06fb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x6fe),16);s->ip=target;return; }
case UINT32_C(0x3c06fe): { /* add sp, 2 */ tick(s,UINT32_C(0x3c06fe),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0701): { /* push -0x32 */ tick(s,UINT32_C(0x3c0701),2); push(s,UINT32_C(0xffffffce),16); }
case UINT32_C(0x3c0703): { /* push cs */ tick(s,UINT32_C(0x3c0703),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0704): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c0704),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x707),16);s->ip=target;return; }
case UINT32_C(0x3c0707): { /* add sp, 2 */ tick(s,UINT32_C(0x3c0707),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c070a): { /* push word ptr [0x7336] */ tick(s,UINT32_C(0x3c070a),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),16); }
case UINT32_C(0x3c070e): { /* push word ptr [0x7334] */ tick(s,UINT32_C(0x3c070e),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),16); }
case UINT32_C(0x3c0712): { /* push cs */ tick(s,UINT32_C(0x3c0712),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0713): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0713),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x716),16);s->ip=target;return; }
case UINT32_C(0x3c0716): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0716),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0719): { /* push 0 */ tick(s,UINT32_C(0x3c0719),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c071b): { /* push cs */ tick(s,UINT32_C(0x3c071b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c071c): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c071c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x71f),16);s->ip=target;return; }
case UINT32_C(0x3c071f): { /* add sp, 2 */ tick(s,UINT32_C(0x3c071f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0722): { /* push 0x41 */ tick(s,UINT32_C(0x3c0722),2); push(s,UINT32_C(0x41),16); }
case UINT32_C(0x3c0724): { /* push cs */ tick(s,UINT32_C(0x3c0724),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0725): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c0725),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x728),16);s->ip=target;return; }
case UINT32_C(0x3c0728): { /* add sp, 2 */ tick(s,UINT32_C(0x3c0728),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c072b): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3c072b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c072e): { /* mov dx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3c072e),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0731): { /* add ax, 0xa */ tick(s,UINT32_C(0x3c0731),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0734): { /* push dx */ tick(s,UINT32_C(0x3c0734),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0735): { /* push ax */ tick(s,UINT32_C(0x3c0735),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0736): { /* push cs */ tick(s,UINT32_C(0x3c0736),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0737): { /* call 0x3c0182 */ tick(s,UINT32_C(0x3c0737),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0182))&65535u));push(s,UINT32_C(0x73a),16);s->ip=target;return; }
case UINT32_C(0x3c073a): { /* add sp, 4 */ tick(s,UINT32_C(0x3c073a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c073d): { /* jmp 0x3c0966 */ tick(s,UINT32_C(0x3c073d),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c0966))&65535u));return; }
case UINT32_C(0x3c0740): { /* push -0x1e */ tick(s,UINT32_C(0x3c0740),2); push(s,UINT32_C(0xffffffe2),16); }
case UINT32_C(0x3c0742): { /* push cs */ tick(s,UINT32_C(0x3c0742),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0743): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c0743),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x746),16);s->ip=target;return; }
case UINT32_C(0x3c0746): { /* add sp, 2 */ tick(s,UINT32_C(0x3c0746),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0749): { /* push -0x32 */ tick(s,UINT32_C(0x3c0749),2); push(s,UINT32_C(0xffffffce),16); }
case UINT32_C(0x3c074b): { /* push cs */ tick(s,UINT32_C(0x3c074b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c074c): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c074c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x74f),16);s->ip=target;return; }
case UINT32_C(0x3c074f): { /* add sp, 2 */ tick(s,UINT32_C(0x3c074f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0752): { /* push word ptr [0x7336] */ tick(s,UINT32_C(0x3c0752),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),16); }
case UINT32_C(0x3c0756): { /* push word ptr [0x7334] */ tick(s,UINT32_C(0x3c0756),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),16); }
case UINT32_C(0x3c075a): { /* push cs */ tick(s,UINT32_C(0x3c075a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c075b): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c075b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x75e),16);s->ip=target;return; }
case UINT32_C(0x3c075e): { /* add sp, 4 */ tick(s,UINT32_C(0x3c075e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0761): { /* push -0x80 */ tick(s,UINT32_C(0x3c0761),2); push(s,UINT32_C(0xffffff80),16); }
case UINT32_C(0x3c0763): { /* push cs */ tick(s,UINT32_C(0x3c0763),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0764): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c0764),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x767),16);s->ip=target;return; }
case UINT32_C(0x3c0767): { /* add sp, 2 */ tick(s,UINT32_C(0x3c0767),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c076a): { /* jmp 0x3c0966 */ tick(s,UINT32_C(0x3c076a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c0966))&65535u));return; }
case UINT32_C(0x3c076d): { /* nop  */ tick(s,UINT32_C(0x3c076d),1);  }
case UINT32_C(0x3c076e): { /* push -0x1e */ tick(s,UINT32_C(0x3c076e),2); push(s,UINT32_C(0xffffffe2),16); }
case UINT32_C(0x3c0770): { /* push cs */ tick(s,UINT32_C(0x3c0770),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0771): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c0771),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x774),16);s->ip=target;return; }
case UINT32_C(0x3c0774): { /* add sp, 2 */ tick(s,UINT32_C(0x3c0774),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0777): { /* push -0x32 */ tick(s,UINT32_C(0x3c0777),2); push(s,UINT32_C(0xffffffce),16); }
case UINT32_C(0x3c0779): { /* push cs */ tick(s,UINT32_C(0x3c0779),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c077a): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c077a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x77d),16);s->ip=target;return; }
case UINT32_C(0x3c077d): { /* add sp, 2 */ tick(s,UINT32_C(0x3c077d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0780): { /* push word ptr [0x7336] */ tick(s,UINT32_C(0x3c0780),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),16); }
case UINT32_C(0x3c0784): { /* push word ptr [0x7334] */ tick(s,UINT32_C(0x3c0784),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),16); }
case UINT32_C(0x3c0788): { /* push cs */ tick(s,UINT32_C(0x3c0788),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0789): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0789),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x78c),16);s->ip=target;return; }
case UINT32_C(0x3c078c): { /* add sp, 4 */ tick(s,UINT32_C(0x3c078c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c078f): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3c078f),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0792): { /* push word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c0792),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0796): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c0796),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c079a): { /* push cs */ tick(s,UINT32_C(0x3c079a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c079b): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c079b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x79e),16);s->ip=target;return; }
case UINT32_C(0x3c079e): { /* add sp, 4 */ tick(s,UINT32_C(0x3c079e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c07a1): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3c07a1),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c07a4): { /* push word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c07a4),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c07a8): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c07a8),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c07ac): { /* push 0 */ tick(s,UINT32_C(0x3c07ac),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c07ae): { /* push cs */ tick(s,UINT32_C(0x3c07ae),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c07af): { /* call 0x3c41e2 */ tick(s,UINT32_C(0x3c07af),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c41e2))&65535u));push(s,UINT32_C(0x7b2),16);s->ip=target;return; }
case UINT32_C(0x3c07b2): { /* add sp, 6 */ tick(s,UINT32_C(0x3c07b2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c07b5): { /* jmp 0x3c0966 */ tick(s,UINT32_C(0x3c07b5),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c0966))&65535u));return; }
case UINT32_C(0x3c07b8): { /* push -0x1e */ tick(s,UINT32_C(0x3c07b8),2); push(s,UINT32_C(0xffffffe2),16); }
case UINT32_C(0x3c07ba): { /* push cs */ tick(s,UINT32_C(0x3c07ba),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c07bb): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c07bb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x7be),16);s->ip=target;return; }
case UINT32_C(0x3c07be): { /* add sp, 2 */ tick(s,UINT32_C(0x3c07be),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c07c1): { /* push -0x32 */ tick(s,UINT32_C(0x3c07c1),2); push(s,UINT32_C(0xffffffce),16); }
case UINT32_C(0x3c07c3): { /* push cs */ tick(s,UINT32_C(0x3c07c3),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c07c4): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c07c4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x7c7),16);s->ip=target;return; }
case UINT32_C(0x3c07c7): { /* add sp, 2 */ tick(s,UINT32_C(0x3c07c7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c07ca): { /* push word ptr [0x7336] */ tick(s,UINT32_C(0x3c07ca),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),16); }
case UINT32_C(0x3c07ce): { /* push word ptr [0x7334] */ tick(s,UINT32_C(0x3c07ce),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),16); }
case UINT32_C(0x3c07d2): { /* push cs */ tick(s,UINT32_C(0x3c07d2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c07d3): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c07d3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x7d6),16);s->ip=target;return; }
case UINT32_C(0x3c07d6): { /* add sp, 4 */ tick(s,UINT32_C(0x3c07d6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c07d9): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3c07d9),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c07dc): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c07dc),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c07e0): { /* mov dx, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c07e0),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c07e4): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x3c07e4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c07e7): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x3c07e7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c07ea): { /* cmp word ptr [bp - 2], 1 */ tick(s,UINT32_C(0x3c07ea),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c07ee): { /* jne 0x3c0817 */ tick(s,UINT32_C(0x3c07ee),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0817))&65535u));return;} }
case UINT32_C(0x3c07f0): { /* cmp word ptr [bp - 0xc], 1 */ tick(s,UINT32_C(0x3c07f0),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c07f4): { /* jne 0x3c0817 */ tick(s,UINT32_C(0x3c07f4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0817))&65535u));return;} }
case UINT32_C(0x3c07f6): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3c07f6),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c07f9): { /* cmp word ptr es:[bx + 6], 1 */ tick(s,UINT32_C(0x3c07f9),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c07fe): { /* jne 0x3c0817 */ tick(s,UINT32_C(0x3c07fe),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0817))&65535u));return;} }
case UINT32_C(0x3c0800): { /* mov es, dx */ tick(s,UINT32_C(0x3c0800),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c0802): { /* mov bx, ax */ tick(s,UINT32_C(0x3c0802),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0804): { /* push word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c0804),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0808): { /* push word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c0808),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c080c): { /* push word ptr es:[bx + 0x14] */ tick(s,UINT32_C(0x3c080c),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0810): { /* push cs */ tick(s,UINT32_C(0x3c0810),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0811): { /* call 0x3c41e2 */ tick(s,UINT32_C(0x3c0811),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c41e2))&65535u));push(s,UINT32_C(0x814),16);s->ip=target;return; }
case UINT32_C(0x3c0814): { /* add sp, 6 */ tick(s,UINT32_C(0x3c0814),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0817): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x3c0817),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c081a): { /* cmp word ptr es:[bx + 0x14], 0 */ tick(s,UINT32_C(0x3c081a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c081f): { /* jne 0x3c0836 */ tick(s,UINT32_C(0x3c081f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0836))&65535u));return;} }
case UINT32_C(0x3c0821): { /* push word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c0821),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0825): { /* push word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c0825),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0829): { /* push cs */ tick(s,UINT32_C(0x3c0829),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c082a): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c082a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x82d),16);s->ip=target;return; }
case UINT32_C(0x3c082d): { /* add sp, 4 */ tick(s,UINT32_C(0x3c082d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0830): { /* jmp 0x3c0966 */ tick(s,UINT32_C(0x3c0830),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c0966))&65535u));return; }
case UINT32_C(0x3c0833): { /* jmp 0x3c08ad */ if(rd(s,UINT32_C(0x3c0833),16)==0x9090){record_tick(s,UINT32_C(0x3c0833));record_tick(s,UINT32_C(0x3c0834));s->ip=UINT32_C(0x3c0835);return;}tick(s,UINT32_C(0x3c0833),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c08ad))&65535u));return; }
case UINT32_C(0x3c0835): { /* nop  */ tick(s,UINT32_C(0x3c0835),1);  }
case UINT32_C(0x3c0836): { /* imul bx, word ptr es:[bx + 0x14], 0x16 */ tick(s,UINT32_C(0x3c0836),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c083b): { /* mov es, word ptr [0x6f06] */ tick(s,UINT32_C(0x3c083b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f06))&65535u)),16)); }
case UINT32_C(0x3c083f): { /* mov al, byte ptr es:[bx + 0x179a] */ tick(s,UINT32_C(0x3c083f),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c0844): { /* and al, 6 */ tick(s,UINT32_C(0x3c0844),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c0846): { /* cmp al, 2 */ tick(s,UINT32_C(0x3c0846),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c0848): { /* jne 0x3c0856 */ tick(s,UINT32_C(0x3c0848),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0856))&65535u));return;} }
case UINT32_C(0x3c084a): { /* push -0x34 */ tick(s,UINT32_C(0x3c084a),2); push(s,UINT32_C(0xffffffcc),16); }
case UINT32_C(0x3c084c): { /* push cs */ tick(s,UINT32_C(0x3c084c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c084d): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c084d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x850),16);s->ip=target;return; }
case UINT32_C(0x3c0850): { /* add sp, 2 */ tick(s,UINT32_C(0x3c0850),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0853): { /* jmp 0x3c085f */ if(rd(s,UINT32_C(0x3c0853),16)==0x9090){record_tick(s,UINT32_C(0x3c0853));record_tick(s,UINT32_C(0x3c0854));s->ip=UINT32_C(0x3c0855);return;}tick(s,UINT32_C(0x3c0853),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c085f))&65535u));return; }
case UINT32_C(0x3c0855): { /* nop  */ tick(s,UINT32_C(0x3c0855),1);  }
case UINT32_C(0x3c0856): { /* push -0x2e */ tick(s,UINT32_C(0x3c0856),2); push(s,UINT32_C(0xffffffd2),16); }
case UINT32_C(0x3c0858): { /* push cs */ tick(s,UINT32_C(0x3c0858),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0859): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c0859),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x85c),16);s->ip=target;return; }
case UINT32_C(0x3c085c): { /* add sp, 2 */ tick(s,UINT32_C(0x3c085c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c085f): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x3c085f),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0862): { /* push 0 */ tick(s,UINT32_C(0x3c0862),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c0864): { /* push word ptr es:[bx + 0x14] */ tick(s,UINT32_C(0x3c0864),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0868): { /* push cs */ tick(s,UINT32_C(0x3c0868),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0869): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0869),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x86c),16);s->ip=target;return; }
case UINT32_C(0x3c086c): { /* add sp, 4 */ tick(s,UINT32_C(0x3c086c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c086f): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x3c086f),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0872): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c0872),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0876): { /* mov dx, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c0876),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c087a): { /* imul bx, word ptr es:[bx + 0x14], 0x16 */ tick(s,UINT32_C(0x3c087a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c087f): { /* mov es, word ptr [0x6f06] */ tick(s,UINT32_C(0x3c087f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f06))&65535u)),16)); }
case UINT32_C(0x3c0883): { /* sub ax, word ptr es:[bx + 0x178e] */ tick(s,UINT32_C(0x3c0883),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x178e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0888): { /* sbb dx, word ptr es:[bx + 0x1790] */ tick(s,UINT32_C(0x3c0888),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x1790) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c088d): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3c088d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0890): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x3c0890),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0893): { /* mov cx, ax */ tick(s,UINT32_C(0x3c0893),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0895): { /* mov bx, dx */ tick(s,UINT32_C(0x3c0895),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0897): { /* or dx, ax */ tick(s,UINT32_C(0x3c0897),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0899): { /* je 0x3c08ad */ tick(s,UINT32_C(0x3c0899),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c08ad))&65535u));return;} }
case UINT32_C(0x3c089b): { /* push bx */ tick(s,UINT32_C(0x3c089b),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c089c): { /* push cx */ tick(s,UINT32_C(0x3c089c),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c089d): { /* push cs */ tick(s,UINT32_C(0x3c089d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c089e): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c089e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x8a1),16);s->ip=target;return; }
case UINT32_C(0x3c08a1): { /* add sp, 4 */ tick(s,UINT32_C(0x3c08a1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c08a4): { /* push -0x5b */ tick(s,UINT32_C(0x3c08a4),2); push(s,UINT32_C(0xffffffa5),16); }
case UINT32_C(0x3c08a6): { /* push cs */ tick(s,UINT32_C(0x3c08a6),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c08a7): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c08a7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x8aa),16);s->ip=target;return; }
case UINT32_C(0x3c08aa): { /* add sp, 2 */ tick(s,UINT32_C(0x3c08aa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c08ad): { /* jmp 0x3c0966 */ tick(s,UINT32_C(0x3c08ad),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c0966))&65535u));return; }
case UINT32_C(0x3c08b0): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3c08b0),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c08b3): { /* push word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c08b3),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c08b7): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c08b7),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c08bb): { /* lea ax, [bp - 0x26e] */ tick(s,UINT32_C(0x3c08bb),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd92) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c08bf): { /* push ss */ tick(s,UINT32_C(0x3c08bf),1); push(s,s->seg[2],16); }
case UINT32_C(0x3c08c0): { /* push ax */ tick(s,UINT32_C(0x3c08c0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c08c1): { /* lcall 0x250, 0x11a4 */ tick(s,UINT32_C(0x3c08c1),5); uint32_t selector=UINT32_C(0x250),offset=UINT32_C(0x11a4);push(s,s->seg[CS],16);push(s,UINT32_C(0x8c6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c08c6): { /* add sp, 8 */ tick(s,UINT32_C(0x3c08c6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c08c9): { /* push -0x1e */ tick(s,UINT32_C(0x3c08c9),2); push(s,UINT32_C(0xffffffe2),16); }
case UINT32_C(0x3c08cb): { /* push cs */ tick(s,UINT32_C(0x3c08cb),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c08cc): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c08cc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x8cf),16);s->ip=target;return; }
case UINT32_C(0x3c08cf): { /* add sp, 2 */ tick(s,UINT32_C(0x3c08cf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c08d2): { /* push -0x32 */ tick(s,UINT32_C(0x3c08d2),2); push(s,UINT32_C(0xffffffce),16); }
case UINT32_C(0x3c08d4): { /* push cs */ tick(s,UINT32_C(0x3c08d4),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c08d5): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c08d5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x8d8),16);s->ip=target;return; }
case UINT32_C(0x3c08d8): { /* add sp, 2 */ tick(s,UINT32_C(0x3c08d8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c08db): { /* push word ptr [0x7336] */ tick(s,UINT32_C(0x3c08db),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),16); }
case UINT32_C(0x3c08df): { /* push word ptr [0x7334] */ tick(s,UINT32_C(0x3c08df),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),16); }
case UINT32_C(0x3c08e3): { /* push cs */ tick(s,UINT32_C(0x3c08e3),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c08e4): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c08e4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x8e7),16);s->ip=target;return; }
case UINT32_C(0x3c08e7): { /* add sp, 4 */ tick(s,UINT32_C(0x3c08e7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c08ea): { /* lea ax, [bp - 0x26e] */ tick(s,UINT32_C(0x3c08ea),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd92) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c08ee): { /* push ss */ tick(s,UINT32_C(0x3c08ee),1); push(s,s->seg[2],16); }
case UINT32_C(0x3c08ef): { /* push ax */ tick(s,UINT32_C(0x3c08ef),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c08f0): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x3c08f0),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x8f5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c08f4): { /* add word ptr [bp + di + 0x4c4], ax */ tick(s,UINT32_C(0x3c08f4),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x4c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x4c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x3c08f8);return;
case UINT32_C(0x3c08f5): { /* add sp, 4 */ tick(s,UINT32_C(0x3c08f5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c08f8): { /* sub ah, ah */ tick(s,UINT32_C(0x3c08f8),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c08fa): { /* mov es, word ptr [0x6f08] */ tick(s,UINT32_C(0x3c08fa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f08))&65535u)),16)); }
s->ip=UINT32_C(0x3c08fe);return;
case UINT32_C(0x3c08fb): { /* push es */ tick(s,UINT32_C(0x3c08fb),1); push(s,s->seg[0],16); }
case UINT32_C(0x3c08fc): { /* or byte ptr [bx + 0x26], ch */ tick(s,UINT32_C(0x3c08fc),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x26) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x26) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x3c08ff);return;
case UINT32_C(0x3c08fe): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x3c08fe),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x3c0902);return;
case UINT32_C(0x3c08ff): { /* mov word ptr [0x96], ax */ tick(s,UINT32_C(0x3c08ff),3); wr(s,(sb(s,3)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0902): { /* or ax, ax */ tick(s,UINT32_C(0x3c0902),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0904): { /* jne 0x3c092a */ tick(s,UINT32_C(0x3c0904),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c092a))&65535u));return;} }
case UINT32_C(0x3c0906): { /* lea ax, [bp - 0x26e] */ tick(s,UINT32_C(0x3c0906),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd92) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c090a): { /* push ss */ tick(s,UINT32_C(0x3c090a),1); push(s,s->seg[2],16); }
case UINT32_C(0x3c090b): { /* push ax */ tick(s,UINT32_C(0x3c090b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c090c): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x3c090c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x911),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c0911): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0911),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0914): { /* or al, al */ tick(s,UINT32_C(0x3c0914),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c0916): { /* je 0x3c092a */ tick(s,UINT32_C(0x3c0916),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c092a))&65535u));return;} }
case UINT32_C(0x3c0918): { /* push word ptr [bp - 0x25c] */ tick(s,UINT32_C(0x3c0918),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffda4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c091c): { /* push word ptr [bp - 0x25e] */ tick(s,UINT32_C(0x3c091c),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffda2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0920): { /* push cs */ tick(s,UINT32_C(0x3c0920),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0921): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0921),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x924),16);s->ip=target;return; }
case UINT32_C(0x3c0924): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0924),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0927): { /* jmp 0x3c0941 */ if(rd(s,UINT32_C(0x3c0927),16)==0x9090){record_tick(s,UINT32_C(0x3c0927));record_tick(s,UINT32_C(0x3c0928));s->ip=UINT32_C(0x3c0929);return;}tick(s,UINT32_C(0x3c0927),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c0941))&65535u));return; }
case UINT32_C(0x3c0929): { /* nop  */ tick(s,UINT32_C(0x3c0929),1);  }
case UINT32_C(0x3c092a): { /* push 0 */ tick(s,UINT32_C(0x3c092a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c092c): { /* push 4 */ tick(s,UINT32_C(0x3c092c),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x3c092e): { /* push 0 */ tick(s,UINT32_C(0x3c092e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c0930): { /* push 0 */ tick(s,UINT32_C(0x3c0930),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c0932): { /* lea ax, [bp - 0x26e] */ tick(s,UINT32_C(0x3c0932),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd92) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0936): { /* push ss */ tick(s,UINT32_C(0x3c0936),1); push(s,s->seg[2],16); }
case UINT32_C(0x3c0937): { /* push ax */ tick(s,UINT32_C(0x3c0937),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0938): { /* push 3 */ tick(s,UINT32_C(0x3c0938),2); push(s,UINT32_C(0x3),16); }
case UINT32_C(0x3c093a): { /* push cs */ tick(s,UINT32_C(0x3c093a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c093b): { /* call 0x3c35a4 */ tick(s,UINT32_C(0x3c093b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c35a4))&65535u));push(s,UINT32_C(0x93e),16);s->ip=target;return; }
case UINT32_C(0x3c093e): { /* add sp, 0xe */ tick(s,UINT32_C(0x3c093e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0941): { /* jmp 0x3c0966 */ if(rd(s,UINT32_C(0x3c0941),16)==0x9090){record_tick(s,UINT32_C(0x3c0941));record_tick(s,UINT32_C(0x3c0942));s->ip=UINT32_C(0x3c0943);return;}tick(s,UINT32_C(0x3c0941),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c0966))&65535u));return; }
case UINT32_C(0x3c0943): { /* jmp 0x3c0966 */ if(rd(s,UINT32_C(0x3c0943),16)==0x9090){record_tick(s,UINT32_C(0x3c0943));record_tick(s,UINT32_C(0x3c0944));s->ip=UINT32_C(0x3c0945);return;}tick(s,UINT32_C(0x3c0943),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c0966))&65535u));return; }
case UINT32_C(0x3c0945): { /* nop  */ tick(s,UINT32_C(0x3c0945),1);  }
case UINT32_C(0x3c0946): { /* dec ax */ tick(s,UINT32_C(0x3c0946),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0947): { /* jne 0x3c094c */ tick(s,UINT32_C(0x3c0947),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c094c))&65535u));return;} }
case UINT32_C(0x3c0949): { /* jmp 0x3c076e */ tick(s,UINT32_C(0x3c0949),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c076e))&65535u));return; }
case UINT32_C(0x3c094c): { /* dec ax */ tick(s,UINT32_C(0x3c094c),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c094d): { /* jne 0x3c0952 */ tick(s,UINT32_C(0x3c094d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0952))&65535u));return;} }
case UINT32_C(0x3c094f): { /* jmp 0x3c06f8 */ tick(s,UINT32_C(0x3c094f),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c06f8))&65535u));return; }
case UINT32_C(0x3c0952): { /* dec ax */ tick(s,UINT32_C(0x3c0952),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0953): { /* jne 0x3c0958 */ tick(s,UINT32_C(0x3c0953),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0958))&65535u));return;} }
case UINT32_C(0x3c0955): { /* jmp 0x3c08b0 */ tick(s,UINT32_C(0x3c0955),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c08b0))&65535u));return; }
case UINT32_C(0x3c0958): { /* dec ax */ tick(s,UINT32_C(0x3c0958),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0959): { /* jne 0x3c095e */ tick(s,UINT32_C(0x3c0959),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c095e))&65535u));return;} }
case UINT32_C(0x3c095b): { /* jmp 0x3c07b8 */ tick(s,UINT32_C(0x3c095b),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c07b8))&65535u));return; }
case UINT32_C(0x3c095e): { /* dec ax */ tick(s,UINT32_C(0x3c095e),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c095f): { /* jne 0x3c0964 */ tick(s,UINT32_C(0x3c095f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0964))&65535u));return;} }
case UINT32_C(0x3c0961): { /* jmp 0x3c0740 */ tick(s,UINT32_C(0x3c0961),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c0740))&65535u));return; }
case UINT32_C(0x3c0964): { /* jmp 0x3c0966 */ if(rd(s,UINT32_C(0x3c0964),16)==0x9090){record_tick(s,UINT32_C(0x3c0964));record_tick(s,UINT32_C(0x3c0965));s->ip=UINT32_C(0x3c0966);return;}tick(s,UINT32_C(0x3c0964),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c0966))&65535u));return; }
case UINT32_C(0x3c0966): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3c0966),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0969): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x3c0969),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c096c): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3c096c),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0970): { /* mov word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x3c0970),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0973): { /* mov word ptr [bp - 0x14], dx */ tick(s,UINT32_C(0x3c0973),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0976): { /* jmp 0x3c06d2 */ tick(s,UINT32_C(0x3c0976),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c06d2))&65535u));return; }
case UINT32_C(0x3c0979): { /* nop  */ tick(s,UINT32_C(0x3c0979),1);  }
case UINT32_C(0x3c097a): { /* pop ds */ tick(s,UINT32_C(0x3c097a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c097b): { /* leave  */ tick(s,UINT32_C(0x3c097b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c097c): { /* retf  */ tick(s,UINT32_C(0x3c097c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c097d): { /* pop ds */ tick(s,UINT32_C(0x3c097d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c097e): { /* leave  */ tick(s,UINT32_C(0x3c097e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c097f): { /* retf  */ tick(s,UINT32_C(0x3c097f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c0980): { /* enter 0x2d0, 0 */ tick(s,UINT32_C(0x3c0980),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-720); }
case UINT32_C(0x3c0984): { /* push di */ tick(s,UINT32_C(0x3c0984),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0985): { /* push si */ tick(s,UINT32_C(0x3c0985),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0986): { /* push ds */ tick(s,UINT32_C(0x3c0986),1); push(s,s->seg[3],16); }
case UINT32_C(0x3c0987): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3c0987),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c098a): { /* mov ds, ax */ tick(s,UINT32_C(0x3c098a),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c098c): { /* mov es, word ptr [0x6f0a] */ tick(s,UINT32_C(0x3c098c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f0a))&65535u)),16)); }
case UINT32_C(0x3c0990): { /* cmp word ptr es:[0x14], 0 */ tick(s,UINT32_C(0x3c0990),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c0996): { /* jg 0x3c099b */ tick(s,UINT32_C(0x3c0996),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3c099b))&65535u));return;} }
case UINT32_C(0x3c0998): { /* jmp 0x3c10b3 */ tick(s,UINT32_C(0x3c0998),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c10b3))&65535u));return; }
case UINT32_C(0x3c099b): { /* push -8 */ tick(s,UINT32_C(0x3c099b),2); push(s,UINT32_C(0xfffffff8),16); }
case UINT32_C(0x3c099d): { /* push cs */ tick(s,UINT32_C(0x3c099d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c099e): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c099e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x9a1),16);s->ip=target;return; }
case UINT32_C(0x3c09a1): { /* add sp, 2 */ tick(s,UINT32_C(0x3c09a1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c09a4): { /* push 0 */ tick(s,UINT32_C(0x3c09a4),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c09a6): { /* push 1 */ tick(s,UINT32_C(0x3c09a6),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x3c09a8): { /* push cs */ tick(s,UINT32_C(0x3c09a8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c09a9): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c09a9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x9ac),16);s->ip=target;return; }
case UINT32_C(0x3c09ac): { /* add sp, 4 */ tick(s,UINT32_C(0x3c09ac),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c09af): { /* push 0x84 */ tick(s,UINT32_C(0x3c09af),3); push(s,UINT32_C(0x84),16); }
case UINT32_C(0x3c09b2): { /* push cs */ tick(s,UINT32_C(0x3c09b2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c09b3): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c09b3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x9b6),16);s->ip=target;return; }
case UINT32_C(0x3c09b6): { /* add sp, 2 */ tick(s,UINT32_C(0x3c09b6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c09b9): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c09b9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c09bd): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c09bd),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c09c2): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c09c2),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c09c7): { /* lcall 0x290, 0x1666 */ tick(s,UINT32_C(0x3c09c7),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1666);push(s,s->seg[CS],16);push(s,UINT32_C(0x9cc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c09cc): { /* add sp, 4 */ tick(s,UINT32_C(0x3c09cc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c09cf): { /* mov word ptr [bp - 0x1e], ax */ tick(s,UINT32_C(0x3c09cf),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c09d2): { /* mov word ptr [bp - 0x1c], dx */ tick(s,UINT32_C(0x3c09d2),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c09d5): { /* push 0 */ tick(s,UINT32_C(0x3c09d5),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c09d7): { /* push cs */ tick(s,UINT32_C(0x3c09d7),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c09d8): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c09d8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x9db),16);s->ip=target;return; }
case UINT32_C(0x3c09db): { /* add sp, 2 */ tick(s,UINT32_C(0x3c09db),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c09de): { /* push 0 */ tick(s,UINT32_C(0x3c09de),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c09e0): { /* push cs */ tick(s,UINT32_C(0x3c09e0),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c09e1): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c09e1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x9e4),16);s->ip=target;return; }
case UINT32_C(0x3c09e4): { /* add sp, 2 */ tick(s,UINT32_C(0x3c09e4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c09e7): { /* push 0 */ tick(s,UINT32_C(0x3c09e7),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c09e9): { /* push cs */ tick(s,UINT32_C(0x3c09e9),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c09ea): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c09ea),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x9ed),16);s->ip=target;return; }
case UINT32_C(0x3c09ed): { /* add sp, 2 */ tick(s,UINT32_C(0x3c09ed),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c09f0): { /* push 0 */ tick(s,UINT32_C(0x3c09f0),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c09f2): { /* push cs */ tick(s,UINT32_C(0x3c09f2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c09f3): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c09f3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x9f6),16);s->ip=target;return; }
case UINT32_C(0x3c09f6): { /* add sp, 2 */ tick(s,UINT32_C(0x3c09f6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c09f9): { /* mov es, word ptr [0x6efe] */ tick(s,UINT32_C(0x3c09f9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efe))&65535u)),16)); }
case UINT32_C(0x3c09fd): { /* mov ax, word ptr es:[0x3458] */ tick(s,UINT32_C(0x3c09fd),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3458))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0a01): { /* or ax, word ptr es:[0x3456] */ tick(s,UINT32_C(0x3c0a01),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x3456))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0a06): { /* jne 0x3c0a1a */ tick(s,UINT32_C(0x3c0a06),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0a1a))&65535u));return;} }
case UINT32_C(0x3c0a08): { /* push word ptr [0x27ca] */ tick(s,UINT32_C(0x3c0a08),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x27ca))&65535u)),16),16); }
case UINT32_C(0x3c0a0c): { /* push word ptr [0x27c8] */ tick(s,UINT32_C(0x3c0a0c),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x27c8))&65535u)),16),16); }
case UINT32_C(0x3c0a10): { /* push cs */ tick(s,UINT32_C(0x3c0a10),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0a11): { /* call 0x3c0182 */ tick(s,UINT32_C(0x3c0a11),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0182))&65535u));push(s,UINT32_C(0xa14),16);s->ip=target;return; }
case UINT32_C(0x3c0a14): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0a14),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0a17): { /* jmp 0x3c0a35 */ if(rd(s,UINT32_C(0x3c0a17),16)==0x9090){record_tick(s,UINT32_C(0x3c0a17));record_tick(s,UINT32_C(0x3c0a18));s->ip=UINT32_C(0x3c0a19);return;}tick(s,UINT32_C(0x3c0a17),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c0a35))&65535u));return; }
case UINT32_C(0x3c0a19): { /* nop  */ tick(s,UINT32_C(0x3c0a19),1);  }
case UINT32_C(0x3c0a1a): { /* mov ax, word ptr es:[0x3456] */ tick(s,UINT32_C(0x3c0a1a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3456))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0a1e): { /* mov dx, word ptr es:[0x3458] */ tick(s,UINT32_C(0x3c0a1e),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3458))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0a23): { /* mov word ptr [bp - 0x3e], ax */ tick(s,UINT32_C(0x3c0a23),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffc2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0a26): { /* mov word ptr [bp - 0x3c], dx */ tick(s,UINT32_C(0x3c0a26),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffc4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0a29): { /* add ax, 0x1c */ tick(s,UINT32_C(0x3c0a29),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1c),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0a2c): { /* push dx */ tick(s,UINT32_C(0x3c0a2c),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0a2d): { /* push ax */ tick(s,UINT32_C(0x3c0a2d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0a2e): { /* push cs */ tick(s,UINT32_C(0x3c0a2e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0a2f): { /* call 0x3c0182 */ tick(s,UINT32_C(0x3c0a2f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0182))&65535u));push(s,UINT32_C(0xa32),16);s->ip=target;return; }
case UINT32_C(0x3c0a32): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0a32),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0a35): { /* push 2 */ tick(s,UINT32_C(0x3c0a35),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x3c0a37): { /* lcall 0x140, 0x594 */ tick(s,UINT32_C(0x3c0a37),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x594);push(s,s->seg[CS],16);push(s,UINT32_C(0xa3c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c0a3c): { /* add sp, 2 */ tick(s,UINT32_C(0x3c0a3c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0a3f): { /* mov word ptr [bp - 0x5c], ax */ tick(s,UINT32_C(0x3c0a3f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0a42): { /* mov word ptr [bp - 0x5a], dx */ tick(s,UINT32_C(0x3c0a42),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0a45): { /* or dx, ax */ tick(s,UINT32_C(0x3c0a45),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0a47): { /* jne 0x3c0a4c */ tick(s,UINT32_C(0x3c0a47),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0a4c))&65535u));return;} }
case UINT32_C(0x3c0a49): { /* jmp 0x3c100a */ tick(s,UINT32_C(0x3c0a49),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c100a))&65535u));return; }
case UINT32_C(0x3c0a4c): { /* add word ptr [0x7334], 1 */ tick(s,UINT32_C(0x3c0a4c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),v,16); }
case UINT32_C(0x3c0a51): { /* adc word ptr [0x7336], 0 */ tick(s,UINT32_C(0x3c0a51),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),v,16); }
case UINT32_C(0x3c0a56): { /* push -0x10 */ tick(s,UINT32_C(0x3c0a56),2); push(s,UINT32_C(0xfffffff0),16); }
case UINT32_C(0x3c0a58): { /* push cs */ tick(s,UINT32_C(0x3c0a58),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0a59): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c0a59),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0xa5c),16);s->ip=target;return; }
case UINT32_C(0x3c0a5c): { /* add sp, 2 */ tick(s,UINT32_C(0x3c0a5c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0a5f): { /* push word ptr [0x7336] */ tick(s,UINT32_C(0x3c0a5f),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),16); }
case UINT32_C(0x3c0a63): { /* push word ptr [0x7334] */ tick(s,UINT32_C(0x3c0a63),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),16); }
case UINT32_C(0x3c0a67): { /* push cs */ tick(s,UINT32_C(0x3c0a67),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0a68): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0a68),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0xa6b),16);s->ip=target;return; }
case UINT32_C(0x3c0a6b): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0a6b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0a6e): { /* mov ax, word ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c0a6e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0a71): { /* mov dx, word ptr [bp - 0x5a] */ tick(s,UINT32_C(0x3c0a71),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0a74): { /* add ax, 0x12 */ tick(s,UINT32_C(0x3c0a74),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x12),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0a77): { /* push dx */ tick(s,UINT32_C(0x3c0a77),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0a78): { /* push ax */ tick(s,UINT32_C(0x3c0a78),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0a79): { /* push cs */ tick(s,UINT32_C(0x3c0a79),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0a7a): { /* call 0x3c0182 */ tick(s,UINT32_C(0x3c0a7a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0182))&65535u));push(s,UINT32_C(0xa7d),16);s->ip=target;return; }
case UINT32_C(0x3c0a7d): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0a7d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0a80): { /* push -0xe */ tick(s,UINT32_C(0x3c0a80),2); push(s,UINT32_C(0xfffffff2),16); }
case UINT32_C(0x3c0a82): { /* push cs */ tick(s,UINT32_C(0x3c0a82),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0a83): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c0a83),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0xa86),16);s->ip=target;return; }
case UINT32_C(0x3c0a86): { /* add sp, 2 */ tick(s,UINT32_C(0x3c0a86),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0a89): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c0a89),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0a8c): { /* mov ax, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c0a8c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0a90): { /* cdq  */ tick(s,UINT32_C(0x3c0a90),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0a91): { /* push dx */ tick(s,UINT32_C(0x3c0a91),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0a92): { /* push ax */ tick(s,UINT32_C(0x3c0a92),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0a93): { /* push cs */ tick(s,UINT32_C(0x3c0a93),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0a94): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0a94),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0xa97),16);s->ip=target;return; }
case UINT32_C(0x3c0a97): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0a97),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0a9a): { /* push -0x32 */ tick(s,UINT32_C(0x3c0a9a),2); push(s,UINT32_C(0xffffffce),16); }
case UINT32_C(0x3c0a9c): { /* push cs */ tick(s,UINT32_C(0x3c0a9c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0a9d): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c0a9d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0xaa0),16);s->ip=target;return; }
case UINT32_C(0x3c0aa0): { /* add sp, 2 */ tick(s,UINT32_C(0x3c0aa0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0aa3): { /* push word ptr [0x7336] */ tick(s,UINT32_C(0x3c0aa3),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7336))&65535u)),16),16); }
case UINT32_C(0x3c0aa7): { /* push word ptr [0x7334] */ tick(s,UINT32_C(0x3c0aa7),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7334))&65535u)),16),16); }
case UINT32_C(0x3c0aab): { /* push cs */ tick(s,UINT32_C(0x3c0aab),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0aac): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0aac),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0xaaf),16);s->ip=target;return; }
case UINT32_C(0x3c0aaf): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0aaf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0ab2): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c0ab2),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0ab5): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c0ab5),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0ab9): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3c0ab9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0abc): { /* cdq  */ tick(s,UINT32_C(0x3c0abc),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0abd): { /* push dx */ tick(s,UINT32_C(0x3c0abd),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0abe): { /* push ax */ tick(s,UINT32_C(0x3c0abe),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0abf): { /* push cs */ tick(s,UINT32_C(0x3c0abf),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0ac0): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0ac0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0xac3),16);s->ip=target;return; }
case UINT32_C(0x3c0ac3): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0ac3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0ac6): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3c0ac6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0ac9): { /* jmp 0x3c0f82 */ tick(s,UINT32_C(0x3c0ac9),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c0f82))&65535u));return; }
case UINT32_C(0x3c0aca): { /* mov dh, 4 */ tick(s,UINT32_C(0x3c0aca),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c0acc): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c0acc),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0acf): { /* les bx, ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c0acf),4); uint32_t a=(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0ad3): { /* mov word ptr [bp - 0x58], bx */ tick(s,UINT32_C(0x3c0ad3),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0ad6): { /* mov word ptr [bp - 0x56], es */ tick(s,UINT32_C(0x3c0ad6),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffaa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3c0ad9): { /* mov ax, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c0ad9),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0add): { /* mov dx, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c0add),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0ae1): { /* mov word ptr [bp - 0x32], ax */ tick(s,UINT32_C(0x3c0ae1),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffce) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0ae4): { /* mov word ptr [bp - 0x30], dx */ tick(s,UINT32_C(0x3c0ae4),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0ae7): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x3c0ae7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0aea): { /* cdq  */ tick(s,UINT32_C(0x3c0aea),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0aeb): { /* push dx */ tick(s,UINT32_C(0x3c0aeb),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0aec): { /* push ax */ tick(s,UINT32_C(0x3c0aec),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0aed): { /* push cs */ tick(s,UINT32_C(0x3c0aed),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0aee): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0aee),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0xaf1),16);s->ip=target;return; }
case UINT32_C(0x3c0af1): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0af1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0af4): { /* les bx, ptr [bp - 0x32] */ tick(s,UINT32_C(0x3c0af4),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffce) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0af7): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x3c0af7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0afa): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3c0afa),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0afe): { /* mov word ptr [bp - 0x60], ax */ tick(s,UINT32_C(0x3c0afe),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0b01): { /* mov word ptr [bp - 0x5e], dx */ tick(s,UINT32_C(0x3c0b01),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0b04): { /* push word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c0b04),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0b08): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c0b08),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0b0c): { /* push cs */ tick(s,UINT32_C(0x3c0b0c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0b0d): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0b0d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0xb10),16);s->ip=target;return; }
case UINT32_C(0x3c0b10): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0b10),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0b13): { /* les bx, ptr [bp - 0x60] */ tick(s,UINT32_C(0x3c0b13),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0b16): { /* mov word ptr [bp - 0x32], bx */ tick(s,UINT32_C(0x3c0b16),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffce) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0b19): { /* mov word ptr [bp - 0x30], es */ tick(s,UINT32_C(0x3c0b19),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3c0b1c): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x3c0b1c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0b1f): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3c0b1f),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0b23): { /* mov word ptr [bp - 0x60], ax */ tick(s,UINT32_C(0x3c0b23),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0b26): { /* mov word ptr [bp - 0x5e], dx */ tick(s,UINT32_C(0x3c0b26),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0b29): { /* push word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c0b29),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0b2d): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c0b2d),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0b31): { /* push cs */ tick(s,UINT32_C(0x3c0b31),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0b32): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0b32),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0xb35),16);s->ip=target;return; }
case UINT32_C(0x3c0b35): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0b35),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0b38): { /* mov ax, word ptr [bp - 0x60] */ tick(s,UINT32_C(0x3c0b38),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0b3b): { /* mov dx, word ptr [bp - 0x5e] */ tick(s,UINT32_C(0x3c0b3b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0b3e): { /* mov word ptr [bp - 0x32], ax */ tick(s,UINT32_C(0x3c0b3e),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffce) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0b41): { /* mov word ptr [bp - 0x30], dx */ tick(s,UINT32_C(0x3c0b41),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0b44): { /* les bx, ptr [bp - 0x58] */ tick(s,UINT32_C(0x3c0b44),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0b47): { /* mov ax, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3c0b47),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0b4b): { /* cdq  */ tick(s,UINT32_C(0x3c0b4b),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0b4c): { /* push dx */ tick(s,UINT32_C(0x3c0b4c),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0b4d): { /* push ax */ tick(s,UINT32_C(0x3c0b4d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0b4e): { /* push cs */ tick(s,UINT32_C(0x3c0b4e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0b4f): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0b4f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0xb52),16);s->ip=target;return; }
case UINT32_C(0x3c0b52): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0b52),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0b55): { /* les bx, ptr [bp - 0x58] */ tick(s,UINT32_C(0x3c0b55),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0b58): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c0b58),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0b5c): { /* cdq  */ tick(s,UINT32_C(0x3c0b5c),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0b5d): { /* push dx */ tick(s,UINT32_C(0x3c0b5d),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0b5e): { /* push ax */ tick(s,UINT32_C(0x3c0b5e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0b5f): { /* push cs */ tick(s,UINT32_C(0x3c0b5f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0b60): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0b60),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0xb63),16);s->ip=target;return; }
case UINT32_C(0x3c0b63): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0b63),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0b66): { /* les bx, ptr [bp - 0x58] */ tick(s,UINT32_C(0x3c0b66),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0b69): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c0b69),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0b6d): { /* mov word ptr [bp - 0x36], ax */ tick(s,UINT32_C(0x3c0b6d),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0b70): { /* jmp 0x3c0b75 */ if(rd(s,UINT32_C(0x3c0b70),16)==0x9090){record_tick(s,UINT32_C(0x3c0b70));record_tick(s,UINT32_C(0x3c0b71));s->ip=UINT32_C(0x3c0b72);return;}tick(s,UINT32_C(0x3c0b70),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c0b75))&65535u));return; }
case UINT32_C(0x3c0b72): { /* dec word ptr [bp - 0x36] */ tick(s,UINT32_C(0x3c0b72),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3c0b75): { /* cmp word ptr [bp - 0x36], 0 */ tick(s,UINT32_C(0x3c0b75),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c0b79): { /* jle 0x3c0ba8 */ tick(s,UINT32_C(0x3c0b79),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3c0ba8))&65535u));return;} }
case UINT32_C(0x3c0b7b): { /* les bx, ptr [bp - 0x32] */ tick(s,UINT32_C(0x3c0b7b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffce) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0b7e): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x3c0b7e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0b81): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3c0b81),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0b85): { /* mov word ptr [bp - 0x60], ax */ tick(s,UINT32_C(0x3c0b85),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0b88): { /* mov word ptr [bp - 0x5e], dx */ tick(s,UINT32_C(0x3c0b88),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0b8b): { /* push word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c0b8b),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0b8f): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c0b8f),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0b93): { /* push cs */ tick(s,UINT32_C(0x3c0b93),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0b94): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0b94),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0xb97),16);s->ip=target;return; }
case UINT32_C(0x3c0b97): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0b97),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0b9a): { /* mov ax, word ptr [bp - 0x60] */ tick(s,UINT32_C(0x3c0b9a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0b9d): { /* mov dx, word ptr [bp - 0x5e] */ tick(s,UINT32_C(0x3c0b9d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0ba0): { /* mov word ptr [bp - 0x32], ax */ tick(s,UINT32_C(0x3c0ba0),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffce) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0ba3): { /* mov word ptr [bp - 0x30], dx */ tick(s,UINT32_C(0x3c0ba3),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0ba6): { /* jmp 0x3c0b72 */ if(rd(s,UINT32_C(0x3c0ba6),16)==0x9090){record_tick(s,UINT32_C(0x3c0ba6));record_tick(s,UINT32_C(0x3c0ba7));s->ip=UINT32_C(0x3c0ba8);return;}tick(s,UINT32_C(0x3c0ba6),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c0b72))&65535u));return; }
case UINT32_C(0x3c0ba8): { /* les bx, ptr [bp - 0x32] */ tick(s,UINT32_C(0x3c0ba8),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffce) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0bab): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x3c0bab),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0bae): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3c0bae),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0bb2): { /* mov word ptr [bp - 0x60], ax */ tick(s,UINT32_C(0x3c0bb2),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0bb5): { /* mov word ptr [bp - 0x5e], dx */ tick(s,UINT32_C(0x3c0bb5),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0bb8): { /* push word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c0bb8),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0bbc): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c0bbc),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0bc0): { /* push cs */ tick(s,UINT32_C(0x3c0bc0),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0bc1): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0bc1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0xbc4),16);s->ip=target;return; }
case UINT32_C(0x3c0bc4): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0bc4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0bc7): { /* mov ax, word ptr [bp - 0x5e] */ tick(s,UINT32_C(0x3c0bc7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0bca): { /* or ax, word ptr [bp - 0x60] */ tick(s,UINT32_C(0x3c0bca),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0bcd): { /* je 0x3c0be7 */ tick(s,UINT32_C(0x3c0bcd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0be7))&65535u));return;} }
case UINT32_C(0x3c0bcf): { /* mov ax, word ptr [bp - 0x60] */ tick(s,UINT32_C(0x3c0bcf),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0bd2): { /* mov dx, word ptr [bp - 0x5e] */ tick(s,UINT32_C(0x3c0bd2),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0bd5): { /* mov word ptr [bp - 0x32], ax */ tick(s,UINT32_C(0x3c0bd5),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffce) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0bd8): { /* mov word ptr [bp - 0x30], dx */ tick(s,UINT32_C(0x3c0bd8),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0bdb): { /* add ax, 8 */ tick(s,UINT32_C(0x3c0bdb),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0bde): { /* push dx */ tick(s,UINT32_C(0x3c0bde),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0bdf): { /* push ax */ tick(s,UINT32_C(0x3c0bdf),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0be0): { /* push cs */ tick(s,UINT32_C(0x3c0be0),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0be1): { /* call 0x3c0182 */ tick(s,UINT32_C(0x3c0be1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0182))&65535u));push(s,UINT32_C(0xbe4),16);s->ip=target;return; }
case UINT32_C(0x3c0be4): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0be4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0be7): { /* jmp 0x3c1006 */ tick(s,UINT32_C(0x3c0be7),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1006))&65535u));return; }
case UINT32_C(0x3c0bea): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c0bea),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0bed): { /* les bx, ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c0bed),4); uint32_t a=(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0bf1): { /* mov word ptr [bp - 0x58], bx */ tick(s,UINT32_C(0x3c0bf1),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0bf4): { /* mov word ptr [bp - 0x56], es */ tick(s,UINT32_C(0x3c0bf4),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffaa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3c0bf7): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x3c0bf7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0bfa): { /* cdq  */ tick(s,UINT32_C(0x3c0bfa),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0bfb): { /* push dx */ tick(s,UINT32_C(0x3c0bfb),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0bfc): { /* push ax */ tick(s,UINT32_C(0x3c0bfc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0bfd): { /* push cs */ tick(s,UINT32_C(0x3c0bfd),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0bfe): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0bfe),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0xc01),16);s->ip=target;return; }
case UINT32_C(0x3c0c01): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0c01),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0c04): { /* les bx, ptr [bp - 0x58] */ tick(s,UINT32_C(0x3c0c04),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0c07): { /* mov ax, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3c0c07),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0c0b): { /* cdq  */ tick(s,UINT32_C(0x3c0c0b),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0c0c): { /* push dx */ tick(s,UINT32_C(0x3c0c0c),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0c0d): { /* push ax */ tick(s,UINT32_C(0x3c0c0d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0c0e): { /* push cs */ tick(s,UINT32_C(0x3c0c0e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0c0f): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0c0f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0xc12),16);s->ip=target;return; }
case UINT32_C(0x3c0c12): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0c12),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0c15): { /* les bx, ptr [bp - 0x58] */ tick(s,UINT32_C(0x3c0c15),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0c18): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c0c18),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0c1c): { /* cdq  */ tick(s,UINT32_C(0x3c0c1c),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0c1d): { /* push dx */ tick(s,UINT32_C(0x3c0c1d),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0c1e): { /* push ax */ tick(s,UINT32_C(0x3c0c1e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0c1f): { /* push cs */ tick(s,UINT32_C(0x3c0c1f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0c20): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0c20),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0xc23),16);s->ip=target;return; }
case UINT32_C(0x3c0c23): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0c23),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0c26): { /* les bx, ptr [bp - 0x58] */ tick(s,UINT32_C(0x3c0c26),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0c29): { /* mov ax, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c0c29),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0c2d): { /* mov dx, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c0c2d),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0c31): { /* mov word ptr [bp - 0x60], ax */ tick(s,UINT32_C(0x3c0c31),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0c34): { /* mov word ptr [bp - 0x5e], dx */ tick(s,UINT32_C(0x3c0c34),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0c37): { /* jmp 0x3c0c3a */ if(rd(s,UINT32_C(0x3c0c37),16)==0x9090){record_tick(s,UINT32_C(0x3c0c37));record_tick(s,UINT32_C(0x3c0c38));s->ip=UINT32_C(0x3c0c39);return;}tick(s,UINT32_C(0x3c0c37),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c0c3a))&65535u));return; }
case UINT32_C(0x3c0c39): { /* nop  */ tick(s,UINT32_C(0x3c0c39),1);  }
case UINT32_C(0x3c0c3a): { /* mov ax, dx */ tick(s,UINT32_C(0x3c0c3a),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0c3c): { /* or ax, word ptr [bp - 0x60] */ tick(s,UINT32_C(0x3c0c3c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0c3f): { /* jne 0x3c0c46 */ tick(s,UINT32_C(0x3c0c3f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0c46))&65535u));return;} }
case UINT32_C(0x3c0c41): { /* sub ax, ax */ tick(s,UINT32_C(0x3c0c41),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0c43): { /* cdq  */ tick(s,UINT32_C(0x3c0c43),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0c44): { /* jmp 0x3c0c49 */ if(rd(s,UINT32_C(0x3c0c44),16)==0x9090){record_tick(s,UINT32_C(0x3c0c44));record_tick(s,UINT32_C(0x3c0c45));s->ip=UINT32_C(0x3c0c46);return;}tick(s,UINT32_C(0x3c0c44),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c0c49))&65535u));return; }
case UINT32_C(0x3c0c46): { /* mov ax, word ptr [bp - 0x60] */ tick(s,UINT32_C(0x3c0c46),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0c49): { /* mov word ptr [bp - 0x4a], ax */ tick(s,UINT32_C(0x3c0c49),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0c4c): { /* mov word ptr [bp - 0x48], dx */ tick(s,UINT32_C(0x3c0c4c),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0c4f): { /* mov ax, dx */ tick(s,UINT32_C(0x3c0c4f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0c51): { /* or ax, word ptr [bp - 0x4a] */ tick(s,UINT32_C(0x3c0c51),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffb6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0c54): { /* je 0x3c0c8a */ tick(s,UINT32_C(0x3c0c54),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0c8a))&65535u));return;} }
case UINT32_C(0x3c0c56): { /* mov ax, word ptr [bp - 0x4a] */ tick(s,UINT32_C(0x3c0c56),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffb6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0c59): { /* add ax, 4 */ tick(s,UINT32_C(0x3c0c59),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0c5c): { /* push dx */ tick(s,UINT32_C(0x3c0c5c),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0c5d): { /* push ax */ tick(s,UINT32_C(0x3c0c5d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0c5e): { /* push cs */ tick(s,UINT32_C(0x3c0c5e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0c5f): { /* call 0x3c0182 */ tick(s,UINT32_C(0x3c0c5f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0182))&65535u));push(s,UINT32_C(0xc62),16);s->ip=target;return; }
case UINT32_C(0x3c0c62): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0c62),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0c65): { /* les bx, ptr [bp - 0x4a] */ tick(s,UINT32_C(0x3c0c65),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffb6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0c68): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x3c0c68),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0c6b): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3c0c6b),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0c6f): { /* mov word ptr [bp - 0x60], ax */ tick(s,UINT32_C(0x3c0c6f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0c72): { /* mov word ptr [bp - 0x5e], dx */ tick(s,UINT32_C(0x3c0c72),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0c75): { /* or dx, ax */ tick(s,UINT32_C(0x3c0c75),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0c77): { /* jne 0x3c0c7e */ tick(s,UINT32_C(0x3c0c77),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0c7e))&65535u));return;} }
case UINT32_C(0x3c0c79): { /* sub ax, ax */ tick(s,UINT32_C(0x3c0c79),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0c7b): { /* cdq  */ tick(s,UINT32_C(0x3c0c7b),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0c7c): { /* jmp 0x3c0c81 */ if(rd(s,UINT32_C(0x3c0c7c),16)==0x9090){record_tick(s,UINT32_C(0x3c0c7c));record_tick(s,UINT32_C(0x3c0c7d));s->ip=UINT32_C(0x3c0c7e);return;}tick(s,UINT32_C(0x3c0c7c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c0c81))&65535u));return; }
case UINT32_C(0x3c0c7e): { /* mov dx, word ptr [bp - 0x5e] */ tick(s,UINT32_C(0x3c0c7e),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0c81): { /* mov word ptr [bp - 0x4a], ax */ tick(s,UINT32_C(0x3c0c81),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0c84): { /* mov word ptr [bp - 0x48], dx */ tick(s,UINT32_C(0x3c0c84),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0c87): { /* jmp 0x3c0c4f */ if(rd(s,UINT32_C(0x3c0c87),16)==0x9090){record_tick(s,UINT32_C(0x3c0c87));record_tick(s,UINT32_C(0x3c0c88));s->ip=UINT32_C(0x3c0c89);return;}tick(s,UINT32_C(0x3c0c87),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c0c4f))&65535u));return; }
case UINT32_C(0x3c0c89): { /* nop  */ tick(s,UINT32_C(0x3c0c89),1);  }
case UINT32_C(0x3c0c8a): { /* jmp 0x3c1006 */ tick(s,UINT32_C(0x3c0c8a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1006))&65535u));return; }
case UINT32_C(0x3c0c8d): { /* nop  */ tick(s,UINT32_C(0x3c0c8d),1);  }
case UINT32_C(0x3c0c8e): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c0c8e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0c91): { /* les bx, ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c0c91),4); uint32_t a=(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0c95): { /* mov word ptr [bp - 0x32], bx */ tick(s,UINT32_C(0x3c0c95),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffce) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0c98): { /* mov word ptr [bp - 0x30], es */ tick(s,UINT32_C(0x3c0c98),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3c0c9b): { /* push word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c0c9b),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0c9f): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c0c9f),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0ca3): { /* push cs */ tick(s,UINT32_C(0x3c0ca3),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0ca4): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0ca4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0xca7),16);s->ip=target;return; }
case UINT32_C(0x3c0ca7): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0ca7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0caa): { /* les bx, ptr [bp - 0x32] */ tick(s,UINT32_C(0x3c0caa),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffce) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0cad): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x3c0cad),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0cb0): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3c0cb0),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0cb4): { /* mov word ptr [bp - 0x60], ax */ tick(s,UINT32_C(0x3c0cb4),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0cb7): { /* mov word ptr [bp - 0x5e], dx */ tick(s,UINT32_C(0x3c0cb7),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0cba): { /* or dx, ax */ tick(s,UINT32_C(0x3c0cba),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0cbc): { /* jne 0x3c0cc4 */ tick(s,UINT32_C(0x3c0cbc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0cc4))&65535u));return;} }
case UINT32_C(0x3c0cbe): { /* sub ax, ax */ tick(s,UINT32_C(0x3c0cbe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0cc0): { /* cdq  */ tick(s,UINT32_C(0x3c0cc0),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0cc1): { /* jmp 0x3c0cc7 */ if(rd(s,UINT32_C(0x3c0cc1),16)==0x9090){record_tick(s,UINT32_C(0x3c0cc1));record_tick(s,UINT32_C(0x3c0cc2));s->ip=UINT32_C(0x3c0cc3);return;}tick(s,UINT32_C(0x3c0cc1),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c0cc7))&65535u));return; }
case UINT32_C(0x3c0cc3): { /* nop  */ tick(s,UINT32_C(0x3c0cc3),1);  }
case UINT32_C(0x3c0cc4): { /* mov dx, word ptr [bp - 0x5e] */ tick(s,UINT32_C(0x3c0cc4),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0cc7): { /* mov word ptr [bp - 0x4a], ax */ tick(s,UINT32_C(0x3c0cc7),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0cca): { /* mov word ptr [bp - 0x48], dx */ tick(s,UINT32_C(0x3c0cca),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0ccd): { /* mov ax, dx */ tick(s,UINT32_C(0x3c0ccd),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0ccf): { /* or ax, word ptr [bp - 0x4a] */ tick(s,UINT32_C(0x3c0ccf),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffb6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0cd2): { /* je 0x3c0d08 */ tick(s,UINT32_C(0x3c0cd2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0d08))&65535u));return;} }
case UINT32_C(0x3c0cd4): { /* mov ax, word ptr [bp - 0x4a] */ tick(s,UINT32_C(0x3c0cd4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffb6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0cd7): { /* add ax, 4 */ tick(s,UINT32_C(0x3c0cd7),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0cda): { /* push dx */ tick(s,UINT32_C(0x3c0cda),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0cdb): { /* push ax */ tick(s,UINT32_C(0x3c0cdb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0cdc): { /* push cs */ tick(s,UINT32_C(0x3c0cdc),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0cdd): { /* call 0x3c0182 */ tick(s,UINT32_C(0x3c0cdd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0182))&65535u));push(s,UINT32_C(0xce0),16);s->ip=target;return; }
case UINT32_C(0x3c0ce0): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0ce0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0ce3): { /* les bx, ptr [bp - 0x4a] */ tick(s,UINT32_C(0x3c0ce3),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffb6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0ce6): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x3c0ce6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0ce9): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3c0ce9),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0ced): { /* mov word ptr [bp - 0x60], ax */ tick(s,UINT32_C(0x3c0ced),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0cf0): { /* mov word ptr [bp - 0x5e], dx */ tick(s,UINT32_C(0x3c0cf0),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0cf3): { /* or dx, ax */ tick(s,UINT32_C(0x3c0cf3),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0cf5): { /* jne 0x3c0cfc */ tick(s,UINT32_C(0x3c0cf5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0cfc))&65535u));return;} }
case UINT32_C(0x3c0cf7): { /* sub ax, ax */ tick(s,UINT32_C(0x3c0cf7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0cf9): { /* cdq  */ tick(s,UINT32_C(0x3c0cf9),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0cfa): { /* jmp 0x3c0cff */ if(rd(s,UINT32_C(0x3c0cfa),16)==0x9090){record_tick(s,UINT32_C(0x3c0cfa));record_tick(s,UINT32_C(0x3c0cfb));s->ip=UINT32_C(0x3c0cfc);return;}tick(s,UINT32_C(0x3c0cfa),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c0cff))&65535u));return; }
case UINT32_C(0x3c0cfc): { /* mov dx, word ptr [bp - 0x5e] */ tick(s,UINT32_C(0x3c0cfc),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0cff): { /* mov word ptr [bp - 0x4a], ax */ tick(s,UINT32_C(0x3c0cff),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0d02): { /* mov word ptr [bp - 0x48], dx */ tick(s,UINT32_C(0x3c0d02),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0d05): { /* jmp 0x3c0ccd */ if(rd(s,UINT32_C(0x3c0d05),16)==0x9090){record_tick(s,UINT32_C(0x3c0d05));record_tick(s,UINT32_C(0x3c0d06));s->ip=UINT32_C(0x3c0d07);return;}tick(s,UINT32_C(0x3c0d05),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c0ccd))&65535u));return; }
case UINT32_C(0x3c0d07): { /* nop  */ tick(s,UINT32_C(0x3c0d07),1);  }
case UINT32_C(0x3c0d08): { /* jmp 0x3c1006 */ tick(s,UINT32_C(0x3c0d08),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1006))&65535u));return; }
case UINT32_C(0x3c0d0b): { /* nop  */ tick(s,UINT32_C(0x3c0d0b),1);  }
case UINT32_C(0x3c0d0c): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c0d0c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0d0f): { /* mov ax, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c0d0f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0d13): { /* mov dx, word ptr es:[bx + 0xc] */ tick(s,UINT32_C(0x3c0d13),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0d17): { /* mov word ptr [bp - 0x60], ax */ tick(s,UINT32_C(0x3c0d17),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0d1a): { /* mov word ptr [bp - 0x5e], dx */ tick(s,UINT32_C(0x3c0d1a),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0d1d): { /* or dx, ax */ tick(s,UINT32_C(0x3c0d1d),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0d1f): { /* jne 0x3c0d26 */ tick(s,UINT32_C(0x3c0d1f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0d26))&65535u));return;} }
case UINT32_C(0x3c0d21): { /* sub ax, ax */ tick(s,UINT32_C(0x3c0d21),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0d23): { /* cdq  */ tick(s,UINT32_C(0x3c0d23),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0d24): { /* jmp 0x3c0d29 */ if(rd(s,UINT32_C(0x3c0d24),16)==0x9090){record_tick(s,UINT32_C(0x3c0d24));record_tick(s,UINT32_C(0x3c0d25));s->ip=UINT32_C(0x3c0d26);return;}tick(s,UINT32_C(0x3c0d24),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c0d29))&65535u));return; }
case UINT32_C(0x3c0d26): { /* mov dx, word ptr [bp - 0x5e] */ tick(s,UINT32_C(0x3c0d26),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0d29): { /* mov word ptr [bp - 0x32], ax */ tick(s,UINT32_C(0x3c0d29),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffce) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0d2c): { /* mov word ptr [bp - 0x30], dx */ tick(s,UINT32_C(0x3c0d2c),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0d2f): { /* mov ax, dx */ tick(s,UINT32_C(0x3c0d2f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0d31): { /* or ax, word ptr [bp - 0x32] */ tick(s,UINT32_C(0x3c0d31),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffce) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0d34): { /* je 0x3c0d80 */ tick(s,UINT32_C(0x3c0d34),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0d80))&65535u));return;} }
case UINT32_C(0x3c0d36): { /* mov ax, word ptr [bp - 0x32] */ tick(s,UINT32_C(0x3c0d36),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffce) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0d39): { /* add ax, 8 */ tick(s,UINT32_C(0x3c0d39),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0d3c): { /* push dx */ tick(s,UINT32_C(0x3c0d3c),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0d3d): { /* push ax */ tick(s,UINT32_C(0x3c0d3d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0d3e): { /* push cs */ tick(s,UINT32_C(0x3c0d3e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0d3f): { /* call 0x3c0182 */ tick(s,UINT32_C(0x3c0d3f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0182))&65535u));push(s,UINT32_C(0xd42),16);s->ip=target;return; }
case UINT32_C(0x3c0d42): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0d42),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0d45): { /* les bx, ptr [bp - 0x32] */ tick(s,UINT32_C(0x3c0d45),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffce) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0d48): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x3c0d48),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0d4b): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3c0d4b),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0d4f): { /* mov word ptr [bp - 0x60], ax */ tick(s,UINT32_C(0x3c0d4f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0d52): { /* mov word ptr [bp - 0x5e], dx */ tick(s,UINT32_C(0x3c0d52),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0d55): { /* push word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c0d55),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0d59): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c0d59),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0d5d): { /* push cs */ tick(s,UINT32_C(0x3c0d5d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0d5e): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0d5e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0xd61),16);s->ip=target;return; }
case UINT32_C(0x3c0d61): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0d61),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0d64): { /* mov ax, word ptr [bp - 0x5e] */ tick(s,UINT32_C(0x3c0d64),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0d67): { /* or ax, word ptr [bp - 0x60] */ tick(s,UINT32_C(0x3c0d67),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0d6a): { /* jne 0x3c0d72 */ tick(s,UINT32_C(0x3c0d6a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0d72))&65535u));return;} }
case UINT32_C(0x3c0d6c): { /* sub ax, ax */ tick(s,UINT32_C(0x3c0d6c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0d6e): { /* cdq  */ tick(s,UINT32_C(0x3c0d6e),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0d6f): { /* jmp 0x3c0d78 */ if(rd(s,UINT32_C(0x3c0d6f),16)==0x9090){record_tick(s,UINT32_C(0x3c0d6f));record_tick(s,UINT32_C(0x3c0d70));s->ip=UINT32_C(0x3c0d71);return;}tick(s,UINT32_C(0x3c0d6f),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c0d78))&65535u));return; }
case UINT32_C(0x3c0d71): { /* nop  */ tick(s,UINT32_C(0x3c0d71),1);  }
case UINT32_C(0x3c0d72): { /* mov ax, word ptr [bp - 0x60] */ tick(s,UINT32_C(0x3c0d72),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0d75): { /* mov dx, word ptr [bp - 0x5e] */ tick(s,UINT32_C(0x3c0d75),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0d78): { /* mov word ptr [bp - 0x32], ax */ tick(s,UINT32_C(0x3c0d78),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffce) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0d7b): { /* mov word ptr [bp - 0x30], dx */ tick(s,UINT32_C(0x3c0d7b),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0d7e): { /* jmp 0x3c0d2f */ if(rd(s,UINT32_C(0x3c0d7e),16)==0x9090){record_tick(s,UINT32_C(0x3c0d7e));record_tick(s,UINT32_C(0x3c0d7f));s->ip=UINT32_C(0x3c0d80);return;}tick(s,UINT32_C(0x3c0d7e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c0d2f))&65535u));return; }
case UINT32_C(0x3c0d80): { /* jmp 0x3c1006 */ tick(s,UINT32_C(0x3c0d80),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1006))&65535u));return; }
case UINT32_C(0x3c0d83): { /* nop  */ tick(s,UINT32_C(0x3c0d83),1);  }
case UINT32_C(0x3c0d84): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c0d84),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0d87): { /* mov ax, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c0d87),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0d8b): { /* cdq  */ tick(s,UINT32_C(0x3c0d8b),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0d8c): { /* push dx */ tick(s,UINT32_C(0x3c0d8c),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0d8d): { /* push ax */ tick(s,UINT32_C(0x3c0d8d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0d8e): { /* push cs */ tick(s,UINT32_C(0x3c0d8e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0d8f): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0d8f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0xd92),16);s->ip=target;return; }
case UINT32_C(0x3c0d92): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0d92),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0d95): { /* jmp 0x3c1006 */ tick(s,UINT32_C(0x3c0d95),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1006))&65535u));return; }
case UINT32_C(0x3c0d98): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c0d98),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0d9b): { /* mov ax, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c0d9b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0d9f): { /* mov dx, word ptr es:[bx + 0xc] */ tick(s,UINT32_C(0x3c0d9f),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0da3): { /* mov word ptr [bp - 0x60], ax */ tick(s,UINT32_C(0x3c0da3),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0da6): { /* mov word ptr [bp - 0x5e], dx */ tick(s,UINT32_C(0x3c0da6),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0da9): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x3c0da9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0dac): { /* mov word ptr [bp - 0xe], dx */ tick(s,UINT32_C(0x3c0dac),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0daf): { /* mov es, dx */ tick(s,UINT32_C(0x3c0daf),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c0db1): { /* mov bx, ax */ tick(s,UINT32_C(0x3c0db1),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0db3): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x3c0db3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0db6): { /* cdq  */ tick(s,UINT32_C(0x3c0db6),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0db7): { /* push dx */ tick(s,UINT32_C(0x3c0db7),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0db8): { /* push ax */ tick(s,UINT32_C(0x3c0db8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0db9): { /* push cs */ tick(s,UINT32_C(0x3c0db9),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0dba): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0dba),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0xdbd),16);s->ip=target;return; }
case UINT32_C(0x3c0dbd): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0dbd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0dc0): { /* les bx, ptr [bp - 0x10] */ tick(s,UINT32_C(0x3c0dc0),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0dc3): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c0dc3),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0dc7): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3c0dc7),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0dcb): { /* push cs */ tick(s,UINT32_C(0x3c0dcb),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0dcc): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0dcc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0xdcf),16);s->ip=target;return; }
case UINT32_C(0x3c0dcf): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0dcf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0dd2): { /* jmp 0x3c1006 */ tick(s,UINT32_C(0x3c0dd2),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1006))&65535u));return; }
case UINT32_C(0x3c0dd5): { /* nop  */ tick(s,UINT32_C(0x3c0dd5),1);  }
case UINT32_C(0x3c0dd6): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c0dd6),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0dd9): { /* mov ax, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c0dd9),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0ddd): { /* mov dx, word ptr es:[bx + 0xc] */ tick(s,UINT32_C(0x3c0ddd),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0de1): { /* mov word ptr [bp - 0x60], ax */ tick(s,UINT32_C(0x3c0de1),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0de4): { /* mov word ptr [bp - 0x5e], dx */ tick(s,UINT32_C(0x3c0de4),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0de7): { /* mov word ptr [bp - 0x46], ax */ tick(s,UINT32_C(0x3c0de7),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffba) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0dea): { /* mov word ptr [bp - 0x44], dx */ tick(s,UINT32_C(0x3c0dea),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffbc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0ded): { /* mov es, dx */ tick(s,UINT32_C(0x3c0ded),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c0def): { /* mov bx, ax */ tick(s,UINT32_C(0x3c0def),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0df1): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3c0df1),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0df5): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x3c0df5),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0df8): { /* push cs */ tick(s,UINT32_C(0x3c0df8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0df9): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0df9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0xdfc),16);s->ip=target;return; }
case UINT32_C(0x3c0dfc): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0dfc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0dff): { /* les bx, ptr [bp - 0x46] */ tick(s,UINT32_C(0x3c0dff),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffba) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0e02): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c0e02),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0e06): { /* cdq  */ tick(s,UINT32_C(0x3c0e06),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0e07): { /* push dx */ tick(s,UINT32_C(0x3c0e07),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0e08): { /* push ax */ tick(s,UINT32_C(0x3c0e08),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0e09): { /* push cs */ tick(s,UINT32_C(0x3c0e09),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0e0a): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0e0a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0xe0d),16);s->ip=target;return; }
case UINT32_C(0x3c0e0d): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0e0d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0e10): { /* jmp 0x3c1006 */ tick(s,UINT32_C(0x3c0e10),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1006))&65535u));return; }
case UINT32_C(0x3c0e13): { /* nop  */ tick(s,UINT32_C(0x3c0e13),1);  }
case UINT32_C(0x3c0e14): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c0e14),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0e17): { /* mov ax, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c0e17),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0e1b): { /* mov dx, word ptr es:[bx + 0xc] */ tick(s,UINT32_C(0x3c0e1b),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0e1f): { /* mov word ptr [bp - 0x60], ax */ tick(s,UINT32_C(0x3c0e1f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0e22): { /* mov word ptr [bp - 0x5e], dx */ tick(s,UINT32_C(0x3c0e22),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0e25): { /* mov word ptr [bp - 0x2e], ax */ tick(s,UINT32_C(0x3c0e25),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0e28): { /* mov word ptr [bp - 0x2c], dx */ tick(s,UINT32_C(0x3c0e28),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0e2b): { /* mov es, dx */ tick(s,UINT32_C(0x3c0e2b),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c0e2d): { /* mov bx, ax */ tick(s,UINT32_C(0x3c0e2d),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0e2f): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3c0e2f),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0e33): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x3c0e33),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0e36): { /* push cs */ tick(s,UINT32_C(0x3c0e36),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0e37): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0e37),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0xe3a),16);s->ip=target;return; }
case UINT32_C(0x3c0e3a): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0e3a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0e3d): { /* les bx, ptr [bp - 0x2e] */ tick(s,UINT32_C(0x3c0e3d),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0e40): { /* push word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c0e40),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0e44): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c0e44),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0e48): { /* push cs */ tick(s,UINT32_C(0x3c0e48),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0e49): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0e49),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0xe4c),16);s->ip=target;return; }
case UINT32_C(0x3c0e4c): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0e4c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0e4f): { /* les bx, ptr [bp - 0x2e] */ tick(s,UINT32_C(0x3c0e4f),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0e52): { /* mov ax, word ptr es:[bx + 0xc] */ tick(s,UINT32_C(0x3c0e52),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0e56): { /* cdq  */ tick(s,UINT32_C(0x3c0e56),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0e57): { /* push dx */ tick(s,UINT32_C(0x3c0e57),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0e58): { /* push ax */ tick(s,UINT32_C(0x3c0e58),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0e59): { /* push cs */ tick(s,UINT32_C(0x3c0e59),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0e5a): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0e5a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0xe5d),16);s->ip=target;return; }
case UINT32_C(0x3c0e5d): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0e5d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0e60): { /* les bx, ptr [bp - 0x2e] */ tick(s,UINT32_C(0x3c0e60),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0e63): { /* push word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c0e63),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0e67): { /* push word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c0e67),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0e6b): { /* push cs */ tick(s,UINT32_C(0x3c0e6b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0e6c): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0e6c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0xe6f),16);s->ip=target;return; }
case UINT32_C(0x3c0e6f): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0e6f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0e72): { /* jmp 0x3c1006 */ tick(s,UINT32_C(0x3c0e72),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1006))&65535u));return; }
case UINT32_C(0x3c0e75): { /* nop  */ tick(s,UINT32_C(0x3c0e75),1);  }
case UINT32_C(0x3c0e76): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c0e76),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0e79): { /* mov ax, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c0e79),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0e7d): { /* mov dx, word ptr es:[bx + 0xc] */ tick(s,UINT32_C(0x3c0e7d),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0e81): { /* mov word ptr [bp - 0x60], ax */ tick(s,UINT32_C(0x3c0e81),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0e84): { /* mov word ptr [bp - 0x5e], dx */ tick(s,UINT32_C(0x3c0e84),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0e87): { /* mov word ptr [bp - 0x2e], ax */ tick(s,UINT32_C(0x3c0e87),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0e8a): { /* mov word ptr [bp - 0x2c], dx */ tick(s,UINT32_C(0x3c0e8a),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0e8d): { /* mov es, dx */ tick(s,UINT32_C(0x3c0e8d),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c0e8f): { /* mov bx, ax */ tick(s,UINT32_C(0x3c0e8f),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0e91): { /* mov ax, word ptr es:[bx + 0xc] */ tick(s,UINT32_C(0x3c0e91),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0e95): { /* cdq  */ tick(s,UINT32_C(0x3c0e95),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0e96): { /* push dx */ tick(s,UINT32_C(0x3c0e96),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0e97): { /* push ax */ tick(s,UINT32_C(0x3c0e97),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0e98): { /* push cs */ tick(s,UINT32_C(0x3c0e98),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0e99): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0e99),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0xe9c),16);s->ip=target;return; }
case UINT32_C(0x3c0e9c): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0e9c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0e9f): { /* les bx, ptr [bp - 0x2e] */ tick(s,UINT32_C(0x3c0e9f),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0ea2): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3c0ea2),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0ea6): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x3c0ea6),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0ea9): { /* push cs */ tick(s,UINT32_C(0x3c0ea9),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0eaa): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0eaa),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0xead),16);s->ip=target;return; }
case UINT32_C(0x3c0ead): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0ead),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0eb0): { /* les bx, ptr [bp - 0x2e] */ tick(s,UINT32_C(0x3c0eb0),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0eb3): { /* push word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c0eb3),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0eb7): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c0eb7),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0ebb): { /* push cs */ tick(s,UINT32_C(0x3c0ebb),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0ebc): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0ebc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0xebf),16);s->ip=target;return; }
case UINT32_C(0x3c0ebf): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0ebf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0ec2): { /* jmp 0x3c1006 */ tick(s,UINT32_C(0x3c0ec2),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1006))&65535u));return; }
case UINT32_C(0x3c0ec5): { /* nop  */ tick(s,UINT32_C(0x3c0ec5),1);  }
case UINT32_C(0x3c0ec6): { /* les bx, ptr [bp - 0x5c] */ tick(s,UINT32_C(0x3c0ec6),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffa4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0ec9): { /* les bx, ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c0ec9),4); uint32_t a=(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0ecd): { /* mov word ptr [bp - 0x42], bx */ tick(s,UINT32_C(0x3c0ecd),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0ed0): { /* mov word ptr [bp - 0x40], es */ tick(s,UINT32_C(0x3c0ed0),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffc0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3c0ed3): { /* push word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c0ed3),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0ed7): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c0ed7),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0edb): { /* push cs */ tick(s,UINT32_C(0x3c0edb),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0edc): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0edc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0xedf),16);s->ip=target;return; }
case UINT32_C(0x3c0edf): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0edf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0ee2): { /* les bx, ptr [bp - 0x42] */ tick(s,UINT32_C(0x3c0ee2),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0ee5): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x3c0ee5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0ee8): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3c0ee8),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0eec): { /* mov word ptr [bp - 0x60], ax */ tick(s,UINT32_C(0x3c0eec),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0eef): { /* mov word ptr [bp - 0x5e], dx */ tick(s,UINT32_C(0x3c0eef),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0ef2): { /* or dx, ax */ tick(s,UINT32_C(0x3c0ef2),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0ef4): { /* jne 0x3c0efa */ tick(s,UINT32_C(0x3c0ef4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0efa))&65535u));return;} }
case UINT32_C(0x3c0ef6): { /* jmp 0x3c1006 */ tick(s,UINT32_C(0x3c0ef6),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1006))&65535u));return; }
case UINT32_C(0x3c0ef9): { /* nop  */ tick(s,UINT32_C(0x3c0ef9),1);  }
case UINT32_C(0x3c0efa): { /* mov dx, word ptr [bp - 0x5e] */ tick(s,UINT32_C(0x3c0efa),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0efd): { /* mov word ptr [bp - 0x2a], ax */ tick(s,UINT32_C(0x3c0efd),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0f00): { /* mov word ptr [bp - 0x28], dx */ tick(s,UINT32_C(0x3c0f00),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0f03): { /* mov ax, dx */ tick(s,UINT32_C(0x3c0f03),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0f05): { /* or ax, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c0f05),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0f08): { /* je 0x3c0f7c */ tick(s,UINT32_C(0x3c0f08),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0f7c))&65535u));return;} }
case UINT32_C(0x3c0f0a): { /* mov ax, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c0f0a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0f0d): { /* add ax, 0xe */ tick(s,UINT32_C(0x3c0f0d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0f10): { /* push dx */ tick(s,UINT32_C(0x3c0f10),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0f11): { /* push ax */ tick(s,UINT32_C(0x3c0f11),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0f12): { /* push cs */ tick(s,UINT32_C(0x3c0f12),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0f13): { /* call 0x3c0182 */ tick(s,UINT32_C(0x3c0f13),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0182))&65535u));push(s,UINT32_C(0xf16),16);s->ip=target;return; }
case UINT32_C(0x3c0f16): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0f16),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0f19): { /* les bx, ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c0f19),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0f1c): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c0f1c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0f20): { /* cdq  */ tick(s,UINT32_C(0x3c0f20),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0f21): { /* push dx */ tick(s,UINT32_C(0x3c0f21),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0f22): { /* push ax */ tick(s,UINT32_C(0x3c0f22),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0f23): { /* push cs */ tick(s,UINT32_C(0x3c0f23),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0f24): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0f24),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0xf27),16);s->ip=target;return; }
case UINT32_C(0x3c0f27): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0f27),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0f2a): { /* les bx, ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c0f2a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0f2d): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x3c0f2d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0f30): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3c0f30),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0f34): { /* mov word ptr [bp - 0x60], ax */ tick(s,UINT32_C(0x3c0f34),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0f37): { /* mov word ptr [bp - 0x5e], dx */ tick(s,UINT32_C(0x3c0f37),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffa2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0f3a): { /* push word ptr es:[bx + 0xc] */ tick(s,UINT32_C(0x3c0f3a),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0f3e): { /* push word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c0f3e),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0f42): { /* push cs */ tick(s,UINT32_C(0x3c0f42),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0f43): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0f43),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0xf46),16);s->ip=target;return; }
case UINT32_C(0x3c0f46): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0f46),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0f49): { /* cmp word ptr [bp - 6], 0x47 */ tick(s,UINT32_C(0x3c0f49),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x47),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c0f4d): { /* jne 0x3c0f61 */ tick(s,UINT32_C(0x3c0f4d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0f61))&65535u));return;} }
case UINT32_C(0x3c0f4f): { /* les bx, ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c0f4f),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c0f52): { /* push word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c0f52),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0f56): { /* push word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c0f56),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c0f5a): { /* push cs */ tick(s,UINT32_C(0x3c0f5a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0f5b): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c0f5b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0xf5e),16);s->ip=target;return; }
case UINT32_C(0x3c0f5e): { /* add sp, 4 */ tick(s,UINT32_C(0x3c0f5e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0f61): { /* mov ax, word ptr [bp - 0x5e] */ tick(s,UINT32_C(0x3c0f61),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0f64): { /* or ax, word ptr [bp - 0x60] */ tick(s,UINT32_C(0x3c0f64),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0f67): { /* jne 0x3c0f6e */ tick(s,UINT32_C(0x3c0f67),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0f6e))&65535u));return;} }
case UINT32_C(0x3c0f69): { /* sub ax, ax */ tick(s,UINT32_C(0x3c0f69),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0f6b): { /* cdq  */ tick(s,UINT32_C(0x3c0f6b),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0f6c): { /* jmp 0x3c0f74 */ if(rd(s,UINT32_C(0x3c0f6c),16)==0x9090){record_tick(s,UINT32_C(0x3c0f6c));record_tick(s,UINT32_C(0x3c0f6d));s->ip=UINT32_C(0x3c0f6e);return;}tick(s,UINT32_C(0x3c0f6c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c0f74))&65535u));return; }
case UINT32_C(0x3c0f6e): { /* mov ax, word ptr [bp - 0x60] */ tick(s,UINT32_C(0x3c0f6e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0f71): { /* mov dx, word ptr [bp - 0x5e] */ tick(s,UINT32_C(0x3c0f71),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffa2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0f74): { /* mov word ptr [bp - 0x2a], ax */ tick(s,UINT32_C(0x3c0f74),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0f77): { /* mov word ptr [bp - 0x28], dx */ tick(s,UINT32_C(0x3c0f77),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c0f7a): { /* jmp 0x3c0f03 */ if(rd(s,UINT32_C(0x3c0f7a),16)==0x9090){record_tick(s,UINT32_C(0x3c0f7a));record_tick(s,UINT32_C(0x3c0f7b));s->ip=UINT32_C(0x3c0f7c);return;}tick(s,UINT32_C(0x3c0f7a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c0f03))&65535u));return; }
case UINT32_C(0x3c0f7c): { /* jmp 0x3c1006 */ tick(s,UINT32_C(0x3c0f7c),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1006))&65535u));return; }
case UINT32_C(0x3c0f7f): { /* jmp 0x3c1006 */ tick(s,UINT32_C(0x3c0f7f),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1006))&65535u));return; }
case UINT32_C(0x3c0f82): { /* cmp ax, 0x78 */ tick(s,UINT32_C(0x3c0f82),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x78),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c0f85): { /* jne 0x3c0f8a */ tick(s,UINT32_C(0x3c0f85),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0f8a))&65535u));return;} }
case UINT32_C(0x3c0f87): { /* jmp 0x3c0acc */ tick(s,UINT32_C(0x3c0f87),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c0acc))&65535u));return; }
case UINT32_C(0x3c0f8a): { /* ja 0x3c1006 */ tick(s,UINT32_C(0x3c0f8a),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3c1006))&65535u));return;} }
case UINT32_C(0x3c0f8c): { /* cmp al, 0x53 */ tick(s,UINT32_C(0x3c0f8c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c0f8e): { /* jne 0x3c0f93 */ tick(s,UINT32_C(0x3c0f8e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0f93))&65535u));return;} }
case UINT32_C(0x3c0f90): { /* jmp 0x3c0ec6 */ tick(s,UINT32_C(0x3c0f90),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c0ec6))&65535u));return; }
case UINT32_C(0x3c0f93): { /* jg 0x3c0fc8 */ tick(s,UINT32_C(0x3c0f93),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3c0fc8))&65535u));return;} }
case UINT32_C(0x3c0f95): { /* sub al, 0x41 */ tick(s,UINT32_C(0x3c0f95),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c0f97): { /* cmp ax, 0x11 */ tick(s,UINT32_C(0x3c0f97),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x11),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c0f9a): { /* ja 0x3c1006 */ tick(s,UINT32_C(0x3c0f9a),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3c1006))&65535u));return;} }
case UINT32_C(0x3c0f9c): { /* shl ax, 1 */ tick(s,UINT32_C(0x3c0f9c),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0f9e): { /* xchg bx, ax */ tick(s,UINT32_C(0x3c0f9e),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0f9f): { /* jmp word ptr cs:[bx + 0xfa4] */ tick(s,UINT32_C(0x3c0f9f),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0xfa4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x3c0fa4): { /* jbe 0x3c0fb4 */ tick(s,UINT32_C(0x3c0fa4),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3c0fb4))&65535u));return;} }
case UINT32_C(0x3c0fa6): { /* xor ax, 0x350a */ tick(s,UINT32_C(0x3c0fa6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x350a),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0fa9): { /* or dh, byte ptr [di] */ tick(s,UINT32_C(0x3c0fa9),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c0fab): { /* or cl, byte ptr [bp + 0x350c] */ tick(s,UINT32_C(0x3c0fab),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x350c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c0faf): { /* or al, dh */ tick(s,UINT32_C(0x3c0faf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c0fb1): { /* push cs */ tick(s,UINT32_C(0x3c0fb1),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0fb2): { /* xor ax, 0x350a */ tick(s,UINT32_C(0x3c0fb2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x350a),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3c0fb5);return;
case UINT32_C(0x3c0fb4): { /* xor ax, 0x840a */ tick(s,UINT32_C(0x3c0fb4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x840a),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3c0fb7);return;
case UINT32_C(0x3c0fb5): { /* or al, byte ptr [si + 0x350d] */ tick(s,UINT32_C(0x3c0fb5),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x350d) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3c0fb9);return;
case UINT32_C(0x3c0fb7): { /* or ax, 0xa35 */ tick(s,UINT32_C(0x3c0fb7),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa35),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3c0fba);return;
case UINT32_C(0x3c0fb9): { /* or dh, byte ptr [di] */ tick(s,UINT32_C(0x3c0fb9),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x3c0fbb);return;
case UINT32_C(0x3c0fba): { /* xor ax, 0x350a */ tick(s,UINT32_C(0x3c0fba),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x350a),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3c0fbd);return;
case UINT32_C(0x3c0fbb): { /* or dh, byte ptr [di] */ tick(s,UINT32_C(0x3c0fbb),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c0fbd): { /* or cl, byte ptr [si] */ tick(s,UINT32_C(0x3c0fbd),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c0fbf): { /* or ax, 0xa35 */ tick(s,UINT32_C(0x3c0fbf),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa35),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0fc2): { /* test byte ptr [di], cl */ tick(s,UINT32_C(0x3c0fc2),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3c0fc4): { /* xor ax, 0x140a */ tick(s,UINT32_C(0x3c0fc4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x140a),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c0fc7): { /* push cs */ tick(s,UINT32_C(0x3c0fc7),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c0fc8): { /* cmp al, 0x5a */ tick(s,UINT32_C(0x3c0fc8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5a),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c0fca): { /* jne 0x3c0fcf */ tick(s,UINT32_C(0x3c0fca),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0fcf))&65535u));return;} }
case UINT32_C(0x3c0fcc): { /* jmp 0x3c0d98 */ tick(s,UINT32_C(0x3c0fcc),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c0d98))&65535u));return; }
case UINT32_C(0x3c0fcf): { /* jg 0x3c0fe8 */ tick(s,UINT32_C(0x3c0fcf),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3c0fe8))&65535u));return;} }
case UINT32_C(0x3c0fd1): { /* sub al, 0x54 */ tick(s,UINT32_C(0x3c0fd1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x54),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c0fd3): { /* jne 0x3c0fd8 */ tick(s,UINT32_C(0x3c0fd3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0fd8))&65535u));return;} }
case UINT32_C(0x3c0fd5): { /* jmp 0x3c0d84 */ tick(s,UINT32_C(0x3c0fd5),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c0d84))&65535u));return; }
case UINT32_C(0x3c0fd8): { /* dec al */ tick(s,UINT32_C(0x3c0fd8),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c0fda): { /* jne 0x3c0fdf */ tick(s,UINT32_C(0x3c0fda),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0fdf))&65535u));return;} }
case UINT32_C(0x3c0fdc): { /* jmp 0x3c0ec6 */ tick(s,UINT32_C(0x3c0fdc),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c0ec6))&65535u));return; }
case UINT32_C(0x3c0fdf): { /* sub al, 3 */ tick(s,UINT32_C(0x3c0fdf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c0fe1): { /* jne 0x3c0fe6 */ tick(s,UINT32_C(0x3c0fe1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0fe6))&65535u));return;} }
case UINT32_C(0x3c0fe3): { /* jmp 0x3c0bea */ tick(s,UINT32_C(0x3c0fe3),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c0bea))&65535u));return; }
case UINT32_C(0x3c0fe6): { /* jmp 0x3c1006 */ if(rd(s,UINT32_C(0x3c0fe6),16)==0x9090){record_tick(s,UINT32_C(0x3c0fe6));record_tick(s,UINT32_C(0x3c0fe7));s->ip=UINT32_C(0x3c0fe8);return;}tick(s,UINT32_C(0x3c0fe6),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c1006))&65535u));return; }
case UINT32_C(0x3c0fe8): { /* sub al, 0x61 */ tick(s,UINT32_C(0x3c0fe8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x61),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c0fea): { /* jne 0x3c0fef */ tick(s,UINT32_C(0x3c0fea),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0fef))&65535u));return;} }
case UINT32_C(0x3c0fec): { /* jmp 0x3c0e76 */ tick(s,UINT32_C(0x3c0fec),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c0e76))&65535u));return; }
case UINT32_C(0x3c0fef): { /* sub al, 5 */ tick(s,UINT32_C(0x3c0fef),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c0ff1): { /* jne 0x3c0ff6 */ tick(s,UINT32_C(0x3c0ff1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0ff6))&65535u));return;} }
case UINT32_C(0x3c0ff3): { /* jmp 0x3c0d84 */ tick(s,UINT32_C(0x3c0ff3),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c0d84))&65535u));return; }
case UINT32_C(0x3c0ff6): { /* dec al */ tick(s,UINT32_C(0x3c0ff6),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c0ff8): { /* jne 0x3c0ffd */ tick(s,UINT32_C(0x3c0ff8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c0ffd))&65535u));return;} }
case UINT32_C(0x3c0ffa): { /* jmp 0x3c0d98 */ tick(s,UINT32_C(0x3c0ffa),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c0d98))&65535u));return; }
case UINT32_C(0x3c0ffd): { /* sub al, 0xc */ tick(s,UINT32_C(0x3c0ffd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c0fff): { /* jne 0x3c1004 */ tick(s,UINT32_C(0x3c0fff),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c1004))&65535u));return;} }
s->ip=UINT32_C(0x3c1001);return;
default: fail(s,"untranslated instruction address"); }}
