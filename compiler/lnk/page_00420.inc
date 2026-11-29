static void page_420(CPU *s) { switch(s->ip) {
case UINT32_C(0x420000): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x420000),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420003): { /* jmp 0x420006 */ tick(s,UINT32_C(0x420003),3); s->ip=(sb(s,CS)+((UINT32_C(0x420006))&65535u));return; }
case UINT32_C(0x420006): { /* pop si */ tick(s,UINT32_C(0x420006),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420007): { /* pop di */ tick(s,UINT32_C(0x420007),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420008): { /* leave  */ tick(s,UINT32_C(0x420008),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420009): { /* retf  */ tick(s,UINT32_C(0x420009),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x42000a): { /* enter 0xc, 0 */ tick(s,UINT32_C(0x42000a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-12); }
case UINT32_C(0x42000e): { /* push dx */ tick(s,UINT32_C(0x42000e),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x42000f): { /* push ax */ tick(s,UINT32_C(0x42000f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x420010): { /* push bx */ tick(s,UINT32_C(0x420010),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x420011): { /* push di */ tick(s,UINT32_C(0x420011),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x420012): { /* push si */ tick(s,UINT32_C(0x420012),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x420013): { /* mov si, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x420013),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420017): { /* mov di, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x420017),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x42001b): { /* mov word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x42001b),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x420020): { /* cmp word ptr [bp - 0x10], 0 */ tick(s,UINT32_C(0x420020),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x420025): { /* jne 0x42002a */ tick(s,UINT32_C(0x420025),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x42002a))&65535u));return;} }
case UINT32_C(0x420027): { /* jmp 0x420030 */ tick(s,UINT32_C(0x420027),3); s->ip=(sb(s,CS)+((UINT32_C(0x420030))&65535u));return; }
case UINT32_C(0x42002a): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x42002a),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x42002e): { /* mov word ptr [bx], si */ tick(s,UINT32_C(0x42002e),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x420030): { /* cmp di, 0 */ tick(s,UINT32_C(0x420030),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x420033): { /* jge 0x420038 */ tick(s,UINT32_C(0x420033),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x420038))&65535u));return;} }
case UINT32_C(0x420035): { /* jmp 0x420040 */ tick(s,UINT32_C(0x420035),3); s->ip=(sb(s,CS)+((UINT32_C(0x420040))&65535u));return; }
case UINT32_C(0x420038): { /* cmp di, 0x24 */ tick(s,UINT32_C(0x420038),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x24),v=alu(s,2,a,b,16); }
case UINT32_C(0x42003b): { /* jg 0x420040 */ tick(s,UINT32_C(0x42003b),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x420040))&65535u));return;} }
case UINT32_C(0x42003d): { /* jmp 0x420049 */ tick(s,UINT32_C(0x42003d),3); s->ip=(sb(s,CS)+((UINT32_C(0x420049))&65535u));return; }
case UINT32_C(0x420040): { /* mov ax, 0 */ tick(s,UINT32_C(0x420040),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420043): { /* mov dx, 0 */ tick(s,UINT32_C(0x420043),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420046): { /* jmp 0x420238 */ tick(s,UINT32_C(0x420046),3); s->ip=(sb(s,CS)+((UINT32_C(0x420238))&65535u));return; }
case UINT32_C(0x420049): { /* mov al, byte ptr [si] */ tick(s,UINT32_C(0x420049),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42004b): { /* cwde  */ tick(s,UINT32_C(0x42004b),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x42004c): { /* mov bx, ax */ tick(s,UINT32_C(0x42004c),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x42004e): { /* mov word ptr [bp - 0xa], bx */ tick(s,UINT32_C(0x42004e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x420051): { /* test byte ptr [bx + 0x4147], 7 */ tick(s,UINT32_C(0x420051),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x7),v=alu(s,4,a,b,8); }
case UINT32_C(0x420056): { /* je 0x42005b */ tick(s,UINT32_C(0x420056),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x42005b))&65535u));return;} }
case UINT32_C(0x420058): { /* jmp 0x420097 */ tick(s,UINT32_C(0x420058),3); s->ip=(sb(s,CS)+((UINT32_C(0x420097))&65535u));return; }
case UINT32_C(0x42005b): { /* mov bx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x42005b),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x42005e): { /* test byte ptr [bx + 0x4147], 8 */ tick(s,UINT32_C(0x42005e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x420063): { /* jne 0x420068 */ tick(s,UINT32_C(0x420063),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x420068))&65535u));return;} }
case UINT32_C(0x420065): { /* jmp 0x420072 */ tick(s,UINT32_C(0x420065),3); s->ip=(sb(s,CS)+((UINT32_C(0x420072))&65535u));return; }
case UINT32_C(0x420068): { /* inc si */ tick(s,UINT32_C(0x420068),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420069): { /* mov al, byte ptr [si] */ tick(s,UINT32_C(0x420069),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42006b): { /* cwde  */ tick(s,UINT32_C(0x42006b),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x42006c): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x42006c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x42006f): { /* jmp 0x42005b */ tick(s,UINT32_C(0x42006f),3); s->ip=(sb(s,CS)+((UINT32_C(0x42005b))&65535u));return; }
case UINT32_C(0x420072): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x420072),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420075): { /* jmp 0x420085 */ tick(s,UINT32_C(0x420075),3); s->ip=(sb(s,CS)+((UINT32_C(0x420085))&65535u));return; }
case UINT32_C(0x420078): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x420078),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x42007b): { /* inc si */ tick(s,UINT32_C(0x42007b),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x42007c): { /* mov al, byte ptr [si] */ tick(s,UINT32_C(0x42007c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42007e): { /* cwde  */ tick(s,UINT32_C(0x42007e),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x42007f): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x42007f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x420082): { /* jmp 0x420097 */ tick(s,UINT32_C(0x420082),3); s->ip=(sb(s,CS)+((UINT32_C(0x420097))&65535u));return; }
case UINT32_C(0x420085): { /* sub ax, 0x2b */ tick(s,UINT32_C(0x420085),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2b),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420088): { /* jne 0x42008d */ tick(s,UINT32_C(0x420088),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x42008d))&65535u));return;} }
case UINT32_C(0x42008a): { /* jmp 0x42007b */ tick(s,UINT32_C(0x42008a),3); s->ip=(sb(s,CS)+((UINT32_C(0x42007b))&65535u));return; }
case UINT32_C(0x42008d): { /* dec ax */ tick(s,UINT32_C(0x42008d),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x42008e): { /* dec ax */ tick(s,UINT32_C(0x42008e),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x42008f): { /* jne 0x420094 */ tick(s,UINT32_C(0x42008f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x420094))&65535u));return;} }
case UINT32_C(0x420091): { /* jmp 0x420078 */ tick(s,UINT32_C(0x420091),3); s->ip=(sb(s,CS)+((UINT32_C(0x420078))&65535u));return; }
case UINT32_C(0x420094): { /* jmp 0x420097 */ tick(s,UINT32_C(0x420094),3); s->ip=(sb(s,CS)+((UINT32_C(0x420097))&65535u));return; }
case UINT32_C(0x420097): { /* cmp di, 0 */ tick(s,UINT32_C(0x420097),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x42009a): { /* je 0x42009f */ tick(s,UINT32_C(0x42009a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x42009f))&65535u));return;} }
case UINT32_C(0x42009c): { /* jmp 0x4200c9 */ tick(s,UINT32_C(0x42009c),3); s->ip=(sb(s,CS)+((UINT32_C(0x4200c9))&65535u));return; }
case UINT32_C(0x42009f): { /* cmp word ptr [bp - 0xa], 0x30 */ tick(s,UINT32_C(0x42009f),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x30),v=alu(s,2,a,b,16); }
case UINT32_C(0x4200a3): { /* jne 0x4200a8 */ tick(s,UINT32_C(0x4200a3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4200a8))&65535u));return;} }
case UINT32_C(0x4200a5): { /* jmp 0x4200ae */ tick(s,UINT32_C(0x4200a5),3); s->ip=(sb(s,CS)+((UINT32_C(0x4200ae))&65535u));return; }
case UINT32_C(0x4200a8): { /* mov di, 0xa */ tick(s,UINT32_C(0x4200a8),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0xa)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4200ab): { /* jmp 0x4200c9 */ tick(s,UINT32_C(0x4200ab),3); s->ip=(sb(s,CS)+((UINT32_C(0x4200c9))&65535u));return; }
case UINT32_C(0x4200ae): { /* cmp byte ptr [si + 1], 0x78 */ tick(s,UINT32_C(0x4200ae),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x78),v=alu(s,2,a,b,8); }
case UINT32_C(0x4200b2): { /* jne 0x4200b7 */ tick(s,UINT32_C(0x4200b2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4200b7))&65535u));return;} }
case UINT32_C(0x4200b4): { /* jmp 0x4200c0 */ tick(s,UINT32_C(0x4200b4),3); s->ip=(sb(s,CS)+((UINT32_C(0x4200c0))&65535u));return; }
case UINT32_C(0x4200b7): { /* cmp byte ptr [si + 1], 0x58 */ tick(s,UINT32_C(0x4200b7),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x58),v=alu(s,2,a,b,8); }
case UINT32_C(0x4200bb): { /* je 0x4200c0 */ tick(s,UINT32_C(0x4200bb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4200c0))&65535u));return;} }
case UINT32_C(0x4200bd): { /* jmp 0x4200c6 */ tick(s,UINT32_C(0x4200bd),3); s->ip=(sb(s,CS)+((UINT32_C(0x4200c6))&65535u));return; }
case UINT32_C(0x4200c0): { /* mov di, 0x10 */ tick(s,UINT32_C(0x4200c0),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x10)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4200c3): { /* jmp 0x4200c9 */ tick(s,UINT32_C(0x4200c3),3); s->ip=(sb(s,CS)+((UINT32_C(0x4200c9))&65535u));return; }
case UINT32_C(0x4200c6): { /* mov di, 8 */ tick(s,UINT32_C(0x4200c6),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4200c9): { /* mov bx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x4200c9),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4200cc): { /* test byte ptr [bx + 0x4147], 7 */ tick(s,UINT32_C(0x4200cc),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x7),v=alu(s,4,a,b,8); }
case UINT32_C(0x4200d1): { /* jne 0x4200d6 */ tick(s,UINT32_C(0x4200d1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4200d6))&65535u));return;} }
case UINT32_C(0x4200d3): { /* jmp 0x420112 */ tick(s,UINT32_C(0x4200d3),3); s->ip=(sb(s,CS)+((UINT32_C(0x420112))&65535u));return; }
case UINT32_C(0x4200d6): { /* mov bx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x4200d6),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4200d9): { /* test byte ptr [bx + 0x4147], 4 */ tick(s,UINT32_C(0x4200d9),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4200de): { /* jne 0x4200e3 */ tick(s,UINT32_C(0x4200de),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4200e3))&65535u));return;} }
case UINT32_C(0x4200e0): { /* jmp 0x4200ec */ tick(s,UINT32_C(0x4200e0),3); s->ip=(sb(s,CS)+((UINT32_C(0x4200ec))&65535u));return; }
case UINT32_C(0x4200e3): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x4200e3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4200e6): { /* sub ax, 0x30 */ tick(s,UINT32_C(0x4200e6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x30),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4200e9): { /* jmp 0x420108 */ tick(s,UINT32_C(0x4200e9),3); s->ip=(sb(s,CS)+((UINT32_C(0x420108))&65535u));return; }
case UINT32_C(0x4200ec): { /* mov bx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x4200ec),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4200ef): { /* test byte ptr [bx + 0x4147], 2 */ tick(s,UINT32_C(0x4200ef),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4200f4): { /* jne 0x4200f9 */ tick(s,UINT32_C(0x4200f4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4200f9))&65535u));return;} }
case UINT32_C(0x4200f6): { /* jmp 0x420102 */ tick(s,UINT32_C(0x4200f6),3); s->ip=(sb(s,CS)+((UINT32_C(0x420102))&65535u));return; }
case UINT32_C(0x4200f9): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x4200f9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4200fc): { /* sub ax, 0x57 */ tick(s,UINT32_C(0x4200fc),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x57),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4200ff): { /* jmp 0x420108 */ tick(s,UINT32_C(0x4200ff),3); s->ip=(sb(s,CS)+((UINT32_C(0x420108))&65535u));return; }
case UINT32_C(0x420102): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x420102),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420105): { /* sub ax, 0x37 */ tick(s,UINT32_C(0x420105),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x37),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420108): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x420108),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x42010b): { /* cmp ax, di */ tick(s,UINT32_C(0x42010b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x42010d): { /* jge 0x420112 */ tick(s,UINT32_C(0x42010d),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x420112))&65535u));return;} }
case UINT32_C(0x42010f): { /* jmp 0x42011b */ tick(s,UINT32_C(0x42010f),3); s->ip=(sb(s,CS)+((UINT32_C(0x42011b))&65535u));return; }
case UINT32_C(0x420112): { /* mov ax, 0 */ tick(s,UINT32_C(0x420112),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420115): { /* mov dx, 0 */ tick(s,UINT32_C(0x420115),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420118): { /* jmp 0x420238 */ tick(s,UINT32_C(0x420118),3); s->ip=(sb(s,CS)+((UINT32_C(0x420238))&65535u));return; }
case UINT32_C(0x42011b): { /* cmp di, 0x10 */ tick(s,UINT32_C(0x42011b),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x42011e): { /* je 0x420123 */ tick(s,UINT32_C(0x42011e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x420123))&65535u));return;} }
case UINT32_C(0x420120): { /* jmp 0x420157 */ tick(s,UINT32_C(0x420120),3); s->ip=(sb(s,CS)+((UINT32_C(0x420157))&65535u));return; }
case UINT32_C(0x420123): { /* cmp word ptr [bp - 0xa], 0x30 */ tick(s,UINT32_C(0x420123),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x30),v=alu(s,2,a,b,16); }
case UINT32_C(0x420127): { /* je 0x42012c */ tick(s,UINT32_C(0x420127),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x42012c))&65535u));return;} }
case UINT32_C(0x420129): { /* jmp 0x420157 */ tick(s,UINT32_C(0x420129),3); s->ip=(sb(s,CS)+((UINT32_C(0x420157))&65535u));return; }
case UINT32_C(0x42012c): { /* mov al, byte ptr [si + 2] */ tick(s,UINT32_C(0x42012c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42012f): { /* cwde  */ tick(s,UINT32_C(0x42012f),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420130): { /* mov bx, ax */ tick(s,UINT32_C(0x420130),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420132): { /* test byte ptr [bx + 0x4147], 0x80 */ tick(s,UINT32_C(0x420132),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x420137): { /* jne 0x42013c */ tick(s,UINT32_C(0x420137),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x42013c))&65535u));return;} }
case UINT32_C(0x420139): { /* jmp 0x420157 */ tick(s,UINT32_C(0x420139),3); s->ip=(sb(s,CS)+((UINT32_C(0x420157))&65535u));return; }
case UINT32_C(0x42013c): { /* cmp byte ptr [si + 1], 0x78 */ tick(s,UINT32_C(0x42013c),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x78),v=alu(s,2,a,b,8); }
case UINT32_C(0x420140): { /* jne 0x420145 */ tick(s,UINT32_C(0x420140),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x420145))&65535u));return;} }
case UINT32_C(0x420142): { /* jmp 0x42014e */ tick(s,UINT32_C(0x420142),3); s->ip=(sb(s,CS)+((UINT32_C(0x42014e))&65535u));return; }
case UINT32_C(0x420145): { /* cmp byte ptr [si + 1], 0x58 */ tick(s,UINT32_C(0x420145),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x58),v=alu(s,2,a,b,8); }
case UINT32_C(0x420149): { /* je 0x42014e */ tick(s,UINT32_C(0x420149),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x42014e))&65535u));return;} }
case UINT32_C(0x42014b): { /* jmp 0x420157 */ tick(s,UINT32_C(0x42014b),3); s->ip=(sb(s,CS)+((UINT32_C(0x420157))&65535u));return; }
case UINT32_C(0x42014e): { /* add si, 2 */ tick(s,UINT32_C(0x42014e),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420151): { /* mov al, byte ptr [si] */ tick(s,UINT32_C(0x420151),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x420153): { /* cwde  */ tick(s,UINT32_C(0x420153),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420154): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x420154),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x420157): { /* mov bx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x420157),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x42015a): { /* test byte ptr [bx + 0x4147], 4 */ tick(s,UINT32_C(0x42015a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x42015f): { /* jne 0x420164 */ tick(s,UINT32_C(0x42015f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x420164))&65535u));return;} }
case UINT32_C(0x420161): { /* jmp 0x42016d */ tick(s,UINT32_C(0x420161),3); s->ip=(sb(s,CS)+((UINT32_C(0x42016d))&65535u));return; }
case UINT32_C(0x420164): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x420164),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420167): { /* sub ax, 0x30 */ tick(s,UINT32_C(0x420167),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x30),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x42016a): { /* jmp 0x420189 */ tick(s,UINT32_C(0x42016a),3); s->ip=(sb(s,CS)+((UINT32_C(0x420189))&65535u));return; }
case UINT32_C(0x42016d): { /* mov bx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x42016d),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420170): { /* test byte ptr [bx + 0x4147], 2 */ tick(s,UINT32_C(0x420170),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x420175): { /* jne 0x42017a */ tick(s,UINT32_C(0x420175),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x42017a))&65535u));return;} }
case UINT32_C(0x420177): { /* jmp 0x420183 */ tick(s,UINT32_C(0x420177),3); s->ip=(sb(s,CS)+((UINT32_C(0x420183))&65535u));return; }
case UINT32_C(0x42017a): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x42017a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x42017d): { /* sub ax, 0x57 */ tick(s,UINT32_C(0x42017d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x57),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420180): { /* jmp 0x420189 */ tick(s,UINT32_C(0x420180),3); s->ip=(sb(s,CS)+((UINT32_C(0x420189))&65535u));return; }
case UINT32_C(0x420183): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x420183),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420186): { /* sub ax, 0x37 */ tick(s,UINT32_C(0x420186),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x37),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420189): { /* neg ax */ tick(s,UINT32_C(0x420189),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x42018b): { /* cdq  */ tick(s,UINT32_C(0x42018b),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x42018c): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x42018c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x42018f): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x42018f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x420192): { /* inc si */ tick(s,UINT32_C(0x420192),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420193): { /* mov al, byte ptr [si] */ tick(s,UINT32_C(0x420193),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x420195): { /* cwde  */ tick(s,UINT32_C(0x420195),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420196): { /* mov bx, ax */ tick(s,UINT32_C(0x420196),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420198): { /* mov word ptr [bp - 0xa], bx */ tick(s,UINT32_C(0x420198),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x42019b): { /* test byte ptr [bx + 0x4147], 7 */ tick(s,UINT32_C(0x42019b),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x7),v=alu(s,4,a,b,8); }
case UINT32_C(0x4201a0): { /* jne 0x4201a5 */ tick(s,UINT32_C(0x4201a0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4201a5))&65535u));return;} }
case UINT32_C(0x4201a2): { /* jmp 0x420206 */ tick(s,UINT32_C(0x4201a2),3); s->ip=(sb(s,CS)+((UINT32_C(0x420206))&65535u));return; }
case UINT32_C(0x4201a5): { /* mov bx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x4201a5),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4201a8): { /* test byte ptr [bx + 0x4147], 4 */ tick(s,UINT32_C(0x4201a8),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4201ad): { /* jne 0x4201b2 */ tick(s,UINT32_C(0x4201ad),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4201b2))&65535u));return;} }
case UINT32_C(0x4201af): { /* jmp 0x4201bb */ tick(s,UINT32_C(0x4201af),3); s->ip=(sb(s,CS)+((UINT32_C(0x4201bb))&65535u));return; }
case UINT32_C(0x4201b2): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x4201b2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4201b5): { /* sub ax, 0x30 */ tick(s,UINT32_C(0x4201b5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x30),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4201b8): { /* jmp 0x4201d7 */ tick(s,UINT32_C(0x4201b8),3); s->ip=(sb(s,CS)+((UINT32_C(0x4201d7))&65535u));return; }
case UINT32_C(0x4201bb): { /* mov bx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x4201bb),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4201be): { /* test byte ptr [bx + 0x4147], 2 */ tick(s,UINT32_C(0x4201be),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4201c3): { /* jne 0x4201c8 */ tick(s,UINT32_C(0x4201c3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4201c8))&65535u));return;} }
case UINT32_C(0x4201c5): { /* jmp 0x4201d1 */ tick(s,UINT32_C(0x4201c5),3); s->ip=(sb(s,CS)+((UINT32_C(0x4201d1))&65535u));return; }
case UINT32_C(0x4201c8): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x4201c8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4201cb): { /* sub ax, 0x57 */ tick(s,UINT32_C(0x4201cb),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x57),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4201ce): { /* jmp 0x4201d7 */ tick(s,UINT32_C(0x4201ce),3); s->ip=(sb(s,CS)+((UINT32_C(0x4201d7))&65535u));return; }
case UINT32_C(0x4201d1): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x4201d1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4201d4): { /* sub ax, 0x37 */ tick(s,UINT32_C(0x4201d4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x37),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4201d7): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x4201d7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4201da): { /* cmp ax, di */ tick(s,UINT32_C(0x4201da),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x4201dc): { /* jl 0x4201e1 */ tick(s,UINT32_C(0x4201dc),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4201e1))&65535u));return;} }
case UINT32_C(0x4201de): { /* jmp 0x420206 */ tick(s,UINT32_C(0x4201de),3); s->ip=(sb(s,CS)+((UINT32_C(0x420206))&65535u));return; }
case UINT32_C(0x4201e1): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x4201e1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4201e4): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x4201e4),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4201e7): { /* mov ax, di */ tick(s,UINT32_C(0x4201e7),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4201e9): { /* cdq  */ tick(s,UINT32_C(0x4201e9),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4201ea): { /* push dx */ tick(s,UINT32_C(0x4201ea),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4201eb): { /* push ax */ tick(s,UINT32_C(0x4201eb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4201ec): { /* lcall 0x218, 0x1af0 */ tick(s,UINT32_C(0x4201ec),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1af0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1f1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4201f1): { /* mov cx, ax */ tick(s,UINT32_C(0x4201f1),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4201f3): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x4201f3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4201f6): { /* mov bx, dx */ tick(s,UINT32_C(0x4201f6),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4201f8): { /* cdq  */ tick(s,UINT32_C(0x4201f8),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4201f9): { /* sub cx, ax */ tick(s,UINT32_C(0x4201f9),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4201fb): { /* sbb bx, dx */ tick(s,UINT32_C(0x4201fb),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4201fd): { /* mov word ptr [bp - 8], cx */ tick(s,UINT32_C(0x4201fd),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x420200): { /* mov word ptr [bp - 6], bx */ tick(s,UINT32_C(0x420200),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x420203): { /* jmp 0x420192 */ tick(s,UINT32_C(0x420203),3); s->ip=(sb(s,CS)+((UINT32_C(0x420192))&65535u));return; }
case UINT32_C(0x420206): { /* cmp word ptr [bp - 0x10], 0 */ tick(s,UINT32_C(0x420206),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x42020b): { /* jne 0x420210 */ tick(s,UINT32_C(0x42020b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x420210))&65535u));return;} }
case UINT32_C(0x42020d): { /* jmp 0x420216 */ tick(s,UINT32_C(0x42020d),3); s->ip=(sb(s,CS)+((UINT32_C(0x420216))&65535u));return; }
case UINT32_C(0x420210): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x420210),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420214): { /* mov word ptr [bx], si */ tick(s,UINT32_C(0x420214),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x420216): { /* cmp word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x420216),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x42021a): { /* jne 0x42021f */ tick(s,UINT32_C(0x42021a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x42021f))&65535u));return;} }
case UINT32_C(0x42021c): { /* jmp 0x420228 */ tick(s,UINT32_C(0x42021c),3); s->ip=(sb(s,CS)+((UINT32_C(0x420228))&65535u));return; }
case UINT32_C(0x42021f): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x42021f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420222): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x420222),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420225): { /* jmp 0x420235 */ tick(s,UINT32_C(0x420225),3); s->ip=(sb(s,CS)+((UINT32_C(0x420235))&65535u));return; }
case UINT32_C(0x420228): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x420228),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x42022b): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x42022b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x42022e): { /* neg ax */ tick(s,UINT32_C(0x42022e),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420230): { /* adc dx, 0 */ tick(s,UINT32_C(0x420230),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420233): { /* neg dx */ tick(s,UINT32_C(0x420233),2); uint32_t v=alu(s,2,0,((s->r[2] >> 0) & UINT32_C(0xffff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420235): { /* jmp 0x420238 */ tick(s,UINT32_C(0x420235),3); s->ip=(sb(s,CS)+((UINT32_C(0x420238))&65535u));return; }
case UINT32_C(0x420238): { /* pop si */ tick(s,UINT32_C(0x420238),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x420239): { /* pop di */ tick(s,UINT32_C(0x420239),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x42023a): { /* leave  */ tick(s,UINT32_C(0x42023a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x42023b): { /* retf  */ tick(s,UINT32_C(0x42023b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x42023c): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x42023c),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x42023e): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x42023e),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x420240): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x420240),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x420242): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x420242),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x420244): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x420244),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x420246): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x420246),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x420248): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x420248),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x42024a): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x42024a),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x42024c): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x42024c),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x42024e): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x42024e),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x420250);return;
default: fail(s,"untranslated instruction address"); }}
