static void page_4e(CPU *s) { switch(s->ip) {
case UINT32_C(0x4e002): { /* je 0x4e009 */ tick(s,UINT32_C(0x4e002),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e009);return;} }
case UINT32_C(0x4e004): { /* cmp bl, 1 */ tick(s,UINT32_C(0x4e004),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e007): { /* jne 0x4e03d */ tick(s,UINT32_C(0x4e007),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e03d);return;} }
case UINT32_C(0x4e009): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4e009),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x4e00c): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4e00c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4e00f): { /* xor edx, edx */ tick(s,UINT32_C(0x4e00f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4e011): { /* mov dl, byte ptr [eax + 2] */ tick(s,UINT32_C(0x4e011),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e014): { /* lea ebx, [edx*4] */ tick(s,UINT32_C(0x4e014),7); s->r[3]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x4e01b): { /* mov edx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x4e01b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x4e021): { /* add edx, ebx */ tick(s,UINT32_C(0x4e021),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4e023): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4e023),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4e025): { /* mov bx, word ptr [eax] */ tick(s,UINT32_C(0x4e025),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e028): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x4e028),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x4e02a): { /* mov edx, dword ptr [0x7129c] */ tick(s,UINT32_C(0x4e02a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x7129c))),32)); }
case UINT32_C(0x4e030): { /* add eax, ebx */ tick(s,UINT32_C(0x4e030),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e032): { /* cmp eax, edx */ tick(s,UINT32_C(0x4e032),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x4e034): { /* jne 0x4e03d */ tick(s,UINT32_C(0x4e034),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e03d);return;} }
case UINT32_C(0x4e036): { /* mov byte ptr [0x712bb], 1 */ tick(s,UINT32_C(0x4e036),7); wr(s,(sb(s,3)+(UINT32_C(0x712bb))),UINT32_C(0x1),8); }
case UINT32_C(0x4e03d): { /* xor ah, ah */ tick(s,UINT32_C(0x4e03d),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4e03f): { /* mov byte ptr [0x712ba], ah */ tick(s,UINT32_C(0x4e03f),6); wr(s,(sb(s,3)+(UINT32_C(0x712ba))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e045): { /* mov byte ptr [0x712b2], ah */ tick(s,UINT32_C(0x4e045),6); wr(s,(sb(s,3)+(UINT32_C(0x712b2))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e04b): { /* jmp 0x4e077 */ tick(s,UINT32_C(0x4e04b),2); s->ip=UINT32_C(0x4e077);return; }
case UINT32_C(0x4e04d): { /* test dl, dl */ tick(s,UINT32_C(0x4e04d),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e04f): { /* je 0x4e077 */ tick(s,UINT32_C(0x4e04f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e077);return;} }
case UINT32_C(0x4e051): { /* xor dh, dh */ tick(s,UINT32_C(0x4e051),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4e053): { /* mov byte ptr [0x712b2], dh */ tick(s,UINT32_C(0x4e053),6); wr(s,(sb(s,3)+(UINT32_C(0x712b2))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e059): { /* jmp 0x4e077 */ tick(s,UINT32_C(0x4e059),2); s->ip=UINT32_C(0x4e077);return; }
case UINT32_C(0x4e05b): { /* mov bl, 1 */ tick(s,UINT32_C(0x4e05b),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e05d): { /* xor bh, bh */ tick(s,UINT32_C(0x4e05d),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4e05f): { /* mov byte ptr [0x712b4], bl */ tick(s,UINT32_C(0x4e05f),6); wr(s,(sb(s,3)+(UINT32_C(0x712b4))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e065): { /* mov byte ptr [0x712b2], bh */ tick(s,UINT32_C(0x4e065),6); wr(s,(sb(s,3)+(UINT32_C(0x712b2))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e06b): { /* cmp ecx, 0xa8 */ tick(s,UINT32_C(0x4e06b),6); uint32_t a=s->r[1],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e071): { /* jg 0x4e0fa */ tick(s,UINT32_C(0x4e071),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x4e0fa);return;} }
case UINT32_C(0x4e077): { /* inc word ptr [0x712a8] */ tick(s,UINT32_C(0x4e077),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x712a8))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x712a8))),v,16); }
case UINT32_C(0x4e07e): { /* cmp ecx, 7 */ tick(s,UINT32_C(0x4e07e),3); uint32_t a=s->r[1],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e081): { /* jle 0x4e0fa */ tick(s,UINT32_C(0x4e081),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4e0fa);return;} }
case UINT32_C(0x4e087): { /* cmp ecx, 0x14 */ tick(s,UINT32_C(0x4e087),3); uint32_t a=s->r[1],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e08a): { /* je 0x4e0fa */ tick(s,UINT32_C(0x4e08a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4e0fa);return;} }
case UINT32_C(0x4e090): { /* cmp ecx, 0xa4 */ tick(s,UINT32_C(0x4e090),6); uint32_t a=s->r[1],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e096): { /* je 0x4e0fa */ tick(s,UINT32_C(0x4e096),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e0fa);return;} }
case UINT32_C(0x4e098): { /* cmp ecx, 0xa5 */ tick(s,UINT32_C(0x4e098),6); uint32_t a=s->r[1],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e09e): { /* je 0x4e0fa */ tick(s,UINT32_C(0x4e09e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e0fa);return;} }
case UINT32_C(0x4e0a0): { /* cmp ecx, 0xb8 */ tick(s,UINT32_C(0x4e0a0),6); uint32_t a=s->r[1],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e0a6): { /* je 0x4e0fa */ tick(s,UINT32_C(0x4e0a6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e0fa);return;} }
case UINT32_C(0x4e0a8): { /* cmp ecx, 0xa8 */ tick(s,UINT32_C(0x4e0a8),6); uint32_t a=s->r[1],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e0ae): { /* jle 0x4e0b8 */ tick(s,UINT32_C(0x4e0ae),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4e0b8);return;} }
case UINT32_C(0x4e0b0): { /* cmp ecx, 0xdc */ tick(s,UINT32_C(0x4e0b0),6); uint32_t a=s->r[1],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e0b6): { /* jne 0x4e0fa */ tick(s,UINT32_C(0x4e0b6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e0fa);return;} }
case UINT32_C(0x4e0b8): { /* cmp ecx, 0xa8 */ tick(s,UINT32_C(0x4e0b8),6); uint32_t a=s->r[1],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e0be): { /* jg 0x4e0fa */ tick(s,UINT32_C(0x4e0be),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x4e0fa);return;} }
case UINT32_C(0x4e0c0): { /* mov ah, byte ptr [ecx + 0x6abe4] */ tick(s,UINT32_C(0x4e0c0),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6abe4) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4e0c6): { /* mov ebx, ecx */ tick(s,UINT32_C(0x4e0c6),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x4e0c8): { /* test ah, 4 */ tick(s,UINT32_C(0x4e0c8),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e0cb): { /* setne al */ tick(s,UINT32_C(0x4e0cb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e0ce): { /* and eax, 0xff */ tick(s,UINT32_C(0x4e0ce),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e0d3): { /* movsx edx, al */ tick(s,UINT32_C(0x4e0d3),3); s->r[2]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x4e0d6): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4e0d6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x4e0d9): { /* call 0x4de88 */ tick(s,UINT32_C(0x4e0d9),5); uint32_t target=UINT32_C(0x4de88);push(s,UINT32_C(0x4e0de),32);s->ip=target;return; }
case UINT32_C(0x4e0de): { /* test byte ptr [ecx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x4e0de),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[1])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e0e5): { /* je 0x4e0f3 */ tick(s,UINT32_C(0x4e0e5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e0f3);return;} }
case UINT32_C(0x4e0e7): { /* mov ebx, ecx */ tick(s,UINT32_C(0x4e0e7),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x4e0e9): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x4e0e9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x4e0ec): { /* xor edx, edx */ tick(s,UINT32_C(0x4e0ec),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4e0ee): { /* call 0x4de88 */ tick(s,UINT32_C(0x4e0ee),5); uint32_t target=UINT32_C(0x4de88);push(s,UINT32_C(0x4e0f3),32);s->ip=target;return; }
case UINT32_C(0x4e0f3): { /* inc word ptr [0x712aa] */ tick(s,UINT32_C(0x4e0f3),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x712aa))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x712aa))),v,16); }
case UINT32_C(0x4e0fa): { /* pop ebp */ tick(s,UINT32_C(0x4e0fa),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4e0fb): { /* pop esi */ tick(s,UINT32_C(0x4e0fb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4e0fc): { /* pop ecx */ tick(s,UINT32_C(0x4e0fc),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4e0fd): { /* ret  */ tick(s,UINT32_C(0x4e0fd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e100): { /* push ebx */ tick(s,UINT32_C(0x4e100),1); push(s,s->r[3],32); }
case UINT32_C(0x4e101): { /* push ecx */ tick(s,UINT32_C(0x4e101),1); push(s,s->r[1],32); }
case UINT32_C(0x4e102): { /* push edx */ tick(s,UINT32_C(0x4e102),1); push(s,s->r[2],32); }
case UINT32_C(0x4e103): { /* push esi */ tick(s,UINT32_C(0x4e103),1); push(s,s->r[6],32); }
case UINT32_C(0x4e104): { /* push edi */ tick(s,UINT32_C(0x4e104),1); push(s,s->r[7],32); }
case UINT32_C(0x4e105): { /* push ebp */ tick(s,UINT32_C(0x4e105),1); push(s,s->r[5],32); }
case UINT32_C(0x4e106): { /* mov ebp, esp */ tick(s,UINT32_C(0x4e106),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4e108): { /* sub esp, 4 */ tick(s,UINT32_C(0x4e108),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e10b): { /* test al, 4 */ tick(s,UINT32_C(0x4e10b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e10d): { /* je 0x4e117 */ tick(s,UINT32_C(0x4e10d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e117);return;} }
case UINT32_C(0x4e10f): { /* xor dl, dl */ tick(s,UINT32_C(0x4e10f),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e111): { /* mov byte ptr [0x6ad01], dl */ tick(s,UINT32_C(0x4e111),6); wr(s,(sb(s,3)+(UINT32_C(0x6ad01))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e117): { /* test al, 8 */ tick(s,UINT32_C(0x4e117),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e119): { /* je 0x4e123 */ tick(s,UINT32_C(0x4e119),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e123);return;} }
case UINT32_C(0x4e11b): { /* xor dh, dh */ tick(s,UINT32_C(0x4e11b),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4e11d): { /* mov byte ptr [0x6ad02], dh */ tick(s,UINT32_C(0x4e11d),6); wr(s,(sb(s,3)+(UINT32_C(0x6ad02))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e123): { /* xor edx, edx */ tick(s,UINT32_C(0x4e123),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4e125): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4e125),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4e127): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4e127),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4e129): { /* xor al, al */ tick(s,UINT32_C(0x4e129),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e12b): { /* mov bh, 1 */ tick(s,UINT32_C(0x4e12b),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4e12d): { /* mov word ptr [0x712ae], dx */ tick(s,UINT32_C(0x4e12d),7); wr(s,(sb(s,3)+(UINT32_C(0x712ae))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4e134): { /* mov word ptr [0x712ac], dx */ tick(s,UINT32_C(0x4e134),7); wr(s,(sb(s,3)+(UINT32_C(0x712ac))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4e13b): { /* mov word ptr [0x712a4], dx */ tick(s,UINT32_C(0x4e13b),7); wr(s,(sb(s,3)+(UINT32_C(0x712a4))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4e142): { /* mov word ptr [0x712a8], dx */ tick(s,UINT32_C(0x4e142),7); wr(s,(sb(s,3)+(UINT32_C(0x712a8))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4e149): { /* mov word ptr [0x712aa], dx */ tick(s,UINT32_C(0x4e149),7); wr(s,(sb(s,3)+(UINT32_C(0x712aa))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4e150): { /* mov word ptr [0x712a6], dx */ tick(s,UINT32_C(0x4e150),7); wr(s,(sb(s,3)+(UINT32_C(0x712a6))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4e157): { /* mov byte ptr [0x712b4], al */ tick(s,UINT32_C(0x4e157),5); wr(s,(sb(s,3)+(UINT32_C(0x712b4))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e15c): { /* xor bl, dl */ tick(s,UINT32_C(0x4e15c),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e15e): { /* xor cl, dl */ tick(s,UINT32_C(0x4e15e),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e160): { /* xor ch, dh */ tick(s,UINT32_C(0x4e160),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4e162): { /* mov eax, 0x78 */ tick(s,UINT32_C(0x4e162),5); s->r[0]=(UINT32_C(0x78)); }
case UINT32_C(0x4e167): { /* mov byte ptr [0x712b5], bl */ tick(s,UINT32_C(0x4e167),6); wr(s,(sb(s,3)+(UINT32_C(0x712b5))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e16d): { /* mov byte ptr [0x712ba], bh */ tick(s,UINT32_C(0x4e16d),6); wr(s,(sb(s,3)+(UINT32_C(0x712ba))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e173): { /* mov byte ptr [0x712bb], cl */ tick(s,UINT32_C(0x4e173),6); wr(s,(sb(s,3)+(UINT32_C(0x712bb))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e179): { /* xor edx, edx */ tick(s,UINT32_C(0x4e179),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4e17b): { /* mov byte ptr [0x712b7], ch */ tick(s,UINT32_C(0x4e17b),6); wr(s,(sb(s,3)+(UINT32_C(0x712b7))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e181): { /* mov dword ptr [0x71284], edx */ tick(s,UINT32_C(0x4e181),6); wr(s,(sb(s,3)+(UINT32_C(0x71284))),s->r[2],32); }
case UINT32_C(0x4e187): { /* mov dword ptr [0x71270], edx */ tick(s,UINT32_C(0x4e187),6); wr(s,(sb(s,3)+(UINT32_C(0x71270))),s->r[2],32); }
case UINT32_C(0x4e18d): { /* call 0x17e5c */ tick(s,UINT32_C(0x4e18d),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x4e192),32);s->ip=target;return; }
case UINT32_C(0x4e192): { /* mov dword ptr [0x70af0], eax */ tick(s,UINT32_C(0x4e192),5); wr(s,(sb(s,3)+(UINT32_C(0x70af0))),s->r[0],32); }
case UINT32_C(0x4e197): { /* mov eax, 0x78 */ tick(s,UINT32_C(0x4e197),5); s->r[0]=(UINT32_C(0x78)); }
case UINT32_C(0x4e19c): { /* xor edi, edi */ tick(s,UINT32_C(0x4e19c),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4e19e): { /* call 0x17e5c */ tick(s,UINT32_C(0x4e19e),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x4e1a3),32);s->ip=target;return; }
case UINT32_C(0x4e1a3): { /* mov esi, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x4e1a3),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x4e1a9): { /* mov dword ptr [0x70ad4], eax */ tick(s,UINT32_C(0x4e1a9),5); wr(s,(sb(s,3)+(UINT32_C(0x70ad4))),s->r[0],32); }
case UINT32_C(0x4e1ae): { /* mov dword ptr [0x7127c], edx */ tick(s,UINT32_C(0x4e1ae),6); wr(s,(sb(s,3)+(UINT32_C(0x7127c))),s->r[2],32); }
case UINT32_C(0x4e1b4): { /* mov byte ptr [0x712b2], bh */ tick(s,UINT32_C(0x4e1b4),6); wr(s,(sb(s,3)+(UINT32_C(0x712b2))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e1ba): { /* mov byte ptr [0x712b1], bh */ tick(s,UINT32_C(0x4e1ba),6); wr(s,(sb(s,3)+(UINT32_C(0x712b1))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e1c0): { /* xor ah, ah */ tick(s,UINT32_C(0x4e1c0),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4e1c2): { /* mov byte ptr [0x6a571], bh */ tick(s,UINT32_C(0x4e1c2),6); wr(s,(sb(s,3)+(UINT32_C(0x6a571))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e1c8): { /* mov byte ptr [0x712b8], ah */ tick(s,UINT32_C(0x4e1c8),6); wr(s,(sb(s,3)+(UINT32_C(0x712b8))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e1ce): { /* mov byte ptr [0x712b9], ah */ tick(s,UINT32_C(0x4e1ce),6); wr(s,(sb(s,3)+(UINT32_C(0x712b9))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e1d4): { /* jmp 0x4e26e */ tick(s,UINT32_C(0x4e1d4),5); s->ip=UINT32_C(0x4e26e);return; }
case UINT32_C(0x4e1d9): { /* test byte ptr [esi + 8], 0x40 */ tick(s,UINT32_C(0x4e1d9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e1dd): { /* je 0x4e1e6 */ tick(s,UINT32_C(0x4e1dd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e1e6);return;} }
case UINT32_C(0x4e1df): { /* mov byte ptr [0x712b4], 1 */ tick(s,UINT32_C(0x4e1df),7); wr(s,(sb(s,3)+(UINT32_C(0x712b4))),UINT32_C(0x1),8); }
case UINT32_C(0x4e1e6): { /* test byte ptr [esi + 8], 0x10 */ tick(s,UINT32_C(0x4e1e6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e1ea): { /* je 0x4e1f8 */ tick(s,UINT32_C(0x4e1ea),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e1f8);return;} }
case UINT32_C(0x4e1ec): { /* mov byte ptr [0x712b8], 1 */ tick(s,UINT32_C(0x4e1ec),7); wr(s,(sb(s,3)+(UINT32_C(0x712b8))),UINT32_C(0x1),8); }
case UINT32_C(0x4e1f3): { /* jmp 0x4e26a */ tick(s,UINT32_C(0x4e1f3),5); s->ip=UINT32_C(0x4e26a);return; }
case UINT32_C(0x4e1f8): { /* mov dl, byte ptr [esi + 3] */ tick(s,UINT32_C(0x4e1f8),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e1fb): { /* cmp dl, 0xb */ tick(s,UINT32_C(0x4e1fb),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e1fe): { /* jbe 0x4e213 */ tick(s,UINT32_C(0x4e1fe),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4e213);return;} }
case UINT32_C(0x4e200): { /* cmp dl, 0x20 */ tick(s,UINT32_C(0x4e200),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e203): { /* je 0x4e213 */ tick(s,UINT32_C(0x4e203),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e213);return;} }
case UINT32_C(0x4e205): { /* cmp dl, 0x22 */ tick(s,UINT32_C(0x4e205),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e208): { /* je 0x4e213 */ tick(s,UINT32_C(0x4e208),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e213);return;} }
case UINT32_C(0x4e20a): { /* mov byte ptr [0x712b9], 1 */ tick(s,UINT32_C(0x4e20a),7); wr(s,(sb(s,3)+(UINT32_C(0x712b9))),UINT32_C(0x1),8); }
case UINT32_C(0x4e211): { /* jmp 0x4e26a */ tick(s,UINT32_C(0x4e211),2); s->ip=UINT32_C(0x4e26a);return; }
case UINT32_C(0x4e213): { /* cmp word ptr [esi + 0xe], 0 */ tick(s,UINT32_C(0x4e213),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4e218): { /* jge 0x4e221 */ tick(s,UINT32_C(0x4e218),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4e221);return;} }
case UINT32_C(0x4e21a): { /* mov byte ptr [0x712b7], 1 */ tick(s,UINT32_C(0x4e21a),7); wr(s,(sb(s,3)+(UINT32_C(0x712b7))),UINT32_C(0x1),8); }
case UINT32_C(0x4e221): { /* test byte ptr [esi + 8], 8 */ tick(s,UINT32_C(0x4e221),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e225): { /* je 0x4e230 */ tick(s,UINT32_C(0x4e225),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e230);return;} }
case UINT32_C(0x4e227): { /* inc word ptr [0x712a4] */ tick(s,UINT32_C(0x4e227),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x712a4))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x712a4))),v,16); }
case UINT32_C(0x4e22e): { /* jmp 0x4e237 */ tick(s,UINT32_C(0x4e22e),2); s->ip=UINT32_C(0x4e237);return; }
case UINT32_C(0x4e230): { /* inc word ptr [0x712ae] */ tick(s,UINT32_C(0x4e230),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x712ae))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x712ae))),v,16); }
case UINT32_C(0x4e237): { /* xor eax, eax */ tick(s,UINT32_C(0x4e237),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e239): { /* mov al, byte ptr [esi + 3] */ tick(s,UINT32_C(0x4e239),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e23c): { /* cwde  */ tick(s,UINT32_C(0x4e23c),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x4e23d): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x4e23d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4e240): { /* mov al, byte ptr [esi + 8] */ tick(s,UINT32_C(0x4e240),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e243): { /* and al, 8 */ tick(s,UINT32_C(0x4e243),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e245): { /* mov ecx, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x4e245),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x4e24b): { /* movsx ebx, al */ tick(s,UINT32_C(0x4e24b),3); s->r[3]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x4e24e): { /* lea eax, [edi*4] */ tick(s,UINT32_C(0x4e24e),7); s->r[0]=((UINT32_C(0x0) + (s->r[7] * 4u))); }
case UINT32_C(0x4e255): { /* mov edx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x4e255),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x4e258): { /* add eax, edi */ tick(s,UINT32_C(0x4e258),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e25a): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x4e25a),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x4e25d): { /* shl eax, 2 */ tick(s,UINT32_C(0x4e25d),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x4e260): { /* add eax, ecx */ tick(s,UINT32_C(0x4e260),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e262): { /* mov ecx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4e262),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4e265): { /* call 0x4da08 */ tick(s,UINT32_C(0x4e265),5); uint32_t target=UINT32_C(0x4da08);push(s,UINT32_C(0x4e26a),32);s->ip=target;return; }
case UINT32_C(0x4e26a): { /* inc edi */ tick(s,UINT32_C(0x4e26a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x4e26b): { /* add esi, 0x14 */ tick(s,UINT32_C(0x4e26b),3); uint32_t a=s->r[6],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4e26e): { /* cmp edi, dword ptr [0x6c3d0] */ tick(s,UINT32_C(0x4e26e),6); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3d0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e274): { /* jl 0x4e1d9 */ tick(s,UINT32_C(0x4e274),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4e1d9);return;} }
case UINT32_C(0x4e27a): { /* mov esi, dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x4e27a),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32)); }
case UINT32_C(0x4e280): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4e280),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4e282): { /* jmp 0x4e32b */ tick(s,UINT32_C(0x4e282),5); s->ip=UINT32_C(0x4e32b);return; }
case UINT32_C(0x4e287): { /* mov eax, ebx */ tick(s,UINT32_C(0x4e287),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4e289): { /* mov edx, dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x4e289),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32)); }
case UINT32_C(0x4e28f): { /* shl eax, 4 */ tick(s,UINT32_C(0x4e28f),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x4e292): { /* add eax, edx */ tick(s,UINT32_C(0x4e292),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e294): { /* xor edx, edx */ tick(s,UINT32_C(0x4e294),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4e296): { /* mov edi, dword ptr [0x6c408] */ tick(s,UINT32_C(0x4e296),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x4e29c): { /* mov dl, byte ptr [eax + 2] */ tick(s,UINT32_C(0x4e29c),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e29f): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x4e29f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e2a2): { /* and eax, 0xffff */ tick(s,UINT32_C(0x4e2a2),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e2a7): { /* mov edx, dword ptr [edi + edx*4] */ tick(s,UINT32_C(0x4e2a7),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x4e2aa): { /* cmp byte ptr [edx + eax], 0 */ tick(s,UINT32_C(0x4e2aa),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e2ae): { /* je 0x4e327 */ tick(s,UINT32_C(0x4e2ae),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4e327);return;} }
case UINT32_C(0x4e2b4): { /* test byte ptr [esi + 9], 8 */ tick(s,UINT32_C(0x4e2b4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e2b8): { /* je 0x4e327 */ tick(s,UINT32_C(0x4e2b8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4e327);return;} }
case UINT32_C(0x4e2be): { /* mov al, byte ptr [esi + 3] */ tick(s,UINT32_C(0x4e2be),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e2c1): { /* cmp al, 0xb */ tick(s,UINT32_C(0x4e2c1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e2c3): { /* jbe 0x4e2d4 */ tick(s,UINT32_C(0x4e2c3),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4e2d4);return;} }
case UINT32_C(0x4e2c5): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x4e2c5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e2c7): { /* je 0x4e2d4 */ tick(s,UINT32_C(0x4e2c7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e2d4);return;} }
case UINT32_C(0x4e2c9): { /* cmp al, 0x22 */ tick(s,UINT32_C(0x4e2c9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e2cb): { /* je 0x4e2d4 */ tick(s,UINT32_C(0x4e2cb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e2d4);return;} }
case UINT32_C(0x4e2cd): { /* mov eax, 1 */ tick(s,UINT32_C(0x4e2cd),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x4e2d2): { /* jmp 0x4e2d6 */ tick(s,UINT32_C(0x4e2d2),2); s->ip=UINT32_C(0x4e2d6);return; }
case UINT32_C(0x4e2d4): { /* xor eax, eax */ tick(s,UINT32_C(0x4e2d4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e2d6): { /* test eax, eax */ tick(s,UINT32_C(0x4e2d6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4e2d8): { /* je 0x4e2f4 */ tick(s,UINT32_C(0x4e2d8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e2f4);return;} }
case UINT32_C(0x4e2da): { /* mov dh, byte ptr [esi + 3] */ tick(s,UINT32_C(0x4e2da),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4e2dd): { /* cmp dh, 8 */ tick(s,UINT32_C(0x4e2dd),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e2e0): { /* jb 0x4e2e7 */ tick(s,UINT32_C(0x4e2e0),2); if((s->flags&CF)){s->ip=UINT32_C(0x4e2e7);return;} }
case UINT32_C(0x4e2e2): { /* cmp dh, 0xa */ tick(s,UINT32_C(0x4e2e2),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e2e5): { /* jbe 0x4e2ee */ tick(s,UINT32_C(0x4e2e5),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4e2ee);return;} }
case UINT32_C(0x4e2e7): { /* mov eax, 1 */ tick(s,UINT32_C(0x4e2e7),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x4e2ec): { /* jmp 0x4e2f0 */ tick(s,UINT32_C(0x4e2ec),2); s->ip=UINT32_C(0x4e2f0);return; }
case UINT32_C(0x4e2ee): { /* xor eax, eax */ tick(s,UINT32_C(0x4e2ee),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e2f0): { /* test eax, eax */ tick(s,UINT32_C(0x4e2f0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4e2f2): { /* jne 0x4e327 */ tick(s,UINT32_C(0x4e2f2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e327);return;} }
case UINT32_C(0x4e2f4): { /* mov ch, byte ptr [esi + 3] */ tick(s,UINT32_C(0x4e2f4),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4e2f7): { /* cmp ch, 0xc */ tick(s,UINT32_C(0x4e2f7),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e2fa): { /* je 0x4e327 */ tick(s,UINT32_C(0x4e2fa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e327);return;} }
case UINT32_C(0x4e2fc): { /* test byte ptr [esi + 8], 0x40 */ tick(s,UINT32_C(0x4e2fc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e300): { /* jne 0x4e327 */ tick(s,UINT32_C(0x4e300),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e327);return;} }
case UINT32_C(0x4e302): { /* xor eax, eax */ tick(s,UINT32_C(0x4e302),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e304): { /* mov al, ch */ tick(s,UINT32_C(0x4e304),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e306): { /* call 0x42614 */ tick(s,UINT32_C(0x4e306),5); uint32_t target=UINT32_C(0x42614);push(s,UINT32_C(0x4e30b),32);s->ip=target;return; }
case UINT32_C(0x4e30b): { /* movsx edx, ax */ tick(s,UINT32_C(0x4e30b),3); s->r[2]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x4e30e): { /* mov eax, ebx */ tick(s,UINT32_C(0x4e30e),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4e310): { /* mov edi, dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x4e310),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32)); }
case UINT32_C(0x4e316): { /* shl eax, 4 */ tick(s,UINT32_C(0x4e316),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x4e319): { /* add eax, edi */ tick(s,UINT32_C(0x4e319),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e31b): { /* call 0x4da98 */ tick(s,UINT32_C(0x4e31b),5); uint32_t target=UINT32_C(0x4da98);push(s,UINT32_C(0x4e320),32);s->ip=target;return; }
case UINT32_C(0x4e320): { /* inc word ptr [0x712ac] */ tick(s,UINT32_C(0x4e320),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x712ac))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x712ac))),v,16); }
case UINT32_C(0x4e327): { /* inc ebx */ tick(s,UINT32_C(0x4e327),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4e328): { /* add esi, 0x10 */ tick(s,UINT32_C(0x4e328),3); uint32_t a=s->r[6],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4e32b): { /* cmp ebx, dword ptr [0x6c3d8] */ tick(s,UINT32_C(0x4e32b),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3d8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e331): { /* jl 0x4e287 */ tick(s,UINT32_C(0x4e331),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4e287);return;} }
case UINT32_C(0x4e337): { /* mov ebx, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x4e337),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32)); }
case UINT32_C(0x4e33d): { /* xor esi, esi */ tick(s,UINT32_C(0x4e33d),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4e33f): { /* jmp 0x4e39b */ tick(s,UINT32_C(0x4e33f),2); s->ip=UINT32_C(0x4e39b);return; }
case UINT32_C(0x4e341): { /* mov edx, esi */ tick(s,UINT32_C(0x4e341),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x4e343): { /* mov eax, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x4e343),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32)); }
case UINT32_C(0x4e348): { /* shl edx, 4 */ tick(s,UINT32_C(0x4e348),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x4e34b): { /* movzx edi, byte ptr [edx + eax + 2] */ tick(s,UINT32_C(0x4e34b),5); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2] + (s->r[0] * 1u))),8)); }
case UINT32_C(0x4e350): { /* mov ecx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x4e350),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x4e356): { /* shl edi, 2 */ tick(s,UINT32_C(0x4e356),3); uint32_t v=shift(s,0,s->r[7],UINT32_C(0x2),32);s->r[7]=(v); }
case UINT32_C(0x4e359): { /* add ecx, edi */ tick(s,UINT32_C(0x4e359),2); uint32_t a=s->r[1],b=s->r[7],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4e35b): { /* xor edi, edi */ tick(s,UINT32_C(0x4e35b),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4e35d): { /* mov di, word ptr [edx + eax] */ tick(s,UINT32_C(0x4e35d),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e361): { /* mov eax, dword ptr [ecx] */ tick(s,UINT32_C(0x4e361),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x4e363): { /* cmp byte ptr [edi + eax], 0 */ tick(s,UINT32_C(0x4e363),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[0] * 1u))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e367): { /* je 0x4e397 */ tick(s,UINT32_C(0x4e367),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e397);return;} }
case UINT32_C(0x4e369): { /* test byte ptr [ebx + 9], 8 */ tick(s,UINT32_C(0x4e369),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e36d): { /* je 0x4e397 */ tick(s,UINT32_C(0x4e36d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e397);return;} }
case UINT32_C(0x4e36f): { /* test byte ptr [ebx + 8], 0x40 */ tick(s,UINT32_C(0x4e36f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e373): { /* jne 0x4e397 */ tick(s,UINT32_C(0x4e373),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e397);return;} }
case UINT32_C(0x4e375): { /* xor eax, eax */ tick(s,UINT32_C(0x4e375),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e377): { /* mov al, byte ptr [ebx + 3] */ tick(s,UINT32_C(0x4e377),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e37a): { /* call 0x42614 */ tick(s,UINT32_C(0x4e37a),5); uint32_t target=UINT32_C(0x42614);push(s,UINT32_C(0x4e37f),32);s->ip=target;return; }
case UINT32_C(0x4e37f): { /* movsx edi, ax */ tick(s,UINT32_C(0x4e37f),3); s->r[7]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x4e382): { /* mov eax, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x4e382),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32)); }
case UINT32_C(0x4e387): { /* add eax, edx */ tick(s,UINT32_C(0x4e387),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e389): { /* mov edx, edi */ tick(s,UINT32_C(0x4e389),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x4e38b): { /* call 0x4da98 */ tick(s,UINT32_C(0x4e38b),5); uint32_t target=UINT32_C(0x4da98);push(s,UINT32_C(0x4e390),32);s->ip=target;return; }
case UINT32_C(0x4e390): { /* inc word ptr [0x712ac] */ tick(s,UINT32_C(0x4e390),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x712ac))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x712ac))),v,16); }
case UINT32_C(0x4e397): { /* inc esi */ tick(s,UINT32_C(0x4e397),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4e398): { /* add ebx, 0x10 */ tick(s,UINT32_C(0x4e398),3); uint32_t a=s->r[3],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4e39b): { /* cmp esi, dword ptr [0x6c3d4] */ tick(s,UINT32_C(0x4e39b),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3d4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e3a1): { /* jl 0x4e341 */ tick(s,UINT32_C(0x4e3a1),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4e341);return;} }
case UINT32_C(0x4e3a3): { /* xor edi, edi */ tick(s,UINT32_C(0x4e3a3),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4e3a5): { /* mov esi, 0x6b9d0 */ tick(s,UINT32_C(0x4e3a5),5); s->r[6]=(UINT32_C(0x6b9d0)); }
case UINT32_C(0x4e3aa): { /* mov dword ptr [0x71254], edi */ tick(s,UINT32_C(0x4e3aa),6); wr(s,(sb(s,3)+(UINT32_C(0x71254))),s->r[7],32); }
case UINT32_C(0x4e3b0): { /* mov dword ptr [0x71268], edi */ tick(s,UINT32_C(0x4e3b0),6); wr(s,(sb(s,3)+(UINT32_C(0x71268))),s->r[7],32); }
case UINT32_C(0x4e3b6): { /* mov dword ptr [0x7126c], edi */ tick(s,UINT32_C(0x4e3b6),6); wr(s,(sb(s,3)+(UINT32_C(0x7126c))),s->r[7],32); }
case UINT32_C(0x4e3bc): { /* mov dword ptr [0x71258], edi */ tick(s,UINT32_C(0x4e3bc),6); wr(s,(sb(s,3)+(UINT32_C(0x71258))),s->r[7],32); }
case UINT32_C(0x4e3c2): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x4e3c2),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4e3c4): { /* test esi, esi */ tick(s,UINT32_C(0x4e3c4),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4e3c6): { /* je 0x4e455 */ tick(s,UINT32_C(0x4e3c6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4e455);return;} }
case UINT32_C(0x4e3cc): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x4e3cc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x4e3cf): { /* cmp byte ptr [eax], 0xa6 */ tick(s,UINT32_C(0x4e3cf),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xa6),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e3d2): { /* jne 0x4e3e0 */ tick(s,UINT32_C(0x4e3d2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e3e0);return;} }
case UINT32_C(0x4e3d4): { /* cmp byte ptr [eax + 1], 0 */ tick(s,UINT32_C(0x4e3d4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e3d8): { /* jne 0x4e3e0 */ tick(s,UINT32_C(0x4e3d8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e3e0);return;} }
case UINT32_C(0x4e3da): { /* mov dword ptr [0x71258], esi */ tick(s,UINT32_C(0x4e3da),6); wr(s,(sb(s,3)+(UINT32_C(0x71258))),s->r[6],32); }
case UINT32_C(0x4e3e0): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x4e3e0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x4e3e3): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x4e3e3),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e3e5): { /* cmp bl, 0xa9 */ tick(s,UINT32_C(0x4e3e5),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa9),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e3e8): { /* jae 0x4e40a */ tick(s,UINT32_C(0x4e3e8),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x4e40a);return;} }
case UINT32_C(0x4e3ea): { /* inc dword ptr [0x71254] */ tick(s,UINT32_C(0x4e3ea),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x71254))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x71254))),v,32); }
case UINT32_C(0x4e3f0): { /* cmp bl, 0xa8 */ tick(s,UINT32_C(0x4e3f0),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e3f3): { /* jne 0x4e40a */ tick(s,UINT32_C(0x4e3f3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e40a);return;} }
case UINT32_C(0x4e3f5): { /* mov edi, dword ptr [0x7126c] */ tick(s,UINT32_C(0x4e3f5),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x7126c))),32)); }
case UINT32_C(0x4e3fb): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4e3fb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4e3fe): { /* inc edi */ tick(s,UINT32_C(0x4e3fe),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x4e3ff): { /* mov dword ptr [0x71268], eax */ tick(s,UINT32_C(0x4e3ff),5); wr(s,(sb(s,3)+(UINT32_C(0x71268))),s->r[0],32); }
case UINT32_C(0x4e404): { /* mov dword ptr [0x7126c], edi */ tick(s,UINT32_C(0x4e404),6); wr(s,(sb(s,3)+(UINT32_C(0x7126c))),s->r[7],32); }
case UINT32_C(0x4e40a): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x4e40a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x4e40d): { /* cmp byte ptr [eax], 0x1d */ tick(s,UINT32_C(0x4e40d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e410): { /* jne 0x4e444 */ tick(s,UINT32_C(0x4e410),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e444);return;} }
case UINT32_C(0x4e412): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x4e412),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4e414): { /* test eax, eax */ tick(s,UINT32_C(0x4e414),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4e416): { /* je 0x4e444 */ tick(s,UINT32_C(0x4e416),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e444);return;} }
case UINT32_C(0x4e418): { /* call 0x4d980 */ tick(s,UINT32_C(0x4e418),5); uint32_t target=UINT32_C(0x4d980);push(s,UINT32_C(0x4e41d),32);s->ip=target;return; }
case UINT32_C(0x4e41d): { /* test eax, eax */ tick(s,UINT32_C(0x4e41d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4e41f): { /* je 0x4e444 */ tick(s,UINT32_C(0x4e41f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e444);return;} }
case UINT32_C(0x4e421): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4e421),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4e424): { /* cmp byte ptr [eax], 0xa8 */ tick(s,UINT32_C(0x4e424),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xa8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e427): { /* jne 0x4e444 */ tick(s,UINT32_C(0x4e427),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e444);return;} }
case UINT32_C(0x4e429): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x4e429),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x4e42c): { /* xor edx, edx */ tick(s,UINT32_C(0x4e42c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4e42e): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4e42e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4e430): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4e430),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4e433): { /* call 0x4de88 */ tick(s,UINT32_C(0x4e433),5); uint32_t target=UINT32_C(0x4de88);push(s,UINT32_C(0x4e438),32);s->ip=target;return; }
case UINT32_C(0x4e438): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x4e438),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x4e43b): { /* xor edx, edx */ tick(s,UINT32_C(0x4e43b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4e43d): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4e43d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4e43f): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4e43f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4e442): { /* jmp 0x4e44b */ tick(s,UINT32_C(0x4e442),2); s->ip=UINT32_C(0x4e44b);return; }
case UINT32_C(0x4e444): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x4e444),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x4e447): { /* xor edx, edx */ tick(s,UINT32_C(0x4e447),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4e449): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4e449),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4e44b): { /* call 0x4de88 */ tick(s,UINT32_C(0x4e44b),5); uint32_t target=UINT32_C(0x4de88);push(s,UINT32_C(0x4e450),32);s->ip=target;return; }
case UINT32_C(0x4e450): { /* jmp 0x4e3c2 */ tick(s,UINT32_C(0x4e450),5); s->ip=UINT32_C(0x4e3c2);return; }
case UINT32_C(0x4e455): { /* call 0x4ddc0 */ tick(s,UINT32_C(0x4e455),5); uint32_t target=UINT32_C(0x4ddc0);push(s,UINT32_C(0x4e45a),32);s->ip=target;return; }
case UINT32_C(0x4e45a): { /* mov ebx, dword ptr [0x6c3d8] */ tick(s,UINT32_C(0x4e45a),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3d8))),32)); }
case UINT32_C(0x4e460): { /* mov eax, dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x4e460),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32)); }
case UINT32_C(0x4e465): { /* jmp 0x4e473 */ tick(s,UINT32_C(0x4e465),2); s->ip=UINT32_C(0x4e473);return; }
case UINT32_C(0x4e467): { /* mov dl, byte ptr [eax + 9] */ tick(s,UINT32_C(0x4e467),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e46a): { /* add eax, 0x10 */ tick(s,UINT32_C(0x4e46a),3); uint32_t a=s->r[0],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e46d): { /* and dl, 0xf7 */ tick(s,UINT32_C(0x4e46d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf7),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e470): { /* mov byte ptr [eax - 7], dl */ tick(s,UINT32_C(0x4e470),3); wr(s,(sb(s,3)+(UINT32_C(0xfffffff9) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e473): { /* dec ebx */ tick(s,UINT32_C(0x4e473),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4e474): { /* test ebx, ebx */ tick(s,UINT32_C(0x4e474),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4e476): { /* jge 0x4e467 */ tick(s,UINT32_C(0x4e476),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4e467);return;} }
case UINT32_C(0x4e478): { /* mov ebx, dword ptr [0x6c3d4] */ tick(s,UINT32_C(0x4e478),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3d4))),32)); }
case UINT32_C(0x4e47e): { /* mov eax, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x4e47e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32)); }
case UINT32_C(0x4e483): { /* dec ebx */ tick(s,UINT32_C(0x4e483),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4e484): { /* test ebx, ebx */ tick(s,UINT32_C(0x4e484),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4e486): { /* jge 0x4e491 */ tick(s,UINT32_C(0x4e486),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4e491);return;} }
case UINT32_C(0x4e488): { /* mov esp, ebp */ tick(s,UINT32_C(0x4e488),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4e48a): { /* pop ebp */ tick(s,UINT32_C(0x4e48a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4e48b): { /* pop edi */ tick(s,UINT32_C(0x4e48b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4e48c): { /* pop esi */ tick(s,UINT32_C(0x4e48c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4e48d): { /* pop edx */ tick(s,UINT32_C(0x4e48d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4e48e): { /* pop ecx */ tick(s,UINT32_C(0x4e48e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4e48f): { /* pop ebx */ tick(s,UINT32_C(0x4e48f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4e490): { /* ret  */ tick(s,UINT32_C(0x4e490),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e491): { /* mov dh, byte ptr [eax + 9] */ tick(s,UINT32_C(0x4e491),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4e494): { /* add eax, 0x10 */ tick(s,UINT32_C(0x4e494),3); uint32_t a=s->r[0],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e497): { /* and dh, 0xf7 */ tick(s,UINT32_C(0x4e497),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf7),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4e49a): { /* mov byte ptr [eax - 7], dh */ tick(s,UINT32_C(0x4e49a),3); wr(s,(sb(s,3)+(UINT32_C(0xfffffff9) + s->r[0])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e49d): { /* dec ebx */ tick(s,UINT32_C(0x4e49d),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4e49e): { /* test ebx, ebx */ tick(s,UINT32_C(0x4e49e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4e4a0): { /* jge 0x4e491 */ tick(s,UINT32_C(0x4e4a0),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4e491);return;} }
case UINT32_C(0x4e4a2): { /* mov esp, ebp */ tick(s,UINT32_C(0x4e4a2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4e4a4): { /* pop ebp */ tick(s,UINT32_C(0x4e4a4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4e4a5): { /* pop edi */ tick(s,UINT32_C(0x4e4a5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4e4a6): { /* pop esi */ tick(s,UINT32_C(0x4e4a6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4e4a7): { /* pop edx */ tick(s,UINT32_C(0x4e4a7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4e4a8): { /* pop ecx */ tick(s,UINT32_C(0x4e4a8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4e4a9): { /* pop ebx */ tick(s,UINT32_C(0x4e4a9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4e4aa): { /* ret  */ tick(s,UINT32_C(0x4e4aa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e4ac): { /* push ebx */ tick(s,UINT32_C(0x4e4ac),1); push(s,s->r[3],32); }
case UINT32_C(0x4e4ad): { /* push ebp */ tick(s,UINT32_C(0x4e4ad),1); push(s,s->r[5],32); }
case UINT32_C(0x4e4ae): { /* mov ebp, esp */ tick(s,UINT32_C(0x4e4ae),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4e4b0): { /* mov ebx, dword ptr [0x7125c] */ tick(s,UINT32_C(0x4e4b0),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x7125c))),32)); }
case UINT32_C(0x4e4b6): { /* cmp ebx, 0x100 */ tick(s,UINT32_C(0x4e4b6),6); uint32_t a=s->r[3],b=UINT32_C(0x100),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e4bc): { /* jge 0x4e4c6 */ tick(s,UINT32_C(0x4e4bc),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4e4c6);return;} }
case UINT32_C(0x4e4be): { /* mov dword ptr [ebx*4 + 0x70e54], eax */ tick(s,UINT32_C(0x4e4be),7); wr(s,(sb(s,3)+(UINT32_C(0x70e54) + (s->r[3] * 4u))),s->r[0],32); }
case UINT32_C(0x4e4c5): { /* inc ebx */ tick(s,UINT32_C(0x4e4c5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4e4c6): { /* mov dword ptr [0x7125c], ebx */ tick(s,UINT32_C(0x4e4c6),6); wr(s,(sb(s,3)+(UINT32_C(0x7125c))),s->r[3],32); }
case UINT32_C(0x4e4cc): { /* pop ebp */ tick(s,UINT32_C(0x4e4cc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4e4cd): { /* pop ebx */ tick(s,UINT32_C(0x4e4cd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4e4ce): { /* ret  */ tick(s,UINT32_C(0x4e4ce),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e4d0): { /* push edx */ tick(s,UINT32_C(0x4e4d0),1); push(s,s->r[2],32); }
case UINT32_C(0x4e4d1): { /* push ebp */ tick(s,UINT32_C(0x4e4d1),1); push(s,s->r[5],32); }
case UINT32_C(0x4e4d2): { /* mov ebp, esp */ tick(s,UINT32_C(0x4e4d2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4e4d4): { /* mov edx, eax */ tick(s,UINT32_C(0x4e4d4),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4e4d6): { /* xor eax, eax */ tick(s,UINT32_C(0x4e4d6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e4d8): { /* jmp 0x4e4e9 */ tick(s,UINT32_C(0x4e4d8),2); s->ip=UINT32_C(0x4e4e9);return; }
case UINT32_C(0x4e4da): { /* cmp edx, dword ptr [eax*4 + 0x70e50] */ tick(s,UINT32_C(0x4e4da),7); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x70e50) + (s->r[0] * 4u))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e4e1): { /* jne 0x4e4e8 */ tick(s,UINT32_C(0x4e4e1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e4e8);return;} }
case UINT32_C(0x4e4e3): { /* mov al, 1 */ tick(s,UINT32_C(0x4e4e3),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e4e5): { /* pop ebp */ tick(s,UINT32_C(0x4e4e5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4e4e6): { /* pop edx */ tick(s,UINT32_C(0x4e4e6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4e4e7): { /* ret  */ tick(s,UINT32_C(0x4e4e7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e4e8): { /* inc eax */ tick(s,UINT32_C(0x4e4e8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4e4e9): { /* cmp eax, dword ptr [0x7125c] */ tick(s,UINT32_C(0x4e4e9),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x7125c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e4ef): { /* jle 0x4e4da */ tick(s,UINT32_C(0x4e4ef),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4e4da);return;} }
case UINT32_C(0x4e4f1): { /* cmp eax, 0x101 */ tick(s,UINT32_C(0x4e4f1),5); uint32_t a=s->r[0],b=UINT32_C(0x101),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e4f6): { /* jne 0x4e4fd */ tick(s,UINT32_C(0x4e4f6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e4fd);return;} }
case UINT32_C(0x4e4f8): { /* mov al, 1 */ tick(s,UINT32_C(0x4e4f8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e4fa): { /* pop ebp */ tick(s,UINT32_C(0x4e4fa),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4e4fb): { /* pop edx */ tick(s,UINT32_C(0x4e4fb),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4e4fc): { /* ret  */ tick(s,UINT32_C(0x4e4fc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e4fd): { /* xor al, al */ tick(s,UINT32_C(0x4e4fd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e4ff): { /* pop ebp */ tick(s,UINT32_C(0x4e4ff),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4e500): { /* pop edx */ tick(s,UINT32_C(0x4e500),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4e501): { /* ret  */ tick(s,UINT32_C(0x4e501),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e504): { /* push ebx */ tick(s,UINT32_C(0x4e504),1); push(s,s->r[3],32); }
case UINT32_C(0x4e505): { /* push edx */ tick(s,UINT32_C(0x4e505),1); push(s,s->r[2],32); }
case UINT32_C(0x4e506): { /* push esi */ tick(s,UINT32_C(0x4e506),1); push(s,s->r[6],32); }
case UINT32_C(0x4e507): { /* push ebp */ tick(s,UINT32_C(0x4e507),1); push(s,s->r[5],32); }
case UINT32_C(0x4e508): { /* mov ebp, esp */ tick(s,UINT32_C(0x4e508),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4e50a): { /* mov edx, eax */ tick(s,UINT32_C(0x4e50a),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4e50c): { /* cmp byte ptr [0x6ad11], 0 */ tick(s,UINT32_C(0x4e50c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad11))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e513): { /* je 0x4e558 */ tick(s,UINT32_C(0x4e513),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e558);return;} }
case UINT32_C(0x4e515): { /* cmp edx, dword ptr [0x70ac8] */ tick(s,UINT32_C(0x4e515),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x70ac8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e51b): { /* je 0x4e558 */ tick(s,UINT32_C(0x4e51b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e558);return;} }
case UINT32_C(0x4e51d): { /* cmp dword ptr [0x70e4c], 0x28 */ tick(s,UINT32_C(0x4e51d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70e4c))),32),b=UINT32_C(0x28),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e524): { /* jge 0x4e558 */ tick(s,UINT32_C(0x4e524),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4e558);return;} }
case UINT32_C(0x4e526): { /* mov esi, 0xffffffff */ tick(s,UINT32_C(0x4e526),5); s->r[6]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4e52b): { /* xor eax, eax */ tick(s,UINT32_C(0x4e52b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e52d): { /* mov dword ptr [0x70e48], esi */ tick(s,UINT32_C(0x4e52d),6); wr(s,(sb(s,3)+(UINT32_C(0x70e48))),s->r[6],32); }
case UINT32_C(0x4e533): { /* jmp 0x4e550 */ tick(s,UINT32_C(0x4e533),2); s->ip=UINT32_C(0x4e550);return; }
case UINT32_C(0x4e535): { /* mov ebx, dword ptr [0x70adc] */ tick(s,UINT32_C(0x4e535),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70adc))),32)); }
case UINT32_C(0x4e53b): { /* mov ebx, dword ptr [ebx + eax*4] */ tick(s,UINT32_C(0x4e53b),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x4e53e): { /* cmp edx, dword ptr [ebx] */ tick(s,UINT32_C(0x4e53e),2); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e540): { /* jne 0x4e54f */ tick(s,UINT32_C(0x4e540),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e54f);return;} }
case UINT32_C(0x4e542): { /* cmp byte ptr [ebx + 0x30], 0 */ tick(s,UINT32_C(0x4e542),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x30) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e546): { /* je 0x4e558 */ tick(s,UINT32_C(0x4e546),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e558);return;} }
case UINT32_C(0x4e548): { /* mov al, 1 */ tick(s,UINT32_C(0x4e548),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e54a): { /* pop ebp */ tick(s,UINT32_C(0x4e54a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4e54b): { /* pop esi */ tick(s,UINT32_C(0x4e54b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4e54c): { /* pop edx */ tick(s,UINT32_C(0x4e54c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4e54d): { /* pop ebx */ tick(s,UINT32_C(0x4e54d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4e54e): { /* ret  */ tick(s,UINT32_C(0x4e54e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e54f): { /* inc eax */ tick(s,UINT32_C(0x4e54f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4e550): { /* cmp eax, dword ptr [0x70ad8] */ tick(s,UINT32_C(0x4e550),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x70ad8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e556): { /* jl 0x4e535 */ tick(s,UINT32_C(0x4e556),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4e535);return;} }
case UINT32_C(0x4e558): { /* xor al, al */ tick(s,UINT32_C(0x4e558),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e55a): { /* pop ebp */ tick(s,UINT32_C(0x4e55a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4e55b): { /* pop esi */ tick(s,UINT32_C(0x4e55b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4e55c): { /* pop edx */ tick(s,UINT32_C(0x4e55c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4e55d): { /* pop ebx */ tick(s,UINT32_C(0x4e55d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4e55e): { /* ret  */ tick(s,UINT32_C(0x4e55e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e560): { /* push ebx */ tick(s,UINT32_C(0x4e560),1); push(s,s->r[3],32); }
case UINT32_C(0x4e561): { /* push ecx */ tick(s,UINT32_C(0x4e561),1); push(s,s->r[1],32); }
case UINT32_C(0x4e562): { /* push edx */ tick(s,UINT32_C(0x4e562),1); push(s,s->r[2],32); }
case UINT32_C(0x4e563): { /* push esi */ tick(s,UINT32_C(0x4e563),1); push(s,s->r[6],32); }
case UINT32_C(0x4e564): { /* push ebp */ tick(s,UINT32_C(0x4e564),1); push(s,s->r[5],32); }
case UINT32_C(0x4e565): { /* mov ebp, esp */ tick(s,UINT32_C(0x4e565),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4e567): { /* mov edx, eax */ tick(s,UINT32_C(0x4e567),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4e569): { /* test edx, edx */ tick(s,UINT32_C(0x4e569),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4e56b): { /* je 0x4e6d2 */ tick(s,UINT32_C(0x4e56b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4e6d2);return;} }
case UINT32_C(0x4e571): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4e571),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4e573): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x4e573),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e575): { /* cmp bl, 2 */ tick(s,UINT32_C(0x4e575),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e578): { /* jne 0x4e5de */ tick(s,UINT32_C(0x4e578),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e5de);return;} }
case UINT32_C(0x4e57e): { /* mov cl, byte ptr [edx + 3] */ tick(s,UINT32_C(0x4e57e),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e581): { /* cmp cl, 0xb */ tick(s,UINT32_C(0x4e581),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e584): { /* je 0x4e590 */ tick(s,UINT32_C(0x4e584),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e590);return;} }
case UINT32_C(0x4e586): { /* cmp cl, 0xe */ tick(s,UINT32_C(0x4e586),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e589): { /* je 0x4e590 */ tick(s,UINT32_C(0x4e589),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e590);return;} }
case UINT32_C(0x4e58b): { /* cmp cl, 0x10 */ tick(s,UINT32_C(0x4e58b),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e58e): { /* jne 0x4e5de */ tick(s,UINT32_C(0x4e58e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e5de);return;} }
case UINT32_C(0x4e590): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4e590),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4e592): { /* mov cl, byte ptr [edx + 1] */ tick(s,UINT32_C(0x4e592),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e595): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4e595),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4e598): { /* cmp ecx, 9 */ tick(s,UINT32_C(0x4e598),3); uint32_t a=s->r[1],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e59b): { /* je 0x4e5a2 */ tick(s,UINT32_C(0x4e59b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e5a2);return;} }
case UINT32_C(0x4e59d): { /* cmp ecx, 8 */ tick(s,UINT32_C(0x4e59d),3); uint32_t a=s->r[1],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e5a0): { /* jne 0x4e5a8 */ tick(s,UINT32_C(0x4e5a0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e5a8);return;} }
case UINT32_C(0x4e5a2): { /* cmp byte ptr [eax + 3], 8 */ tick(s,UINT32_C(0x4e5a2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e5a6): { /* jb 0x4e5d6 */ tick(s,UINT32_C(0x4e5a6),2); if((s->flags&CF)){s->ip=UINT32_C(0x4e5d6);return;} }
case UINT32_C(0x4e5a8): { /* cmp ecx, 8 */ tick(s,UINT32_C(0x4e5a8),3); uint32_t a=s->r[1],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e5ab): { /* jge 0x4e5ba */ tick(s,UINT32_C(0x4e5ab),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4e5ba);return;} }
case UINT32_C(0x4e5ad): { /* mov cl, byte ptr [eax + 3] */ tick(s,UINT32_C(0x4e5ad),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e5b0): { /* cmp cl, 9 */ tick(s,UINT32_C(0x4e5b0),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e5b3): { /* je 0x4e5d6 */ tick(s,UINT32_C(0x4e5b3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e5d6);return;} }
case UINT32_C(0x4e5b5): { /* cmp cl, 8 */ tick(s,UINT32_C(0x4e5b5),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e5b8): { /* je 0x4e5d6 */ tick(s,UINT32_C(0x4e5b8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e5d6);return;} }
case UINT32_C(0x4e5ba): { /* mov al, byte ptr [eax + 3] */ tick(s,UINT32_C(0x4e5ba),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e5bd): { /* and eax, 0xff */ tick(s,UINT32_C(0x4e5bd),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e5c2): { /* mov ecx, dword ptr [eax + 0x69899] */ tick(s,UINT32_C(0x4e5c2),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x69899) + s->r[0])),32)); }
case UINT32_C(0x4e5c8): { /* mov eax, edx */ tick(s,UINT32_C(0x4e5c8),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4e5ca): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x4e5ca),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x4e5cd): { /* call 0x1840c */ tick(s,UINT32_C(0x4e5cd),5); uint32_t target=UINT32_C(0x1840c);push(s,UINT32_C(0x4e5d2),32);s->ip=target;return; }
case UINT32_C(0x4e5d2): { /* cmp eax, ecx */ tick(s,UINT32_C(0x4e5d2),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x4e5d4): { /* je 0x4e5de */ tick(s,UINT32_C(0x4e5d4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e5de);return;} }
case UINT32_C(0x4e5d6): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4e5d6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4e5d9): { /* call 0x4e4ac */ tick(s,UINT32_C(0x4e5d9),5); uint32_t target=UINT32_C(0x4e4ac);push(s,UINT32_C(0x4e5de),32);s->ip=target;return; }
case UINT32_C(0x4e5de): { /* cmp ebx, 7 */ tick(s,UINT32_C(0x4e5de),3); uint32_t a=s->r[3],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e5e1): { /* jle 0x4e6d2 */ tick(s,UINT32_C(0x4e5e1),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4e6d2);return;} }
case UINT32_C(0x4e5e7): { /* cmp ebx, 0x14 */ tick(s,UINT32_C(0x4e5e7),3); uint32_t a=s->r[3],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e5ea): { /* je 0x4e6d2 */ tick(s,UINT32_C(0x4e5ea),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4e6d2);return;} }
case UINT32_C(0x4e5f0): { /* cmp ebx, 0xa4 */ tick(s,UINT32_C(0x4e5f0),6); uint32_t a=s->r[3],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e5f6): { /* je 0x4e6d2 */ tick(s,UINT32_C(0x4e5f6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4e6d2);return;} }
case UINT32_C(0x4e5fc): { /* cmp ebx, 0xa5 */ tick(s,UINT32_C(0x4e5fc),6); uint32_t a=s->r[3],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e602): { /* je 0x4e6d2 */ tick(s,UINT32_C(0x4e602),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4e6d2);return;} }
case UINT32_C(0x4e608): { /* cmp ebx, 0xb8 */ tick(s,UINT32_C(0x4e608),6); uint32_t a=s->r[3],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e60e): { /* je 0x4e6d2 */ tick(s,UINT32_C(0x4e60e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4e6d2);return;} }
case UINT32_C(0x4e614): { /* cmp ebx, 0xa8 */ tick(s,UINT32_C(0x4e614),6); uint32_t a=s->r[3],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e61a): { /* jle 0x4e628 */ tick(s,UINT32_C(0x4e61a),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4e628);return;} }
case UINT32_C(0x4e61c): { /* cmp ebx, 0xdc */ tick(s,UINT32_C(0x4e61c),6); uint32_t a=s->r[3],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e622): { /* jne 0x4e6d2 */ tick(s,UINT32_C(0x4e622),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e6d2);return;} }
case UINT32_C(0x4e628): { /* cmp ebx, 0xa8 */ tick(s,UINT32_C(0x4e628),6); uint32_t a=s->r[3],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e62e): { /* jg 0x4e6d2 */ tick(s,UINT32_C(0x4e62e),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x4e6d2);return;} }
case UINT32_C(0x4e634): { /* cmp ebx, 0xa0 */ tick(s,UINT32_C(0x4e634),6); uint32_t a=s->r[3],b=UINT32_C(0xa0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e63a): { /* jl 0x4e64b */ tick(s,UINT32_C(0x4e63a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4e64b);return;} }
case UINT32_C(0x4e63c): { /* cmp ebx, 0xa3 */ tick(s,UINT32_C(0x4e63c),6); uint32_t a=s->r[3],b=UINT32_C(0xa3),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e642): { /* jg 0x4e64b */ tick(s,UINT32_C(0x4e642),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x4e64b);return;} }
case UINT32_C(0x4e644): { /* mov byte ptr [0x6985c], 1 */ tick(s,UINT32_C(0x4e644),7); wr(s,(sb(s,3)+(UINT32_C(0x6985c))),UINT32_C(0x1),8); }
case UINT32_C(0x4e64b): { /* cmp ebx, 0xa0 */ tick(s,UINT32_C(0x4e64b),6); uint32_t a=s->r[3],b=UINT32_C(0xa0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e651): { /* jne 0x4e690 */ tick(s,UINT32_C(0x4e651),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e690);return;} }
case UINT32_C(0x4e653): { /* mov ecx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4e653),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4e656): { /* test ecx, ecx */ tick(s,UINT32_C(0x4e656),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x4e658): { /* je 0x4e690 */ tick(s,UINT32_C(0x4e658),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e690);return;} }
case UINT32_C(0x4e65a): { /* cmp byte ptr [ecx], 0xc */ tick(s,UINT32_C(0x4e65a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e65d): { /* jne 0x4e690 */ tick(s,UINT32_C(0x4e65d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e690);return;} }
case UINT32_C(0x4e65f): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4e65f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4e662): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x4e662),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e665): { /* jne 0x4e690 */ tick(s,UINT32_C(0x4e665),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e690);return;} }
case UINT32_C(0x4e667): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4e667),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4e66a): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4e66a),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4e66c): { /* mov cl, byte ptr [eax + 2] */ tick(s,UINT32_C(0x4e66c),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e66f): { /* lea esi, [ecx*4] */ tick(s,UINT32_C(0x4e66f),7); s->r[6]=((UINT32_C(0x0) + (s->r[1] * 4u))); }
case UINT32_C(0x4e676): { /* mov ecx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x4e676),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x4e67c): { /* add ecx, esi */ tick(s,UINT32_C(0x4e67c),2); uint32_t a=s->r[1],b=s->r[6],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4e67e): { /* xor esi, esi */ tick(s,UINT32_C(0x4e67e),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4e680): { /* mov si, word ptr [eax] */ tick(s,UINT32_C(0x4e680),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e683): { /* mov eax, dword ptr [ecx] */ tick(s,UINT32_C(0x4e683),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x4e685): { /* add eax, esi */ tick(s,UINT32_C(0x4e685),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e687): { /* call 0x4e504 */ tick(s,UINT32_C(0x4e687),5); uint32_t target=UINT32_C(0x4e504);push(s,UINT32_C(0x4e68c),32);s->ip=target;return; }
case UINT32_C(0x4e68c): { /* test al, al */ tick(s,UINT32_C(0x4e68c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e68e): { /* jne 0x4e6d2 */ tick(s,UINT32_C(0x4e68e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e6d2);return;} }
case UINT32_C(0x4e690): { /* cmp ebx, 0xc */ tick(s,UINT32_C(0x4e690),3); uint32_t a=s->r[3],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e693): { /* jne 0x4e6b9 */ tick(s,UINT32_C(0x4e693),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e6b9);return;} }
case UINT32_C(0x4e695): { /* mov edx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4e695),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4e698): { /* cmp byte ptr [edx], 2 */ tick(s,UINT32_C(0x4e698),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e69b): { /* jne 0x4e6d2 */ tick(s,UINT32_C(0x4e69b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e6d2);return;} }
case UINT32_C(0x4e69d): { /* mov ah, byte ptr [edx + 3] */ tick(s,UINT32_C(0x4e69d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4e6a0): { /* cmp ah, 0xb */ tick(s,UINT32_C(0x4e6a0),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e6a3): { /* je 0x4e6af */ tick(s,UINT32_C(0x4e6a3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e6af);return;} }
case UINT32_C(0x4e6a5): { /* cmp ah, 0xe */ tick(s,UINT32_C(0x4e6a5),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e6a8): { /* je 0x4e6af */ tick(s,UINT32_C(0x4e6a8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e6af);return;} }
case UINT32_C(0x4e6aa): { /* cmp ah, 0x10 */ tick(s,UINT32_C(0x4e6aa),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e6ad): { /* jne 0x4e6d2 */ tick(s,UINT32_C(0x4e6ad),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e6d2);return;} }
case UINT32_C(0x4e6af): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4e6af),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4e6b2): { /* call 0x4e4ac */ tick(s,UINT32_C(0x4e6b2),5); uint32_t target=UINT32_C(0x4e4ac);push(s,UINT32_C(0x4e6b7),32);s->ip=target;return; }
case UINT32_C(0x4e6b7): { /* jmp 0x4e6d2 */ tick(s,UINT32_C(0x4e6b7),2); s->ip=UINT32_C(0x4e6d2);return; }
case UINT32_C(0x4e6b9): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4e6b9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4e6bc): { /* call 0x4e560 */ tick(s,UINT32_C(0x4e6bc),5); uint32_t target=UINT32_C(0x4e560);push(s,UINT32_C(0x4e6c1),32);s->ip=target;return; }
case UINT32_C(0x4e6c1): { /* test byte ptr [ebx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x4e6c1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e6c8): { /* je 0x4e6d2 */ tick(s,UINT32_C(0x4e6c8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e6d2);return;} }
case UINT32_C(0x4e6ca): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4e6ca),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4e6cd): { /* jmp 0x4e569 */ tick(s,UINT32_C(0x4e6cd),5); s->ip=UINT32_C(0x4e569);return; }
case UINT32_C(0x4e6d2): { /* pop ebp */ tick(s,UINT32_C(0x4e6d2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4e6d3): { /* pop esi */ tick(s,UINT32_C(0x4e6d3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4e6d4): { /* pop edx */ tick(s,UINT32_C(0x4e6d4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4e6d5): { /* pop ecx */ tick(s,UINT32_C(0x4e6d5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4e6d6): { /* pop ebx */ tick(s,UINT32_C(0x4e6d6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4e6d7): { /* ret  */ tick(s,UINT32_C(0x4e6d7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e6d8): { /* push edx */ tick(s,UINT32_C(0x4e6d8),1); push(s,s->r[2],32); }
case UINT32_C(0x4e6d9): { /* push ebp */ tick(s,UINT32_C(0x4e6d9),1); push(s,s->r[5],32); }
case UINT32_C(0x4e6da): { /* mov ebp, esp */ tick(s,UINT32_C(0x4e6da),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4e6dc): { /* xor ah, ah */ tick(s,UINT32_C(0x4e6dc),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4e6de): { /* mov edx, 0x6b9d0 */ tick(s,UINT32_C(0x4e6de),5); s->r[2]=(UINT32_C(0x6b9d0)); }
case UINT32_C(0x4e6e3): { /* mov byte ptr [0x6985c], ah */ tick(s,UINT32_C(0x4e6e3),6); wr(s,(sb(s,3)+(UINT32_C(0x6985c))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e6e9): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x4e6e9),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x4e6eb): { /* test edx, edx */ tick(s,UINT32_C(0x4e6eb),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4e6ed): { /* je 0x4e6f9 */ tick(s,UINT32_C(0x4e6ed),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e6f9);return;} }
case UINT32_C(0x4e6ef): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4e6ef),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4e6f2): { /* call 0x4e560 */ tick(s,UINT32_C(0x4e6f2),5); uint32_t target=UINT32_C(0x4e560);push(s,UINT32_C(0x4e6f7),32);s->ip=target;return; }
case UINT32_C(0x4e6f7): { /* jmp 0x4e6e9 */ tick(s,UINT32_C(0x4e6f7),2); s->ip=UINT32_C(0x4e6e9);return; }
case UINT32_C(0x4e6f9): { /* pop ebp */ tick(s,UINT32_C(0x4e6f9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4e6fa): { /* pop edx */ tick(s,UINT32_C(0x4e6fa),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4e6fb): { /* ret  */ tick(s,UINT32_C(0x4e6fb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e850): { /* push ebx */ tick(s,UINT32_C(0x4e850),1); push(s,s->r[3],32); }
case UINT32_C(0x4e851): { /* push ecx */ tick(s,UINT32_C(0x4e851),1); push(s,s->r[1],32); }
case UINT32_C(0x4e852): { /* push edx */ tick(s,UINT32_C(0x4e852),1); push(s,s->r[2],32); }
case UINT32_C(0x4e853): { /* push esi */ tick(s,UINT32_C(0x4e853),1); push(s,s->r[6],32); }
case UINT32_C(0x4e854): { /* push ebp */ tick(s,UINT32_C(0x4e854),1); push(s,s->r[5],32); }
case UINT32_C(0x4e855): { /* mov ebp, esp */ tick(s,UINT32_C(0x4e855),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4e857): { /* mov ecx, dword ptr [0x70e48] */ tick(s,UINT32_C(0x4e857),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70e48))),32)); }
case UINT32_C(0x4e85d): { /* mov ebx, eax */ tick(s,UINT32_C(0x4e85d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4e85f): { /* mov edx, dword ptr [0x70ac8] */ tick(s,UINT32_C(0x4e85f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70ac8))),32)); }
case UINT32_C(0x4e865): { /* cmp eax, edx */ tick(s,UINT32_C(0x4e865),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x4e867): { /* jne 0x4e870 */ tick(s,UINT32_C(0x4e867),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e870);return;} }
case UINT32_C(0x4e869): { /* xor al, dl */ tick(s,UINT32_C(0x4e869),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e86b): { /* jmp 0x4e932 */ tick(s,UINT32_C(0x4e86b),5); s->ip=UINT32_C(0x4e932);return; }
case UINT32_C(0x4e870): { /* cmp dword ptr [0x70e4c], 0x28 */ tick(s,UINT32_C(0x4e870),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70e4c))),32),b=UINT32_C(0x28),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e877): { /* jl 0x4e887 */ tick(s,UINT32_C(0x4e877),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4e887);return;} }
case UINT32_C(0x4e879): { /* xor al, al */ tick(s,UINT32_C(0x4e879),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e87b): { /* mov dword ptr [0x70e48], ecx */ tick(s,UINT32_C(0x4e87b),6); wr(s,(sb(s,3)+(UINT32_C(0x70e48))),s->r[1],32); }
case UINT32_C(0x4e881): { /* pop ebp */ tick(s,UINT32_C(0x4e881),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4e882): { /* pop esi */ tick(s,UINT32_C(0x4e882),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4e883): { /* pop edx */ tick(s,UINT32_C(0x4e883),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4e884): { /* pop ecx */ tick(s,UINT32_C(0x4e884),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4e885): { /* pop ebx */ tick(s,UINT32_C(0x4e885),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4e886): { /* ret  */ tick(s,UINT32_C(0x4e886),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e887): { /* mov ecx, 0xffffffff */ tick(s,UINT32_C(0x4e887),5); s->r[1]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4e88c): { /* xor eax, eax */ tick(s,UINT32_C(0x4e88c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e88e): { /* jmp 0x4e8b8 */ tick(s,UINT32_C(0x4e88e),2); s->ip=UINT32_C(0x4e8b8);return; }
case UINT32_C(0x4e890): { /* mov esi, dword ptr [0x70adc] */ tick(s,UINT32_C(0x4e890),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x70adc))),32)); }
case UINT32_C(0x4e896): { /* mov edx, dword ptr [esi + eax*4] */ tick(s,UINT32_C(0x4e896),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x4e899): { /* cmp ebx, dword ptr [edx] */ tick(s,UINT32_C(0x4e899),2); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e89b): { /* jne 0x4e8b7 */ tick(s,UINT32_C(0x4e89b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e8b7);return;} }
case UINT32_C(0x4e89d): { /* mov si, word ptr [edx + 0x18] */ tick(s,UINT32_C(0x4e89d),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e8a1): { /* cmp si, 0xb */ tick(s,UINT32_C(0x4e8a1),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xb),v=alu(s,2,a,b,16); }
case UINT32_C(0x4e8a5): { /* jle 0x4e8b3 */ tick(s,UINT32_C(0x4e8a5),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4e8b3);return;} }
case UINT32_C(0x4e8a7): { /* cmp si, 0x20 */ tick(s,UINT32_C(0x4e8a7),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,2,a,b,16); }
case UINT32_C(0x4e8ab): { /* je 0x4e8b3 */ tick(s,UINT32_C(0x4e8ab),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e8b3);return;} }
case UINT32_C(0x4e8ad): { /* cmp si, 0x22 */ tick(s,UINT32_C(0x4e8ad),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x22),v=alu(s,2,a,b,16); }
case UINT32_C(0x4e8b1): { /* jne 0x4e8b7 */ tick(s,UINT32_C(0x4e8b1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e8b7);return;} }
case UINT32_C(0x4e8b3): { /* mov ecx, eax */ tick(s,UINT32_C(0x4e8b3),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4e8b5): { /* jmp 0x4e8c0 */ tick(s,UINT32_C(0x4e8b5),2); s->ip=UINT32_C(0x4e8c0);return; }
case UINT32_C(0x4e8b7): { /* inc eax */ tick(s,UINT32_C(0x4e8b7),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4e8b8): { /* cmp eax, dword ptr [0x70ad8] */ tick(s,UINT32_C(0x4e8b8),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x70ad8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e8be): { /* jl 0x4e890 */ tick(s,UINT32_C(0x4e8be),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4e890);return;} }
case UINT32_C(0x4e8c0): { /* cmp ecx, -1 */ tick(s,UINT32_C(0x4e8c0),3); uint32_t a=s->r[1],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e8c3): { /* jne 0x4e8d3 */ tick(s,UINT32_C(0x4e8c3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e8d3);return;} }
case UINT32_C(0x4e8c5): { /* xor al, al */ tick(s,UINT32_C(0x4e8c5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e8c7): { /* mov dword ptr [0x70e48], ecx */ tick(s,UINT32_C(0x4e8c7),6); wr(s,(sb(s,3)+(UINT32_C(0x70e48))),s->r[1],32); }
case UINT32_C(0x4e8cd): { /* pop ebp */ tick(s,UINT32_C(0x4e8cd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4e8ce): { /* pop esi */ tick(s,UINT32_C(0x4e8ce),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4e8cf): { /* pop edx */ tick(s,UINT32_C(0x4e8cf),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4e8d0): { /* pop ecx */ tick(s,UINT32_C(0x4e8d0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4e8d1): { /* pop ebx */ tick(s,UINT32_C(0x4e8d1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4e8d2): { /* ret  */ tick(s,UINT32_C(0x4e8d2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e8d3): { /* mov ah, byte ptr [0x6ad0a] */ tick(s,UINT32_C(0x4e8d3),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ad0a))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4e8d9): { /* test ah, ah */ tick(s,UINT32_C(0x4e8d9),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e8db): { /* je 0x4e8f0 */ tick(s,UINT32_C(0x4e8db),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e8f0);return;} }
case UINT32_C(0x4e8dd): { /* mov edx, dword ptr [0x70adc] */ tick(s,UINT32_C(0x4e8dd),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70adc))),32)); }
case UINT32_C(0x4e8e3): { /* mov eax, dword ptr [edx + ecx*4] */ tick(s,UINT32_C(0x4e8e3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[1] * 4u))),32)); }
case UINT32_C(0x4e8e6): { /* mov al, byte ptr [eax + 0x1e] */ tick(s,UINT32_C(0x4e8e6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1e) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e8e9): { /* mov byte ptr [0x712b2], al */ tick(s,UINT32_C(0x4e8e9),5); wr(s,(sb(s,3)+(UINT32_C(0x712b2))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e8ee): { /* jmp 0x4e8f6 */ tick(s,UINT32_C(0x4e8ee),2); s->ip=UINT32_C(0x4e8f6);return; }
case UINT32_C(0x4e8f0): { /* mov byte ptr [0x712b2], ah */ tick(s,UINT32_C(0x4e8f0),6); wr(s,(sb(s,3)+(UINT32_C(0x712b2))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e8f6): { /* mov eax, dword ptr [0x70adc] */ tick(s,UINT32_C(0x4e8f6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70adc))),32)); }
case UINT32_C(0x4e8fb): { /* mov eax, dword ptr [eax + ecx*4] */ tick(s,UINT32_C(0x4e8fb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[1] * 4u))),32)); }
case UINT32_C(0x4e8fe): { /* cmp byte ptr [eax + 0x1b], 0 */ tick(s,UINT32_C(0x4e8fe),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e902): { /* jne 0x4e930 */ tick(s,UINT32_C(0x4e902),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e930);return;} }
case UINT32_C(0x4e904): { /* xor edx, edx */ tick(s,UINT32_C(0x4e904),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4e906): { /* xor eax, eax */ tick(s,UINT32_C(0x4e906),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e908): { /* jmp 0x4e915 */ tick(s,UINT32_C(0x4e908),2); s->ip=UINT32_C(0x4e915);return; }
case UINT32_C(0x4e90a): { /* cmp ebx, dword ptr [eax*4 + 0x70da4] */ tick(s,UINT32_C(0x4e90a),7); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x70da4) + (s->r[0] * 4u))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e911): { /* jne 0x4e914 */ tick(s,UINT32_C(0x4e911),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e914);return;} }
case UINT32_C(0x4e913): { /* inc edx */ tick(s,UINT32_C(0x4e913),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x4e914): { /* inc eax */ tick(s,UINT32_C(0x4e914),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4e915): { /* cmp eax, dword ptr [0x70e4c] */ tick(s,UINT32_C(0x4e915),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x70e4c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e91b): { /* jle 0x4e90a */ tick(s,UINT32_C(0x4e91b),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4e90a);return;} }
case UINT32_C(0x4e91d): { /* cmp edx, 1 */ tick(s,UINT32_C(0x4e91d),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e920): { /* jle 0x4e930 */ tick(s,UINT32_C(0x4e920),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4e930);return;} }
case UINT32_C(0x4e922): { /* xor al, al */ tick(s,UINT32_C(0x4e922),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e924): { /* mov dword ptr [0x70e48], ecx */ tick(s,UINT32_C(0x4e924),6); wr(s,(sb(s,3)+(UINT32_C(0x70e48))),s->r[1],32); }
case UINT32_C(0x4e92a): { /* pop ebp */ tick(s,UINT32_C(0x4e92a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4e92b): { /* pop esi */ tick(s,UINT32_C(0x4e92b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4e92c): { /* pop edx */ tick(s,UINT32_C(0x4e92c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4e92d): { /* pop ecx */ tick(s,UINT32_C(0x4e92d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4e92e): { /* pop ebx */ tick(s,UINT32_C(0x4e92e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4e92f): { /* ret  */ tick(s,UINT32_C(0x4e92f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e930): { /* mov al, 1 */ tick(s,UINT32_C(0x4e930),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e932): { /* mov dword ptr [0x70e48], ecx */ tick(s,UINT32_C(0x4e932),6); wr(s,(sb(s,3)+(UINT32_C(0x70e48))),s->r[1],32); }
case UINT32_C(0x4e938): { /* pop ebp */ tick(s,UINT32_C(0x4e938),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4e939): { /* pop esi */ tick(s,UINT32_C(0x4e939),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4e93a): { /* pop edx */ tick(s,UINT32_C(0x4e93a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4e93b): { /* pop ecx */ tick(s,UINT32_C(0x4e93b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4e93c): { /* pop ebx */ tick(s,UINT32_C(0x4e93c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4e93d): { /* ret  */ tick(s,UINT32_C(0x4e93d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e940): { /* push edx */ tick(s,UINT32_C(0x4e940),1); push(s,s->r[2],32); }
case UINT32_C(0x4e941): { /* push ebp */ tick(s,UINT32_C(0x4e941),1); push(s,s->r[5],32); }
case UINT32_C(0x4e942): { /* mov ebp, esp */ tick(s,UINT32_C(0x4e942),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4e944): { /* mov edx, eax */ tick(s,UINT32_C(0x4e944),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4e946): { /* mov eax, dword ptr [0x70af0] */ tick(s,UINT32_C(0x4e946),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70af0))),32)); }
case UINT32_C(0x4e94b): { /* mov eax, dword ptr [eax + edx*4] */ tick(s,UINT32_C(0x4e94b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x4e94e): { /* cmp byte ptr [eax + 0xc], 0 */ tick(s,UINT32_C(0x4e94e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e952): { /* jne 0x4e980 */ tick(s,UINT32_C(0x4e952),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e980);return;} }
case UINT32_C(0x4e954): { /* cmp byte ptr [eax + 0xd], 0 */ tick(s,UINT32_C(0x4e954),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e958): { /* jne 0x4e97b */ tick(s,UINT32_C(0x4e958),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e97b);return;} }
case UINT32_C(0x4e95a): { /* cmp byte ptr [eax + 0xe], 0 */ tick(s,UINT32_C(0x4e95a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e95e): { /* jne 0x4e97b */ tick(s,UINT32_C(0x4e95e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e97b);return;} }
case UINT32_C(0x4e960): { /* cmp byte ptr [eax + 0xf], 0 */ tick(s,UINT32_C(0x4e960),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xf) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e964): { /* je 0x4e96d */ tick(s,UINT32_C(0x4e964),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e96d);return;} }
case UINT32_C(0x4e966): { /* cmp word ptr [eax + 8], 1 */ tick(s,UINT32_C(0x4e966),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x4e96b): { /* je 0x4e97b */ tick(s,UINT32_C(0x4e96b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e97b);return;} }
case UINT32_C(0x4e96d): { /* mov eax, dword ptr [0x70af0] */ tick(s,UINT32_C(0x4e96d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70af0))),32)); }
case UINT32_C(0x4e972): { /* mov eax, dword ptr [eax + edx*4] */ tick(s,UINT32_C(0x4e972),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x4e975): { /* cmp byte ptr [eax + 0x10], 0 */ tick(s,UINT32_C(0x4e975),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e979): { /* je 0x4e980 */ tick(s,UINT32_C(0x4e979),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e980);return;} }
case UINT32_C(0x4e97b): { /* mov al, 1 */ tick(s,UINT32_C(0x4e97b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e97d): { /* pop ebp */ tick(s,UINT32_C(0x4e97d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4e97e): { /* pop edx */ tick(s,UINT32_C(0x4e97e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4e97f): { /* ret  */ tick(s,UINT32_C(0x4e97f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e980): { /* xor al, al */ tick(s,UINT32_C(0x4e980),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e982): { /* pop ebp */ tick(s,UINT32_C(0x4e982),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4e983): { /* pop edx */ tick(s,UINT32_C(0x4e983),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4e984): { /* ret  */ tick(s,UINT32_C(0x4e984),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e988): { /* push ebx */ tick(s,UINT32_C(0x4e988),1); push(s,s->r[3],32); }
case UINT32_C(0x4e989): { /* push edx */ tick(s,UINT32_C(0x4e989),1); push(s,s->r[2],32); }
case UINT32_C(0x4e98a): { /* push ebp */ tick(s,UINT32_C(0x4e98a),1); push(s,s->r[5],32); }
case UINT32_C(0x4e98b): { /* mov ebp, esp */ tick(s,UINT32_C(0x4e98b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4e98d): { /* cmp dword ptr [0x70bf4], 0x100 */ tick(s,UINT32_C(0x4e98d),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32),b=UINT32_C(0x100),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e997): { /* jne 0x4e99f */ tick(s,UINT32_C(0x4e997),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e99f);return;} }
case UINT32_C(0x4e999): { /* xor al, al */ tick(s,UINT32_C(0x4e999),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e99b): { /* pop ebp */ tick(s,UINT32_C(0x4e99b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4e99c): { /* pop edx */ tick(s,UINT32_C(0x4e99c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4e99d): { /* pop ebx */ tick(s,UINT32_C(0x4e99d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4e99e): { /* ret  */ tick(s,UINT32_C(0x4e99e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e99f): { /* mov eax, dword ptr [0x70e48] */ tick(s,UINT32_C(0x4e99f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70e48))),32)); }
case UINT32_C(0x4e9a4): { /* mov edx, dword ptr [0x70adc] */ tick(s,UINT32_C(0x4e9a4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70adc))),32)); }
case UINT32_C(0x4e9aa): { /* mov eax, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x4e9aa),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x4e9ad): { /* mov ebx, dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x4e9ad),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32)); }
case UINT32_C(0x4e9b0): { /* mov edx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4e9b0),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4e9b3): { /* sar ebx, 0x10 */ tick(s,UINT32_C(0x4e9b3),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x10),32);s->r[3]=(v); }
case UINT32_C(0x4e9b6): { /* mov eax, dword ptr [eax + 0x24] */ tick(s,UINT32_C(0x4e9b6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x24) + s->r[0])),32)); }
case UINT32_C(0x4e9b9): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x4e9b9),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x4e9bc): { /* mov dword ptr [0x70af0], eax */ tick(s,UINT32_C(0x4e9bc),5); wr(s,(sb(s,3)+(UINT32_C(0x70af0))),s->r[0],32); }
case UINT32_C(0x4e9c1): { /* add ebx, edx */ tick(s,UINT32_C(0x4e9c1),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4e9c3): { /* mov edx, dword ptr [0x70b18] */ tick(s,UINT32_C(0x4e9c3),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b18))),32)); }
case UINT32_C(0x4e9c9): { /* mov eax, dword ptr [0x70c32] */ tick(s,UINT32_C(0x4e9c9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c32))),32)); }
case UINT32_C(0x4e9ce): { /* mov dword ptr [0x71280], ebx */ tick(s,UINT32_C(0x4e9ce),6); wr(s,(sb(s,3)+(UINT32_C(0x71280))),s->r[3],32); }
case UINT32_C(0x4e9d4): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x4e9d4),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x4e9d7): { /* add edx, ebx */ tick(s,UINT32_C(0x4e9d7),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4e9d9): { /* mov ebx, 0x50 */ tick(s,UINT32_C(0x4e9d9),5); s->r[3]=(UINT32_C(0x50)); }
case UINT32_C(0x4e9de): { /* add edx, 3 */ tick(s,UINT32_C(0x4e9de),3); uint32_t a=s->r[2],b=UINT32_C(0x3),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4e9e1): { /* sub ebx, eax */ tick(s,UINT32_C(0x4e9e1),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4e9e3): { /* cmp edx, ebx */ tick(s,UINT32_C(0x4e9e3),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x4e9e5): { /* jl 0x4e9ed */ tick(s,UINT32_C(0x4e9e5),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4e9ed);return;} }
case UINT32_C(0x4e9e7): { /* xor al, al */ tick(s,UINT32_C(0x4e9e7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e9e9): { /* pop ebp */ tick(s,UINT32_C(0x4e9e9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4e9ea): { /* pop edx */ tick(s,UINT32_C(0x4e9ea),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4e9eb): { /* pop ebx */ tick(s,UINT32_C(0x4e9eb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4e9ec): { /* ret  */ tick(s,UINT32_C(0x4e9ec),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e9ed): { /* mov al, 1 */ tick(s,UINT32_C(0x4e9ed),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e9ef): { /* pop ebp */ tick(s,UINT32_C(0x4e9ef),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4e9f0): { /* pop edx */ tick(s,UINT32_C(0x4e9f0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4e9f1): { /* pop ebx */ tick(s,UINT32_C(0x4e9f1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4e9f2): { /* ret  */ tick(s,UINT32_C(0x4e9f2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e9f4): { /* push ebx */ tick(s,UINT32_C(0x4e9f4),1); push(s,s->r[3],32); }
case UINT32_C(0x4e9f5): { /* push ecx */ tick(s,UINT32_C(0x4e9f5),1); push(s,s->r[1],32); }
case UINT32_C(0x4e9f6): { /* push edx */ tick(s,UINT32_C(0x4e9f6),1); push(s,s->r[2],32); }
case UINT32_C(0x4e9f7): { /* push esi */ tick(s,UINT32_C(0x4e9f7),1); push(s,s->r[6],32); }
case UINT32_C(0x4e9f8): { /* push ebp */ tick(s,UINT32_C(0x4e9f8),1); push(s,s->r[5],32); }
case UINT32_C(0x4e9f9): { /* mov ebp, esp */ tick(s,UINT32_C(0x4e9f9),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4e9fb): { /* sub esp, 4 */ tick(s,UINT32_C(0x4e9fb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e9fe): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x4e9fe),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ea05): { /* jne 0x4ea0c */ tick(s,UINT32_C(0x4ea05),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ea0c);return;} }
case UINT32_C(0x4ea07): { /* call 0x43e6c */ tick(s,UINT32_C(0x4ea07),5); uint32_t target=UINT32_C(0x43e6c);push(s,UINT32_C(0x4ea0c),32);s->ip=target;return; }
case UINT32_C(0x4ea0c): { /* mov eax, dword ptr [0x71280] */ tick(s,UINT32_C(0x4ea0c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x71280))),32)); }
case UINT32_C(0x4ea11): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4ea11),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4ea13): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x4ea13),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4ea16): { /* cmp ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4ea16),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ea19): { /* jl 0x4ea23 */ tick(s,UINT32_C(0x4ea19),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4ea23);return;} }
case UINT32_C(0x4ea1b): { /* mov esp, ebp */ tick(s,UINT32_C(0x4ea1b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4ea1d): { /* pop ebp */ tick(s,UINT32_C(0x4ea1d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4ea1e): { /* pop esi */ tick(s,UINT32_C(0x4ea1e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4ea1f): { /* pop edx */ tick(s,UINT32_C(0x4ea1f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4ea20): { /* pop ecx */ tick(s,UINT32_C(0x4ea20),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4ea21): { /* pop ebx */ tick(s,UINT32_C(0x4ea21),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4ea22): { /* ret  */ tick(s,UINT32_C(0x4ea22),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4ea23): { /* mov eax, dword ptr [0x70af0] */ tick(s,UINT32_C(0x4ea23),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70af0))),32)); }
case UINT32_C(0x4ea28): { /* lea ecx, [ebx*4] */ tick(s,UINT32_C(0x4ea28),7); s->r[1]=((UINT32_C(0x0) + (s->r[3] * 4u))); }
case UINT32_C(0x4ea2f): { /* mov eax, dword ptr [ecx + eax] */ tick(s,UINT32_C(0x4ea2f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x4ea32): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x4ea32),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4ea34): { /* mov al, byte ptr [eax + 0xa] */ tick(s,UINT32_C(0x4ea34),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ea37): { /* and eax, 0xff */ tick(s,UINT32_C(0x4ea37),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ea3c): { /* call 0x42a98 */ tick(s,UINT32_C(0x4ea3c),5); uint32_t target=UINT32_C(0x42a98);push(s,UINT32_C(0x4ea41),32);s->ip=target;return; }
case UINT32_C(0x4ea41): { /* mov edx, eax */ tick(s,UINT32_C(0x4ea41),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4ea43): { /* mov eax, dword ptr [0x70af0] */ tick(s,UINT32_C(0x4ea43),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70af0))),32)); }
case UINT32_C(0x4ea48): { /* add eax, ecx */ tick(s,UINT32_C(0x4ea48),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ea4a): { /* mov ecx, dword ptr [eax] */ tick(s,UINT32_C(0x4ea4a),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4ea4c): { /* mov dword ptr [ecx + 4], edx */ tick(s,UINT32_C(0x4ea4c),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),s->r[2],32); }
case UINT32_C(0x4ea4f): { /* mov edx, dword ptr [0x70b18] */ tick(s,UINT32_C(0x4ea4f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b18))),32)); }
case UINT32_C(0x4ea55): { /* mov dword ptr [0x70ae0], edx */ tick(s,UINT32_C(0x4ea55),6); wr(s,(sb(s,3)+(UINT32_C(0x70ae0))),s->r[2],32); }
case UINT32_C(0x4ea5b): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x4ea5b),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4ea5d): { /* mov byte ptr [edx + 0xd], 0 */ tick(s,UINT32_C(0x4ea5d),4); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),UINT32_C(0x0),8); }
case UINT32_C(0x4ea61): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x4ea61),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4ea63): { /* mov byte ptr [edx + 0x10], 0 */ tick(s,UINT32_C(0x4ea63),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),UINT32_C(0x0),8); }
case UINT32_C(0x4ea67): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x4ea67),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4ea69): { /* mov byte ptr [edx + 0xe], 0 */ tick(s,UINT32_C(0x4ea69),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),UINT32_C(0x0),8); }
case UINT32_C(0x4ea6d): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x4ea6d),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4ea6f): { /* mov byte ptr [edx + 0xf], 0 */ tick(s,UINT32_C(0x4ea6f),4); wr(s,(sb(s,3)+(UINT32_C(0xf) + s->r[2])),UINT32_C(0x0),8); }
case UINT32_C(0x4ea73): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x4ea73),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4ea75): { /* mov byte ptr [edx + 0xc], 0 */ tick(s,UINT32_C(0x4ea75),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),UINT32_C(0x0),8); }
case UINT32_C(0x4ea79): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x4ea79),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4ea7b): { /* mov esi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4ea7b),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4ea7e): { /* mov dl, byte ptr [edx + 0xa] */ tick(s,UINT32_C(0x4ea7e),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ea81): { /* mov byte ptr [esi + 3], dl */ tick(s,UINT32_C(0x4ea81),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4ea84): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4ea84),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4ea86): { /* mov dx, word ptr [eax + 0xa] */ tick(s,UINT32_C(0x4ea86),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4ea8a): { /* cmp dx, 0x20 */ tick(s,UINT32_C(0x4ea8a),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,2,a,b,16); }
case UINT32_C(0x4ea8e): { /* je 0x4ea96 */ tick(s,UINT32_C(0x4ea8e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ea96);return;} }
case UINT32_C(0x4ea90): { /* cmp dx, 0x22 */ tick(s,UINT32_C(0x4ea90),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x22),v=alu(s,2,a,b,16); }
case UINT32_C(0x4ea94): { /* jne 0x4eaa8 */ tick(s,UINT32_C(0x4ea94),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4eaa8);return;} }
case UINT32_C(0x4ea96): { /* mov eax, dword ptr [0x70af0] */ tick(s,UINT32_C(0x4ea96),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70af0))),32)); }
case UINT32_C(0x4ea9b): { /* mov eax, dword ptr [eax + ebx*4] */ tick(s,UINT32_C(0x4ea9b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[3] * 4u))),32)); }
case UINT32_C(0x4ea9e): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4ea9e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4eaa1): { /* mov dword ptr [eax + 4], 4 */ tick(s,UINT32_C(0x4eaa1),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x4),32); }
case UINT32_C(0x4eaa8): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x4eaa8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4eaaf): { /* jne 0x4eadb */ tick(s,UINT32_C(0x4eaaf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4eadb);return;} }
case UINT32_C(0x4eab1): { /* mov eax, dword ptr [0x70af0] */ tick(s,UINT32_C(0x4eab1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70af0))),32)); }
case UINT32_C(0x4eab6): { /* mov eax, dword ptr [eax + ebx*4] */ tick(s,UINT32_C(0x4eab6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[3] * 4u))),32)); }
case UINT32_C(0x4eab9): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4eab9),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4eabc): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4eabc),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4eabe): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4eabe),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4eac0): { /* mov esi, dword ptr [0x6c408] */ tick(s,UINT32_C(0x4eac0),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x4eac6): { /* mov cl, byte ptr [eax + 2] */ tick(s,UINT32_C(0x4eac6),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4eac9): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x4eac9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4eacc): { /* and eax, 0xffff */ tick(s,UINT32_C(0x4eacc),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ead1): { /* mov ecx, dword ptr [esi + ecx*4] */ tick(s,UINT32_C(0x4ead1),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[1] * 4u))),32)); }
case UINT32_C(0x4ead4): { /* add eax, ecx */ tick(s,UINT32_C(0x4ead4),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ead6): { /* call 0x43e8c */ tick(s,UINT32_C(0x4ead6),5); uint32_t target=UINT32_C(0x43e8c);push(s,UINT32_C(0x4eadb),32);s->ip=target;return; }
case UINT32_C(0x4eadb): { /* inc ebx */ tick(s,UINT32_C(0x4eadb),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4eadc): { /* cmp ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4eadc),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4eadf): { /* jl 0x4ea23 */ tick(s,UINT32_C(0x4eadf),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4ea23);return;} }
case UINT32_C(0x4eae5): { /* mov esp, ebp */ tick(s,UINT32_C(0x4eae5),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4eae7): { /* pop ebp */ tick(s,UINT32_C(0x4eae7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4eae8): { /* pop esi */ tick(s,UINT32_C(0x4eae8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4eae9): { /* pop edx */ tick(s,UINT32_C(0x4eae9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4eaea): { /* pop ecx */ tick(s,UINT32_C(0x4eaea),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4eaeb): { /* pop ebx */ tick(s,UINT32_C(0x4eaeb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4eaec): { /* ret  */ tick(s,UINT32_C(0x4eaec),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4eaf0): { /* push ebx */ tick(s,UINT32_C(0x4eaf0),1); push(s,s->r[3],32); }
case UINT32_C(0x4eaf1): { /* push ecx */ tick(s,UINT32_C(0x4eaf1),1); push(s,s->r[1],32); }
case UINT32_C(0x4eaf2): { /* push edx */ tick(s,UINT32_C(0x4eaf2),1); push(s,s->r[2],32); }
case UINT32_C(0x4eaf3): { /* push esi */ tick(s,UINT32_C(0x4eaf3),1); push(s,s->r[6],32); }
case UINT32_C(0x4eaf4): { /* push ebp */ tick(s,UINT32_C(0x4eaf4),1); push(s,s->r[5],32); }
case UINT32_C(0x4eaf5): { /* mov ebp, esp */ tick(s,UINT32_C(0x4eaf5),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4eaf7): { /* test eax, eax */ tick(s,UINT32_C(0x4eaf7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4eaf9): { /* je 0x4ebcd */ tick(s,UINT32_C(0x4eaf9),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4ebcd);return;} }
case UINT32_C(0x4eaff): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x4eaff),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4eb02): { /* jne 0x4ebcb */ tick(s,UINT32_C(0x4eb02),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ebcb);return;} }
case UINT32_C(0x4eb08): { /* mov dh, byte ptr [eax + 3] */ tick(s,UINT32_C(0x4eb08),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4eb0b): { /* cmp dh, 0xb */ tick(s,UINT32_C(0x4eb0b),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x4eb0e): { /* je 0x4eb1e */ tick(s,UINT32_C(0x4eb0e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4eb1e);return;} }
case UINT32_C(0x4eb10): { /* cmp dh, 0xe */ tick(s,UINT32_C(0x4eb10),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x4eb13): { /* je 0x4eb1e */ tick(s,UINT32_C(0x4eb13),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4eb1e);return;} }
case UINT32_C(0x4eb15): { /* cmp dh, 0x10 */ tick(s,UINT32_C(0x4eb15),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x4eb18): { /* jne 0x4ebcb */ tick(s,UINT32_C(0x4eb18),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ebcb);return;} }
case UINT32_C(0x4eb1e): { /* mov ecx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4eb1e),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4eb21): { /* xor edx, edx */ tick(s,UINT32_C(0x4eb21),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4eb23): { /* cmp edx, dword ptr [0x71280] */ tick(s,UINT32_C(0x4eb23),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x71280))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4eb29): { /* jl 0x4eb33 */ tick(s,UINT32_C(0x4eb29),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4eb33);return;} }
case UINT32_C(0x4eb2b): { /* xor eax, eax */ tick(s,UINT32_C(0x4eb2b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4eb2d): { /* pop ebp */ tick(s,UINT32_C(0x4eb2d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4eb2e): { /* pop esi */ tick(s,UINT32_C(0x4eb2e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4eb2f): { /* pop edx */ tick(s,UINT32_C(0x4eb2f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4eb30): { /* pop ecx */ tick(s,UINT32_C(0x4eb30),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4eb31): { /* pop ebx */ tick(s,UINT32_C(0x4eb31),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4eb32): { /* ret  */ tick(s,UINT32_C(0x4eb32),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4eb33): { /* mov eax, dword ptr [0x70af0] */ tick(s,UINT32_C(0x4eb33),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70af0))),32)); }
case UINT32_C(0x4eb38): { /* lea ebx, [edx*4] */ tick(s,UINT32_C(0x4eb38),7); s->r[3]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x4eb3f): { /* mov eax, dword ptr [ebx + eax] */ tick(s,UINT32_C(0x4eb3f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x4eb42): { /* cmp ecx, dword ptr [eax] */ tick(s,UINT32_C(0x4eb42),2); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4eb44): { /* jne 0x4ebbe */ tick(s,UINT32_C(0x4eb44),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ebbe);return;} }
case UINT32_C(0x4eb4a): { /* mov eax, edx */ tick(s,UINT32_C(0x4eb4a),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4eb4c): { /* call 0x4e940 */ tick(s,UINT32_C(0x4eb4c),5); uint32_t target=UINT32_C(0x4e940);push(s,UINT32_C(0x4eb51),32);s->ip=target;return; }
case UINT32_C(0x4eb51): { /* test al, al */ tick(s,UINT32_C(0x4eb51),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4eb53): { /* je 0x4eba0 */ tick(s,UINT32_C(0x4eb53),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4eba0);return;} }
case UINT32_C(0x4eb55): { /* mov eax, dword ptr [0x70af0] */ tick(s,UINT32_C(0x4eb55),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70af0))),32)); }
case UINT32_C(0x4eb5a): { /* mov eax, dword ptr [ebx + eax] */ tick(s,UINT32_C(0x4eb5a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x4eb5d): { /* mov eax, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x4eb5d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x4eb60): { /* call 0x42e30 */ tick(s,UINT32_C(0x4eb60),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4eb65),32);s->ip=target;return; }
case UINT32_C(0x4eb65): { /* mov ecx, eax */ tick(s,UINT32_C(0x4eb65),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4eb67): { /* cmp byte ptr [0x6ad00], 0 */ tick(s,UINT32_C(0x4eb67),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad00))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4eb6e): { /* je 0x4eb88 */ tick(s,UINT32_C(0x4eb6e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4eb88);return;} }
case UINT32_C(0x4eb70): { /* mov esi, dword ptr [0x70af0] */ tick(s,UINT32_C(0x4eb70),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x70af0))),32)); }
case UINT32_C(0x4eb76): { /* mov ebx, dword ptr [esi + ebx] */ tick(s,UINT32_C(0x4eb76),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[3] * 1u))),32)); }
case UINT32_C(0x4eb79): { /* cmp word ptr [ebx + 0xa], 0 */ tick(s,UINT32_C(0x4eb79),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4eb7e): { /* jne 0x4eb88 */ tick(s,UINT32_C(0x4eb7e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4eb88);return;} }
case UINT32_C(0x4eb80): { /* cmp byte ptr [eax], 0x4b */ tick(s,UINT32_C(0x4eb80),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x4b),v=alu(s,2,a,b,8); }
case UINT32_C(0x4eb83): { /* jne 0x4eb88 */ tick(s,UINT32_C(0x4eb83),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4eb88);return;} }
case UINT32_C(0x4eb85): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4eb85),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4eb88): { /* lea ebx, [edx*4] */ tick(s,UINT32_C(0x4eb88),7); s->r[3]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x4eb8f): { /* mov edx, dword ptr [0x70af0] */ tick(s,UINT32_C(0x4eb8f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70af0))),32)); }
case UINT32_C(0x4eb95): { /* mov edx, dword ptr [edx + ebx] */ tick(s,UINT32_C(0x4eb95),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),32)); }
case UINT32_C(0x4eb98): { /* mov dl, byte ptr [edx + 0xa] */ tick(s,UINT32_C(0x4eb98),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4eb9b): { /* mov byte ptr [eax + 1], dl */ tick(s,UINT32_C(0x4eb9b),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4eb9e): { /* jmp 0x4ebcd */ tick(s,UINT32_C(0x4eb9e),2); s->ip=UINT32_C(0x4ebcd);return; }
case UINT32_C(0x4eba0): { /* mov eax, dword ptr [0x70af0] */ tick(s,UINT32_C(0x4eba0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70af0))),32)); }
case UINT32_C(0x4eba5): { /* mov eax, dword ptr [ebx + eax] */ tick(s,UINT32_C(0x4eba5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x4eba8): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4eba8),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4ebab): { /* mov al, byte ptr [eax + 0xa] */ tick(s,UINT32_C(0x4ebab),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ebae): { /* and eax, 0xff */ tick(s,UINT32_C(0x4ebae),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ebb3): { /* call 0x42bb8 */ tick(s,UINT32_C(0x4ebb3),5); uint32_t target=UINT32_C(0x42bb8);push(s,UINT32_C(0x4ebb8),32);s->ip=target;return; }
case UINT32_C(0x4ebb8): { /* pop ebp */ tick(s,UINT32_C(0x4ebb8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4ebb9): { /* pop esi */ tick(s,UINT32_C(0x4ebb9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4ebba): { /* pop edx */ tick(s,UINT32_C(0x4ebba),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4ebbb): { /* pop ecx */ tick(s,UINT32_C(0x4ebbb),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4ebbc): { /* pop ebx */ tick(s,UINT32_C(0x4ebbc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4ebbd): { /* ret  */ tick(s,UINT32_C(0x4ebbd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4ebbe): { /* inc edx */ tick(s,UINT32_C(0x4ebbe),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x4ebbf): { /* cmp edx, dword ptr [0x71280] */ tick(s,UINT32_C(0x4ebbf),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x71280))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ebc5): { /* jl 0x4eb33 */ tick(s,UINT32_C(0x4ebc5),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4eb33);return;} }
case UINT32_C(0x4ebcb): { /* xor eax, eax */ tick(s,UINT32_C(0x4ebcb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ebcd): { /* pop ebp */ tick(s,UINT32_C(0x4ebcd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4ebce): { /* pop esi */ tick(s,UINT32_C(0x4ebce),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4ebcf): { /* pop edx */ tick(s,UINT32_C(0x4ebcf),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4ebd0): { /* pop ecx */ tick(s,UINT32_C(0x4ebd0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4ebd1): { /* pop ebx */ tick(s,UINT32_C(0x4ebd1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4ebd2): { /* ret  */ tick(s,UINT32_C(0x4ebd2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4ebd4): { /* push ebx */ tick(s,UINT32_C(0x4ebd4),1); push(s,s->r[3],32); }
case UINT32_C(0x4ebd5): { /* push edx */ tick(s,UINT32_C(0x4ebd5),1); push(s,s->r[2],32); }
case UINT32_C(0x4ebd6): { /* push ebp */ tick(s,UINT32_C(0x4ebd6),1); push(s,s->r[5],32); }
case UINT32_C(0x4ebd7): { /* mov ebp, esp */ tick(s,UINT32_C(0x4ebd7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4ebd9): { /* mov edx, eax */ tick(s,UINT32_C(0x4ebd9),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4ebdb): { /* xor eax, eax */ tick(s,UINT32_C(0x4ebdb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ebdd): { /* jmp 0x4ebed */ tick(s,UINT32_C(0x4ebdd),2); s->ip=UINT32_C(0x4ebed);return; }
case UINT32_C(0x4ebdf): { /* mov ebx, dword ptr [0x70af0] */ tick(s,UINT32_C(0x4ebdf),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70af0))),32)); }
case UINT32_C(0x4ebe5): { /* mov ebx, dword ptr [ebx + eax*4] */ tick(s,UINT32_C(0x4ebe5),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x4ebe8): { /* cmp edx, dword ptr [ebx] */ tick(s,UINT32_C(0x4ebe8),2); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ebea): { /* je 0x4ebfa */ tick(s,UINT32_C(0x4ebea),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ebfa);return;} }
case UINT32_C(0x4ebec): { /* inc eax */ tick(s,UINT32_C(0x4ebec),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4ebed): { /* cmp eax, dword ptr [0x71280] */ tick(s,UINT32_C(0x4ebed),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x71280))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ebf3): { /* jl 0x4ebdf */ tick(s,UINT32_C(0x4ebf3),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4ebdf);return;} }
case UINT32_C(0x4ebf5): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x4ebf5),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4ebfa): { /* pop ebp */ tick(s,UINT32_C(0x4ebfa),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4ebfb): { /* pop edx */ tick(s,UINT32_C(0x4ebfb),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4ebfc): { /* pop ebx */ tick(s,UINT32_C(0x4ebfc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4ebfd): { /* ret  */ tick(s,UINT32_C(0x4ebfd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4ec00): { /* push ebx */ tick(s,UINT32_C(0x4ec00),1); push(s,s->r[3],32); }
case UINT32_C(0x4ec01): { /* push edx */ tick(s,UINT32_C(0x4ec01),1); push(s,s->r[2],32); }
case UINT32_C(0x4ec02): { /* push ebp */ tick(s,UINT32_C(0x4ec02),1); push(s,s->r[5],32); }
case UINT32_C(0x4ec03): { /* mov ebp, esp */ tick(s,UINT32_C(0x4ec03),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4ec05): { /* mov edx, eax */ tick(s,UINT32_C(0x4ec05),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4ec07): { /* test edx, edx */ tick(s,UINT32_C(0x4ec07),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4ec09): { /* je 0x4ec87 */ tick(s,UINT32_C(0x4ec09),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4ec87);return;} }
case UINT32_C(0x4ec0f): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4ec0f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4ec11): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x4ec11),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ec13): { /* cmp ebx, 7 */ tick(s,UINT32_C(0x4ec13),3); uint32_t a=s->r[3],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ec16): { /* jle 0x4ec87 */ tick(s,UINT32_C(0x4ec16),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4ec87);return;} }
case UINT32_C(0x4ec1c): { /* cmp ebx, 0x14 */ tick(s,UINT32_C(0x4ec1c),3); uint32_t a=s->r[3],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ec1f): { /* je 0x4ec87 */ tick(s,UINT32_C(0x4ec1f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4ec87);return;} }
case UINT32_C(0x4ec25): { /* cmp ebx, 0xa4 */ tick(s,UINT32_C(0x4ec25),6); uint32_t a=s->r[3],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ec2b): { /* je 0x4ec87 */ tick(s,UINT32_C(0x4ec2b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ec87);return;} }
case UINT32_C(0x4ec2d): { /* cmp ebx, 0xa5 */ tick(s,UINT32_C(0x4ec2d),6); uint32_t a=s->r[3],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ec33): { /* je 0x4ec87 */ tick(s,UINT32_C(0x4ec33),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ec87);return;} }
case UINT32_C(0x4ec35): { /* cmp ebx, 0xb8 */ tick(s,UINT32_C(0x4ec35),6); uint32_t a=s->r[3],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ec3b): { /* je 0x4ec87 */ tick(s,UINT32_C(0x4ec3b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ec87);return;} }
case UINT32_C(0x4ec3d): { /* cmp ebx, 0xa8 */ tick(s,UINT32_C(0x4ec3d),6); uint32_t a=s->r[3],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ec43): { /* jle 0x4ec4d */ tick(s,UINT32_C(0x4ec43),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4ec4d);return;} }
case UINT32_C(0x4ec45): { /* cmp ebx, 0xdc */ tick(s,UINT32_C(0x4ec45),6); uint32_t a=s->r[3],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ec4b): { /* jne 0x4ec87 */ tick(s,UINT32_C(0x4ec4b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ec87);return;} }
case UINT32_C(0x4ec4d): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4ec4d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4ec50): { /* call 0x4eaf0 */ tick(s,UINT32_C(0x4ec50),5); uint32_t target=UINT32_C(0x4eaf0);push(s,UINT32_C(0x4ec55),32);s->ip=target;return; }
case UINT32_C(0x4ec55): { /* test eax, eax */ tick(s,UINT32_C(0x4ec55),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4ec57): { /* je 0x4ec5e */ tick(s,UINT32_C(0x4ec57),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ec5e);return;} }
case UINT32_C(0x4ec59): { /* mov dword ptr [edx + 8], eax */ tick(s,UINT32_C(0x4ec59),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[0],32); }
case UINT32_C(0x4ec5c): { /* jmp 0x4ec66 */ tick(s,UINT32_C(0x4ec5c),2); s->ip=UINT32_C(0x4ec66);return; }
case UINT32_C(0x4ec5e): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4ec5e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4ec61): { /* call 0x4ec00 */ tick(s,UINT32_C(0x4ec61),5); uint32_t target=UINT32_C(0x4ec00);push(s,UINT32_C(0x4ec66),32);s->ip=target;return; }
case UINT32_C(0x4ec66): { /* test byte ptr [ebx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x4ec66),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4ec6d): { /* je 0x4ec87 */ tick(s,UINT32_C(0x4ec6d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ec87);return;} }
case UINT32_C(0x4ec6f): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4ec6f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4ec72): { /* call 0x4eaf0 */ tick(s,UINT32_C(0x4ec72),5); uint32_t target=UINT32_C(0x4eaf0);push(s,UINT32_C(0x4ec77),32);s->ip=target;return; }
case UINT32_C(0x4ec77): { /* test eax, eax */ tick(s,UINT32_C(0x4ec77),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4ec79): { /* je 0x4ec82 */ tick(s,UINT32_C(0x4ec79),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ec82);return;} }
case UINT32_C(0x4ec7b): { /* mov dword ptr [edx + 0xc], eax */ tick(s,UINT32_C(0x4ec7b),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),s->r[0],32); }
case UINT32_C(0x4ec7e): { /* pop ebp */ tick(s,UINT32_C(0x4ec7e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4ec7f): { /* pop edx */ tick(s,UINT32_C(0x4ec7f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4ec80): { /* pop ebx */ tick(s,UINT32_C(0x4ec80),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4ec81): { /* ret  */ tick(s,UINT32_C(0x4ec81),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4ec82): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4ec82),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4ec85): { /* jmp 0x4ec07 */ tick(s,UINT32_C(0x4ec85),2); s->ip=UINT32_C(0x4ec07);return; }
case UINT32_C(0x4ec87): { /* pop ebp */ tick(s,UINT32_C(0x4ec87),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4ec88): { /* pop edx */ tick(s,UINT32_C(0x4ec88),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4ec89): { /* pop ebx */ tick(s,UINT32_C(0x4ec89),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4ec8a): { /* ret  */ tick(s,UINT32_C(0x4ec8a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4ec8c): { /* push ebx */ tick(s,UINT32_C(0x4ec8c),1); push(s,s->r[3],32); }
case UINT32_C(0x4ec8d): { /* push ecx */ tick(s,UINT32_C(0x4ec8d),1); push(s,s->r[1],32); }
case UINT32_C(0x4ec8e): { /* push edx */ tick(s,UINT32_C(0x4ec8e),1); push(s,s->r[2],32); }
case UINT32_C(0x4ec8f): { /* push ebp */ tick(s,UINT32_C(0x4ec8f),1); push(s,s->r[5],32); }
case UINT32_C(0x4ec90): { /* mov ebp, esp */ tick(s,UINT32_C(0x4ec90),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4ec92): { /* sub esp, 4 */ tick(s,UINT32_C(0x4ec92),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4ec95): { /* mov edx, eax */ tick(s,UINT32_C(0x4ec95),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4ec97): { /* test edx, edx */ tick(s,UINT32_C(0x4ec97),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4ec99): { /* je 0x4ed53 */ tick(s,UINT32_C(0x4ec99),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4ed53);return;} }
case UINT32_C(0x4ec9f): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4ec9f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4eca1): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x4eca1),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4eca3): { /* cmp ebx, 7 */ tick(s,UINT32_C(0x4eca3),3); uint32_t a=s->r[3],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x4eca6): { /* jle 0x4ed53 */ tick(s,UINT32_C(0x4eca6),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4ed53);return;} }
case UINT32_C(0x4ecac): { /* cmp ebx, 0x14 */ tick(s,UINT32_C(0x4ecac),3); uint32_t a=s->r[3],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ecaf): { /* je 0x4ed53 */ tick(s,UINT32_C(0x4ecaf),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4ed53);return;} }
case UINT32_C(0x4ecb5): { /* cmp ebx, 0xa4 */ tick(s,UINT32_C(0x4ecb5),6); uint32_t a=s->r[3],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ecbb): { /* je 0x4ed53 */ tick(s,UINT32_C(0x4ecbb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4ed53);return;} }
case UINT32_C(0x4ecc1): { /* cmp ebx, 0xa5 */ tick(s,UINT32_C(0x4ecc1),6); uint32_t a=s->r[3],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ecc7): { /* je 0x4ed53 */ tick(s,UINT32_C(0x4ecc7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4ed53);return;} }
case UINT32_C(0x4eccd): { /* cmp ebx, 0xb8 */ tick(s,UINT32_C(0x4eccd),6); uint32_t a=s->r[3],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ecd3): { /* je 0x4ed53 */ tick(s,UINT32_C(0x4ecd3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4ed53);return;} }
case UINT32_C(0x4ecd9): { /* cmp ebx, 0xa8 */ tick(s,UINT32_C(0x4ecd9),6); uint32_t a=s->r[3],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ecdf): { /* jle 0x4eced */ tick(s,UINT32_C(0x4ecdf),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4eced);return;} }
case UINT32_C(0x4ece1): { /* cmp ebx, 0xdc */ tick(s,UINT32_C(0x4ece1),6); uint32_t a=s->r[3],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ece7): { /* jne 0x4ed53 */ tick(s,UINT32_C(0x4ece7),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ed53);return;} }
case UINT32_C(0x4eced): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4eced),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4ecf0): { /* cmp byte ptr [eax], 0xd */ tick(s,UINT32_C(0x4ecf0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ecf3): { /* jne 0x4ed16 */ tick(s,UINT32_C(0x4ecf3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ed16);return;} }
case UINT32_C(0x4ecf5): { /* mov ecx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4ecf5),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4ecf8): { /* cmp byte ptr [ecx], 0xc */ tick(s,UINT32_C(0x4ecf8),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ecfb): { /* jne 0x4ed16 */ tick(s,UINT32_C(0x4ecfb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ed16);return;} }
case UINT32_C(0x4ecfd): { /* mov al, byte ptr [eax + 1] */ tick(s,UINT32_C(0x4ecfd),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ed00): { /* and eax, 0xff */ tick(s,UINT32_C(0x4ed00),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ed05): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x4ed05),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4ed08): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x4ed08),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x4ed0b): { /* mov cl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x4ed0b),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ed0e): { /* mov dword ptr [edx + 8], eax */ tick(s,UINT32_C(0x4ed0e),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[0],32); }
case UINT32_C(0x4ed11): { /* mov byte ptr [eax + 1], cl */ tick(s,UINT32_C(0x4ed11),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4ed14): { /* jmp 0x4ed1e */ tick(s,UINT32_C(0x4ed14),2); s->ip=UINT32_C(0x4ed1e);return; }
case UINT32_C(0x4ed16): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4ed16),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4ed19): { /* call 0x4ec8c */ tick(s,UINT32_C(0x4ed19),5); uint32_t target=UINT32_C(0x4ec8c);push(s,UINT32_C(0x4ed1e),32);s->ip=target;return; }
case UINT32_C(0x4ed1e): { /* test byte ptr [ebx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x4ed1e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4ed25): { /* je 0x4ed53 */ tick(s,UINT32_C(0x4ed25),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ed53);return;} }
case UINT32_C(0x4ed27): { /* mov ebx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4ed27),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4ed2a): { /* test ebx, ebx */ tick(s,UINT32_C(0x4ed2a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4ed2c): { /* je 0x4ed4b */ tick(s,UINT32_C(0x4ed2c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ed4b);return;} }
case UINT32_C(0x4ed2e): { /* mov eax, ebx */ tick(s,UINT32_C(0x4ed2e),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4ed30): { /* cmp byte ptr [ebx], 0xd */ tick(s,UINT32_C(0x4ed30),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ed33): { /* jne 0x4ed4b */ tick(s,UINT32_C(0x4ed33),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ed4b);return;} }
case UINT32_C(0x4ed35): { /* mov ebx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4ed35),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4ed38): { /* cmp byte ptr [ebx], 0xc */ tick(s,UINT32_C(0x4ed38),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ed3b): { /* jne 0x4ed4b */ tick(s,UINT32_C(0x4ed3b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ed4b);return;} }
case UINT32_C(0x4ed3d): { /* mov cl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x4ed3d),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ed40): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4ed40),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4ed43): { /* mov dword ptr [edx + 0xc], eax */ tick(s,UINT32_C(0x4ed43),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),s->r[0],32); }
case UINT32_C(0x4ed46): { /* mov byte ptr [eax + 1], cl */ tick(s,UINT32_C(0x4ed46),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4ed49): { /* jmp 0x4ed53 */ tick(s,UINT32_C(0x4ed49),2); s->ip=UINT32_C(0x4ed53);return; }
case UINT32_C(0x4ed4b): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4ed4b),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4ed4e): { /* jmp 0x4ec97 */ tick(s,UINT32_C(0x4ed4e),5); s->ip=UINT32_C(0x4ec97);return; }
case UINT32_C(0x4ed53): { /* mov esp, ebp */ tick(s,UINT32_C(0x4ed53),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4ed55): { /* pop ebp */ tick(s,UINT32_C(0x4ed55),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4ed56): { /* pop edx */ tick(s,UINT32_C(0x4ed56),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4ed57): { /* pop ecx */ tick(s,UINT32_C(0x4ed57),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4ed58): { /* pop ebx */ tick(s,UINT32_C(0x4ed58),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4ed59): { /* ret  */ tick(s,UINT32_C(0x4ed59),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4ed5c): { /* push ebx */ tick(s,UINT32_C(0x4ed5c),1); push(s,s->r[3],32); }
case UINT32_C(0x4ed5d): { /* push edx */ tick(s,UINT32_C(0x4ed5d),1); push(s,s->r[2],32); }
case UINT32_C(0x4ed5e): { /* push ebp */ tick(s,UINT32_C(0x4ed5e),1); push(s,s->r[5],32); }
case UINT32_C(0x4ed5f): { /* mov ebp, esp */ tick(s,UINT32_C(0x4ed5f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4ed61): { /* mov edx, dword ptr [0x71278] */ tick(s,UINT32_C(0x4ed61),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x71278))),32)); }
case UINT32_C(0x4ed67): { /* mov ebx, dword ptr [0x71294] */ tick(s,UINT32_C(0x4ed67),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x71294))),32)); }
case UINT32_C(0x4ed6d): { /* test edx, edx */ tick(s,UINT32_C(0x4ed6d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4ed6f): { /* je 0x4ed92 */ tick(s,UINT32_C(0x4ed6f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ed92);return;} }
case UINT32_C(0x4ed71): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4ed71),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4ed74): { /* call 0x4eaf0 */ tick(s,UINT32_C(0x4ed74),5); uint32_t target=UINT32_C(0x4eaf0);push(s,UINT32_C(0x4ed79),32);s->ip=target;return; }
case UINT32_C(0x4ed79): { /* test eax, eax */ tick(s,UINT32_C(0x4ed79),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4ed7b): { /* je 0x4ed82 */ tick(s,UINT32_C(0x4ed7b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ed82);return;} }
case UINT32_C(0x4ed7d): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x4ed7d),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x4ed80): { /* jmp 0x4ed8a */ tick(s,UINT32_C(0x4ed80),2); s->ip=UINT32_C(0x4ed8a);return; }
case UINT32_C(0x4ed82): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4ed82),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4ed85): { /* call 0x4ec00 */ tick(s,UINT32_C(0x4ed85),5); uint32_t target=UINT32_C(0x4ec00);push(s,UINT32_C(0x4ed8a),32);s->ip=target;return; }
case UINT32_C(0x4ed8a): { /* cmp edx, ebx */ tick(s,UINT32_C(0x4ed8a),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x4ed8c): { /* je 0x4ed92 */ tick(s,UINT32_C(0x4ed8c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ed92);return;} }
case UINT32_C(0x4ed8e): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x4ed8e),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x4ed90): { /* jmp 0x4ed6d */ tick(s,UINT32_C(0x4ed90),2); s->ip=UINT32_C(0x4ed6d);return; }
case UINT32_C(0x4ed92): { /* mov edx, dword ptr [0x71278] */ tick(s,UINT32_C(0x4ed92),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x71278))),32)); }
case UINT32_C(0x4ed98): { /* mov ebx, dword ptr [0x71294] */ tick(s,UINT32_C(0x4ed98),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x71294))),32)); }
case UINT32_C(0x4ed9e): { /* test edx, edx */ tick(s,UINT32_C(0x4ed9e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4eda0): { /* je 0x4edb2 */ tick(s,UINT32_C(0x4eda0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4edb2);return;} }
case UINT32_C(0x4eda2): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4eda2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4eda5): { /* call 0x4ec8c */ tick(s,UINT32_C(0x4eda5),5); uint32_t target=UINT32_C(0x4ec8c);push(s,UINT32_C(0x4edaa),32);s->ip=target;return; }
case UINT32_C(0x4edaa): { /* cmp edx, ebx */ tick(s,UINT32_C(0x4edaa),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x4edac): { /* je 0x4edb2 */ tick(s,UINT32_C(0x4edac),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4edb2);return;} }
case UINT32_C(0x4edae): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x4edae),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x4edb0): { /* jmp 0x4ed9e */ tick(s,UINT32_C(0x4edb0),2); s->ip=UINT32_C(0x4ed9e);return; }
case UINT32_C(0x4edb2): { /* pop ebp */ tick(s,UINT32_C(0x4edb2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4edb3): { /* pop edx */ tick(s,UINT32_C(0x4edb3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4edb4): { /* pop ebx */ tick(s,UINT32_C(0x4edb4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4edb5): { /* ret  */ tick(s,UINT32_C(0x4edb5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4edb8): { /* push ebx */ tick(s,UINT32_C(0x4edb8),1); push(s,s->r[3],32); }
case UINT32_C(0x4edb9): { /* push ecx */ tick(s,UINT32_C(0x4edb9),1); push(s,s->r[1],32); }
case UINT32_C(0x4edba): { /* push edx */ tick(s,UINT32_C(0x4edba),1); push(s,s->r[2],32); }
case UINT32_C(0x4edbb): { /* push esi */ tick(s,UINT32_C(0x4edbb),1); push(s,s->r[6],32); }
case UINT32_C(0x4edbc): { /* push ebp */ tick(s,UINT32_C(0x4edbc),1); push(s,s->r[5],32); }
case UINT32_C(0x4edbd): { /* mov ebp, esp */ tick(s,UINT32_C(0x4edbd),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4edbf): { /* mov ecx, dword ptr [0x71260] */ tick(s,UINT32_C(0x4edbf),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x71260))),32)); }
case UINT32_C(0x4edc5): { /* mov esi, dword ptr [0x7128c] */ tick(s,UINT32_C(0x4edc5),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x7128c))),32)); }
case UINT32_C(0x4edcb): { /* mov edx, eax */ tick(s,UINT32_C(0x4edcb),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4edcd): { /* xor eax, eax */ tick(s,UINT32_C(0x4edcd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4edcf): { /* jmp 0x4ede9 */ tick(s,UINT32_C(0x4edcf),2); s->ip=UINT32_C(0x4ede9);return; }
case UINT32_C(0x4edd1): { /* lea ebx, [eax*4] */ tick(s,UINT32_C(0x4edd1),7); s->r[3]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x4edd8): { /* cmp edx, dword ptr [ebx + 0x70cdc] */ tick(s,UINT32_C(0x4edd8),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x70cdc) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4edde): { /* jne 0x4ede8 */ tick(s,UINT32_C(0x4edde),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ede8);return;} }
case UINT32_C(0x4ede0): { /* mov eax, dword ptr [ebx + 0x70c3c] */ tick(s,UINT32_C(0x4ede0),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c3c) + s->r[3])),32)); }
case UINT32_C(0x4ede6): { /* jmp 0x4ee1b */ tick(s,UINT32_C(0x4ede6),2); s->ip=UINT32_C(0x4ee1b);return; }
case UINT32_C(0x4ede8): { /* inc eax */ tick(s,UINT32_C(0x4ede8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4ede9): { /* cmp eax, ecx */ tick(s,UINT32_C(0x4ede9),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x4edeb): { /* jl 0x4edd1 */ tick(s,UINT32_C(0x4edeb),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4edd1);return;} }
case UINT32_C(0x4eded): { /* cmp ecx, 0x28 */ tick(s,UINT32_C(0x4eded),3); uint32_t a=s->r[1],b=UINT32_C(0x28),v=alu(s,2,a,b,32); }
case UINT32_C(0x4edf0): { /* jl 0x4ee09 */ tick(s,UINT32_C(0x4edf0),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4ee09);return;} }
case UINT32_C(0x4edf2): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x4edf2),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4edf7): { /* mov dword ptr [0x7128c], esi */ tick(s,UINT32_C(0x4edf7),6); wr(s,(sb(s,3)+(UINT32_C(0x7128c))),s->r[6],32); }
case UINT32_C(0x4edfd): { /* mov dword ptr [0x71260], ecx */ tick(s,UINT32_C(0x4edfd),6); wr(s,(sb(s,3)+(UINT32_C(0x71260))),s->r[1],32); }
case UINT32_C(0x4ee03): { /* pop ebp */ tick(s,UINT32_C(0x4ee03),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4ee04): { /* pop esi */ tick(s,UINT32_C(0x4ee04),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4ee05): { /* pop edx */ tick(s,UINT32_C(0x4ee05),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4ee06): { /* pop ecx */ tick(s,UINT32_C(0x4ee06),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4ee07): { /* pop ebx */ tick(s,UINT32_C(0x4ee07),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4ee08): { /* ret  */ tick(s,UINT32_C(0x4ee08),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4ee09): { /* inc ecx */ tick(s,UINT32_C(0x4ee09),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x4ee0a): { /* inc esi */ tick(s,UINT32_C(0x4ee0a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4ee0b): { /* mov dword ptr [ecx*4 + 0x70cd8], edx */ tick(s,UINT32_C(0x4ee0b),7); wr(s,(sb(s,3)+(UINT32_C(0x70cd8) + (s->r[1] * 4u))),s->r[2],32); }
case UINT32_C(0x4ee12): { /* mov eax, esi */ tick(s,UINT32_C(0x4ee12),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4ee14): { /* mov dword ptr [ecx*4 + 0x70c38], esi */ tick(s,UINT32_C(0x4ee14),7); wr(s,(sb(s,3)+(UINT32_C(0x70c38) + (s->r[1] * 4u))),s->r[6],32); }
case UINT32_C(0x4ee1b): { /* mov dword ptr [0x7128c], esi */ tick(s,UINT32_C(0x4ee1b),6); wr(s,(sb(s,3)+(UINT32_C(0x7128c))),s->r[6],32); }
case UINT32_C(0x4ee21): { /* mov dword ptr [0x71260], ecx */ tick(s,UINT32_C(0x4ee21),6); wr(s,(sb(s,3)+(UINT32_C(0x71260))),s->r[1],32); }
case UINT32_C(0x4ee27): { /* pop ebp */ tick(s,UINT32_C(0x4ee27),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4ee28): { /* pop esi */ tick(s,UINT32_C(0x4ee28),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4ee29): { /* pop edx */ tick(s,UINT32_C(0x4ee29),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4ee2a): { /* pop ecx */ tick(s,UINT32_C(0x4ee2a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4ee2b): { /* pop ebx */ tick(s,UINT32_C(0x4ee2b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4ee2c): { /* ret  */ tick(s,UINT32_C(0x4ee2c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4ee30): { /* push ebx */ tick(s,UINT32_C(0x4ee30),1); push(s,s->r[3],32); }
case UINT32_C(0x4ee31): { /* push ecx */ tick(s,UINT32_C(0x4ee31),1); push(s,s->r[1],32); }
case UINT32_C(0x4ee32): { /* push edx */ tick(s,UINT32_C(0x4ee32),1); push(s,s->r[2],32); }
case UINT32_C(0x4ee33): { /* push ebp */ tick(s,UINT32_C(0x4ee33),1); push(s,s->r[5],32); }
case UINT32_C(0x4ee34): { /* mov ebp, esp */ tick(s,UINT32_C(0x4ee34),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4ee36): { /* mov eax, 0x70cdc */ tick(s,UINT32_C(0x4ee36),5); s->r[0]=(UINT32_C(0x70cdc)); }
case UINT32_C(0x4ee3b): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x4ee3b),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4ee40): { /* mov ecx, 0x28 */ tick(s,UINT32_C(0x4ee40),5); s->r[1]=(UINT32_C(0x28)); }
case UINT32_C(0x4ee45): { /* call 0x54e97 */ tick(s,UINT32_C(0x4ee45),5); uint32_t target=UINT32_C(0x54e97);push(s,UINT32_C(0x4ee4a),32);s->ip=target;return; }
case UINT32_C(0x4ee4a): { /* xor edx, edx */ tick(s,UINT32_C(0x4ee4a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4ee4c): { /* mov ecx, dword ptr [0x71294] */ tick(s,UINT32_C(0x4ee4c),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x71294))),32)); }
case UINT32_C(0x4ee52): { /* mov dword ptr [0x71260], edx */ tick(s,UINT32_C(0x4ee52),6); wr(s,(sb(s,3)+(UINT32_C(0x71260))),s->r[2],32); }
case UINT32_C(0x4ee58): { /* mov edx, dword ptr [0x71278] */ tick(s,UINT32_C(0x4ee58),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x71278))),32)); }
case UINT32_C(0x4ee5e): { /* test edx, edx */ tick(s,UINT32_C(0x4ee5e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4ee60): { /* je 0x4eeed */ tick(s,UINT32_C(0x4ee60),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4eeed);return;} }
case UINT32_C(0x4ee66): { /* mov ebx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4ee66),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4ee69): { /* mov ah, byte ptr [ebx] */ tick(s,UINT32_C(0x4ee69),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4ee6b): { /* cmp ah, 0xa6 */ tick(s,UINT32_C(0x4ee6b),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xa6),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ee6e): { /* je 0x4ee7a */ tick(s,UINT32_C(0x4ee6e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ee7a);return;} }
case UINT32_C(0x4ee70): { /* cmp ah, 0xa5 */ tick(s,UINT32_C(0x4ee70),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xa5),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ee73): { /* je 0x4ee7a */ tick(s,UINT32_C(0x4ee73),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ee7a);return;} }
case UINT32_C(0x4ee75): { /* cmp ah, 0xa4 */ tick(s,UINT32_C(0x4ee75),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xa4),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ee78): { /* jne 0x4eea0 */ tick(s,UINT32_C(0x4ee78),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4eea0);return;} }
case UINT32_C(0x4ee7a): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4ee7a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4ee7d): { /* mov eax, dword ptr [eax + 2] */ tick(s,UINT32_C(0x4ee7d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),32)); }
case UINT32_C(0x4ee80): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4ee80),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4ee83): { /* call 0x4edb8 */ tick(s,UINT32_C(0x4ee83),5); uint32_t target=UINT32_C(0x4edb8);push(s,UINT32_C(0x4ee88),32);s->ip=target;return; }
case UINT32_C(0x4ee88): { /* mov ebx, eax */ tick(s,UINT32_C(0x4ee88),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4ee8a): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4ee8a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4ee8d): { /* mov word ptr [eax + 4], bx */ tick(s,UINT32_C(0x4ee8d),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4ee91): { /* mov eax, ebx */ tick(s,UINT32_C(0x4ee91),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4ee93): { /* cwde  */ tick(s,UINT32_C(0x4ee93),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x4ee94): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4ee94),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ee97): { /* jne 0x4eea0 */ tick(s,UINT32_C(0x4ee97),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4eea0);return;} }
case UINT32_C(0x4ee99): { /* xor al, al */ tick(s,UINT32_C(0x4ee99),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ee9b): { /* pop ebp */ tick(s,UINT32_C(0x4ee9b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4ee9c): { /* pop edx */ tick(s,UINT32_C(0x4ee9c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4ee9d): { /* pop ecx */ tick(s,UINT32_C(0x4ee9d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4ee9e): { /* pop ebx */ tick(s,UINT32_C(0x4ee9e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4ee9f): { /* ret  */ tick(s,UINT32_C(0x4ee9f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4eea0): { /* mov ebx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4eea0),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4eea3): { /* cmp byte ptr [ebx], 0xa7 */ tick(s,UINT32_C(0x4eea3),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0xa7),v=alu(s,2,a,b,8); }
case UINT32_C(0x4eea6): { /* jne 0x4eee2 */ tick(s,UINT32_C(0x4eea6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4eee2);return;} }
case UINT32_C(0x4eea8): { /* mov ebx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4eea8),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4eeab): { /* jmp 0x4eec6 */ tick(s,UINT32_C(0x4eeab),2); s->ip=UINT32_C(0x4eec6);return; }
case UINT32_C(0x4eead): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4eead),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x4eeb0): { /* call 0x4edb8 */ tick(s,UINT32_C(0x4eeb0),5); uint32_t target=UINT32_C(0x4edb8);push(s,UINT32_C(0x4eeb5),32);s->ip=target;return; }
case UINT32_C(0x4eeb5): { /* mov dword ptr [ebx + 4], eax */ tick(s,UINT32_C(0x4eeb5),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4eeb8): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4eeb8),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4eebb): { /* jne 0x4eec4 */ tick(s,UINT32_C(0x4eebb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4eec4);return;} }
case UINT32_C(0x4eebd): { /* xor al, al */ tick(s,UINT32_C(0x4eebd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4eebf): { /* pop ebp */ tick(s,UINT32_C(0x4eebf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4eec0): { /* pop edx */ tick(s,UINT32_C(0x4eec0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4eec1): { /* pop ecx */ tick(s,UINT32_C(0x4eec1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4eec2): { /* pop ebx */ tick(s,UINT32_C(0x4eec2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4eec3): { /* ret  */ tick(s,UINT32_C(0x4eec3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4eec4): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x4eec4),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4eec6): { /* cmp dword ptr [ebx], 0 */ tick(s,UINT32_C(0x4eec6),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4eec9): { /* jne 0x4eead */ tick(s,UINT32_C(0x4eec9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4eead);return;} }
case UINT32_C(0x4eecb): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4eecb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x4eece): { /* call 0x4edb8 */ tick(s,UINT32_C(0x4eece),5); uint32_t target=UINT32_C(0x4edb8);push(s,UINT32_C(0x4eed3),32);s->ip=target;return; }
case UINT32_C(0x4eed3): { /* mov dword ptr [ebx + 4], eax */ tick(s,UINT32_C(0x4eed3),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4eed6): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4eed6),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4eed9): { /* jne 0x4eee2 */ tick(s,UINT32_C(0x4eed9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4eee2);return;} }
case UINT32_C(0x4eedb): { /* xor al, al */ tick(s,UINT32_C(0x4eedb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4eedd): { /* pop ebp */ tick(s,UINT32_C(0x4eedd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4eede): { /* pop edx */ tick(s,UINT32_C(0x4eede),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4eedf): { /* pop ecx */ tick(s,UINT32_C(0x4eedf),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4eee0): { /* pop ebx */ tick(s,UINT32_C(0x4eee0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4eee1): { /* ret  */ tick(s,UINT32_C(0x4eee1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4eee2): { /* cmp edx, ecx */ tick(s,UINT32_C(0x4eee2),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x4eee4): { /* je 0x4eeed */ tick(s,UINT32_C(0x4eee4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4eeed);return;} }
case UINT32_C(0x4eee6): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x4eee6),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x4eee8): { /* jmp 0x4ee5e */ tick(s,UINT32_C(0x4eee8),5); s->ip=UINT32_C(0x4ee5e);return; }
case UINT32_C(0x4eeed): { /* mov al, 1 */ tick(s,UINT32_C(0x4eeed),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4eeef): { /* pop ebp */ tick(s,UINT32_C(0x4eeef),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4eef0): { /* pop edx */ tick(s,UINT32_C(0x4eef0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4eef1): { /* pop ecx */ tick(s,UINT32_C(0x4eef1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4eef2): { /* pop ebx */ tick(s,UINT32_C(0x4eef2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4eef3): { /* ret  */ tick(s,UINT32_C(0x4eef3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4eef4): { /* push edx */ tick(s,UINT32_C(0x4eef4),1); push(s,s->r[2],32); }
case UINT32_C(0x4eef5): { /* push ebp */ tick(s,UINT32_C(0x4eef5),1); push(s,s->r[5],32); }
case UINT32_C(0x4eef6): { /* mov ebp, esp */ tick(s,UINT32_C(0x4eef6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4eef8): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x4eef8),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4eefb): { /* jne 0x4ef1d */ tick(s,UINT32_C(0x4eefb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ef1d);return;} }
case UINT32_C(0x4eefd): { /* mov dh, byte ptr [eax + 3] */ tick(s,UINT32_C(0x4eefd),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4ef00): { /* cmp dh, 0xb */ tick(s,UINT32_C(0x4ef00),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ef03): { /* je 0x4ef0f */ tick(s,UINT32_C(0x4ef03),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ef0f);return;} }
case UINT32_C(0x4ef05): { /* cmp dh, 0xe */ tick(s,UINT32_C(0x4ef05),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ef08): { /* je 0x4ef0f */ tick(s,UINT32_C(0x4ef08),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ef0f);return;} }
case UINT32_C(0x4ef0a): { /* cmp dh, 0x10 */ tick(s,UINT32_C(0x4ef0a),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ef0d): { /* jne 0x4ef1d */ tick(s,UINT32_C(0x4ef0d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ef1d);return;} }
case UINT32_C(0x4ef0f): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4ef0f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4ef12): { /* cmp word ptr [eax + 0xe], 0 */ tick(s,UINT32_C(0x4ef12),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4ef17): { /* setge al */ tick(s,UINT32_C(0x4ef17),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((!!(s->flags&SF)==!!(s->flags&OF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ef1a): { /* pop ebp */ tick(s,UINT32_C(0x4ef1a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4ef1b): { /* pop edx */ tick(s,UINT32_C(0x4ef1b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4ef1c): { /* ret  */ tick(s,UINT32_C(0x4ef1c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4ef1d): { /* xor al, al */ tick(s,UINT32_C(0x4ef1d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ef1f): { /* pop ebp */ tick(s,UINT32_C(0x4ef1f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4ef20): { /* pop edx */ tick(s,UINT32_C(0x4ef20),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4ef21): { /* ret  */ tick(s,UINT32_C(0x4ef21),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4ef24): { /* push edx */ tick(s,UINT32_C(0x4ef24),1); push(s,s->r[2],32); }
case UINT32_C(0x4ef25): { /* push ebp */ tick(s,UINT32_C(0x4ef25),1); push(s,s->r[5],32); }
case UINT32_C(0x4ef26): { /* mov ebp, esp */ tick(s,UINT32_C(0x4ef26),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4ef28): { /* mov edx, eax */ tick(s,UINT32_C(0x4ef28),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4ef2a): { /* call 0x3b490 */ tick(s,UINT32_C(0x4ef2a),5); uint32_t target=UINT32_C(0x3b490);push(s,UINT32_C(0x4ef2f),32);s->ip=target;return; }
case UINT32_C(0x4ef2f): { /* test eax, eax */ tick(s,UINT32_C(0x4ef2f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4ef31): { /* jne 0x4ef45 */ tick(s,UINT32_C(0x4ef31),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ef45);return;} }
case UINT32_C(0x4ef33): { /* cmp byte ptr [edx], 0x4b */ tick(s,UINT32_C(0x4ef33),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x4b),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ef36): { /* jne 0x4ef45 */ tick(s,UINT32_C(0x4ef36),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ef45);return;} }
case UINT32_C(0x4ef38): { /* mov edx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4ef38),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4ef3b): { /* cmp byte ptr [edx], 0xd */ tick(s,UINT32_C(0x4ef3b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ef3e): { /* jne 0x4ef45 */ tick(s,UINT32_C(0x4ef3e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ef45);return;} }
case UINT32_C(0x4ef40): { /* mov al, 1 */ tick(s,UINT32_C(0x4ef40),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ef42): { /* pop ebp */ tick(s,UINT32_C(0x4ef42),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4ef43): { /* pop edx */ tick(s,UINT32_C(0x4ef43),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4ef44): { /* ret  */ tick(s,UINT32_C(0x4ef44),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4ef45): { /* xor al, al */ tick(s,UINT32_C(0x4ef45),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ef47): { /* pop ebp */ tick(s,UINT32_C(0x4ef47),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4ef48): { /* pop edx */ tick(s,UINT32_C(0x4ef48),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4ef49): { /* ret  */ tick(s,UINT32_C(0x4ef49),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4ef4c): { /* push ebp */ tick(s,UINT32_C(0x4ef4c),1); push(s,s->r[5],32); }
case UINT32_C(0x4ef4d): { /* mov ebp, esp */ tick(s,UINT32_C(0x4ef4d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4ef4f): { /* cmp byte ptr [eax], 0xc */ tick(s,UINT32_C(0x4ef4f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ef52): { /* jne 0x4ef60 */ tick(s,UINT32_C(0x4ef52),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ef60);return;} }
case UINT32_C(0x4ef54): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4ef54),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4ef57): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x4ef57),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ef5a): { /* jne 0x4ef60 */ tick(s,UINT32_C(0x4ef5a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ef60);return;} }
case UINT32_C(0x4ef5c): { /* mov al, 1 */ tick(s,UINT32_C(0x4ef5c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ef5e): { /* pop ebp */ tick(s,UINT32_C(0x4ef5e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4ef5f): { /* ret  */ tick(s,UINT32_C(0x4ef5f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4ef60): { /* xor al, al */ tick(s,UINT32_C(0x4ef60),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ef62): { /* pop ebp */ tick(s,UINT32_C(0x4ef62),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4ef63): { /* ret  */ tick(s,UINT32_C(0x4ef63),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4ef64): { /* push ebx */ tick(s,UINT32_C(0x4ef64),1); push(s,s->r[3],32); }
case UINT32_C(0x4ef65): { /* push ebp */ tick(s,UINT32_C(0x4ef65),1); push(s,s->r[5],32); }
case UINT32_C(0x4ef66): { /* mov ebp, esp */ tick(s,UINT32_C(0x4ef66),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4ef68): { /* cmp byte ptr [eax], 0xc */ tick(s,UINT32_C(0x4ef68),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ef6b): { /* jne 0x4ef8c */ tick(s,UINT32_C(0x4ef6b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ef8c);return;} }
case UINT32_C(0x4ef6d): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4ef6d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4ef70): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x4ef70),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ef73): { /* jne 0x4ef8c */ tick(s,UINT32_C(0x4ef73),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ef8c);return;} }
case UINT32_C(0x4ef75): { /* mov bl, byte ptr [eax + 3] */ tick(s,UINT32_C(0x4ef75),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ef78): { /* cmp bl, 0xb */ tick(s,UINT32_C(0x4ef78),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ef7b): { /* je 0x4ef87 */ tick(s,UINT32_C(0x4ef7b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ef87);return;} }
case UINT32_C(0x4ef7d): { /* cmp bl, 0xe */ tick(s,UINT32_C(0x4ef7d),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ef80): { /* je 0x4ef87 */ tick(s,UINT32_C(0x4ef80),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ef87);return;} }
case UINT32_C(0x4ef82): { /* cmp bl, 0x10 */ tick(s,UINT32_C(0x4ef82),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ef85): { /* jne 0x4ef8c */ tick(s,UINT32_C(0x4ef85),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ef8c);return;} }
case UINT32_C(0x4ef87): { /* mov al, 1 */ tick(s,UINT32_C(0x4ef87),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ef89): { /* pop ebp */ tick(s,UINT32_C(0x4ef89),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4ef8a): { /* pop ebx */ tick(s,UINT32_C(0x4ef8a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4ef8b): { /* ret  */ tick(s,UINT32_C(0x4ef8b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4ef8c): { /* xor al, al */ tick(s,UINT32_C(0x4ef8c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ef8e): { /* pop ebp */ tick(s,UINT32_C(0x4ef8e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4ef8f): { /* pop ebx */ tick(s,UINT32_C(0x4ef8f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4ef90): { /* ret  */ tick(s,UINT32_C(0x4ef90),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4ef94): { /* push ebx */ tick(s,UINT32_C(0x4ef94),1); push(s,s->r[3],32); }
case UINT32_C(0x4ef95): { /* push ecx */ tick(s,UINT32_C(0x4ef95),1); push(s,s->r[1],32); }
case UINT32_C(0x4ef96): { /* push edx */ tick(s,UINT32_C(0x4ef96),1); push(s,s->r[2],32); }
case UINT32_C(0x4ef97): { /* push esi */ tick(s,UINT32_C(0x4ef97),1); push(s,s->r[6],32); }
case UINT32_C(0x4ef98): { /* push ebp */ tick(s,UINT32_C(0x4ef98),1); push(s,s->r[5],32); }
case UINT32_C(0x4ef99): { /* mov ebp, esp */ tick(s,UINT32_C(0x4ef99),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4ef9b): { /* mov ebx, eax */ tick(s,UINT32_C(0x4ef9b),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4ef9d): { /* test eax, eax */ tick(s,UINT32_C(0x4ef9d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4ef9f): { /* je 0x4f07a */ tick(s,UINT32_C(0x4ef9f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4f07a);return;} }
case UINT32_C(0x4efa5): { /* mov ecx, dword ptr [0x71280] */ tick(s,UINT32_C(0x4efa5),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x71280))),32)); }
case UINT32_C(0x4efab): { /* dec ecx */ tick(s,UINT32_C(0x4efab),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x4efac): { /* test ecx, ecx */ tick(s,UINT32_C(0x4efac),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x4efae): { /* jge 0x4efb6 */ tick(s,UINT32_C(0x4efae),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4efb6);return;} }
case UINT32_C(0x4efb0): { /* pop ebp */ tick(s,UINT32_C(0x4efb0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4efb1): { /* pop esi */ tick(s,UINT32_C(0x4efb1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4efb2): { /* pop edx */ tick(s,UINT32_C(0x4efb2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4efb3): { /* pop ecx */ tick(s,UINT32_C(0x4efb3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4efb4): { /* pop ebx */ tick(s,UINT32_C(0x4efb4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4efb5): { /* ret  */ tick(s,UINT32_C(0x4efb5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4efb6): { /* mov eax, dword ptr [0x70af0] */ tick(s,UINT32_C(0x4efb6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70af0))),32)); }
case UINT32_C(0x4efbb): { /* mov eax, dword ptr [eax + ecx*4] */ tick(s,UINT32_C(0x4efbb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[1] * 4u))),32)); }
case UINT32_C(0x4efbe): { /* cmp byte ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x4efbe),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4efc2): { /* je 0x4f071 */ tick(s,UINT32_C(0x4efc2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4f071);return;} }
case UINT32_C(0x4efc8): { /* cmp byte ptr [ebx], 0x98 */ tick(s,UINT32_C(0x4efc8),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x98),v=alu(s,2,a,b,8); }
case UINT32_C(0x4efcb): { /* jne 0x4efdc */ tick(s,UINT32_C(0x4efcb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4efdc);return;} }
case UINT32_C(0x4efcd): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4efcd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4efd0): { /* call 0x42e30 */ tick(s,UINT32_C(0x4efd0),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4efd5),32);s->ip=target;return; }
case UINT32_C(0x4efd5): { /* mov edx, eax */ tick(s,UINT32_C(0x4efd5),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4efd7): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4efd7),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4efda): { /* jmp 0x4efe7 */ tick(s,UINT32_C(0x4efda),2); s->ip=UINT32_C(0x4efe7);return; }
case UINT32_C(0x4efdc): { /* mov eax, ebx */ tick(s,UINT32_C(0x4efdc),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4efde): { /* call 0x42e30 */ tick(s,UINT32_C(0x4efde),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4efe3),32);s->ip=target;return; }
case UINT32_C(0x4efe3): { /* mov edx, eax */ tick(s,UINT32_C(0x4efe3),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4efe5): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4efe5),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4efe7): { /* mov eax, edx */ tick(s,UINT32_C(0x4efe7),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4efe9): { /* call 0x426bc */ tick(s,UINT32_C(0x4efe9),5); uint32_t target=UINT32_C(0x426bc);push(s,UINT32_C(0x4efee),32);s->ip=target;return; }
case UINT32_C(0x4efee): { /* lea esi, [ecx*4] */ tick(s,UINT32_C(0x4efee),7); s->r[6]=((UINT32_C(0x0) + (s->r[1] * 4u))); }
case UINT32_C(0x4eff5): { /* test al, al */ tick(s,UINT32_C(0x4eff5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4eff7): { /* je 0x4f008 */ tick(s,UINT32_C(0x4eff7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f008);return;} }
case UINT32_C(0x4eff9): { /* mov eax, dword ptr [0x70af0] */ tick(s,UINT32_C(0x4eff9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70af0))),32)); }
case UINT32_C(0x4effe): { /* add esi, eax */ tick(s,UINT32_C(0x4effe),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
s->ip=UINT32_C(0x4f000);return;
default: fail(s,"untranslated instruction address"); }}
