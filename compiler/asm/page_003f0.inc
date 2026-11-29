static void page_3f0(CPU *s) { switch(s->ip) {
case UINT32_C(0x3f0000): { /* mov ch, 0x1f */ tick(s,UINT32_C(0x3f0000),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1f)) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x3f0002);return;
case UINT32_C(0x3f0001): { /* pop ds */ tick(s,UINT32_C(0x3f0001),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3f0002): { /* retf  */ tick(s,UINT32_C(0x3f0002),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3f0003): { /* nop  */ tick(s,UINT32_C(0x3f0003),1);  }
case UINT32_C(0x3f0004): { /* push di */ tick(s,UINT32_C(0x3f0004),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3f0005): { /* push si */ tick(s,UINT32_C(0x3f0005),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3f0006): { /* push ds */ tick(s,UINT32_C(0x3f0006),1); push(s,s->seg[3],16); }
case UINT32_C(0x3f0007): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3f0007),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f000a): { /* mov ds, ax */ tick(s,UINT32_C(0x3f000a),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3f000c): { /* lcall 0x1d0, 0x384 */ tick(s,UINT32_C(0x3f000c),5); uint32_t selector=UINT32_C(0x1d0),offset=UINT32_C(0x384);push(s,s->seg[CS],16);push(s,UINT32_C(0x11),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3f0011): { /* mov es, word ptr [0x6f5a] */ tick(s,UINT32_C(0x3f0011),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f5a))&65535u)),16)); }
case UINT32_C(0x3f0015): { /* mov byte ptr es:[0x98], 2 */ tick(s,UINT32_C(0x3f0015),6); wr(s,(sb(s,0)+((UINT32_C(0x98))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x3f001b): { /* mov es, word ptr [0x6f5c] */ tick(s,UINT32_C(0x3f001b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f5c))&65535u)),16)); }
case UINT32_C(0x3f001f): { /* mov word ptr es:[6], 0 */ tick(s,UINT32_C(0x3f001f),7); wr(s,(sb(s,0)+((UINT32_C(0x6))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3f0026): { /* mov es, word ptr [0x6f5e] */ tick(s,UINT32_C(0x3f0026),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f5e))&65535u)),16)); }
case UINT32_C(0x3f002a): { /* cmp word ptr es:[0x1656], 0x3e8 */ tick(s,UINT32_C(0x3f002a),7); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1656))&65535u)),16),b=UINT32_C(0x3e8),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f0031): { /* jbe 0x3f0038 */ tick(s,UINT32_C(0x3f0031),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3f0038))&65535u));return;} }
case UINT32_C(0x3f0033): { /* mov di, 5 */ tick(s,UINT32_C(0x3f0033),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x5)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f0036): { /* jmp 0x3f0065 */ if(rd(s,UINT32_C(0x3f0036),16)==0x9090){record_tick(s,UINT32_C(0x3f0036));record_tick(s,UINT32_C(0x3f0037));s->ip=UINT32_C(0x3f0038);return;}tick(s,UINT32_C(0x3f0036),2); s->ip=(sb(s,CS)+((UINT32_C(0x3f0065))&65535u));return; }
case UINT32_C(0x3f0038): { /* cmp word ptr es:[0x1656], 0x64 */ tick(s,UINT32_C(0x3f0038),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1656))&65535u)),16),b=UINT32_C(0x64),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f003e): { /* jbe 0x3f0046 */ tick(s,UINT32_C(0x3f003e),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3f0046))&65535u));return;} }
case UINT32_C(0x3f0040): { /* mov di, 4 */ tick(s,UINT32_C(0x3f0040),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f0043): { /* jmp 0x3f0064 */ if(rd(s,UINT32_C(0x3f0043),16)==0x9090){record_tick(s,UINT32_C(0x3f0043));record_tick(s,UINT32_C(0x3f0044));s->ip=UINT32_C(0x3f0045);return;}tick(s,UINT32_C(0x3f0043),2); s->ip=(sb(s,CS)+((UINT32_C(0x3f0064))&65535u));return; }
case UINT32_C(0x3f0045): { /* nop  */ tick(s,UINT32_C(0x3f0045),1);  }
case UINT32_C(0x3f0046): { /* cmp word ptr es:[0x1656], 0xa */ tick(s,UINT32_C(0x3f0046),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1656))&65535u)),16),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f004c): { /* jbe 0x3f0054 */ tick(s,UINT32_C(0x3f004c),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3f0054))&65535u));return;} }
case UINT32_C(0x3f004e): { /* mov di, 3 */ tick(s,UINT32_C(0x3f004e),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f0051): { /* jmp 0x3f0064 */ if(rd(s,UINT32_C(0x3f0051),16)==0x9090){record_tick(s,UINT32_C(0x3f0051));record_tick(s,UINT32_C(0x3f0052));s->ip=UINT32_C(0x3f0053);return;}tick(s,UINT32_C(0x3f0051),2); s->ip=(sb(s,CS)+((UINT32_C(0x3f0064))&65535u));return; }
case UINT32_C(0x3f0053): { /* nop  */ tick(s,UINT32_C(0x3f0053),1);  }
case UINT32_C(0x3f0054): { /* cmp word ptr es:[0x1656], 0 */ tick(s,UINT32_C(0x3f0054),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1656))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f005a): { /* je 0x3f0062 */ tick(s,UINT32_C(0x3f005a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3f0062))&65535u));return;} }
case UINT32_C(0x3f005c): { /* mov di, 2 */ tick(s,UINT32_C(0x3f005c),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f005f): { /* jmp 0x3f0064 */ if(rd(s,UINT32_C(0x3f005f),16)==0x9090){record_tick(s,UINT32_C(0x3f005f));record_tick(s,UINT32_C(0x3f0060));s->ip=UINT32_C(0x3f0061);return;}tick(s,UINT32_C(0x3f005f),2); s->ip=(sb(s,CS)+((UINT32_C(0x3f0064))&65535u));return; }
case UINT32_C(0x3f0061): { /* nop  */ tick(s,UINT32_C(0x3f0061),1);  }
case UINT32_C(0x3f0062): { /* sub di, di */ tick(s,UINT32_C(0x3f0062),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f0064): { /* dec di */ tick(s,UINT32_C(0x3f0064),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f0065): { /* mov si, 1 */ tick(s,UINT32_C(0x3f0065),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f0068): { /* jmp 0x3f006b */ if(rd(s,UINT32_C(0x3f0068),16)==0x9090){record_tick(s,UINT32_C(0x3f0068));record_tick(s,UINT32_C(0x3f0069));s->ip=UINT32_C(0x3f006a);return;}tick(s,UINT32_C(0x3f0068),2); s->ip=(sb(s,CS)+((UINT32_C(0x3f006b))&65535u));return; }
case UINT32_C(0x3f006a): { /* inc si */ tick(s,UINT32_C(0x3f006a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f006b): { /* cmp si, 4 */ tick(s,UINT32_C(0x3f006b),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f006e): { /* jge 0x3f00d6 */ tick(s,UINT32_C(0x3f006e),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3f00d6))&65535u));return;} }
case UINT32_C(0x3f0070): { /* mov es, word ptr [0x6f5e] */ tick(s,UINT32_C(0x3f0070),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f5e))&65535u)),16)); }
case UINT32_C(0x3f0074): { /* mov bx, si */ tick(s,UINT32_C(0x3f0074),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f0076): { /* shl bx, 1 */ tick(s,UINT32_C(0x3f0076),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f0078): { /* cmp word ptr es:[bx + 0x1656], 0x3e8 */ tick(s,UINT32_C(0x3f0078),7); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1656) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3e8),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f007f): { /* jbe 0x3f0086 */ tick(s,UINT32_C(0x3f007f),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3f0086))&65535u));return;} }
case UINT32_C(0x3f0081): { /* mov ax, 5 */ tick(s,UINT32_C(0x3f0081),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x5)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f0084): { /* jmp 0x3f00be */ if(rd(s,UINT32_C(0x3f0084),16)==0x9090){record_tick(s,UINT32_C(0x3f0084));record_tick(s,UINT32_C(0x3f0085));s->ip=UINT32_C(0x3f0086);return;}tick(s,UINT32_C(0x3f0084),2); s->ip=(sb(s,CS)+((UINT32_C(0x3f00be))&65535u));return; }
case UINT32_C(0x3f0086): { /* mov bx, si */ tick(s,UINT32_C(0x3f0086),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f0088): { /* shl bx, 1 */ tick(s,UINT32_C(0x3f0088),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f008a): { /* cmp word ptr es:[bx + 0x1656], 0x64 */ tick(s,UINT32_C(0x3f008a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1656) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x64),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f0090): { /* jbe 0x3f0098 */ tick(s,UINT32_C(0x3f0090),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3f0098))&65535u));return;} }
case UINT32_C(0x3f0092): { /* mov ax, 4 */ tick(s,UINT32_C(0x3f0092),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f0095): { /* jmp 0x3f00be */ if(rd(s,UINT32_C(0x3f0095),16)==0x9090){record_tick(s,UINT32_C(0x3f0095));record_tick(s,UINT32_C(0x3f0096));s->ip=UINT32_C(0x3f0097);return;}tick(s,UINT32_C(0x3f0095),2); s->ip=(sb(s,CS)+((UINT32_C(0x3f00be))&65535u));return; }
case UINT32_C(0x3f0097): { /* nop  */ tick(s,UINT32_C(0x3f0097),1);  }
case UINT32_C(0x3f0098): { /* mov bx, si */ tick(s,UINT32_C(0x3f0098),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f009a): { /* shl bx, 1 */ tick(s,UINT32_C(0x3f009a),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f009c): { /* cmp word ptr es:[bx + 0x1656], 0xa */ tick(s,UINT32_C(0x3f009c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1656) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f00a2): { /* jbe 0x3f00aa */ tick(s,UINT32_C(0x3f00a2),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3f00aa))&65535u));return;} }
case UINT32_C(0x3f00a4): { /* mov ax, 3 */ tick(s,UINT32_C(0x3f00a4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f00a7): { /* jmp 0x3f00be */ if(rd(s,UINT32_C(0x3f00a7),16)==0x9090){record_tick(s,UINT32_C(0x3f00a7));record_tick(s,UINT32_C(0x3f00a8));s->ip=UINT32_C(0x3f00a9);return;}tick(s,UINT32_C(0x3f00a7),2); s->ip=(sb(s,CS)+((UINT32_C(0x3f00be))&65535u));return; }
case UINT32_C(0x3f00a9): { /* nop  */ tick(s,UINT32_C(0x3f00a9),1);  }
case UINT32_C(0x3f00aa): { /* mov bx, si */ tick(s,UINT32_C(0x3f00aa),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f00ac): { /* shl bx, 1 */ tick(s,UINT32_C(0x3f00ac),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f00ae): { /* cmp word ptr es:[bx + 0x1656], 0 */ tick(s,UINT32_C(0x3f00ae),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1656) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f00b4): { /* je 0x3f00bc */ tick(s,UINT32_C(0x3f00b4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3f00bc))&65535u));return;} }
case UINT32_C(0x3f00b6): { /* mov ax, 2 */ tick(s,UINT32_C(0x3f00b6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f00b9): { /* jmp 0x3f00be */ if(rd(s,UINT32_C(0x3f00b9),16)==0x9090){record_tick(s,UINT32_C(0x3f00b9));record_tick(s,UINT32_C(0x3f00ba));s->ip=UINT32_C(0x3f00bb);return;}tick(s,UINT32_C(0x3f00b9),2); s->ip=(sb(s,CS)+((UINT32_C(0x3f00be))&65535u));return; }
case UINT32_C(0x3f00bb): { /* nop  */ tick(s,UINT32_C(0x3f00bb),1);  }
case UINT32_C(0x3f00bc): { /* sub ax, ax */ tick(s,UINT32_C(0x3f00bc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f00be): { /* add di, ax */ tick(s,UINT32_C(0x3f00be),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f00c0): { /* sub ax, ax */ tick(s,UINT32_C(0x3f00c0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f00c2): { /* mov bx, si */ tick(s,UINT32_C(0x3f00c2),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f00c4): { /* shl bx, 1 */ tick(s,UINT32_C(0x3f00c4),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f00c6): { /* mov word ptr es:[bx + 0x1656], ax */ tick(s,UINT32_C(0x3f00c6),5); wr(s,(sb(s,0)+((UINT32_C(0x1656) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3f00cb): { /* mov es, word ptr [0x6f5c] */ tick(s,UINT32_C(0x3f00cb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f5c))&65535u)),16)); }
case UINT32_C(0x3f00cf): { /* mov word ptr es:[bx + 6], ax */ tick(s,UINT32_C(0x3f00cf),5); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3f00d4): { /* jmp 0x3f006a */ if(rd(s,UINT32_C(0x3f00d4),16)==0x9090){record_tick(s,UINT32_C(0x3f00d4));record_tick(s,UINT32_C(0x3f00d5));s->ip=UINT32_C(0x3f00d6);return;}tick(s,UINT32_C(0x3f00d4),2); s->ip=(sb(s,CS)+((UINT32_C(0x3f006a))&65535u));return; }
case UINT32_C(0x3f00d6): { /* lea ax, [di + 1] */ tick(s,UINT32_C(0x3f00d6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f00d9): { /* mov es, word ptr [0x6f60] */ tick(s,UINT32_C(0x3f00d9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f60))&65535u)),16)); }
case UINT32_C(0x3f00dd): { /* mov word ptr es:[0x33ce], ax */ tick(s,UINT32_C(0x3f00dd),4); wr(s,(sb(s,0)+((UINT32_C(0x33ce))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3f00e1): { /* add al, 3 */ tick(s,UINT32_C(0x3f00e1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f00e3): { /* and ax, 7 */ tick(s,UINT32_C(0x3f00e3),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f00e6): { /* sub ax, 8 */ tick(s,UINT32_C(0x3f00e6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f00e9): { /* neg ax */ tick(s,UINT32_C(0x3f00e9),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f00eb): { /* mov di, ax */ tick(s,UINT32_C(0x3f00eb),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f00ed): { /* mov es, word ptr [0x6f62] */ tick(s,UINT32_C(0x3f00ed),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f62))&65535u)),16)); }
case UINT32_C(0x3f00f1): { /* mov byte ptr es:[di + 0x33d4], 0 */ tick(s,UINT32_C(0x3f00f1),6); wr(s,(sb(s,0)+((UINT32_C(0x33d4) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3f00f7): { /* mov bx, di */ tick(s,UINT32_C(0x3f00f7),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f00f9): { /* mov es, word ptr [0x6f60] */ tick(s,UINT32_C(0x3f00f9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f60))&65535u)),16)); }
case UINT32_C(0x3f00fd): { /* add bx, word ptr es:[0x33ce] */ tick(s,UINT32_C(0x3f00fd),5); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x33ce))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f0102): { /* mov es, word ptr [0x6f64] */ tick(s,UINT32_C(0x3f0102),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f64))&65535u)),16)); }
case UINT32_C(0x3f0106): { /* mov byte ptr es:[bx + 0x33e7], 0 */ tick(s,UINT32_C(0x3f0106),6); wr(s,(sb(s,0)+((UINT32_C(0x33e7) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3f010c): { /* push es */ tick(s,UINT32_C(0x3f010c),1); push(s,s->seg[0],16); }
case UINT32_C(0x3f010d): { /* push 0x33de */ tick(s,UINT32_C(0x3f010d),3); push(s,UINT32_C(0x33de),16); }
case UINT32_C(0x3f0110): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x3f0110),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x115),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3f0115): { /* add sp, 4 */ tick(s,UINT32_C(0x3f0115),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f0118): { /* dec ax */ tick(s,UINT32_C(0x3f0118),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f0119): { /* mov es, word ptr [0x6f66] */ tick(s,UINT32_C(0x3f0119),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f66))&65535u)),16)); }
case UINT32_C(0x3f011d): { /* mov word ptr es:[0x52], ax */ tick(s,UINT32_C(0x3f011d),4); wr(s,(sb(s,0)+((UINT32_C(0x52))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3f0121): { /* mov es, word ptr [0x6f68] */ tick(s,UINT32_C(0x3f0121),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f68))&65535u)),16)); }
case UINT32_C(0x3f0125): { /* mov word ptr es:[0x33d0], 6 */ tick(s,UINT32_C(0x3f0125),7); wr(s,(sb(s,0)+((UINT32_C(0x33d0))&65535u)),UINT32_C(0x6),16); }
case UINT32_C(0x3f012c): { /* mov word ptr es:[0x33d2], 0x338 */ tick(s,UINT32_C(0x3f012c),7); wr(s,(sb(s,0)+((UINT32_C(0x33d2))&65535u)),UINT32_C(0x338),16); }
case UINT32_C(0x3f0133): { /* mov es, word ptr [0x6f6a] */ tick(s,UINT32_C(0x3f0133),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f6a))&65535u)),16)); }
case UINT32_C(0x3f0137): { /* mov word ptr es:[0x33c8], 0x1656 */ tick(s,UINT32_C(0x3f0137),7); wr(s,(sb(s,0)+((UINT32_C(0x33c8))&65535u)),UINT32_C(0x1656),16); }
case UINT32_C(0x3f013e): { /* mov word ptr es:[0x33ca], 0x338 */ tick(s,UINT32_C(0x3f013e),7); wr(s,(sb(s,0)+((UINT32_C(0x33ca))&65535u)),UINT32_C(0x338),16); }
case UINT32_C(0x3f0145): { /* sub ax, ax */ tick(s,UINT32_C(0x3f0145),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f0147): { /* mov es, word ptr [0x6f6c] */ tick(s,UINT32_C(0x3f0147),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f6c))&65535u)),16)); }
case UINT32_C(0x3f014b): { /* mov word ptr es:[0x3486], ax */ tick(s,UINT32_C(0x3f014b),4); wr(s,(sb(s,0)+((UINT32_C(0x3486))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3f014f): { /* mov es, word ptr [0x6f6e] */ tick(s,UINT32_C(0x3f014f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f6e))&65535u)),16)); }
case UINT32_C(0x3f0153): { /* mov word ptr es:[0x3436], ax */ tick(s,UINT32_C(0x3f0153),4); wr(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3f0157): { /* mov es, word ptr [0x6f70] */ tick(s,UINT32_C(0x3f0157),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f70))&65535u)),16)); }
case UINT32_C(0x3f015b): { /* mov ax, word ptr es:[0x3494] */ tick(s,UINT32_C(0x3f015b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3494))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f015f): { /* mov es, word ptr [0x6f72] */ tick(s,UINT32_C(0x3f015f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f72))&65535u)),16)); }
case UINT32_C(0x3f0163): { /* mov word ptr es:[0x28d8], ax */ tick(s,UINT32_C(0x3f0163),4); wr(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3f0167): { /* cmp ax, 2 */ tick(s,UINT32_C(0x3f0167),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f016a): { /* jbe 0x3f0170 */ tick(s,UINT32_C(0x3f016a),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3f0170))&65535u));return;} }
case UINT32_C(0x3f016c): { /* mov al, 1 */ tick(s,UINT32_C(0x3f016c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f016e): { /* jmp 0x3f0172 */ if(rd(s,UINT32_C(0x3f016e),16)==0x9090){record_tick(s,UINT32_C(0x3f016e));record_tick(s,UINT32_C(0x3f016f));s->ip=UINT32_C(0x3f0170);return;}tick(s,UINT32_C(0x3f016e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3f0172))&65535u));return; }
case UINT32_C(0x3f0170): { /* sub al, al */ tick(s,UINT32_C(0x3f0170),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f0172): { /* mov es, word ptr [0x6f74] */ tick(s,UINT32_C(0x3f0172),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f74))&65535u)),16)); }
case UINT32_C(0x3f0176): { /* mov byte ptr es:[0xd30], al */ tick(s,UINT32_C(0x3f0176),4); wr(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3f017a): { /* mov es, word ptr [0x6f76] */ tick(s,UINT32_C(0x3f017a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f76))&65535u)),16)); }
case UINT32_C(0x3f017e): { /* mov al, byte ptr es:[0x94] */ tick(s,UINT32_C(0x3f017e),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x94))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f0182): { /* mov es, word ptr [0x6f78] */ tick(s,UINT32_C(0x3f0182),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f78))&65535u)),16)); }
case UINT32_C(0x3f0186): { /* mov byte ptr es:[0x3430], al */ tick(s,UINT32_C(0x3f0186),4); wr(s,(sb(s,0)+((UINT32_C(0x3430))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3f018a): { /* mov es, word ptr [0x6f7a] */ tick(s,UINT32_C(0x3f018a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f7a))&65535u)),16)); }
case UINT32_C(0x3f018e): { /* mov al, byte ptr es:[0x3180] */ tick(s,UINT32_C(0x3f018e),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3180))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f0192): { /* mov es, word ptr [0x6f7c] */ tick(s,UINT32_C(0x3f0192),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f7c))&65535u)),16)); }
case UINT32_C(0x3f0196): { /* mov byte ptr es:[0x3408], al */ tick(s,UINT32_C(0x3f0196),4); wr(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3f019a): { /* mov es, word ptr [0x6f7e] */ tick(s,UINT32_C(0x3f019a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f7e))&65535u)),16)); }
case UINT32_C(0x3f019e): { /* mov al, byte ptr es:[0x8f2] */ tick(s,UINT32_C(0x3f019e),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8f2))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f01a2): { /* mov es, word ptr [0x6f80] */ tick(s,UINT32_C(0x3f01a2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f80))&65535u)),16)); }
case UINT32_C(0x3f01a6): { /* mov byte ptr es:[0x3413], al */ tick(s,UINT32_C(0x3f01a6),4); wr(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3f01aa): { /* mov es, word ptr [0x6f82] */ tick(s,UINT32_C(0x3f01aa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f82))&65535u)),16)); }
case UINT32_C(0x3f01ae): { /* mov al, byte ptr es:[0x1783] */ tick(s,UINT32_C(0x3f01ae),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1783))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f01b2): { /* mov es, word ptr [0x6f84] */ tick(s,UINT32_C(0x3f01b2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f84))&65535u)),16)); }
case UINT32_C(0x3f01b6): { /* mov byte ptr es:[0x340b], al */ tick(s,UINT32_C(0x3f01b6),4); wr(s,(sb(s,0)+((UINT32_C(0x340b))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3f01ba): { /* mov es, word ptr [0x6f86] */ tick(s,UINT32_C(0x3f01ba),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f86))&65535u)),16)); }
case UINT32_C(0x3f01be): { /* mov al, byte ptr es:[0xd42] */ tick(s,UINT32_C(0x3f01be),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd42))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f01c2): { /* mov es, word ptr [0x6f88] */ tick(s,UINT32_C(0x3f01c2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f88))&65535u)),16)); }
case UINT32_C(0x3f01c6): { /* mov byte ptr es:[0x340c], al */ tick(s,UINT32_C(0x3f01c6),4); wr(s,(sb(s,0)+((UINT32_C(0x340c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3f01ca): { /* mov es, word ptr [0x6f8a] */ tick(s,UINT32_C(0x3f01ca),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f8a))&65535u)),16)); }
case UINT32_C(0x3f01ce): { /* mov al, byte ptr es:[0xa40] */ tick(s,UINT32_C(0x3f01ce),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa40))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f01d2): { /* mov es, word ptr [0x6f8c] */ tick(s,UINT32_C(0x3f01d2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f8c))&65535u)),16)); }
case UINT32_C(0x3f01d6): { /* mov byte ptr es:[0x341a], al */ tick(s,UINT32_C(0x3f01d6),4); wr(s,(sb(s,0)+((UINT32_C(0x341a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3f01da): { /* mov es, word ptr [0x6f8e] */ tick(s,UINT32_C(0x3f01da),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f8e))&65535u)),16)); }
case UINT32_C(0x3f01de): { /* mov al, byte ptr es:[0x9e] */ tick(s,UINT32_C(0x3f01de),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x9e))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f01e2): { /* mov es, word ptr [0x6f90] */ tick(s,UINT32_C(0x3f01e2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f90))&65535u)),16)); }
case UINT32_C(0x3f01e6): { /* mov byte ptr es:[0x3418], al */ tick(s,UINT32_C(0x3f01e6),4); wr(s,(sb(s,0)+((UINT32_C(0x3418))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3f01ea): { /* mov es, word ptr [0x6f92] */ tick(s,UINT32_C(0x3f01ea),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f92))&65535u)),16)); }
case UINT32_C(0x3f01ee): { /* mov al, byte ptr es:[0xd4c] */ tick(s,UINT32_C(0x3f01ee),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd4c))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f01f2): { /* mov es, word ptr [0x6f94] */ tick(s,UINT32_C(0x3f01f2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f94))&65535u)),16)); }
case UINT32_C(0x3f01f6): { /* mov byte ptr es:[0x3420], al */ tick(s,UINT32_C(0x3f01f6),4); wr(s,(sb(s,0)+((UINT32_C(0x3420))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3f01fa): { /* mov es, word ptr [0x6f96] */ tick(s,UINT32_C(0x3f01fa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f96))&65535u)),16)); }
case UINT32_C(0x3f01fe): { /* mov al, byte ptr es:[0x33f8] */ tick(s,UINT32_C(0x3f01fe),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x33f8))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f0202): { /* mov es, word ptr [0x6f98] */ tick(s,UINT32_C(0x3f0202),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f98))&65535u)),16)); }
case UINT32_C(0x3f0206): { /* mov byte ptr es:[0x3405], al */ tick(s,UINT32_C(0x3f0206),4); wr(s,(sb(s,0)+((UINT32_C(0x3405))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3f020a): { /* mov es, word ptr [0x6f9a] */ tick(s,UINT32_C(0x3f020a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f9a))&65535u)),16)); }
case UINT32_C(0x3f020e): { /* mov al, byte ptr es:[0x1784] */ tick(s,UINT32_C(0x3f020e),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1784))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f0212): { /* mov es, word ptr [0x6f9c] */ tick(s,UINT32_C(0x3f0212),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f9c))&65535u)),16)); }
case UINT32_C(0x3f0216): { /* mov byte ptr es:[0x340e], al */ tick(s,UINT32_C(0x3f0216),4); wr(s,(sb(s,0)+((UINT32_C(0x340e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3f021a): { /* mov es, word ptr [0x6f9e] */ tick(s,UINT32_C(0x3f021a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f9e))&65535u)),16)); }
case UINT32_C(0x3f021e): { /* mov al, byte ptr es:[0x2d0f] */ tick(s,UINT32_C(0x3f021e),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d0f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f0222): { /* mov es, word ptr [0x6fa0] */ tick(s,UINT32_C(0x3f0222),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fa0))&65535u)),16)); }
case UINT32_C(0x3f0226): { /* mov byte ptr es:[0x3422], al */ tick(s,UINT32_C(0x3f0226),4); wr(s,(sb(s,0)+((UINT32_C(0x3422))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3f022a): { /* push cs */ tick(s,UINT32_C(0x3f022a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3f022b): { /* call 0x3f0232 */ tick(s,UINT32_C(0x3f022b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3f0232))&65535u));push(s,UINT32_C(0x22e),16);s->ip=target;return; }
case UINT32_C(0x3f022e): { /* pop ds */ tick(s,UINT32_C(0x3f022e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3f022f): { /* pop si */ tick(s,UINT32_C(0x3f022f),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f0230): { /* pop di */ tick(s,UINT32_C(0x3f0230),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f0231): { /* retf  */ tick(s,UINT32_C(0x3f0231),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3f0232): { /* push ds */ tick(s,UINT32_C(0x3f0232),1); push(s,s->seg[3],16); }
case UINT32_C(0x3f0233): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3f0233),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f0236): { /* mov ds, ax */ tick(s,UINT32_C(0x3f0236),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3f0238): { /* mov es, word ptr [0x6fa2] */ tick(s,UINT32_C(0x3f0238),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fa2))&65535u)),16)); }
case UINT32_C(0x3f023c): { /* mov word ptr es:[0x3182], 0 */ tick(s,UINT32_C(0x3f023c),7); wr(s,(sb(s,0)+((UINT32_C(0x3182))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3f0243): { /* lcall 0x230, 0x3f8 */ tick(s,UINT32_C(0x3f0243),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x248),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3f0248): { /* mov es, word ptr [0x6fa4] */ tick(s,UINT32_C(0x3f0248),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fa4))&65535u)),16)); }
case UINT32_C(0x3f024c): { /* mov byte ptr es:[0x8fa], al */ tick(s,UINT32_C(0x3f024c),4); wr(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3f0250): { /* cmp byte ptr es:[0x8fa], 0x41 */ tick(s,UINT32_C(0x3f0250),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f0256): { /* jne 0x3f0278 */ tick(s,UINT32_C(0x3f0256),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3f0278))&65535u));return;} }
case UINT32_C(0x3f0258): { /* lcall 0x230, 0x3f8 */ tick(s,UINT32_C(0x3f0258),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x25d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3f025d): { /* sub ah, ah */ tick(s,UINT32_C(0x3f025d),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3f025f): { /* push ax */ tick(s,UINT32_C(0x3f025f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3f0260): { /* lcall 0x230, 0x1a2 */ tick(s,UINT32_C(0x3f0260),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1a2);push(s,s->seg[CS],16);push(s,UINT32_C(0x265),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3f0265): { /* add sp, 2 */ tick(s,UINT32_C(0x3f0265),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f0268): { /* lcall 0x230, 0x3f8 */ tick(s,UINT32_C(0x3f0268),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x26d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3f026d): { /* mov es, word ptr [0x6fa4] */ tick(s,UINT32_C(0x3f026d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fa4))&65535u)),16)); }
case UINT32_C(0x3f0271): { /* mov byte ptr es:[0x8fa], al */ tick(s,UINT32_C(0x3f0271),4); wr(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3f0275): { /* jmp 0x3f0250 */ if(rd(s,UINT32_C(0x3f0275),16)==0x9090){record_tick(s,UINT32_C(0x3f0275));record_tick(s,UINT32_C(0x3f0276));s->ip=UINT32_C(0x3f0277);return;}tick(s,UINT32_C(0x3f0275),2); s->ip=(sb(s,CS)+((UINT32_C(0x3f0250))&65535u));return; }
case UINT32_C(0x3f0277): { /* nop  */ tick(s,UINT32_C(0x3f0277),1);  }
case UINT32_C(0x3f0278): { /* mov al, byte ptr es:[0x8fa] */ tick(s,UINT32_C(0x3f0278),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f027c): { /* sub ah, ah */ tick(s,UINT32_C(0x3f027c),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3f027e): { /* jmp 0x3f0364 */ tick(s,UINT32_C(0x3f027e),3); s->ip=(sb(s,CS)+((UINT32_C(0x3f0364))&65535u));return; }
case UINT32_C(0x3f0281): { /* nop  */ tick(s,UINT32_C(0x3f0281),1);  }
case UINT32_C(0x3f0282): { /* lcall 0x230, 0x260 */ tick(s,UINT32_C(0x3f0282),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x260);push(s,s->seg[CS],16);push(s,UINT32_C(0x287),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3f0287): { /* push cs */ tick(s,UINT32_C(0x3f0287),1); push(s,s->seg[1],16); }
case UINT32_C(0x3f0288): { /* call 0x3f0232 */ tick(s,UINT32_C(0x3f0288),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3f0232))&65535u));push(s,UINT32_C(0x28b),16);s->ip=target;return; }
case UINT32_C(0x3f028b): { /* jmp 0x3f039e */ tick(s,UINT32_C(0x3f028b),3); s->ip=(sb(s,CS)+((UINT32_C(0x3f039e))&65535u));return; }
case UINT32_C(0x3f028e): { /* lcall 0x1d8, 0xc42 */ tick(s,UINT32_C(0x3f028e),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0xc42);push(s,s->seg[CS],16);push(s,UINT32_C(0x293),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3f0293): { /* lcall 0x230, 0x260 */ tick(s,UINT32_C(0x3f0293),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x260);push(s,s->seg[CS],16);push(s,UINT32_C(0x298),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3f0298): { /* push cs */ tick(s,UINT32_C(0x3f0298),1); push(s,s->seg[1],16); }
case UINT32_C(0x3f0299): { /* call 0x3f0232 */ tick(s,UINT32_C(0x3f0299),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3f0232))&65535u));push(s,UINT32_C(0x29c),16);s->ip=target;return; }
case UINT32_C(0x3f029c): { /* jmp 0x3f039e */ tick(s,UINT32_C(0x3f029c),3); s->ip=(sb(s,CS)+((UINT32_C(0x3f039e))&65535u));return; }
case UINT32_C(0x3f029f): { /* nop  */ tick(s,UINT32_C(0x3f029f),1);  }
case UINT32_C(0x3f02a0): { /* mov es, word ptr [0x6f6e] */ tick(s,UINT32_C(0x3f02a0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f6e))&65535u)),16)); }
case UINT32_C(0x3f02a4): { /* inc word ptr es:[0x3436] */ tick(s,UINT32_C(0x3f02a4),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),v,16); }
case UINT32_C(0x3f02a9): { /* lcall 0x230, 0x260 */ tick(s,UINT32_C(0x3f02a9),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x260);push(s,s->seg[CS],16);push(s,UINT32_C(0x2ae),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3f02ae): { /* push cs */ tick(s,UINT32_C(0x3f02ae),1); push(s,s->seg[1],16); }
case UINT32_C(0x3f02af): { /* call 0x3f0232 */ tick(s,UINT32_C(0x3f02af),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3f0232))&65535u));push(s,UINT32_C(0x2b2),16);s->ip=target;return; }
case UINT32_C(0x3f02b2): { /* jmp 0x3f039e */ tick(s,UINT32_C(0x3f02b2),3); s->ip=(sb(s,CS)+((UINT32_C(0x3f039e))&65535u));return; }
case UINT32_C(0x3f02b5): { /* nop  */ tick(s,UINT32_C(0x3f02b5),1);  }
case UINT32_C(0x3f02b6): { /* lcall 0x230, 0x2a0 */ tick(s,UINT32_C(0x3f02b6),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x2bb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3f02bb): { /* pop ds */ tick(s,UINT32_C(0x3f02bb),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3f02bc): { /* retf  */ tick(s,UINT32_C(0x3f02bc),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3f02bd): { /* jmp 0x3f039e */ tick(s,UINT32_C(0x3f02bd),3); s->ip=(sb(s,CS)+((UINT32_C(0x3f039e))&65535u));return; }
case UINT32_C(0x3f02c0): { /* lcall 0x1d8, 0xd0c */ tick(s,UINT32_C(0x3f02c0),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0xd0c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3f02c5): { /* lcall 0x230, 0x2a0 */ tick(s,UINT32_C(0x3f02c5),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x2ca),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3f02ca): { /* pop ds */ tick(s,UINT32_C(0x3f02ca),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3f02cb): { /* retf  */ tick(s,UINT32_C(0x3f02cb),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3f02cc): { /* jmp 0x3f039e */ tick(s,UINT32_C(0x3f02cc),3); s->ip=(sb(s,CS)+((UINT32_C(0x3f039e))&65535u));return; }
case UINT32_C(0x3f02cf): { /* nop  */ tick(s,UINT32_C(0x3f02cf),1);  }
case UINT32_C(0x3f02d0): { /* mov es, word ptr [0x6f6e] */ tick(s,UINT32_C(0x3f02d0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f6e))&65535u)),16)); }
case UINT32_C(0x3f02d4): { /* dec word ptr es:[0x3436] */ tick(s,UINT32_C(0x3f02d4),5); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),v,16); }
case UINT32_C(0x3f02d9): { /* lcall 0x230, 0x2a0 */ tick(s,UINT32_C(0x3f02d9),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x2de),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3f02de): { /* pop ds */ tick(s,UINT32_C(0x3f02de),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3f02df): { /* retf  */ tick(s,UINT32_C(0x3f02df),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3f02e0): { /* jmp 0x3f039e */ tick(s,UINT32_C(0x3f02e0),3); s->ip=(sb(s,CS)+((UINT32_C(0x3f039e))&65535u));return; }
case UINT32_C(0x3f02e3): { /* nop  */ tick(s,UINT32_C(0x3f02e3),1);  }
case UINT32_C(0x3f02e4): { /* mov es, word ptr [0x6fa6] */ tick(s,UINT32_C(0x3f02e4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fa6))&65535u)),16)); }
case UINT32_C(0x3f02e8): { /* mov ax, word ptr es:[0x40] */ tick(s,UINT32_C(0x3f02e8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f02ec): { /* mov es, word ptr [0x6fa8] */ tick(s,UINT32_C(0x3f02ec),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fa8))&65535u)),16)); }
case UINT32_C(0x3f02f0): { /* cmp word ptr es:[0x28dc], ax */ tick(s,UINT32_C(0x3f02f0),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28dc))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f02f5): { /* jae 0x3f02fc */ tick(s,UINT32_C(0x3f02f5),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3f02fc))&65535u));return;} }
case UINT32_C(0x3f02f7): { /* lcall 0x228, 0xae2 */ tick(s,UINT32_C(0x3f02f7),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0xae2);push(s,s->seg[CS],16);push(s,UINT32_C(0x2fc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3f02fc): { /* mov es, word ptr [0x6faa] */ tick(s,UINT32_C(0x3f02fc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6faa))&65535u)),16)); }
case UINT32_C(0x3f0300): { /* mov word ptr es:[0x2d50], 0x490 */ tick(s,UINT32_C(0x3f0300),7); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),UINT32_C(0x490),16); }
case UINT32_C(0x3f0307): { /* mov word ptr es:[0x2d52], 0x338 */ tick(s,UINT32_C(0x3f0307),7); wr(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),UINT32_C(0x338),16); }
case UINT32_C(0x3f030e): { /* lcall 0x230, 0x3f8 */ tick(s,UINT32_C(0x3f030e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x313),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3f0313): { /* mov es, word ptr [0x6fac] */ tick(s,UINT32_C(0x3f0313),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fac))&65535u)),16)); }
case UINT32_C(0x3f0317): { /* mov word ptr es:[0xe], ax */ tick(s,UINT32_C(0x3f0317),4); wr(s,(sb(s,0)+((UINT32_C(0xe))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3f031b): { /* mov es, word ptr [0x6fa6] */ tick(s,UINT32_C(0x3f031b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fa6))&65535u)),16)); }
case UINT32_C(0x3f031f): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x3f031f),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3f0324): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3f0324),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f0327): { /* mov es, word ptr [0x6faa] */ tick(s,UINT32_C(0x3f0327),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6faa))&65535u)),16)); }
case UINT32_C(0x3f032b): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x3f032b),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3f0330): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x3f0330),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3f0333): { /* mov es, word ptr [0x6fa6] */ tick(s,UINT32_C(0x3f0333),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fa6))&65535u)),16)); }
case UINT32_C(0x3f0337): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x3f0337),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
s->ip=UINT32_C(0x3f033c);return;
case UINT32_C(0x3f0338): { /* inc word ptr [0x40] */ tick(s,UINT32_C(0x3f0338),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x3f033c): { /* mov es, word ptr [0x6faa] */ tick(s,UINT32_C(0x3f033c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6faa))&65535u)),16)); }
case UINT32_C(0x3f0340): { /* mov bx, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x3f0340),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f0345): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x3f0345),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x3f034a): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x3f034a),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x3f034f): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3f034f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f0353): { /* jne 0x3f031b */ tick(s,UINT32_C(0x3f0353),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3f031b))&65535u));return;} }
case UINT32_C(0x3f0355): { /* lcall 0x180, 0 */ tick(s,UINT32_C(0x3f0355),5); uint32_t selector=UINT32_C(0x180),offset=UINT32_C(0x0);push(s,s->seg[CS],16);push(s,UINT32_C(0x35a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3f035a): { /* inc ax */ tick(s,UINT32_C(0x3f035a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f035b): { /* jne 0x3f0360 */ tick(s,UINT32_C(0x3f035b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3f0360))&65535u));return;} }
case UINT32_C(0x3f035d): { /* pop ds */ tick(s,UINT32_C(0x3f035d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3f035e): { /* retf  */ tick(s,UINT32_C(0x3f035e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3f035f): { /* nop  */ tick(s,UINT32_C(0x3f035f),1);  }
case UINT32_C(0x3f0360): { /* jmp 0x3f039e */ if(rd(s,UINT32_C(0x3f0360),16)==0x9090){record_tick(s,UINT32_C(0x3f0360));record_tick(s,UINT32_C(0x3f0361));s->ip=UINT32_C(0x3f0362);return;}tick(s,UINT32_C(0x3f0360),2); s->ip=(sb(s,CS)+((UINT32_C(0x3f039e))&65535u));return; }
case UINT32_C(0x3f0362): { /* jmp 0x3f039e */ if(rd(s,UINT32_C(0x3f0362),16)==0x9090){record_tick(s,UINT32_C(0x3f0362));record_tick(s,UINT32_C(0x3f0363));s->ip=UINT32_C(0x3f0364);return;}tick(s,UINT32_C(0x3f0362),2); s->ip=(sb(s,CS)+((UINT32_C(0x3f039e))&65535u));return; }
case UINT32_C(0x3f0364): { /* cmp ax, 0x69 */ tick(s,UINT32_C(0x3f0364),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x69),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f0367): { /* jne 0x3f036c */ tick(s,UINT32_C(0x3f0367),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3f036c))&65535u));return;} }
case UINT32_C(0x3f0369): { /* jmp 0x3f028e */ tick(s,UINT32_C(0x3f0369),3); s->ip=(sb(s,CS)+((UINT32_C(0x3f028e))&65535u));return; }
case UINT32_C(0x3f036c): { /* jbe 0x3f0371 */ tick(s,UINT32_C(0x3f036c),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3f0371))&65535u));return;} }
case UINT32_C(0x3f036e): { /* jmp 0x3f02e4 */ tick(s,UINT32_C(0x3f036e),3); s->ip=(sb(s,CS)+((UINT32_C(0x3f02e4))&65535u));return; }
case UINT32_C(0x3f0371): { /* cmp al, 0x68 */ tick(s,UINT32_C(0x3f0371),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x68),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f0373): { /* jne 0x3f0378 */ tick(s,UINT32_C(0x3f0373),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3f0378))&65535u));return;} }
case UINT32_C(0x3f0375): { /* jmp 0x3f02c0 */ tick(s,UINT32_C(0x3f0375),3); s->ip=(sb(s,CS)+((UINT32_C(0x3f02c0))&65535u));return; }
case UINT32_C(0x3f0378): { /* jg 0x3f039a */ tick(s,UINT32_C(0x3f0378),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3f039a))&65535u));return;} }
case UINT32_C(0x3f037a): { /* sub al, 0x47 */ tick(s,UINT32_C(0x3f037a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x47),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f037c): { /* jne 0x3f0381 */ tick(s,UINT32_C(0x3f037c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3f0381))&65535u));return;} }
case UINT32_C(0x3f037e): { /* jmp 0x3f0282 */ tick(s,UINT32_C(0x3f037e),3); s->ip=(sb(s,CS)+((UINT32_C(0x3f0282))&65535u));return; }
case UINT32_C(0x3f0381): { /* dec al */ tick(s,UINT32_C(0x3f0381),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f0383): { /* jne 0x3f0388 */ tick(s,UINT32_C(0x3f0383),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3f0388))&65535u));return;} }
case UINT32_C(0x3f0385): { /* jmp 0x3f02b6 */ tick(s,UINT32_C(0x3f0385),3); s->ip=(sb(s,CS)+((UINT32_C(0x3f02b6))&65535u));return; }
case UINT32_C(0x3f0388): { /* sub al, 2 */ tick(s,UINT32_C(0x3f0388),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f038a): { /* jne 0x3f038f */ tick(s,UINT32_C(0x3f038a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3f038f))&65535u));return;} }
case UINT32_C(0x3f038c): { /* jmp 0x3f02a0 */ tick(s,UINT32_C(0x3f038c),3); s->ip=(sb(s,CS)+((UINT32_C(0x3f02a0))&65535u));return; }
case UINT32_C(0x3f038f): { /* dec al */ tick(s,UINT32_C(0x3f038f),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f0391): { /* jne 0x3f0396 */ tick(s,UINT32_C(0x3f0391),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3f0396))&65535u));return;} }
case UINT32_C(0x3f0393): { /* jmp 0x3f02d0 */ tick(s,UINT32_C(0x3f0393),3); s->ip=(sb(s,CS)+((UINT32_C(0x3f02d0))&65535u));return; }
case UINT32_C(0x3f0396): { /* jmp 0x3f02e4 */ tick(s,UINT32_C(0x3f0396),3); s->ip=(sb(s,CS)+((UINT32_C(0x3f02e4))&65535u));return; }
case UINT32_C(0x3f0399): { /* nop  */ tick(s,UINT32_C(0x3f0399),1);  }
case UINT32_C(0x3f039a): { /* jmp 0x3f02e4 */ tick(s,UINT32_C(0x3f039a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3f02e4))&65535u));return; }
case UINT32_C(0x3f039d): { /* nop  */ tick(s,UINT32_C(0x3f039d),1);  }
case UINT32_C(0x3f039e): { /* jmp 0x3f0238 */ tick(s,UINT32_C(0x3f039e),3); s->ip=(sb(s,CS)+((UINT32_C(0x3f0238))&65535u));return; }
case UINT32_C(0x3f03a1): { /* nop  */ tick(s,UINT32_C(0x3f03a1),1);  }
case UINT32_C(0x3f03a2): { /* enter 0x40, 0 */ tick(s,UINT32_C(0x3f03a2),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-64); }
case UINT32_C(0x3f03a6): { /* push di */ tick(s,UINT32_C(0x3f03a6),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3f03a7): { /* push si */ tick(s,UINT32_C(0x3f03a7),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3f03a8): { /* push ds */ tick(s,UINT32_C(0x3f03a8),1); push(s,s->seg[3],16); }
case UINT32_C(0x3f03a9): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3f03a9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f03ac): { /* mov ds, ax */ tick(s,UINT32_C(0x3f03ac),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3f03ae): { /* mov word ptr [bp], 0 */ tick(s,UINT32_C(0x3f03ae),5); wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
s->ip=UINT32_C(0x3f03b3);return;
default: fail(s,"untranslated instruction address"); }}
