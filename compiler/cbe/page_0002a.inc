static void page_2a(CPU *s) { switch(s->ip) {
case UINT32_C(0x2a002): { /* inc esi */ tick(s,UINT32_C(0x2a002),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2a003): { /* cmp al, 0x33 */ tick(s,UINT32_C(0x2a003),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x33),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a005): { /* jb 0x2a020 */ tick(s,UINT32_C(0x2a005),2); if((s->flags&CF)){s->ip=UINT32_C(0x2a020);return;} }
case UINT32_C(0x2a007): { /* jbe 0x2a046 */ tick(s,UINT32_C(0x2a007),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2a046);return;} }
case UINT32_C(0x2a009): { /* cmp al, 0x35 */ tick(s,UINT32_C(0x2a009),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x35),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a00b): { /* jb 0x2a060 */ tick(s,UINT32_C(0x2a00b),2); if((s->flags&CF)){s->ip=UINT32_C(0x2a060);return;} }
case UINT32_C(0x2a00d): { /* jbe 0x2a07a */ tick(s,UINT32_C(0x2a00d),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2a07a);return;} }
case UINT32_C(0x2a013): { /* cmp al, 0x36 */ tick(s,UINT32_C(0x2a013),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x36),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a015): { /* jbe 0x2a02c */ tick(s,UINT32_C(0x2a015),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2a02c);return;} }
case UINT32_C(0x2a017): { /* cmp al, 0x48 */ tick(s,UINT32_C(0x2a017),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x48),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a019): { /* je 0x2a02c */ tick(s,UINT32_C(0x2a019),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a02c);return;} }
case UINT32_C(0x2a01b): { /* jmp 0x2a099 */ tick(s,UINT32_C(0x2a01b),5); s->ip=UINT32_C(0x2a099);return; }
case UINT32_C(0x2a020): { /* cmp al, 0x31 */ tick(s,UINT32_C(0x2a020),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x31),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a022): { /* jb 0x2a028 */ tick(s,UINT32_C(0x2a022),2); if((s->flags&CF)){s->ip=UINT32_C(0x2a028);return;} }
case UINT32_C(0x2a024): { /* jbe 0x2a02c */ tick(s,UINT32_C(0x2a024),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2a02c);return;} }
case UINT32_C(0x2a026): { /* jmp 0x2a02c */ tick(s,UINT32_C(0x2a026),2); s->ip=UINT32_C(0x2a02c);return; }
case UINT32_C(0x2a028): { /* cmp al, 0x30 */ tick(s,UINT32_C(0x2a028),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a02a): { /* jne 0x2a099 */ tick(s,UINT32_C(0x2a02a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a099);return;} }
case UINT32_C(0x2a02c): { /* mov byte ptr [0x6c05c], 0x64 */ tick(s,UINT32_C(0x2a02c),7); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),UINT32_C(0x64),8); }
case UINT32_C(0x2a033): { /* inc esi */ tick(s,UINT32_C(0x2a033),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2a034): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x2a034),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a037): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x2a037),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x2a03d): { /* mov esp, ebp */ tick(s,UINT32_C(0x2a03d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2a03f): { /* pop ebp */ tick(s,UINT32_C(0x2a03f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a040): { /* pop edi */ tick(s,UINT32_C(0x2a040),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2a041): { /* pop esi */ tick(s,UINT32_C(0x2a041),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2a042): { /* pop edx */ tick(s,UINT32_C(0x2a042),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2a043): { /* pop ecx */ tick(s,UINT32_C(0x2a043),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2a044): { /* pop ebx */ tick(s,UINT32_C(0x2a044),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a045): { /* ret  */ tick(s,UINT32_C(0x2a045),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a046): { /* mov byte ptr [0x6c05c], 8 */ tick(s,UINT32_C(0x2a046),7); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),UINT32_C(0x8),8); }
case UINT32_C(0x2a04d): { /* inc esi */ tick(s,UINT32_C(0x2a04d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2a04e): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x2a04e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a051): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x2a051),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x2a057): { /* mov esp, ebp */ tick(s,UINT32_C(0x2a057),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2a059): { /* pop ebp */ tick(s,UINT32_C(0x2a059),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a05a): { /* pop edi */ tick(s,UINT32_C(0x2a05a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2a05b): { /* pop esi */ tick(s,UINT32_C(0x2a05b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2a05c): { /* pop edx */ tick(s,UINT32_C(0x2a05c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2a05d): { /* pop ecx */ tick(s,UINT32_C(0x2a05d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2a05e): { /* pop ebx */ tick(s,UINT32_C(0x2a05e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a05f): { /* ret  */ tick(s,UINT32_C(0x2a05f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a060): { /* mov byte ptr [0x6c05c], 3 */ tick(s,UINT32_C(0x2a060),7); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),UINT32_C(0x3),8); }
case UINT32_C(0x2a067): { /* inc esi */ tick(s,UINT32_C(0x2a067),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2a068): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x2a068),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a06b): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x2a06b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x2a071): { /* mov esp, ebp */ tick(s,UINT32_C(0x2a071),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2a073): { /* pop ebp */ tick(s,UINT32_C(0x2a073),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a074): { /* pop edi */ tick(s,UINT32_C(0x2a074),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2a075): { /* pop esi */ tick(s,UINT32_C(0x2a075),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2a076): { /* pop edx */ tick(s,UINT32_C(0x2a076),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2a077): { /* pop ecx */ tick(s,UINT32_C(0x2a077),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2a078): { /* pop ebx */ tick(s,UINT32_C(0x2a078),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a079): { /* ret  */ tick(s,UINT32_C(0x2a079),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a07a): { /* mov byte ptr [0x6c05c], 9 */ tick(s,UINT32_C(0x2a07a),7); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),UINT32_C(0x9),8); }
case UINT32_C(0x2a081): { /* call 0x28968 */ tick(s,UINT32_C(0x2a081),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2a086),32);s->ip=target;return; }
case UINT32_C(0x2a086): { /* inc esi */ tick(s,UINT32_C(0x2a086),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2a087): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x2a087),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a08a): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x2a08a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x2a090): { /* mov esp, ebp */ tick(s,UINT32_C(0x2a090),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2a092): { /* pop ebp */ tick(s,UINT32_C(0x2a092),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a093): { /* pop edi */ tick(s,UINT32_C(0x2a093),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2a094): { /* pop esi */ tick(s,UINT32_C(0x2a094),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2a095): { /* pop edx */ tick(s,UINT32_C(0x2a095),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2a096): { /* pop ecx */ tick(s,UINT32_C(0x2a096),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2a097): { /* pop ebx */ tick(s,UINT32_C(0x2a097),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a098): { /* ret  */ tick(s,UINT32_C(0x2a098),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a099): { /* mov eax, 0x64378 */ tick(s,UINT32_C(0x2a099),5); s->r[0]=(UINT32_C(0x64378)); }
case UINT32_C(0x2a09e): { /* mov edx, 0x2cc */ tick(s,UINT32_C(0x2a09e),5); s->r[2]=(UINT32_C(0x2cc)); }
case UINT32_C(0x2a0a3): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2a0a3),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2a0a8),32);s->ip=target;return; }
case UINT32_C(0x2a0a8): { /* test eax, eax */ tick(s,UINT32_C(0x2a0a8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2a0aa): { /* inc esi */ tick(s,UINT32_C(0x2a0aa),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2a0ab): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x2a0ab),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a0ae): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x2a0ae),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x2a0b4): { /* mov esp, ebp */ tick(s,UINT32_C(0x2a0b4),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2a0b6): { /* pop ebp */ tick(s,UINT32_C(0x2a0b6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a0b7): { /* pop edi */ tick(s,UINT32_C(0x2a0b7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2a0b8): { /* pop esi */ tick(s,UINT32_C(0x2a0b8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2a0b9): { /* pop edx */ tick(s,UINT32_C(0x2a0b9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2a0ba): { /* pop ecx */ tick(s,UINT32_C(0x2a0ba),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2a0bb): { /* pop ebx */ tick(s,UINT32_C(0x2a0bb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a0bc): { /* ret  */ tick(s,UINT32_C(0x2a0bc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a0bd): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x2a0bd),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x2a0bf): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x2a0bf),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2a0c2): { /* call 0x53c38 */ tick(s,UINT32_C(0x2a0c2),5); uint32_t target=UINT32_C(0x53c38);push(s,UINT32_C(0x2a0c7),32);s->ip=target;return; }
case UINT32_C(0x2a0c7): { /* mov ecx, eax */ tick(s,UINT32_C(0x2a0c7),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x2a0c9): { /* add eax, 2 */ tick(s,UINT32_C(0x2a0c9),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2a0cc): { /* add ebx, 4 */ tick(s,UINT32_C(0x2a0cc),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2a0cf): { /* cmp eax, 0x80 */ tick(s,UINT32_C(0x2a0cf),5); uint32_t a=s->r[0],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a0d4): { /* jb 0x2a0e7 */ tick(s,UINT32_C(0x2a0d4),2); if((s->flags&CF)){s->ip=UINT32_C(0x2a0e7);return;} }
case UINT32_C(0x2a0d6): { /* mov edx, 0x2d7 */ tick(s,UINT32_C(0x2a0d6),5); s->r[2]=(UINT32_C(0x2d7)); }
case UINT32_C(0x2a0db): { /* mov eax, 0x64378 */ tick(s,UINT32_C(0x2a0db),5); s->r[0]=(UINT32_C(0x64378)); }
case UINT32_C(0x2a0e0): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2a0e0),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2a0e5),32);s->ip=target;return; }
case UINT32_C(0x2a0e5): { /* test eax, eax */ tick(s,UINT32_C(0x2a0e5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2a0e7): { /* mov al, cl */ tick(s,UINT32_C(0x2a0e7),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a0e9): { /* add al, 2 */ tick(s,UINT32_C(0x2a0e9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a0eb): { /* mov byte ptr [ebp - 0xc], al */ tick(s,UINT32_C(0x2a0eb),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2a0ee): { /* cmp byte ptr [0x6c05c], 0x64 */ tick(s,UINT32_C(0x2a0ee),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a0f5): { /* jne 0x2a151 */ tick(s,UINT32_C(0x2a0f5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a151);return;} }
case UINT32_C(0x2a0f7): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2a0f7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2a0fd): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x2a0fd),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x2a101): { /* jne 0x2a10e */ tick(s,UINT32_C(0x2a101),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a10e);return;} }
case UINT32_C(0x2a103): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x2a103),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x2a106): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2a106),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2a109): { /* cmp eax, 1 */ tick(s,UINT32_C(0x2a109),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a10c): { /* ja 0x2a124 */ tick(s,UINT32_C(0x2a10c),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2a124);return;} }
case UINT32_C(0x2a10e): { /* movsx eax, cl */ tick(s,UINT32_C(0x2a10e),3); s->r[0]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x2a111): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2a111),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2a117): { /* add eax, 2 */ tick(s,UINT32_C(0x2a117),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2a11a): { /* call 0x53b02 */ tick(s,UINT32_C(0x2a11a),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x2a11f),32);s->ip=target;return; }
case UINT32_C(0x2a11f): { /* jmp 0x2a197 */ tick(s,UINT32_C(0x2a11f),5); s->ip=UINT32_C(0x2a197);return; }
case UINT32_C(0x2a124): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x2a124),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x2a126): { /* mov al, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x2a126),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a129): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x2a129),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2a12b): { /* cmp al, 0xa */ tick(s,UINT32_C(0x2a12b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a12d): { /* jne 0x2a13b */ tick(s,UINT32_C(0x2a12d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a13b);return;} }
case UINT32_C(0x2a12f): { /* mov eax, 0xa */ tick(s,UINT32_C(0x2a12f),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x2a134): { /* call 0x53b02 */ tick(s,UINT32_C(0x2a134),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x2a139),32);s->ip=target;return; }
case UINT32_C(0x2a139): { /* jmp 0x2a197 */ tick(s,UINT32_C(0x2a139),2); s->ip=UINT32_C(0x2a197);return; }
case UINT32_C(0x2a13b): { /* mov al, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x2a13b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a13e): { /* or al, 0x10 */ tick(s,UINT32_C(0x2a13e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a140): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x2a140),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x2a142): { /* mov byte ptr [edx + 0xd], al */ tick(s,UINT32_C(0x2a142),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2a145): { /* inc edi */ tick(s,UINT32_C(0x2a145),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x2a146): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2a146),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x2a149): { /* mov dword ptr [edx], edi */ tick(s,UINT32_C(0x2a149),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[7],32); }
case UINT32_C(0x2a14b): { /* inc eax */ tick(s,UINT32_C(0x2a14b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2a14c): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x2a14c),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x2a14f): { /* jmp 0x2a197 */ tick(s,UINT32_C(0x2a14f),2); s->ip=UINT32_C(0x2a197);return; }
case UINT32_C(0x2a151): { /* xor eax, eax */ tick(s,UINT32_C(0x2a151),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2a153): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2a153),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a158): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x2a158),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x2a15f): { /* mov dword ptr [ebp - 0x38], eax */ tick(s,UINT32_C(0x2a15f),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2a162): { /* add edx, eax */ tick(s,UINT32_C(0x2a162),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2a164): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x2a164),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x2a169): { /* shl edx, 2 */ tick(s,UINT32_C(0x2a169),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x2a16c): { /* add edx, eax */ tick(s,UINT32_C(0x2a16c),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2a16e): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2a16e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x2a171): { /* mov dword ptr [ebp - 0x34], eax */ tick(s,UINT32_C(0x2a171),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2a174): { /* inc eax */ tick(s,UINT32_C(0x2a174),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2a175): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x2a175),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x2a178): { /* mov eax, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x2a178),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x2a17b): { /* mov edi, dword ptr [ebp - 0x34] */ tick(s,UINT32_C(0x2a17b),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32)); }
case UINT32_C(0x2a17e): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x2a17e),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2a180): { /* add edi, eax */ tick(s,UINT32_C(0x2a180),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x2a182): { /* mov al, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x2a182),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a185): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x2a185),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2a187): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2a187),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x2a18a): { /* cmp eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x2a18a),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a18d): { /* jb 0x2a197 */ tick(s,UINT32_C(0x2a18d),2); if((s->flags&CF)){s->ip=UINT32_C(0x2a197);return;} }
case UINT32_C(0x2a18f): { /* mov eax, dword ptr [ebp - 0x38] */ tick(s,UINT32_C(0x2a18f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),32)); }
case UINT32_C(0x2a192): { /* call 0x32154 */ tick(s,UINT32_C(0x2a192),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x2a197),32);s->ip=target;return; }
case UINT32_C(0x2a197): { /* mov eax, 0x69dda */ tick(s,UINT32_C(0x2a197),5); s->r[0]=(UINT32_C(0x69dda)); }
case UINT32_C(0x2a19c): { /* mov edx, 2 */ tick(s,UINT32_C(0x2a19c),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x2a1a1): { /* call 0x276c0 */ tick(s,UINT32_C(0x2a1a1),5); uint32_t target=UINT32_C(0x276c0);push(s,UINT32_C(0x2a1a6),32);s->ip=target;return; }
case UINT32_C(0x2a1a6): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x2a1a6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x2a1a9): { /* mov edx, ecx */ tick(s,UINT32_C(0x2a1a9),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x2a1ab): { /* call 0x276c0 */ tick(s,UINT32_C(0x2a1ab),5); uint32_t target=UINT32_C(0x276c0);push(s,UINT32_C(0x2a1b0),32);s->ip=target;return; }
case UINT32_C(0x2a1b0): { /* inc esi */ tick(s,UINT32_C(0x2a1b0),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2a1b1): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x2a1b1),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a1b4): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x2a1b4),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x2a1ba): { /* mov esp, ebp */ tick(s,UINT32_C(0x2a1ba),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2a1bc): { /* pop ebp */ tick(s,UINT32_C(0x2a1bc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a1bd): { /* pop edi */ tick(s,UINT32_C(0x2a1bd),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2a1be): { /* pop esi */ tick(s,UINT32_C(0x2a1be),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2a1bf): { /* pop edx */ tick(s,UINT32_C(0x2a1bf),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2a1c0): { /* pop ecx */ tick(s,UINT32_C(0x2a1c0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2a1c1): { /* pop ebx */ tick(s,UINT32_C(0x2a1c1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a1c2): { /* ret  */ tick(s,UINT32_C(0x2a1c2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a1c3): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x2a1c3),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x2a1c5): { /* mov dword ptr [ebp - 0x40], eax */ tick(s,UINT32_C(0x2a1c5),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2a1c8): { /* call 0x53c38 */ tick(s,UINT32_C(0x2a1c8),5); uint32_t target=UINT32_C(0x53c38);push(s,UINT32_C(0x2a1cd),32);s->ip=target;return; }
case UINT32_C(0x2a1cd): { /* mov ecx, eax */ tick(s,UINT32_C(0x2a1cd),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x2a1cf): { /* inc eax */ tick(s,UINT32_C(0x2a1cf),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2a1d0): { /* add ebx, 4 */ tick(s,UINT32_C(0x2a1d0),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2a1d3): { /* cmp eax, 0x80 */ tick(s,UINT32_C(0x2a1d3),5); uint32_t a=s->r[0],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a1d8): { /* jb 0x2a1eb */ tick(s,UINT32_C(0x2a1d8),2); if((s->flags&CF)){s->ip=UINT32_C(0x2a1eb);return;} }
case UINT32_C(0x2a1da): { /* mov edx, 0x2e3 */ tick(s,UINT32_C(0x2a1da),5); s->r[2]=(UINT32_C(0x2e3)); }
case UINT32_C(0x2a1df): { /* mov eax, 0x64378 */ tick(s,UINT32_C(0x2a1df),5); s->r[0]=(UINT32_C(0x64378)); }
case UINT32_C(0x2a1e4): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2a1e4),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2a1e9),32);s->ip=target;return; }
case UINT32_C(0x2a1e9): { /* test eax, eax */ tick(s,UINT32_C(0x2a1e9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2a1eb): { /* test ecx, ecx */ tick(s,UINT32_C(0x2a1eb),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x2a1ed): { /* jbe 0x2a2d0 */ tick(s,UINT32_C(0x2a1ed),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2a2d0);return;} }
case UINT32_C(0x2a1f3): { /* mov al, cl */ tick(s,UINT32_C(0x2a1f3),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a1f5): { /* inc al */ tick(s,UINT32_C(0x2a1f5),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a1f7): { /* mov ah, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2a1f7),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2a1fd): { /* mov byte ptr [ebp - 8], al */ tick(s,UINT32_C(0x2a1fd),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2a200): { /* cmp ah, 0x64 */ tick(s,UINT32_C(0x2a200),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a203): { /* jne 0x2a25e */ tick(s,UINT32_C(0x2a203),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a25e);return;} }
case UINT32_C(0x2a205): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2a205),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2a20b): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x2a20b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x2a20f): { /* jne 0x2a21c */ tick(s,UINT32_C(0x2a20f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a21c);return;} }
case UINT32_C(0x2a211): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x2a211),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x2a214): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2a214),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2a217): { /* cmp eax, 1 */ tick(s,UINT32_C(0x2a217),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a21a): { /* ja 0x2a230 */ tick(s,UINT32_C(0x2a21a),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2a230);return;} }
case UINT32_C(0x2a21c): { /* movsx eax, cl */ tick(s,UINT32_C(0x2a21c),3); s->r[0]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x2a21f): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2a21f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2a225): { /* inc eax */ tick(s,UINT32_C(0x2a225),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2a226): { /* call 0x53b02 */ tick(s,UINT32_C(0x2a226),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x2a22b),32);s->ip=target;return; }
case UINT32_C(0x2a22b): { /* jmp 0x2a2a4 */ tick(s,UINT32_C(0x2a22b),5); s->ip=UINT32_C(0x2a2a4);return; }
case UINT32_C(0x2a230): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x2a230),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x2a232): { /* mov al, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x2a232),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a235): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x2a235),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2a237): { /* cmp al, 0xa */ tick(s,UINT32_C(0x2a237),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a239): { /* jne 0x2a247 */ tick(s,UINT32_C(0x2a239),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a247);return;} }
case UINT32_C(0x2a23b): { /* mov eax, 0xa */ tick(s,UINT32_C(0x2a23b),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x2a240): { /* call 0x53b02 */ tick(s,UINT32_C(0x2a240),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x2a245),32);s->ip=target;return; }
case UINT32_C(0x2a245): { /* jmp 0x2a2a4 */ tick(s,UINT32_C(0x2a245),2); s->ip=UINT32_C(0x2a2a4);return; }
case UINT32_C(0x2a247): { /* mov ah, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x2a247),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2a24a): { /* or ah, 0x10 */ tick(s,UINT32_C(0x2a24a),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2a24d): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x2a24d),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x2a24f): { /* mov byte ptr [edx + 0xd], ah */ tick(s,UINT32_C(0x2a24f),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2a252): { /* inc edi */ tick(s,UINT32_C(0x2a252),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x2a253): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2a253),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x2a256): { /* mov dword ptr [edx], edi */ tick(s,UINT32_C(0x2a256),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[7],32); }
case UINT32_C(0x2a258): { /* inc eax */ tick(s,UINT32_C(0x2a258),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2a259): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x2a259),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x2a25c): { /* jmp 0x2a2a4 */ tick(s,UINT32_C(0x2a25c),2); s->ip=UINT32_C(0x2a2a4);return; }
case UINT32_C(0x2a25e): { /* xor eax, eax */ tick(s,UINT32_C(0x2a25e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2a260): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2a260),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a265): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x2a265),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x2a26c): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x2a26c),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2a26f): { /* add edx, eax */ tick(s,UINT32_C(0x2a26f),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2a271): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x2a271),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x2a276): { /* shl edx, 2 */ tick(s,UINT32_C(0x2a276),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x2a279): { /* add edx, eax */ tick(s,UINT32_C(0x2a279),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2a27b): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2a27b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x2a27e): { /* mov dword ptr [ebp - 0x34], eax */ tick(s,UINT32_C(0x2a27e),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2a281): { /* inc eax */ tick(s,UINT32_C(0x2a281),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2a282): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x2a282),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x2a285): { /* mov eax, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x2a285),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x2a288): { /* mov edi, dword ptr [ebp - 0x34] */ tick(s,UINT32_C(0x2a288),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32)); }
case UINT32_C(0x2a28b): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x2a28b),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2a28d): { /* add edi, eax */ tick(s,UINT32_C(0x2a28d),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x2a28f): { /* mov al, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x2a28f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a292): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x2a292),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2a294): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2a294),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x2a297): { /* cmp eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x2a297),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a29a): { /* jb 0x2a2a4 */ tick(s,UINT32_C(0x2a29a),2); if((s->flags&CF)){s->ip=UINT32_C(0x2a2a4);return;} }
case UINT32_C(0x2a29c): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2a29c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x2a29f): { /* call 0x32154 */ tick(s,UINT32_C(0x2a29f),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x2a2a4),32);s->ip=target;return; }
case UINT32_C(0x2a2a4): { /* mov eax, 0x69dd8 */ tick(s,UINT32_C(0x2a2a4),5); s->r[0]=(UINT32_C(0x69dd8)); }
case UINT32_C(0x2a2a9): { /* mov edx, 1 */ tick(s,UINT32_C(0x2a2a9),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x2a2ae): { /* call 0x276c0 */ tick(s,UINT32_C(0x2a2ae),5); uint32_t target=UINT32_C(0x276c0);push(s,UINT32_C(0x2a2b3),32);s->ip=target;return; }
case UINT32_C(0x2a2b3): { /* mov eax, dword ptr [ebp - 0x40] */ tick(s,UINT32_C(0x2a2b3),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),32)); }
case UINT32_C(0x2a2b6): { /* mov edx, ecx */ tick(s,UINT32_C(0x2a2b6),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x2a2b8): { /* call 0x276c0 */ tick(s,UINT32_C(0x2a2b8),5); uint32_t target=UINT32_C(0x276c0);push(s,UINT32_C(0x2a2bd),32);s->ip=target;return; }
case UINT32_C(0x2a2bd): { /* inc esi */ tick(s,UINT32_C(0x2a2bd),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2a2be): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x2a2be),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a2c1): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x2a2c1),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x2a2c7): { /* mov esp, ebp */ tick(s,UINT32_C(0x2a2c7),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2a2c9): { /* pop ebp */ tick(s,UINT32_C(0x2a2c9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a2ca): { /* pop edi */ tick(s,UINT32_C(0x2a2ca),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2a2cb): { /* pop esi */ tick(s,UINT32_C(0x2a2cb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2a2cc): { /* pop edx */ tick(s,UINT32_C(0x2a2cc),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2a2cd): { /* pop ecx */ tick(s,UINT32_C(0x2a2cd),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2a2ce): { /* pop ebx */ tick(s,UINT32_C(0x2a2ce),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a2cf): { /* ret  */ tick(s,UINT32_C(0x2a2cf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a2d0): { /* mov dl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2a2d0),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a2d6): { /* cmp dl, 0x64 */ tick(s,UINT32_C(0x2a2d6),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a2d9): { /* jne 0x2a366 */ tick(s,UINT32_C(0x2a2d9),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a366);return;} }
case UINT32_C(0x2a2df): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2a2df),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2a2e5): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x2a2e5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x2a2e9): { /* jne 0x2a2f6 */ tick(s,UINT32_C(0x2a2e9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a2f6);return;} }
case UINT32_C(0x2a2eb): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x2a2eb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x2a2ee): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2a2ee),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2a2f1): { /* cmp eax, 1 */ tick(s,UINT32_C(0x2a2f1),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a2f4): { /* ja 0x2a316 */ tick(s,UINT32_C(0x2a2f4),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2a316);return;} }
case UINT32_C(0x2a2f6): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2a2f6),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2a2fc): { /* xor eax, eax */ tick(s,UINT32_C(0x2a2fc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2a2fe): { /* call 0x53b02 */ tick(s,UINT32_C(0x2a2fe),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x2a303),32);s->ip=target;return; }
case UINT32_C(0x2a303): { /* inc esi */ tick(s,UINT32_C(0x2a303),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2a304): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x2a304),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a307): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x2a307),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x2a30d): { /* mov esp, ebp */ tick(s,UINT32_C(0x2a30d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2a30f): { /* pop ebp */ tick(s,UINT32_C(0x2a30f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a310): { /* pop edi */ tick(s,UINT32_C(0x2a310),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2a311): { /* pop esi */ tick(s,UINT32_C(0x2a311),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2a312): { /* pop edx */ tick(s,UINT32_C(0x2a312),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2a313): { /* pop ecx */ tick(s,UINT32_C(0x2a313),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2a314): { /* pop ebx */ tick(s,UINT32_C(0x2a314),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a315): { /* ret  */ tick(s,UINT32_C(0x2a315),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a316): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x2a316),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x2a318): { /* mov byte ptr [eax], 0 */ tick(s,UINT32_C(0x2a318),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x2a31b): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x2a31b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a31d): { /* cmp al, 0xa */ tick(s,UINT32_C(0x2a31d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a31f): { /* jne 0x2a33e */ tick(s,UINT32_C(0x2a31f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a33e);return;} }
case UINT32_C(0x2a321): { /* mov eax, 0xa */ tick(s,UINT32_C(0x2a321),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x2a326): { /* call 0x53b02 */ tick(s,UINT32_C(0x2a326),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x2a32b),32);s->ip=target;return; }
case UINT32_C(0x2a32b): { /* inc esi */ tick(s,UINT32_C(0x2a32b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2a32c): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x2a32c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a32f): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x2a32f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x2a335): { /* mov esp, ebp */ tick(s,UINT32_C(0x2a335),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2a337): { /* pop ebp */ tick(s,UINT32_C(0x2a337),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a338): { /* pop edi */ tick(s,UINT32_C(0x2a338),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2a339): { /* pop esi */ tick(s,UINT32_C(0x2a339),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2a33a): { /* pop edx */ tick(s,UINT32_C(0x2a33a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2a33b): { /* pop ecx */ tick(s,UINT32_C(0x2a33b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2a33c): { /* pop ebx */ tick(s,UINT32_C(0x2a33c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a33d): { /* ret  */ tick(s,UINT32_C(0x2a33d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a33e): { /* mov ch, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x2a33e),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2a341): { /* mov edi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2a341),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x2a344): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x2a344),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x2a346): { /* or ch, 0x10 */ tick(s,UINT32_C(0x2a346),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2a349): { /* inc edi */ tick(s,UINT32_C(0x2a349),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x2a34a): { /* mov byte ptr [edx + 0xd], ch */ tick(s,UINT32_C(0x2a34a),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2a34d): { /* inc eax */ tick(s,UINT32_C(0x2a34d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2a34e): { /* mov dword ptr [edx + 4], edi */ tick(s,UINT32_C(0x2a34e),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[7],32); }
case UINT32_C(0x2a351): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x2a351),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x2a353): { /* inc esi */ tick(s,UINT32_C(0x2a353),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2a354): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x2a354),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a357): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x2a357),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x2a35d): { /* mov esp, ebp */ tick(s,UINT32_C(0x2a35d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2a35f): { /* pop ebp */ tick(s,UINT32_C(0x2a35f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a360): { /* pop edi */ tick(s,UINT32_C(0x2a360),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2a361): { /* pop esi */ tick(s,UINT32_C(0x2a361),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2a362): { /* pop edx */ tick(s,UINT32_C(0x2a362),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2a363): { /* pop ecx */ tick(s,UINT32_C(0x2a363),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2a364): { /* pop ebx */ tick(s,UINT32_C(0x2a364),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a365): { /* ret  */ tick(s,UINT32_C(0x2a365),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a366): { /* xor eax, eax */ tick(s,UINT32_C(0x2a366),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2a368): { /* mov al, dl */ tick(s,UINT32_C(0x2a368),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a36a): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x2a36a),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x2a371): { /* lea ecx, [eax + edx] */ tick(s,UINT32_C(0x2a371),3); s->r[1]=((UINT32_C(0x0) + s->r[0] + (s->r[2] * 1u))); }
case UINT32_C(0x2a374): { /* mov edx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x2a374),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x2a37a): { /* shl ecx, 2 */ tick(s,UINT32_C(0x2a37a),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x2a37d): { /* add edx, ecx */ tick(s,UINT32_C(0x2a37d),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2a37f): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2a37f),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x2a382): { /* mov dword ptr [ebp - 0x34], ecx */ tick(s,UINT32_C(0x2a382),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),s->r[1],32); }
case UINT32_C(0x2a385): { /* inc ecx */ tick(s,UINT32_C(0x2a385),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x2a386): { /* mov dword ptr [edx + 4], ecx */ tick(s,UINT32_C(0x2a386),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[1],32); }
case UINT32_C(0x2a389): { /* mov ecx, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x2a389),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x2a38c): { /* mov edi, dword ptr [ebp - 0x34] */ tick(s,UINT32_C(0x2a38c),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32)); }
case UINT32_C(0x2a38f): { /* mov ecx, dword ptr [ecx] */ tick(s,UINT32_C(0x2a38f),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x2a391): { /* add ecx, edi */ tick(s,UINT32_C(0x2a391),2); uint32_t a=s->r[1],b=s->r[7],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2a393): { /* mov byte ptr [ecx], 0 */ tick(s,UINT32_C(0x2a393),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),UINT32_C(0x0),8); }
case UINT32_C(0x2a396): { /* jmp 0x2a68a */ tick(s,UINT32_C(0x2a396),5); s->ip=UINT32_C(0x2a68a);return; }
case UINT32_C(0x2a39b): { /* mov ecx, dword ptr [ebx] */ tick(s,UINT32_C(0x2a39b),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x2a39d): { /* add ebx, 4 */ tick(s,UINT32_C(0x2a39d),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2a3a0): { /* jmp 0x2a456 */ tick(s,UINT32_C(0x2a3a0),5); s->ip=UINT32_C(0x2a456);return; }
case UINT32_C(0x2a3a5): { /* cmp byte ptr [0x6c05c], 0x64 */ tick(s,UINT32_C(0x2a3a5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a3ac): { /* jne 0x2a40a */ tick(s,UINT32_C(0x2a3ac),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a40a);return;} }
case UINT32_C(0x2a3ae): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2a3ae),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2a3b4): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x2a3b4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x2a3b8): { /* jne 0x2a3c5 */ tick(s,UINT32_C(0x2a3b8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a3c5);return;} }
case UINT32_C(0x2a3ba): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x2a3ba),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x2a3bd): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2a3bd),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2a3c0): { /* cmp eax, 1 */ tick(s,UINT32_C(0x2a3c0),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a3c3): { /* ja 0x2a3dc */ tick(s,UINT32_C(0x2a3c3),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2a3dc);return;} }
case UINT32_C(0x2a3c5): { /* mov al, byte ptr [ecx] */ tick(s,UINT32_C(0x2a3c5),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a3c7): { /* add al, 0x80 */ tick(s,UINT32_C(0x2a3c7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a3c9): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2a3c9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2a3cf): { /* cbw  */ tick(s,UINT32_C(0x2a3cf),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a3d1): { /* cwde  */ tick(s,UINT32_C(0x2a3d1),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x2a3d2): { /* call 0x53b02 */ tick(s,UINT32_C(0x2a3d2),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x2a3d7),32);s->ip=target;return; }
case UINT32_C(0x2a3d7): { /* jmp 0x2a455 */ tick(s,UINT32_C(0x2a3d7),5); s->ip=UINT32_C(0x2a455);return; }
case UINT32_C(0x2a3dc): { /* mov al, byte ptr [ecx] */ tick(s,UINT32_C(0x2a3dc),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a3de): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x2a3de),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x2a3e0): { /* add al, 0x80 */ tick(s,UINT32_C(0x2a3e0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a3e2): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x2a3e2),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2a3e4): { /* cmp al, 0xa */ tick(s,UINT32_C(0x2a3e4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a3e6): { /* jne 0x2a3f4 */ tick(s,UINT32_C(0x2a3e6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a3f4);return;} }
case UINT32_C(0x2a3e8): { /* mov eax, 0xa */ tick(s,UINT32_C(0x2a3e8),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x2a3ed): { /* call 0x53b02 */ tick(s,UINT32_C(0x2a3ed),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x2a3f2),32);s->ip=target;return; }
case UINT32_C(0x2a3f2): { /* jmp 0x2a455 */ tick(s,UINT32_C(0x2a3f2),2); s->ip=UINT32_C(0x2a455);return; }
case UINT32_C(0x2a3f4): { /* mov al, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x2a3f4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a3f7): { /* or al, 0x10 */ tick(s,UINT32_C(0x2a3f7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a3f9): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x2a3f9),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x2a3fb): { /* mov byte ptr [edx + 0xd], al */ tick(s,UINT32_C(0x2a3fb),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2a3fe): { /* inc edi */ tick(s,UINT32_C(0x2a3fe),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x2a3ff): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2a3ff),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x2a402): { /* mov dword ptr [edx], edi */ tick(s,UINT32_C(0x2a402),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[7],32); }
case UINT32_C(0x2a404): { /* inc eax */ tick(s,UINT32_C(0x2a404),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2a405): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x2a405),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x2a408): { /* jmp 0x2a455 */ tick(s,UINT32_C(0x2a408),2); s->ip=UINT32_C(0x2a455);return; }
case UINT32_C(0x2a40a): { /* mov al, byte ptr [ecx] */ tick(s,UINT32_C(0x2a40a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a40c): { /* add al, 0x80 */ tick(s,UINT32_C(0x2a40c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a40e): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x2a40e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2a411): { /* xor eax, eax */ tick(s,UINT32_C(0x2a411),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2a413): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2a413),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a418): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x2a418),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x2a41f): { /* mov dword ptr [ebp - 0x24], eax */ tick(s,UINT32_C(0x2a41f),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2a422): { /* add edx, eax */ tick(s,UINT32_C(0x2a422),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2a424): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x2a424),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x2a429): { /* shl edx, 2 */ tick(s,UINT32_C(0x2a429),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x2a42c): { /* add edx, eax */ tick(s,UINT32_C(0x2a42c),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2a42e): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2a42e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x2a431): { /* mov dword ptr [ebp - 0x34], eax */ tick(s,UINT32_C(0x2a431),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2a434): { /* inc eax */ tick(s,UINT32_C(0x2a434),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2a435): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x2a435),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x2a438): { /* mov eax, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x2a438),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x2a43b): { /* mov edi, dword ptr [eax] */ tick(s,UINT32_C(0x2a43b),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2a43d): { /* add edi, dword ptr [ebp - 0x34] */ tick(s,UINT32_C(0x2a43d),3); uint32_t a=s->r[7],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x2a440): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x2a440),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a443): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x2a443),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2a445): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2a445),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x2a448): { /* cmp eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x2a448),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a44b): { /* jb 0x2a455 */ tick(s,UINT32_C(0x2a44b),2); if((s->flags&CF)){s->ip=UINT32_C(0x2a455);return;} }
case UINT32_C(0x2a44d): { /* mov eax, dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x2a44d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32)); }
case UINT32_C(0x2a450): { /* call 0x32154 */ tick(s,UINT32_C(0x2a450),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x2a455),32);s->ip=target;return; }
case UINT32_C(0x2a455): { /* inc ecx */ tick(s,UINT32_C(0x2a455),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x2a456): { /* cmp byte ptr [ecx], 0 */ tick(s,UINT32_C(0x2a456),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a459): { /* jne 0x2a3a5 */ tick(s,UINT32_C(0x2a459),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a3a5);return;} }
case UINT32_C(0x2a45f): { /* inc esi */ tick(s,UINT32_C(0x2a45f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2a460): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x2a460),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a463): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x2a463),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x2a469): { /* mov esp, ebp */ tick(s,UINT32_C(0x2a469),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2a46b): { /* pop ebp */ tick(s,UINT32_C(0x2a46b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a46c): { /* pop edi */ tick(s,UINT32_C(0x2a46c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2a46d): { /* pop esi */ tick(s,UINT32_C(0x2a46d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2a46e): { /* pop edx */ tick(s,UINT32_C(0x2a46e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2a46f): { /* pop ecx */ tick(s,UINT32_C(0x2a46f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2a470): { /* pop ebx */ tick(s,UINT32_C(0x2a470),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a471): { /* ret  */ tick(s,UINT32_C(0x2a471),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a472): { /* mov dl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2a472),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a478): { /* mov cl, byte ptr [ebx] */ tick(s,UINT32_C(0x2a478),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a47a): { /* add ebx, 4 */ tick(s,UINT32_C(0x2a47a),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2a47d): { /* cmp dl, 0x64 */ tick(s,UINT32_C(0x2a47d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a480): { /* jne 0x2a526 */ tick(s,UINT32_C(0x2a480),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a526);return;} }
case UINT32_C(0x2a486): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2a486),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2a48b): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x2a48b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x2a48f): { /* jne 0x2a49e */ tick(s,UINT32_C(0x2a48f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a49e);return;} }
case UINT32_C(0x2a491): { /* mov edx, eax */ tick(s,UINT32_C(0x2a491),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2a493): { /* mov eax, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x2a493),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x2a496): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2a496),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2a499): { /* cmp eax, 1 */ tick(s,UINT32_C(0x2a499),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a49c): { /* ja 0x2a4c3 */ tick(s,UINT32_C(0x2a49c),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2a4c3);return;} }
case UINT32_C(0x2a49e): { /* mov al, cl */ tick(s,UINT32_C(0x2a49e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a4a0): { /* add al, 0x80 */ tick(s,UINT32_C(0x2a4a0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a4a2): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2a4a2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2a4a8): { /* cbw  */ tick(s,UINT32_C(0x2a4a8),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a4aa): { /* cwde  */ tick(s,UINT32_C(0x2a4aa),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x2a4ab): { /* call 0x53b02 */ tick(s,UINT32_C(0x2a4ab),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x2a4b0),32);s->ip=target;return; }
case UINT32_C(0x2a4b0): { /* inc esi */ tick(s,UINT32_C(0x2a4b0),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2a4b1): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x2a4b1),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a4b4): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x2a4b4),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x2a4ba): { /* mov esp, ebp */ tick(s,UINT32_C(0x2a4ba),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2a4bc): { /* pop ebp */ tick(s,UINT32_C(0x2a4bc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a4bd): { /* pop edi */ tick(s,UINT32_C(0x2a4bd),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2a4be): { /* pop esi */ tick(s,UINT32_C(0x2a4be),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2a4bf): { /* pop edx */ tick(s,UINT32_C(0x2a4bf),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2a4c0): { /* pop ecx */ tick(s,UINT32_C(0x2a4c0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2a4c1): { /* pop ebx */ tick(s,UINT32_C(0x2a4c1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a4c2): { /* ret  */ tick(s,UINT32_C(0x2a4c2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a4c3): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2a4c3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2a4c8): { /* mov dl, cl */ tick(s,UINT32_C(0x2a4c8),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a4ca): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x2a4ca),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2a4cc): { /* add dl, 0x80 */ tick(s,UINT32_C(0x2a4cc),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a4cf): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x2a4cf),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2a4d1): { /* cmp dl, 0xa */ tick(s,UINT32_C(0x2a4d1),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a4d4): { /* jne 0x2a4f9 */ tick(s,UINT32_C(0x2a4d4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a4f9);return;} }
case UINT32_C(0x2a4d6): { /* mov eax, 0xa */ tick(s,UINT32_C(0x2a4d6),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x2a4db): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2a4db),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2a4e1): { /* call 0x53b02 */ tick(s,UINT32_C(0x2a4e1),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x2a4e6),32);s->ip=target;return; }
case UINT32_C(0x2a4e6): { /* inc esi */ tick(s,UINT32_C(0x2a4e6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2a4e7): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x2a4e7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a4ea): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x2a4ea),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x2a4f0): { /* mov esp, ebp */ tick(s,UINT32_C(0x2a4f0),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2a4f2): { /* pop ebp */ tick(s,UINT32_C(0x2a4f2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a4f3): { /* pop edi */ tick(s,UINT32_C(0x2a4f3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2a4f4): { /* pop esi */ tick(s,UINT32_C(0x2a4f4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2a4f5): { /* pop edx */ tick(s,UINT32_C(0x2a4f5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2a4f6): { /* pop ecx */ tick(s,UINT32_C(0x2a4f6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2a4f7): { /* pop ebx */ tick(s,UINT32_C(0x2a4f7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a4f8): { /* ret  */ tick(s,UINT32_C(0x2a4f8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a4f9): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2a4f9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2a4fe): { /* mov cl, byte ptr [eax + 0xd] */ tick(s,UINT32_C(0x2a4fe),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a501): { /* or cl, 0x10 */ tick(s,UINT32_C(0x2a501),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a504): { /* mov edi, dword ptr [eax] */ tick(s,UINT32_C(0x2a504),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2a506): { /* mov byte ptr [eax + 0xd], cl */ tick(s,UINT32_C(0x2a506),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2a509): { /* inc edi */ tick(s,UINT32_C(0x2a509),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x2a50a): { /* mov ecx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x2a50a),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x2a50d): { /* mov dword ptr [eax], edi */ tick(s,UINT32_C(0x2a50d),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[7],32); }
case UINT32_C(0x2a50f): { /* inc ecx */ tick(s,UINT32_C(0x2a50f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x2a510): { /* mov dword ptr [eax + 4], ecx */ tick(s,UINT32_C(0x2a510),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[1],32); }
case UINT32_C(0x2a513): { /* inc esi */ tick(s,UINT32_C(0x2a513),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2a514): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x2a514),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a517): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x2a517),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x2a51d): { /* mov esp, ebp */ tick(s,UINT32_C(0x2a51d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2a51f): { /* pop ebp */ tick(s,UINT32_C(0x2a51f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a520): { /* pop edi */ tick(s,UINT32_C(0x2a520),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2a521): { /* pop esi */ tick(s,UINT32_C(0x2a521),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2a522): { /* pop edx */ tick(s,UINT32_C(0x2a522),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2a523): { /* pop ecx */ tick(s,UINT32_C(0x2a523),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2a524): { /* pop ebx */ tick(s,UINT32_C(0x2a524),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a525): { /* ret  */ tick(s,UINT32_C(0x2a525),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a526): { /* xor eax, eax */ tick(s,UINT32_C(0x2a526),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2a528): { /* add cl, 0x80 */ tick(s,UINT32_C(0x2a528),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a52b): { /* mov al, dl */ tick(s,UINT32_C(0x2a52b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a52d): { /* mov byte ptr [ebp - 4], cl */ tick(s,UINT32_C(0x2a52d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2a530): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x2a530),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x2a537): { /* mov ecx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x2a537),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x2a53d): { /* add edx, eax */ tick(s,UINT32_C(0x2a53d),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2a53f): { /* xor eax, eax */ tick(s,UINT32_C(0x2a53f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2a541): { /* shl edx, 2 */ tick(s,UINT32_C(0x2a541),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x2a544): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2a544),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a549): { /* add ecx, edx */ tick(s,UINT32_C(0x2a549),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2a54b): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x2a54b),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x2a552): { /* add edx, eax */ tick(s,UINT32_C(0x2a552),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2a554): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x2a554),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x2a559): { /* mov edi, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x2a559),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x2a55c): { /* inc dword ptr [ecx + 4] */ tick(s,UINT32_C(0x2a55c),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),v,32); }
case UINT32_C(0x2a55f): { /* mov eax, dword ptr [eax + edx*4 + 0x10] */ tick(s,UINT32_C(0x2a55f),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x2a563): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x2a563),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2a565): { /* mov dl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x2a565),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a568): { /* mov byte ptr [edi + eax], dl */ tick(s,UINT32_C(0x2a568),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[0] * 1u))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2a56b): { /* xor eax, eax */ tick(s,UINT32_C(0x2a56b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2a56d): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2a56d),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a572): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x2a572),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x2a579): { /* add edx, eax */ tick(s,UINT32_C(0x2a579),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2a57b): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x2a57b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x2a580): { /* shl edx, 2 */ tick(s,UINT32_C(0x2a580),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x2a583): { /* lea ecx, [eax + edx] */ tick(s,UINT32_C(0x2a583),3); s->r[1]=((UINT32_C(0x0) + s->r[0] + (s->r[2] * 1u))); }
case UINT32_C(0x2a586): { /* xor eax, eax */ tick(s,UINT32_C(0x2a586),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2a588): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2a588),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a58d): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x2a58d),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x2a594): { /* add edx, eax */ tick(s,UINT32_C(0x2a594),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2a596): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x2a596),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x2a59b): { /* shl edx, 2 */ tick(s,UINT32_C(0x2a59b),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x2a59e): { /* add eax, edx */ tick(s,UINT32_C(0x2a59e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2a5a0): { /* mov edx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x2a5a0),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x2a5a3): { /* cmp edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x2a5a3),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a5a6): { /* jb 0x2a697 */ tick(s,UINT32_C(0x2a5a6),6); if((s->flags&CF)){s->ip=UINT32_C(0x2a697);return;} }
case UINT32_C(0x2a5ac): { /* xor eax, eax */ tick(s,UINT32_C(0x2a5ac),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2a5ae): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2a5ae),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a5b3): { /* jmp 0x2a692 */ tick(s,UINT32_C(0x2a5b3),5); s->ip=UINT32_C(0x2a692);return; }
case UINT32_C(0x2a5b8): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x2a5b8),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x2a5ba): { /* add ebx, 4 */ tick(s,UINT32_C(0x2a5ba),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2a5bd): { /* call 0x27bc0 */ tick(s,UINT32_C(0x2a5bd),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x2a5c2),32);s->ip=target;return; }
case UINT32_C(0x2a5c2): { /* inc esi */ tick(s,UINT32_C(0x2a5c2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2a5c3): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x2a5c3),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a5c6): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x2a5c6),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x2a5cc): { /* mov esp, ebp */ tick(s,UINT32_C(0x2a5cc),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2a5ce): { /* pop ebp */ tick(s,UINT32_C(0x2a5ce),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a5cf): { /* pop edi */ tick(s,UINT32_C(0x2a5cf),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2a5d0): { /* pop esi */ tick(s,UINT32_C(0x2a5d0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2a5d1): { /* pop edx */ tick(s,UINT32_C(0x2a5d1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2a5d2): { /* pop ecx */ tick(s,UINT32_C(0x2a5d2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2a5d3): { /* pop ebx */ tick(s,UINT32_C(0x2a5d3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a5d4): { /* ret  */ tick(s,UINT32_C(0x2a5d4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a5d5): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x2a5d5),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x2a5d7): { /* add ebx, 4 */ tick(s,UINT32_C(0x2a5d7),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2a5da): { /* call 0x282ec */ tick(s,UINT32_C(0x2a5da),5); uint32_t target=UINT32_C(0x282ec);push(s,UINT32_C(0x2a5df),32);s->ip=target;return; }
case UINT32_C(0x2a5df): { /* inc esi */ tick(s,UINT32_C(0x2a5df),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2a5e0): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x2a5e0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a5e3): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x2a5e3),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x2a5e9): { /* mov esp, ebp */ tick(s,UINT32_C(0x2a5e9),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2a5eb): { /* pop ebp */ tick(s,UINT32_C(0x2a5eb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a5ec): { /* pop edi */ tick(s,UINT32_C(0x2a5ec),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2a5ed): { /* pop esi */ tick(s,UINT32_C(0x2a5ed),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2a5ee): { /* pop edx */ tick(s,UINT32_C(0x2a5ee),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2a5ef): { /* pop ecx */ tick(s,UINT32_C(0x2a5ef),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2a5f0): { /* pop ebx */ tick(s,UINT32_C(0x2a5f0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a5f1): { /* ret  */ tick(s,UINT32_C(0x2a5f1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a5f2): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x2a5f2),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x2a5f4): { /* add ebx, 4 */ tick(s,UINT32_C(0x2a5f4),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2a5f7): { /* call 0x28268 */ tick(s,UINT32_C(0x2a5f7),5); uint32_t target=UINT32_C(0x28268);push(s,UINT32_C(0x2a5fc),32);s->ip=target;return; }
case UINT32_C(0x2a5fc): { /* inc esi */ tick(s,UINT32_C(0x2a5fc),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2a5fd): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x2a5fd),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a600): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x2a600),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x2a606): { /* mov esp, ebp */ tick(s,UINT32_C(0x2a606),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2a608): { /* pop ebp */ tick(s,UINT32_C(0x2a608),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a609): { /* pop edi */ tick(s,UINT32_C(0x2a609),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2a60a): { /* pop esi */ tick(s,UINT32_C(0x2a60a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2a60b): { /* pop edx */ tick(s,UINT32_C(0x2a60b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2a60c): { /* pop ecx */ tick(s,UINT32_C(0x2a60c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2a60d): { /* pop ebx */ tick(s,UINT32_C(0x2a60d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a60e): { /* ret  */ tick(s,UINT32_C(0x2a60e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a60f): { /* mov ch, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2a60f),6); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2a615): { /* cmp ch, 0x64 */ tick(s,UINT32_C(0x2a615),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a618): { /* jne 0x2a659 */ tick(s,UINT32_C(0x2a618),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a659);return;} }
case UINT32_C(0x2a61a): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2a61a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2a620): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x2a620),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x2a624): { /* jne 0x2a635 */ tick(s,UINT32_C(0x2a624),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a635);return;} }
case UINT32_C(0x2a626): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x2a626),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x2a629): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2a629),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2a62c): { /* cmp eax, 1 */ tick(s,UINT32_C(0x2a62c),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a62f): { /* ja 0x29b74 */ tick(s,UINT32_C(0x2a62f),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x29b74);return;} }
case UINT32_C(0x2a635): { /* mov eax, dword ptr [esi - 3] */ tick(s,UINT32_C(0x2a635),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffd) + s->r[6])),32)); }
case UINT32_C(0x2a638): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2a638),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2a63e): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x2a63e),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x2a641): { /* call 0x53b02 */ tick(s,UINT32_C(0x2a641),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x2a646),32);s->ip=target;return; }
case UINT32_C(0x2a646): { /* inc esi */ tick(s,UINT32_C(0x2a646),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2a647): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x2a647),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a64a): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x2a64a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x2a650): { /* mov esp, ebp */ tick(s,UINT32_C(0x2a650),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2a652): { /* pop ebp */ tick(s,UINT32_C(0x2a652),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a653): { /* pop edi */ tick(s,UINT32_C(0x2a653),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2a654): { /* pop esi */ tick(s,UINT32_C(0x2a654),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2a655): { /* pop edx */ tick(s,UINT32_C(0x2a655),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2a656): { /* pop ecx */ tick(s,UINT32_C(0x2a656),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2a657): { /* pop ebx */ tick(s,UINT32_C(0x2a657),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a658): { /* ret  */ tick(s,UINT32_C(0x2a658),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a659): { /* xor eax, eax */ tick(s,UINT32_C(0x2a659),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2a65b): { /* mov al, ch */ tick(s,UINT32_C(0x2a65b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a65d): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x2a65d),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x2a664): { /* lea ecx, [eax + edx] */ tick(s,UINT32_C(0x2a664),3); s->r[1]=((UINT32_C(0x0) + s->r[0] + (s->r[2] * 1u))); }
case UINT32_C(0x2a667): { /* mov edx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x2a667),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x2a66d): { /* shl ecx, 2 */ tick(s,UINT32_C(0x2a66d),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x2a670): { /* add edx, ecx */ tick(s,UINT32_C(0x2a670),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2a672): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2a672),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x2a675): { /* mov dword ptr [ebp - 0x44], ecx */ tick(s,UINT32_C(0x2a675),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),s->r[1],32); }
case UINT32_C(0x2a678): { /* inc ecx */ tick(s,UINT32_C(0x2a678),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x2a679): { /* mov dword ptr [edx + 4], ecx */ tick(s,UINT32_C(0x2a679),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[1],32); }
case UINT32_C(0x2a67c): { /* mov ecx, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x2a67c),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x2a67f): { /* mov edi, dword ptr [ebp - 0x44] */ tick(s,UINT32_C(0x2a67f),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),32)); }
case UINT32_C(0x2a682): { /* mov ecx, dword ptr [ecx] */ tick(s,UINT32_C(0x2a682),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x2a684): { /* add edi, ecx */ tick(s,UINT32_C(0x2a684),2); uint32_t a=s->r[7],b=s->r[1],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x2a686): { /* mov cl, byte ptr [esi] */ tick(s,UINT32_C(0x2a686),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a688): { /* mov byte ptr [edi], cl */ tick(s,UINT32_C(0x2a688),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2a68a): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2a68a),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x2a68d): { /* cmp ecx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x2a68d),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a690): { /* jb 0x2a697 */ tick(s,UINT32_C(0x2a690),2); if((s->flags&CF)){s->ip=UINT32_C(0x2a697);return;} }
case UINT32_C(0x2a692): { /* call 0x32154 */ tick(s,UINT32_C(0x2a692),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x2a697),32);s->ip=target;return; }
case UINT32_C(0x2a697): { /* inc esi */ tick(s,UINT32_C(0x2a697),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2a698): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x2a698),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a69b): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x2a69b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x2a6a1): { /* mov esp, ebp */ tick(s,UINT32_C(0x2a6a1),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2a6a3): { /* pop ebp */ tick(s,UINT32_C(0x2a6a3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a6a4): { /* pop edi */ tick(s,UINT32_C(0x2a6a4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2a6a5): { /* pop esi */ tick(s,UINT32_C(0x2a6a5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2a6a6): { /* pop edx */ tick(s,UINT32_C(0x2a6a6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2a6a7): { /* pop ecx */ tick(s,UINT32_C(0x2a6a7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2a6a8): { /* pop ebx */ tick(s,UINT32_C(0x2a6a8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a6a9): { /* ret  */ tick(s,UINT32_C(0x2a6a9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a6b0): { /* push ebp */ tick(s,UINT32_C(0x2a6b0),1); push(s,s->r[5],32); }
case UINT32_C(0x2a6b1): { /* mov ebp, esp */ tick(s,UINT32_C(0x2a6b1),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2a6b3): { /* pop ebp */ tick(s,UINT32_C(0x2a6b3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a6b4): { /* ret  */ tick(s,UINT32_C(0x2a6b4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a6b8): { /* push ebp */ tick(s,UINT32_C(0x2a6b8),1); push(s,s->r[5],32); }
case UINT32_C(0x2a6b9): { /* mov ebp, esp */ tick(s,UINT32_C(0x2a6b9),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2a6bb): { /* pop ebp */ tick(s,UINT32_C(0x2a6bb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a6bc): { /* ret  */ tick(s,UINT32_C(0x2a6bc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a6c0): { /* push ebp */ tick(s,UINT32_C(0x2a6c0),1); push(s,s->r[5],32); }
case UINT32_C(0x2a6c1): { /* mov ebp, esp */ tick(s,UINT32_C(0x2a6c1),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2a6c3): { /* cmp byte ptr [0x6ba41], 0 */ tick(s,UINT32_C(0x2a6c3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ba41))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a6ca): { /* pop ebp */ tick(s,UINT32_C(0x2a6ca),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a6cb): { /* ret  */ tick(s,UINT32_C(0x2a6cb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a6cc): { /* push ebp */ tick(s,UINT32_C(0x2a6cc),1); push(s,s->r[5],32); }
case UINT32_C(0x2a6cd): { /* mov ebp, esp */ tick(s,UINT32_C(0x2a6cd),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2a6cf): { /* pop ebp */ tick(s,UINT32_C(0x2a6cf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a6d0): { /* ret  */ tick(s,UINT32_C(0x2a6d0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a6d4): { /* push ebp */ tick(s,UINT32_C(0x2a6d4),1); push(s,s->r[5],32); }
case UINT32_C(0x2a6d5): { /* mov ebp, esp */ tick(s,UINT32_C(0x2a6d5),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2a6d7): { /* pop ebp */ tick(s,UINT32_C(0x2a6d7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a6d8): { /* ret  */ tick(s,UINT32_C(0x2a6d8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a72c): { /* push ebx */ tick(s,UINT32_C(0x2a72c),1); push(s,s->r[3],32); }
case UINT32_C(0x2a72d): { /* push edx */ tick(s,UINT32_C(0x2a72d),1); push(s,s->r[2],32); }
case UINT32_C(0x2a72e): { /* push ebp */ tick(s,UINT32_C(0x2a72e),1); push(s,s->r[5],32); }
case UINT32_C(0x2a72f): { /* mov ebp, esp */ tick(s,UINT32_C(0x2a72f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2a731): { /* mov bl, al */ tick(s,UINT32_C(0x2a731),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a733): { /* mov edx, 0x69ddd */ tick(s,UINT32_C(0x2a733),5); s->r[2]=(UINT32_C(0x69ddd)); }
case UINT32_C(0x2a738): { /* xor eax, eax */ tick(s,UINT32_C(0x2a738),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2a73a): { /* cmp eax, dword ptr [0x69e18] */ tick(s,UINT32_C(0x2a73a),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x69e18))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a740): { /* jb 0x2a748 */ tick(s,UINT32_C(0x2a740),2); if((s->flags&CF)){s->ip=UINT32_C(0x2a748);return;} }
case UINT32_C(0x2a742): { /* xor al, al */ tick(s,UINT32_C(0x2a742),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a744): { /* pop ebp */ tick(s,UINT32_C(0x2a744),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a745): { /* pop edx */ tick(s,UINT32_C(0x2a745),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2a746): { /* pop ebx */ tick(s,UINT32_C(0x2a746),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a747): { /* ret  */ tick(s,UINT32_C(0x2a747),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a748): { /* cmp bl, byte ptr [edx] */ tick(s,UINT32_C(0x2a748),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a74a): { /* jne 0x2a756 */ tick(s,UINT32_C(0x2a74a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a756);return;} }
case UINT32_C(0x2a74c): { /* mov al, byte ptr [eax + 0x69df0] */ tick(s,UINT32_C(0x2a74c),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69df0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a752): { /* pop ebp */ tick(s,UINT32_C(0x2a752),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a753): { /* pop edx */ tick(s,UINT32_C(0x2a753),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2a754): { /* pop ebx */ tick(s,UINT32_C(0x2a754),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a755): { /* ret  */ tick(s,UINT32_C(0x2a755),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a756): { /* inc edx */ tick(s,UINT32_C(0x2a756),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x2a757): { /* inc eax */ tick(s,UINT32_C(0x2a757),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2a758): { /* cmp eax, dword ptr [0x69e18] */ tick(s,UINT32_C(0x2a758),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x69e18))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a75e): { /* jb 0x2a748 */ tick(s,UINT32_C(0x2a75e),2); if((s->flags&CF)){s->ip=UINT32_C(0x2a748);return;} }
case UINT32_C(0x2a760): { /* xor al, al */ tick(s,UINT32_C(0x2a760),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a762): { /* pop ebp */ tick(s,UINT32_C(0x2a762),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a763): { /* pop edx */ tick(s,UINT32_C(0x2a763),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2a764): { /* pop ebx */ tick(s,UINT32_C(0x2a764),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a765): { /* ret  */ tick(s,UINT32_C(0x2a765),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a768): { /* push ebx */ tick(s,UINT32_C(0x2a768),1); push(s,s->r[3],32); }
case UINT32_C(0x2a769): { /* push edx */ tick(s,UINT32_C(0x2a769),1); push(s,s->r[2],32); }
case UINT32_C(0x2a76a): { /* push ebp */ tick(s,UINT32_C(0x2a76a),1); push(s,s->r[5],32); }
case UINT32_C(0x2a76b): { /* mov ebp, esp */ tick(s,UINT32_C(0x2a76b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2a76d): { /* mov bl, al */ tick(s,UINT32_C(0x2a76d),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a76f): { /* mov edx, 0x69ddd */ tick(s,UINT32_C(0x2a76f),5); s->r[2]=(UINT32_C(0x69ddd)); }
case UINT32_C(0x2a774): { /* xor eax, eax */ tick(s,UINT32_C(0x2a774),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2a776): { /* cmp eax, dword ptr [0x69e18] */ tick(s,UINT32_C(0x2a776),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x69e18))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a77c): { /* jb 0x2a784 */ tick(s,UINT32_C(0x2a77c),2); if((s->flags&CF)){s->ip=UINT32_C(0x2a784);return;} }
case UINT32_C(0x2a77e): { /* xor al, al */ tick(s,UINT32_C(0x2a77e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a780): { /* pop ebp */ tick(s,UINT32_C(0x2a780),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a781): { /* pop edx */ tick(s,UINT32_C(0x2a781),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2a782): { /* pop ebx */ tick(s,UINT32_C(0x2a782),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a783): { /* ret  */ tick(s,UINT32_C(0x2a783),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a784): { /* cmp bl, byte ptr [edx] */ tick(s,UINT32_C(0x2a784),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a786): { /* jne 0x2a792 */ tick(s,UINT32_C(0x2a786),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a792);return;} }
case UINT32_C(0x2a788): { /* mov al, byte ptr [eax + 0x69e03] */ tick(s,UINT32_C(0x2a788),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69e03) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a78e): { /* pop ebp */ tick(s,UINT32_C(0x2a78e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a78f): { /* pop edx */ tick(s,UINT32_C(0x2a78f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2a790): { /* pop ebx */ tick(s,UINT32_C(0x2a790),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a791): { /* ret  */ tick(s,UINT32_C(0x2a791),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a792): { /* inc edx */ tick(s,UINT32_C(0x2a792),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x2a793): { /* inc eax */ tick(s,UINT32_C(0x2a793),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2a794): { /* cmp eax, dword ptr [0x69e18] */ tick(s,UINT32_C(0x2a794),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x69e18))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a79a): { /* jb 0x2a784 */ tick(s,UINT32_C(0x2a79a),2); if((s->flags&CF)){s->ip=UINT32_C(0x2a784);return;} }
case UINT32_C(0x2a79c): { /* xor al, al */ tick(s,UINT32_C(0x2a79c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a79e): { /* pop ebp */ tick(s,UINT32_C(0x2a79e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a79f): { /* pop edx */ tick(s,UINT32_C(0x2a79f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2a7a0): { /* pop ebx */ tick(s,UINT32_C(0x2a7a0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a7a1): { /* ret  */ tick(s,UINT32_C(0x2a7a1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a860): { /* push ebp */ tick(s,UINT32_C(0x2a860),1); push(s,s->r[5],32); }
case UINT32_C(0x2a861): { /* mov ebp, esp */ tick(s,UINT32_C(0x2a861),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2a863): { /* push ecx */ tick(s,UINT32_C(0x2a863),1); push(s,s->r[1],32); }
case UINT32_C(0x2a864): { /* push ebx */ tick(s,UINT32_C(0x2a864),1); push(s,s->r[3],32); }
case UINT32_C(0x2a865): { /* push edx */ tick(s,UINT32_C(0x2a865),1); push(s,s->r[2],32); }
case UINT32_C(0x2a866): { /* push 0 */ tick(s,UINT32_C(0x2a866),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2a868): { /* push 6 */ tick(s,UINT32_C(0x2a868),2); push(s,UINT32_C(0x6),32); }
case UINT32_C(0x2a86a): { /* mov ah, 3 */ tick(s,UINT32_C(0x2a86a),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2a86c): { /* push 0x643ac */ tick(s,UINT32_C(0x2a86c),5); push(s,UINT32_C(0x643ac),32); }
case UINT32_C(0x2a871): { /* mov byte ptr [0x6c05c], ah */ tick(s,UINT32_C(0x2a871),6); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2a877): { /* call 0x28c70 */ tick(s,UINT32_C(0x2a877),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2a87c),32);s->ip=target;return; }
case UINT32_C(0x2a87c): { /* mov edx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2a87c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2a882): { /* mov ebx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2a882),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2a888): { /* add esp, 0x18 */ tick(s,UINT32_C(0x2a888),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a88b): { /* mov ecx, dword ptr [ebx + edx*4] */ tick(s,UINT32_C(0x2a88b),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x2a88e): { /* push ecx */ tick(s,UINT32_C(0x2a88e),1); push(s,s->r[1],32); }
case UINT32_C(0x2a88f): { /* push edx */ tick(s,UINT32_C(0x2a88f),1); push(s,s->r[2],32); }
case UINT32_C(0x2a890): { /* push 0x643b8 */ tick(s,UINT32_C(0x2a890),5); push(s,UINT32_C(0x643b8),32); }
case UINT32_C(0x2a895): { /* call 0x28c70 */ tick(s,UINT32_C(0x2a895),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2a89a),32);s->ip=target;return; }
case UINT32_C(0x2a89a): { /* add esp, 0xc */ tick(s,UINT32_C(0x2a89a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a89d): { /* pop ebp */ tick(s,UINT32_C(0x2a89d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a89e): { /* ret  */ tick(s,UINT32_C(0x2a89e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a8a0): { /* push ebp */ tick(s,UINT32_C(0x2a8a0),1); push(s,s->r[5],32); }
case UINT32_C(0x2a8a1): { /* mov ebp, esp */ tick(s,UINT32_C(0x2a8a1),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2a8a3): { /* push ecx */ tick(s,UINT32_C(0x2a8a3),1); push(s,s->r[1],32); }
case UINT32_C(0x2a8a4): { /* push ebx */ tick(s,UINT32_C(0x2a8a4),1); push(s,s->r[3],32); }
case UINT32_C(0x2a8a5): { /* push edx */ tick(s,UINT32_C(0x2a8a5),1); push(s,s->r[2],32); }
case UINT32_C(0x2a8a6): { /* push 0 */ tick(s,UINT32_C(0x2a8a6),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2a8a8): { /* push 4 */ tick(s,UINT32_C(0x2a8a8),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x2a8aa): { /* mov ah, 3 */ tick(s,UINT32_C(0x2a8aa),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2a8ac): { /* push 0x643ac */ tick(s,UINT32_C(0x2a8ac),5); push(s,UINT32_C(0x643ac),32); }
case UINT32_C(0x2a8b1): { /* mov byte ptr [0x6c05c], ah */ tick(s,UINT32_C(0x2a8b1),6); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2a8b7): { /* call 0x28c70 */ tick(s,UINT32_C(0x2a8b7),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2a8bc),32);s->ip=target;return; }
case UINT32_C(0x2a8bc): { /* mov edx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2a8bc),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2a8c2): { /* mov ebx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2a8c2),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2a8c8): { /* add esp, 0x18 */ tick(s,UINT32_C(0x2a8c8),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a8cb): { /* mov ecx, dword ptr [ebx + edx*4] */ tick(s,UINT32_C(0x2a8cb),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x2a8ce): { /* push ecx */ tick(s,UINT32_C(0x2a8ce),1); push(s,s->r[1],32); }
case UINT32_C(0x2a8cf): { /* push edx */ tick(s,UINT32_C(0x2a8cf),1); push(s,s->r[2],32); }
case UINT32_C(0x2a8d0): { /* push 0x643b8 */ tick(s,UINT32_C(0x2a8d0),5); push(s,UINT32_C(0x643b8),32); }
case UINT32_C(0x2a8d5): { /* call 0x28c70 */ tick(s,UINT32_C(0x2a8d5),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2a8da),32);s->ip=target;return; }
case UINT32_C(0x2a8da): { /* add esp, 0xc */ tick(s,UINT32_C(0x2a8da),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a8dd): { /* pop ebp */ tick(s,UINT32_C(0x2a8dd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a8de): { /* ret  */ tick(s,UINT32_C(0x2a8de),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a8e0): { /* push ecx */ tick(s,UINT32_C(0x2a8e0),1); push(s,s->r[1],32); }
case UINT32_C(0x2a8e1): { /* push ebp */ tick(s,UINT32_C(0x2a8e1),1); push(s,s->r[5],32); }
case UINT32_C(0x2a8e2): { /* mov ebp, esp */ tick(s,UINT32_C(0x2a8e2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2a8e4): { /* mov cl, 3 */ tick(s,UINT32_C(0x2a8e4),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a8e6): { /* push eax */ tick(s,UINT32_C(0x2a8e6),1); push(s,s->r[0],32); }
case UINT32_C(0x2a8e7): { /* mov byte ptr [0x6c05c], cl */ tick(s,UINT32_C(0x2a8e7),6); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2a8ed): { /* mov ecx, dword ptr [0x69e90] */ tick(s,UINT32_C(0x2a8ed),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x69e90))),32)); }
case UINT32_C(0x2a8f3): { /* push ecx */ tick(s,UINT32_C(0x2a8f3),1); push(s,s->r[1],32); }
case UINT32_C(0x2a8f4): { /* push 0x643c0 */ tick(s,UINT32_C(0x2a8f4),5); push(s,UINT32_C(0x643c0),32); }
case UINT32_C(0x2a8f9): { /* call 0x28c70 */ tick(s,UINT32_C(0x2a8f9),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2a8fe),32);s->ip=target;return; }
case UINT32_C(0x2a8fe): { /* add esp, 0xc */ tick(s,UINT32_C(0x2a8fe),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a901): { /* push 1 */ tick(s,UINT32_C(0x2a901),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2a903): { /* push ebx */ tick(s,UINT32_C(0x2a903),1); push(s,s->r[3],32); }
case UINT32_C(0x2a904): { /* mov eax, dword ptr [0x69e90] */ tick(s,UINT32_C(0x2a904),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e90))),32)); }
case UINT32_C(0x2a909): { /* push eax */ tick(s,UINT32_C(0x2a909),1); push(s,s->r[0],32); }
case UINT32_C(0x2a90a): { /* inc eax */ tick(s,UINT32_C(0x2a90a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2a90b): { /* push 0x643c8 */ tick(s,UINT32_C(0x2a90b),5); push(s,UINT32_C(0x643c8),32); }
case UINT32_C(0x2a910): { /* mov dword ptr [0x69e90], eax */ tick(s,UINT32_C(0x2a910),5); wr(s,(sb(s,3)+(UINT32_C(0x69e90))),s->r[0],32); }
case UINT32_C(0x2a915): { /* call 0x28c70 */ tick(s,UINT32_C(0x2a915),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2a91a),32);s->ip=target;return; }
case UINT32_C(0x2a91a): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2a91a),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a91d): { /* mov eax, edx */ tick(s,UINT32_C(0x2a91d),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2a91f): { /* call 0x27bc0 */ tick(s,UINT32_C(0x2a91f),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x2a924),32);s->ip=target;return; }
case UINT32_C(0x2a924): { /* pop ebp */ tick(s,UINT32_C(0x2a924),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a925): { /* pop ecx */ tick(s,UINT32_C(0x2a925),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2a926): { /* ret  */ tick(s,UINT32_C(0x2a926),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a928): { /* push esi */ tick(s,UINT32_C(0x2a928),1); push(s,s->r[6],32); }
case UINT32_C(0x2a929): { /* push ebp */ tick(s,UINT32_C(0x2a929),1); push(s,s->r[5],32); }
case UINT32_C(0x2a92a): { /* mov ebp, esp */ tick(s,UINT32_C(0x2a92a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2a92c): { /* push eax */ tick(s,UINT32_C(0x2a92c),1); push(s,s->r[0],32); }
case UINT32_C(0x2a92d): { /* mov esi, dword ptr [0x69e90] */ tick(s,UINT32_C(0x2a92d),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x69e90))),32)); }
case UINT32_C(0x2a933): { /* push esi */ tick(s,UINT32_C(0x2a933),1); push(s,s->r[6],32); }
case UINT32_C(0x2a934): { /* push 0x643c0 */ tick(s,UINT32_C(0x2a934),5); push(s,UINT32_C(0x643c0),32); }
case UINT32_C(0x2a939): { /* mov byte ptr [0x6c05c], 3 */ tick(s,UINT32_C(0x2a939),7); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),UINT32_C(0x3),8); }
case UINT32_C(0x2a940): { /* call 0x28c70 */ tick(s,UINT32_C(0x2a940),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2a945),32);s->ip=target;return; }
case UINT32_C(0x2a945): { /* add esp, 0xc */ tick(s,UINT32_C(0x2a945),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a948): { /* push 0xa */ tick(s,UINT32_C(0x2a948),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x2a94a): { /* push ecx */ tick(s,UINT32_C(0x2a94a),1); push(s,s->r[1],32); }
case UINT32_C(0x2a94b): { /* mov eax, dword ptr [0x69e90] */ tick(s,UINT32_C(0x2a94b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e90))),32)); }
case UINT32_C(0x2a950): { /* push eax */ tick(s,UINT32_C(0x2a950),1); push(s,s->r[0],32); }
case UINT32_C(0x2a951): { /* inc eax */ tick(s,UINT32_C(0x2a951),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2a952): { /* push 0x643c8 */ tick(s,UINT32_C(0x2a952),5); push(s,UINT32_C(0x643c8),32); }
case UINT32_C(0x2a957): { /* mov dword ptr [0x69e90], eax */ tick(s,UINT32_C(0x2a957),5); wr(s,(sb(s,3)+(UINT32_C(0x69e90))),s->r[0],32); }
case UINT32_C(0x2a95c): { /* call 0x28c70 */ tick(s,UINT32_C(0x2a95c),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2a961),32);s->ip=target;return; }
case UINT32_C(0x2a961): { /* xor eax, eax */ tick(s,UINT32_C(0x2a961),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2a963): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2a963),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a966): { /* mov al, byte ptr [ebx + 0x69f10] */ tick(s,UINT32_C(0x2a966),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f10) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a96c): { /* call 0x27bc0 */ tick(s,UINT32_C(0x2a96c),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x2a971),32);s->ip=target;return; }
case UINT32_C(0x2a971): { /* test edx, edx */ tick(s,UINT32_C(0x2a971),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x2a973): { /* je 0x2a97c */ tick(s,UINT32_C(0x2a973),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a97c);return;} }
case UINT32_C(0x2a975): { /* mov eax, edx */ tick(s,UINT32_C(0x2a975),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2a977): { /* call 0x27bc0 */ tick(s,UINT32_C(0x2a977),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x2a97c),32);s->ip=target;return; }
case UINT32_C(0x2a97c): { /* pop ebp */ tick(s,UINT32_C(0x2a97c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a97d): { /* pop esi */ tick(s,UINT32_C(0x2a97d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2a97e): { /* ret  */ tick(s,UINT32_C(0x2a97e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a980): { /* push ecx */ tick(s,UINT32_C(0x2a980),1); push(s,s->r[1],32); }
case UINT32_C(0x2a981): { /* push ebp */ tick(s,UINT32_C(0x2a981),1); push(s,s->r[5],32); }
case UINT32_C(0x2a982): { /* mov ebp, esp */ tick(s,UINT32_C(0x2a982),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2a984): { /* mov ecx, edx */ tick(s,UINT32_C(0x2a984),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x2a986): { /* mov dl, 3 */ tick(s,UINT32_C(0x2a986),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a988): { /* push eax */ tick(s,UINT32_C(0x2a988),1); push(s,s->r[0],32); }
case UINT32_C(0x2a989): { /* mov byte ptr [0x6c05c], dl */ tick(s,UINT32_C(0x2a989),6); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2a98f): { /* mov edx, dword ptr [0x69e90] */ tick(s,UINT32_C(0x2a98f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69e90))),32)); }
case UINT32_C(0x2a995): { /* push edx */ tick(s,UINT32_C(0x2a995),1); push(s,s->r[2],32); }
case UINT32_C(0x2a996): { /* push 0x643c0 */ tick(s,UINT32_C(0x2a996),5); push(s,UINT32_C(0x643c0),32); }
case UINT32_C(0x2a99b): { /* call 0x28c70 */ tick(s,UINT32_C(0x2a99b),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2a9a0),32);s->ip=target;return; }
case UINT32_C(0x2a9a0): { /* add esp, 0xc */ tick(s,UINT32_C(0x2a9a0),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a9a3): { /* push 2 */ tick(s,UINT32_C(0x2a9a3),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x2a9a5): { /* push ebx */ tick(s,UINT32_C(0x2a9a5),1); push(s,s->r[3],32); }
case UINT32_C(0x2a9a6): { /* mov edx, dword ptr [0x69e90] */ tick(s,UINT32_C(0x2a9a6),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69e90))),32)); }
case UINT32_C(0x2a9ac): { /* push edx */ tick(s,UINT32_C(0x2a9ac),1); push(s,s->r[2],32); }
case UINT32_C(0x2a9ad): { /* lea eax, [edx + 1] */ tick(s,UINT32_C(0x2a9ad),3); s->r[0]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x2a9b0): { /* push 0x643c8 */ tick(s,UINT32_C(0x2a9b0),5); push(s,UINT32_C(0x643c8),32); }
case UINT32_C(0x2a9b5): { /* mov dword ptr [0x69e90], eax */ tick(s,UINT32_C(0x2a9b5),5); wr(s,(sb(s,3)+(UINT32_C(0x69e90))),s->r[0],32); }
case UINT32_C(0x2a9ba): { /* call 0x28c70 */ tick(s,UINT32_C(0x2a9ba),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2a9bf),32);s->ip=target;return; }
case UINT32_C(0x2a9bf): { /* xor eax, eax */ tick(s,UINT32_C(0x2a9bf),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2a9c1): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2a9c1),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a9c4): { /* mov al, byte ptr [ecx + 0x69f10] */ tick(s,UINT32_C(0x2a9c4),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f10) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a9ca): { /* call 0x27bc0 */ tick(s,UINT32_C(0x2a9ca),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x2a9cf),32);s->ip=target;return; }
case UINT32_C(0x2a9cf): { /* mov eax, edx */ tick(s,UINT32_C(0x2a9cf),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2a9d1): { /* pop ebp */ tick(s,UINT32_C(0x2a9d1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a9d2): { /* pop ecx */ tick(s,UINT32_C(0x2a9d2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2a9d3): { /* ret  */ tick(s,UINT32_C(0x2a9d3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a9d4): { /* push ebx */ tick(s,UINT32_C(0x2a9d4),1); push(s,s->r[3],32); }
case UINT32_C(0x2a9d5): { /* push ecx */ tick(s,UINT32_C(0x2a9d5),1); push(s,s->r[1],32); }
case UINT32_C(0x2a9d6): { /* push esi */ tick(s,UINT32_C(0x2a9d6),1); push(s,s->r[6],32); }
case UINT32_C(0x2a9d7): { /* push edi */ tick(s,UINT32_C(0x2a9d7),1); push(s,s->r[7],32); }
case UINT32_C(0x2a9d8): { /* push ebp */ tick(s,UINT32_C(0x2a9d8),1); push(s,s->r[5],32); }
case UINT32_C(0x2a9d9): { /* mov ebp, esp */ tick(s,UINT32_C(0x2a9d9),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2a9db): { /* mov ebx, eax */ tick(s,UINT32_C(0x2a9db),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2a9dd): { /* mov ecx, edx */ tick(s,UINT32_C(0x2a9dd),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x2a9df): { /* mov byte ptr [0x6c05c], 3 */ tick(s,UINT32_C(0x2a9df),7); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),UINT32_C(0x3),8); }
case UINT32_C(0x2a9e6): { /* xor eax, eax */ tick(s,UINT32_C(0x2a9e6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2a9e8): { /* mov al, byte ptr [ebx + 2] */ tick(s,UINT32_C(0x2a9e8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a9eb): { /* mov edx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x2a9eb),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x2a9f1): { /* shl eax, 2 */ tick(s,UINT32_C(0x2a9f1),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x2a9f4): { /* add eax, edx */ tick(s,UINT32_C(0x2a9f4),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2a9f6): { /* xor edx, edx */ tick(s,UINT32_C(0x2a9f6),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2a9f8): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x2a9f8),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2a9fa): { /* mov dx, word ptr [ebx] */ tick(s,UINT32_C(0x2a9fa),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a9fd): { /* add eax, edx */ tick(s,UINT32_C(0x2a9fd),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2a9ff): { /* push eax */ tick(s,UINT32_C(0x2a9ff),1); push(s,s->r[0],32); }
case UINT32_C(0x2aa00): { /* mov edx, dword ptr [0x69e90] */ tick(s,UINT32_C(0x2aa00),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69e90))),32)); }
case UINT32_C(0x2aa06): { /* push edx */ tick(s,UINT32_C(0x2aa06),1); push(s,s->r[2],32); }
case UINT32_C(0x2aa07): { /* push 0x643c0 */ tick(s,UINT32_C(0x2aa07),5); push(s,UINT32_C(0x643c0),32); }
case UINT32_C(0x2aa0c): { /* call 0x28c70 */ tick(s,UINT32_C(0x2aa0c),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2aa11),32);s->ip=target;return; }
case UINT32_C(0x2aa11): { /* add esp, 0xc */ tick(s,UINT32_C(0x2aa11),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aa14): { /* push 3 */ tick(s,UINT32_C(0x2aa14),2); push(s,UINT32_C(0x3),32); }
case UINT32_C(0x2aa16): { /* push ecx */ tick(s,UINT32_C(0x2aa16),1); push(s,s->r[1],32); }
case UINT32_C(0x2aa17): { /* mov edx, dword ptr [0x69e90] */ tick(s,UINT32_C(0x2aa17),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69e90))),32)); }
case UINT32_C(0x2aa1d): { /* push edx */ tick(s,UINT32_C(0x2aa1d),1); push(s,s->r[2],32); }
case UINT32_C(0x2aa1e): { /* lea eax, [edx + 1] */ tick(s,UINT32_C(0x2aa1e),3); s->r[0]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x2aa21): { /* push 0x643c8 */ tick(s,UINT32_C(0x2aa21),5); push(s,UINT32_C(0x643c8),32); }
case UINT32_C(0x2aa26): { /* mov dword ptr [0x69e90], eax */ tick(s,UINT32_C(0x2aa26),5); wr(s,(sb(s,3)+(UINT32_C(0x69e90))),s->r[0],32); }
case UINT32_C(0x2aa2b): { /* call 0x28c70 */ tick(s,UINT32_C(0x2aa2b),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2aa30),32);s->ip=target;return; }
case UINT32_C(0x2aa30): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2aa30),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aa33): { /* push edx */ tick(s,UINT32_C(0x2aa33),1); push(s,s->r[2],32); }
case UINT32_C(0x2aa34): { /* push 0x4e */ tick(s,UINT32_C(0x2aa34),2); push(s,UINT32_C(0x4e),32); }
case UINT32_C(0x2aa36): { /* push 0x643d4 */ tick(s,UINT32_C(0x2aa36),5); push(s,UINT32_C(0x643d4),32); }
case UINT32_C(0x2aa3b): { /* call 0x28c70 */ tick(s,UINT32_C(0x2aa3b),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2aa40),32);s->ip=target;return; }
case UINT32_C(0x2aa40): { /* sub ebx, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x2aa40),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2aa46): { /* mov eax, dword ptr [0x6bbc0] */ tick(s,UINT32_C(0x2aa46),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbc0))),32)); }
case UINT32_C(0x2aa4b): { /* sar ebx, 4 */ tick(s,UINT32_C(0x2aa4b),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2aa4e): { /* add esp, 0xc */ tick(s,UINT32_C(0x2aa4e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aa51): { /* mov esi, dword ptr [eax + ebx*4] */ tick(s,UINT32_C(0x2aa51),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[3] * 4u))),32)); }
case UINT32_C(0x2aa54): { /* push esi */ tick(s,UINT32_C(0x2aa54),1); push(s,s->r[6],32); }
case UINT32_C(0x2aa55): { /* mov edi, dword ptr [0x6c058] */ tick(s,UINT32_C(0x2aa55),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6c058))),32)); }
case UINT32_C(0x2aa5b): { /* push edi */ tick(s,UINT32_C(0x2aa5b),1); push(s,s->r[7],32); }
case UINT32_C(0x2aa5c): { /* push 0x643b8 */ tick(s,UINT32_C(0x2aa5c),5); push(s,UINT32_C(0x643b8),32); }
case UINT32_C(0x2aa61): { /* call 0x28c70 */ tick(s,UINT32_C(0x2aa61),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2aa66),32);s->ip=target;return; }
case UINT32_C(0x2aa66): { /* add esp, 0xc */ tick(s,UINT32_C(0x2aa66),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aa69): { /* pop ebp */ tick(s,UINT32_C(0x2aa69),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2aa6a): { /* pop edi */ tick(s,UINT32_C(0x2aa6a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2aa6b): { /* pop esi */ tick(s,UINT32_C(0x2aa6b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2aa6c): { /* pop ecx */ tick(s,UINT32_C(0x2aa6c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2aa6d): { /* pop ebx */ tick(s,UINT32_C(0x2aa6d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2aa6e): { /* ret  */ tick(s,UINT32_C(0x2aa6e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2aa70): { /* push ebx */ tick(s,UINT32_C(0x2aa70),1); push(s,s->r[3],32); }
case UINT32_C(0x2aa71): { /* push ecx */ tick(s,UINT32_C(0x2aa71),1); push(s,s->r[1],32); }
case UINT32_C(0x2aa72): { /* push esi */ tick(s,UINT32_C(0x2aa72),1); push(s,s->r[6],32); }
case UINT32_C(0x2aa73): { /* push edi */ tick(s,UINT32_C(0x2aa73),1); push(s,s->r[7],32); }
case UINT32_C(0x2aa74): { /* push ebp */ tick(s,UINT32_C(0x2aa74),1); push(s,s->r[5],32); }
case UINT32_C(0x2aa75): { /* mov ebp, esp */ tick(s,UINT32_C(0x2aa75),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2aa77): { /* mov ebx, eax */ tick(s,UINT32_C(0x2aa77),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2aa79): { /* mov ecx, edx */ tick(s,UINT32_C(0x2aa79),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x2aa7b): { /* mov byte ptr [0x6c05c], 1 */ tick(s,UINT32_C(0x2aa7b),7); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),UINT32_C(0x1),8); }
case UINT32_C(0x2aa82): { /* xor eax, eax */ tick(s,UINT32_C(0x2aa82),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2aa84): { /* mov al, byte ptr [ebx + 2] */ tick(s,UINT32_C(0x2aa84),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2aa87): { /* mov edx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x2aa87),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x2aa8d): { /* shl eax, 2 */ tick(s,UINT32_C(0x2aa8d),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x2aa90): { /* add eax, edx */ tick(s,UINT32_C(0x2aa90),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2aa92): { /* xor edx, edx */ tick(s,UINT32_C(0x2aa92),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2aa94): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x2aa94),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2aa96): { /* mov dx, word ptr [ebx] */ tick(s,UINT32_C(0x2aa96),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2aa99): { /* add eax, edx */ tick(s,UINT32_C(0x2aa99),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2aa9b): { /* push eax */ tick(s,UINT32_C(0x2aa9b),1); push(s,s->r[0],32); }
case UINT32_C(0x2aa9c): { /* mov edx, dword ptr [0x69e90] */ tick(s,UINT32_C(0x2aa9c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69e90))),32)); }
case UINT32_C(0x2aaa2): { /* push edx */ tick(s,UINT32_C(0x2aaa2),1); push(s,s->r[2],32); }
case UINT32_C(0x2aaa3): { /* push 0x643c0 */ tick(s,UINT32_C(0x2aaa3),5); push(s,UINT32_C(0x643c0),32); }
case UINT32_C(0x2aaa8): { /* call 0x28c70 */ tick(s,UINT32_C(0x2aaa8),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2aaad),32);s->ip=target;return; }
case UINT32_C(0x2aaad): { /* add esp, 0xc */ tick(s,UINT32_C(0x2aaad),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aab0): { /* push 8 */ tick(s,UINT32_C(0x2aab0),2); push(s,UINT32_C(0x8),32); }
case UINT32_C(0x2aab2): { /* push ecx */ tick(s,UINT32_C(0x2aab2),1); push(s,s->r[1],32); }
case UINT32_C(0x2aab3): { /* mov edx, dword ptr [0x69e90] */ tick(s,UINT32_C(0x2aab3),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69e90))),32)); }
case UINT32_C(0x2aab9): { /* push edx */ tick(s,UINT32_C(0x2aab9),1); push(s,s->r[2],32); }
case UINT32_C(0x2aaba): { /* lea eax, [edx + 1] */ tick(s,UINT32_C(0x2aaba),3); s->r[0]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x2aabd): { /* push 0x643c8 */ tick(s,UINT32_C(0x2aabd),5); push(s,UINT32_C(0x643c8),32); }
case UINT32_C(0x2aac2): { /* mov dword ptr [0x69e90], eax */ tick(s,UINT32_C(0x2aac2),5); wr(s,(sb(s,3)+(UINT32_C(0x69e90))),s->r[0],32); }
case UINT32_C(0x2aac7): { /* call 0x28c70 */ tick(s,UINT32_C(0x2aac7),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2aacc),32);s->ip=target;return; }
case UINT32_C(0x2aacc): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2aacc),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aacf): { /* push edx */ tick(s,UINT32_C(0x2aacf),1); push(s,s->r[2],32); }
case UINT32_C(0x2aad0): { /* push 0x4e */ tick(s,UINT32_C(0x2aad0),2); push(s,UINT32_C(0x4e),32); }
case UINT32_C(0x2aad2): { /* push 0x643d4 */ tick(s,UINT32_C(0x2aad2),5); push(s,UINT32_C(0x643d4),32); }
case UINT32_C(0x2aad7): { /* call 0x28c70 */ tick(s,UINT32_C(0x2aad7),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2aadc),32);s->ip=target;return; }
case UINT32_C(0x2aadc): { /* sub ebx, dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x2aadc),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2aae2): { /* mov eax, dword ptr [0x6bbc4] */ tick(s,UINT32_C(0x2aae2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbc4))),32)); }
case UINT32_C(0x2aae7): { /* sar ebx, 4 */ tick(s,UINT32_C(0x2aae7),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2aaea): { /* add esp, 0xc */ tick(s,UINT32_C(0x2aaea),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aaed): { /* mov esi, dword ptr [eax + ebx*4] */ tick(s,UINT32_C(0x2aaed),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[3] * 4u))),32)); }
case UINT32_C(0x2aaf0): { /* push esi */ tick(s,UINT32_C(0x2aaf0),1); push(s,s->r[6],32); }
case UINT32_C(0x2aaf1): { /* mov edi, dword ptr [0x6c058] */ tick(s,UINT32_C(0x2aaf1),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6c058))),32)); }
case UINT32_C(0x2aaf7): { /* push edi */ tick(s,UINT32_C(0x2aaf7),1); push(s,s->r[7],32); }
case UINT32_C(0x2aaf8): { /* push 0x643b8 */ tick(s,UINT32_C(0x2aaf8),5); push(s,UINT32_C(0x643b8),32); }
case UINT32_C(0x2aafd): { /* call 0x28c70 */ tick(s,UINT32_C(0x2aafd),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2ab02),32);s->ip=target;return; }
case UINT32_C(0x2ab02): { /* add esp, 0xc */ tick(s,UINT32_C(0x2ab02),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ab05): { /* pop ebp */ tick(s,UINT32_C(0x2ab05),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2ab06): { /* pop edi */ tick(s,UINT32_C(0x2ab06),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2ab07): { /* pop esi */ tick(s,UINT32_C(0x2ab07),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2ab08): { /* pop ecx */ tick(s,UINT32_C(0x2ab08),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2ab09): { /* pop ebx */ tick(s,UINT32_C(0x2ab09),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2ab0a): { /* ret  */ tick(s,UINT32_C(0x2ab0a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ab0c): { /* push ebx */ tick(s,UINT32_C(0x2ab0c),1); push(s,s->r[3],32); }
case UINT32_C(0x2ab0d): { /* push ecx */ tick(s,UINT32_C(0x2ab0d),1); push(s,s->r[1],32); }
case UINT32_C(0x2ab0e): { /* push ebp */ tick(s,UINT32_C(0x2ab0e),1); push(s,s->r[5],32); }
case UINT32_C(0x2ab0f): { /* mov ebp, esp */ tick(s,UINT32_C(0x2ab0f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2ab11): { /* mov byte ptr [0x6c05c], 1 */ tick(s,UINT32_C(0x2ab11),7); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),UINT32_C(0x1),8); }
case UINT32_C(0x2ab18): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2ab18),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2ab1a): { /* mov bl, byte ptr [eax + 2] */ tick(s,UINT32_C(0x2ab1a),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ab1d): { /* lea ecx, [ebx*4] */ tick(s,UINT32_C(0x2ab1d),7); s->r[1]=((UINT32_C(0x0) + (s->r[3] * 4u))); }
case UINT32_C(0x2ab24): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x2ab24),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ab27): { /* mov ebx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x2ab27),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x2ab2d): { /* and eax, 0xffff */ tick(s,UINT32_C(0x2ab2d),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ab32): { /* mov ebx, dword ptr [ecx + ebx] */ tick(s,UINT32_C(0x2ab32),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[3] * 1u))),32)); }
case UINT32_C(0x2ab35): { /* add eax, ebx */ tick(s,UINT32_C(0x2ab35),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ab37): { /* push eax */ tick(s,UINT32_C(0x2ab37),1); push(s,s->r[0],32); }
case UINT32_C(0x2ab38): { /* mov ebx, dword ptr [0x69e90] */ tick(s,UINT32_C(0x2ab38),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69e90))),32)); }
case UINT32_C(0x2ab3e): { /* push ebx */ tick(s,UINT32_C(0x2ab3e),1); push(s,s->r[3],32); }
case UINT32_C(0x2ab3f): { /* push 0x643c0 */ tick(s,UINT32_C(0x2ab3f),5); push(s,UINT32_C(0x643c0),32); }
case UINT32_C(0x2ab44): { /* call 0x28c70 */ tick(s,UINT32_C(0x2ab44),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2ab49),32);s->ip=target;return; }
case UINT32_C(0x2ab49): { /* add esp, 0xc */ tick(s,UINT32_C(0x2ab49),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ab4c): { /* push 5 */ tick(s,UINT32_C(0x2ab4c),2); push(s,UINT32_C(0x5),32); }
case UINT32_C(0x2ab4e): { /* push edx */ tick(s,UINT32_C(0x2ab4e),1); push(s,s->r[2],32); }
case UINT32_C(0x2ab4f): { /* mov eax, dword ptr [0x69e90] */ tick(s,UINT32_C(0x2ab4f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e90))),32)); }
case UINT32_C(0x2ab54): { /* push eax */ tick(s,UINT32_C(0x2ab54),1); push(s,s->r[0],32); }
case UINT32_C(0x2ab55): { /* inc eax */ tick(s,UINT32_C(0x2ab55),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2ab56): { /* push 0x643c8 */ tick(s,UINT32_C(0x2ab56),5); push(s,UINT32_C(0x643c8),32); }
case UINT32_C(0x2ab5b): { /* mov dword ptr [0x69e90], eax */ tick(s,UINT32_C(0x2ab5b),5); wr(s,(sb(s,3)+(UINT32_C(0x69e90))),s->r[0],32); }
case UINT32_C(0x2ab60): { /* call 0x28c70 */ tick(s,UINT32_C(0x2ab60),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2ab65),32);s->ip=target;return; }
case UINT32_C(0x2ab65): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2ab65),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ab68): { /* pop ebp */ tick(s,UINT32_C(0x2ab68),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2ab69): { /* pop ecx */ tick(s,UINT32_C(0x2ab69),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2ab6a): { /* pop ebx */ tick(s,UINT32_C(0x2ab6a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2ab6b): { /* ret  */ tick(s,UINT32_C(0x2ab6b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ab6c): { /* push esi */ tick(s,UINT32_C(0x2ab6c),1); push(s,s->r[6],32); }
case UINT32_C(0x2ab6d): { /* push edi */ tick(s,UINT32_C(0x2ab6d),1); push(s,s->r[7],32); }
case UINT32_C(0x2ab6e): { /* push ebp */ tick(s,UINT32_C(0x2ab6e),1); push(s,s->r[5],32); }
case UINT32_C(0x2ab6f): { /* mov ebp, esp */ tick(s,UINT32_C(0x2ab6f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2ab71): { /* mov esi, eax */ tick(s,UINT32_C(0x2ab71),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2ab73): { /* push 7 */ tick(s,UINT32_C(0x2ab73),2); push(s,UINT32_C(0x7),32); }
case UINT32_C(0x2ab75): { /* push 0 */ tick(s,UINT32_C(0x2ab75),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2ab77): { /* mov ebx, dword ptr [0x69e88] */ tick(s,UINT32_C(0x2ab77),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69e88))),32)); }
case UINT32_C(0x2ab7d): { /* push ebx */ tick(s,UINT32_C(0x2ab7d),1); push(s,s->r[3],32); }
case UINT32_C(0x2ab7e): { /* mov ah, 2 */ tick(s,UINT32_C(0x2ab7e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2ab80): { /* push 0x643c8 */ tick(s,UINT32_C(0x2ab80),5); push(s,UINT32_C(0x643c8),32); }
case UINT32_C(0x2ab85): { /* mov byte ptr [0x6c05c], ah */ tick(s,UINT32_C(0x2ab85),6); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2ab8b): { /* call 0x28c70 */ tick(s,UINT32_C(0x2ab8b),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2ab90),32);s->ip=target;return; }
case UINT32_C(0x2ab90): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2ab90),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ab93): { /* mov eax, esi */ tick(s,UINT32_C(0x2ab93),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2ab95): { /* call 0x27bc0 */ tick(s,UINT32_C(0x2ab95),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x2ab9a),32);s->ip=target;return; }
case UINT32_C(0x2ab9a): { /* mov eax, edx */ tick(s,UINT32_C(0x2ab9a),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2ab9c): { /* call 0x27bc0 */ tick(s,UINT32_C(0x2ab9c),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x2aba1),32);s->ip=target;return; }
case UINT32_C(0x2aba1): { /* mov ecx, dword ptr [0x69e88] */ tick(s,UINT32_C(0x2aba1),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x69e88))),32)); }
case UINT32_C(0x2aba7): { /* push ecx */ tick(s,UINT32_C(0x2aba7),1); push(s,s->r[1],32); }
case UINT32_C(0x2aba8): { /* push 0x4e */ tick(s,UINT32_C(0x2aba8),2); push(s,UINT32_C(0x4e),32); }
case UINT32_C(0x2abaa): { /* push 0x643d4 */ tick(s,UINT32_C(0x2abaa),5); push(s,UINT32_C(0x643d4),32); }
case UINT32_C(0x2abaf): { /* call 0x28c70 */ tick(s,UINT32_C(0x2abaf),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2abb4),32);s->ip=target;return; }
case UINT32_C(0x2abb4): { /* mov esi, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2abb4),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2abba): { /* mov edx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2abba),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2abc0): { /* add esp, 0xc */ tick(s,UINT32_C(0x2abc0),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2abc3): { /* mov edi, dword ptr [edx + esi*4] */ tick(s,UINT32_C(0x2abc3),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[6] * 4u))),32)); }
case UINT32_C(0x2abc6): { /* push edi */ tick(s,UINT32_C(0x2abc6),1); push(s,s->r[7],32); }
case UINT32_C(0x2abc7): { /* push esi */ tick(s,UINT32_C(0x2abc7),1); push(s,s->r[6],32); }
case UINT32_C(0x2abc8): { /* push 0x643b8 */ tick(s,UINT32_C(0x2abc8),5); push(s,UINT32_C(0x643b8),32); }
case UINT32_C(0x2abcd): { /* call 0x28c70 */ tick(s,UINT32_C(0x2abcd),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2abd2),32);s->ip=target;return; }
case UINT32_C(0x2abd2): { /* add esp, 0xc */ tick(s,UINT32_C(0x2abd2),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2abd5): { /* pop ebp */ tick(s,UINT32_C(0x2abd5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2abd6): { /* pop edi */ tick(s,UINT32_C(0x2abd6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2abd7): { /* pop esi */ tick(s,UINT32_C(0x2abd7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2abd8): { /* ret  */ tick(s,UINT32_C(0x2abd8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2abdc): { /* push ebx */ tick(s,UINT32_C(0x2abdc),1); push(s,s->r[3],32); }
case UINT32_C(0x2abdd): { /* push edx */ tick(s,UINT32_C(0x2abdd),1); push(s,s->r[2],32); }
case UINT32_C(0x2abde): { /* push ebp */ tick(s,UINT32_C(0x2abde),1); push(s,s->r[5],32); }
case UINT32_C(0x2abdf): { /* mov ebp, esp */ tick(s,UINT32_C(0x2abdf),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2abe1): { /* mov byte ptr [0x6c05c], 2 */ tick(s,UINT32_C(0x2abe1),7); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),UINT32_C(0x2),8); }
case UINT32_C(0x2abe8): { /* mov edx, dword ptr [0x6c060] */ tick(s,UINT32_C(0x2abe8),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c060))),32)); }
case UINT32_C(0x2abee): { /* push edx */ tick(s,UINT32_C(0x2abee),1); push(s,s->r[2],32); }
case UINT32_C(0x2abef): { /* push eax */ tick(s,UINT32_C(0x2abef),1); push(s,s->r[0],32); }
case UINT32_C(0x2abf0): { /* push 0 */ tick(s,UINT32_C(0x2abf0),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2abf2): { /* push 0x643dc */ tick(s,UINT32_C(0x2abf2),5); push(s,UINT32_C(0x643dc),32); }
case UINT32_C(0x2abf7): { /* call 0x28c70 */ tick(s,UINT32_C(0x2abf7),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2abfc),32);s->ip=target;return; }
case UINT32_C(0x2abfc): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2abfc),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2abff): { /* push 0x643e8 */ tick(s,UINT32_C(0x2abff),5); push(s,UINT32_C(0x643e8),32); }
case UINT32_C(0x2ac04): { /* mov ebx, dword ptr [0x69e90] */ tick(s,UINT32_C(0x2ac04),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69e90))),32)); }
case UINT32_C(0x2ac0a): { /* push ebx */ tick(s,UINT32_C(0x2ac0a),1); push(s,s->r[3],32); }
case UINT32_C(0x2ac0b): { /* push 0x643c0 */ tick(s,UINT32_C(0x2ac0b),5); push(s,UINT32_C(0x643c0),32); }
case UINT32_C(0x2ac10): { /* call 0x28c70 */ tick(s,UINT32_C(0x2ac10),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2ac15),32);s->ip=target;return; }
case UINT32_C(0x2ac15): { /* mov eax, dword ptr [0x69e90] */ tick(s,UINT32_C(0x2ac15),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e90))),32)); }
case UINT32_C(0x2ac1a): { /* mov dword ptr [0x69e88], eax */ tick(s,UINT32_C(0x2ac1a),5); wr(s,(sb(s,3)+(UINT32_C(0x69e88))),s->r[0],32); }
case UINT32_C(0x2ac1f): { /* inc eax */ tick(s,UINT32_C(0x2ac1f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2ac20): { /* add esp, 0xc */ tick(s,UINT32_C(0x2ac20),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ac23): { /* mov dword ptr [0x69e90], eax */ tick(s,UINT32_C(0x2ac23),5); wr(s,(sb(s,3)+(UINT32_C(0x69e90))),s->r[0],32); }
case UINT32_C(0x2ac28): { /* pop ebp */ tick(s,UINT32_C(0x2ac28),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2ac29): { /* pop edx */ tick(s,UINT32_C(0x2ac29),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2ac2a): { /* pop ebx */ tick(s,UINT32_C(0x2ac2a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2ac2b): { /* ret  */ tick(s,UINT32_C(0x2ac2b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ac2c): { /* push ebp */ tick(s,UINT32_C(0x2ac2c),1); push(s,s->r[5],32); }
case UINT32_C(0x2ac2d): { /* mov ebp, esp */ tick(s,UINT32_C(0x2ac2d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2ac2f): { /* mov ah, 2 */ tick(s,UINT32_C(0x2ac2f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2ac31): { /* push 0x643ec */ tick(s,UINT32_C(0x2ac31),5); push(s,UINT32_C(0x643ec),32); }
case UINT32_C(0x2ac36): { /* mov byte ptr [0x6c05c], ah */ tick(s,UINT32_C(0x2ac36),6); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2ac3c): { /* call 0x28c70 */ tick(s,UINT32_C(0x2ac3c),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2ac41),32);s->ip=target;return; }
case UINT32_C(0x2ac41): { /* add esp, 4 */ tick(s,UINT32_C(0x2ac41),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ac44): { /* pop ebp */ tick(s,UINT32_C(0x2ac44),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2ac45): { /* ret  */ tick(s,UINT32_C(0x2ac45),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ac48): { /* push ebx */ tick(s,UINT32_C(0x2ac48),1); push(s,s->r[3],32); }
case UINT32_C(0x2ac49): { /* push ecx */ tick(s,UINT32_C(0x2ac49),1); push(s,s->r[1],32); }
case UINT32_C(0x2ac4a): { /* push edx */ tick(s,UINT32_C(0x2ac4a),1); push(s,s->r[2],32); }
case UINT32_C(0x2ac4b): { /* push ebp */ tick(s,UINT32_C(0x2ac4b),1); push(s,s->r[5],32); }
case UINT32_C(0x2ac4c): { /* mov ebp, esp */ tick(s,UINT32_C(0x2ac4c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2ac4e): { /* mov ah, 3 */ tick(s,UINT32_C(0x2ac4e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2ac50): { /* push 0x643ec */ tick(s,UINT32_C(0x2ac50),5); push(s,UINT32_C(0x643ec),32); }
case UINT32_C(0x2ac55): { /* mov byte ptr [0x6c05c], ah */ tick(s,UINT32_C(0x2ac55),6); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2ac5b): { /* call 0x28c70 */ tick(s,UINT32_C(0x2ac5b),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2ac60),32);s->ip=target;return; }
case UINT32_C(0x2ac60): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2ac60),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2ac65): { /* mov edx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2ac65),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2ac6b): { /* shl eax, 2 */ tick(s,UINT32_C(0x2ac6b),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x2ac6e): { /* add eax, edx */ tick(s,UINT32_C(0x2ac6e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ac70): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x2ac70),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2ac72): { /* add esp, 4 */ tick(s,UINT32_C(0x2ac72),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ac75): { /* test edx, edx */ tick(s,UINT32_C(0x2ac75),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x2ac77): { /* jbe 0x2ac86 */ tick(s,UINT32_C(0x2ac77),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2ac86);return;} }
case UINT32_C(0x2ac79): { /* lea eax, [edx - 1] */ tick(s,UINT32_C(0x2ac79),3); s->r[0]=((UINT32_C(0xffffffff) + s->r[2])); }
case UINT32_C(0x2ac7c): { /* push eax */ tick(s,UINT32_C(0x2ac7c),1); push(s,s->r[0],32); }
case UINT32_C(0x2ac7d): { /* mov ebx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2ac7d),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2ac83): { /* push ebx */ tick(s,UINT32_C(0x2ac83),1); push(s,s->r[3],32); }
case UINT32_C(0x2ac84): { /* jmp 0x2ac8f */ tick(s,UINT32_C(0x2ac84),2); s->ip=UINT32_C(0x2ac8f);return; }
case UINT32_C(0x2ac86): { /* push 0 */ tick(s,UINT32_C(0x2ac86),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2ac88): { /* mov ecx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2ac88),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2ac8e): { /* push ecx */ tick(s,UINT32_C(0x2ac8e),1); push(s,s->r[1],32); }
case UINT32_C(0x2ac8f): { /* push 0x643b8 */ tick(s,UINT32_C(0x2ac8f),5); push(s,UINT32_C(0x643b8),32); }
case UINT32_C(0x2ac94): { /* call 0x28c70 */ tick(s,UINT32_C(0x2ac94),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2ac99),32);s->ip=target;return; }
case UINT32_C(0x2ac99): { /* add esp, 0xc */ tick(s,UINT32_C(0x2ac99),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ac9c): { /* pop ebp */ tick(s,UINT32_C(0x2ac9c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2ac9d): { /* pop edx */ tick(s,UINT32_C(0x2ac9d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2ac9e): { /* pop ecx */ tick(s,UINT32_C(0x2ac9e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2ac9f): { /* pop ebx */ tick(s,UINT32_C(0x2ac9f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2aca0): { /* ret  */ tick(s,UINT32_C(0x2aca0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2acfc): { /* push ebx */ tick(s,UINT32_C(0x2acfc),1); push(s,s->r[3],32); }
case UINT32_C(0x2acfd): { /* push ecx */ tick(s,UINT32_C(0x2acfd),1); push(s,s->r[1],32); }
case UINT32_C(0x2acfe): { /* push edx */ tick(s,UINT32_C(0x2acfe),1); push(s,s->r[2],32); }
case UINT32_C(0x2acff): { /* push esi */ tick(s,UINT32_C(0x2acff),1); push(s,s->r[6],32); }
case UINT32_C(0x2ad00): { /* push ebp */ tick(s,UINT32_C(0x2ad00),1); push(s,s->r[5],32); }
case UINT32_C(0x2ad01): { /* mov ebp, esp */ tick(s,UINT32_C(0x2ad01),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2ad03): { /* mov edx, eax */ tick(s,UINT32_C(0x2ad03),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2ad05): { /* mov ah, 8 */ tick(s,UINT32_C(0x2ad05),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2ad07): { /* mov ecx, dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x2ad07),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32)); }
case UINT32_C(0x2ad0d): { /* mov ebx, edx */ tick(s,UINT32_C(0x2ad0d),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x2ad0f): { /* mov byte ptr [0x6c05c], ah */ tick(s,UINT32_C(0x2ad0f),6); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2ad15): { /* xor eax, eax */ tick(s,UINT32_C(0x2ad15),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ad17): { /* sub ebx, ecx */ tick(s,UINT32_C(0x2ad17),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2ad19): { /* mov al, byte ptr [edx + 2] */ tick(s,UINT32_C(0x2ad19),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ad1c): { /* mov ecx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x2ad1c),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x2ad22): { /* shl eax, 2 */ tick(s,UINT32_C(0x2ad22),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x2ad25): { /* add eax, ecx */ tick(s,UINT32_C(0x2ad25),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ad27): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2ad27),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2ad29): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x2ad29),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2ad2b): { /* mov cx, word ptr [edx] */ tick(s,UINT32_C(0x2ad2b),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ad2e): { /* add eax, ecx */ tick(s,UINT32_C(0x2ad2e),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ad30): { /* sar ebx, 4 */ tick(s,UINT32_C(0x2ad30),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2ad33): { /* push eax */ tick(s,UINT32_C(0x2ad33),1); push(s,s->r[0],32); }
case UINT32_C(0x2ad34): { /* add ebx, 0x22 */ tick(s,UINT32_C(0x2ad34),3); uint32_t a=s->r[3],b=UINT32_C(0x22),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2ad37): { /* push ebx */ tick(s,UINT32_C(0x2ad37),1); push(s,s->r[3],32); }
case UINT32_C(0x2ad38): { /* push 0x643f0 */ tick(s,UINT32_C(0x2ad38),5); push(s,UINT32_C(0x643f0),32); }
case UINT32_C(0x2ad3d): { /* call 0x28c70 */ tick(s,UINT32_C(0x2ad3d),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2ad42),32);s->ip=target;return; }
case UINT32_C(0x2ad42): { /* add esp, 0xc */ tick(s,UINT32_C(0x2ad42),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ad45): { /* push ebx */ tick(s,UINT32_C(0x2ad45),1); push(s,s->r[3],32); }
case UINT32_C(0x2ad46): { /* push 0x643fc */ tick(s,UINT32_C(0x2ad46),5); push(s,UINT32_C(0x643fc),32); }
case UINT32_C(0x2ad4b): { /* call 0x28c70 */ tick(s,UINT32_C(0x2ad4b),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2ad50),32);s->ip=target;return; }
case UINT32_C(0x2ad50): { /* add esp, 8 */ tick(s,UINT32_C(0x2ad50),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ad53): { /* mov esi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2ad53),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x2ad56): { /* push esi */ tick(s,UINT32_C(0x2ad56),1); push(s,s->r[6],32); }
case UINT32_C(0x2ad57): { /* push ebx */ tick(s,UINT32_C(0x2ad57),1); push(s,s->r[3],32); }
case UINT32_C(0x2ad58): { /* push 0x64408 */ tick(s,UINT32_C(0x2ad58),5); push(s,UINT32_C(0x64408),32); }
case UINT32_C(0x2ad5d): { /* call 0x28c70 */ tick(s,UINT32_C(0x2ad5d),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2ad62),32);s->ip=target;return; }
case UINT32_C(0x2ad62): { /* add esp, 0xc */ tick(s,UINT32_C(0x2ad62),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ad65): { /* pop ebp */ tick(s,UINT32_C(0x2ad65),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2ad66): { /* pop esi */ tick(s,UINT32_C(0x2ad66),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2ad67): { /* pop edx */ tick(s,UINT32_C(0x2ad67),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2ad68): { /* pop ecx */ tick(s,UINT32_C(0x2ad68),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2ad69): { /* pop ebx */ tick(s,UINT32_C(0x2ad69),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2ad6a): { /* ret  */ tick(s,UINT32_C(0x2ad6a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ad6c): { /* push ebx */ tick(s,UINT32_C(0x2ad6c),1); push(s,s->r[3],32); }
case UINT32_C(0x2ad6d): { /* push ecx */ tick(s,UINT32_C(0x2ad6d),1); push(s,s->r[1],32); }
case UINT32_C(0x2ad6e): { /* push edx */ tick(s,UINT32_C(0x2ad6e),1); push(s,s->r[2],32); }
case UINT32_C(0x2ad6f): { /* push esi */ tick(s,UINT32_C(0x2ad6f),1); push(s,s->r[6],32); }
case UINT32_C(0x2ad70): { /* push edi */ tick(s,UINT32_C(0x2ad70),1); push(s,s->r[7],32); }
case UINT32_C(0x2ad71): { /* push ebp */ tick(s,UINT32_C(0x2ad71),1); push(s,s->r[5],32); }
case UINT32_C(0x2ad72): { /* mov ebp, esp */ tick(s,UINT32_C(0x2ad72),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2ad74): { /* mov edx, eax */ tick(s,UINT32_C(0x2ad74),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2ad76): { /* mov ah, 8 */ tick(s,UINT32_C(0x2ad76),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2ad78): { /* mov ecx, dword ptr [0x6c3ec] */ tick(s,UINT32_C(0x2ad78),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ec))),32)); }
case UINT32_C(0x2ad7e): { /* mov esi, dword ptr [0x6c3d8] */ tick(s,UINT32_C(0x2ad7e),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3d8))),32)); }
case UINT32_C(0x2ad84): { /* mov ebx, edx */ tick(s,UINT32_C(0x2ad84),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x2ad86): { /* mov byte ptr [0x6c05c], ah */ tick(s,UINT32_C(0x2ad86),6); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2ad8c): { /* xor eax, eax */ tick(s,UINT32_C(0x2ad8c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ad8e): { /* sub ebx, ecx */ tick(s,UINT32_C(0x2ad8e),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2ad90): { /* mov al, byte ptr [edx + 2] */ tick(s,UINT32_C(0x2ad90),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ad93): { /* mov ecx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x2ad93),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x2ad99): { /* shl eax, 2 */ tick(s,UINT32_C(0x2ad99),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x2ad9c): { /* mov edi, dword ptr [0x69898] */ tick(s,UINT32_C(0x2ad9c),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x69898))),32)); }
case UINT32_C(0x2ada2): { /* add eax, ecx */ tick(s,UINT32_C(0x2ada2),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ada4): { /* sar ebx, 4 */ tick(s,UINT32_C(0x2ada4),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2ada7): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2ada7),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2ada9): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x2ada9),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2adab): { /* mov cx, word ptr [edx] */ tick(s,UINT32_C(0x2adab),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2adae): { /* add ebx, esi */ tick(s,UINT32_C(0x2adae),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2adb0): { /* add eax, ecx */ tick(s,UINT32_C(0x2adb0),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2adb2): { /* add ebx, edi */ tick(s,UINT32_C(0x2adb2),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2adb4): { /* push eax */ tick(s,UINT32_C(0x2adb4),1); push(s,s->r[0],32); }
case UINT32_C(0x2adb5): { /* add ebx, 0x24 */ tick(s,UINT32_C(0x2adb5),3); uint32_t a=s->r[3],b=UINT32_C(0x24),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2adb8): { /* push ebx */ tick(s,UINT32_C(0x2adb8),1); push(s,s->r[3],32); }
case UINT32_C(0x2adb9): { /* push 0x64414 */ tick(s,UINT32_C(0x2adb9),5); push(s,UINT32_C(0x64414),32); }
case UINT32_C(0x2adbe): { /* call 0x28c70 */ tick(s,UINT32_C(0x2adbe),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2adc3),32);s->ip=target;return; }
case UINT32_C(0x2adc3): { /* add esp, 0xc */ tick(s,UINT32_C(0x2adc3),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2adc6): { /* push 8 */ tick(s,UINT32_C(0x2adc6),2); push(s,UINT32_C(0x8),32); }
case UINT32_C(0x2adc8): { /* push 0xf */ tick(s,UINT32_C(0x2adc8),2); push(s,UINT32_C(0xf),32); }
case UINT32_C(0x2adca): { /* push ebx */ tick(s,UINT32_C(0x2adca),1); push(s,s->r[3],32); }
case UINT32_C(0x2adcb): { /* push 0x64420 */ tick(s,UINT32_C(0x2adcb),5); push(s,UINT32_C(0x64420),32); }
case UINT32_C(0x2add0): { /* call 0x28c70 */ tick(s,UINT32_C(0x2add0),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2add5),32);s->ip=target;return; }
case UINT32_C(0x2add5): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2add5),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2add8): { /* push ebx */ tick(s,UINT32_C(0x2add8),1); push(s,s->r[3],32); }
case UINT32_C(0x2add9): { /* push 0x49 */ tick(s,UINT32_C(0x2add9),2); push(s,UINT32_C(0x49),32); }
case UINT32_C(0x2addb): { /* push 0x643d4 */ tick(s,UINT32_C(0x2addb),5); push(s,UINT32_C(0x643d4),32); }
case UINT32_C(0x2ade0): { /* call 0x28c70 */ tick(s,UINT32_C(0x2ade0),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2ade5),32);s->ip=target;return; }
case UINT32_C(0x2ade5): { /* add esp, 0xc */ tick(s,UINT32_C(0x2ade5),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ade8): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x2ade8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x2adeb): { /* push eax */ tick(s,UINT32_C(0x2adeb),1); push(s,s->r[0],32); }
case UINT32_C(0x2adec): { /* mov edx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2adec),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2adf2): { /* push edx */ tick(s,UINT32_C(0x2adf2),1); push(s,s->r[2],32); }
case UINT32_C(0x2adf3): { /* push 0x643b8 */ tick(s,UINT32_C(0x2adf3),5); push(s,UINT32_C(0x643b8),32); }
case UINT32_C(0x2adf8): { /* call 0x28c70 */ tick(s,UINT32_C(0x2adf8),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2adfd),32);s->ip=target;return; }
case UINT32_C(0x2adfd): { /* add esp, 0xc */ tick(s,UINT32_C(0x2adfd),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ae00): { /* pop ebp */ tick(s,UINT32_C(0x2ae00),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2ae01): { /* pop edi */ tick(s,UINT32_C(0x2ae01),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2ae02): { /* pop esi */ tick(s,UINT32_C(0x2ae02),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2ae03): { /* pop edx */ tick(s,UINT32_C(0x2ae03),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2ae04): { /* pop ecx */ tick(s,UINT32_C(0x2ae04),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2ae05): { /* pop ebx */ tick(s,UINT32_C(0x2ae05),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2ae06): { /* ret  */ tick(s,UINT32_C(0x2ae06),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ae08): { /* push ebx */ tick(s,UINT32_C(0x2ae08),1); push(s,s->r[3],32); }
case UINT32_C(0x2ae09): { /* push ecx */ tick(s,UINT32_C(0x2ae09),1); push(s,s->r[1],32); }
case UINT32_C(0x2ae0a): { /* push esi */ tick(s,UINT32_C(0x2ae0a),1); push(s,s->r[6],32); }
case UINT32_C(0x2ae0b): { /* push edi */ tick(s,UINT32_C(0x2ae0b),1); push(s,s->r[7],32); }
case UINT32_C(0x2ae0c): { /* push ebp */ tick(s,UINT32_C(0x2ae0c),1); push(s,s->r[5],32); }
case UINT32_C(0x2ae0d): { /* mov ebp, esp */ tick(s,UINT32_C(0x2ae0d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2ae0f): { /* mov ebx, eax */ tick(s,UINT32_C(0x2ae0f),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2ae11): { /* mov ah, 8 */ tick(s,UINT32_C(0x2ae11),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2ae13): { /* mov esi, dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x2ae13),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32)); }
case UINT32_C(0x2ae19): { /* mov ecx, ebx */ tick(s,UINT32_C(0x2ae19),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x2ae1b): { /* mov byte ptr [0x6c05c], ah */ tick(s,UINT32_C(0x2ae1b),6); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2ae21): { /* xor eax, eax */ tick(s,UINT32_C(0x2ae21),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ae23): { /* sub ecx, esi */ tick(s,UINT32_C(0x2ae23),2); uint32_t a=s->r[1],b=s->r[6],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2ae25): { /* mov al, byte ptr [ebx + 2] */ tick(s,UINT32_C(0x2ae25),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ae28): { /* mov esi, dword ptr [0x6c408] */ tick(s,UINT32_C(0x2ae28),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x2ae2e): { /* shl eax, 2 */ tick(s,UINT32_C(0x2ae2e),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x2ae31): { /* add eax, esi */ tick(s,UINT32_C(0x2ae31),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ae33): { /* xor esi, esi */ tick(s,UINT32_C(0x2ae33),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2ae35): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x2ae35),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2ae37): { /* mov si, word ptr [ebx] */ tick(s,UINT32_C(0x2ae37),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ae3a): { /* add eax, esi */ tick(s,UINT32_C(0x2ae3a),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ae3c): { /* sar ecx, 4 */ tick(s,UINT32_C(0x2ae3c),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x4),32);s->r[1]=(v); }
case UINT32_C(0x2ae3f): { /* push eax */ tick(s,UINT32_C(0x2ae3f),1); push(s,s->r[0],32); }
case UINT32_C(0x2ae40): { /* add ecx, 0x22 */ tick(s,UINT32_C(0x2ae40),3); uint32_t a=s->r[1],b=UINT32_C(0x22),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2ae43): { /* push ecx */ tick(s,UINT32_C(0x2ae43),1); push(s,s->r[1],32); }
case UINT32_C(0x2ae44): { /* push 0x64414 */ tick(s,UINT32_C(0x2ae44),5); push(s,UINT32_C(0x64414),32); }
case UINT32_C(0x2ae49): { /* call 0x28c70 */ tick(s,UINT32_C(0x2ae49),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2ae4e),32);s->ip=target;return; }
case UINT32_C(0x2ae4e): { /* add esp, 0xc */ tick(s,UINT32_C(0x2ae4e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ae51): { /* and edx, 0xff */ tick(s,UINT32_C(0x2ae51),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2ae57): { /* mov eax, edx */ tick(s,UINT32_C(0x2ae57),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2ae59): { /* call 0x2a72c */ tick(s,UINT32_C(0x2ae59),5); uint32_t target=UINT32_C(0x2a72c);push(s,UINT32_C(0x2ae5e),32);s->ip=target;return; }
case UINT32_C(0x2ae5e): { /* movzx esi, al */ tick(s,UINT32_C(0x2ae5e),3); s->r[6]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x2ae61): { /* mov eax, edx */ tick(s,UINT32_C(0x2ae61),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2ae63): { /* call 0x2a768 */ tick(s,UINT32_C(0x2ae63),5); uint32_t target=UINT32_C(0x2a768);push(s,UINT32_C(0x2ae68),32);s->ip=target;return; }
case UINT32_C(0x2ae68): { /* movzx edi, al */ tick(s,UINT32_C(0x2ae68),3); s->r[7]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x2ae6b): { /* test edi, edi */ tick(s,UINT32_C(0x2ae6b),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x2ae6d): { /* je 0x2ae78 */ tick(s,UINT32_C(0x2ae6d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ae78);return;} }
case UINT32_C(0x2ae6f): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x2ae6f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x2ae72): { /* xor edx, edx */ tick(s,UINT32_C(0x2ae72),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2ae74): { /* div edi */ tick(s,UINT32_C(0x2ae74),2); divide_guest(s,s->r[7],32,0); }
case UINT32_C(0x2ae76): { /* jmp 0x2ae7d */ tick(s,UINT32_C(0x2ae76),2); s->ip=UINT32_C(0x2ae7d);return; }
case UINT32_C(0x2ae78): { /* mov eax, 1 */ tick(s,UINT32_C(0x2ae78),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x2ae7d): { /* test esi, esi */ tick(s,UINT32_C(0x2ae7d),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x2ae7f): { /* je 0x2ae99 */ tick(s,UINT32_C(0x2ae7f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ae99);return;} }
case UINT32_C(0x2ae81): { /* test eax, eax */ tick(s,UINT32_C(0x2ae81),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2ae83): { /* je 0x2ae99 */ tick(s,UINT32_C(0x2ae83),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ae99);return;} }
case UINT32_C(0x2ae85): { /* push eax */ tick(s,UINT32_C(0x2ae85),1); push(s,s->r[0],32); }
case UINT32_C(0x2ae86): { /* push 8 */ tick(s,UINT32_C(0x2ae86),2); push(s,UINT32_C(0x8),32); }
case UINT32_C(0x2ae88): { /* push esi */ tick(s,UINT32_C(0x2ae88),1); push(s,s->r[6],32); }
case UINT32_C(0x2ae89): { /* push ecx */ tick(s,UINT32_C(0x2ae89),1); push(s,s->r[1],32); }
case UINT32_C(0x2ae8a): { /* push 0x6442c */ tick(s,UINT32_C(0x2ae8a),5); push(s,UINT32_C(0x6442c),32); }
case UINT32_C(0x2ae8f): { /* call 0x28c70 */ tick(s,UINT32_C(0x2ae8f),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2ae94),32);s->ip=target;return; }
case UINT32_C(0x2ae94): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2ae94),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ae97): { /* jmp 0x2aeaa */ tick(s,UINT32_C(0x2ae97),2); s->ip=UINT32_C(0x2aeaa);return; }
case UINT32_C(0x2ae99): { /* push 8 */ tick(s,UINT32_C(0x2ae99),2); push(s,UINT32_C(0x8),32); }
case UINT32_C(0x2ae9b): { /* push esi */ tick(s,UINT32_C(0x2ae9b),1); push(s,s->r[6],32); }
case UINT32_C(0x2ae9c): { /* push ecx */ tick(s,UINT32_C(0x2ae9c),1); push(s,s->r[1],32); }
case UINT32_C(0x2ae9d): { /* push 0x64420 */ tick(s,UINT32_C(0x2ae9d),5); push(s,UINT32_C(0x64420),32); }
case UINT32_C(0x2aea2): { /* call 0x28c70 */ tick(s,UINT32_C(0x2aea2),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2aea7),32);s->ip=target;return; }
case UINT32_C(0x2aea7): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2aea7),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aeaa): { /* push ecx */ tick(s,UINT32_C(0x2aeaa),1); push(s,s->r[1],32); }
case UINT32_C(0x2aeab): { /* push 0x49 */ tick(s,UINT32_C(0x2aeab),2); push(s,UINT32_C(0x49),32); }
case UINT32_C(0x2aead): { /* push 0x643d4 */ tick(s,UINT32_C(0x2aead),5); push(s,UINT32_C(0x643d4),32); }
case UINT32_C(0x2aeb2): { /* call 0x28c70 */ tick(s,UINT32_C(0x2aeb2),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2aeb7),32);s->ip=target;return; }
case UINT32_C(0x2aeb7): { /* add esp, 0xc */ tick(s,UINT32_C(0x2aeb7),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aeba): { /* mov eax, ebx */ tick(s,UINT32_C(0x2aeba),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2aebc): { /* call 0x142fc */ tick(s,UINT32_C(0x2aebc),5); uint32_t target=UINT32_C(0x142fc);push(s,UINT32_C(0x2aec1),32);s->ip=target;return; }
case UINT32_C(0x2aec1): { /* sub ebx, dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x2aec1),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2aec7): { /* mov edx, dword ptr [0x6bbc4] */ tick(s,UINT32_C(0x2aec7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbc4))),32)); }
case UINT32_C(0x2aecd): { /* sar ebx, 4 */ tick(s,UINT32_C(0x2aecd),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2aed0): { /* mov ecx, dword ptr [edx + ebx*4] */ tick(s,UINT32_C(0x2aed0),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 4u))),32)); }
case UINT32_C(0x2aed3): { /* push ecx */ tick(s,UINT32_C(0x2aed3),1); push(s,s->r[1],32); }
case UINT32_C(0x2aed4): { /* push eax */ tick(s,UINT32_C(0x2aed4),1); push(s,s->r[0],32); }
case UINT32_C(0x2aed5): { /* push 0x643b8 */ tick(s,UINT32_C(0x2aed5),5); push(s,UINT32_C(0x643b8),32); }
case UINT32_C(0x2aeda): { /* call 0x28c70 */ tick(s,UINT32_C(0x2aeda),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2aedf),32);s->ip=target;return; }
case UINT32_C(0x2aedf): { /* add esp, 0xc */ tick(s,UINT32_C(0x2aedf),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aee2): { /* pop ebp */ tick(s,UINT32_C(0x2aee2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2aee3): { /* pop edi */ tick(s,UINT32_C(0x2aee3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2aee4): { /* pop esi */ tick(s,UINT32_C(0x2aee4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2aee5): { /* pop ecx */ tick(s,UINT32_C(0x2aee5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2aee6): { /* pop ebx */ tick(s,UINT32_C(0x2aee6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2aee7): { /* ret  */ tick(s,UINT32_C(0x2aee7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2aee8): { /* push ebx */ tick(s,UINT32_C(0x2aee8),1); push(s,s->r[3],32); }
case UINT32_C(0x2aee9): { /* push edx */ tick(s,UINT32_C(0x2aee9),1); push(s,s->r[2],32); }
case UINT32_C(0x2aeea): { /* push ebp */ tick(s,UINT32_C(0x2aeea),1); push(s,s->r[5],32); }
case UINT32_C(0x2aeeb): { /* mov ebp, esp */ tick(s,UINT32_C(0x2aeeb),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2aeed): { /* sub esp, 0x50 */ tick(s,UINT32_C(0x2aeed),3); uint32_t a=s->r[4],b=UINT32_C(0x50),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aef0): { /* mov edx, eax */ tick(s,UINT32_C(0x2aef0),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2aef2): { /* mov byte ptr [0x6c05c], 8 */ tick(s,UINT32_C(0x2aef2),7); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),UINT32_C(0x8),8); }
case UINT32_C(0x2aef9): { /* mov eax, dword ptr [0x6c3d8] */ tick(s,UINT32_C(0x2aef9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3d8))),32)); }
case UINT32_C(0x2aefe): { /* mov ebx, dword ptr [0x69898] */ tick(s,UINT32_C(0x2aefe),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69898))),32)); }
case UINT32_C(0x2af04): { /* add eax, edx */ tick(s,UINT32_C(0x2af04),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2af06): { /* add eax, ebx */ tick(s,UINT32_C(0x2af06),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2af08): { /* lea ebx, [eax + 0x26] */ tick(s,UINT32_C(0x2af08),3); s->r[3]=((UINT32_C(0x26) + s->r[0])); }
case UINT32_C(0x2af0b): { /* mov ax, word ptr [0x6443c] */ tick(s,UINT32_C(0x2af0b),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6443c))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2af11): { /* mov edx, dword ptr [edx*4 + 0x67294] */ tick(s,UINT32_C(0x2af11),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x67294) + (s->r[2] * 4u))),32)); }
case UINT32_C(0x2af18): { /* mov word ptr [ebp - 0x50], ax */ tick(s,UINT32_C(0x2af18),4); wr(s,(sb(s,2)+(UINT32_C(0xffffffb0) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2af1c): { /* lea eax, [ebp - 0x50] */ tick(s,UINT32_C(0x2af1c),3); s->r[0]=((UINT32_C(0xffffffb0) + s->r[5])); }
case UINT32_C(0x2af1f): { /* call 0x540dd */ tick(s,UINT32_C(0x2af1f),5); uint32_t target=UINT32_C(0x540dd);push(s,UINT32_C(0x2af24),32);s->ip=target;return; }
case UINT32_C(0x2af24): { /* lea eax, [ebp - 0x50] */ tick(s,UINT32_C(0x2af24),3); s->r[0]=((UINT32_C(0xffffffb0) + s->r[5])); }
case UINT32_C(0x2af27): { /* push eax */ tick(s,UINT32_C(0x2af27),1); push(s,s->r[0],32); }
case UINT32_C(0x2af28): { /* push ebx */ tick(s,UINT32_C(0x2af28),1); push(s,s->r[3],32); }
case UINT32_C(0x2af29): { /* push 0x643f0 */ tick(s,UINT32_C(0x2af29),5); push(s,UINT32_C(0x643f0),32); }
case UINT32_C(0x2af2e): { /* call 0x28c70 */ tick(s,UINT32_C(0x2af2e),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2af33),32);s->ip=target;return; }
case UINT32_C(0x2af33): { /* add esp, 0xc */ tick(s,UINT32_C(0x2af33),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2af36): { /* mov esp, ebp */ tick(s,UINT32_C(0x2af36),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2af38): { /* pop ebp */ tick(s,UINT32_C(0x2af38),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2af39): { /* pop edx */ tick(s,UINT32_C(0x2af39),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2af3a): { /* pop ebx */ tick(s,UINT32_C(0x2af3a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2af3b): { /* ret  */ tick(s,UINT32_C(0x2af3b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2af3c): { /* push ebx */ tick(s,UINT32_C(0x2af3c),1); push(s,s->r[3],32); }
case UINT32_C(0x2af3d): { /* push ecx */ tick(s,UINT32_C(0x2af3d),1); push(s,s->r[1],32); }
case UINT32_C(0x2af3e): { /* push edx */ tick(s,UINT32_C(0x2af3e),1); push(s,s->r[2],32); }
case UINT32_C(0x2af3f): { /* push ebp */ tick(s,UINT32_C(0x2af3f),1); push(s,s->r[5],32); }
case UINT32_C(0x2af40): { /* mov ebp, esp */ tick(s,UINT32_C(0x2af40),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2af42): { /* mov dl, 8 */ tick(s,UINT32_C(0x2af42),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2af44): { /* mov ebx, dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x2af44),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32)); }
case UINT32_C(0x2af4a): { /* mov byte ptr [0x6c05c], dl */ tick(s,UINT32_C(0x2af4a),6); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2af50): { /* mov edx, eax */ tick(s,UINT32_C(0x2af50),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2af52): { /* sub edx, ebx */ tick(s,UINT32_C(0x2af52),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2af54): { /* sar edx, 4 */ tick(s,UINT32_C(0x2af54),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2af57): { /* lea ecx, [edx + 0x22] */ tick(s,UINT32_C(0x2af57),3); s->r[1]=((UINT32_C(0x22) + s->r[2])); }
case UINT32_C(0x2af5a): { /* xor edx, edx */ tick(s,UINT32_C(0x2af5a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2af5c): { /* mov dl, byte ptr [eax + 2] */ tick(s,UINT32_C(0x2af5c),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2af5f): { /* mov ebx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x2af5f),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x2af65): { /* shl edx, 2 */ tick(s,UINT32_C(0x2af65),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x2af68): { /* add edx, ebx */ tick(s,UINT32_C(0x2af68),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2af6a): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2af6a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2af6c): { /* mov bx, word ptr [eax] */ tick(s,UINT32_C(0x2af6c),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2af6f): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x2af6f),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x2af71): { /* add eax, ebx */ tick(s,UINT32_C(0x2af71),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2af73): { /* push eax */ tick(s,UINT32_C(0x2af73),1); push(s,s->r[0],32); }
case UINT32_C(0x2af74): { /* push ecx */ tick(s,UINT32_C(0x2af74),1); push(s,s->r[1],32); }
case UINT32_C(0x2af75): { /* push 0x643f0 */ tick(s,UINT32_C(0x2af75),5); push(s,UINT32_C(0x643f0),32); }
case UINT32_C(0x2af7a): { /* call 0x28c70 */ tick(s,UINT32_C(0x2af7a),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2af7f),32);s->ip=target;return; }
case UINT32_C(0x2af7f): { /* add esp, 0xc */ tick(s,UINT32_C(0x2af7f),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2af82): { /* pop ebp */ tick(s,UINT32_C(0x2af82),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2af83): { /* pop edx */ tick(s,UINT32_C(0x2af83),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2af84): { /* pop ecx */ tick(s,UINT32_C(0x2af84),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2af85): { /* pop ebx */ tick(s,UINT32_C(0x2af85),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2af86): { /* ret  */ tick(s,UINT32_C(0x2af86),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2af88): { /* push ebx */ tick(s,UINT32_C(0x2af88),1); push(s,s->r[3],32); }
case UINT32_C(0x2af89): { /* push ecx */ tick(s,UINT32_C(0x2af89),1); push(s,s->r[1],32); }
case UINT32_C(0x2af8a): { /* push edx */ tick(s,UINT32_C(0x2af8a),1); push(s,s->r[2],32); }
case UINT32_C(0x2af8b): { /* push ebp */ tick(s,UINT32_C(0x2af8b),1); push(s,s->r[5],32); }
case UINT32_C(0x2af8c): { /* mov ebp, esp */ tick(s,UINT32_C(0x2af8c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2af8e): { /* mov byte ptr [0x6c05c], 8 */ tick(s,UINT32_C(0x2af8e),7); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),UINT32_C(0x8),8); }
case UINT32_C(0x2af95): { /* mov edx, dword ptr [eax + 6] */ tick(s,UINT32_C(0x2af95),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32)); }
case UINT32_C(0x2af98): { /* mov ebx, dword ptr [0x6c3d8] */ tick(s,UINT32_C(0x2af98),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3d8))),32)); }
case UINT32_C(0x2af9e): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x2af9e),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x2afa1): { /* add edx, ebx */ tick(s,UINT32_C(0x2afa1),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2afa3): { /* lea ecx, [edx + 0x23] */ tick(s,UINT32_C(0x2afa3),3); s->r[1]=((UINT32_C(0x23) + s->r[2])); }
case UINT32_C(0x2afa6): { /* xor edx, edx */ tick(s,UINT32_C(0x2afa6),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2afa8): { /* mov dl, byte ptr [eax + 2] */ tick(s,UINT32_C(0x2afa8),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2afab): { /* mov ebx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x2afab),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x2afb1): { /* shl edx, 2 */ tick(s,UINT32_C(0x2afb1),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x2afb4): { /* add edx, ebx */ tick(s,UINT32_C(0x2afb4),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2afb6): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2afb6),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2afb8): { /* mov bx, word ptr [eax] */ tick(s,UINT32_C(0x2afb8),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2afbb): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x2afbb),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x2afbd): { /* add eax, ebx */ tick(s,UINT32_C(0x2afbd),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2afbf): { /* push eax */ tick(s,UINT32_C(0x2afbf),1); push(s,s->r[0],32); }
case UINT32_C(0x2afc0): { /* push ecx */ tick(s,UINT32_C(0x2afc0),1); push(s,s->r[1],32); }
case UINT32_C(0x2afc1): { /* push 0x643f0 */ tick(s,UINT32_C(0x2afc1),5); push(s,UINT32_C(0x643f0),32); }
case UINT32_C(0x2afc6): { /* call 0x28c70 */ tick(s,UINT32_C(0x2afc6),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2afcb),32);s->ip=target;return; }
case UINT32_C(0x2afcb): { /* add esp, 0xc */ tick(s,UINT32_C(0x2afcb),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2afce): { /* pop ebp */ tick(s,UINT32_C(0x2afce),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2afcf): { /* pop edx */ tick(s,UINT32_C(0x2afcf),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2afd0): { /* pop ecx */ tick(s,UINT32_C(0x2afd0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2afd1): { /* pop ebx */ tick(s,UINT32_C(0x2afd1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2afd2): { /* ret  */ tick(s,UINT32_C(0x2afd2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2afd4): { /* push ecx */ tick(s,UINT32_C(0x2afd4),1); push(s,s->r[1],32); }
case UINT32_C(0x2afd5): { /* push esi */ tick(s,UINT32_C(0x2afd5),1); push(s,s->r[6],32); }
case UINT32_C(0x2afd6): { /* push ebp */ tick(s,UINT32_C(0x2afd6),1); push(s,s->r[5],32); }
case UINT32_C(0x2afd7): { /* mov ebp, esp */ tick(s,UINT32_C(0x2afd7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2afd9): { /* mov ecx, eax */ tick(s,UINT32_C(0x2afd9),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x2afdb): { /* push 0x643e8 */ tick(s,UINT32_C(0x2afdb),5); push(s,UINT32_C(0x643e8),32); }
case UINT32_C(0x2afe0): { /* mov esi, dword ptr [0x69e90] */ tick(s,UINT32_C(0x2afe0),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x69e90))),32)); }
case UINT32_C(0x2afe6): { /* push esi */ tick(s,UINT32_C(0x2afe6),1); push(s,s->r[6],32); }
case UINT32_C(0x2afe7): { /* mov ah, 1 */ tick(s,UINT32_C(0x2afe7),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2afe9): { /* push 0x643c0 */ tick(s,UINT32_C(0x2afe9),5); push(s,UINT32_C(0x643c0),32); }
case UINT32_C(0x2afee): { /* mov byte ptr [0x6c05c], ah */ tick(s,UINT32_C(0x2afee),6); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2aff4): { /* call 0x28c70 */ tick(s,UINT32_C(0x2aff4),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2aff9),32);s->ip=target;return; }
case UINT32_C(0x2aff9): { /* add esp, 0xc */ tick(s,UINT32_C(0x2aff9),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2affc): { /* push 0x40 */ tick(s,UINT32_C(0x2affc),2); push(s,UINT32_C(0x40),32); }
case UINT32_C(0x2affe): { /* push 0 */ tick(s,UINT32_C(0x2affe),2); push(s,UINT32_C(0x0),32); }
s->ip=UINT32_C(0x2b000);return;
default: fail(s,"untranslated instruction address"); }}
