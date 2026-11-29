static void page_240(CPU *s) { switch(s->ip) {
case UINT32_C(0x240000): { /* pop ds */ tick(s,UINT32_C(0x240000),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x240001): { /* pop si */ tick(s,UINT32_C(0x240001),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240002): { /* leave  */ tick(s,UINT32_C(0x240002),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240003): { /* retf  */ tick(s,UINT32_C(0x240003),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x240004): { /* pop ds */ tick(s,UINT32_C(0x240004),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x240005): { /* pop si */ tick(s,UINT32_C(0x240005),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240006): { /* leave  */ tick(s,UINT32_C(0x240006),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240007): { /* retf  */ tick(s,UINT32_C(0x240007),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x240008): { /* enter 4, 0 */ tick(s,UINT32_C(0x240008),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x24000c): { /* push si */ tick(s,UINT32_C(0x24000c),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x24000d): { /* push ds */ tick(s,UINT32_C(0x24000d),1); push(s,s->seg[3],16); }
case UINT32_C(0x24000e): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x24000e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240011): { /* mov ds, ax */ tick(s,UINT32_C(0x240011),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x240013): { /* sub si, si */ tick(s,UINT32_C(0x240013),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240015): { /* mov word ptr [bp - 2], si */ tick(s,UINT32_C(0x240015),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240018): { /* mov byte ptr [bp - 4], 0 */ tick(s,UINT32_C(0x240018),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x24001c): { /* jmp 0x240021 */ if(rd(s,UINT32_C(0x24001c),16)==0x9090){record_tick(s,UINT32_C(0x24001c));record_tick(s,UINT32_C(0x24001d));s->ip=UINT32_C(0x24001e);return;}tick(s,UINT32_C(0x24001c),2); s->ip=(sb(s,CS)+((UINT32_C(0x240021))&65535u));return; }
case UINT32_C(0x24001e): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x24001e),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x240021): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x240021),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240024): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x240024),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x240028): { /* jne 0x24002d */ tick(s,UINT32_C(0x240028),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x24002d))&65535u));return;} }
case UINT32_C(0x24002a): { /* jmp 0x2400dc */ tick(s,UINT32_C(0x24002a),3); s->ip=(sb(s,CS)+((UINT32_C(0x2400dc))&65535u));return; }
case UINT32_C(0x24002d): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x24002d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240030): { /* cwde  */ tick(s,UINT32_C(0x240030),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240031): { /* jmp 0x2400a2 */ if(rd(s,UINT32_C(0x240031),16)==0x9090){record_tick(s,UINT32_C(0x240031));record_tick(s,UINT32_C(0x240032));s->ip=UINT32_C(0x240033);return;}tick(s,UINT32_C(0x240031),2); s->ip=(sb(s,CS)+((UINT32_C(0x2400a2))&65535u));return; }
case UINT32_C(0x240033): { /* nop  */ tick(s,UINT32_C(0x240033),1);  }
case UINT32_C(0x240034): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x240034),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240037): { /* mov al, byte ptr es:[bx + 1] */ tick(s,UINT32_C(0x240037),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24003b): { /* cwde  */ tick(s,UINT32_C(0x24003b),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24003c): { /* mov bx, ax */ tick(s,UINT32_C(0x24003c),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24003e): { /* test byte ptr [bx + 0x665d], 4 */ tick(s,UINT32_C(0x24003e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
s->ip=UINT32_C(0x240043);return;
case UINT32_C(0x240040): { /* pop bp */ tick(s,UINT32_C(0x240040),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240041): { /* add al, 0x75 */ tick(s,UINT32_C(0x240041),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x75),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x240044);return;
case UINT32_C(0x240043): { /* jne 0x24004c */ tick(s,UINT32_C(0x240043),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x24004c))&65535u));return;} }
s->ip=UINT32_C(0x240045);return;
case UINT32_C(0x240044): { /* pop es */ tick(s,UINT32_C(0x240044),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x240045): { /* test byte ptr [bx + 0x665d], 3 */ tick(s,UINT32_C(0x240045),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,4,a,b,8); }
case UINT32_C(0x24004a): { /* je 0x240050 */ tick(s,UINT32_C(0x24004a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240050))&65535u));return;} }
case UINT32_C(0x24004c): { /* mov byte ptr [bp - 4], 1 */ tick(s,UINT32_C(0x24004c),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x240050): { /* jmp 0x2400d8 */ tick(s,UINT32_C(0x240050),3); s->ip=(sb(s,CS)+((UINT32_C(0x2400d8))&65535u));return; }
case UINT32_C(0x240052): { /* add byte ptr [bx + si + 0x5ec4], dl */ tick(s,UINT32_C(0x240052),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x5ec4) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x5ec4) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x240056);return;
case UINT32_C(0x240053): { /* nop  */ tick(s,UINT32_C(0x240053),1);  }
case UINT32_C(0x240054): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x240054),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x240057);return;
case UINT32_C(0x240056): { /* push es */ tick(s,UINT32_C(0x240056),1); push(s,s->seg[0],16); }
case UINT32_C(0x240057): { /* cmp byte ptr es:[bx + 1], 0x26 */ tick(s,UINT32_C(0x240057),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x26),v=alu(s,2,a,b,8); }
case UINT32_C(0x24005c): { /* jne 0x240062 */ tick(s,UINT32_C(0x24005c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240062))&65535u));return;} }
case UINT32_C(0x24005e): { /* mov byte ptr [bp - 4], 1 */ tick(s,UINT32_C(0x24005e),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x240062): { /* jmp 0x2400d8 */ if(rd(s,UINT32_C(0x240062),16)==0x9090){record_tick(s,UINT32_C(0x240062));record_tick(s,UINT32_C(0x240063));s->ip=UINT32_C(0x240064);return;}tick(s,UINT32_C(0x240062),2); s->ip=(sb(s,CS)+((UINT32_C(0x2400d8))&65535u));return; }
case UINT32_C(0x240064): { /* nop  */ tick(s,UINT32_C(0x240064),1);  }
case UINT32_C(0x240065): { /* nop  */ tick(s,UINT32_C(0x240065),1);  }
case UINT32_C(0x240066): { /* mov si, 1 */ tick(s,UINT32_C(0x240066),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240069): { /* jmp 0x2400d8 */ if(rd(s,UINT32_C(0x240069),16)==0x9090){record_tick(s,UINT32_C(0x240069));record_tick(s,UINT32_C(0x24006a));s->ip=UINT32_C(0x24006b);return;}tick(s,UINT32_C(0x240069),2); s->ip=(sb(s,CS)+((UINT32_C(0x2400d8))&65535u));return; }
case UINT32_C(0x24006b): { /* nop  */ tick(s,UINT32_C(0x24006b),1);  }
case UINT32_C(0x24006c): { /* cmp si, 1 */ tick(s,UINT32_C(0x24006c),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x24006f): { /* jne 0x240076 */ tick(s,UINT32_C(0x24006f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240076))&65535u));return;} }
case UINT32_C(0x240071): { /* mov ax, 2 */ tick(s,UINT32_C(0x240071),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240074): { /* jmp 0x240078 */ if(rd(s,UINT32_C(0x240074),16)==0x9090){record_tick(s,UINT32_C(0x240074));record_tick(s,UINT32_C(0x240075));s->ip=UINT32_C(0x240076);return;}tick(s,UINT32_C(0x240074),2); s->ip=(sb(s,CS)+((UINT32_C(0x240078))&65535u));return; }
case UINT32_C(0x240076): { /* sub ax, ax */ tick(s,UINT32_C(0x240076),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240078): { /* mov si, ax */ tick(s,UINT32_C(0x240078),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24007a): { /* jmp 0x2400d8 */ if(rd(s,UINT32_C(0x24007a),16)==0x9090){record_tick(s,UINT32_C(0x24007a));record_tick(s,UINT32_C(0x24007b));s->ip=UINT32_C(0x24007c);return;}tick(s,UINT32_C(0x24007a),2); s->ip=(sb(s,CS)+((UINT32_C(0x2400d8))&65535u));return; }
case UINT32_C(0x24007b): { /* pop sp */ tick(s,UINT32_C(0x24007b),1); uint32_t v=pop(s,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24007c): { /* nop  */ tick(s,UINT32_C(0x24007c),1);  }
case UINT32_C(0x24007d): { /* nop  */ tick(s,UINT32_C(0x24007d),1);  }
case UINT32_C(0x24007e): { /* cmp si, 2 */ tick(s,UINT32_C(0x24007e),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x240081);return;
case UINT32_C(0x24007f): { /* inc byte ptr [bp + si] */ tick(s,UINT32_C(0x24007f),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x240081): { /* jne 0x240088 */ tick(s,UINT32_C(0x240081),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240088))&65535u));return;} }
case UINT32_C(0x240083): { /* mov ax, 3 */ tick(s,UINT32_C(0x240083),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240086): { /* jmp 0x24008a */ if(rd(s,UINT32_C(0x240086),16)==0x9090){record_tick(s,UINT32_C(0x240086));record_tick(s,UINT32_C(0x240087));s->ip=UINT32_C(0x240088);return;}tick(s,UINT32_C(0x240086),2); s->ip=(sb(s,CS)+((UINT32_C(0x24008a))&65535u));return; }
case UINT32_C(0x240088): { /* sub ax, ax */ tick(s,UINT32_C(0x240088),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24008a): { /* mov si, ax */ tick(s,UINT32_C(0x24008a),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24008c): { /* jmp 0x2400d8 */ if(rd(s,UINT32_C(0x24008c),16)==0x9090){record_tick(s,UINT32_C(0x24008c));record_tick(s,UINT32_C(0x24008d));s->ip=UINT32_C(0x24008e);return;}tick(s,UINT32_C(0x24008c),2); s->ip=(sb(s,CS)+((UINT32_C(0x2400d8))&65535u));return; }
case UINT32_C(0x24008e): { /* cmp si, 3 */ tick(s,UINT32_C(0x24008e),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x240091): { /* jne 0x240098 */ tick(s,UINT32_C(0x240091),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240098))&65535u));return;} }
case UINT32_C(0x240093): { /* mov ax, 4 */ tick(s,UINT32_C(0x240093),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240096): { /* jmp 0x24009a */ if(rd(s,UINT32_C(0x240096),16)==0x9090){record_tick(s,UINT32_C(0x240096));record_tick(s,UINT32_C(0x240097));s->ip=UINT32_C(0x240098);return;}tick(s,UINT32_C(0x240096),2); s->ip=(sb(s,CS)+((UINT32_C(0x24009a))&65535u));return; }
case UINT32_C(0x240098): { /* sub ax, ax */ tick(s,UINT32_C(0x240098),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24009a): { /* mov si, ax */ tick(s,UINT32_C(0x24009a),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24009c): { /* jmp 0x2400d8 */ if(rd(s,UINT32_C(0x24009c),16)==0x9090){record_tick(s,UINT32_C(0x24009c));record_tick(s,UINT32_C(0x24009d));s->ip=UINT32_C(0x24009e);return;}tick(s,UINT32_C(0x24009c),2); s->ip=(sb(s,CS)+((UINT32_C(0x2400d8))&65535u));return; }
case UINT32_C(0x24009e): { /* sub si, si */ tick(s,UINT32_C(0x24009e),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2400a0): { /* jmp 0x2400d8 */ if(rd(s,UINT32_C(0x2400a0),16)==0x9090){record_tick(s,UINT32_C(0x2400a0));record_tick(s,UINT32_C(0x2400a1));s->ip=UINT32_C(0x2400a2);return;}tick(s,UINT32_C(0x2400a0),2); s->ip=(sb(s,CS)+((UINT32_C(0x2400d8))&65535u));return; }
case UINT32_C(0x2400a2): { /* cmp ax, 0x6e */ tick(s,UINT32_C(0x2400a2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6e),v=alu(s,2,a,b,16); }
case UINT32_C(0x2400a5): { /* je 0x24006c */ tick(s,UINT32_C(0x2400a5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x24006c))&65535u));return;} }
case UINT32_C(0x2400a7): { /* ja 0x24009e */ tick(s,UINT32_C(0x2400a7),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x24009e))&65535u));return;} }
case UINT32_C(0x2400a9): { /* cmp al, 0x4e */ tick(s,UINT32_C(0x2400a9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4e),v=alu(s,2,a,b,8); }
case UINT32_C(0x2400ab): { /* je 0x24006c */ tick(s,UINT32_C(0x2400ab),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x24006c))&65535u));return;} }
case UINT32_C(0x2400ad): { /* jg 0x2400c2 */ tick(s,UINT32_C(0x2400ad),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2400c2))&65535u));return;} }
case UINT32_C(0x2400af): { /* sub al, 0x26 */ tick(s,UINT32_C(0x2400af),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x26),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2400b1): { /* je 0x240054 */ tick(s,UINT32_C(0x2400b1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240054))&65535u));return;} }
case UINT32_C(0x2400b3): { /* sub al, 0x1e */ tick(s,UINT32_C(0x2400b3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2400b5): { /* je 0x24007e */ tick(s,UINT32_C(0x2400b5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x24007e))&65535u));return;} }
case UINT32_C(0x2400b7): { /* dec al */ tick(s,UINT32_C(0x2400b7),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2400b9): { /* je 0x240066 */ tick(s,UINT32_C(0x2400b9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240066))&65535u));return;} }
case UINT32_C(0x2400bb): { /* sub al, 8 */ tick(s,UINT32_C(0x2400bb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2400bd): { /* je 0x24008e */ tick(s,UINT32_C(0x2400bd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x24008e))&65535u));return;} }
case UINT32_C(0x2400bf): { /* jmp 0x24009e */ if(rd(s,UINT32_C(0x2400bf),16)==0x9090){record_tick(s,UINT32_C(0x2400bf));record_tick(s,UINT32_C(0x2400c0));s->ip=UINT32_C(0x2400c1);return;}tick(s,UINT32_C(0x2400bf),2); s->ip=(sb(s,CS)+((UINT32_C(0x24009e))&65535u));return; }
case UINT32_C(0x2400c1): { /* nop  */ tick(s,UINT32_C(0x2400c1),1);  }
case UINT32_C(0x2400c2): { /* sub al, 0x5c */ tick(s,UINT32_C(0x2400c2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5c),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2400c4): { /* jne 0x2400c9 */ tick(s,UINT32_C(0x2400c4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2400c9))&65535u));return;} }
case UINT32_C(0x2400c6): { /* jmp 0x240034 */ tick(s,UINT32_C(0x2400c6),3); s->ip=(sb(s,CS)+((UINT32_C(0x240034))&65535u));return; }
case UINT32_C(0x2400c9): { /* sub al, 8 */ tick(s,UINT32_C(0x2400c9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2400cb): { /* je 0x24007e */ tick(s,UINT32_C(0x2400cb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x24007e))&65535u));return;} }
case UINT32_C(0x2400cd): { /* dec al */ tick(s,UINT32_C(0x2400cd),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2400cf): { /* je 0x240066 */ tick(s,UINT32_C(0x2400cf),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240066))&65535u));return;} }
case UINT32_C(0x2400d1): { /* sub al, 8 */ tick(s,UINT32_C(0x2400d1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2400d3): { /* je 0x24008e */ tick(s,UINT32_C(0x2400d3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x24008e))&65535u));return;} }
case UINT32_C(0x2400d5): { /* jmp 0x24009e */ if(rd(s,UINT32_C(0x2400d5),16)==0x9090){record_tick(s,UINT32_C(0x2400d5));record_tick(s,UINT32_C(0x2400d6));s->ip=UINT32_C(0x2400d7);return;}tick(s,UINT32_C(0x2400d5),2); s->ip=(sb(s,CS)+((UINT32_C(0x24009e))&65535u));return; }
case UINT32_C(0x2400d7): { /* nop  */ tick(s,UINT32_C(0x2400d7),1);  }
case UINT32_C(0x2400d8): { /* jmp 0x24001e */ tick(s,UINT32_C(0x2400d8),3); s->ip=(sb(s,CS)+((UINT32_C(0x24001e))&65535u));return; }
case UINT32_C(0x2400db): { /* nop  */ tick(s,UINT32_C(0x2400db),1);  }
case UINT32_C(0x2400dc): { /* cmp si, 4 */ tick(s,UINT32_C(0x2400dc),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x2400df): { /* jne 0x2400ec */ tick(s,UINT32_C(0x2400df),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2400ec))&65535u));return;} }
case UINT32_C(0x2400e1): { /* cmp byte ptr [bp - 4], 0 */ tick(s,UINT32_C(0x2400e1),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2400e5): { /* je 0x2400ec */ tick(s,UINT32_C(0x2400e5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2400ec))&65535u));return;} }
case UINT32_C(0x2400e7): { /* mov word ptr [bp - 2], 1 */ tick(s,UINT32_C(0x2400e7),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2400ec): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x2400ec),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2400ef): { /* pop ds */ tick(s,UINT32_C(0x2400ef),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2400f0): { /* pop si */ tick(s,UINT32_C(0x2400f0),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2400f1): { /* leave  */ tick(s,UINT32_C(0x2400f1),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2400f2): { /* retf  */ tick(s,UINT32_C(0x2400f2),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2400f3): { /* pop ds */ tick(s,UINT32_C(0x2400f3),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2400f4): { /* pop si */ tick(s,UINT32_C(0x2400f4),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2400f5): { /* leave  */ tick(s,UINT32_C(0x2400f5),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2400f6): { /* retf  */ tick(s,UINT32_C(0x2400f6),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2400f7): { /* nop  */ tick(s,UINT32_C(0x2400f7),1);  }
case UINT32_C(0x2400f8): { /* enter 0xa8, 0 */ tick(s,UINT32_C(0x2400f8),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-168); }
case UINT32_C(0x2400fc): { /* push ds */ tick(s,UINT32_C(0x2400fc),1); push(s,s->seg[3],16); }
case UINT32_C(0x2400fd): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2400fd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240100): { /* mov ds, ax */ tick(s,UINT32_C(0x240100),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x240102): { /* mov word ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x240102),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x240107): { /* mov es, word ptr [0x6be8] */ tick(s,UINT32_C(0x240107),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6be8))&65535u)),16)); }
case UINT32_C(0x24010b): { /* mov ax, word ptr es:[0xa3c] */ tick(s,UINT32_C(0x24010b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa3c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24010f): { /* mov dx, word ptr es:[0xa3e] */ tick(s,UINT32_C(0x24010f),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa3e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240114): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x240114),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240117): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x240117),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x24011a): { /* sub ax, ax */ tick(s,UINT32_C(0x24011a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24011c): { /* mov word ptr [bp - 0x94], ax */ tick(s,UINT32_C(0x24011c),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff6c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240120): { /* mov word ptr [bp - 0x96], ax */ tick(s,UINT32_C(0x240120),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff6a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240124): { /* mov word ptr [0x72e2], 0 */ tick(s,UINT32_C(0x240124),6); wr(s,(sb(s,3)+((UINT32_C(0x72e2))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x24012a): { /* mov word ptr [0x72e4], 0x2b0 */ tick(s,UINT32_C(0x24012a),6); wr(s,(sb(s,3)+((UINT32_C(0x72e4))&65535u)),UINT32_C(0x2b0),16); }
case UINT32_C(0x240130): { /* mov word ptr [0x72de], ax */ tick(s,UINT32_C(0x240130),3); wr(s,(sb(s,3)+((UINT32_C(0x72de))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240133): { /* mov word ptr [0x72e0], ax */ tick(s,UINT32_C(0x240133),3); wr(s,(sb(s,3)+((UINT32_C(0x72e0))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240136): { /* mov word ptr [0x72e6], ax */ tick(s,UINT32_C(0x240136),3); wr(s,(sb(s,3)+((UINT32_C(0x72e6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240139): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240139),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x24013d): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x24013d),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240142): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x240142),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x240146): { /* jne 0x24014b */ tick(s,UINT32_C(0x240146),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x24014b))&65535u));return;} }
case UINT32_C(0x240148): { /* jmp 0x24027a */ tick(s,UINT32_C(0x240148),3); s->ip=(sb(s,CS)+((UINT32_C(0x24027a))&65535u));return; }
case UINT32_C(0x24014b): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x24014b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x24014f): { /* jne 0x240154 */ tick(s,UINT32_C(0x24014f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240154))&65535u));return;} }
case UINT32_C(0x240151): { /* jmp 0x24027a */ tick(s,UINT32_C(0x240151),3); s->ip=(sb(s,CS)+((UINT32_C(0x24027a))&65535u));return; }
case UINT32_C(0x240154): { /* cmp byte ptr es:[bx], 0x21 */ tick(s,UINT32_C(0x240154),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x240158): { /* jne 0x24015d */ tick(s,UINT32_C(0x240158),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x24015d))&65535u));return;} }
case UINT32_C(0x24015a): { /* jmp 0x24027a */ tick(s,UINT32_C(0x24015a),3); s->ip=(sb(s,CS)+((UINT32_C(0x24027a))&65535u));return; }
case UINT32_C(0x24015d): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x24015d),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x240161): { /* jne 0x240166 */ tick(s,UINT32_C(0x240161),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240166))&65535u));return;} }
case UINT32_C(0x240163): { /* jmp 0x24027a */ tick(s,UINT32_C(0x240163),3); s->ip=(sb(s,CS)+((UINT32_C(0x24027a))&65535u));return; }
case UINT32_C(0x240166): { /* mov es, word ptr [0x6bec] */ tick(s,UINT32_C(0x240166),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bec))&65535u)),16)); }
case UINT32_C(0x24016a): { /* cmp byte ptr es:[0x3405], 0 */ tick(s,UINT32_C(0x24016a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3405))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x240170): { /* je 0x240184 */ tick(s,UINT32_C(0x240170),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240184))&65535u));return;} }
case UINT32_C(0x240172): { /* push word ptr [0x72e4] */ tick(s,UINT32_C(0x240172),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x72e4))&65535u)),16),16); }
case UINT32_C(0x240176): { /* push word ptr [0x72e2] */ tick(s,UINT32_C(0x240176),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x72e2))&65535u)),16),16); }
case UINT32_C(0x24017a): { /* lcall 0x228, 0x1356 */ tick(s,UINT32_C(0x24017a),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x1356);push(s,s->seg[CS],16);push(s,UINT32_C(0x17f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x24017f): { /* add sp, 4 */ tick(s,UINT32_C(0x24017f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240182): { /* jmp 0x240194 */ if(rd(s,UINT32_C(0x240182),16)==0x9090){record_tick(s,UINT32_C(0x240182));record_tick(s,UINT32_C(0x240183));s->ip=UINT32_C(0x240184);return;}tick(s,UINT32_C(0x240182),2); s->ip=(sb(s,CS)+((UINT32_C(0x240194))&65535u));return; }
case UINT32_C(0x240184): { /* push word ptr [0x72e4] */ tick(s,UINT32_C(0x240184),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x72e4))&65535u)),16),16); }
case UINT32_C(0x240188): { /* push word ptr [0x72e2] */ tick(s,UINT32_C(0x240188),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x72e2))&65535u)),16),16); }
case UINT32_C(0x24018c): { /* lcall 0x228, 0x11ba */ tick(s,UINT32_C(0x24018c),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x11ba);push(s,s->seg[CS],16);push(s,UINT32_C(0x191),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240191): { /* add sp, 4 */ tick(s,UINT32_C(0x240191),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240194): { /* inc word ptr [0x72e6] */ tick(s,UINT32_C(0x240194),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x72e6))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x72e6))&65535u)),v,16); }
case UINT32_C(0x240198): { /* cmp word ptr [0x72e6], 0x24 */ tick(s,UINT32_C(0x240198),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x72e6))&65535u)),16),b=UINT32_C(0x24),v=alu(s,2,a,b,16); }
case UINT32_C(0x24019d): { /* jb 0x2401d2 */ tick(s,UINT32_C(0x24019d),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2401d2))&65535u));return;} }
case UINT32_C(0x24019f): { /* mov es, word ptr [0x6bee] */ tick(s,UINT32_C(0x24019f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bee))&65535u)),16)); }
case UINT32_C(0x2401a3): { /* mov byte ptr es:[0x3432], 0 */ tick(s,UINT32_C(0x2401a3),6); wr(s,(sb(s,0)+((UINT32_C(0x3432))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2401a9): { /* push 0x40 */ tick(s,UINT32_C(0x2401a9),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2401ab): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2401ab),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1b0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2401b0): { /* add sp, 2 */ tick(s,UINT32_C(0x2401b0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2401b3): { /* mov es, word ptr [0x6bf0] */ tick(s,UINT32_C(0x2401b3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bf0))&65535u)),16)); }
case UINT32_C(0x2401b7): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2401b7),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2401bb): { /* push ax */ tick(s,UINT32_C(0x2401bb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2401bc): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2401bc),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1c1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2401c1): { /* add sp, 2 */ tick(s,UINT32_C(0x2401c1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2401c4): { /* push 0x7b */ tick(s,UINT32_C(0x2401c4),2); push(s,UINT32_C(0x7b),16); }
case UINT32_C(0x2401c6): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2401c6),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1cb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2401cb): { /* add sp, 2 */ tick(s,UINT32_C(0x2401cb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2401ce): { /* jmp 0x24099c */ tick(s,UINT32_C(0x2401ce),3); s->ip=(sb(s,CS)+((UINT32_C(0x24099c))&65535u));return; }
case UINT32_C(0x2401d1): { /* nop  */ tick(s,UINT32_C(0x2401d1),1);  }
case UINT32_C(0x2401d2): { /* mov ax, word ptr [0x72e2] */ tick(s,UINT32_C(0x2401d2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x72e2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2401d5): { /* mov dx, word ptr [0x72e4] */ tick(s,UINT32_C(0x2401d5),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x72e4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2401d9): { /* mov es, word ptr [0x6bf2] */ tick(s,UINT32_C(0x2401d9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bf2))&65535u)),16)); }
case UINT32_C(0x2401dd): { /* mov bx, word ptr [0x72e6] */ tick(s,UINT32_C(0x2401dd),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x72e6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2401e1): { /* shl bx, 2 */ tick(s,UINT32_C(0x2401e1),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2401e4): { /* mov word ptr es:[bx + 0x464], ax */ tick(s,UINT32_C(0x2401e4),5); wr(s,(sb(s,0)+((UINT32_C(0x464) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2401e9): { /* mov word ptr es:[bx + 0x466], dx */ tick(s,UINT32_C(0x2401e9),5); wr(s,(sb(s,0)+((UINT32_C(0x466) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2401ee): { /* push dx */ tick(s,UINT32_C(0x2401ee),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2401ef): { /* push ax */ tick(s,UINT32_C(0x2401ef),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2401f0): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x2401f0),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1f5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2401f5): { /* add sp, 4 */ tick(s,UINT32_C(0x2401f5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2401f8): { /* inc ax */ tick(s,UINT32_C(0x2401f8),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2401f9): { /* add word ptr [0x72e2], ax */ tick(s,UINT32_C(0x2401f9),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x72e2))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x72e2))&65535u)),v,16); }
case UINT32_C(0x2401fd): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x2401fd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240201): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x240201),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240206): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x240206),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x24020a): { /* je 0x24020e */ tick(s,UINT32_C(0x24020a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x24020e))&65535u));return;} }
case UINT32_C(0x24020c): { /* jmp 0x24021a */ if(rd(s,UINT32_C(0x24020c),16)==0x9090){record_tick(s,UINT32_C(0x24020c));record_tick(s,UINT32_C(0x24020d));s->ip=UINT32_C(0x24020e);return;}tick(s,UINT32_C(0x24020c),2); s->ip=(sb(s,CS)+((UINT32_C(0x24021a))&65535u));return; }
case UINT32_C(0x24020e): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x24020e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240212): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x240212),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x240217): { /* jmp 0x240166 */ tick(s,UINT32_C(0x240217),3); s->ip=(sb(s,CS)+((UINT32_C(0x240166))&65535u));return; }
case UINT32_C(0x24021a): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x24021a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x24021e): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x24021e),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x240223): { /* cmp byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x240223),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x240227): { /* je 0x24027a */ tick(s,UINT32_C(0x240227),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x24027a))&65535u));return;} }
case UINT32_C(0x240229): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x240229),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x24022d): { /* je 0x24027a */ tick(s,UINT32_C(0x24022d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x24027a))&65535u));return;} }
case UINT32_C(0x24022f): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x24022f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x240233): { /* je 0x24027a */ tick(s,UINT32_C(0x240233),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x24027a))&65535u));return;} }
case UINT32_C(0x240235): { /* cmp byte ptr es:[bx], 0x21 */ tick(s,UINT32_C(0x240235),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x240239);return;
case UINT32_C(0x240238): { /* and word ptr [si + 0x3f], si */ tick(s,UINT32_C(0x240238),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3f) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x3f) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x24023b);return;
case UINT32_C(0x240239): { /* je 0x24027a */ tick(s,UINT32_C(0x240239),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x24027a))&65535u));return;} }
case UINT32_C(0x24023b): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x24023b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x24023f): { /* je 0x24027a */ tick(s,UINT32_C(0x24023f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x24027a))&65535u));return;} }
case UINT32_C(0x240241): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x240241),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x240245): { /* je 0x24027a */ tick(s,UINT32_C(0x240245),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x24027a))&65535u));return;} }
case UINT32_C(0x240247): { /* mov es, word ptr [0x6bee] */ tick(s,UINT32_C(0x240247),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bee))&65535u)),16)); }
case UINT32_C(0x24024b): { /* mov byte ptr es:[0x3432], 0 */ tick(s,UINT32_C(0x24024b),6); wr(s,(sb(s,0)+((UINT32_C(0x3432))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x240251): { /* push 0x40 */ tick(s,UINT32_C(0x240251),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x240253): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x240253),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x258),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240258): { /* add sp, 2 */ tick(s,UINT32_C(0x240258),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24025b): { /* mov es, word ptr [0x6bf0] */ tick(s,UINT32_C(0x24025b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bf0))&65535u)),16)); }
case UINT32_C(0x24025f): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x24025f),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240263): { /* push ax */ tick(s,UINT32_C(0x240263),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240264): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x240264),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x269),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240269): { /* add sp, 2 */ tick(s,UINT32_C(0x240269),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24026c): { /* push 0x33 */ tick(s,UINT32_C(0x24026c),2); push(s,UINT32_C(0x33),16); }
case UINT32_C(0x24026e): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x24026e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x273),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240273): { /* add sp, 2 */ tick(s,UINT32_C(0x240273),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240276): { /* jmp 0x24099c */ tick(s,UINT32_C(0x240276),3); s->ip=(sb(s,CS)+((UINT32_C(0x24099c))&65535u));return; }
case UINT32_C(0x240279): { /* nop  */ tick(s,UINT32_C(0x240279),1);  }
case UINT32_C(0x24027a): { /* push 0 */ tick(s,UINT32_C(0x24027a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x24027c): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x24027c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x281),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240281): { /* add sp, 2 */ tick(s,UINT32_C(0x240281),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240284): { /* mov es, word ptr [0x6bf0] */ tick(s,UINT32_C(0x240284),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bf0))&65535u)),16)); }
case UINT32_C(0x240288): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x240288),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x24028e): { /* jne 0x240292 */ tick(s,UINT32_C(0x24028e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240292))&65535u));return;} }
case UINT32_C(0x240290): { /* je 0x2402a6 */ tick(s,UINT32_C(0x240290),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2402a6))&65535u));return;} }
case UINT32_C(0x240292): { /* mov es, word ptr [0x6bf4] */ tick(s,UINT32_C(0x240292),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bf4))&65535u)),16)); }
case UINT32_C(0x240296): { /* cmp byte ptr es:[0x3412], 0 */ tick(s,UINT32_C(0x240296),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3412))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x24029c): { /* je 0x2402a6 */ tick(s,UINT32_C(0x24029c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2402a6))&65535u));return;} }
case UINT32_C(0x24029e): { /* mov word ptr [bp - 0xa4], 1 */ tick(s,UINT32_C(0x24029e),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2402a4): { /* jmp 0x2402ac */ if(rd(s,UINT32_C(0x2402a4),16)==0x9090){record_tick(s,UINT32_C(0x2402a4));record_tick(s,UINT32_C(0x2402a5));s->ip=UINT32_C(0x2402a6);return;}tick(s,UINT32_C(0x2402a4),2); s->ip=(sb(s,CS)+((UINT32_C(0x2402ac))&65535u));return; }
case UINT32_C(0x2402a6): { /* mov word ptr [bp - 0xa4], 0 */ tick(s,UINT32_C(0x2402a6),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2402ac): { /* mov al, byte ptr [bp - 0xa4] */ tick(s,UINT32_C(0x2402ac),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2402b0): { /* push ax */ tick(s,UINT32_C(0x2402b0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2402b1): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2402b1),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x2b6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2402b6): { /* add sp, 2 */ tick(s,UINT32_C(0x2402b6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2402b9): { /* mov ax, word ptr [0x72e6] */ tick(s,UINT32_C(0x2402b9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x72e6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2402bc): { /* mov word ptr [0x72e0], ax */ tick(s,UINT32_C(0x2402bc),3); wr(s,(sb(s,3)+((UINT32_C(0x72e0))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2402bf): { /* lea ax, [bp - 0xa] */ tick(s,UINT32_C(0x2402bf),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2402c2): { /* push ss */ tick(s,UINT32_C(0x2402c2),1); push(s,s->seg[2],16); }
case UINT32_C(0x2402c3): { /* push ax */ tick(s,UINT32_C(0x2402c3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2402c4): { /* lcall 0x108, 0x8a */ tick(s,UINT32_C(0x2402c4),5); uint32_t selector=UINT32_C(0x108),offset=UINT32_C(0x8a);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2402c9): { /* add sp, 4 */ tick(s,UINT32_C(0x2402c9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2402cc): { /* or ax, ax */ tick(s,UINT32_C(0x2402cc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2402ce): { /* jne 0x240307 */ tick(s,UINT32_C(0x2402ce),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240307))&65535u));return;} }
case UINT32_C(0x2402d0): { /* mov es, word ptr [0x6bf6] */ tick(s,UINT32_C(0x2402d0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bf6))&65535u)),16)); }
case UINT32_C(0x2402d4): { /* cmp word ptr es:[0x3436], ax */ tick(s,UINT32_C(0x2402d4),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2402d9): { /* je 0x240307 */ tick(s,UINT32_C(0x2402d9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240307))&65535u));return;} }
case UINT32_C(0x2402db): { /* push ds */ tick(s,UINT32_C(0x2402db),1); push(s,s->seg[3],16); }
case UINT32_C(0x2402dc): { /* push 0x1e4 */ tick(s,UINT32_C(0x2402dc),3); push(s,UINT32_C(0x1e4),16); }
case UINT32_C(0x2402df): { /* push 0x338 */ tick(s,UINT32_C(0x2402df),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2402e2): { /* push 0x490 */ tick(s,UINT32_C(0x2402e2),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x2402e5): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2402e5),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x2ea),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2402ea): { /* add sp, 8 */ tick(s,UINT32_C(0x2402ea),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2402ed): { /* cmp byte ptr [bp + 0xa], 0x62 */ tick(s,UINT32_C(0x2402ed),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x62),v=alu(s,2,a,b,8); }
case UINT32_C(0x2402f1): { /* jne 0x2402fd */ tick(s,UINT32_C(0x2402f1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2402fd))&65535u));return;} }
case UINT32_C(0x2402f3): { /* mov es, word ptr [0x6bf8] */ tick(s,UINT32_C(0x2402f3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bf8))&65535u)),16)); }
case UINT32_C(0x2402f7): { /* mov byte ptr es:[0x494], 0x52 */ tick(s,UINT32_C(0x2402f7),6); wr(s,(sb(s,0)+((UINT32_C(0x494))&65535u)),UINT32_C(0x52),8); }
case UINT32_C(0x2402fd): { /* push 0x79 */ tick(s,UINT32_C(0x2402fd),2); push(s,UINT32_C(0x79),16); }
case UINT32_C(0x2402ff): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2402ff),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x304),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240304): { /* add sp, 2 */ tick(s,UINT32_C(0x240304),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240307): { /* push 0x338 */ tick(s,UINT32_C(0x240307),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x24030a): { /* push 0x490 */ tick(s,UINT32_C(0x24030a),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x24030d): { /* lcall 0x230, 0xa8 */ tick(s,UINT32_C(0x24030d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xa8);push(s,s->seg[CS],16);push(s,UINT32_C(0x312),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240312): { /* add sp, 4 */ tick(s,UINT32_C(0x240312),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240315): { /* cmp byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x240315),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x240319): { /* je 0x24034e */ tick(s,UINT32_C(0x240319),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x24034e))&65535u));return;} }
case UINT32_C(0x24031b): { /* mov es, word ptr [0x6bee] */ tick(s,UINT32_C(0x24031b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bee))&65535u)),16)); }
case UINT32_C(0x24031f): { /* mov byte ptr es:[0x3432], 0 */ tick(s,UINT32_C(0x24031f),6); wr(s,(sb(s,0)+((UINT32_C(0x3432))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x240325): { /* push 0x40 */ tick(s,UINT32_C(0x240325),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x240327): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x240327),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x32c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x24032c): { /* add sp, 2 */ tick(s,UINT32_C(0x24032c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24032f): { /* mov es, word ptr [0x6bf0] */ tick(s,UINT32_C(0x24032f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bf0))&65535u)),16)); }
case UINT32_C(0x240333): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x240333),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240337): { /* push ax */ tick(s,UINT32_C(0x240337),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240338): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x240338),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x33d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x24033d): { /* add sp, 2 */ tick(s,UINT32_C(0x24033d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240340): { /* push 0x7f */ tick(s,UINT32_C(0x240340),2); push(s,UINT32_C(0x7f),16); }
case UINT32_C(0x240342): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x240342),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x347),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240347): { /* add sp, 2 */ tick(s,UINT32_C(0x240347),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24034a): { /* pop ds */ tick(s,UINT32_C(0x24034a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x24034b): { /* leave  */ tick(s,UINT32_C(0x24034b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24034c): { /* retf  */ tick(s,UINT32_C(0x24034c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x24034d): { /* nop  */ tick(s,UINT32_C(0x24034d),1);  }
case UINT32_C(0x24034e): { /* lcall 0x230, 0x21c */ tick(s,UINT32_C(0x24034e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x21c);push(s,s->seg[CS],16);push(s,UINT32_C(0x353),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240353): { /* mov bx, 0x490 */ tick(s,UINT32_C(0x240353),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x490)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240356): { /* mov es, word ptr [0x6bf8] */ tick(s,UINT32_C(0x240356),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bf8))&65535u)),16)); }
case UINT32_C(0x24035a): { /* mov ax, es */ tick(s,UINT32_C(0x24035a),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24035c): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x24035c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240360): { /* mov word ptr es:[0x2d50], bx */ tick(s,UINT32_C(0x240360),5); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240365): { /* mov word ptr es:[0x2d52], ax */ tick(s,UINT32_C(0x240365),4); wr(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240369): { /* mov es, ax */ tick(s,UINT32_C(0x240369),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x24036b): { /* cmp byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x24036b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x24036f): { /* je 0x2403b2 */ tick(s,UINT32_C(0x24036f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2403b2))&65535u));return;} }
case UINT32_C(0x240371): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x240371),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x240375): { /* je 0x2403b2 */ tick(s,UINT32_C(0x240375),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2403b2))&65535u));return;} }
case UINT32_C(0x240377): { /* lea ax, [bp - 0x8c] */ tick(s,UINT32_C(0x240377),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24037b): { /* push ss */ tick(s,UINT32_C(0x24037b),1); push(s,s->seg[2],16); }
case UINT32_C(0x24037c): { /* push ax */ tick(s,UINT32_C(0x24037c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x24037d): { /* lcall 0x228, 0x11ba */ tick(s,UINT32_C(0x24037d),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x11ba);push(s,s->seg[CS],16);push(s,UINT32_C(0x382),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240382): { /* add sp, 4 */ tick(s,UINT32_C(0x240382),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240385): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240385),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240389): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x240389),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x24038e): { /* cmp byte ptr es:[bx], 0x3a */ tick(s,UINT32_C(0x24038e),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x240392): { /* jne 0x24039d */ tick(s,UINT32_C(0x240392),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x24039d))&65535u));return;} }
case UINT32_C(0x240394): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240394),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240398): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x240398),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x24039d): { /* lcall 0x230, 0x2e6 */ tick(s,UINT32_C(0x24039d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2e6);push(s,s->seg[CS],16);push(s,UINT32_C(0x3a2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2403a2): { /* lea ax, [bp - 0x8c] */ tick(s,UINT32_C(0x2403a2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2403a6): { /* push ss */ tick(s,UINT32_C(0x2403a6),1); push(s,s->seg[2],16); }
case UINT32_C(0x2403a7): { /* push ax */ tick(s,UINT32_C(0x2403a7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2403a8): { /* lcall 0x228, 0x1356 */ tick(s,UINT32_C(0x2403a8),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x1356);push(s,s->seg[CS],16);push(s,UINT32_C(0x3ad),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2403ad): { /* add sp, 4 */ tick(s,UINT32_C(0x2403ad),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2403b0): { /* jmp 0x2403f0 */ if(rd(s,UINT32_C(0x2403b0),16)==0x9090){record_tick(s,UINT32_C(0x2403b0));record_tick(s,UINT32_C(0x2403b1));s->ip=UINT32_C(0x2403b2);return;}tick(s,UINT32_C(0x2403b0),2); s->ip=(sb(s,CS)+((UINT32_C(0x2403f0))&65535u));return; }
case UINT32_C(0x2403b2): { /* lcall 0x230, 0x2e6 */ tick(s,UINT32_C(0x2403b2),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2e6);push(s,s->seg[CS],16);push(s,UINT32_C(0x3b7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2403b7): { /* lea ax, [bp - 0x8c] */ tick(s,UINT32_C(0x2403b7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2403bb): { /* push ss */ tick(s,UINT32_C(0x2403bb),1); push(s,s->seg[2],16); }
case UINT32_C(0x2403bc): { /* push ax */ tick(s,UINT32_C(0x2403bc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2403bd): { /* lcall 0x228, 0x1356 */ tick(s,UINT32_C(0x2403bd),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x1356);push(s,s->seg[CS],16);push(s,UINT32_C(0x3c2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2403c2): { /* add sp, 4 */ tick(s,UINT32_C(0x2403c2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2403c5): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x2403c5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x2403c9): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2403c9),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2403ce): { /* cmp byte ptr es:[bx], 0x3a */ tick(s,UINT32_C(0x2403ce),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2403d2): { /* jne 0x2403f0 */ tick(s,UINT32_C(0x2403d2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2403f0))&65535u));return;} }
case UINT32_C(0x2403d4): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x2403d4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x2403d8): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2403d8),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2403dd): { /* lcall 0x230, 0x2e6 */ tick(s,UINT32_C(0x2403dd),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2e6);push(s,s->seg[CS],16);push(s,UINT32_C(0x3e2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2403e2): { /* lea ax, [bp - 0x8c] */ tick(s,UINT32_C(0x2403e2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2403e6): { /* push ss */ tick(s,UINT32_C(0x2403e6),1); push(s,s->seg[2],16); }
case UINT32_C(0x2403e7): { /* push ax */ tick(s,UINT32_C(0x2403e7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2403e8): { /* lcall 0x228, 0x1356 */ tick(s,UINT32_C(0x2403e8),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x1356);push(s,s->seg[CS],16);push(s,UINT32_C(0x3ed),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2403ed): { /* add sp, 4 */ tick(s,UINT32_C(0x2403ed),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2403f0): { /* mov es, word ptr [0x6bfa] */ tick(s,UINT32_C(0x2403f0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bfa))&65535u)),16)); }
case UINT32_C(0x2403f4): { /* mov byte ptr es:[0x8fa], 0 */ tick(s,UINT32_C(0x2403f4),6); wr(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2403fa): { /* lea ax, [bp - 0x8c] */ tick(s,UINT32_C(0x2403fa),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2403fe): { /* push ss */ tick(s,UINT32_C(0x2403fe),1); push(s,s->seg[2],16); }
case UINT32_C(0x2403ff): { /* push ax */ tick(s,UINT32_C(0x2403ff),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240400): { /* lcall 0x1e8, 0xa */ tick(s,UINT32_C(0x240400),5); uint32_t selector=UINT32_C(0x1e8),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x405),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240405): { /* add sp, 4 */ tick(s,UINT32_C(0x240405),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240408): { /* mov es, word ptr [0x6bfa] */ tick(s,UINT32_C(0x240408),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bfa))&65535u)),16)); }
case UINT32_C(0x24040c): { /* cmp byte ptr es:[0x8fa], 0x3f */ tick(s,UINT32_C(0x24040c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x240412): { /* jne 0x240414 */ tick(s,UINT32_C(0x240412),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240414))&65535u));return;} }
case UINT32_C(0x240414): { /* lcall 0x230, 0x2e6 */ tick(s,UINT32_C(0x240414),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2e6);push(s,s->seg[CS],16);push(s,UINT32_C(0x419),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240419): { /* mov es, word ptr [0x6bfa] */ tick(s,UINT32_C(0x240419),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bfa))&65535u)),16)); }
case UINT32_C(0x24041d): { /* cmp byte ptr es:[0x8fa], 0x1b */ tick(s,UINT32_C(0x24041d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x1b),v=alu(s,2,a,b,8); }
case UINT32_C(0x240423): { /* je 0x240428 */ tick(s,UINT32_C(0x240423),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240428))&65535u));return;} }
case UINT32_C(0x240425): { /* jmp 0x2405c6 */ tick(s,UINT32_C(0x240425),3); s->ip=(sb(s,CS)+((UINT32_C(0x2405c6))&65535u));return; }
case UINT32_C(0x240428): { /* mov es, word ptr [0x6bec] */ tick(s,UINT32_C(0x240428),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bec))&65535u)),16)); }
case UINT32_C(0x24042c): { /* cmp byte ptr es:[0x3405], 0 */ tick(s,UINT32_C(0x24042c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3405))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x240432): { /* je 0x24048a */ tick(s,UINT32_C(0x240432),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x24048a))&65535u));return;} }
case UINT32_C(0x240434): { /* mov ax, word ptr [0x72e2] */ tick(s,UINT32_C(0x240434),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x72e2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x240437);return;
case UINT32_C(0x240435): { /* loop 0x2404a9 */ tick(s,UINT32_C(0x240435),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))-1) & UINT32_C(0xffff)) << 0);if(((s->r[1] >> 0) & UINT32_C(0xffff))&&(1)){s->ip=(sb(s,CS)+((UINT32_C(0x2404a9))&65535u));return;} }
case UINT32_C(0x240437): { /* mov dx, word ptr [0x72e4] */ tick(s,UINT32_C(0x240437),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x72e4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24043b): { /* mov word ptr [0x72e8], ax */ tick(s,UINT32_C(0x24043b),3); wr(s,(sb(s,3)+((UINT32_C(0x72e8))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x24043e): { /* mov word ptr [0x72ea], dx */ tick(s,UINT32_C(0x24043e),4); wr(s,(sb(s,3)+((UINT32_C(0x72ea))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240442): { /* push dx */ tick(s,UINT32_C(0x240442),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240443): { /* push ax */ tick(s,UINT32_C(0x240443),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240444): { /* lcall 0x228, 0x1356 */ tick(s,UINT32_C(0x240444),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x1356);push(s,s->seg[CS],16);push(s,UINT32_C(0x449),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240449): { /* add sp, 4 */ tick(s,UINT32_C(0x240449),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24044c): { /* les bx, ptr [0x72e8] */ tick(s,UINT32_C(0x24044c),4); uint32_t a=(sb(s,3)+((UINT32_C(0x72e8))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240450): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x240450),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x240454): { /* jne 0x240488 */ tick(s,UINT32_C(0x240454),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240488))&65535u));return;} }
case UINT32_C(0x240456): { /* mov es, word ptr [0x6bee] */ tick(s,UINT32_C(0x240456),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bee))&65535u)),16)); }
case UINT32_C(0x24045a): { /* mov byte ptr es:[0x3432], 0 */ tick(s,UINT32_C(0x24045a),6); wr(s,(sb(s,0)+((UINT32_C(0x3432))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x240460): { /* push 0x40 */ tick(s,UINT32_C(0x240460),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x240462): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x240462),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x467),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240467): { /* add sp, 2 */ tick(s,UINT32_C(0x240467),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24046a): { /* mov es, word ptr [0x6bf0] */ tick(s,UINT32_C(0x24046a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bf0))&65535u)),16)); }
case UINT32_C(0x24046e): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x24046e),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240472): { /* push ax */ tick(s,UINT32_C(0x240472),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240473): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x240473),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x478),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240478): { /* add sp, 2 */ tick(s,UINT32_C(0x240478),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24047b): { /* push 0x34 */ tick(s,UINT32_C(0x24047b),2); push(s,UINT32_C(0x34),16); }
case UINT32_C(0x24047d): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x24047d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x482),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240482): { /* add sp, 2 */ tick(s,UINT32_C(0x240482),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240485): { /* pop ds */ tick(s,UINT32_C(0x240485),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x240486): { /* leave  */ tick(s,UINT32_C(0x240486),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240487): { /* retf  */ tick(s,UINT32_C(0x240487),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x240488): { /* jmp 0x2404de */ if(rd(s,UINT32_C(0x240488),16)==0x9090){record_tick(s,UINT32_C(0x240488));record_tick(s,UINT32_C(0x240489));s->ip=UINT32_C(0x24048a);return;}tick(s,UINT32_C(0x240488),2); s->ip=(sb(s,CS)+((UINT32_C(0x2404de))&65535u));return; }
case UINT32_C(0x24048a): { /* mov ax, word ptr [0x72e2] */ tick(s,UINT32_C(0x24048a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x72e2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24048d): { /* mov dx, word ptr [0x72e4] */ tick(s,UINT32_C(0x24048d),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x72e4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x240491);return;
case UINT32_C(0x240490): { /* jb 0x240435 */ tick(s,UINT32_C(0x240490),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x240435))&65535u));return;} }
s->ip=UINT32_C(0x240492);return;
case UINT32_C(0x240491): { /* mov word ptr [0x72e8], ax */ tick(s,UINT32_C(0x240491),3); wr(s,(sb(s,3)+((UINT32_C(0x72e8))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x240494);return;
case UINT32_C(0x240492): { /* call 0x238e07 */ tick(s,UINT32_C(0x240492),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x238e07))&65535u));push(s,UINT32_C(0x495),16);s->ip=target;return; }
case UINT32_C(0x240494): { /* mov word ptr [0x72ea], dx */ tick(s,UINT32_C(0x240494),4); wr(s,(sb(s,3)+((UINT32_C(0x72ea))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x240498);return;
case UINT32_C(0x240495): { /* push ss */ tick(s,UINT32_C(0x240495),1); push(s,s->seg[2],16); }
case UINT32_C(0x240496): { /* ljmp 0x9a50:0x5272 */ tick(s,UINT32_C(0x240496),5); uint32_t selector=UINT32_C(0x9a50),offset=UINT32_C(0x5272);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240498): { /* push dx */ tick(s,UINT32_C(0x240498),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240499): { /* push ax */ tick(s,UINT32_C(0x240499),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x24049a): { /* lcall 0x228, 0x11ba */ tick(s,UINT32_C(0x24049a),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x11ba);push(s,s->seg[CS],16);push(s,UINT32_C(0x49f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x24049b): { /* mov dx, 0x2811 */ tick(s,UINT32_C(0x24049b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2811)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24049e): { /* add al, byte ptr [bp + di + 0x4c4] */ tick(s,UINT32_C(0x24049e),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x4c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2404a2);return;
case UINT32_C(0x24049f): { /* add sp, 4 */ tick(s,UINT32_C(0x24049f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2404a2): { /* les bx, ptr [0x72e8] */ tick(s,UINT32_C(0x2404a2),4); uint32_t a=(sb(s,3)+((UINT32_C(0x72e8))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2404a6): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2404a6),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x2404aa);return;
case UINT32_C(0x2404a9): { /* add byte ptr [di + 0x32], dh */ tick(s,UINT32_C(0x2404a9),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x32) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x32) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x2404ac);return;
case UINT32_C(0x2404aa): { /* jne 0x2404de */ tick(s,UINT32_C(0x2404aa),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2404de))&65535u));return;} }
case UINT32_C(0x2404ac): { /* mov es, word ptr [0x6bee] */ tick(s,UINT32_C(0x2404ac),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bee))&65535u)),16)); }
case UINT32_C(0x2404b0): { /* mov byte ptr es:[0x3432], 0 */ tick(s,UINT32_C(0x2404b0),6); wr(s,(sb(s,0)+((UINT32_C(0x3432))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2404b6): { /* push 0x40 */ tick(s,UINT32_C(0x2404b6),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2404b8): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2404b8),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x4bd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2404bd): { /* add sp, 2 */ tick(s,UINT32_C(0x2404bd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2404c0): { /* mov es, word ptr [0x6bf0] */ tick(s,UINT32_C(0x2404c0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bf0))&65535u)),16)); }
case UINT32_C(0x2404c4): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2404c4),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2404c8): { /* push ax */ tick(s,UINT32_C(0x2404c8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2404c9): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2404c9),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x4ce),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2404ce): { /* add sp, 2 */ tick(s,UINT32_C(0x2404ce),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2404d1): { /* push 0x34 */ tick(s,UINT32_C(0x2404d1),2); push(s,UINT32_C(0x34),16); }
case UINT32_C(0x2404d3): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2404d3),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x4d8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2404d8): { /* add sp, 2 */ tick(s,UINT32_C(0x2404d8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2404db): { /* pop ds */ tick(s,UINT32_C(0x2404db),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2404dc): { /* leave  */ tick(s,UINT32_C(0x2404dc),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2404dd): { /* retf  */ tick(s,UINT32_C(0x2404dd),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2404de): { /* cmp word ptr [0x72de], 0x5a */ tick(s,UINT32_C(0x2404de),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x72de))&65535u)),16),b=UINT32_C(0x5a),v=alu(s,2,a,b,16); }
case UINT32_C(0x2404e3): { /* jae 0x240502 */ tick(s,UINT32_C(0x2404e3),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x240502))&65535u));return;} }
case UINT32_C(0x2404e5): { /* push 0x338 */ tick(s,UINT32_C(0x2404e5),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2404e8): { /* push 0x357e */ tick(s,UINT32_C(0x2404e8),3); push(s,UINT32_C(0x357e),16); }
case UINT32_C(0x2404eb): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x2404eb),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x4f0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2404f0): { /* add sp, 4 */ tick(s,UINT32_C(0x2404f0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2404f3): { /* mov cx, word ptr [0x72e2] */ tick(s,UINT32_C(0x2404f3),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x72e2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2404f7): { /* sub cx, 0 */ tick(s,UINT32_C(0x2404f7),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2404fb): { /* add ax, cx */ tick(s,UINT32_C(0x2404fb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2404fd): { /* cmp ax, 0x462 */ tick(s,UINT32_C(0x2404fd),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x462),v=alu(s,2,a,b,16); }
case UINT32_C(0x240500): { /* jbe 0x240534 */ tick(s,UINT32_C(0x240500),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x240534))&65535u));return;} }
case UINT32_C(0x240502): { /* mov es, word ptr [0x6bee] */ tick(s,UINT32_C(0x240502),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bee))&65535u)),16)); }
case UINT32_C(0x240506): { /* mov byte ptr es:[0x3432], 0 */ tick(s,UINT32_C(0x240506),6); wr(s,(sb(s,0)+((UINT32_C(0x3432))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x24050c): { /* push 0x40 */ tick(s,UINT32_C(0x24050c),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x24050e): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x24050e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x513),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240513): { /* add sp, 2 */ tick(s,UINT32_C(0x240513),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240516): { /* mov es, word ptr [0x6bf0] */ tick(s,UINT32_C(0x240516),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bf0))&65535u)),16)); }
case UINT32_C(0x24051a): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x24051a),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24051e): { /* push ax */ tick(s,UINT32_C(0x24051e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x24051f): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x24051f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x524),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240524): { /* add sp, 2 */ tick(s,UINT32_C(0x240524),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240527): { /* push 0x7d */ tick(s,UINT32_C(0x240527),2); push(s,UINT32_C(0x7d),16); }
case UINT32_C(0x240529): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x240529),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x52e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x24052e): { /* add sp, 2 */ tick(s,UINT32_C(0x24052e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240531): { /* pop ds */ tick(s,UINT32_C(0x240531),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x240532): { /* leave  */ tick(s,UINT32_C(0x240532),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240533): { /* retf  */ tick(s,UINT32_C(0x240533),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x240534): { /* mov ax, word ptr [0x72e2] */ tick(s,UINT32_C(0x240534),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x72e2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240537): { /* mov dx, word ptr [0x72e4] */ tick(s,UINT32_C(0x240537),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x72e4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24053b): { /* mov es, word ptr [0x6bf2] */ tick(s,UINT32_C(0x24053b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bf2))&65535u)),16)); }
case UINT32_C(0x24053f): { /* inc word ptr [0x72de] */ tick(s,UINT32_C(0x24053f),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x72de))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x72de))&65535u)),v,16); }
case UINT32_C(0x240543): { /* mov bx, word ptr [0x72de] */ tick(s,UINT32_C(0x240543),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x72de))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240547): { /* add bx, word ptr [0x72e6] */ tick(s,UINT32_C(0x240547),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x72e6))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24054b): { /* shl bx, 2 */ tick(s,UINT32_C(0x24054b),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24054e): { /* mov word ptr es:[bx + 0x464], ax */ tick(s,UINT32_C(0x24054e),5); wr(s,(sb(s,0)+((UINT32_C(0x464) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240553): { /* mov word ptr es:[bx + 0x466], dx */ tick(s,UINT32_C(0x240553),5); wr(s,(sb(s,0)+((UINT32_C(0x466) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240558): { /* push dx */ tick(s,UINT32_C(0x240558),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240559): { /* push ax */ tick(s,UINT32_C(0x240559),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x24055a): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x24055a),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x55f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x24055f): { /* add sp, 4 */ tick(s,UINT32_C(0x24055f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240562): { /* inc ax */ tick(s,UINT32_C(0x240562),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240563): { /* add word ptr [0x72e2], ax */ tick(s,UINT32_C(0x240563),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x72e2))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x72e2))&65535u)),v,16); }
case UINT32_C(0x240567): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240567),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x24056b): { /* mov bx, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x24056b),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240570): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x240570),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x240575): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x240575),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x24057a): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x24057a),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x24057e): { /* jne 0x240583 */ tick(s,UINT32_C(0x24057e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240583))&65535u));return;} }
case UINT32_C(0x240580): { /* jmp 0x240428 */ tick(s,UINT32_C(0x240580),3); s->ip=(sb(s,CS)+((UINT32_C(0x240428))&65535u));return; }
case UINT32_C(0x240583): { /* push 0 */ tick(s,UINT32_C(0x240583),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x240585): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x240585),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x58a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x24058a): { /* add sp, 2 */ tick(s,UINT32_C(0x24058a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24058d): { /* mov es, word ptr [0x6bf0] */ tick(s,UINT32_C(0x24058d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bf0))&65535u)),16)); }
case UINT32_C(0x240591): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x240591),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x240597): { /* jne 0x24059b */ tick(s,UINT32_C(0x240597),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x24059b))&65535u));return;} }
case UINT32_C(0x240599): { /* je 0x2405b0 */ tick(s,UINT32_C(0x240599),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2405b0))&65535u));return;} }
case UINT32_C(0x24059b): { /* mov es, word ptr [0x6bf4] */ tick(s,UINT32_C(0x24059b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bf4))&65535u)),16)); }
case UINT32_C(0x24059f): { /* cmp byte ptr es:[0x3412], 0 */ tick(s,UINT32_C(0x24059f),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3412))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2405a5): { /* je 0x2405b0 */ tick(s,UINT32_C(0x2405a5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2405b0))&65535u));return;} }
case UINT32_C(0x2405a7): { /* mov word ptr [bp - 0xa8], 1 */ tick(s,UINT32_C(0x2405a7),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2405ad): { /* jmp 0x2405b6 */ if(rd(s,UINT32_C(0x2405ad),16)==0x9090){record_tick(s,UINT32_C(0x2405ad));record_tick(s,UINT32_C(0x2405ae));s->ip=UINT32_C(0x2405af);return;}tick(s,UINT32_C(0x2405ad),2); s->ip=(sb(s,CS)+((UINT32_C(0x2405b6))&65535u));return; }
case UINT32_C(0x2405af): { /* nop  */ tick(s,UINT32_C(0x2405af),1);  }
case UINT32_C(0x2405b0): { /* mov word ptr [bp - 0xa8], 0 */ tick(s,UINT32_C(0x2405b0),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2405b6): { /* mov al, byte ptr [bp - 0xa8] */ tick(s,UINT32_C(0x2405b6),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2405ba): { /* push ax */ tick(s,UINT32_C(0x2405ba),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2405bb): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2405bb),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x5c0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2405c0): { /* add sp, 2 */ tick(s,UINT32_C(0x2405c0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2405c3): { /* jmp 0x2402bf */ tick(s,UINT32_C(0x2405c3),3); s->ip=(sb(s,CS)+((UINT32_C(0x2402bf))&65535u));return; }
case UINT32_C(0x2405c6): { /* mov es, word ptr [0x6bfc] */ tick(s,UINT32_C(0x2405c6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bfc))&65535u)),16)); }
case UINT32_C(0x2405ca): { /* mov word ptr es:[0x96], 0 */ tick(s,UINT32_C(0x2405ca),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2405d1): { /* mov ax, 0x490 */ tick(s,UINT32_C(0x2405d1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x490)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2405d4): { /* mov cx, 0x338 */ tick(s,UINT32_C(0x2405d4),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x338)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2405d7): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x2405d7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x2405db): { /* mov word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x2405db),4); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2405df): { /* mov word ptr es:[0x2d52], cx */ tick(s,UINT32_C(0x2405df),5); wr(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2405e4): { /* mov es, cx */ tick(s,UINT32_C(0x2405e4),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2405e6): { /* mov bx, ax */ tick(s,UINT32_C(0x2405e6),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2405e8): { /* cmp byte ptr es:[bx], 0x2a */ tick(s,UINT32_C(0x2405e8),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2405ec): { /* je 0x24064e */ tick(s,UINT32_C(0x2405ec),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x24064e))&65535u));return;} }
case UINT32_C(0x2405ee): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x2405ee),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x2405f2): { /* je 0x24064e */ tick(s,UINT32_C(0x2405f2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x24064e))&65535u));return;} }
case UINT32_C(0x2405f4): { /* cmp byte ptr es:[bx], 0x21 */ tick(s,UINT32_C(0x2405f4),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x2405f8): { /* je 0x24064e */ tick(s,UINT32_C(0x2405f8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x24064e))&65535u));return;} }
case UINT32_C(0x2405fa): { /* push cx */ tick(s,UINT32_C(0x2405fa),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2405fb): { /* push ax */ tick(s,UINT32_C(0x2405fb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2405fc): { /* push cs */ tick(s,UINT32_C(0x2405fc),1); push(s,s->seg[1],16); }
case UINT32_C(0x2405fd): { /* call 0x240008 */ tick(s,UINT32_C(0x2405fd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x240008))&65535u));push(s,UINT32_C(0x600),16);s->ip=target;return; }
case UINT32_C(0x240600): { /* add sp, 4 */ tick(s,UINT32_C(0x240600),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240603): { /* or ax, ax */ tick(s,UINT32_C(0x240603),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240605): { /* jne 0x24061c */ tick(s,UINT32_C(0x240605),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x24061c))&65535u));return;} }
case UINT32_C(0x240607): { /* push cs */ tick(s,UINT32_C(0x240607),1); push(s,s->seg[1],16); }
case UINT32_C(0x240608): { /* call 0x2409a0 */ tick(s,UINT32_C(0x240608),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2409a0))&65535u));push(s,UINT32_C(0x60b),16);s->ip=target;return; }
case UINT32_C(0x24060b): { /* mov word ptr [0x72ec], ax */ tick(s,UINT32_C(0x24060b),3); wr(s,(sb(s,3)+((UINT32_C(0x72ec))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x24060e): { /* mov word ptr [bp - 0x9e], 0x65c */ tick(s,UINT32_C(0x24060e),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x65c),16); }
case UINT32_C(0x240614): { /* mov word ptr [bp - 0x9c], 0x2b0 */ tick(s,UINT32_C(0x240614),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2b0),16); }
case UINT32_C(0x24061a): { /* jmp 0x24064b */ if(rd(s,UINT32_C(0x24061a),16)==0x9090){record_tick(s,UINT32_C(0x24061a));record_tick(s,UINT32_C(0x24061b));s->ip=UINT32_C(0x24061c);return;}tick(s,UINT32_C(0x24061a),2); s->ip=(sb(s,CS)+((UINT32_C(0x24064b))&65535u));return; }
case UINT32_C(0x24061c): { /* push 0x338 */ tick(s,UINT32_C(0x24061c),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x24061f): { /* push 0x490 */ tick(s,UINT32_C(0x24061f),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x240622): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x240622),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x627),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240627): { /* add sp, 4 */ tick(s,UINT32_C(0x240627),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24062a): { /* mov word ptr [0x72ec], ax */ tick(s,UINT32_C(0x24062a),3); wr(s,(sb(s,3)+((UINT32_C(0x72ec))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x24062d): { /* push ds */ tick(s,UINT32_C(0x24062d),1); push(s,s->seg[3],16); }
case UINT32_C(0x24062e): { /* push 0x201 */ tick(s,UINT32_C(0x24062e),3); push(s,UINT32_C(0x201),16); }
case UINT32_C(0x240631): { /* push ds */ tick(s,UINT32_C(0x240631),1); push(s,s->seg[3],16); }
case UINT32_C(0x240632): { /* push 0x6484 */ tick(s,UINT32_C(0x240632),3); push(s,UINT32_C(0x6484),16); }
case UINT32_C(0x240635): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x240635),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x63a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x24063a): { /* add sp, 8 */ tick(s,UINT32_C(0x24063a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24063d): { /* mov ax, 0x490 */ tick(s,UINT32_C(0x24063d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x490)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240640): { /* mov cx, 0x338 */ tick(s,UINT32_C(0x240640),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x338)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240643): { /* mov word ptr [bp - 0x9e], ax */ tick(s,UINT32_C(0x240643),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240647): { /* mov word ptr [bp - 0x9c], cx */ tick(s,UINT32_C(0x240647),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x24064b): { /* jmp 0x24066d */ if(rd(s,UINT32_C(0x24064b),16)==0x9090){record_tick(s,UINT32_C(0x24064b));record_tick(s,UINT32_C(0x24064c));s->ip=UINT32_C(0x24064d);return;}tick(s,UINT32_C(0x24064b),2); s->ip=(sb(s,CS)+((UINT32_C(0x24066d))&65535u));return; }
case UINT32_C(0x24064d): { /* nop  */ tick(s,UINT32_C(0x24064d),1);  }
case UINT32_C(0x24064e): { /* push 0x338 */ tick(s,UINT32_C(0x24064e),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x240651): { /* push 0x490 */ tick(s,UINT32_C(0x240651),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x240654): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x240654),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x659),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240659): { /* add sp, 4 */ tick(s,UINT32_C(0x240659),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24065c): { /* mov word ptr [0x72ec], ax */ tick(s,UINT32_C(0x24065c),3); wr(s,(sb(s,3)+((UINT32_C(0x72ec))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x24065f): { /* mov ax, 0x490 */ tick(s,UINT32_C(0x24065f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x490)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240662): { /* mov cx, 0x338 */ tick(s,UINT32_C(0x240662),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x338)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240665): { /* mov word ptr [bp - 0x9e], ax */ tick(s,UINT32_C(0x240665),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240669): { /* mov word ptr [bp - 0x9c], cx */ tick(s,UINT32_C(0x240669),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x24066d): { /* les bx, ptr [bp - 0x9e] */ tick(s,UINT32_C(0x24066d),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240671): { /* mov ax, es */ tick(s,UINT32_C(0x240671),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240673): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240673),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240677): { /* mov word ptr es:[0x2d50], bx */ tick(s,UINT32_C(0x240677),5); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x24067c): { /* mov word ptr es:[0x2d52], ax */ tick(s,UINT32_C(0x24067c),4); wr(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240680): { /* mov es, ax */ tick(s,UINT32_C(0x240680),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x240682): { /* cmp byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x240682),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x240686): { /* jne 0x24068b */ tick(s,UINT32_C(0x240686),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x24068b))&65535u));return;} }
case UINT32_C(0x240688): { /* jmp 0x240728 */ tick(s,UINT32_C(0x240688),3); s->ip=(sb(s,CS)+((UINT32_C(0x240728))&65535u));return; }
case UINT32_C(0x24068b): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x24068b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x24068f): { /* jne 0x240694 */ tick(s,UINT32_C(0x24068f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240694))&65535u));return;} }
case UINT32_C(0x240691): { /* jmp 0x240728 */ tick(s,UINT32_C(0x240691),3); s->ip=(sb(s,CS)+((UINT32_C(0x240728))&65535u));return; }
case UINT32_C(0x240694): { /* lea ax, [bp - 0x8c] */ tick(s,UINT32_C(0x240694),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240698): { /* push ss */ tick(s,UINT32_C(0x240698),1); push(s,s->seg[2],16); }
case UINT32_C(0x240699): { /* push ax */ tick(s,UINT32_C(0x240699),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x24069a): { /* lcall 0x228, 0x11ba */ tick(s,UINT32_C(0x24069a),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x11ba);push(s,s->seg[CS],16);push(s,UINT32_C(0x69f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x24069f): { /* add sp, 4 */ tick(s,UINT32_C(0x24069f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2406a2): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x2406a2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x2406a6): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2406a6),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2406ab): { /* cmp byte ptr es:[bx], 0x3a */ tick(s,UINT32_C(0x2406ab),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2406af): { /* jne 0x2406ba */ tick(s,UINT32_C(0x2406af),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2406ba))&65535u));return;} }
case UINT32_C(0x2406b1): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x2406b1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x2406b5): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2406b5),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2406ba): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x2406ba),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x2406be): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2406be),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2406c3): { /* cmp byte ptr es:[bx], 0x5c */ tick(s,UINT32_C(0x2406c3),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x2406c7): { /* jne 0x240712 */ tick(s,UINT32_C(0x2406c7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240712))&65535u));return;} }
case UINT32_C(0x2406c9): { /* mov al, byte ptr es:[bx + 1] */ tick(s,UINT32_C(0x2406c9),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2406cd): { /* cwde  */ tick(s,UINT32_C(0x2406cd),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2406ce): { /* mov bx, ax */ tick(s,UINT32_C(0x2406ce),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2406d0): { /* test byte ptr [bx + 0x665d], 4 */ tick(s,UINT32_C(0x2406d0),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x2406d5): { /* jne 0x2406de */ tick(s,UINT32_C(0x2406d5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2406de))&65535u));return;} }
case UINT32_C(0x2406d7): { /* test byte ptr [bx + 0x665d], 3 */ tick(s,UINT32_C(0x2406d7),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,4,a,b,8); }
case UINT32_C(0x2406dc): { /* je 0x240712 */ tick(s,UINT32_C(0x2406dc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240712))&65535u));return;} }
case UINT32_C(0x2406de): { /* push ds */ tick(s,UINT32_C(0x2406de),1); push(s,s->seg[3],16); }
case UINT32_C(0x2406df): { /* push 0x235 */ tick(s,UINT32_C(0x2406df),3); push(s,UINT32_C(0x235),16); }
case UINT32_C(0x2406e2): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x2406e2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x2406e6): { /* push word ptr es:[0x2d52] */ tick(s,UINT32_C(0x2406e6),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16),16); }
case UINT32_C(0x2406eb): { /* push word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2406eb),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),16); }
case UINT32_C(0x2406f0): { /* lcall 0x290, 0x1c9c */ tick(s,UINT32_C(0x2406f0),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1c9c);push(s,s->seg[CS],16);push(s,UINT32_C(0x6f5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2406f5): { /* add sp, 8 */ tick(s,UINT32_C(0x2406f5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2406f8): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x2406f8),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2406fb): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x2406fb),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2406fe): { /* or dx, ax */ tick(s,UINT32_C(0x2406fe),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240700): { /* je 0x240712 */ tick(s,UINT32_C(0x240700),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240712))&65535u));return;} }
case UINT32_C(0x240702): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x240702),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240705): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240705),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240709): { /* mov word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x240709),4); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x24070d): { /* mov word ptr es:[0x2d52], dx */ tick(s,UINT32_C(0x24070d),5); wr(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240712): { /* lcall 0x230, 0x2e6 */ tick(s,UINT32_C(0x240712),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2e6);push(s,s->seg[CS],16);push(s,UINT32_C(0x717),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240717): { /* lea ax, [bp - 0x8c] */ tick(s,UINT32_C(0x240717),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24071b): { /* push ss */ tick(s,UINT32_C(0x24071b),1); push(s,s->seg[2],16); }
case UINT32_C(0x24071c): { /* push ax */ tick(s,UINT32_C(0x24071c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x24071d): { /* lcall 0x228, 0x1356 */ tick(s,UINT32_C(0x24071d),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x1356);push(s,s->seg[CS],16);push(s,UINT32_C(0x722),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240722): { /* add sp, 4 */ tick(s,UINT32_C(0x240722),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240725): { /* jmp 0x240766 */ if(rd(s,UINT32_C(0x240725),16)==0x9090){record_tick(s,UINT32_C(0x240725));record_tick(s,UINT32_C(0x240726));s->ip=UINT32_C(0x240727);return;}tick(s,UINT32_C(0x240725),2); s->ip=(sb(s,CS)+((UINT32_C(0x240766))&65535u));return; }
case UINT32_C(0x240727): { /* nop  */ tick(s,UINT32_C(0x240727),1);  }
case UINT32_C(0x240728): { /* lcall 0x230, 0x2e6 */ tick(s,UINT32_C(0x240728),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2e6);push(s,s->seg[CS],16);push(s,UINT32_C(0x72d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x24072d): { /* lea ax, [bp - 0x8c] */ tick(s,UINT32_C(0x24072d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240731): { /* push ss */ tick(s,UINT32_C(0x240731),1); push(s,s->seg[2],16); }
case UINT32_C(0x240732): { /* push ax */ tick(s,UINT32_C(0x240732),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240733): { /* lcall 0x228, 0x1356 */ tick(s,UINT32_C(0x240733),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x1356);push(s,s->seg[CS],16);push(s,UINT32_C(0x738),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240738): { /* add sp, 4 */ tick(s,UINT32_C(0x240738),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24073b): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x24073b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x24073f): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x24073f),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240744): { /* cmp byte ptr es:[bx], 0x3a */ tick(s,UINT32_C(0x240744),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x240748): { /* jne 0x240766 */ tick(s,UINT32_C(0x240748),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240766))&65535u));return;} }
case UINT32_C(0x24074a): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x24074a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x24074e): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x24074e),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x240753): { /* lcall 0x230, 0x2e6 */ tick(s,UINT32_C(0x240753),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2e6);push(s,s->seg[CS],16);push(s,UINT32_C(0x758),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240758): { /* lea ax, [bp - 0x8c] */ tick(s,UINT32_C(0x240758),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24075c): { /* push ss */ tick(s,UINT32_C(0x24075c),1); push(s,s->seg[2],16); }
case UINT32_C(0x24075d): { /* push ax */ tick(s,UINT32_C(0x24075d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x24075e): { /* lcall 0x228, 0x1356 */ tick(s,UINT32_C(0x24075e),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x1356);push(s,s->seg[CS],16);push(s,UINT32_C(0x763),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240763): { /* add sp, 4 */ tick(s,UINT32_C(0x240763),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240766): { /* mov es, word ptr [0x6bfa] */ tick(s,UINT32_C(0x240766),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bfa))&65535u)),16)); }
case UINT32_C(0x24076a): { /* mov byte ptr es:[0x8fa], 0 */ tick(s,UINT32_C(0x24076a),6); wr(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x240770): { /* lea ax, [bp - 0x8c] */ tick(s,UINT32_C(0x240770),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240774): { /* push ss */ tick(s,UINT32_C(0x240774),1); push(s,s->seg[2],16); }
case UINT32_C(0x240775): { /* push ax */ tick(s,UINT32_C(0x240775),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240776): { /* lcall 0x1e8, 0xa */ tick(s,UINT32_C(0x240776),5); uint32_t selector=UINT32_C(0x1e8),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x77b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x24077b): { /* add sp, 4 */ tick(s,UINT32_C(0x24077b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24077e): { /* mov es, word ptr [0x6bfa] */ tick(s,UINT32_C(0x24077e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bfa))&65535u)),16)); }
case UINT32_C(0x240782): { /* cmp byte ptr es:[0x8fa], 0x3f */ tick(s,UINT32_C(0x240782),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x240788): { /* jne 0x24078a */ tick(s,UINT32_C(0x240788),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x24078a))&65535u));return;} }
case UINT32_C(0x24078a): { /* mov ax, word ptr [0x72ec] */ tick(s,UINT32_C(0x24078a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x72ec))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24078d): { /* add ax, 5 */ tick(s,UINT32_C(0x24078d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240790): { /* push ax */ tick(s,UINT32_C(0x240790),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240791): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x240791),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x796),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240796): { /* add sp, 2 */ tick(s,UINT32_C(0x240796),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240799): { /* mov word ptr [bp - 0x92], ax */ tick(s,UINT32_C(0x240799),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x24079d): { /* mov word ptr [bp - 0x90], dx */ tick(s,UINT32_C(0x24079d),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2407a1): { /* mov ax, word ptr [bp - 0x94] */ tick(s,UINT32_C(0x2407a1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff6c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2407a5): { /* or ax, word ptr [bp - 0x96] */ tick(s,UINT32_C(0x2407a5),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffff6a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2407a9): { /* jne 0x2407ba */ tick(s,UINT32_C(0x2407a9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2407ba))&65535u));return;} }
case UINT32_C(0x2407ab): { /* mov ax, word ptr [bp - 0x92] */ tick(s,UINT32_C(0x2407ab),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2407af): { /* mov word ptr [bp - 0x96], ax */ tick(s,UINT32_C(0x2407af),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff6a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2407b3): { /* mov word ptr [bp - 0x94], dx */ tick(s,UINT32_C(0x2407b3),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff6c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2407b7): { /* jmp 0x2407c9 */ if(rd(s,UINT32_C(0x2407b7),16)==0x9090){record_tick(s,UINT32_C(0x2407b7));record_tick(s,UINT32_C(0x2407b8));s->ip=UINT32_C(0x2407b9);return;}tick(s,UINT32_C(0x2407b7),2); s->ip=(sb(s,CS)+((UINT32_C(0x2407c9))&65535u));return; }
case UINT32_C(0x2407b9): { /* nop  */ tick(s,UINT32_C(0x2407b9),1);  }
case UINT32_C(0x2407ba): { /* mov ax, word ptr [bp - 0x92] */ tick(s,UINT32_C(0x2407ba),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2407be): { /* les bx, ptr [bp - 0xa2] */ tick(s,UINT32_C(0x2407be),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff5e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2407c2): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x2407c2),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2407c5): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x2407c5),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2407c9): { /* mov al, byte ptr [0x72ec] */ tick(s,UINT32_C(0x2407c9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x72ec))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2407cc): { /* les bx, ptr [bp - 0x92] */ tick(s,UINT32_C(0x2407cc),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2407d0): { /* mov word ptr [bp - 0xa2], bx */ tick(s,UINT32_C(0x2407d0),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff5e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2407d4): { /* mov word ptr [bp - 0xa0], es */ tick(s,UINT32_C(0x2407d4),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff60) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x2407d8): { /* mov byte ptr es:[bx + 4], al */ tick(s,UINT32_C(0x2407d8),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2407dc): { /* lea ax, [bx + 4] */ tick(s,UINT32_C(0x2407dc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2407df): { /* mov dx, es */ tick(s,UINT32_C(0x2407df),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2407e1): { /* inc ax */ tick(s,UINT32_C(0x2407e1),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2407e2): { /* mov word ptr [bp - 0x9a], ax */ tick(s,UINT32_C(0x2407e2),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2407e6): { /* mov word ptr [bp - 0x98], dx */ tick(s,UINT32_C(0x2407e6),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2407ea): { /* mov word ptr [bp - 0x8e], 0 */ tick(s,UINT32_C(0x2407ea),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2407f0): { /* jmp 0x2407f6 */ if(rd(s,UINT32_C(0x2407f0),16)==0x9090){record_tick(s,UINT32_C(0x2407f0));record_tick(s,UINT32_C(0x2407f1));s->ip=UINT32_C(0x2407f2);return;}tick(s,UINT32_C(0x2407f0),2); s->ip=(sb(s,CS)+((UINT32_C(0x2407f6))&65535u));return; }
case UINT32_C(0x2407f2): { /* inc word ptr [bp - 0x8e] */ tick(s,UINT32_C(0x2407f2),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2407f6): { /* mov ax, word ptr [0x72ec] */ tick(s,UINT32_C(0x2407f6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x72ec))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2407f9): { /* cmp word ptr [bp - 0x8e], ax */ tick(s,UINT32_C(0x2407f9),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2407fd): { /* jae 0x240818 */ tick(s,UINT32_C(0x2407fd),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x240818))&65535u));return;} }
case UINT32_C(0x2407ff): { /* les bx, ptr [bp - 0x9e] */ tick(s,UINT32_C(0x2407ff),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240803): { /* inc word ptr [bp - 0x9e] */ tick(s,UINT32_C(0x240803),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x240807): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x240807),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24080a): { /* les bx, ptr [bp - 0x9a] */ tick(s,UINT32_C(0x24080a),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x24080e): { /* inc word ptr [bp - 0x9a] */ tick(s,UINT32_C(0x24080e),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x240812): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x240812),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x240815): { /* jmp 0x2407f2 */ if(rd(s,UINT32_C(0x240815),16)==0x9090){record_tick(s,UINT32_C(0x240815));record_tick(s,UINT32_C(0x240816));s->ip=UINT32_C(0x240817);return;}tick(s,UINT32_C(0x240815),2); s->ip=(sb(s,CS)+((UINT32_C(0x2407f2))&65535u));return; }
case UINT32_C(0x240817): { /* nop  */ tick(s,UINT32_C(0x240817),1);  }
case UINT32_C(0x240818): { /* cmp byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x240818),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x24081c): { /* je 0x240829 */ tick(s,UINT32_C(0x24081c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240829))&65535u));return;} }
case UINT32_C(0x24081e): { /* mov es, word ptr [0x6bfc] */ tick(s,UINT32_C(0x24081e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bfc))&65535u)),16)); }
case UINT32_C(0x240822): { /* mov word ptr es:[0x96], 0x7f */ tick(s,UINT32_C(0x240822),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x7f),16); }
case UINT32_C(0x240829): { /* mov es, word ptr [0x6bfc] */ tick(s,UINT32_C(0x240829),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bfc))&65535u)),16)); }
case UINT32_C(0x24082d): { /* cmp word ptr es:[0x96], 0 */ tick(s,UINT32_C(0x24082d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x240833): { /* je 0x240864 */ tick(s,UINT32_C(0x240833),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240864))&65535u));return;} }
case UINT32_C(0x240835): { /* push 0x40 */ tick(s,UINT32_C(0x240835),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x240837): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x240837),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x83c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x24083c): { /* add sp, 2 */ tick(s,UINT32_C(0x24083c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24083f): { /* mov es, word ptr [0x6bf0] */ tick(s,UINT32_C(0x24083f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bf0))&65535u)),16)); }
case UINT32_C(0x240843): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x240843),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240847): { /* push ax */ tick(s,UINT32_C(0x240847),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240848): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x240848),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x84d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x24084d): { /* add sp, 2 */ tick(s,UINT32_C(0x24084d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240850): { /* mov es, word ptr [0x6bfc] */ tick(s,UINT32_C(0x240850),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bfc))&65535u)),16)); }
case UINT32_C(0x240854): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x240854),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x240859): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x240859),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x85e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x24085e): { /* add sp, 2 */ tick(s,UINT32_C(0x24085e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240861): { /* jmp 0x2408b6 */ if(rd(s,UINT32_C(0x240861),16)==0x9090){record_tick(s,UINT32_C(0x240861));record_tick(s,UINT32_C(0x240862));s->ip=UINT32_C(0x240863);return;}tick(s,UINT32_C(0x240861),2); s->ip=(sb(s,CS)+((UINT32_C(0x2408b6))&65535u));return; }
case UINT32_C(0x240863): { /* nop  */ tick(s,UINT32_C(0x240863),1);  }
case UINT32_C(0x240864): { /* mov es, word ptr [0x6bfa] */ tick(s,UINT32_C(0x240864),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bfa))&65535u)),16)); }
case UINT32_C(0x240868): { /* cmp byte ptr es:[0x8fa], 6 */ tick(s,UINT32_C(0x240868),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x24086e): { /* je 0x2408b2 */ tick(s,UINT32_C(0x24086e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2408b2))&65535u));return;} }
case UINT32_C(0x240870): { /* push 0 */ tick(s,UINT32_C(0x240870),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x240872): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x240872),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x877),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240877): { /* add sp, 2 */ tick(s,UINT32_C(0x240877),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24087a): { /* mov es, word ptr [0x6bf0] */ tick(s,UINT32_C(0x24087a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bf0))&65535u)),16)); }
case UINT32_C(0x24087e): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x24087e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x240884): { /* jne 0x240888 */ tick(s,UINT32_C(0x240884),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240888))&65535u));return;} }
case UINT32_C(0x240886): { /* je 0x24089c */ tick(s,UINT32_C(0x240886),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x24089c))&65535u));return;} }
case UINT32_C(0x240888): { /* mov es, word ptr [0x6bf4] */ tick(s,UINT32_C(0x240888),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bf4))&65535u)),16)); }
case UINT32_C(0x24088c): { /* cmp byte ptr es:[0x3412], 0 */ tick(s,UINT32_C(0x24088c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3412))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x240892): { /* je 0x24089c */ tick(s,UINT32_C(0x240892),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x24089c))&65535u));return;} }
case UINT32_C(0x240894): { /* mov word ptr [bp - 0xa8], 1 */ tick(s,UINT32_C(0x240894),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x24089a): { /* jmp 0x2408a2 */ if(rd(s,UINT32_C(0x24089a),16)==0x9090){record_tick(s,UINT32_C(0x24089a));record_tick(s,UINT32_C(0x24089b));s->ip=UINT32_C(0x24089c);return;}tick(s,UINT32_C(0x24089a),2); s->ip=(sb(s,CS)+((UINT32_C(0x2408a2))&65535u));return; }
case UINT32_C(0x24089c): { /* mov word ptr [bp - 0xa8], 0 */ tick(s,UINT32_C(0x24089c),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2408a2): { /* mov al, byte ptr [bp - 0xa8] */ tick(s,UINT32_C(0x2408a2),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2408a6): { /* push ax */ tick(s,UINT32_C(0x2408a6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2408a7): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2408a7),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x8ac),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2408ac): { /* add sp, 2 */ tick(s,UINT32_C(0x2408ac),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2408af): { /* jmp 0x2408b6 */ if(rd(s,UINT32_C(0x2408af),16)==0x9090){record_tick(s,UINT32_C(0x2408af));record_tick(s,UINT32_C(0x2408b0));s->ip=UINT32_C(0x2408b1);return;}tick(s,UINT32_C(0x2408af),2); s->ip=(sb(s,CS)+((UINT32_C(0x2408b6))&65535u));return; }
case UINT32_C(0x2408b1): { /* nop  */ tick(s,UINT32_C(0x2408b1),1);  }
case UINT32_C(0x2408b2): { /* jmp 0x240962 */ tick(s,UINT32_C(0x2408b2),3); s->ip=(sb(s,CS)+((UINT32_C(0x240962))&65535u));return; }
case UINT32_C(0x2408b5): { /* nop  */ tick(s,UINT32_C(0x2408b5),1);  }
case UINT32_C(0x2408b6): { /* mov es, word ptr [0x6bfa] */ tick(s,UINT32_C(0x2408b6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bfa))&65535u)),16)); }
case UINT32_C(0x2408ba): { /* cmp byte ptr es:[0x8fa], 0x10 */ tick(s,UINT32_C(0x2408ba),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x2408c0): { /* jne 0x2408c8 */ tick(s,UINT32_C(0x2408c0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2408c8))&65535u));return;} }
case UINT32_C(0x2408c2): { /* cmp byte ptr [bp + 0xa], 0x11 */ tick(s,UINT32_C(0x2408c2),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x11),v=alu(s,2,a,b,8); }
case UINT32_C(0x2408c6): { /* je 0x2408e6 */ tick(s,UINT32_C(0x2408c6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2408e6))&65535u));return;} }
case UINT32_C(0x2408c8): { /* cmp byte ptr es:[0x8fa], 0x60 */ tick(s,UINT32_C(0x2408c8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x60),v=alu(s,2,a,b,8); }
case UINT32_C(0x2408ce): { /* je 0x2408e0 */ tick(s,UINT32_C(0x2408ce),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2408e0))&65535u));return;} }
case UINT32_C(0x2408d0): { /* cmp byte ptr es:[0x8fa], 0x61 */ tick(s,UINT32_C(0x2408d0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x2408d6): { /* je 0x2408e0 */ tick(s,UINT32_C(0x2408d6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2408e0))&65535u));return;} }
case UINT32_C(0x2408d8): { /* cmp byte ptr es:[0x8fa], 0x5f */ tick(s,UINT32_C(0x2408d8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x2408de): { /* jne 0x2408e9 */ tick(s,UINT32_C(0x2408de),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2408e9))&65535u));return;} }
case UINT32_C(0x2408e0): { /* cmp byte ptr [bp + 0xa], 0x62 */ tick(s,UINT32_C(0x2408e0),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x62),v=alu(s,2,a,b,8); }
case UINT32_C(0x2408e4): { /* jne 0x2408e9 */ tick(s,UINT32_C(0x2408e4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2408e9))&65535u));return;} }
case UINT32_C(0x2408e6): { /* inc word ptr [bp - 0xc] */ tick(s,UINT32_C(0x2408e6),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2408e9): { /* mov al, byte ptr [bp + 0xa] */ tick(s,UINT32_C(0x2408e9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2408ec): { /* mov es, word ptr [0x6bfa] */ tick(s,UINT32_C(0x2408ec),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bfa))&65535u)),16)); }
case UINT32_C(0x2408f0): { /* cmp byte ptr es:[0x8fa], al */ tick(s,UINT32_C(0x2408f0),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x2408f5): { /* jne 0x240904 */ tick(s,UINT32_C(0x2408f5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240904))&65535u));return;} }
case UINT32_C(0x2408f7): { /* mov ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x2408f7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2408fa): { /* dec word ptr [bp - 0xc] */ tick(s,UINT32_C(0x2408fa),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2408fd): { /* or ax, ax */ tick(s,UINT32_C(0x2408fd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2408ff): { /* jne 0x240904 */ tick(s,UINT32_C(0x2408ff),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240904))&65535u));return;} }
case UINT32_C(0x240901): { /* jmp 0x240962 */ if(rd(s,UINT32_C(0x240901),16)==0x9090){record_tick(s,UINT32_C(0x240901));record_tick(s,UINT32_C(0x240902));s->ip=UINT32_C(0x240903);return;}tick(s,UINT32_C(0x240901),2); s->ip=(sb(s,CS)+((UINT32_C(0x240962))&65535u));return; }
case UINT32_C(0x240903): { /* nop  */ tick(s,UINT32_C(0x240903),1);  }
case UINT32_C(0x240904): { /* lea ax, [bp - 0xa] */ tick(s,UINT32_C(0x240904),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240907): { /* push ss */ tick(s,UINT32_C(0x240907),1); push(s,s->seg[2],16); }
case UINT32_C(0x240908): { /* push ax */ tick(s,UINT32_C(0x240908),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240909): { /* lcall 0x108, 0x8a */ tick(s,UINT32_C(0x240909),5); uint32_t selector=UINT32_C(0x108),offset=UINT32_C(0x8a);push(s,s->seg[CS],16);push(s,UINT32_C(0x90e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x24090e): { /* add sp, 4 */ tick(s,UINT32_C(0x24090e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240911): { /* or ax, ax */ tick(s,UINT32_C(0x240911),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240913): { /* jne 0x24094c */ tick(s,UINT32_C(0x240913),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x24094c))&65535u));return;} }
case UINT32_C(0x240915): { /* mov es, word ptr [0x6bf6] */ tick(s,UINT32_C(0x240915),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bf6))&65535u)),16)); }
case UINT32_C(0x240919): { /* cmp word ptr es:[0x3436], ax */ tick(s,UINT32_C(0x240919),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x24091e): { /* je 0x24094c */ tick(s,UINT32_C(0x24091e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x24094c))&65535u));return;} }
case UINT32_C(0x240920): { /* push ds */ tick(s,UINT32_C(0x240920),1); push(s,s->seg[3],16); }
case UINT32_C(0x240921): { /* push 0x238 */ tick(s,UINT32_C(0x240921),3); push(s,UINT32_C(0x238),16); }
case UINT32_C(0x240924): { /* push 0x338 */ tick(s,UINT32_C(0x240924),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x240927): { /* push 0x490 */ tick(s,UINT32_C(0x240927),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x24092a): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x24092a),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x92f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x24092f): { /* add sp, 8 */ tick(s,UINT32_C(0x24092f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240932): { /* cmp byte ptr [bp + 0xa], 0x62 */ tick(s,UINT32_C(0x240932),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x62),v=alu(s,2,a,b,8); }
case UINT32_C(0x240936): { /* jne 0x240942 */ tick(s,UINT32_C(0x240936),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240942))&65535u));return;} }
case UINT32_C(0x240938): { /* mov es, word ptr [0x6bf8] */ tick(s,UINT32_C(0x240938),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bf8))&65535u)),16)); }
case UINT32_C(0x24093c): { /* mov byte ptr es:[0x494], 0x52 */ tick(s,UINT32_C(0x24093c),6); wr(s,(sb(s,0)+((UINT32_C(0x494))&65535u)),UINT32_C(0x52),8); }
case UINT32_C(0x240942): { /* push 0x79 */ tick(s,UINT32_C(0x240942),2); push(s,UINT32_C(0x79),16); }
case UINT32_C(0x240944): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x240944),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x949),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240949): { /* add sp, 2 */ tick(s,UINT32_C(0x240949),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24094c): { /* push 0x338 */ tick(s,UINT32_C(0x24094c),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x24094f): { /* push 0x490 */ tick(s,UINT32_C(0x24094f),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x240952): { /* lcall 0x230, 0xa8 */ tick(s,UINT32_C(0x240952),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xa8);push(s,s->seg[CS],16);push(s,UINT32_C(0x957),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240957): { /* add sp, 4 */ tick(s,UINT32_C(0x240957),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24095a): { /* lcall 0x230, 0x21c */ tick(s,UINT32_C(0x24095a),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x21c);push(s,s->seg[CS],16);push(s,UINT32_C(0x95f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x24095f): { /* jmp 0x2405c6 */ tick(s,UINT32_C(0x24095f),3); s->ip=(sb(s,CS)+((UINT32_C(0x2405c6))&65535u));return; }
case UINT32_C(0x240962): { /* les bx, ptr [bp - 0xa2] */ tick(s,UINT32_C(0x240962),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff5e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240966): { /* sub ax, ax */ tick(s,UINT32_C(0x240966),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240968): { /* mov word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x240968),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x24096c): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x24096c),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x24096f): { /* mov ax, word ptr [bp - 0x96] */ tick(s,UINT32_C(0x24096f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff6a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240973): { /* mov dx, word ptr [bp - 0x94] */ tick(s,UINT32_C(0x240973),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff6c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240977): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x240977),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x24097a): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x24097a),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x24097d): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x24097d),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240981): { /* mov ax, word ptr [0x72de] */ tick(s,UINT32_C(0x240981),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x72de))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240984): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x240984),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240988): { /* mov ax, word ptr [0x72e0] */ tick(s,UINT32_C(0x240988),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x72e0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24098b): { /* mov word ptr es:[bx + 6], ax */ tick(s,UINT32_C(0x24098b),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x24098f): { /* mov es, word ptr [0x6bee] */ tick(s,UINT32_C(0x24098f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bee))&65535u)),16)); }
case UINT32_C(0x240993): { /* mov byte ptr es:[0x3432], 0 */ tick(s,UINT32_C(0x240993),6); wr(s,(sb(s,0)+((UINT32_C(0x3432))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x240999): { /* pop ds */ tick(s,UINT32_C(0x240999),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x24099a): { /* leave  */ tick(s,UINT32_C(0x24099a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24099b): { /* retf  */ tick(s,UINT32_C(0x24099b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x24099c): { /* pop ds */ tick(s,UINT32_C(0x24099c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x24099d): { /* leave  */ tick(s,UINT32_C(0x24099d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24099e): { /* retf  */ tick(s,UINT32_C(0x24099e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x24099f): { /* nop  */ tick(s,UINT32_C(0x24099f),1);  }
case UINT32_C(0x2409a0): { /* enter 0x94, 0 */ tick(s,UINT32_C(0x2409a0),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-148); }
case UINT32_C(0x2409a4): { /* push di */ tick(s,UINT32_C(0x2409a4),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2409a5): { /* push si */ tick(s,UINT32_C(0x2409a5),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2409a6): { /* push ds */ tick(s,UINT32_C(0x2409a6),1); push(s,s->seg[3],16); }
case UINT32_C(0x2409a7): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2409a7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2409aa): { /* mov ds, ax */ tick(s,UINT32_C(0x2409aa),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2409ac): { /* mov byte ptr [bp - 0x86], 0 */ tick(s,UINT32_C(0x2409ac),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2409b1): { /* mov word ptr [bp - 0x82], 0 */ tick(s,UINT32_C(0x2409b1),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2409b7): { /* mov word ptr [bp - 0x8a], 0x65c */ tick(s,UINT32_C(0x2409b7),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x65c),16); }
case UINT32_C(0x2409bd): { /* mov word ptr [bp - 0x88], 0x2b0 */ tick(s,UINT32_C(0x2409bd),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2b0),16); }
case UINT32_C(0x2409c3): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x2409c3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x2409c7): { /* mov word ptr es:[0x2d50], 0x490 */ tick(s,UINT32_C(0x2409c7),7); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),UINT32_C(0x490),16); }
case UINT32_C(0x2409ce): { /* mov word ptr es:[0x2d52], 0x338 */ tick(s,UINT32_C(0x2409ce),7); wr(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),UINT32_C(0x338),16); }
case UINT32_C(0x2409d5): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x2409d5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x2409d9): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2409d9),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2409de): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x2409de),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2409e2): { /* jne 0x2409e7 */ tick(s,UINT32_C(0x2409e2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2409e7))&65535u));return;} }
case UINT32_C(0x2409e4): { /* jmp 0x2411c2 */ tick(s,UINT32_C(0x2409e4),3); s->ip=(sb(s,CS)+((UINT32_C(0x2411c2))&65535u));return; }
case UINT32_C(0x2409e7): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x2409e7),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x2409eb): { /* jne 0x2409f7 */ tick(s,UINT32_C(0x2409eb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2409f7))&65535u));return;} }
case UINT32_C(0x2409ed): { /* cmp byte ptr [bp - 0x86], 0 */ tick(s,UINT32_C(0x2409ed),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2409f2): { /* jne 0x2409f7 */ tick(s,UINT32_C(0x2409f2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2409f7))&65535u));return;} }
case UINT32_C(0x2409f4): { /* jmp 0x2411c2 */ tick(s,UINT32_C(0x2409f4),3); s->ip=(sb(s,CS)+((UINT32_C(0x2411c2))&65535u));return; }
case UINT32_C(0x2409f7): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x2409f7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x2409fb): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x2409fb),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x240a00): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x240a00),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240a03): { /* cwde  */ tick(s,UINT32_C(0x240a03),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240a04): { /* mov bx, ax */ tick(s,UINT32_C(0x240a04),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240a06): { /* test byte ptr [bx + 0x665d], 4 */ tick(s,UINT32_C(0x240a06),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x240a0b): { /* je 0x240a40 */ tick(s,UINT32_C(0x240a0b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240a40))&65535u));return;} }
case UINT32_C(0x240a0d): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240a0d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240a11): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x240a11),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240a16): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x240a16),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240a19): { /* mov cx, ax */ tick(s,UINT32_C(0x240a19),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240a1b): { /* cwde  */ tick(s,UINT32_C(0x240a1b),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240a1c): { /* mov bx, ax */ tick(s,UINT32_C(0x240a1c),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240a1e): { /* test byte ptr [bx + 0x665d], 0x80 */ tick(s,UINT32_C(0x240a1e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x240a23): { /* je 0x240a3c */ tick(s,UINT32_C(0x240a23),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240a3c))&65535u));return;} }
case UINT32_C(0x240a25): { /* les bx, ptr [bp - 0x8a] */ tick(s,UINT32_C(0x240a25),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240a29): { /* mov byte ptr es:[bx], cl */ tick(s,UINT32_C(0x240a29),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x240a2c): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240a2c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240a30): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x240a30),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x240a35): { /* inc word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x240a35),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x240a39): { /* jmp 0x240a0d */ if(rd(s,UINT32_C(0x240a39),16)==0x9090){record_tick(s,UINT32_C(0x240a39));record_tick(s,UINT32_C(0x240a3a));s->ip=UINT32_C(0x240a3b);return;}tick(s,UINT32_C(0x240a39),2); s->ip=(sb(s,CS)+((UINT32_C(0x240a0d))&65535u));return; }
case UINT32_C(0x240a3b): { /* nop  */ tick(s,UINT32_C(0x240a3b),1);  }
case UINT32_C(0x240a3c): { /* jmp 0x2411be */ tick(s,UINT32_C(0x240a3c),3); s->ip=(sb(s,CS)+((UINT32_C(0x2411be))&65535u));return; }
case UINT32_C(0x240a3f): { /* nop  */ tick(s,UINT32_C(0x240a3f),1);  }
case UINT32_C(0x240a40): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240a40),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240a44): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x240a44),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240a49): { /* cmp byte ptr es:[bx], 0x41 */ tick(s,UINT32_C(0x240a49),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x240a4d): { /* je 0x240a64 */ tick(s,UINT32_C(0x240a4d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240a64))&65535u));return;} }
case UINT32_C(0x240a4f): { /* cmp byte ptr es:[bx], 0x45 */ tick(s,UINT32_C(0x240a4f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x240a53): { /* je 0x240a64 */ tick(s,UINT32_C(0x240a53),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240a64))&65535u));return;} }
case UINT32_C(0x240a55): { /* cmp byte ptr es:[bx], 0x61 */ tick(s,UINT32_C(0x240a55),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x240a59): { /* je 0x240a64 */ tick(s,UINT32_C(0x240a59),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240a64))&65535u));return;} }
case UINT32_C(0x240a5b): { /* cmp byte ptr es:[bx], 0x65 */ tick(s,UINT32_C(0x240a5b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x65),v=alu(s,2,a,b,8); }
case UINT32_C(0x240a5f): { /* je 0x240a64 */ tick(s,UINT32_C(0x240a5f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240a64))&65535u));return;} }
case UINT32_C(0x240a61): { /* jmp 0x240b36 */ tick(s,UINT32_C(0x240a61),3); s->ip=(sb(s,CS)+((UINT32_C(0x240b36))&65535u));return; }
case UINT32_C(0x240a64): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240a64),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240a68): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x240a68),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x240a6d): { /* mov al, byte ptr es:[bx + 1] */ tick(s,UINT32_C(0x240a6d),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240a71): { /* mov byte ptr [bp - 0x84], al */ tick(s,UINT32_C(0x240a71),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x240a75): { /* cmp al, 0x27 */ tick(s,UINT32_C(0x240a75),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x27),v=alu(s,2,a,b,8); }
case UINT32_C(0x240a77): { /* je 0x240a80 */ tick(s,UINT32_C(0x240a77),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240a80))&65535u));return;} }
case UINT32_C(0x240a79): { /* cmp al, 0x5e */ tick(s,UINT32_C(0x240a79),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5e),v=alu(s,2,a,b,8); }
case UINT32_C(0x240a7b): { /* je 0x240a80 */ tick(s,UINT32_C(0x240a7b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240a80))&65535u));return;} }
case UINT32_C(0x240a7d): { /* jmp 0x240b36 */ tick(s,UINT32_C(0x240a7d),3); s->ip=(sb(s,CS)+((UINT32_C(0x240b36))&65535u));return; }
case UINT32_C(0x240a80): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240a80),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240a84): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x240a84),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x240a89): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x240a89),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240a8c): { /* les bx, ptr [bp - 0x8a] */ tick(s,UINT32_C(0x240a8c),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240a90): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x240a90),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x240a93): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240a93),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240a97): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x240a97),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x240a9c): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x240a9c),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240aa1): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x240aa1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240aa4): { /* inc word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x240aa4),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x240aa8): { /* les bx, ptr [bp - 0x8a] */ tick(s,UINT32_C(0x240aa8),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240aac): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x240aac),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x240aaf): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240aaf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240ab3): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x240ab3),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x240ab8): { /* mov ax, word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x240ab8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240abc): { /* mov dx, word ptr [bp - 0x88] */ tick(s,UINT32_C(0x240abc),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240ac0): { /* inc ax */ tick(s,UINT32_C(0x240ac0),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240ac1): { /* mov word ptr [bp - 0x8a], ax */ tick(s,UINT32_C(0x240ac1),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240ac5): { /* jmp 0x240ad5 */ if(rd(s,UINT32_C(0x240ac5),16)==0x9090){record_tick(s,UINT32_C(0x240ac5));record_tick(s,UINT32_C(0x240ac6));s->ip=UINT32_C(0x240ac7);return;}tick(s,UINT32_C(0x240ac5),2); s->ip=(sb(s,CS)+((UINT32_C(0x240ad5))&65535u));return; }
case UINT32_C(0x240ac7): { /* nop  */ tick(s,UINT32_C(0x240ac7),1);  }
case UINT32_C(0x240ac8): { /* inc word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x240ac8),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x240acc): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240acc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240ad0): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x240ad0),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x240ad5): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x240ad5),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240ada): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x240ada),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240add): { /* les bx, ptr [bp - 0x8a] */ tick(s,UINT32_C(0x240add),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240ae1): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x240ae1),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x240ae4): { /* mov al, byte ptr [bp - 0x84] */ tick(s,UINT32_C(0x240ae4),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240ae8): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240ae8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240aec): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x240aec),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240af1): { /* cmp byte ptr es:[bx], al */ tick(s,UINT32_C(0x240af1),3); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x240af4): { /* jne 0x240b1e */ tick(s,UINT32_C(0x240af4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240b1e))&65535u));return;} }
case UINT32_C(0x240af6): { /* cmp byte ptr es:[bx + 1], al */ tick(s,UINT32_C(0x240af6),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x240afa): { /* je 0x240b00 */ tick(s,UINT32_C(0x240afa),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240b00))&65535u));return;} }
case UINT32_C(0x240afc): { /* jmp 0x240b32 */ if(rd(s,UINT32_C(0x240afc),16)==0x9090){record_tick(s,UINT32_C(0x240afc));record_tick(s,UINT32_C(0x240afd));s->ip=UINT32_C(0x240afe);return;}tick(s,UINT32_C(0x240afc),2); s->ip=(sb(s,CS)+((UINT32_C(0x240b32))&65535u));return; }
case UINT32_C(0x240afe): { /* jmp 0x240b1c */ if(rd(s,UINT32_C(0x240afe),16)==0x9090){record_tick(s,UINT32_C(0x240afe));record_tick(s,UINT32_C(0x240aff));s->ip=UINT32_C(0x240b00);return;}tick(s,UINT32_C(0x240afe),2); s->ip=(sb(s,CS)+((UINT32_C(0x240b1c))&65535u));return; }
case UINT32_C(0x240b00): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240b00),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240b04): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x240b04),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x240b09): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x240b09),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240b0e): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x240b0e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240b11): { /* inc word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x240b11),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x240b15): { /* les bx, ptr [bp - 0x8a] */ tick(s,UINT32_C(0x240b15),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240b19): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x240b19),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x240b1c): { /* jmp 0x240b30 */ if(rd(s,UINT32_C(0x240b1c),16)==0x9090){record_tick(s,UINT32_C(0x240b1c));record_tick(s,UINT32_C(0x240b1d));s->ip=UINT32_C(0x240b1e);return;}tick(s,UINT32_C(0x240b1c),2); s->ip=(sb(s,CS)+((UINT32_C(0x240b30))&65535u));return; }
case UINT32_C(0x240b1e): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240b1e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240b22): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x240b22),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x240b27): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x240b27),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x240b2b): { /* jne 0x240b30 */ tick(s,UINT32_C(0x240b2b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240b30))&65535u));return;} }
case UINT32_C(0x240b2d): { /* jmp 0x240b32 */ if(rd(s,UINT32_C(0x240b2d),16)==0x9090){record_tick(s,UINT32_C(0x240b2d));record_tick(s,UINT32_C(0x240b2e));s->ip=UINT32_C(0x240b2f);return;}tick(s,UINT32_C(0x240b2d),2); s->ip=(sb(s,CS)+((UINT32_C(0x240b32))&65535u));return; }
case UINT32_C(0x240b2f): { /* nop  */ tick(s,UINT32_C(0x240b2f),1);  }
case UINT32_C(0x240b30): { /* jmp 0x240ac8 */ if(rd(s,UINT32_C(0x240b30),16)==0x9090){record_tick(s,UINT32_C(0x240b30));record_tick(s,UINT32_C(0x240b31));s->ip=UINT32_C(0x240b32);return;}tick(s,UINT32_C(0x240b30),2); s->ip=(sb(s,CS)+((UINT32_C(0x240ac8))&65535u));return; }
case UINT32_C(0x240b32): { /* jmp 0x2411be */ tick(s,UINT32_C(0x240b32),3); s->ip=(sb(s,CS)+((UINT32_C(0x2411be))&65535u));return; }
case UINT32_C(0x240b35): { /* nop  */ tick(s,UINT32_C(0x240b35),1);  }
case UINT32_C(0x240b36): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240b36),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240b3a): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x240b3a),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x240b3f): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x240b3f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240b42): { /* mov cx, ax */ tick(s,UINT32_C(0x240b42),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240b44): { /* cwde  */ tick(s,UINT32_C(0x240b44),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240b45): { /* mov dx, bx */ tick(s,UINT32_C(0x240b45),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240b47): { /* mov bx, ax */ tick(s,UINT32_C(0x240b47),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240b49): { /* test byte ptr [bx + 0x665d], 3 */ tick(s,UINT32_C(0x240b49),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,4,a,b,8); }
case UINT32_C(0x240b4e): { /* jne 0x240b73 */ tick(s,UINT32_C(0x240b4e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240b73))&65535u));return;} }
case UINT32_C(0x240b50): { /* cmp cl, 0x3f */ tick(s,UINT32_C(0x240b50),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x240b53): { /* je 0x240b73 */ tick(s,UINT32_C(0x240b53),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240b73))&65535u));return;} }
case UINT32_C(0x240b55): { /* cmp cl, 0x5f */ tick(s,UINT32_C(0x240b55),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x240b58): { /* je 0x240b73 */ tick(s,UINT32_C(0x240b58),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240b73))&65535u));return;} }
case UINT32_C(0x240b5a): { /* cmp cl, 0x2e */ tick(s,UINT32_C(0x240b5a),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x240b5d): { /* je 0x240b73 */ tick(s,UINT32_C(0x240b5d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240b73))&65535u));return;} }
case UINT32_C(0x240b5f): { /* cmp cl, 0x5c */ tick(s,UINT32_C(0x240b5f),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x240b62): { /* je 0x240b67 */ tick(s,UINT32_C(0x240b62),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240b67))&65535u));return;} }
case UINT32_C(0x240b64): { /* jmp 0x240fea */ tick(s,UINT32_C(0x240b64),3); s->ip=(sb(s,CS)+((UINT32_C(0x240fea))&65535u));return; }
case UINT32_C(0x240b67): { /* mov bx, dx */ tick(s,UINT32_C(0x240b67),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240b69): { /* cmp byte ptr es:[bx + 1], 0x40 */ tick(s,UINT32_C(0x240b69),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,2,a,b,8); }
case UINT32_C(0x240b6e): { /* je 0x240b73 */ tick(s,UINT32_C(0x240b6e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240b73))&65535u));return;} }
case UINT32_C(0x240b70): { /* jmp 0x240fea */ tick(s,UINT32_C(0x240b70),3); s->ip=(sb(s,CS)+((UINT32_C(0x240fea))&65535u));return; }
case UINT32_C(0x240b73): { /* mov byte ptr [bp - 0x8c], 0 */ tick(s,UINT32_C(0x240b73),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x240b78): { /* sub si, si */ tick(s,UINT32_C(0x240b78),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240b7a): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240b7a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240b7e): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x240b7e),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240b83): { /* cmp byte ptr es:[bx], 0x5c */ tick(s,UINT32_C(0x240b83),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x240b87): { /* jne 0x240ba0 */ tick(s,UINT32_C(0x240b87),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240ba0))&65535u));return;} }
case UINT32_C(0x240b89): { /* mov byte ptr [bp - 0x8c], 1 */ tick(s,UINT32_C(0x240b89),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x240b8e): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x240b8e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240b91): { /* mov byte ptr [bp - 0x80], al */ tick(s,UINT32_C(0x240b91),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x240b94): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240b94),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240b98): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x240b98),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x240b9d): { /* mov si, 1 */ tick(s,UINT32_C(0x240b9d),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240ba0): { /* mov es, word ptr [0x6bec] */ tick(s,UINT32_C(0x240ba0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bec))&65535u)),16)); }
case UINT32_C(0x240ba4): { /* cmp byte ptr es:[0x3405], 0 */ tick(s,UINT32_C(0x240ba4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3405))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x240baa): { /* jne 0x240baf */ tick(s,UINT32_C(0x240baa),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240baf))&65535u));return;} }
case UINT32_C(0x240bac): { /* jmp 0x240cce */ tick(s,UINT32_C(0x240bac),3); s->ip=(sb(s,CS)+((UINT32_C(0x240cce))&65535u));return; }
case UINT32_C(0x240baf): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240baf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240bb3): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x240bb3),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240bb8): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x240bb8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240bbb): { /* mov cx, ax */ tick(s,UINT32_C(0x240bbb),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240bbd): { /* cwde  */ tick(s,UINT32_C(0x240bbd),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240bbe): { /* mov bx, ax */ tick(s,UINT32_C(0x240bbe),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240bc0): { /* mov al, byte ptr [bx + 0x665d] */ tick(s,UINT32_C(0x240bc0),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240bc4): { /* and al, 2 */ tick(s,UINT32_C(0x240bc4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240bc6): { /* mov word ptr [bp - 0x8e], ax */ tick(s,UINT32_C(0x240bc6),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240bca): { /* mov word ptr [bp - 0x90], cx */ tick(s,UINT32_C(0x240bca),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240bce): { /* or al, al */ tick(s,UINT32_C(0x240bce),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240bd0): { /* je 0x240bf0 */ tick(s,UINT32_C(0x240bd0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240bf0))&65535u));return;} }
case UINT32_C(0x240bd2): { /* cmp byte ptr [bp - 0x8e], 0 */ tick(s,UINT32_C(0x240bd2),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x240bd7): { /* je 0x240be2 */ tick(s,UINT32_C(0x240bd7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240be2))&65535u));return;} }
case UINT32_C(0x240bd9): { /* mov al, byte ptr [bp - 0x90] */ tick(s,UINT32_C(0x240bd9),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240bdd): { /* sub al, 0x20 */ tick(s,UINT32_C(0x240bdd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240bdf): { /* jmp 0x240bee */ if(rd(s,UINT32_C(0x240bdf),16)==0x9090){record_tick(s,UINT32_C(0x240bdf));record_tick(s,UINT32_C(0x240be0));s->ip=UINT32_C(0x240be1);return;}tick(s,UINT32_C(0x240bdf),2); s->ip=(sb(s,CS)+((UINT32_C(0x240bee))&65535u));return; }
case UINT32_C(0x240be1): { /* nop  */ tick(s,UINT32_C(0x240be1),1);  }
case UINT32_C(0x240be2): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240be2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240be6): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x240be6),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240beb): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x240beb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240bee): { /* jmp 0x240bfc */ if(rd(s,UINT32_C(0x240bee),16)==0x9090){record_tick(s,UINT32_C(0x240bee));record_tick(s,UINT32_C(0x240bef));s->ip=UINT32_C(0x240bf0);return;}tick(s,UINT32_C(0x240bee),2); s->ip=(sb(s,CS)+((UINT32_C(0x240bfc))&65535u));return; }
case UINT32_C(0x240bf0): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240bf0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240bf4): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x240bf4),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240bf9): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x240bf9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240bfc): { /* mov byte ptr [bp + si - 0x80], al */ tick(s,UINT32_C(0x240bfc),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x240bff): { /* inc si */ tick(s,UINT32_C(0x240bff),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240c00): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240c00),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240c04): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x240c04),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x240c09): { /* jmp 0x240c15 */ if(rd(s,UINT32_C(0x240c09),16)==0x9090){record_tick(s,UINT32_C(0x240c09));record_tick(s,UINT32_C(0x240c0a));s->ip=UINT32_C(0x240c0b);return;}tick(s,UINT32_C(0x240c09),2); s->ip=(sb(s,CS)+((UINT32_C(0x240c15))&65535u));return; }
case UINT32_C(0x240c0b): { /* nop  */ tick(s,UINT32_C(0x240c0b),1);  }
case UINT32_C(0x240c0c): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240c0c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240c10): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x240c10),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x240c15): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x240c15),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240c1a): { /* cmp byte ptr es:[bx], 0x5c */ tick(s,UINT32_C(0x240c1a),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x240c1e): { /* jne 0x240c48 */ tick(s,UINT32_C(0x240c1e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240c48))&65535u));return;} }
case UINT32_C(0x240c20): { /* cmp byte ptr es:[bx + 1], 0x40 */ tick(s,UINT32_C(0x240c20),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,2,a,b,8); }
case UINT32_C(0x240c25): { /* jne 0x240c48 */ tick(s,UINT32_C(0x240c25),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240c48))&65535u));return;} }
case UINT32_C(0x240c27): { /* mov byte ptr [bp - 0x8c], 1 */ tick(s,UINT32_C(0x240c27),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x240c2c): { /* cmp si, 0x7f */ tick(s,UINT32_C(0x240c2c),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x240c2f): { /* jae 0x240c45 */ tick(s,UINT32_C(0x240c2f),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x240c45))&65535u));return;} }
case UINT32_C(0x240c31): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x240c31),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240c34): { /* mov byte ptr [bp + si - 0x80], al */ tick(s,UINT32_C(0x240c34),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x240c37): { /* lea ax, [bx + 1] */ tick(s,UINT32_C(0x240c37),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240c3a): { /* mov cx, es */ tick(s,UINT32_C(0x240c3a),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240c3c): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240c3c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240c40): { /* mov word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x240c40),4); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240c44): { /* inc si */ tick(s,UINT32_C(0x240c44),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240c45): { /* jmp 0x240c76 */ if(rd(s,UINT32_C(0x240c45),16)==0x9090){record_tick(s,UINT32_C(0x240c45));record_tick(s,UINT32_C(0x240c46));s->ip=UINT32_C(0x240c47);return;}tick(s,UINT32_C(0x240c45),2); s->ip=(sb(s,CS)+((UINT32_C(0x240c76))&65535u));return; }
case UINT32_C(0x240c47): { /* nop  */ tick(s,UINT32_C(0x240c47),1);  }
case UINT32_C(0x240c48): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240c48),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240c4c): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x240c4c),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x240c51): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x240c51),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240c54): { /* mov cx, ax */ tick(s,UINT32_C(0x240c54),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240c56): { /* cwde  */ tick(s,UINT32_C(0x240c56),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240c57): { /* mov bx, ax */ tick(s,UINT32_C(0x240c57),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240c59): { /* test byte ptr [bx + 0x665d], 7 */ tick(s,UINT32_C(0x240c59),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x7),v=alu(s,4,a,b,8); }
case UINT32_C(0x240c5e): { /* jne 0x240c76 */ tick(s,UINT32_C(0x240c5e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240c76))&65535u));return;} }
case UINT32_C(0x240c60): { /* cmp cl, 0x5f */ tick(s,UINT32_C(0x240c60),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x240c63): { /* je 0x240c76 */ tick(s,UINT32_C(0x240c63),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240c76))&65535u));return;} }
case UINT32_C(0x240c65): { /* cmp cl, 0x24 */ tick(s,UINT32_C(0x240c65),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x24),v=alu(s,2,a,b,8); }
case UINT32_C(0x240c68): { /* je 0x240c76 */ tick(s,UINT32_C(0x240c68),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240c76))&65535u));return;} }
case UINT32_C(0x240c6a): { /* cmp cl, 0x3f */ tick(s,UINT32_C(0x240c6a),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x240c6d): { /* je 0x240c76 */ tick(s,UINT32_C(0x240c6d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240c76))&65535u));return;} }
case UINT32_C(0x240c6f): { /* cmp cl, 0x2e */ tick(s,UINT32_C(0x240c6f),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x240c72): { /* je 0x240c76 */ tick(s,UINT32_C(0x240c72),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240c76))&65535u));return;} }
case UINT32_C(0x240c74): { /* jmp 0x240cc6 */ if(rd(s,UINT32_C(0x240c74),16)==0x9090){record_tick(s,UINT32_C(0x240c74));record_tick(s,UINT32_C(0x240c75));s->ip=UINT32_C(0x240c76);return;}tick(s,UINT32_C(0x240c74),2); s->ip=(sb(s,CS)+((UINT32_C(0x240cc6))&65535u));return; }
case UINT32_C(0x240c76): { /* cmp si, 0x7f */ tick(s,UINT32_C(0x240c76),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x240c79): { /* jae 0x240cc2 */ tick(s,UINT32_C(0x240c79),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x240cc2))&65535u));return;} }
case UINT32_C(0x240c7b): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240c7b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240c7f): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x240c7f),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240c84): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x240c84),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240c87): { /* mov cx, ax */ tick(s,UINT32_C(0x240c87),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240c89): { /* cwde  */ tick(s,UINT32_C(0x240c89),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240c8a): { /* mov bx, ax */ tick(s,UINT32_C(0x240c8a),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240c8c): { /* mov al, byte ptr [bx + 0x665d] */ tick(s,UINT32_C(0x240c8c),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240c90): { /* and al, 2 */ tick(s,UINT32_C(0x240c90),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240c92): { /* je 0x240cb2 */ tick(s,UINT32_C(0x240c92),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240cb2))&65535u));return;} }
case UINT32_C(0x240c94): { /* or al, al */ tick(s,UINT32_C(0x240c94),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240c96): { /* je 0x240ca0 */ tick(s,UINT32_C(0x240c96),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240ca0))&65535u));return;} }
case UINT32_C(0x240c98): { /* sub cl, 0x20 */ tick(s,UINT32_C(0x240c98),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240c9b): { /* mov byte ptr [bp + si - 0x80], cl */ tick(s,UINT32_C(0x240c9b),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x240c9e): { /* jmp 0x240caf */ if(rd(s,UINT32_C(0x240c9e),16)==0x9090){record_tick(s,UINT32_C(0x240c9e));record_tick(s,UINT32_C(0x240c9f));s->ip=UINT32_C(0x240ca0);return;}tick(s,UINT32_C(0x240c9e),2); s->ip=(sb(s,CS)+((UINT32_C(0x240caf))&65535u));return; }
case UINT32_C(0x240ca0): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240ca0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240ca4): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x240ca4),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240ca9): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x240ca9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240cac): { /* mov byte ptr [bp + si - 0x80], al */ tick(s,UINT32_C(0x240cac),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x240caf): { /* jmp 0x240cc1 */ if(rd(s,UINT32_C(0x240caf),16)==0x9090){record_tick(s,UINT32_C(0x240caf));record_tick(s,UINT32_C(0x240cb0));s->ip=UINT32_C(0x240cb1);return;}tick(s,UINT32_C(0x240caf),2); s->ip=(sb(s,CS)+((UINT32_C(0x240cc1))&65535u));return; }
case UINT32_C(0x240cb1): { /* nop  */ tick(s,UINT32_C(0x240cb1),1);  }
case UINT32_C(0x240cb2): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240cb2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240cb6): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x240cb6),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240cbb): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x240cbb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240cbe): { /* mov byte ptr [bp + si - 0x80], al */ tick(s,UINT32_C(0x240cbe),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x240cc1): { /* inc si */ tick(s,UINT32_C(0x240cc1),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240cc2): { /* jmp 0x240c0c */ tick(s,UINT32_C(0x240cc2),3); s->ip=(sb(s,CS)+((UINT32_C(0x240c0c))&65535u));return; }
case UINT32_C(0x240cc5): { /* nop  */ tick(s,UINT32_C(0x240cc5),1);  }
case UINT32_C(0x240cc6): { /* mov byte ptr [bp + si - 0x80], 0 */ tick(s,UINT32_C(0x240cc6),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x240cca): { /* jmp 0x240d78 */ tick(s,UINT32_C(0x240cca),3); s->ip=(sb(s,CS)+((UINT32_C(0x240d78))&65535u));return; }
case UINT32_C(0x240ccd): { /* nop  */ tick(s,UINT32_C(0x240ccd),1);  }
case UINT32_C(0x240cce): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240cce),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240cd2): { /* mov ax, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x240cd2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240cd6): { /* mov dx, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x240cd6),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240cdb): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x240cdb),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x240ce0): { /* mov bx, ax */ tick(s,UINT32_C(0x240ce0),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240ce2): { /* mov es, dx */ tick(s,UINT32_C(0x240ce2),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x240ce4): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x240ce4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240ce7): { /* mov byte ptr [bp + si - 0x80], al */ tick(s,UINT32_C(0x240ce7),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x240cea): { /* inc si */ tick(s,UINT32_C(0x240cea),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240ceb): { /* jmp 0x240cf7 */ if(rd(s,UINT32_C(0x240ceb),16)==0x9090){record_tick(s,UINT32_C(0x240ceb));record_tick(s,UINT32_C(0x240cec));s->ip=UINT32_C(0x240ced);return;}tick(s,UINT32_C(0x240ceb),2); s->ip=(sb(s,CS)+((UINT32_C(0x240cf7))&65535u));return; }
case UINT32_C(0x240ced): { /* nop  */ tick(s,UINT32_C(0x240ced),1);  }
case UINT32_C(0x240cee): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240cee),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240cf2): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x240cf2),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x240cf7): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240cf7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240cfb): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x240cfb),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240d00): { /* cmp byte ptr es:[bx], 0x5c */ tick(s,UINT32_C(0x240d00),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x240d04): { /* jne 0x240d2e */ tick(s,UINT32_C(0x240d04),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240d2e))&65535u));return;} }
case UINT32_C(0x240d06): { /* cmp byte ptr es:[bx + 1], 0x40 */ tick(s,UINT32_C(0x240d06),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,2,a,b,8); }
case UINT32_C(0x240d0b): { /* jne 0x240d2e */ tick(s,UINT32_C(0x240d0b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240d2e))&65535u));return;} }
case UINT32_C(0x240d0d): { /* mov byte ptr [bp - 0x8c], 1 */ tick(s,UINT32_C(0x240d0d),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x240d12): { /* cmp si, 0x7f */ tick(s,UINT32_C(0x240d12),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x240d15): { /* jae 0x240d2b */ tick(s,UINT32_C(0x240d15),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x240d2b))&65535u));return;} }
case UINT32_C(0x240d17): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x240d17),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240d1a): { /* mov byte ptr [bp + si - 0x80], al */ tick(s,UINT32_C(0x240d1a),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x240d1d): { /* lea ax, [bx + 1] */ tick(s,UINT32_C(0x240d1d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240d20): { /* mov cx, es */ tick(s,UINT32_C(0x240d20),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240d22): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240d22),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240d26): { /* mov word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x240d26),4); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240d2a): { /* inc si */ tick(s,UINT32_C(0x240d2a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240d2b): { /* jmp 0x240d5c */ if(rd(s,UINT32_C(0x240d2b),16)==0x9090){record_tick(s,UINT32_C(0x240d2b));record_tick(s,UINT32_C(0x240d2c));s->ip=UINT32_C(0x240d2d);return;}tick(s,UINT32_C(0x240d2b),2); s->ip=(sb(s,CS)+((UINT32_C(0x240d5c))&65535u));return; }
case UINT32_C(0x240d2d): { /* nop  */ tick(s,UINT32_C(0x240d2d),1);  }
case UINT32_C(0x240d2e): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240d2e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240d32): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x240d32),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x240d37): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x240d37),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240d3a): { /* mov cx, ax */ tick(s,UINT32_C(0x240d3a),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240d3c): { /* cwde  */ tick(s,UINT32_C(0x240d3c),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240d3d): { /* mov bx, ax */ tick(s,UINT32_C(0x240d3d),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240d3f): { /* test byte ptr [bx + 0x665d], 7 */ tick(s,UINT32_C(0x240d3f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x7),v=alu(s,4,a,b,8); }
case UINT32_C(0x240d44): { /* jne 0x240d5c */ tick(s,UINT32_C(0x240d44),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240d5c))&65535u));return;} }
case UINT32_C(0x240d46): { /* cmp cl, 0x5f */ tick(s,UINT32_C(0x240d46),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x240d49): { /* je 0x240d5c */ tick(s,UINT32_C(0x240d49),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240d5c))&65535u));return;} }
case UINT32_C(0x240d4b): { /* cmp cl, 0x24 */ tick(s,UINT32_C(0x240d4b),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x24),v=alu(s,2,a,b,8); }
case UINT32_C(0x240d4e): { /* je 0x240d5c */ tick(s,UINT32_C(0x240d4e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240d5c))&65535u));return;} }
case UINT32_C(0x240d50): { /* cmp cl, 0x3f */ tick(s,UINT32_C(0x240d50),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x240d53): { /* je 0x240d5c */ tick(s,UINT32_C(0x240d53),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240d5c))&65535u));return;} }
case UINT32_C(0x240d55): { /* cmp cl, 0x2e */ tick(s,UINT32_C(0x240d55),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x240d58): { /* je 0x240d5c */ tick(s,UINT32_C(0x240d58),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240d5c))&65535u));return;} }
case UINT32_C(0x240d5a): { /* jmp 0x240d74 */ if(rd(s,UINT32_C(0x240d5a),16)==0x9090){record_tick(s,UINT32_C(0x240d5a));record_tick(s,UINT32_C(0x240d5b));s->ip=UINT32_C(0x240d5c);return;}tick(s,UINT32_C(0x240d5a),2); s->ip=(sb(s,CS)+((UINT32_C(0x240d74))&65535u));return; }
case UINT32_C(0x240d5c): { /* cmp si, 0x7f */ tick(s,UINT32_C(0x240d5c),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x240d5f): { /* jae 0x240d71 */ tick(s,UINT32_C(0x240d5f),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x240d71))&65535u));return;} }
case UINT32_C(0x240d61): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240d61),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240d65): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x240d65),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240d6a): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x240d6a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240d6d): { /* mov byte ptr [bp + si - 0x80], al */ tick(s,UINT32_C(0x240d6d),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x240d70): { /* inc si */ tick(s,UINT32_C(0x240d70),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240d71): { /* jmp 0x240cee */ tick(s,UINT32_C(0x240d71),3); s->ip=(sb(s,CS)+((UINT32_C(0x240cee))&65535u));return; }
case UINT32_C(0x240d74): { /* mov byte ptr [bp + si - 0x80], 0 */ tick(s,UINT32_C(0x240d74),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x240d78): { /* mov di, 1 */ tick(s,UINT32_C(0x240d78),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240d7b): { /* jmp 0x240d7f */ if(rd(s,UINT32_C(0x240d7b),16)==0x9090){record_tick(s,UINT32_C(0x240d7b));record_tick(s,UINT32_C(0x240d7c));s->ip=UINT32_C(0x240d7d);return;}tick(s,UINT32_C(0x240d7b),2); s->ip=(sb(s,CS)+((UINT32_C(0x240d7f))&65535u));return; }
case UINT32_C(0x240d7d): { /* nop  */ tick(s,UINT32_C(0x240d7d),1);  }
case UINT32_C(0x240d7e): { /* inc di */ tick(s,UINT32_C(0x240d7e),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240d7f): { /* cmp word ptr [0x72e6], di */ tick(s,UINT32_C(0x240d7f),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x72e6))&65535u)),16),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x240d83): { /* jae 0x240d88 */ tick(s,UINT32_C(0x240d83),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x240d88))&65535u));return;} }
case UINT32_C(0x240d85): { /* jmp 0x240e12 */ tick(s,UINT32_C(0x240d85),3); s->ip=(sb(s,CS)+((UINT32_C(0x240e12))&65535u));return; }
case UINT32_C(0x240d88): { /* mov es, word ptr [0x6bf2] */ tick(s,UINT32_C(0x240d88),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bf2))&65535u)),16)); }
case UINT32_C(0x240d8c): { /* mov bx, di */ tick(s,UINT32_C(0x240d8c),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240d8e): { /* shl bx, 2 */ tick(s,UINT32_C(0x240d8e),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240d91): { /* push word ptr es:[bx + 0x466] */ tick(s,UINT32_C(0x240d91),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x466) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x240d96): { /* push word ptr es:[bx + 0x464] */ tick(s,UINT32_C(0x240d96),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x464) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x240d9b): { /* lea ax, [bp - 0x80] */ tick(s,UINT32_C(0x240d9b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240d9e): { /* push ss */ tick(s,UINT32_C(0x240d9e),1); push(s,s->seg[2],16); }
case UINT32_C(0x240d9f): { /* push ax */ tick(s,UINT32_C(0x240d9f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240da0): { /* lcall 0x290, 0x1376 */ tick(s,UINT32_C(0x240da0),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1376);push(s,s->seg[CS],16);push(s,UINT32_C(0xda5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240da5): { /* add sp, 8 */ tick(s,UINT32_C(0x240da5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240da8): { /* or ax, ax */ tick(s,UINT32_C(0x240da8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240daa): { /* jne 0x240e0e */ tick(s,UINT32_C(0x240daa),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240e0e))&65535u));return;} }
case UINT32_C(0x240dac): { /* mov ax, word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x240dac),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240db0): { /* sub ax, 0x65c */ tick(s,UINT32_C(0x240db0),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x65c),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240db3): { /* cmp ax, 2 */ tick(s,UINT32_C(0x240db3),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x240db6): { /* jl 0x240dd1 */ tick(s,UINT32_C(0x240db6),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x240dd1))&65535u));return;} }
case UINT32_C(0x240db8): { /* les bx, ptr [bp - 0x8a] */ tick(s,UINT32_C(0x240db8),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240dbc): { /* cmp byte ptr es:[bx - 1], 0x26 */ tick(s,UINT32_C(0x240dbc),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x26),v=alu(s,2,a,b,8); }
case UINT32_C(0x240dc1): { /* jne 0x240dd1 */ tick(s,UINT32_C(0x240dc1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240dd1))&65535u));return;} }
case UINT32_C(0x240dc3): { /* cmp byte ptr es:[bx - 2], 0x26 */ tick(s,UINT32_C(0x240dc3),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xfffffffe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x26),v=alu(s,2,a,b,8); }
case UINT32_C(0x240dc8): { /* jne 0x240dd1 */ tick(s,UINT32_C(0x240dc8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240dd1))&65535u));return;} }
case UINT32_C(0x240dca): { /* lea ax, [bx - 2] */ tick(s,UINT32_C(0x240dca),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240dcd): { /* mov word ptr [bp - 0x8a], ax */ tick(s,UINT32_C(0x240dcd),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240dd1): { /* les bx, ptr [bp - 0x8a] */ tick(s,UINT32_C(0x240dd1),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240dd5): { /* inc word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x240dd5),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x240dd9): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x240dd9),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x240ddd): { /* mov ax, di */ tick(s,UINT32_C(0x240ddd),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240ddf): { /* les bx, ptr [bp - 0x8a] */ tick(s,UINT32_C(0x240ddf),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240de3): { /* inc word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x240de3),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x240de7): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x240de7),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x240dea): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240dea),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240dee): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x240dee),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240df3): { /* cmp byte ptr es:[bx], 0x26 */ tick(s,UINT32_C(0x240df3),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x26),v=alu(s,2,a,b,8); }
case UINT32_C(0x240df7): { /* jne 0x240e0a */ tick(s,UINT32_C(0x240df7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240e0a))&65535u));return;} }
case UINT32_C(0x240df9): { /* cmp byte ptr es:[bx + 1], 0x26 */ tick(s,UINT32_C(0x240df9),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x26),v=alu(s,2,a,b,8); }
case UINT32_C(0x240dfe): { /* jne 0x240e0a */ tick(s,UINT32_C(0x240dfe),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240e0a))&65535u));return;} }
case UINT32_C(0x240e00): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240e00),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240e04): { /* add word ptr es:[0x2d50], 2 */ tick(s,UINT32_C(0x240e04),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x240e0a): { /* jmp 0x240fe6 */ tick(s,UINT32_C(0x240e0a),3); s->ip=(sb(s,CS)+((UINT32_C(0x240fe6))&65535u));return; }
case UINT32_C(0x240e0d): { /* nop  */ tick(s,UINT32_C(0x240e0d),1);  }
case UINT32_C(0x240e0e): { /* jmp 0x240d7e */ tick(s,UINT32_C(0x240e0e),3); s->ip=(sb(s,CS)+((UINT32_C(0x240d7e))&65535u));return; }
case UINT32_C(0x240e11): { /* nop  */ tick(s,UINT32_C(0x240e11),1);  }
case UINT32_C(0x240e12): { /* mov di, 1 */ tick(s,UINT32_C(0x240e12),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240e15): { /* jmp 0x240e19 */ if(rd(s,UINT32_C(0x240e15),16)==0x9090){record_tick(s,UINT32_C(0x240e15));record_tick(s,UINT32_C(0x240e16));s->ip=UINT32_C(0x240e17);return;}tick(s,UINT32_C(0x240e15),2); s->ip=(sb(s,CS)+((UINT32_C(0x240e19))&65535u));return; }
case UINT32_C(0x240e17): { /* nop  */ tick(s,UINT32_C(0x240e17),1);  }
case UINT32_C(0x240e18): { /* inc di */ tick(s,UINT32_C(0x240e18),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240e19): { /* cmp word ptr [0x72de], di */ tick(s,UINT32_C(0x240e19),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x72de))&65535u)),16),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x240e1d): { /* jae 0x240e22 */ tick(s,UINT32_C(0x240e1d),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x240e22))&65535u));return;} }
case UINT32_C(0x240e1f): { /* jmp 0x240eb0 */ tick(s,UINT32_C(0x240e1f),3); s->ip=(sb(s,CS)+((UINT32_C(0x240eb0))&65535u));return; }
case UINT32_C(0x240e22): { /* mov es, word ptr [0x6bf2] */ tick(s,UINT32_C(0x240e22),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bf2))&65535u)),16)); }
case UINT32_C(0x240e26): { /* mov bx, word ptr [0x72e6] */ tick(s,UINT32_C(0x240e26),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x72e6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240e2a): { /* add bx, di */ tick(s,UINT32_C(0x240e2a),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240e2c): { /* shl bx, 2 */ tick(s,UINT32_C(0x240e2c),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240e2f): { /* push word ptr es:[bx + 0x466] */ tick(s,UINT32_C(0x240e2f),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x466) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x240e34): { /* push word ptr es:[bx + 0x464] */ tick(s,UINT32_C(0x240e34),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x464) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x240e39): { /* lea ax, [bp - 0x80] */ tick(s,UINT32_C(0x240e39),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240e3c): { /* push ss */ tick(s,UINT32_C(0x240e3c),1); push(s,s->seg[2],16); }
case UINT32_C(0x240e3d): { /* push ax */ tick(s,UINT32_C(0x240e3d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240e3e): { /* lcall 0x290, 0x1376 */ tick(s,UINT32_C(0x240e3e),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1376);push(s,s->seg[CS],16);push(s,UINT32_C(0xe43),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240e43): { /* add sp, 8 */ tick(s,UINT32_C(0x240e43),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240e46): { /* or ax, ax */ tick(s,UINT32_C(0x240e46),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240e48): { /* jne 0x240eac */ tick(s,UINT32_C(0x240e48),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240eac))&65535u));return;} }
case UINT32_C(0x240e4a): { /* mov ax, word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x240e4a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240e4e): { /* sub ax, 0x65c */ tick(s,UINT32_C(0x240e4e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x65c),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240e51): { /* cmp ax, 2 */ tick(s,UINT32_C(0x240e51),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x240e54): { /* jl 0x240e6f */ tick(s,UINT32_C(0x240e54),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x240e6f))&65535u));return;} }
case UINT32_C(0x240e56): { /* les bx, ptr [bp - 0x8a] */ tick(s,UINT32_C(0x240e56),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240e5a): { /* cmp byte ptr es:[bx - 1], 0x26 */ tick(s,UINT32_C(0x240e5a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x26),v=alu(s,2,a,b,8); }
case UINT32_C(0x240e5f): { /* jne 0x240e6f */ tick(s,UINT32_C(0x240e5f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240e6f))&65535u));return;} }
case UINT32_C(0x240e61): { /* cmp byte ptr es:[bx - 2], 0x26 */ tick(s,UINT32_C(0x240e61),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xfffffffe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x26),v=alu(s,2,a,b,8); }
case UINT32_C(0x240e66): { /* jne 0x240e6f */ tick(s,UINT32_C(0x240e66),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240e6f))&65535u));return;} }
case UINT32_C(0x240e68): { /* lea ax, [bx - 2] */ tick(s,UINT32_C(0x240e68),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240e6b): { /* mov word ptr [bp - 0x8a], ax */ tick(s,UINT32_C(0x240e6b),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240e6f): { /* les bx, ptr [bp - 0x8a] */ tick(s,UINT32_C(0x240e6f),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240e73): { /* inc word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x240e73),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x240e77): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x240e77),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x240e7b): { /* lea ax, [di + 0x24] */ tick(s,UINT32_C(0x240e7b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x24) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240e7e): { /* les bx, ptr [bp - 0x8a] */ tick(s,UINT32_C(0x240e7e),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240e82): { /* inc word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x240e82),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x240e86): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x240e86),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x240e89): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240e89),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240e8d): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x240e8d),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240e92): { /* cmp byte ptr es:[bx], 0x26 */ tick(s,UINT32_C(0x240e92),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x26),v=alu(s,2,a,b,8); }
case UINT32_C(0x240e96): { /* jne 0x240ea9 */ tick(s,UINT32_C(0x240e96),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240ea9))&65535u));return;} }
case UINT32_C(0x240e98): { /* cmp byte ptr es:[bx + 1], 0x26 */ tick(s,UINT32_C(0x240e98),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x26),v=alu(s,2,a,b,8); }
case UINT32_C(0x240e9d): { /* jne 0x240ea9 */ tick(s,UINT32_C(0x240e9d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240ea9))&65535u));return;} }
case UINT32_C(0x240e9f): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240e9f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240ea3): { /* add word ptr es:[0x2d50], 2 */ tick(s,UINT32_C(0x240ea3),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x240ea9): { /* jmp 0x240fe6 */ tick(s,UINT32_C(0x240ea9),3); s->ip=(sb(s,CS)+((UINT32_C(0x240fe6))&65535u));return; }
case UINT32_C(0x240eac): { /* jmp 0x240e18 */ tick(s,UINT32_C(0x240eac),3); s->ip=(sb(s,CS)+((UINT32_C(0x240e18))&65535u));return; }
case UINT32_C(0x240eaf): { /* nop  */ tick(s,UINT32_C(0x240eaf),1);  }
case UINT32_C(0x240eb0): { /* cmp byte ptr [bp - 0x8c], 0 */ tick(s,UINT32_C(0x240eb0),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x240eb5): { /* jne 0x240eba */ tick(s,UINT32_C(0x240eb5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240eba))&65535u));return;} }
case UINT32_C(0x240eb7): { /* jmp 0x240f96 */ tick(s,UINT32_C(0x240eb7),3); s->ip=(sb(s,CS)+((UINT32_C(0x240f96))&65535u));return; }
case UINT32_C(0x240eba): { /* cmp word ptr [0x72de], 0x5a */ tick(s,UINT32_C(0x240eba),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x72de))&65535u)),16),b=UINT32_C(0x5a),v=alu(s,2,a,b,16); }
case UINT32_C(0x240ebf): { /* jae 0x240edd */ tick(s,UINT32_C(0x240ebf),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x240edd))&65535u));return;} }
case UINT32_C(0x240ec1): { /* lea ax, [bp - 0x80] */ tick(s,UINT32_C(0x240ec1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240ec4): { /* push ss */ tick(s,UINT32_C(0x240ec4),1); push(s,s->seg[2],16); }
case UINT32_C(0x240ec5): { /* push ax */ tick(s,UINT32_C(0x240ec5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240ec6): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x240ec6),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0xecb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240ecb): { /* add sp, 4 */ tick(s,UINT32_C(0x240ecb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240ece): { /* mov cx, word ptr [0x72e2] */ tick(s,UINT32_C(0x240ece),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x72e2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240ed2): { /* sub cx, 0 */ tick(s,UINT32_C(0x240ed2),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240ed6): { /* add ax, cx */ tick(s,UINT32_C(0x240ed6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240ed8): { /* cmp ax, 0x462 */ tick(s,UINT32_C(0x240ed8),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x462),v=alu(s,2,a,b,16); }
case UINT32_C(0x240edb): { /* jbe 0x240eec */ tick(s,UINT32_C(0x240edb),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x240eec))&65535u));return;} }
case UINT32_C(0x240edd): { /* mov es, word ptr [0x6bfc] */ tick(s,UINT32_C(0x240edd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bfc))&65535u)),16)); }
case UINT32_C(0x240ee1): { /* mov word ptr es:[0x96], 0x7d */ tick(s,UINT32_C(0x240ee1),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x7d),16); }
case UINT32_C(0x240ee8): { /* jmp 0x2411c2 */ tick(s,UINT32_C(0x240ee8),3); s->ip=(sb(s,CS)+((UINT32_C(0x2411c2))&65535u));return; }
case UINT32_C(0x240eeb): { /* nop  */ tick(s,UINT32_C(0x240eeb),1);  }
case UINT32_C(0x240eec): { /* lea ax, [bp - 0x80] */ tick(s,UINT32_C(0x240eec),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240eef): { /* push ss */ tick(s,UINT32_C(0x240eef),1); push(s,s->seg[2],16); }
case UINT32_C(0x240ef0): { /* push ax */ tick(s,UINT32_C(0x240ef0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240ef1): { /* push word ptr [0x72e4] */ tick(s,UINT32_C(0x240ef1),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x72e4))&65535u)),16),16); }
case UINT32_C(0x240ef5): { /* push word ptr [0x72e2] */ tick(s,UINT32_C(0x240ef5),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x72e2))&65535u)),16),16); }
case UINT32_C(0x240ef9): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x240ef9),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0xefe),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240efe): { /* add sp, 8 */ tick(s,UINT32_C(0x240efe),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240f01): { /* mov ax, word ptr [0x72e2] */ tick(s,UINT32_C(0x240f01),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x72e2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240f04): { /* mov dx, word ptr [0x72e4] */ tick(s,UINT32_C(0x240f04),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x72e4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240f08): { /* mov es, word ptr [0x6bf2] */ tick(s,UINT32_C(0x240f08),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bf2))&65535u)),16)); }
case UINT32_C(0x240f0c): { /* inc word ptr [0x72de] */ tick(s,UINT32_C(0x240f0c),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x72de))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x72de))&65535u)),v,16); }
case UINT32_C(0x240f10): { /* mov bx, word ptr [0x72de] */ tick(s,UINT32_C(0x240f10),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x72de))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240f14): { /* add bx, word ptr [0x72e6] */ tick(s,UINT32_C(0x240f14),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x72e6))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240f18): { /* shl bx, 2 */ tick(s,UINT32_C(0x240f18),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240f1b): { /* mov word ptr es:[bx + 0x464], ax */ tick(s,UINT32_C(0x240f1b),5); wr(s,(sb(s,0)+((UINT32_C(0x464) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240f20): { /* mov word ptr es:[bx + 0x466], dx */ tick(s,UINT32_C(0x240f20),5); wr(s,(sb(s,0)+((UINT32_C(0x466) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240f25): { /* push dx */ tick(s,UINT32_C(0x240f25),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240f26): { /* push ax */ tick(s,UINT32_C(0x240f26),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240f27): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x240f27),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0xf2c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240f2c): { /* add sp, 4 */ tick(s,UINT32_C(0x240f2c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240f2f): { /* inc ax */ tick(s,UINT32_C(0x240f2f),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240f30): { /* add word ptr [0x72e2], ax */ tick(s,UINT32_C(0x240f30),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x72e2))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x72e2))&65535u)),v,16); }
case UINT32_C(0x240f34): { /* mov ax, word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x240f34),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240f38): { /* sub ax, 0x65c */ tick(s,UINT32_C(0x240f38),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x65c),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240f3b): { /* cmp ax, 2 */ tick(s,UINT32_C(0x240f3b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x240f3e): { /* jl 0x240f59 */ tick(s,UINT32_C(0x240f3e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x240f59))&65535u));return;} }
case UINT32_C(0x240f40): { /* les bx, ptr [bp - 0x8a] */ tick(s,UINT32_C(0x240f40),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240f44): { /* cmp byte ptr es:[bx - 1], 0x26 */ tick(s,UINT32_C(0x240f44),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x26),v=alu(s,2,a,b,8); }
case UINT32_C(0x240f49): { /* jne 0x240f59 */ tick(s,UINT32_C(0x240f49),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240f59))&65535u));return;} }
case UINT32_C(0x240f4b): { /* cmp byte ptr es:[bx - 2], 0x26 */ tick(s,UINT32_C(0x240f4b),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xfffffffe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x26),v=alu(s,2,a,b,8); }
case UINT32_C(0x240f50): { /* jne 0x240f59 */ tick(s,UINT32_C(0x240f50),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240f59))&65535u));return;} }
case UINT32_C(0x240f52): { /* lea ax, [bx - 2] */ tick(s,UINT32_C(0x240f52),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240f55): { /* mov word ptr [bp - 0x8a], ax */ tick(s,UINT32_C(0x240f55),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240f59): { /* les bx, ptr [bp - 0x8a] */ tick(s,UINT32_C(0x240f59),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240f5d): { /* inc word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x240f5d),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x240f61): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x240f61),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x240f65): { /* lea ax, [di + 0x24] */ tick(s,UINT32_C(0x240f65),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x24) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240f68): { /* les bx, ptr [bp - 0x8a] */ tick(s,UINT32_C(0x240f68),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240f6c): { /* inc word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x240f6c),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x240f70): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x240f70),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x240f73): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240f73),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240f77): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x240f77),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240f7c): { /* cmp byte ptr es:[bx], 0x26 */ tick(s,UINT32_C(0x240f7c),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x26),v=alu(s,2,a,b,8); }
case UINT32_C(0x240f80): { /* jne 0x240f93 */ tick(s,UINT32_C(0x240f80),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240f93))&65535u));return;} }
case UINT32_C(0x240f82): { /* cmp byte ptr es:[bx + 1], 0x26 */ tick(s,UINT32_C(0x240f82),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x26),v=alu(s,2,a,b,8); }
case UINT32_C(0x240f87): { /* jne 0x240f93 */ tick(s,UINT32_C(0x240f87),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240f93))&65535u));return;} }
case UINT32_C(0x240f89): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240f89),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240f8d): { /* add word ptr es:[0x2d50], 2 */ tick(s,UINT32_C(0x240f8d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x240f93): { /* jmp 0x240fe6 */ if(rd(s,UINT32_C(0x240f93),16)==0x9090){record_tick(s,UINT32_C(0x240f93));record_tick(s,UINT32_C(0x240f94));s->ip=UINT32_C(0x240f95);return;}tick(s,UINT32_C(0x240f93),2); s->ip=(sb(s,CS)+((UINT32_C(0x240fe6))&65535u));return; }
case UINT32_C(0x240f95): { /* nop  */ tick(s,UINT32_C(0x240f95),1);  }
case UINT32_C(0x240f96): { /* lea ax, [bp - 0x80] */ tick(s,UINT32_C(0x240f96),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240f99): { /* push ss */ tick(s,UINT32_C(0x240f99),1); push(s,s->seg[2],16); }
case UINT32_C(0x240f9a): { /* push ax */ tick(s,UINT32_C(0x240f9a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240f9b): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x240f9b),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0xfa0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240fa0): { /* add sp, 4 */ tick(s,UINT32_C(0x240fa0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240fa3): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240fa3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240fa7): { /* sub word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x240fa7),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x240fac): { /* mov di, 1 */ tick(s,UINT32_C(0x240fac),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240faf): { /* jmp 0x240fb3 */ if(rd(s,UINT32_C(0x240faf),16)==0x9090){record_tick(s,UINT32_C(0x240faf));record_tick(s,UINT32_C(0x240fb0));s->ip=UINT32_C(0x240fb1);return;}tick(s,UINT32_C(0x240faf),2); s->ip=(sb(s,CS)+((UINT32_C(0x240fb3))&65535u));return; }
case UINT32_C(0x240fb1): { /* nop  */ tick(s,UINT32_C(0x240fb1),1);  }
case UINT32_C(0x240fb2): { /* inc di */ tick(s,UINT32_C(0x240fb2),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240fb3): { /* lea ax, [bp - 0x80] */ tick(s,UINT32_C(0x240fb3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240fb6): { /* push ss */ tick(s,UINT32_C(0x240fb6),1); push(s,s->seg[2],16); }
case UINT32_C(0x240fb7): { /* push ax */ tick(s,UINT32_C(0x240fb7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x240fb8): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x240fb8),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0xfbd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x240fbd): { /* add sp, 4 */ tick(s,UINT32_C(0x240fbd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x240fc0): { /* cmp ax, di */ tick(s,UINT32_C(0x240fc0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x240fc2): { /* jb 0x240fe6 */ tick(s,UINT32_C(0x240fc2),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x240fe6))&65535u));return;} }
case UINT32_C(0x240fc4): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240fc4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240fc8): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x240fc8),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240fcd): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x240fcd),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240fd0): { /* les bx, ptr [bp - 0x8a] */ tick(s,UINT32_C(0x240fd0),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240fd4): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x240fd4),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x240fd7): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240fd7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240fdb): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x240fdb),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x240fe0): { /* inc word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x240fe0),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x240fe4): { /* jmp 0x240fb2 */ if(rd(s,UINT32_C(0x240fe4),16)==0x9090){record_tick(s,UINT32_C(0x240fe4));record_tick(s,UINT32_C(0x240fe5));s->ip=UINT32_C(0x240fe6);return;}tick(s,UINT32_C(0x240fe4),2); s->ip=(sb(s,CS)+((UINT32_C(0x240fb2))&65535u));return; }
case UINT32_C(0x240fe6): { /* jmp 0x2411be */ tick(s,UINT32_C(0x240fe6),3); s->ip=(sb(s,CS)+((UINT32_C(0x2411be))&65535u));return; }
case UINT32_C(0x240fe9): { /* nop  */ tick(s,UINT32_C(0x240fe9),1);  }
case UINT32_C(0x240fea): { /* mov es, word ptr [0x6bea] */ tick(s,UINT32_C(0x240fea),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bea))&65535u)),16)); }
case UINT32_C(0x240fee): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x240fee),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x240ff3): { /* cmp byte ptr es:[bx], 0x5c */ tick(s,UINT32_C(0x240ff3),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x240ff7): { /* je 0x240ffc */ tick(s,UINT32_C(0x240ff7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x240ffc))&65535u));return;} }
case UINT32_C(0x240ff9): { /* jmp 0x241182 */ tick(s,UINT32_C(0x240ff9),3); s->ip=(sb(s,CS)+((UINT32_C(0x241182))&65535u));return; }
case UINT32_C(0x240ffc): { /* mov al, byte ptr es:[bx + 1] */ tick(s,UINT32_C(0x240ffc),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x241000);return;
default: fail(s,"untranslated instruction address"); }}
