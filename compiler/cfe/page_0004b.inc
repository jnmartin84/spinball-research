static void page_4b(CPU *s) { switch(s->ip) {
case UINT32_C(0x4b000): { /* test ah, ah */ tick(s,UINT32_C(0x4b000),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b002): { /* je 0x4b012 */ tick(s,UINT32_C(0x4b002),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b012);return;} }
case UINT32_C(0x4b004): { /* lodsw ax, word ptr [esi] */ tick(s,UINT32_C(0x4b004),2); stringop(s,2,16,0,3,32); }
case UINT32_C(0x4b006): { /* test al, al */ tick(s,UINT32_C(0x4b006),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b008): { /* je 0x4b011 */ tick(s,UINT32_C(0x4b008),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b011);return;} }
case UINT32_C(0x4b00a): { /* stosw word ptr es:[edi], ax */ tick(s,UINT32_C(0x4b00a),2); stringop(s,1,16,0,3,32); }
case UINT32_C(0x4b00c): { /* test ah, ah */ tick(s,UINT32_C(0x4b00c),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b00e): { /* jne 0x4aff8 */ tick(s,UINT32_C(0x4b00e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4aff8);return;} }
case UINT32_C(0x4b010): { /* test al, 0xaa */ tick(s,UINT32_C(0x4b010),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xaa),v=alu(s,4,a,b,8); }
s->ip=UINT32_C(0x4b012);return;
case UINT32_C(0x4b011): { /* stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x4b011),1); stringop(s,1,8,0,3,32); }
case UINT32_C(0x4b012): { /* pop edi */ tick(s,UINT32_C(0x4b012),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4b013): { /* pop es */ tick(s,UINT32_C(0x4b013),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4b014): { /* mov eax, edi */ tick(s,UINT32_C(0x4b014),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x4b016): { /* pop ebp */ tick(s,UINT32_C(0x4b016),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b017): { /* pop edi */ tick(s,UINT32_C(0x4b017),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4b018): { /* pop esi */ tick(s,UINT32_C(0x4b018),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4b019): { /* ret  */ tick(s,UINT32_C(0x4b019),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b01a): { /* push ebx */ tick(s,UINT32_C(0x4b01a),1); push(s,s->r[3],32); }
case UINT32_C(0x4b01b): { /* push ebp */ tick(s,UINT32_C(0x4b01b),1); push(s,s->r[5],32); }
case UINT32_C(0x4b01c): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b01c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b01e): { /* mov eax, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4b01e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4b021): { /* mov cl, byte ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4b021),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b024): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4b024),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4b026): { /* cmp cl, byte ptr [eax] */ tick(s,UINT32_C(0x4b026),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b028): { /* jne 0x4b02c */ tick(s,UINT32_C(0x4b028),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b02c);return;} }
case UINT32_C(0x4b02a): { /* mov ebx, eax */ tick(s,UINT32_C(0x4b02a),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4b02c): { /* mov edx, eax */ tick(s,UINT32_C(0x4b02c),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4b02e): { /* inc eax */ tick(s,UINT32_C(0x4b02e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4b02f): { /* cmp byte ptr [edx], 0 */ tick(s,UINT32_C(0x4b02f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b032): { /* jne 0x4b026 */ tick(s,UINT32_C(0x4b032),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b026);return;} }
case UINT32_C(0x4b034): { /* mov eax, ebx */ tick(s,UINT32_C(0x4b034),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4b036): { /* pop ebp */ tick(s,UINT32_C(0x4b036),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b037): { /* pop ebx */ tick(s,UINT32_C(0x4b037),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4b038): { /* ret  */ tick(s,UINT32_C(0x4b038),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b039): { /* push esi */ tick(s,UINT32_C(0x4b039),1); push(s,s->r[6],32); }
case UINT32_C(0x4b03a): { /* push ebp */ tick(s,UINT32_C(0x4b03a),1); push(s,s->r[5],32); }
case UINT32_C(0x4b03b): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b03b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b03d): { /* sub esp, 0x90 */ tick(s,UINT32_C(0x4b03d),6); uint32_t a=s->r[4],b=UINT32_C(0x90),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b043): { /* sub ebp, 0x6e */ tick(s,UINT32_C(0x4b043),3); uint32_t a=s->r[5],b=UINT32_C(0x6e),v=alu(s,2,a,b,32);s->r[5]=(v); }
case UINT32_C(0x4b046): { /* lea esi, [ebp - 0x1f] */ tick(s,UINT32_C(0x4b046),3); s->r[6]=((UINT32_C(0xffffffe1) + s->r[5])); }
case UINT32_C(0x4b049): { /* xor dl, dl */ tick(s,UINT32_C(0x4b049),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b04b): { /* mov ah, 0x47 */ tick(s,UINT32_C(0x4b04b),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x47)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4b04d): { /* int 0x21 */ tick(s,UINT32_C(0x4b04d),2); interrupt_guest(s,rd(s,UINT32_C(0x4b04e),8));if(s->halted)return; }
case UINT32_C(0x4b04f): { /* rcl eax, 1 */ tick(s,UINT32_C(0x4b04f),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4b051): { /* ror eax, 1 */ tick(s,UINT32_C(0x4b051),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4b053): { /* test eax, eax */ tick(s,UINT32_C(0x4b053),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b055): { /* jge 0x4b066 */ tick(s,UINT32_C(0x4b055),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4b066);return;} }
case UINT32_C(0x4b057): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x4b057),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x4b05c),32);s->ip=target;return; }
case UINT32_C(0x4b05c): { /* mov dword ptr [eax], 1 */ tick(s,UINT32_C(0x4b05c),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x1),32); }
case UINT32_C(0x4b062): { /* xor eax, eax */ tick(s,UINT32_C(0x4b062),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4b064): { /* jmp 0x4b0be */ tick(s,UINT32_C(0x4b064),2); s->ip=UINT32_C(0x4b0be);return; }
case UINT32_C(0x4b066): { /* mov ah, 0x19 */ tick(s,UINT32_C(0x4b066),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x19)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4b068): { /* int 0x21 */ tick(s,UINT32_C(0x4b068),2); interrupt_guest(s,rd(s,UINT32_C(0x4b069),8));if(s->halted)return; }
case UINT32_C(0x4b06a): { /* add al, 0x41 */ tick(s,UINT32_C(0x4b06a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b06c): { /* mov byte ptr [ebp - 0x22], al */ tick(s,UINT32_C(0x4b06c),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4b06f): { /* lea eax, [ebp - 0x22] */ tick(s,UINT32_C(0x4b06f),3); s->r[0]=((UINT32_C(0xffffffde) + s->r[5])); }
case UINT32_C(0x4b072): { /* mov byte ptr [ebp - 0x21], 0x3a */ tick(s,UINT32_C(0x4b072),4); wr(s,(sb(s,2)+(UINT32_C(0xffffffdf) + s->r[5])),UINT32_C(0x3a),8); }
case UINT32_C(0x4b076): { /* push eax */ tick(s,UINT32_C(0x4b076),1); push(s,s->r[0],32); }
case UINT32_C(0x4b077): { /* mov byte ptr [ebp - 0x20], 0x5c */ tick(s,UINT32_C(0x4b077),4); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),UINT32_C(0x5c),8); }
case UINT32_C(0x4b07b): { /* call 0x49de3 */ tick(s,UINT32_C(0x4b07b),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x4b080),32);s->ip=target;return; }
case UINT32_C(0x4b080): { /* add esp, 4 */ tick(s,UINT32_C(0x4b080),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b083): { /* lea esi, [eax + 1] */ tick(s,UINT32_C(0x4b083),3); s->r[6]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x4b086): { /* cmp dword ptr [ebp + 0x7a], 0 */ tick(s,UINT32_C(0x4b086),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b08a): { /* jne 0x4b0ac */ tick(s,UINT32_C(0x4b08a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b0ac);return;} }
case UINT32_C(0x4b08c): { /* push esi */ tick(s,UINT32_C(0x4b08c),1); push(s,s->r[6],32); }
case UINT32_C(0x4b08d): { /* call 0x4a49e */ tick(s,UINT32_C(0x4b08d),5); uint32_t target=UINT32_C(0x4a49e);push(s,UINT32_C(0x4b092),32);s->ip=target;return; }
case UINT32_C(0x4b092): { /* add esp, 4 */ tick(s,UINT32_C(0x4b092),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b095): { /* mov dword ptr [ebp + 0x7a], eax */ tick(s,UINT32_C(0x4b095),3); wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4b098): { /* test eax, eax */ tick(s,UINT32_C(0x4b098),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b09a): { /* jne 0x4b0a9 */ tick(s,UINT32_C(0x4b09a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b0a9);return;} }
case UINT32_C(0x4b09c): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x4b09c),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x4b0a1),32);s->ip=target;return; }
case UINT32_C(0x4b0a1): { /* mov dword ptr [eax], 5 */ tick(s,UINT32_C(0x4b0a1),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x5),32); }
case UINT32_C(0x4b0a7): { /* jmp 0x4b062 */ tick(s,UINT32_C(0x4b0a7),2); s->ip=UINT32_C(0x4b062);return; }
case UINT32_C(0x4b0a9): { /* mov dword ptr [ebp + 0x7e], esi */ tick(s,UINT32_C(0x4b0a9),3); wr(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),s->r[6],32); }
case UINT32_C(0x4b0ac): { /* push dword ptr [ebp + 0x7e] */ tick(s,UINT32_C(0x4b0ac),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),32),32); }
case UINT32_C(0x4b0af): { /* lea eax, [ebp - 0x22] */ tick(s,UINT32_C(0x4b0af),3); s->r[0]=((UINT32_C(0xffffffde) + s->r[5])); }
case UINT32_C(0x4b0b2): { /* push eax */ tick(s,UINT32_C(0x4b0b2),1); push(s,s->r[0],32); }
case UINT32_C(0x4b0b3): { /* push dword ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x4b0b3),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),32),32); }
case UINT32_C(0x4b0b6): { /* call 0x4b540 */ tick(s,UINT32_C(0x4b0b6),5); uint32_t target=UINT32_C(0x4b540);push(s,UINT32_C(0x4b0bb),32);s->ip=target;return; }
case UINT32_C(0x4b0bb): { /* add esp, 0xc */ tick(s,UINT32_C(0x4b0bb),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b0be): { /* lea esp, [ebp + 0x6e] */ tick(s,UINT32_C(0x4b0be),3); s->r[4]=((UINT32_C(0x6e) + s->r[5])); }
case UINT32_C(0x4b0c1): { /* pop ebp */ tick(s,UINT32_C(0x4b0c1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b0c2): { /* pop esi */ tick(s,UINT32_C(0x4b0c2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4b0c3): { /* ret  */ tick(s,UINT32_C(0x4b0c3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b0c4): { /* mov eax, 0x71524 */ tick(s,UINT32_C(0x4b0c4),5); s->r[0]=(UINT32_C(0x71524)); }
case UINT32_C(0x4b0c9): { /* ret  */ tick(s,UINT32_C(0x4b0c9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b0ca): { /* mov eax, 0x71528 */ tick(s,UINT32_C(0x4b0ca),5); s->r[0]=(UINT32_C(0x71528)); }
case UINT32_C(0x4b0cf): { /* ret  */ tick(s,UINT32_C(0x4b0cf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b0d0): { /* push ebx */ tick(s,UINT32_C(0x4b0d0),1); push(s,s->r[3],32); }
case UINT32_C(0x4b0d1): { /* push esi */ tick(s,UINT32_C(0x4b0d1),1); push(s,s->r[6],32); }
case UINT32_C(0x4b0d2): { /* push edi */ tick(s,UINT32_C(0x4b0d2),1); push(s,s->r[7],32); }
case UINT32_C(0x4b0d3): { /* push ebp */ tick(s,UINT32_C(0x4b0d3),1); push(s,s->r[5],32); }
case UINT32_C(0x4b0d4): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b0d4),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b0d6): { /* sub esp, 0xc */ tick(s,UINT32_C(0x4b0d6),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b0d9): { /* mov edi, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4b0d9),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4b0dc): { /* cmp dword ptr [ebp + 0x18], 0 */ tick(s,UINT32_C(0x4b0dc),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b0e0): { /* je 0x4b0ea */ tick(s,UINT32_C(0x4b0e0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b0ea);return;} }
case UINT32_C(0x4b0e2): { /* mov edx, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4b0e2),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4b0e5): { /* mov eax, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4b0e5),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4b0e8): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x4b0e8),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x4b0ea): { /* mov ebx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4b0ea),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4b0ed): { /* mov al, byte ptr [ebx] */ tick(s,UINT32_C(0x4b0ed),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b0ef): { /* inc al */ tick(s,UINT32_C(0x4b0ef),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b0f1): { /* movzx eax, al */ tick(s,UINT32_C(0x4b0f1),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4b0f4): { /* test byte ptr [eax + 0x65e30], 2 */ tick(s,UINT32_C(0x4b0f4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b0fb): { /* je 0x4b100 */ tick(s,UINT32_C(0x4b0fb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b100);return;} }
case UINT32_C(0x4b0fd): { /* inc ebx */ tick(s,UINT32_C(0x4b0fd),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4b0fe): { /* jmp 0x4b0ed */ tick(s,UINT32_C(0x4b0fe),2); s->ip=UINT32_C(0x4b0ed);return; }
case UINT32_C(0x4b100): { /* mov al, byte ptr [ebx] */ tick(s,UINT32_C(0x4b100),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b102): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x4b102),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4b105): { /* cmp al, 0x2b */ tick(s,UINT32_C(0x4b105),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b107): { /* je 0x4b10d */ tick(s,UINT32_C(0x4b107),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b10d);return;} }
case UINT32_C(0x4b109): { /* cmp al, 0x2d */ tick(s,UINT32_C(0x4b109),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b10b): { /* jne 0x4b10e */ tick(s,UINT32_C(0x4b10b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b10e);return;} }
case UINT32_C(0x4b10d): { /* inc ebx */ tick(s,UINT32_C(0x4b10d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4b10e): { /* test edi, edi */ tick(s,UINT32_C(0x4b10e),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b110): { /* jne 0x4b13b */ tick(s,UINT32_C(0x4b110),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b13b);return;} }
case UINT32_C(0x4b112): { /* cmp byte ptr [ebx], 0x30 */ tick(s,UINT32_C(0x4b112),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b115): { /* jne 0x4b12a */ tick(s,UINT32_C(0x4b115),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b12a);return;} }
case UINT32_C(0x4b117): { /* cmp byte ptr [ebx + 1], 0x78 */ tick(s,UINT32_C(0x4b117),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8),b=UINT32_C(0x78),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b11b): { /* je 0x4b123 */ tick(s,UINT32_C(0x4b11b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b123);return;} }
case UINT32_C(0x4b11d): { /* cmp byte ptr [ebx + 1], 0x58 */ tick(s,UINT32_C(0x4b11d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8),b=UINT32_C(0x58),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b121): { /* jne 0x4b12a */ tick(s,UINT32_C(0x4b121),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b12a);return;} }
case UINT32_C(0x4b123): { /* mov edi, 0x10 */ tick(s,UINT32_C(0x4b123),5); s->r[7]=(UINT32_C(0x10)); }
case UINT32_C(0x4b128): { /* jmp 0x4b13b */ tick(s,UINT32_C(0x4b128),2); s->ip=UINT32_C(0x4b13b);return; }
case UINT32_C(0x4b12a): { /* cmp byte ptr [ebx], 0x30 */ tick(s,UINT32_C(0x4b12a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b12d): { /* jne 0x4b136 */ tick(s,UINT32_C(0x4b12d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b136);return;} }
case UINT32_C(0x4b12f): { /* mov edi, 8 */ tick(s,UINT32_C(0x4b12f),5); s->r[7]=(UINT32_C(0x8)); }
case UINT32_C(0x4b134): { /* jmp 0x4b13b */ tick(s,UINT32_C(0x4b134),2); s->ip=UINT32_C(0x4b13b);return; }
case UINT32_C(0x4b136): { /* mov edi, 0xa */ tick(s,UINT32_C(0x4b136),5); s->r[7]=(UINT32_C(0xa)); }
case UINT32_C(0x4b13b): { /* cmp edi, 2 */ tick(s,UINT32_C(0x4b13b),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b13e): { /* jl 0x4b145 */ tick(s,UINT32_C(0x4b13e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4b145);return;} }
case UINT32_C(0x4b140): { /* cmp edi, 0x24 */ tick(s,UINT32_C(0x4b140),3); uint32_t a=s->r[7],b=UINT32_C(0x24),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b143): { /* jle 0x4b157 */ tick(s,UINT32_C(0x4b143),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4b157);return;} }
case UINT32_C(0x4b145): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x4b145),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x4b14a),32);s->ip=target;return; }
case UINT32_C(0x4b14a): { /* mov dword ptr [eax], 0xd */ tick(s,UINT32_C(0x4b14a),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xd),32); }
case UINT32_C(0x4b150): { /* xor eax, eax */ tick(s,UINT32_C(0x4b150),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4b152): { /* jmp 0x4b204 */ tick(s,UINT32_C(0x4b152),5); s->ip=UINT32_C(0x4b204);return; }
case UINT32_C(0x4b157): { /* cmp edi, 0x10 */ tick(s,UINT32_C(0x4b157),3); uint32_t a=s->r[7],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b15a): { /* jne 0x4b170 */ tick(s,UINT32_C(0x4b15a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b170);return;} }
case UINT32_C(0x4b15c): { /* cmp byte ptr [ebx], 0x30 */ tick(s,UINT32_C(0x4b15c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b15f): { /* jne 0x4b170 */ tick(s,UINT32_C(0x4b15f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b170);return;} }
case UINT32_C(0x4b161): { /* cmp byte ptr [ebx + 1], 0x78 */ tick(s,UINT32_C(0x4b161),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8),b=UINT32_C(0x78),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b165): { /* je 0x4b16d */ tick(s,UINT32_C(0x4b165),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b16d);return;} }
case UINT32_C(0x4b167): { /* cmp byte ptr [ebx + 1], 0x58 */ tick(s,UINT32_C(0x4b167),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8),b=UINT32_C(0x58),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b16b): { /* jne 0x4b170 */ tick(s,UINT32_C(0x4b16b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b170);return;} }
case UINT32_C(0x4b16d): { /* add ebx, 2 */ tick(s,UINT32_C(0x4b16d),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4b170): { /* mov byte ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x4b170),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0x0),8); }
case UINT32_C(0x4b174): { /* mov dword ptr [ebp - 0xc], ebx */ tick(s,UINT32_C(0x4b174),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[3],32); }
case UINT32_C(0x4b177): { /* xor esi, esi */ tick(s,UINT32_C(0x4b177),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4b179): { /* movzx eax, byte ptr [ebx] */ tick(s,UINT32_C(0x4b179),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)); }
case UINT32_C(0x4b17c): { /* push eax */ tick(s,UINT32_C(0x4b17c),1); push(s,s->r[0],32); }
case UINT32_C(0x4b17d): { /* call 0x4b228 */ tick(s,UINT32_C(0x4b17d),5); uint32_t target=UINT32_C(0x4b228);push(s,UINT32_C(0x4b182),32);s->ip=target;return; }
case UINT32_C(0x4b182): { /* add esp, 4 */ tick(s,UINT32_C(0x4b182),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b185): { /* cmp eax, edi */ tick(s,UINT32_C(0x4b185),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x4b187): { /* jge 0x4b19b */ tick(s,UINT32_C(0x4b187),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4b19b);return;} }
case UINT32_C(0x4b189): { /* mov edx, esi */ tick(s,UINT32_C(0x4b189),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x4b18b): { /* imul esi, edi */ tick(s,UINT32_C(0x4b18b),3); uint32_t a=s->r[6],b=s->r[7];multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[6]=(v); }
case UINT32_C(0x4b18e): { /* add esi, eax */ tick(s,UINT32_C(0x4b18e),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4b190): { /* cmp esi, edx */ tick(s,UINT32_C(0x4b190),2); uint32_t a=s->r[6],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x4b192): { /* jae 0x4b198 */ tick(s,UINT32_C(0x4b192),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x4b198);return;} }
case UINT32_C(0x4b194): { /* mov byte ptr [ebp - 8], 1 */ tick(s,UINT32_C(0x4b194),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x4b198): { /* inc ebx */ tick(s,UINT32_C(0x4b198),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4b199): { /* jmp 0x4b179 */ tick(s,UINT32_C(0x4b199),2); s->ip=UINT32_C(0x4b179);return; }
case UINT32_C(0x4b19b): { /* cmp ebx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4b19b),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b19e): { /* jne 0x4b1a3 */ tick(s,UINT32_C(0x4b19e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b1a3);return;} }
case UINT32_C(0x4b1a0): { /* mov ebx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4b1a0),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4b1a3): { /* cmp dword ptr [ebp + 0x18], 0 */ tick(s,UINT32_C(0x4b1a3),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b1a7): { /* je 0x4b1ae */ tick(s,UINT32_C(0x4b1a7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b1ae);return;} }
case UINT32_C(0x4b1a9): { /* mov eax, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4b1a9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4b1ac): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x4b1ac),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x4b1ae): { /* cmp dword ptr [ebp + 0x20], 1 */ tick(s,UINT32_C(0x4b1ae),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[5])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b1b2): { /* jne 0x4b1c8 */ tick(s,UINT32_C(0x4b1b2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b1c8);return;} }
case UINT32_C(0x4b1b4): { /* cmp esi, 0x80000000 */ tick(s,UINT32_C(0x4b1b4),6); uint32_t a=s->r[6],b=UINT32_C(0x80000000),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b1ba): { /* jb 0x4b1c8 */ tick(s,UINT32_C(0x4b1ba),2); if((s->flags&CF)){s->ip=UINT32_C(0x4b1c8);return;} }
case UINT32_C(0x4b1bc): { /* jne 0x4b1c4 */ tick(s,UINT32_C(0x4b1bc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b1c4);return;} }
case UINT32_C(0x4b1be): { /* cmp byte ptr [ebp - 4], 0x2d */ tick(s,UINT32_C(0x4b1be),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b1c2): { /* je 0x4b1c8 */ tick(s,UINT32_C(0x4b1c2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b1c8);return;} }
case UINT32_C(0x4b1c4): { /* mov byte ptr [ebp - 8], 1 */ tick(s,UINT32_C(0x4b1c4),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x4b1c8): { /* cmp byte ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x4b1c8),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b1cc): { /* je 0x4b1fa */ tick(s,UINT32_C(0x4b1cc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b1fa);return;} }
case UINT32_C(0x4b1ce): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x4b1ce),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x4b1d3),32);s->ip=target;return; }
case UINT32_C(0x4b1d3): { /* mov dword ptr [eax], 0xe */ tick(s,UINT32_C(0x4b1d3),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xe),32); }
case UINT32_C(0x4b1d9): { /* cmp dword ptr [ebp + 0x20], 0 */ tick(s,UINT32_C(0x4b1d9),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b1dd): { /* jne 0x4b1e6 */ tick(s,UINT32_C(0x4b1dd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b1e6);return;} }
case UINT32_C(0x4b1df): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x4b1df),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4b1e4): { /* jmp 0x4b204 */ tick(s,UINT32_C(0x4b1e4),2); s->ip=UINT32_C(0x4b204);return; }
case UINT32_C(0x4b1e6): { /* cmp byte ptr [ebp - 4], 0x2d */ tick(s,UINT32_C(0x4b1e6),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b1ea): { /* jne 0x4b1f3 */ tick(s,UINT32_C(0x4b1ea),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b1f3);return;} }
case UINT32_C(0x4b1ec): { /* mov eax, 0x80000000 */ tick(s,UINT32_C(0x4b1ec),5); s->r[0]=(UINT32_C(0x80000000)); }
case UINT32_C(0x4b1f1): { /* jmp 0x4b204 */ tick(s,UINT32_C(0x4b1f1),2); s->ip=UINT32_C(0x4b204);return; }
case UINT32_C(0x4b1f3): { /* mov eax, 0x7fffffff */ tick(s,UINT32_C(0x4b1f3),5); s->r[0]=(UINT32_C(0x7fffffff)); }
case UINT32_C(0x4b1f8): { /* jmp 0x4b204 */ tick(s,UINT32_C(0x4b1f8),2); s->ip=UINT32_C(0x4b204);return; }
case UINT32_C(0x4b1fa): { /* cmp byte ptr [ebp - 4], 0x2d */ tick(s,UINT32_C(0x4b1fa),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b1fe): { /* jne 0x4b202 */ tick(s,UINT32_C(0x4b1fe),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b202);return;} }
case UINT32_C(0x4b200): { /* neg esi */ tick(s,UINT32_C(0x4b200),2); uint32_t v=alu(s,2,0,s->r[6],32);s->r[6]=(v); }
case UINT32_C(0x4b202): { /* mov eax, esi */ tick(s,UINT32_C(0x4b202),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4b204): { /* leave  */ tick(s,UINT32_C(0x4b204),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4b205): { /* pop edi */ tick(s,UINT32_C(0x4b205),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4b206): { /* pop esi */ tick(s,UINT32_C(0x4b206),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4b207): { /* pop ebx */ tick(s,UINT32_C(0x4b207),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4b208): { /* ret  */ tick(s,UINT32_C(0x4b208),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b20e): { /* push dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4b20e),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32),32); }
case UINT32_C(0x4b211): { /* push dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4b211),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32),32); }
case UINT32_C(0x4b214): { /* push dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4b214),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32),32); }
case UINT32_C(0x4b217): { /* call 0x4b0d0 */ tick(s,UINT32_C(0x4b217),5); uint32_t target=UINT32_C(0x4b0d0);push(s,UINT32_C(0x4b21c),32);s->ip=target;return; }
case UINT32_C(0x4b21c): { /* add esp, 0x10 */ tick(s,UINT32_C(0x4b21c),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b21f): { /* pop ebp */ tick(s,UINT32_C(0x4b21f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b220): { /* ret  */ tick(s,UINT32_C(0x4b220),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b221): { /* push ebp */ tick(s,UINT32_C(0x4b221),1); push(s,s->r[5],32); }
case UINT32_C(0x4b222): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b222),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b224): { /* push 1 */ tick(s,UINT32_C(0x4b224),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x4b226): { /* jmp 0x4b20e */ tick(s,UINT32_C(0x4b226),2); s->ip=UINT32_C(0x4b20e);return; }
case UINT32_C(0x4b228): { /* push ebp */ tick(s,UINT32_C(0x4b228),1); push(s,s->r[5],32); }
case UINT32_C(0x4b229): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b229),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b22b): { /* mov dl, byte ptr [ebp + 8] */ tick(s,UINT32_C(0x4b22b),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b22e): { /* cmp dl, 0x30 */ tick(s,UINT32_C(0x4b22e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b231): { /* jb 0x4b240 */ tick(s,UINT32_C(0x4b231),2); if((s->flags&CF)){s->ip=UINT32_C(0x4b240);return;} }
case UINT32_C(0x4b233): { /* cmp dl, 0x39 */ tick(s,UINT32_C(0x4b233),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b236): { /* ja 0x4b240 */ tick(s,UINT32_C(0x4b236),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x4b240);return;} }
case UINT32_C(0x4b238): { /* movzx eax, dl */ tick(s,UINT32_C(0x4b238),3); s->r[0]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4b23b): { /* sub eax, 0x30 */ tick(s,UINT32_C(0x4b23b),3); uint32_t a=s->r[0],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4b23e): { /* jmp 0x4b27c */ tick(s,UINT32_C(0x4b23e),2); s->ip=UINT32_C(0x4b27c);return; }
case UINT32_C(0x4b240): { /* movzx eax, dl */ tick(s,UINT32_C(0x4b240),3); s->r[0]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4b243): { /* push eax */ tick(s,UINT32_C(0x4b243),1); push(s,s->r[0],32); }
case UINT32_C(0x4b244): { /* call 0x4b33c */ tick(s,UINT32_C(0x4b244),5); uint32_t target=UINT32_C(0x4b33c);push(s,UINT32_C(0x4b249),32);s->ip=target;return; }
case UINT32_C(0x4b249): { /* add esp, 4 */ tick(s,UINT32_C(0x4b249),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b24c): { /* mov dl, al */ tick(s,UINT32_C(0x4b24c),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b24e): { /* cmp al, 0x61 */ tick(s,UINT32_C(0x4b24e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b250): { /* jb 0x4b25b */ tick(s,UINT32_C(0x4b250),2); if((s->flags&CF)){s->ip=UINT32_C(0x4b25b);return;} }
case UINT32_C(0x4b252): { /* cmp al, 0x69 */ tick(s,UINT32_C(0x4b252),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x69),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b254): { /* ja 0x4b25b */ tick(s,UINT32_C(0x4b254),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x4b25b);return;} }
case UINT32_C(0x4b256): { /* movzx eax, al */ tick(s,UINT32_C(0x4b256),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4b259): { /* jmp 0x4b268 */ tick(s,UINT32_C(0x4b259),2); s->ip=UINT32_C(0x4b268);return; }
case UINT32_C(0x4b25b): { /* cmp dl, 0x6a */ tick(s,UINT32_C(0x4b25b),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6a),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b25e): { /* jb 0x4b26d */ tick(s,UINT32_C(0x4b25e),2); if((s->flags&CF)){s->ip=UINT32_C(0x4b26d);return;} }
case UINT32_C(0x4b260): { /* cmp dl, 0x72 */ tick(s,UINT32_C(0x4b260),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x72),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b263): { /* ja 0x4b26d */ tick(s,UINT32_C(0x4b263),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x4b26d);return;} }
case UINT32_C(0x4b265): { /* movzx eax, dl */ tick(s,UINT32_C(0x4b265),3); s->r[0]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4b268): { /* sub eax, 0x57 */ tick(s,UINT32_C(0x4b268),3); uint32_t a=s->r[0],b=UINT32_C(0x57),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4b26b): { /* jmp 0x4b27c */ tick(s,UINT32_C(0x4b26b),2); s->ip=UINT32_C(0x4b27c);return; }
case UINT32_C(0x4b26d): { /* cmp dl, 0x73 */ tick(s,UINT32_C(0x4b26d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b270): { /* jb 0x4b277 */ tick(s,UINT32_C(0x4b270),2); if((s->flags&CF)){s->ip=UINT32_C(0x4b277);return;} }
case UINT32_C(0x4b272): { /* cmp dl, 0x7a */ tick(s,UINT32_C(0x4b272),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7a),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b275): { /* jbe 0x4b265 */ tick(s,UINT32_C(0x4b275),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4b265);return;} }
case UINT32_C(0x4b277): { /* mov eax, 0x25 */ tick(s,UINT32_C(0x4b277),5); s->r[0]=(UINT32_C(0x25)); }
case UINT32_C(0x4b27c): { /* pop ebp */ tick(s,UINT32_C(0x4b27c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b27d): { /* ret  */ tick(s,UINT32_C(0x4b27d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b280): { /* or ecx, ecx */ tick(s,UINT32_C(0x4b280),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4b282): { /* je 0x4b2b0 */ tick(s,UINT32_C(0x4b282),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b2b0);return;} }
case UINT32_C(0x4b284): { /* cmp byte ptr [eax], dl */ tick(s,UINT32_C(0x4b284),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b286): { /* test al, 3 */ tick(s,UINT32_C(0x4b286),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b288): { /* je 0x4b293 */ tick(s,UINT32_C(0x4b288),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b293);return;} }
case UINT32_C(0x4b28a): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x4b28a),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4b28c): { /* inc eax */ tick(s,UINT32_C(0x4b28c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4b28d): { /* ror edx, 8 */ tick(s,UINT32_C(0x4b28d),3); uint32_t v=shift(s,4,s->r[2],UINT32_C(0x8),32);s->r[2]=(v); }
case UINT32_C(0x4b290): { /* dec ecx */ tick(s,UINT32_C(0x4b290),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x4b291): { /* jne 0x4b286 */ tick(s,UINT32_C(0x4b291),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b286);return;} }
case UINT32_C(0x4b293): { /* push ecx */ tick(s,UINT32_C(0x4b293),1); push(s,s->r[1],32); }
case UINT32_C(0x4b294): { /* shr ecx, 2 */ tick(s,UINT32_C(0x4b294),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x4b297): { /* call 0x4b2b7 */ tick(s,UINT32_C(0x4b297),5); uint32_t target=UINT32_C(0x4b2b7);push(s,UINT32_C(0x4b29c),32);s->ip=target;return; }
case UINT32_C(0x4b29c): { /* pop ecx */ tick(s,UINT32_C(0x4b29c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4b29d): { /* and ecx, 3 */ tick(s,UINT32_C(0x4b29d),3); uint32_t a=s->r[1],b=UINT32_C(0x3),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4b2a0): { /* je 0x4b2b0 */ tick(s,UINT32_C(0x4b2a0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b2b0);return;} }
case UINT32_C(0x4b2a2): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x4b2a2),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4b2a4): { /* dec ecx */ tick(s,UINT32_C(0x4b2a4),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x4b2a5): { /* je 0x4b2b0 */ tick(s,UINT32_C(0x4b2a5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b2b0);return;} }
case UINT32_C(0x4b2a7): { /* mov byte ptr [eax + 1], dh */ tick(s,UINT32_C(0x4b2a7),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4b2aa): { /* dec ecx */ tick(s,UINT32_C(0x4b2aa),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x4b2ab): { /* je 0x4b2b0 */ tick(s,UINT32_C(0x4b2ab),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b2b0);return;} }
case UINT32_C(0x4b2ad): { /* mov byte ptr [eax + 2], dl */ tick(s,UINT32_C(0x4b2ad),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4b2b0): { /* ret  */ tick(s,UINT32_C(0x4b2b0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b2b7): { /* or ecx, ecx */ tick(s,UINT32_C(0x4b2b7),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4b2b9): { /* je 0x4b322 */ tick(s,UINT32_C(0x4b2b9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b322);return;} }
case UINT32_C(0x4b2bb): { /* test al, 0x1f */ tick(s,UINT32_C(0x4b2bb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b2bd): { /* je 0x4b2c7 */ tick(s,UINT32_C(0x4b2bd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b2c7);return;} }
case UINT32_C(0x4b2bf): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x4b2bf),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4b2c1): { /* lea eax, [eax + 4] */ tick(s,UINT32_C(0x4b2c1),3); s->r[0]=((UINT32_C(0x4) + s->r[0])); }
case UINT32_C(0x4b2c4): { /* dec ecx */ tick(s,UINT32_C(0x4b2c4),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x4b2c5): { /* jne 0x4b2bb */ tick(s,UINT32_C(0x4b2c5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b2bb);return;} }
case UINT32_C(0x4b2c7): { /* push ecx */ tick(s,UINT32_C(0x4b2c7),1); push(s,s->r[1],32); }
case UINT32_C(0x4b2c8): { /* shr ecx, 2 */ tick(s,UINT32_C(0x4b2c8),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x4b2cb): { /* je 0x4b307 */ tick(s,UINT32_C(0x4b2cb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b307);return;} }
case UINT32_C(0x4b2cd): { /* dec ecx */ tick(s,UINT32_C(0x4b2cd),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x4b2ce): { /* je 0x4b2f9 */ tick(s,UINT32_C(0x4b2ce),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b2f9);return;} }
case UINT32_C(0x4b2d0): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x4b2d0),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4b2d2): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x4b2d2),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4b2d5): { /* dec ecx */ tick(s,UINT32_C(0x4b2d5),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x4b2d6): { /* mov dword ptr [eax + 8], edx */ tick(s,UINT32_C(0x4b2d6),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4b2d9): { /* mov dword ptr [eax + 0xc], edx */ tick(s,UINT32_C(0x4b2d9),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4b2dc): { /* je 0x4b2f6 */ tick(s,UINT32_C(0x4b2dc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b2f6);return;} }
case UINT32_C(0x4b2de): { /* cmp byte ptr [eax + 0x20], dl */ tick(s,UINT32_C(0x4b2de),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[0])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b2e1): { /* mov dword ptr [eax + 0x10], edx */ tick(s,UINT32_C(0x4b2e1),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4b2e4): { /* mov dword ptr [eax + 0x14], edx */ tick(s,UINT32_C(0x4b2e4),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4b2e7): { /* dec ecx */ tick(s,UINT32_C(0x4b2e7),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x4b2e8): { /* mov dword ptr [eax + 0x18], edx */ tick(s,UINT32_C(0x4b2e8),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4b2eb): { /* mov dword ptr [eax + 0x1c], edx */ tick(s,UINT32_C(0x4b2eb),3); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4b2ee): { /* lea eax, [eax + 0x20] */ tick(s,UINT32_C(0x4b2ee),3); s->r[0]=((UINT32_C(0x20) + s->r[0])); }
case UINT32_C(0x4b2f1): { /* jne 0x4b2d0 */ tick(s,UINT32_C(0x4b2f1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b2d0);return;} }
case UINT32_C(0x4b2f3): { /* lea eax, [eax - 0x10] */ tick(s,UINT32_C(0x4b2f3),3); s->r[0]=((UINT32_C(0xfffffff0) + s->r[0])); }
case UINT32_C(0x4b2f6): { /* lea eax, [eax + 0x10] */ tick(s,UINT32_C(0x4b2f6),3); s->r[0]=((UINT32_C(0x10) + s->r[0])); }
case UINT32_C(0x4b2f9): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x4b2f9),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4b2fb): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x4b2fb),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4b2fe): { /* mov dword ptr [eax + 8], edx */ tick(s,UINT32_C(0x4b2fe),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4b301): { /* mov dword ptr [eax + 0xc], edx */ tick(s,UINT32_C(0x4b301),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4b304): { /* lea eax, [eax + 0x10] */ tick(s,UINT32_C(0x4b304),3); s->r[0]=((UINT32_C(0x10) + s->r[0])); }
case UINT32_C(0x4b307): { /* pop ecx */ tick(s,UINT32_C(0x4b307),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4b308): { /* and ecx, 3 */ tick(s,UINT32_C(0x4b308),3); uint32_t a=s->r[1],b=UINT32_C(0x3),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4b30b): { /* je 0x4b322 */ tick(s,UINT32_C(0x4b30b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b322);return;} }
case UINT32_C(0x4b30d): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x4b30d),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4b30f): { /* lea eax, [eax + 4] */ tick(s,UINT32_C(0x4b30f),3); s->r[0]=((UINT32_C(0x4) + s->r[0])); }
case UINT32_C(0x4b312): { /* dec ecx */ tick(s,UINT32_C(0x4b312),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x4b313): { /* je 0x4b322 */ tick(s,UINT32_C(0x4b313),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b322);return;} }
case UINT32_C(0x4b315): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x4b315),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4b317): { /* lea eax, [eax + 4] */ tick(s,UINT32_C(0x4b317),3); s->r[0]=((UINT32_C(0x4) + s->r[0])); }
case UINT32_C(0x4b31a): { /* dec ecx */ tick(s,UINT32_C(0x4b31a),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x4b31b): { /* je 0x4b322 */ tick(s,UINT32_C(0x4b31b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b322);return;} }
case UINT32_C(0x4b31d): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x4b31d),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4b31f): { /* lea eax, [eax + 4] */ tick(s,UINT32_C(0x4b31f),3); s->r[0]=((UINT32_C(0x4) + s->r[0])); }
case UINT32_C(0x4b322): { /* ret  */ tick(s,UINT32_C(0x4b322),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b324): { /* jmp 0x4d79c */ tick(s,UINT32_C(0x4b324),5); s->ip=UINT32_C(0x4d79c);return; }
case UINT32_C(0x4b329): { /* jmp 0x4d91c */ tick(s,UINT32_C(0x4b329),5); s->ip=UINT32_C(0x4d91c);return; }
case UINT32_C(0x4b32e): { /* push ebp */ tick(s,UINT32_C(0x4b32e),1); push(s,s->r[5],32); }
case UINT32_C(0x4b32f): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b32f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b331): { /* mov eax, dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4b331),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32)); }
case UINT32_C(0x4b334): { /* test eax, eax */ tick(s,UINT32_C(0x4b334),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b336): { /* jge 0x4b33a */ tick(s,UINT32_C(0x4b336),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4b33a);return;} }
case UINT32_C(0x4b338): { /* neg eax */ tick(s,UINT32_C(0x4b338),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x4b33a): { /* pop ebp */ tick(s,UINT32_C(0x4b33a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b33b): { /* ret  */ tick(s,UINT32_C(0x4b33b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b33c): { /* push ebp */ tick(s,UINT32_C(0x4b33c),1); push(s,s->r[5],32); }
case UINT32_C(0x4b33d): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b33d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b33f): { /* mov eax, dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4b33f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32)); }
case UINT32_C(0x4b342): { /* cmp eax, 0x41 */ tick(s,UINT32_C(0x4b342),3); uint32_t a=s->r[0],b=UINT32_C(0x41),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b345): { /* jl 0x4b34f */ tick(s,UINT32_C(0x4b345),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4b34f);return;} }
case UINT32_C(0x4b347): { /* cmp eax, 0x5a */ tick(s,UINT32_C(0x4b347),3); uint32_t a=s->r[0],b=UINT32_C(0x5a),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b34a): { /* jg 0x4b34f */ tick(s,UINT32_C(0x4b34a),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x4b34f);return;} }
case UINT32_C(0x4b34c): { /* add eax, 0x20 */ tick(s,UINT32_C(0x4b34c),3); uint32_t a=s->r[0],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4b34f): { /* pop ebp */ tick(s,UINT32_C(0x4b34f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b350): { /* ret  */ tick(s,UINT32_C(0x4b350),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b351): { /* push ebp */ tick(s,UINT32_C(0x4b351),1); push(s,s->r[5],32); }
case UINT32_C(0x4b352): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b352),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b354): { /* mov eax, dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4b354),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32)); }
case UINT32_C(0x4b357): { /* cmp eax, 0x61 */ tick(s,UINT32_C(0x4b357),3); uint32_t a=s->r[0],b=UINT32_C(0x61),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b35a): { /* jl 0x4b364 */ tick(s,UINT32_C(0x4b35a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4b364);return;} }
case UINT32_C(0x4b35c): { /* cmp eax, 0x7a */ tick(s,UINT32_C(0x4b35c),3); uint32_t a=s->r[0],b=UINT32_C(0x7a),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b35f): { /* jg 0x4b364 */ tick(s,UINT32_C(0x4b35f),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x4b364);return;} }
case UINT32_C(0x4b361): { /* sub eax, 0x20 */ tick(s,UINT32_C(0x4b361),3); uint32_t a=s->r[0],b=UINT32_C(0x20),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4b364): { /* pop ebp */ tick(s,UINT32_C(0x4b364),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b365): { /* ret  */ tick(s,UINT32_C(0x4b365),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b366): { /* push ebp */ tick(s,UINT32_C(0x4b366),1); push(s,s->r[5],32); }
case UINT32_C(0x4b367): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b367),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b369): { /* mov eax, dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4b369),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32)); }
case UINT32_C(0x4b36c): { /* test eax, eax */ tick(s,UINT32_C(0x4b36c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b36e): { /* jne 0x4b379 */ tick(s,UINT32_C(0x4b36e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b379);return;} }
case UINT32_C(0x4b370): { /* call 0x4b95c */ tick(s,UINT32_C(0x4b370),5); uint32_t target=UINT32_C(0x4b95c);push(s,UINT32_C(0x4b375),32);s->ip=target;return; }
case UINT32_C(0x4b375): { /* xor eax, eax */ tick(s,UINT32_C(0x4b375),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4b377): { /* jmp 0x4b382 */ tick(s,UINT32_C(0x4b377),2); s->ip=UINT32_C(0x4b382);return; }
case UINT32_C(0x4b379): { /* push eax */ tick(s,UINT32_C(0x4b379),1); push(s,s->r[0],32); }
case UINT32_C(0x4b37a): { /* call 0x4b8bf */ tick(s,UINT32_C(0x4b37a),5); uint32_t target=UINT32_C(0x4b8bf);push(s,UINT32_C(0x4b37f),32);s->ip=target;return; }
case UINT32_C(0x4b37f): { /* add esp, 4 */ tick(s,UINT32_C(0x4b37f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b382): { /* pop ebp */ tick(s,UINT32_C(0x4b382),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b383): { /* ret  */ tick(s,UINT32_C(0x4b383),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b384): { /* push ebp */ tick(s,UINT32_C(0x4b384),1); push(s,s->r[5],32); }
case UINT32_C(0x4b385): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b385),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b387): { /* mov eax, dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4b387),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32)); }
case UINT32_C(0x4b38a): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4b38a),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4b38d): { /* movzx edx, byte ptr [edx] */ tick(s,UINT32_C(0x4b38d),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)); }
case UINT32_C(0x4b390): { /* test edx, edx */ tick(s,UINT32_C(0x4b390),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b392): { /* je 0x4b399 */ tick(s,UINT32_C(0x4b392),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b399);return;} }
case UINT32_C(0x4b394): { /* inc dword ptr [eax + 8] */ tick(s,UINT32_C(0x4b394),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),v,32); }
case UINT32_C(0x4b397): { /* jmp 0x4b3a2 */ tick(s,UINT32_C(0x4b397),2); s->ip=UINT32_C(0x4b3a2);return; }
case UINT32_C(0x4b399): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x4b399),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4b39e): { /* or byte ptr [eax + 0x10], 2 */ tick(s,UINT32_C(0x4b39e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),v,8); }
case UINT32_C(0x4b3a2): { /* mov eax, edx */ tick(s,UINT32_C(0x4b3a2),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4b3a4): { /* pop ebp */ tick(s,UINT32_C(0x4b3a4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b3a5): { /* ret  */ tick(s,UINT32_C(0x4b3a5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b3a6): { /* push ebp */ tick(s,UINT32_C(0x4b3a6),1); push(s,s->r[5],32); }
case UINT32_C(0x4b3a7): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b3a7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b3a9): { /* mov eax, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4b3a9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4b3ac): { /* dec dword ptr [eax + 8] */ tick(s,UINT32_C(0x4b3ac),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),v,32); }
case UINT32_C(0x4b3af): { /* pop ebp */ tick(s,UINT32_C(0x4b3af),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b3b0): { /* ret  */ tick(s,UINT32_C(0x4b3b0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b3b1): { /* push ebp */ tick(s,UINT32_C(0x4b3b1),1); push(s,s->r[5],32); }
case UINT32_C(0x4b3b2): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b3b2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b3b4): { /* sub esp, 0x14 */ tick(s,UINT32_C(0x4b3b4),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b3b7): { /* mov dword ptr [ebp - 0x14], 0x4b384 */ tick(s,UINT32_C(0x4b3b7),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),UINT32_C(0x4b384),32); }
case UINT32_C(0x4b3be): { /* push dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4b3be),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32),32); }
case UINT32_C(0x4b3c1): { /* mov eax, dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4b3c1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32)); }
case UINT32_C(0x4b3c4): { /* push dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4b3c4),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32),32); }
case UINT32_C(0x4b3c7): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x4b3c7),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4b3ca): { /* lea eax, [ebp - 0x14] */ tick(s,UINT32_C(0x4b3ca),3); s->r[0]=((UINT32_C(0xffffffec) + s->r[5])); }
case UINT32_C(0x4b3cd): { /* push eax */ tick(s,UINT32_C(0x4b3cd),1); push(s,s->r[0],32); }
case UINT32_C(0x4b3ce): { /* mov dword ptr [ebp - 0x10], 0x4b3a6 */ tick(s,UINT32_C(0x4b3ce),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),UINT32_C(0x4b3a6),32); }
case UINT32_C(0x4b3d5): { /* call 0x4da7a */ tick(s,UINT32_C(0x4b3d5),5); uint32_t target=UINT32_C(0x4da7a);push(s,UINT32_C(0x4b3da),32);s->ip=target;return; }
case UINT32_C(0x4b3da): { /* add esp, 0xc */ tick(s,UINT32_C(0x4b3da),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b3dd): { /* leave  */ tick(s,UINT32_C(0x4b3dd),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4b3de): { /* ret  */ tick(s,UINT32_C(0x4b3de),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b3df): { /* push ebp */ tick(s,UINT32_C(0x4b3df),1); push(s,s->r[5],32); }
case UINT32_C(0x4b3e0): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b3e0),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b3e2): { /* sub esp, 4 */ tick(s,UINT32_C(0x4b3e2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b3e5): { /* lea eax, [ebp + 0x10] */ tick(s,UINT32_C(0x4b3e5),3); s->r[0]=((UINT32_C(0x10) + s->r[5])); }
case UINT32_C(0x4b3e8): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x4b3e8),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4b3eb): { /* lea eax, [ebp - 4] */ tick(s,UINT32_C(0x4b3eb),3); s->r[0]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x4b3ee): { /* push eax */ tick(s,UINT32_C(0x4b3ee),1); push(s,s->r[0],32); }
case UINT32_C(0x4b3ef): { /* push dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4b3ef),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32),32); }
case UINT32_C(0x4b3f2): { /* push dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4b3f2),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32),32); }
case UINT32_C(0x4b3f5): { /* call 0x4b3b1 */ tick(s,UINT32_C(0x4b3f5),5); uint32_t target=UINT32_C(0x4b3b1);push(s,UINT32_C(0x4b3fa),32);s->ip=target;return; }
case UINT32_C(0x4b3fa): { /* add esp, 0xc */ tick(s,UINT32_C(0x4b3fa),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b3fd): { /* leave  */ tick(s,UINT32_C(0x4b3fd),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4b3fe): { /* ret  */ tick(s,UINT32_C(0x4b3fe),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b3ff): { /* push ebx */ tick(s,UINT32_C(0x4b3ff),1); push(s,s->r[3],32); }
case UINT32_C(0x4b400): { /* push esi */ tick(s,UINT32_C(0x4b400),1); push(s,s->r[6],32); }
case UINT32_C(0x4b401): { /* push edi */ tick(s,UINT32_C(0x4b401),1); push(s,s->r[7],32); }
case UINT32_C(0x4b402): { /* push ebp */ tick(s,UINT32_C(0x4b402),1); push(s,s->r[5],32); }
case UINT32_C(0x4b403): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b403),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b405): { /* mov edi, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4b405),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4b408): { /* mov ebx, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4b408),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4b40b): { /* mov esi, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4b40b),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4b40e): { /* push -1 */ tick(s,UINT32_C(0x4b40e),2); push(s,UINT32_C(0xffffffff),32); }
case UINT32_C(0x4b410): { /* push 0 */ tick(s,UINT32_C(0x4b410),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4b412): { /* push edi */ tick(s,UINT32_C(0x4b412),1); push(s,s->r[7],32); }
case UINT32_C(0x4b413): { /* call 0x4e57c */ tick(s,UINT32_C(0x4b413),5); uint32_t target=UINT32_C(0x4e57c);push(s,UINT32_C(0x4b418),32);s->ip=target;return; }
case UINT32_C(0x4b418): { /* add esp, 0xc */ tick(s,UINT32_C(0x4b418),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b41b): { /* test esi, esi */ tick(s,UINT32_C(0x4b41b),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b41d): { /* je 0x4b42c */ tick(s,UINT32_C(0x4b41d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b42c);return;} }
case UINT32_C(0x4b41f): { /* mov dl, byte ptr [ebx] */ tick(s,UINT32_C(0x4b41f),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b421): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x4b421),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4b423): { /* test dl, dl */ tick(s,UINT32_C(0x4b423),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b425): { /* je 0x4b42c */ tick(s,UINT32_C(0x4b425),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b42c);return;} }
case UINT32_C(0x4b427): { /* dec esi */ tick(s,UINT32_C(0x4b427),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4b428): { /* inc ebx */ tick(s,UINT32_C(0x4b428),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4b429): { /* inc eax */ tick(s,UINT32_C(0x4b429),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4b42a): { /* jmp 0x4b41b */ tick(s,UINT32_C(0x4b42a),2); s->ip=UINT32_C(0x4b41b);return; }
case UINT32_C(0x4b42c): { /* mov byte ptr [eax], 0 */ tick(s,UINT32_C(0x4b42c),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x4b42f): { /* mov eax, edi */ tick(s,UINT32_C(0x4b42f),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x4b431): { /* pop ebp */ tick(s,UINT32_C(0x4b431),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b432): { /* pop edi */ tick(s,UINT32_C(0x4b432),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4b433): { /* pop esi */ tick(s,UINT32_C(0x4b433),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4b434): { /* pop ebx */ tick(s,UINT32_C(0x4b434),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4b435): { /* ret  */ tick(s,UINT32_C(0x4b435),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b436): { /* push ebx */ tick(s,UINT32_C(0x4b436),1); push(s,s->r[3],32); }
case UINT32_C(0x4b437): { /* push ebp */ tick(s,UINT32_C(0x4b437),1); push(s,s->r[5],32); }
case UINT32_C(0x4b438): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b438),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b43a): { /* mov eax, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4b43a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4b43d): { /* mov edx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4b43d),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4b440): { /* mov ebx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4b440),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4b443): { /* test ebx, ebx */ tick(s,UINT32_C(0x4b443),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b445): { /* jne 0x4b44b */ tick(s,UINT32_C(0x4b445),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b44b);return;} }
case UINT32_C(0x4b447): { /* xor eax, eax */ tick(s,UINT32_C(0x4b447),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4b449): { /* jmp 0x4b465 */ tick(s,UINT32_C(0x4b449),2); s->ip=UINT32_C(0x4b465);return; }
case UINT32_C(0x4b44b): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x4b44b),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b44d): { /* cmp cl, byte ptr [edx] */ tick(s,UINT32_C(0x4b44d),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b44f): { /* je 0x4b45b */ tick(s,UINT32_C(0x4b44f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b45b);return;} }
case UINT32_C(0x4b451): { /* movzx eax, cl */ tick(s,UINT32_C(0x4b451),3); s->r[0]=(((s->r[1] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4b454): { /* movzx edx, byte ptr [edx] */ tick(s,UINT32_C(0x4b454),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)); }
case UINT32_C(0x4b457): { /* sub eax, edx */ tick(s,UINT32_C(0x4b457),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4b459): { /* jmp 0x4b465 */ tick(s,UINT32_C(0x4b459),2); s->ip=UINT32_C(0x4b465);return; }
case UINT32_C(0x4b45b): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x4b45b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b45e): { /* je 0x4b447 */ tick(s,UINT32_C(0x4b45e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b447);return;} }
case UINT32_C(0x4b460): { /* dec ebx */ tick(s,UINT32_C(0x4b460),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4b461): { /* inc edx */ tick(s,UINT32_C(0x4b461),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x4b462): { /* inc eax */ tick(s,UINT32_C(0x4b462),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4b463): { /* jmp 0x4b443 */ tick(s,UINT32_C(0x4b463),2); s->ip=UINT32_C(0x4b443);return; }
case UINT32_C(0x4b465): { /* pop ebp */ tick(s,UINT32_C(0x4b465),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b466): { /* pop ebx */ tick(s,UINT32_C(0x4b466),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4b467): { /* ret  */ tick(s,UINT32_C(0x4b467),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b468): { /* push ebx */ tick(s,UINT32_C(0x4b468),1); push(s,s->r[3],32); }
case UINT32_C(0x4b469): { /* push ebp */ tick(s,UINT32_C(0x4b469),1); push(s,s->r[5],32); }
case UINT32_C(0x4b46a): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b46a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b46c): { /* mov eax, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4b46c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4b46f): { /* mov ebx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4b46f),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4b472): { /* cmp ebx, 0xf */ tick(s,UINT32_C(0x4b472),3); uint32_t a=s->r[3],b=UINT32_C(0xf),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b475): { /* jbe 0x4b489 */ tick(s,UINT32_C(0x4b475),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4b489);return;} }
case UINT32_C(0x4b477): { /* mov edx, ebx */ tick(s,UINT32_C(0x4b477),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x4b479): { /* shr edx, 4 */ tick(s,UINT32_C(0x4b479),3); uint32_t v=shift(s,1,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x4b47c): { /* push edx */ tick(s,UINT32_C(0x4b47c),1); push(s,s->r[2],32); }
case UINT32_C(0x4b47d): { /* push eax */ tick(s,UINT32_C(0x4b47d),1); push(s,s->r[0],32); }
case UINT32_C(0x4b47e): { /* and ebx, 0xf */ tick(s,UINT32_C(0x4b47e),3); uint32_t a=s->r[3],b=UINT32_C(0xf),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4b481): { /* call 0x4b468 */ tick(s,UINT32_C(0x4b481),5); uint32_t target=UINT32_C(0x4b468);push(s,UINT32_C(0x4b486),32);s->ip=target;return; }
case UINT32_C(0x4b486): { /* add esp, 8 */ tick(s,UINT32_C(0x4b486),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b489): { /* add bl, 0x41 */ tick(s,UINT32_C(0x4b489),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b48c): { /* mov byte ptr [eax], bl */ tick(s,UINT32_C(0x4b48c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4b48e): { /* inc eax */ tick(s,UINT32_C(0x4b48e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4b48f): { /* pop ebp */ tick(s,UINT32_C(0x4b48f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b490): { /* pop ebx */ tick(s,UINT32_C(0x4b490),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4b491): { /* ret  */ tick(s,UINT32_C(0x4b491),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b492): { /* push ebx */ tick(s,UINT32_C(0x4b492),1); push(s,s->r[3],32); }
case UINT32_C(0x4b493): { /* push esi */ tick(s,UINT32_C(0x4b493),1); push(s,s->r[6],32); }
case UINT32_C(0x4b494): { /* push edi */ tick(s,UINT32_C(0x4b494),1); push(s,s->r[7],32); }
case UINT32_C(0x4b495): { /* push es */ tick(s,UINT32_C(0x4b495),1); push(s,s->seg[0],32); }
case UINT32_C(0x4b496): { /* mov ebx, 0x7152c */ tick(s,UINT32_C(0x4b496),5); s->r[3]=(UINT32_C(0x7152c)); }
case UINT32_C(0x4b49b): { /* mov byte ptr [ebx], 0x41 */ tick(s,UINT32_C(0x4b49b),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x41),8); }
case UINT32_C(0x4b49e): { /* inc ebx */ tick(s,UINT32_C(0x4b49e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4b49f): { /* mov byte ptr [ebx], 0x41 */ tick(s,UINT32_C(0x4b49f),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x41),8); }
case UINT32_C(0x4b4a2): { /* inc ebx */ tick(s,UINT32_C(0x4b4a2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4b4a3): { /* mov byte ptr [ebx], 0x40 */ tick(s,UINT32_C(0x4b4a3),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x40),8); }
case UINT32_C(0x4b4a6): { /* call 0x4d17d */ tick(s,UINT32_C(0x4b4a6),5); uint32_t target=UINT32_C(0x4d17d);push(s,UINT32_C(0x4b4ab),32);s->ip=target;return; }
case UINT32_C(0x4b4ab): { /* push eax */ tick(s,UINT32_C(0x4b4ab),1); push(s,s->r[0],32); }
case UINT32_C(0x4b4ac): { /* inc ebx */ tick(s,UINT32_C(0x4b4ac),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4b4ad): { /* push ebx */ tick(s,UINT32_C(0x4b4ad),1); push(s,s->r[3],32); }
case UINT32_C(0x4b4ae): { /* call 0x4b468 */ tick(s,UINT32_C(0x4b4ae),5); uint32_t target=UINT32_C(0x4b468);push(s,UINT32_C(0x4b4b3),32);s->ip=target;return; }
case UINT32_C(0x4b4b3): { /* mov edi, eax */ tick(s,UINT32_C(0x4b4b3),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x4b4b5): { /* mov eax, ds */ tick(s,UINT32_C(0x4b4b5),2); s->r[0]=(s->seg[3]); }
case UINT32_C(0x4b4b7): { /* mov es, eax */ tick(s,UINT32_C(0x4b4b7),2); s->seg[0]=(uint16_t)(s->r[0]); }
case UINT32_C(0x4b4b9): { /* mov esi, 0x65cd8 */ tick(s,UINT32_C(0x4b4b9),5); s->r[6]=(UINT32_C(0x65cd8)); }
case UINT32_C(0x4b4be): { /* add esp, 8 */ tick(s,UINT32_C(0x4b4be),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b4c1): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x4b4c1),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x4b4c2): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x4b4c2),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x4b4c3): { /* pop es */ tick(s,UINT32_C(0x4b4c3),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4b4c4): { /* pop edi */ tick(s,UINT32_C(0x4b4c4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4b4c5): { /* pop esi */ tick(s,UINT32_C(0x4b4c5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4b4c6): { /* pop ebx */ tick(s,UINT32_C(0x4b4c6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4b4c7): { /* ret  */ tick(s,UINT32_C(0x4b4c7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b4c8): { /* push ebx */ tick(s,UINT32_C(0x4b4c8),1); push(s,s->r[3],32); }
case UINT32_C(0x4b4c9): { /* push esi */ tick(s,UINT32_C(0x4b4c9),1); push(s,s->r[6],32); }
case UINT32_C(0x4b4ca): { /* push ebp */ tick(s,UINT32_C(0x4b4ca),1); push(s,s->r[5],32); }
case UINT32_C(0x4b4cb): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b4cb),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b4cd): { /* mov ebx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4b4cd),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4b4d0): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x4b4d0),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x4b4d5),32);s->ip=target;return; }
case UINT32_C(0x4b4d5): { /* mov esi, dword ptr [eax] */ tick(s,UINT32_C(0x4b4d5),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4b4d7): { /* cmp byte ptr [0x7152c], 0 */ tick(s,UINT32_C(0x4b4d7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x7152c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b4de): { /* jne 0x4b4e5 */ tick(s,UINT32_C(0x4b4de),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b4e5);return;} }
case UINT32_C(0x4b4e0): { /* call 0x4b492 */ tick(s,UINT32_C(0x4b4e0),5); uint32_t target=UINT32_C(0x4b492);push(s,UINT32_C(0x4b4e5),32);s->ip=target;return; }
case UINT32_C(0x4b4e5): { /* mov eax, 2 */ tick(s,UINT32_C(0x4b4e5),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x4b4ea): { /* cmp byte ptr [eax + 0x7152c], 0x5a */ tick(s,UINT32_C(0x4b4ea),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x7152c) + s->r[0])),8),b=UINT32_C(0x5a),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b4f1): { /* jne 0x4b501 */ tick(s,UINT32_C(0x4b4f1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b501);return;} }
case UINT32_C(0x4b4f3): { /* mov byte ptr [eax + 0x7152c], 0x41 */ tick(s,UINT32_C(0x4b4f3),7); wr(s,(sb(s,3)+(UINT32_C(0x7152c) + s->r[0])),UINT32_C(0x41),8); }
case UINT32_C(0x4b4fa): { /* dec eax */ tick(s,UINT32_C(0x4b4fa),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4b4fb): { /* test eax, eax */ tick(s,UINT32_C(0x4b4fb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b4fd): { /* jge 0x4b4ea */ tick(s,UINT32_C(0x4b4fd),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4b4ea);return;} }
case UINT32_C(0x4b4ff): { /* jmp 0x4b4e0 */ tick(s,UINT32_C(0x4b4ff),2); s->ip=UINT32_C(0x4b4e0);return; }
case UINT32_C(0x4b501): { /* push 0 */ tick(s,UINT32_C(0x4b501),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4b503): { /* push 0x7152c */ tick(s,UINT32_C(0x4b503),5); push(s,UINT32_C(0x7152c),32); }
case UINT32_C(0x4b508): { /* inc byte ptr [eax + 0x7152c] */ tick(s,UINT32_C(0x4b508),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x7152c) + s->r[0])),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x7152c) + s->r[0])),v,8); }
case UINT32_C(0x4b50e): { /* call 0x4e59f */ tick(s,UINT32_C(0x4b50e),5); uint32_t target=UINT32_C(0x4e59f);push(s,UINT32_C(0x4b513),32);s->ip=target;return; }
case UINT32_C(0x4b513): { /* add esp, 8 */ tick(s,UINT32_C(0x4b513),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b516): { /* test eax, eax */ tick(s,UINT32_C(0x4b516),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b518): { /* je 0x4b4e5 */ tick(s,UINT32_C(0x4b518),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b4e5);return;} }
case UINT32_C(0x4b51a): { /* test ebx, ebx */ tick(s,UINT32_C(0x4b51a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b51c): { /* je 0x4b52e */ tick(s,UINT32_C(0x4b51c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b52e);return;} }
case UINT32_C(0x4b51e): { /* push 0x7152c */ tick(s,UINT32_C(0x4b51e),5); push(s,UINT32_C(0x7152c),32); }
case UINT32_C(0x4b523): { /* push ebx */ tick(s,UINT32_C(0x4b523),1); push(s,s->r[3],32); }
case UINT32_C(0x4b524): { /* call 0x49dff */ tick(s,UINT32_C(0x4b524),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x4b529),32);s->ip=target;return; }
case UINT32_C(0x4b529): { /* add esp, 8 */ tick(s,UINT32_C(0x4b529),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b52c): { /* jmp 0x4b533 */ tick(s,UINT32_C(0x4b52c),2); s->ip=UINT32_C(0x4b533);return; }
case UINT32_C(0x4b52e): { /* mov ebx, 0x7152c */ tick(s,UINT32_C(0x4b52e),5); s->r[3]=(UINT32_C(0x7152c)); }
case UINT32_C(0x4b533): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x4b533),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x4b538),32);s->ip=target;return; }
case UINT32_C(0x4b538): { /* mov dword ptr [eax], esi */ tick(s,UINT32_C(0x4b538),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[6],32); }
case UINT32_C(0x4b53a): { /* mov eax, ebx */ tick(s,UINT32_C(0x4b53a),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4b53c): { /* pop ebp */ tick(s,UINT32_C(0x4b53c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b53d): { /* pop esi */ tick(s,UINT32_C(0x4b53d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4b53e): { /* pop ebx */ tick(s,UINT32_C(0x4b53e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4b53f): { /* ret  */ tick(s,UINT32_C(0x4b53f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b540): { /* push ebx */ tick(s,UINT32_C(0x4b540),1); push(s,s->r[3],32); }
case UINT32_C(0x4b541): { /* push esi */ tick(s,UINT32_C(0x4b541),1); push(s,s->r[6],32); }
case UINT32_C(0x4b542): { /* push ebp */ tick(s,UINT32_C(0x4b542),1); push(s,s->r[5],32); }
case UINT32_C(0x4b543): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b543),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b545): { /* mov eax, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4b545),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4b548): { /* mov ebx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4b548),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4b54b): { /* mov edx, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4b54b),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4b54e): { /* mov esi, eax */ tick(s,UINT32_C(0x4b54e),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4b550): { /* jmp 0x4b55e */ tick(s,UINT32_C(0x4b550),2); s->ip=UINT32_C(0x4b55e);return; }
case UINT32_C(0x4b552): { /* cmp byte ptr [ebx], 0 */ tick(s,UINT32_C(0x4b552),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b555): { /* je 0x4b562 */ tick(s,UINT32_C(0x4b555),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b562);return;} }
case UINT32_C(0x4b557): { /* dec edx */ tick(s,UINT32_C(0x4b557),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x4b558): { /* mov cl, byte ptr [ebx] */ tick(s,UINT32_C(0x4b558),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b55a): { /* inc ebx */ tick(s,UINT32_C(0x4b55a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4b55b): { /* mov byte ptr [eax], cl */ tick(s,UINT32_C(0x4b55b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4b55d): { /* inc eax */ tick(s,UINT32_C(0x4b55d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4b55e): { /* test edx, edx */ tick(s,UINT32_C(0x4b55e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b560): { /* jne 0x4b552 */ tick(s,UINT32_C(0x4b560),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b552);return;} }
case UINT32_C(0x4b562): { /* test edx, edx */ tick(s,UINT32_C(0x4b562),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b564): { /* je 0x4b56d */ tick(s,UINT32_C(0x4b564),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b56d);return;} }
case UINT32_C(0x4b566): { /* dec edx */ tick(s,UINT32_C(0x4b566),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x4b567): { /* mov byte ptr [eax], 0 */ tick(s,UINT32_C(0x4b567),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x4b56a): { /* inc eax */ tick(s,UINT32_C(0x4b56a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4b56b): { /* jmp 0x4b562 */ tick(s,UINT32_C(0x4b56b),2); s->ip=UINT32_C(0x4b562);return; }
case UINT32_C(0x4b56d): { /* mov eax, esi */ tick(s,UINT32_C(0x4b56d),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4b56f): { /* pop ebp */ tick(s,UINT32_C(0x4b56f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b570): { /* pop esi */ tick(s,UINT32_C(0x4b570),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4b571): { /* pop ebx */ tick(s,UINT32_C(0x4b571),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4b572): { /* ret  */ tick(s,UINT32_C(0x4b572),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b573): { /* push ebx */ tick(s,UINT32_C(0x4b573),1); push(s,s->r[3],32); }
case UINT32_C(0x4b574): { /* push esi */ tick(s,UINT32_C(0x4b574),1); push(s,s->r[6],32); }
case UINT32_C(0x4b575): { /* push edi */ tick(s,UINT32_C(0x4b575),1); push(s,s->r[7],32); }
case UINT32_C(0x4b576): { /* push ebp */ tick(s,UINT32_C(0x4b576),1); push(s,s->r[5],32); }
case UINT32_C(0x4b577): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b577),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b579): { /* sub esp, 8 */ tick(s,UINT32_C(0x4b579),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b57c): { /* mov ebx, dword ptr [ebp + 0x20] */ tick(s,UINT32_C(0x4b57c),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[5])),32)); }
case UINT32_C(0x4b57f): { /* test byte ptr [ebx + 0xc], 1 */ tick(s,UINT32_C(0x4b57f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b583): { /* jne 0x4b59b */ tick(s,UINT32_C(0x4b583),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b59b);return;} }
case UINT32_C(0x4b585): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x4b585),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x4b58a),32);s->ip=target;return; }
case UINT32_C(0x4b58a): { /* mov dword ptr [eax], 4 */ tick(s,UINT32_C(0x4b58a),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x4),32); }
case UINT32_C(0x4b590): { /* xor eax, eax */ tick(s,UINT32_C(0x4b590),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4b592): { /* or byte ptr [ebx + 0xc], 0x20 */ tick(s,UINT32_C(0x4b592),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),v,8); }
case UINT32_C(0x4b596): { /* jmp 0x4b740 */ tick(s,UINT32_C(0x4b596),5); s->ip=UINT32_C(0x4b740);return; }
case UINT32_C(0x4b59b): { /* mov eax, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4b59b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4b59e): { /* imul eax, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4b59e),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x4b5a2): { /* mov dword ptr [ebp + 0x1c], eax */ tick(s,UINT32_C(0x4b5a2),3); wr(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4b5a5): { /* test eax, eax */ tick(s,UINT32_C(0x4b5a5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b5a7): { /* jne 0x4b5b1 */ tick(s,UINT32_C(0x4b5a7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b5b1);return;} }
case UINT32_C(0x4b5a9): { /* mov eax, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4b5a9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4b5ac): { /* jmp 0x4b740 */ tick(s,UINT32_C(0x4b5ac),5); s->ip=UINT32_C(0x4b740);return; }
case UINT32_C(0x4b5b1): { /* cmp dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x4b5b1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b5b5): { /* jne 0x4b5c0 */ tick(s,UINT32_C(0x4b5b5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b5c0);return;} }
case UINT32_C(0x4b5b7): { /* push ebx */ tick(s,UINT32_C(0x4b5b7),1); push(s,s->r[3],32); }
case UINT32_C(0x4b5b8): { /* call 0x4b848 */ tick(s,UINT32_C(0x4b5b8),5); uint32_t target=UINT32_C(0x4b848);push(s,UINT32_C(0x4b5bd),32);s->ip=target;return; }
case UINT32_C(0x4b5bd): { /* add esp, 4 */ tick(s,UINT32_C(0x4b5bd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b5c0): { /* mov dword ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x4b5c0),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0x0),32); }
case UINT32_C(0x4b5c7): { /* test byte ptr [ebx + 0xc], 0x40 */ tick(s,UINT32_C(0x4b5c7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b5cb): { /* je 0x4b689 */ tick(s,UINT32_C(0x4b5cb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4b689);return;} }
case UINT32_C(0x4b5d1): { /* mov esi, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4b5d1),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4b5d4): { /* cmp dword ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x4b5d4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b5d8): { /* je 0x4b60c */ tick(s,UINT32_C(0x4b5d8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b60c);return;} }
case UINT32_C(0x4b5da): { /* mov edi, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4b5da),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x4b5dd): { /* cmp edi, esi */ tick(s,UINT32_C(0x4b5dd),2); uint32_t a=s->r[7],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x4b5df): { /* jbe 0x4b5e3 */ tick(s,UINT32_C(0x4b5df),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4b5e3);return;} }
case UINT32_C(0x4b5e1): { /* mov edi, esi */ tick(s,UINT32_C(0x4b5e1),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x4b5e3): { /* push edi */ tick(s,UINT32_C(0x4b5e3),1); push(s,s->r[7],32); }
case UINT32_C(0x4b5e4): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x4b5e4),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x4b5e6): { /* push dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4b5e6),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),32); }
case UINT32_C(0x4b5e9): { /* call 0x49d99 */ tick(s,UINT32_C(0x4b5e9),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x4b5ee),32);s->ip=target;return; }
case UINT32_C(0x4b5ee): { /* add dword ptr [ebx], edi */ tick(s,UINT32_C(0x4b5ee),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=s->r[7],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x4b5f0): { /* add dword ptr [ebp - 8], edi */ tick(s,UINT32_C(0x4b5f0),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=s->r[7],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),v,32); }
case UINT32_C(0x4b5f3): { /* sub dword ptr [ebx + 4], edi */ tick(s,UINT32_C(0x4b5f3),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),b=s->r[7],v=alu(s,2,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,32); }
case UINT32_C(0x4b5f6): { /* sub esi, edi */ tick(s,UINT32_C(0x4b5f6),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4b5f8): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4b5f8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4b5fb): { /* add esp, 0xc */ tick(s,UINT32_C(0x4b5fb),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b5fe): { /* add eax, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x4b5fe),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4b601): { /* add dword ptr [ebp + 0x14], edi */ tick(s,UINT32_C(0x4b601),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),b=s->r[7],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),v,32); }
case UINT32_C(0x4b604): { /* cmp eax, dword ptr [ebx] */ tick(s,UINT32_C(0x4b604),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b606): { /* jne 0x4b738 */ tick(s,UINT32_C(0x4b606),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b738);return;} }
case UINT32_C(0x4b60c): { /* test esi, esi */ tick(s,UINT32_C(0x4b60c),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b60e): { /* je 0x4b738 */ tick(s,UINT32_C(0x4b60e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4b738);return;} }
case UINT32_C(0x4b614): { /* cmp esi, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x4b614),3); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b617): { /* jae 0x4b61f */ tick(s,UINT32_C(0x4b617),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x4b61f);return;} }
case UINT32_C(0x4b619): { /* test byte ptr [ebx + 0xd], 4 */ tick(s,UINT32_C(0x4b619),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b61d): { /* je 0x4b673 */ tick(s,UINT32_C(0x4b61d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b673);return;} }
case UINT32_C(0x4b61f): { /* mov edi, esi */ tick(s,UINT32_C(0x4b61f),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x4b621): { /* test byte ptr [ebx + 0xd], 4 */ tick(s,UINT32_C(0x4b621),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b625): { /* jne 0x4b634 */ tick(s,UINT32_C(0x4b625),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b634);return;} }
case UINT32_C(0x4b627): { /* cmp esi, 0x200 */ tick(s,UINT32_C(0x4b627),6); uint32_t a=s->r[6],b=UINT32_C(0x200),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b62d): { /* jbe 0x4b634 */ tick(s,UINT32_C(0x4b62d),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4b634);return;} }
case UINT32_C(0x4b62f): { /* and di, 0xfe00 */ tick(s,UINT32_C(0x4b62f),5); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xfe00),v=alu(s,4,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4b634): { /* push edi */ tick(s,UINT32_C(0x4b634),1); push(s,s->r[7],32); }
case UINT32_C(0x4b635): { /* push dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4b635),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),32); }
case UINT32_C(0x4b638): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x4b638),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x4b63b): { /* call 0x4b9ba */ tick(s,UINT32_C(0x4b63b),5); uint32_t target=UINT32_C(0x4b9ba);push(s,UINT32_C(0x4b640),32);s->ip=target;return; }
case UINT32_C(0x4b640): { /* add esp, 0xc */ tick(s,UINT32_C(0x4b640),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b643): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4b643),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b646): { /* jne 0x4b651 */ tick(s,UINT32_C(0x4b646),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b651);return;} }
case UINT32_C(0x4b648): { /* or byte ptr [ebx + 0xc], 0x20 */ tick(s,UINT32_C(0x4b648),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),v,8); }
case UINT32_C(0x4b64c): { /* jmp 0x4b738 */ tick(s,UINT32_C(0x4b64c),5); s->ip=UINT32_C(0x4b738);return; }
case UINT32_C(0x4b651): { /* test eax, eax */ tick(s,UINT32_C(0x4b651),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b653): { /* jne 0x4b65e */ tick(s,UINT32_C(0x4b653),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b65e);return;} }
case UINT32_C(0x4b655): { /* or byte ptr [ebx + 0xc], 0x10 */ tick(s,UINT32_C(0x4b655),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),v,8); }
case UINT32_C(0x4b659): { /* jmp 0x4b738 */ tick(s,UINT32_C(0x4b659),5); s->ip=UINT32_C(0x4b738);return; }
case UINT32_C(0x4b65e): { /* add dword ptr [ebp + 0x14], eax */ tick(s,UINT32_C(0x4b65e),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),v,32); }
case UINT32_C(0x4b661): { /* add dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x4b661),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),v,32); }
case UINT32_C(0x4b664): { /* sub esi, eax */ tick(s,UINT32_C(0x4b664),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4b666): { /* cmp eax, edi */ tick(s,UINT32_C(0x4b666),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x4b668): { /* jne 0x4b738 */ tick(s,UINT32_C(0x4b668),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b738);return;} }
case UINT32_C(0x4b66e): { /* jmp 0x4b5d4 */ tick(s,UINT32_C(0x4b66e),5); s->ip=UINT32_C(0x4b5d4);return; }
case UINT32_C(0x4b673): { /* push ebx */ tick(s,UINT32_C(0x4b673),1); push(s,s->r[3],32); }
case UINT32_C(0x4b674): { /* call 0x49f74 */ tick(s,UINT32_C(0x4b674),5); uint32_t target=UINT32_C(0x49f74);push(s,UINT32_C(0x4b679),32);s->ip=target;return; }
case UINT32_C(0x4b679): { /* add esp, 4 */ tick(s,UINT32_C(0x4b679),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b67c): { /* test eax, eax */ tick(s,UINT32_C(0x4b67c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b67e): { /* je 0x4b738 */ tick(s,UINT32_C(0x4b67e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4b738);return;} }
case UINT32_C(0x4b684): { /* jmp 0x4b5d4 */ tick(s,UINT32_C(0x4b684),5); s->ip=UINT32_C(0x4b5d4);return; }
case UINT32_C(0x4b689): { /* mov edi, 1 */ tick(s,UINT32_C(0x4b689),5); s->r[7]=(UINT32_C(0x1)); }
case UINT32_C(0x4b68e): { /* cmp dword ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x4b68e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b692): { /* je 0x4b6a0 */ tick(s,UINT32_C(0x4b692),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b6a0);return;} }
case UINT32_C(0x4b694): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4b694),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4b697): { /* add eax, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x4b697),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4b69a): { /* cmp eax, dword ptr [ebx] */ tick(s,UINT32_C(0x4b69a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b69c): { /* je 0x4b6a0 */ tick(s,UINT32_C(0x4b69c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b6a0);return;} }
case UINT32_C(0x4b69e): { /* xor edi, edi */ tick(s,UINT32_C(0x4b69e),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4b6a0): { /* mov eax, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4b6a0),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4b6a3): { /* mov esi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4b6a3),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4b6a6): { /* add eax, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4b6a6),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4b6a9): { /* add esi, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4b6a9),3); uint32_t a=s->r[6],b=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4b6ac): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x4b6ac),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4b6af): { /* cmp dword ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x4b6af),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b6b3): { /* jne 0x4b6da */ tick(s,UINT32_C(0x4b6b3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b6da);return;} }
case UINT32_C(0x4b6b5): { /* test edi, edi */ tick(s,UINT32_C(0x4b6b5),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b6b7): { /* je 0x4b738 */ tick(s,UINT32_C(0x4b6b7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4b738);return;} }
case UINT32_C(0x4b6bd): { /* push ebx */ tick(s,UINT32_C(0x4b6bd),1); push(s,s->r[3],32); }
case UINT32_C(0x4b6be): { /* call 0x49f74 */ tick(s,UINT32_C(0x4b6be),5); uint32_t target=UINT32_C(0x49f74);push(s,UINT32_C(0x4b6c3),32);s->ip=target;return; }
case UINT32_C(0x4b6c3): { /* add esp, 4 */ tick(s,UINT32_C(0x4b6c3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b6c6): { /* test eax, eax */ tick(s,UINT32_C(0x4b6c6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b6c8): { /* je 0x4b738 */ tick(s,UINT32_C(0x4b6c8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4b738);return;} }
case UINT32_C(0x4b6ce): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4b6ce),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4b6d1): { /* add eax, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x4b6d1),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4b6d4): { /* cmp eax, dword ptr [ebx] */ tick(s,UINT32_C(0x4b6d4),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b6d6): { /* je 0x4b6da */ tick(s,UINT32_C(0x4b6d6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b6da);return;} }
case UINT32_C(0x4b6d8): { /* xor edi, edi */ tick(s,UINT32_C(0x4b6d8),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4b6da): { /* dec dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4b6da),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,32); }
case UINT32_C(0x4b6dd): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x4b6dd),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4b6df): { /* inc dword ptr [ebx] */ tick(s,UINT32_C(0x4b6df),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x4b6e1): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x4b6e1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b6e3): { /* movzx eax, al */ tick(s,UINT32_C(0x4b6e3),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4b6e6): { /* cmp eax, 0xd */ tick(s,UINT32_C(0x4b6e6),3); uint32_t a=s->r[0],b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b6e9): { /* jne 0x4b71a */ tick(s,UINT32_C(0x4b6e9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b71a);return;} }
case UINT32_C(0x4b6eb): { /* cmp dword ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x4b6eb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b6ef): { /* jne 0x4b70e */ tick(s,UINT32_C(0x4b6ef),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b70e);return;} }
case UINT32_C(0x4b6f1): { /* test edi, edi */ tick(s,UINT32_C(0x4b6f1),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b6f3): { /* je 0x4b738 */ tick(s,UINT32_C(0x4b6f3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b738);return;} }
case UINT32_C(0x4b6f5): { /* push ebx */ tick(s,UINT32_C(0x4b6f5),1); push(s,s->r[3],32); }
case UINT32_C(0x4b6f6): { /* call 0x49f74 */ tick(s,UINT32_C(0x4b6f6),5); uint32_t target=UINT32_C(0x49f74);push(s,UINT32_C(0x4b6fb),32);s->ip=target;return; }
case UINT32_C(0x4b6fb): { /* add esp, 4 */ tick(s,UINT32_C(0x4b6fb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b6fe): { /* test eax, eax */ tick(s,UINT32_C(0x4b6fe),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b700): { /* je 0x4b738 */ tick(s,UINT32_C(0x4b700),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b738);return;} }
case UINT32_C(0x4b702): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4b702),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4b705): { /* add eax, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x4b705),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4b708): { /* cmp eax, dword ptr [ebx] */ tick(s,UINT32_C(0x4b708),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b70a): { /* je 0x4b70e */ tick(s,UINT32_C(0x4b70a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b70e);return;} }
case UINT32_C(0x4b70c): { /* xor edi, edi */ tick(s,UINT32_C(0x4b70c),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4b70e): { /* dec dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4b70e),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,32); }
case UINT32_C(0x4b711): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x4b711),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4b713): { /* inc dword ptr [ebx] */ tick(s,UINT32_C(0x4b713),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x4b715): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x4b715),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b717): { /* movzx eax, al */ tick(s,UINT32_C(0x4b717),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4b71a): { /* cmp eax, 0x1a */ tick(s,UINT32_C(0x4b71a),3); uint32_t a=s->r[0],b=UINT32_C(0x1a),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b71d): { /* je 0x4b655 */ tick(s,UINT32_C(0x4b71d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4b655);return;} }
case UINT32_C(0x4b723): { /* mov byte ptr [esi], al */ tick(s,UINT32_C(0x4b723),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4b725): { /* test byte ptr [ebx + 0xc], 0x30 */ tick(s,UINT32_C(0x4b725),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x30),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b729): { /* jne 0x4b738 */ tick(s,UINT32_C(0x4b729),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b738);return;} }
case UINT32_C(0x4b72b): { /* inc esi */ tick(s,UINT32_C(0x4b72b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4b72c): { /* inc dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4b72c),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),v,32); }
case UINT32_C(0x4b72f): { /* cmp esi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4b72f),3); uint32_t a=s->r[6],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b732): { /* jne 0x4b6af */ tick(s,UINT32_C(0x4b732),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b6af);return;} }
case UINT32_C(0x4b738): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4b738),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4b73b): { /* xor edx, edx */ tick(s,UINT32_C(0x4b73b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4b73d): { /* div dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4b73d),3); divide_guest(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),32,0); }
case UINT32_C(0x4b740): { /* leave  */ tick(s,UINT32_C(0x4b740),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4b741): { /* pop edi */ tick(s,UINT32_C(0x4b741),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4b742): { /* pop esi */ tick(s,UINT32_C(0x4b742),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4b743): { /* pop ebx */ tick(s,UINT32_C(0x4b743),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4b744): { /* ret  */ tick(s,UINT32_C(0x4b744),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b745): { /* push ebx */ tick(s,UINT32_C(0x4b745),1); push(s,s->r[3],32); }
case UINT32_C(0x4b746): { /* push esi */ tick(s,UINT32_C(0x4b746),1); push(s,s->r[6],32); }
case UINT32_C(0x4b747): { /* push ebp */ tick(s,UINT32_C(0x4b747),1); push(s,s->r[5],32); }
case UINT32_C(0x4b748): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b748),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b74a): { /* push dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4b74a),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32),32); }
case UINT32_C(0x4b74d): { /* call 0x49de3 */ tick(s,UINT32_C(0x4b74d),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x4b752),32);s->ip=target;return; }
case UINT32_C(0x4b752): { /* add esp, 4 */ tick(s,UINT32_C(0x4b752),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b755): { /* lea esi, [eax + 1] */ tick(s,UINT32_C(0x4b755),3); s->r[6]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x4b758): { /* push esi */ tick(s,UINT32_C(0x4b758),1); push(s,s->r[6],32); }
case UINT32_C(0x4b759): { /* call 0x4a49e */ tick(s,UINT32_C(0x4b759),5); uint32_t target=UINT32_C(0x4a49e);push(s,UINT32_C(0x4b75e),32);s->ip=target;return; }
case UINT32_C(0x4b75e): { /* add esp, 4 */ tick(s,UINT32_C(0x4b75e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b761): { /* mov ebx, eax */ tick(s,UINT32_C(0x4b761),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4b763): { /* test eax, eax */ tick(s,UINT32_C(0x4b763),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b765): { /* je 0x4b774 */ tick(s,UINT32_C(0x4b765),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b774);return;} }
case UINT32_C(0x4b767): { /* push esi */ tick(s,UINT32_C(0x4b767),1); push(s,s->r[6],32); }
case UINT32_C(0x4b768): { /* push dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4b768),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32),32); }
case UINT32_C(0x4b76b): { /* push eax */ tick(s,UINT32_C(0x4b76b),1); push(s,s->r[0],32); }
case UINT32_C(0x4b76c): { /* call 0x49d99 */ tick(s,UINT32_C(0x4b76c),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x4b771),32);s->ip=target;return; }
case UINT32_C(0x4b771): { /* add esp, 0xc */ tick(s,UINT32_C(0x4b771),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b774): { /* mov eax, ebx */ tick(s,UINT32_C(0x4b774),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4b776): { /* pop ebp */ tick(s,UINT32_C(0x4b776),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b777): { /* pop esi */ tick(s,UINT32_C(0x4b777),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4b778): { /* pop ebx */ tick(s,UINT32_C(0x4b778),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4b779): { /* ret  */ tick(s,UINT32_C(0x4b779),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b77a): { /* push ebx */ tick(s,UINT32_C(0x4b77a),1); push(s,s->r[3],32); }
case UINT32_C(0x4b77b): { /* push ebp */ tick(s,UINT32_C(0x4b77b),1); push(s,s->r[5],32); }
case UINT32_C(0x4b77c): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b77c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b77e): { /* mov ebx, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4b77e),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4b781): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x4b781),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x4b784): { /* call 0x4e5e2 */ tick(s,UINT32_C(0x4b784),5); uint32_t target=UINT32_C(0x4e5e2);push(s,UINT32_C(0x4b789),32);s->ip=target;return; }
case UINT32_C(0x4b789): { /* add esp, 4 */ tick(s,UINT32_C(0x4b789),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b78c): { /* mov edx, eax */ tick(s,UINT32_C(0x4b78c),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4b78e): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4b78e),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b791): { /* je 0x4b7ab */ tick(s,UINT32_C(0x4b791),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b7ab);return;} }
case UINT32_C(0x4b793): { /* cmp dword ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x4b793),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b797): { /* je 0x4b7a9 */ tick(s,UINT32_C(0x4b797),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b7a9);return;} }
case UINT32_C(0x4b799): { /* test byte ptr [ebx + 0xd], 0x10 */ tick(s,UINT32_C(0x4b799),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b79d): { /* je 0x4b7a6 */ tick(s,UINT32_C(0x4b79d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b7a6);return;} }
case UINT32_C(0x4b79f): { /* mov edx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4b79f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x4b7a2): { /* add edx, eax */ tick(s,UINT32_C(0x4b7a2),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4b7a4): { /* jmp 0x4b7a9 */ tick(s,UINT32_C(0x4b7a4),2); s->ip=UINT32_C(0x4b7a9);return; }
case UINT32_C(0x4b7a6): { /* sub edx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4b7a6),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4b7a9): { /* mov eax, edx */ tick(s,UINT32_C(0x4b7a9),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4b7ab): { /* pop ebp */ tick(s,UINT32_C(0x4b7ab),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b7ac): { /* pop ebx */ tick(s,UINT32_C(0x4b7ac),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4b7ad): { /* ret  */ tick(s,UINT32_C(0x4b7ad),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b7ae): { /* push ebx */ tick(s,UINT32_C(0x4b7ae),1); push(s,s->r[3],32); }
case UINT32_C(0x4b7af): { /* push ebp */ tick(s,UINT32_C(0x4b7af),1); push(s,s->r[5],32); }
case UINT32_C(0x4b7b0): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b7b0),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b7b2): { /* mov ebx, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4b7b2),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4b7b5): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x4b7b5),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x4b7b7): { /* push dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4b7b7),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32),32); }
case UINT32_C(0x4b7ba): { /* call 0x49e28 */ tick(s,UINT32_C(0x4b7ba),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x4b7bf),32);s->ip=target;return; }
case UINT32_C(0x4b7bf): { /* add esp, 8 */ tick(s,UINT32_C(0x4b7bf),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b7c2): { /* inc dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x4b7c2),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),v,32); }
case UINT32_C(0x4b7c5): { /* pop ebp */ tick(s,UINT32_C(0x4b7c5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b7c6): { /* pop ebx */ tick(s,UINT32_C(0x4b7c6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4b7c7): { /* ret  */ tick(s,UINT32_C(0x4b7c7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b7c8): { /* push ebx */ tick(s,UINT32_C(0x4b7c8),1); push(s,s->r[3],32); }
case UINT32_C(0x4b7c9): { /* push esi */ tick(s,UINT32_C(0x4b7c9),1); push(s,s->r[6],32); }
case UINT32_C(0x4b7ca): { /* push edi */ tick(s,UINT32_C(0x4b7ca),1); push(s,s->r[7],32); }
case UINT32_C(0x4b7cb): { /* push ebp */ tick(s,UINT32_C(0x4b7cb),1); push(s,s->r[5],32); }
case UINT32_C(0x4b7cc): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b7cc),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b7ce): { /* sub esp, 4 */ tick(s,UINT32_C(0x4b7ce),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b7d1): { /* mov ebx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4b7d1),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4b7d4): { /* mov esi, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4b7d4),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4b7d7): { /* and esi, 0x30 */ tick(s,UINT32_C(0x4b7d7),3); uint32_t a=s->r[6],b=UINT32_C(0x30),v=alu(s,4,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4b7da): { /* and byte ptr [ebx + 0xc], 0xcf */ tick(s,UINT32_C(0x4b7da),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0xcf),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),v,8); }
case UINT32_C(0x4b7de): { /* mov dword ptr [ebp - 4], esi */ tick(s,UINT32_C(0x4b7de),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[6],32); }
case UINT32_C(0x4b7e1): { /* cmp dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x4b7e1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b7e5): { /* jne 0x4b7f0 */ tick(s,UINT32_C(0x4b7e5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b7f0);return;} }
case UINT32_C(0x4b7e7): { /* push ebx */ tick(s,UINT32_C(0x4b7e7),1); push(s,s->r[3],32); }
case UINT32_C(0x4b7e8): { /* call 0x4b848 */ tick(s,UINT32_C(0x4b7e8),5); uint32_t target=UINT32_C(0x4b848);push(s,UINT32_C(0x4b7ed),32);s->ip=target;return; }
case UINT32_C(0x4b7ed): { /* add esp, 4 */ tick(s,UINT32_C(0x4b7ed),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b7f0): { /* xor edi, edi */ tick(s,UINT32_C(0x4b7f0),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4b7f2): { /* test byte ptr [ebx + 0xd], 4 */ tick(s,UINT32_C(0x4b7f2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b7f6): { /* je 0x4b805 */ tick(s,UINT32_C(0x4b7f6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b805);return;} }
case UINT32_C(0x4b7f8): { /* and byte ptr [ebx + 0xd], 0xfb */ tick(s,UINT32_C(0x4b7f8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0xfb),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),v,8); }
case UINT32_C(0x4b7fc): { /* mov edi, 1 */ tick(s,UINT32_C(0x4b7fc),5); s->r[7]=(UINT32_C(0x1)); }
case UINT32_C(0x4b801): { /* or byte ptr [ebx + 0xd], 1 */ tick(s,UINT32_C(0x4b801),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),v,8); }
case UINT32_C(0x4b805): { /* push 0x4b7ae */ tick(s,UINT32_C(0x4b805),5); push(s,UINT32_C(0x4b7ae),32); }
case UINT32_C(0x4b80a): { /* push dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4b80a),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32),32); }
case UINT32_C(0x4b80d): { /* push dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4b80d),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),32); }
case UINT32_C(0x4b810): { /* push ebx */ tick(s,UINT32_C(0x4b810),1); push(s,s->r[3],32); }
case UINT32_C(0x4b811): { /* call 0x4bbc4 */ tick(s,UINT32_C(0x4b811),5); uint32_t target=UINT32_C(0x4bbc4);push(s,UINT32_C(0x4b816),32);s->ip=target;return; }
case UINT32_C(0x4b816): { /* mov esi, eax */ tick(s,UINT32_C(0x4b816),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4b818): { /* add esp, 0x10 */ tick(s,UINT32_C(0x4b818),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b81b): { /* test edi, edi */ tick(s,UINT32_C(0x4b81b),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b81d): { /* je 0x4b830 */ tick(s,UINT32_C(0x4b81d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b830);return;} }
case UINT32_C(0x4b81f): { /* and byte ptr [ebx + 0xd], 0xfe */ tick(s,UINT32_C(0x4b81f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),v,8); }
case UINT32_C(0x4b823): { /* push ebx */ tick(s,UINT32_C(0x4b823),1); push(s,s->r[3],32); }
case UINT32_C(0x4b824): { /* or byte ptr [ebx + 0xd], 4 */ tick(s,UINT32_C(0x4b824),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),v,8); }
case UINT32_C(0x4b828): { /* call 0x4b8bf */ tick(s,UINT32_C(0x4b828),5); uint32_t target=UINT32_C(0x4b8bf);push(s,UINT32_C(0x4b82d),32);s->ip=target;return; }
case UINT32_C(0x4b82d): { /* add esp, 4 */ tick(s,UINT32_C(0x4b82d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b830): { /* test byte ptr [ebx + 0xc], 0x20 */ tick(s,UINT32_C(0x4b830),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b834): { /* je 0x4b83b */ tick(s,UINT32_C(0x4b834),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b83b);return;} }
case UINT32_C(0x4b836): { /* mov esi, 0xffffffff */ tick(s,UINT32_C(0x4b836),5); s->r[6]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4b83b): { /* mov edi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4b83b),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4b83e): { /* mov eax, esi */ tick(s,UINT32_C(0x4b83e),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4b840): { /* or dword ptr [ebx + 0xc], edi */ tick(s,UINT32_C(0x4b840),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),b=s->r[7],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),v,32); }
case UINT32_C(0x4b843): { /* leave  */ tick(s,UINT32_C(0x4b843),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4b844): { /* pop edi */ tick(s,UINT32_C(0x4b844),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4b845): { /* pop esi */ tick(s,UINT32_C(0x4b845),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4b846): { /* pop ebx */ tick(s,UINT32_C(0x4b846),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4b847): { /* ret  */ tick(s,UINT32_C(0x4b847),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b848): { /* push ebx */ tick(s,UINT32_C(0x4b848),1); push(s,s->r[3],32); }
case UINT32_C(0x4b849): { /* push ebp */ tick(s,UINT32_C(0x4b849),1); push(s,s->r[5],32); }
case UINT32_C(0x4b84a): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b84a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b84c): { /* mov ebx, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4b84c),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4b84f): { /* push ebx */ tick(s,UINT32_C(0x4b84f),1); push(s,s->r[3],32); }
case UINT32_C(0x4b850): { /* call 0x4d150 */ tick(s,UINT32_C(0x4b850),5); uint32_t target=UINT32_C(0x4d150);push(s,UINT32_C(0x4b855),32);s->ip=target;return; }
case UINT32_C(0x4b855): { /* add esp, 4 */ tick(s,UINT32_C(0x4b855),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b858): { /* cmp dword ptr [ebx + 0x14], 0 */ tick(s,UINT32_C(0x4b858),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b85c): { /* jne 0x4b883 */ tick(s,UINT32_C(0x4b85c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b883);return;} }
case UINT32_C(0x4b85e): { /* test byte ptr [ebx + 0xd], 2 */ tick(s,UINT32_C(0x4b85e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b862): { /* je 0x4b86d */ tick(s,UINT32_C(0x4b862),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b86d);return;} }
case UINT32_C(0x4b864): { /* mov dword ptr [ebx + 0x14], 0x86 */ tick(s,UINT32_C(0x4b864),7); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),UINT32_C(0x86),32); }
case UINT32_C(0x4b86b): { /* jmp 0x4b883 */ tick(s,UINT32_C(0x4b86b),2); s->ip=UINT32_C(0x4b883);return; }
case UINT32_C(0x4b86d): { /* test byte ptr [ebx + 0xd], 4 */ tick(s,UINT32_C(0x4b86d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b871): { /* je 0x4b87c */ tick(s,UINT32_C(0x4b871),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b87c);return;} }
case UINT32_C(0x4b873): { /* mov dword ptr [ebx + 0x14], 1 */ tick(s,UINT32_C(0x4b873),7); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),UINT32_C(0x1),32); }
case UINT32_C(0x4b87a): { /* jmp 0x4b883 */ tick(s,UINT32_C(0x4b87a),2); s->ip=UINT32_C(0x4b883);return; }
case UINT32_C(0x4b87c): { /* mov dword ptr [ebx + 0x14], 0x1000 */ tick(s,UINT32_C(0x4b87c),7); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),UINT32_C(0x1000),32); }
case UINT32_C(0x4b883): { /* push dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x4b883),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32),32); }
case UINT32_C(0x4b886): { /* call 0x4a49e */ tick(s,UINT32_C(0x4b886),5); uint32_t target=UINT32_C(0x4a49e);push(s,UINT32_C(0x4b88b),32);s->ip=target;return; }
case UINT32_C(0x4b88b): { /* add esp, 4 */ tick(s,UINT32_C(0x4b88b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b88e): { /* mov dword ptr [ebx + 8], eax */ tick(s,UINT32_C(0x4b88e),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4b891): { /* test eax, eax */ tick(s,UINT32_C(0x4b891),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b893): { /* jne 0x4b8ac */ tick(s,UINT32_C(0x4b893),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b8ac);return;} }
case UINT32_C(0x4b895): { /* and byte ptr [ebx + 0xd], 0xf8 */ tick(s,UINT32_C(0x4b895),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0xf8),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),v,8); }
case UINT32_C(0x4b899): { /* lea eax, [ebx + 0x18] */ tick(s,UINT32_C(0x4b899),3); s->r[0]=((UINT32_C(0x18) + s->r[3])); }
case UINT32_C(0x4b89c): { /* or byte ptr [ebx + 0xd], 4 */ tick(s,UINT32_C(0x4b89c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),v,8); }
case UINT32_C(0x4b8a0): { /* mov dword ptr [ebx + 8], eax */ tick(s,UINT32_C(0x4b8a0),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4b8a3): { /* mov dword ptr [ebx + 0x14], 1 */ tick(s,UINT32_C(0x4b8a3),7); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),UINT32_C(0x1),32); }
case UINT32_C(0x4b8aa): { /* jmp 0x4b8b0 */ tick(s,UINT32_C(0x4b8aa),2); s->ip=UINT32_C(0x4b8b0);return; }
case UINT32_C(0x4b8ac): { /* or byte ptr [ebx + 0xc], 8 */ tick(s,UINT32_C(0x4b8ac),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x8),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),v,8); }
case UINT32_C(0x4b8b0): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4b8b0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4b8b3): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x4b8b3),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4b8b5): { /* mov dword ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x4b8b5),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x4b8bc): { /* pop ebp */ tick(s,UINT32_C(0x4b8bc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b8bd): { /* pop ebx */ tick(s,UINT32_C(0x4b8bd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4b8be): { /* ret  */ tick(s,UINT32_C(0x4b8be),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b8bf): { /* push ebx */ tick(s,UINT32_C(0x4b8bf),1); push(s,s->r[3],32); }
case UINT32_C(0x4b8c0): { /* push esi */ tick(s,UINT32_C(0x4b8c0),1); push(s,s->r[6],32); }
case UINT32_C(0x4b8c1): { /* push ebp */ tick(s,UINT32_C(0x4b8c1),1); push(s,s->r[5],32); }
case UINT32_C(0x4b8c2): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b8c2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b8c4): { /* mov ebx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4b8c4),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4b8c7): { /* xor esi, esi */ tick(s,UINT32_C(0x4b8c7),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4b8c9): { /* test byte ptr [ebx + 0xd], 0x10 */ tick(s,UINT32_C(0x4b8c9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b8cd): { /* je 0x4b918 */ tick(s,UINT32_C(0x4b8cd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b918);return;} }
case UINT32_C(0x4b8cf): { /* and byte ptr [ebx + 0xd], 0xef */ tick(s,UINT32_C(0x4b8cf),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0xef),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),v,8); }
case UINT32_C(0x4b8d3): { /* test byte ptr [ebx + 0xc], 2 */ tick(s,UINT32_C(0x4b8d3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b8d7): { /* je 0x4b94a */ tick(s,UINT32_C(0x4b8d7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4b94a);return;} }
case UINT32_C(0x4b8dd): { /* cmp dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x4b8dd),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b8e1): { /* je 0x4b94a */ tick(s,UINT32_C(0x4b8e1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4b94a);return;} }
case UINT32_C(0x4b8e7): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4b8e7),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x4b8ea): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4b8ea),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x4b8ed): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x4b8ed),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x4b8f0): { /* call 0x4e5f6 */ tick(s,UINT32_C(0x4b8f0),5); uint32_t target=UINT32_C(0x4e5f6);push(s,UINT32_C(0x4b8f5),32);s->ip=target;return; }
case UINT32_C(0x4b8f5): { /* add esp, 0xc */ tick(s,UINT32_C(0x4b8f5),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b8f8): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4b8f8),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b8fb): { /* jne 0x4b901 */ tick(s,UINT32_C(0x4b8fb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b901);return;} }
case UINT32_C(0x4b8fd): { /* mov esi, eax */ tick(s,UINT32_C(0x4b8fd),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4b8ff): { /* jmp 0x4b946 */ tick(s,UINT32_C(0x4b8ff),2); s->ip=UINT32_C(0x4b946);return; }
case UINT32_C(0x4b901): { /* cmp eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4b901),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b904): { /* je 0x4b94a */ tick(s,UINT32_C(0x4b904),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b94a);return;} }
case UINT32_C(0x4b906): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x4b906),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x4b90b),32);s->ip=target;return; }
case UINT32_C(0x4b90b): { /* mov dword ptr [eax], 0xc */ tick(s,UINT32_C(0x4b90b),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xc),32); }
case UINT32_C(0x4b911): { /* mov esi, 0xffffffff */ tick(s,UINT32_C(0x4b911),5); s->r[6]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4b916): { /* jmp 0x4b946 */ tick(s,UINT32_C(0x4b916),2); s->ip=UINT32_C(0x4b946);return; }
case UINT32_C(0x4b918): { /* cmp dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x4b918),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b91c): { /* je 0x4b94a */ tick(s,UINT32_C(0x4b91c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b94a);return;} }
case UINT32_C(0x4b91e): { /* and byte ptr [ebx + 0xc], 0xef */ tick(s,UINT32_C(0x4b91e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0xef),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),v,8); }
case UINT32_C(0x4b922): { /* test byte ptr [ebx + 0xd], 0x20 */ tick(s,UINT32_C(0x4b922),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b926): { /* jne 0x4b94a */ tick(s,UINT32_C(0x4b926),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b94a);return;} }
case UINT32_C(0x4b928): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4b928),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x4b92b): { /* test eax, eax */ tick(s,UINT32_C(0x4b92b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b92d): { /* je 0x4b93f */ tick(s,UINT32_C(0x4b92d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b93f);return;} }
case UINT32_C(0x4b92f): { /* push 1 */ tick(s,UINT32_C(0x4b92f),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x4b931): { /* neg eax */ tick(s,UINT32_C(0x4b931),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x4b933): { /* push eax */ tick(s,UINT32_C(0x4b933),1); push(s,s->r[0],32); }
case UINT32_C(0x4b934): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x4b934),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x4b937): { /* call 0x4d183 */ tick(s,UINT32_C(0x4b937),5); uint32_t target=UINT32_C(0x4d183);push(s,UINT32_C(0x4b93c),32);s->ip=target;return; }
case UINT32_C(0x4b93c): { /* add esp, 0xc */ tick(s,UINT32_C(0x4b93c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b93f): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4b93f),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b942): { /* jne 0x4b94a */ tick(s,UINT32_C(0x4b942),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b94a);return;} }
case UINT32_C(0x4b944): { /* mov esi, eax */ tick(s,UINT32_C(0x4b944),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4b946): { /* or byte ptr [ebx + 0xc], 0x20 */ tick(s,UINT32_C(0x4b946),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),v,8); }
case UINT32_C(0x4b94a): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4b94a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4b94d): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x4b94d),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4b94f): { /* mov eax, esi */ tick(s,UINT32_C(0x4b94f),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4b951): { /* mov dword ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x4b951),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x4b958): { /* pop ebp */ tick(s,UINT32_C(0x4b958),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b959): { /* pop esi */ tick(s,UINT32_C(0x4b959),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4b95a): { /* pop ebx */ tick(s,UINT32_C(0x4b95a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4b95b): { /* ret  */ tick(s,UINT32_C(0x4b95b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b95c): { /* push -1 */ tick(s,UINT32_C(0x4b95c),2); push(s,UINT32_C(0xffffffff),32); }
case UINT32_C(0x4b95e): { /* call 0x4b967 */ tick(s,UINT32_C(0x4b95e),5); uint32_t target=UINT32_C(0x4b967);push(s,UINT32_C(0x4b963),32);s->ip=target;return; }
case UINT32_C(0x4b963): { /* add esp, 4 */ tick(s,UINT32_C(0x4b963),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b966): { /* ret  */ tick(s,UINT32_C(0x4b966),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b967): { /* push ebx */ tick(s,UINT32_C(0x4b967),1); push(s,s->r[3],32); }
case UINT32_C(0x4b968): { /* push esi */ tick(s,UINT32_C(0x4b968),1); push(s,s->r[6],32); }
case UINT32_C(0x4b969): { /* push edi */ tick(s,UINT32_C(0x4b969),1); push(s,s->r[7],32); }
case UINT32_C(0x4b96a): { /* push ebp */ tick(s,UINT32_C(0x4b96a),1); push(s,s->r[5],32); }
case UINT32_C(0x4b96b): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b96b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b96d): { /* mov edi, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4b96d),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4b970): { /* mov ebx, dword ptr [0x7153e] */ tick(s,UINT32_C(0x4b970),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x7153e))),32)); }
case UINT32_C(0x4b976): { /* xor esi, esi */ tick(s,UINT32_C(0x4b976),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4b978): { /* jmp 0x4b994 */ tick(s,UINT32_C(0x4b978),2); s->ip=UINT32_C(0x4b994);return; }
case UINT32_C(0x4b97a): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4b97a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x4b97d): { /* test dword ptr [eax + 0xc], edi */ tick(s,UINT32_C(0x4b97d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32),b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b980): { /* je 0x4b992 */ tick(s,UINT32_C(0x4b980),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b992);return;} }
case UINT32_C(0x4b982): { /* inc esi */ tick(s,UINT32_C(0x4b982),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4b983): { /* test byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x4b983),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b987): { /* je 0x4b992 */ tick(s,UINT32_C(0x4b987),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b992);return;} }
case UINT32_C(0x4b989): { /* push eax */ tick(s,UINT32_C(0x4b989),1); push(s,s->r[0],32); }
case UINT32_C(0x4b98a): { /* call 0x4b8bf */ tick(s,UINT32_C(0x4b98a),5); uint32_t target=UINT32_C(0x4b8bf);push(s,UINT32_C(0x4b98f),32);s->ip=target;return; }
case UINT32_C(0x4b98f): { /* add esp, 4 */ tick(s,UINT32_C(0x4b98f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b992): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x4b992),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4b994): { /* test ebx, ebx */ tick(s,UINT32_C(0x4b994),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b996): { /* jne 0x4b97a */ tick(s,UINT32_C(0x4b996),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b97a);return;} }
case UINT32_C(0x4b998): { /* mov eax, esi */ tick(s,UINT32_C(0x4b998),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4b99a): { /* pop ebp */ tick(s,UINT32_C(0x4b99a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b99b): { /* pop edi */ tick(s,UINT32_C(0x4b99b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4b99c): { /* pop esi */ tick(s,UINT32_C(0x4b99c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4b99d): { /* pop ebx */ tick(s,UINT32_C(0x4b99d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4b99e): { /* ret  */ tick(s,UINT32_C(0x4b99e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b99f): { /* mov eax, dword ptr [0x6c6fc] */ tick(s,UINT32_C(0x4b99f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c6fc))),32)); }
case UINT32_C(0x4b9a4): { /* mov dword ptr [0x6c6fc], 0 */ tick(s,UINT32_C(0x4b9a4),10); wr(s,(sb(s,3)+(UINT32_C(0x6c6fc))),UINT32_C(0x0),32); }
case UINT32_C(0x4b9ae): { /* test eax, eax */ tick(s,UINT32_C(0x4b9ae),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b9b0): { /* jne 0x4b9b9 */ tick(s,UINT32_C(0x4b9b0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b9b9);return;} }
case UINT32_C(0x4b9b2): { /* mov ah, 1 */ tick(s,UINT32_C(0x4b9b2),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4b9b4): { /* int 0x21 */ tick(s,UINT32_C(0x4b9b4),2); interrupt_guest(s,rd(s,UINT32_C(0x4b9b5),8));if(s->halted)return; }
case UINT32_C(0x4b9b6): { /* movzx eax, al */ tick(s,UINT32_C(0x4b9b6),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4b9b9): { /* ret  */ tick(s,UINT32_C(0x4b9b9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b9ba): { /* push ebx */ tick(s,UINT32_C(0x4b9ba),1); push(s,s->r[3],32); }
case UINT32_C(0x4b9bb): { /* push ebp */ tick(s,UINT32_C(0x4b9bb),1); push(s,s->r[5],32); }
case UINT32_C(0x4b9bc): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b9bc),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b9be): { /* mov eax, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4b9be),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4b9c1): { /* mov edx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4b9c1),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4b9c4): { /* mov ecx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4b9c4),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4b9c7): { /* mov bx, ax */ tick(s,UINT32_C(0x4b9c7),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4b9ca): { /* mov ah, 0x3f */ tick(s,UINT32_C(0x4b9ca),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3f)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4b9cc): { /* int 0x21 */ tick(s,UINT32_C(0x4b9cc),2); interrupt_guest(s,rd(s,UINT32_C(0x4b9cd),8));if(s->halted)return; }
case UINT32_C(0x4b9ce): { /* rcl eax, 1 */ tick(s,UINT32_C(0x4b9ce),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4b9d0): { /* ror eax, 1 */ tick(s,UINT32_C(0x4b9d0),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4b9d2): { /* mov edx, eax */ tick(s,UINT32_C(0x4b9d2),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4b9d4): { /* test eax, eax */ tick(s,UINT32_C(0x4b9d4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b9d6): { /* jge 0x4b9e6 */ tick(s,UINT32_C(0x4b9d6),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4b9e6);return;} }
case UINT32_C(0x4b9d8): { /* movzx eax, ax */ tick(s,UINT32_C(0x4b9d8),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4b9db): { /* push eax */ tick(s,UINT32_C(0x4b9db),1); push(s,s->r[0],32); }
case UINT32_C(0x4b9dc): { /* call 0x4d258 */ tick(s,UINT32_C(0x4b9dc),5); uint32_t target=UINT32_C(0x4d258);push(s,UINT32_C(0x4b9e1),32);s->ip=target;return; }
case UINT32_C(0x4b9e1): { /* add esp, 4 */ tick(s,UINT32_C(0x4b9e1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b9e4): { /* mov edx, eax */ tick(s,UINT32_C(0x4b9e4),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4b9e6): { /* mov eax, edx */ tick(s,UINT32_C(0x4b9e6),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4b9e8): { /* pop ebp */ tick(s,UINT32_C(0x4b9e8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b9e9): { /* pop ebx */ tick(s,UINT32_C(0x4b9e9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4b9ea): { /* ret  */ tick(s,UINT32_C(0x4b9ea),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b9eb): { /* push ebx */ tick(s,UINT32_C(0x4b9eb),1); push(s,s->r[3],32); }
case UINT32_C(0x4b9ec): { /* push esi */ tick(s,UINT32_C(0x4b9ec),1); push(s,s->r[6],32); }
case UINT32_C(0x4b9ed): { /* push edi */ tick(s,UINT32_C(0x4b9ed),1); push(s,s->r[7],32); }
case UINT32_C(0x4b9ee): { /* push ebp */ tick(s,UINT32_C(0x4b9ee),1); push(s,s->r[5],32); }
case UINT32_C(0x4b9ef): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b9ef),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b9f1): { /* sub esp, 0x18 */ tick(s,UINT32_C(0x4b9f1),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b9f4): { /* push dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4b9f4),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),32); }
case UINT32_C(0x4b9f7): { /* call 0x4e673 */ tick(s,UINT32_C(0x4b9f7),5); uint32_t target=UINT32_C(0x4e673);push(s,UINT32_C(0x4b9fc),32);s->ip=target;return; }
case UINT32_C(0x4b9fc): { /* add esp, 4 */ tick(s,UINT32_C(0x4b9fc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b9ff): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x4b9ff),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4ba02): { /* test eax, eax */ tick(s,UINT32_C(0x4ba02),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4ba04): { /* jne 0x4ba1b */ tick(s,UINT32_C(0x4ba04),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ba1b);return;} }
case UINT32_C(0x4ba06): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x4ba06),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x4ba0b),32);s->ip=target;return; }
case UINT32_C(0x4ba0b): { /* mov dword ptr [eax], 4 */ tick(s,UINT32_C(0x4ba0b),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x4),32); }
case UINT32_C(0x4ba11): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x4ba11),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4ba16): { /* jmp 0x4bbbf */ tick(s,UINT32_C(0x4ba16),5); s->ip=UINT32_C(0x4bbbf);return; }
case UINT32_C(0x4ba1b): { /* test al, 2 */ tick(s,UINT32_C(0x4ba1b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4ba1d): { /* jne 0x4ba2c */ tick(s,UINT32_C(0x4ba1d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ba2c);return;} }
case UINT32_C(0x4ba1f): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x4ba1f),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x4ba24),32);s->ip=target;return; }
case UINT32_C(0x4ba24): { /* mov dword ptr [eax], 6 */ tick(s,UINT32_C(0x4ba24),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x6),32); }
case UINT32_C(0x4ba2a): { /* jmp 0x4ba11 */ tick(s,UINT32_C(0x4ba2a),2); s->ip=UINT32_C(0x4ba11);return; }
case UINT32_C(0x4ba2c): { /* test al, 0x80 */ tick(s,UINT32_C(0x4ba2c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x4ba2e): { /* je 0x4ba66 */ tick(s,UINT32_C(0x4ba2e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ba66);return;} }
case UINT32_C(0x4ba30): { /* mov bx, word ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4ba30),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4ba34): { /* mov al, 2 */ tick(s,UINT32_C(0x4ba34),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ba36): { /* xor edx, edx */ tick(s,UINT32_C(0x4ba36),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4ba38): { /* mov ah, 0x42 */ tick(s,UINT32_C(0x4ba38),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x42)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4ba3a): { /* mov ecx, edx */ tick(s,UINT32_C(0x4ba3a),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x4ba3c): { /* shr ecx, 0x10 */ tick(s,UINT32_C(0x4ba3c),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x4ba3f): { /* int 0x21 */ tick(s,UINT32_C(0x4ba3f),2); interrupt_guest(s,rd(s,UINT32_C(0x4ba40),8));if(s->halted)return; }
case UINT32_C(0x4ba41): { /* rcl dx, 1 */ tick(s,UINT32_C(0x4ba41),3); uint32_t v=shift(s,5,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4ba44): { /* ror dx, 1 */ tick(s,UINT32_C(0x4ba44),3); uint32_t v=shift(s,4,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4ba47): { /* shl edx, 0x10 */ tick(s,UINT32_C(0x4ba47),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x4ba4a): { /* mov dx, ax */ tick(s,UINT32_C(0x4ba4a),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4ba4d): { /* mov dword ptr [ebp - 0x18], edx */ tick(s,UINT32_C(0x4ba4d),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x4ba50): { /* test edx, edx */ tick(s,UINT32_C(0x4ba50),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4ba52): { /* jge 0x4ba66 */ tick(s,UINT32_C(0x4ba52),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4ba66);return;} }
case UINT32_C(0x4ba54): { /* movzx eax, word ptr [ebp - 0x18] */ tick(s,UINT32_C(0x4ba54),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),16)); }
case UINT32_C(0x4ba58): { /* push eax */ tick(s,UINT32_C(0x4ba58),1); push(s,s->r[0],32); }
case UINT32_C(0x4ba59): { /* call 0x4d258 */ tick(s,UINT32_C(0x4ba59),5); uint32_t target=UINT32_C(0x4d258);push(s,UINT32_C(0x4ba5e),32);s->ip=target;return; }
case UINT32_C(0x4ba5e): { /* add esp, 4 */ tick(s,UINT32_C(0x4ba5e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4ba61): { /* jmp 0x4bbbf */ tick(s,UINT32_C(0x4ba61),5); s->ip=UINT32_C(0x4bbbf);return; }
case UINT32_C(0x4ba66): { /* test byte ptr [ebp - 0x14], 0x40 */ tick(s,UINT32_C(0x4ba66),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x4ba6a): { /* je 0x4baa3 */ tick(s,UINT32_C(0x4ba6a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4baa3);return;} }
case UINT32_C(0x4ba6c): { /* mov bx, word ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4ba6c),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4ba70): { /* mov edx, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4ba70),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4ba73): { /* mov ecx, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4ba73),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4ba76): { /* mov ah, 0x40 */ tick(s,UINT32_C(0x4ba76),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x40)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4ba78): { /* int 0x21 */ tick(s,UINT32_C(0x4ba78),2); interrupt_guest(s,rd(s,UINT32_C(0x4ba79),8));if(s->halted)return; }
case UINT32_C(0x4ba7a): { /* rcl eax, 1 */ tick(s,UINT32_C(0x4ba7a),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4ba7c): { /* ror eax, 1 */ tick(s,UINT32_C(0x4ba7c),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4ba7e): { /* mov esi, eax */ tick(s,UINT32_C(0x4ba7e),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4ba80): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x4ba80),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4ba83): { /* test eax, eax */ tick(s,UINT32_C(0x4ba83),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4ba85): { /* jl 0x4ba54 */ tick(s,UINT32_C(0x4ba85),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4ba54);return;} }
case UINT32_C(0x4ba87): { /* cmp eax, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4ba87),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ba8a): { /* je 0x4bbbc */ tick(s,UINT32_C(0x4ba8a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4bbbc);return;} }
case UINT32_C(0x4ba90): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x4ba90),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x4ba95),32);s->ip=target;return; }
case UINT32_C(0x4ba95): { /* mov dword ptr [ebp + 0x1c], esi */ tick(s,UINT32_C(0x4ba95),3); wr(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),s->r[6],32); }
case UINT32_C(0x4ba98): { /* mov dword ptr [eax], 0xc */ tick(s,UINT32_C(0x4ba98),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xc),32); }
case UINT32_C(0x4ba9e): { /* jmp 0x4bbbc */ tick(s,UINT32_C(0x4ba9e),5); s->ip=UINT32_C(0x4bbbc);return; }
case UINT32_C(0x4baa3): { /* call 0x4e6dd */ tick(s,UINT32_C(0x4baa3),5); uint32_t target=UINT32_C(0x4e6dd);push(s,UINT32_C(0x4baa8),32);s->ip=target;return; }
case UINT32_C(0x4baa8): { /* mov esi, eax */ tick(s,UINT32_C(0x4baa8),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4baaa): { /* cmp eax, 0xb0 */ tick(s,UINT32_C(0x4baaa),5); uint32_t a=s->r[0],b=UINT32_C(0xb0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4baaf): { /* jae 0x4bab6 */ tick(s,UINT32_C(0x4baaf),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x4bab6);return;} }
case UINT32_C(0x4bab1): { /* call 0x4e71f */ tick(s,UINT32_C(0x4bab1),5); uint32_t target=UINT32_C(0x4e71f);push(s,UINT32_C(0x4bab6),32);s->ip=target;return; }
case UINT32_C(0x4bab6): { /* mov edi, 0x200 */ tick(s,UINT32_C(0x4bab6),5); s->r[7]=(UINT32_C(0x200)); }
case UINT32_C(0x4babb): { /* cmp esi, 0x230 */ tick(s,UINT32_C(0x4babb),6); uint32_t a=s->r[6],b=UINT32_C(0x230),v=alu(s,2,a,b,32); }
case UINT32_C(0x4bac1): { /* jae 0x4bac8 */ tick(s,UINT32_C(0x4bac1),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x4bac8);return;} }
case UINT32_C(0x4bac3): { /* mov edi, 0x80 */ tick(s,UINT32_C(0x4bac3),5); s->r[7]=(UINT32_C(0x80)); }
case UINT32_C(0x4bac8): { /* lea eax, [edi + 3] */ tick(s,UINT32_C(0x4bac8),3); s->r[0]=((UINT32_C(0x3) + s->r[7])); }
case UINT32_C(0x4bacb): { /* and al, 0xfc */ tick(s,UINT32_C(0x4bacb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfc),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4bacd): { /* sub esp, eax */ tick(s,UINT32_C(0x4bacd),2); uint32_t a=s->r[4],b=s->r[0],v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4bacf): { /* xor eax, eax */ tick(s,UINT32_C(0x4bacf),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4bad1): { /* xor esi, esi */ tick(s,UINT32_C(0x4bad1),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4bad3): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x4bad3),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4bad6): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x4bad6),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4bad9): { /* mov eax, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4bad9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4badc): { /* mov dword ptr [ebp - 0x10], esp */ tick(s,UINT32_C(0x4badc),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[4],32); }
case UINT32_C(0x4badf): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x4badf),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4bae2): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4bae2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4bae5): { /* cmp eax, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4bae5),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4bae8): { /* jae 0x4bb84 */ tick(s,UINT32_C(0x4bae8),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x4bb84);return;} }
case UINT32_C(0x4baee): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4baee),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x4baf1): { /* cmp byte ptr [eax], 0xa */ tick(s,UINT32_C(0x4baf1),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x4baf4): { /* jne 0x4bb40 */ tick(s,UINT32_C(0x4baf4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4bb40);return;} }
case UINT32_C(0x4baf6): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x4baf6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x4baf9): { /* mov byte ptr [esi + eax], 0xd */ tick(s,UINT32_C(0x4baf9),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),UINT32_C(0xd),8); }
case UINT32_C(0x4bafd): { /* inc esi */ tick(s,UINT32_C(0x4bafd),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4bafe): { /* cmp esi, edi */ tick(s,UINT32_C(0x4bafe),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x4bb00): { /* jne 0x4bb40 */ tick(s,UINT32_C(0x4bb00),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4bb40);return;} }
case UINT32_C(0x4bb02): { /* mov bx, word ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4bb02),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4bb06): { /* mov edx, eax */ tick(s,UINT32_C(0x4bb06),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4bb08): { /* mov ecx, edi */ tick(s,UINT32_C(0x4bb08),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x4bb0a): { /* mov ah, 0x40 */ tick(s,UINT32_C(0x4bb0a),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x40)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4bb0c): { /* int 0x21 */ tick(s,UINT32_C(0x4bb0c),2); interrupt_guest(s,rd(s,UINT32_C(0x4bb0d),8));if(s->halted)return; }
case UINT32_C(0x4bb0e): { /* rcl eax, 1 */ tick(s,UINT32_C(0x4bb0e),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4bb10): { /* ror eax, 1 */ tick(s,UINT32_C(0x4bb10),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4bb12): { /* mov esi, eax */ tick(s,UINT32_C(0x4bb12),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4bb14): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x4bb14),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4bb17): { /* test eax, eax */ tick(s,UINT32_C(0x4bb17),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4bb19): { /* jl 0x4ba54 */ tick(s,UINT32_C(0x4bb19),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4ba54);return;} }
case UINT32_C(0x4bb1f): { /* cmp eax, edi */ tick(s,UINT32_C(0x4bb1f),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x4bb21): { /* je 0x4bb38 */ tick(s,UINT32_C(0x4bb21),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bb38);return;} }
case UINT32_C(0x4bb23): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x4bb23),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x4bb28),32);s->ip=target;return; }
case UINT32_C(0x4bb28): { /* mov dword ptr [eax], 0xc */ tick(s,UINT32_C(0x4bb28),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xc),32); }
case UINT32_C(0x4bb2e): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4bb2e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4bb31): { /* add eax, esi */ tick(s,UINT32_C(0x4bb31),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4bb33): { /* jmp 0x4bbbf */ tick(s,UINT32_C(0x4bb33),5); s->ip=UINT32_C(0x4bbbf);return; }
case UINT32_C(0x4bb38): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4bb38),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4bb3b): { /* xor esi, esi */ tick(s,UINT32_C(0x4bb3b),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4bb3d): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x4bb3d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4bb40): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4bb40),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x4bb43): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x4bb43),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x4bb46): { /* mov dl, byte ptr [edx] */ tick(s,UINT32_C(0x4bb46),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4bb48): { /* inc dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4bb48),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,32); }
case UINT32_C(0x4bb4b): { /* mov byte ptr [esi + eax], dl */ tick(s,UINT32_C(0x4bb4b),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4bb4e): { /* inc esi */ tick(s,UINT32_C(0x4bb4e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4bb4f): { /* inc dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4bb4f),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),v,32); }
case UINT32_C(0x4bb52): { /* cmp esi, edi */ tick(s,UINT32_C(0x4bb52),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x4bb54): { /* jne 0x4bae2 */ tick(s,UINT32_C(0x4bb54),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4bae2);return;} }
case UINT32_C(0x4bb56): { /* mov bx, word ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4bb56),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4bb5a): { /* mov edx, eax */ tick(s,UINT32_C(0x4bb5a),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4bb5c): { /* mov ecx, edi */ tick(s,UINT32_C(0x4bb5c),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x4bb5e): { /* mov ah, 0x40 */ tick(s,UINT32_C(0x4bb5e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x40)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4bb60): { /* int 0x21 */ tick(s,UINT32_C(0x4bb60),2); interrupt_guest(s,rd(s,UINT32_C(0x4bb61),8));if(s->halted)return; }
case UINT32_C(0x4bb62): { /* rcl eax, 1 */ tick(s,UINT32_C(0x4bb62),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4bb64): { /* ror eax, 1 */ tick(s,UINT32_C(0x4bb64),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4bb66): { /* mov esi, eax */ tick(s,UINT32_C(0x4bb66),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4bb68): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x4bb68),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4bb6b): { /* test eax, eax */ tick(s,UINT32_C(0x4bb6b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4bb6d): { /* jl 0x4ba54 */ tick(s,UINT32_C(0x4bb6d),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4ba54);return;} }
case UINT32_C(0x4bb73): { /* cmp eax, edi */ tick(s,UINT32_C(0x4bb73),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x4bb75): { /* jne 0x4bb23 */ tick(s,UINT32_C(0x4bb75),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4bb23);return;} }
case UINT32_C(0x4bb77): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4bb77),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4bb7a): { /* xor esi, esi */ tick(s,UINT32_C(0x4bb7a),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4bb7c): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x4bb7c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4bb7f): { /* jmp 0x4bae2 */ tick(s,UINT32_C(0x4bb7f),5); s->ip=UINT32_C(0x4bae2);return; }
case UINT32_C(0x4bb84): { /* test esi, esi */ tick(s,UINT32_C(0x4bb84),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4bb86): { /* je 0x4bbbc */ tick(s,UINT32_C(0x4bb86),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bbbc);return;} }
case UINT32_C(0x4bb88): { /* mov bx, word ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4bb88),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4bb8c): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x4bb8c),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x4bb8f): { /* mov ecx, esi */ tick(s,UINT32_C(0x4bb8f),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x4bb91): { /* mov ah, 0x40 */ tick(s,UINT32_C(0x4bb91),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x40)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4bb93): { /* int 0x21 */ tick(s,UINT32_C(0x4bb93),2); interrupt_guest(s,rd(s,UINT32_C(0x4bb94),8));if(s->halted)return; }
case UINT32_C(0x4bb95): { /* rcl eax, 1 */ tick(s,UINT32_C(0x4bb95),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4bb97): { /* ror eax, 1 */ tick(s,UINT32_C(0x4bb97),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4bb99): { /* mov edi, eax */ tick(s,UINT32_C(0x4bb99),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x4bb9b): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x4bb9b),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4bb9e): { /* test eax, eax */ tick(s,UINT32_C(0x4bb9e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4bba0): { /* jl 0x4ba54 */ tick(s,UINT32_C(0x4bba0),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4ba54);return;} }
case UINT32_C(0x4bba6): { /* cmp eax, esi */ tick(s,UINT32_C(0x4bba6),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x4bba8): { /* je 0x4bbbc */ tick(s,UINT32_C(0x4bba8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bbbc);return;} }
case UINT32_C(0x4bbaa): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x4bbaa),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x4bbaf),32);s->ip=target;return; }
case UINT32_C(0x4bbaf): { /* mov dword ptr [eax], 0xc */ tick(s,UINT32_C(0x4bbaf),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xc),32); }
case UINT32_C(0x4bbb5): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4bbb5),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4bbb8): { /* add eax, edi */ tick(s,UINT32_C(0x4bbb8),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4bbba): { /* jmp 0x4bbbf */ tick(s,UINT32_C(0x4bbba),2); s->ip=UINT32_C(0x4bbbf);return; }
case UINT32_C(0x4bbbc): { /* mov eax, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4bbbc),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4bbbf): { /* leave  */ tick(s,UINT32_C(0x4bbbf),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4bbc0): { /* pop edi */ tick(s,UINT32_C(0x4bbc0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4bbc1): { /* pop esi */ tick(s,UINT32_C(0x4bbc1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4bbc2): { /* pop ebx */ tick(s,UINT32_C(0x4bbc2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4bbc3): { /* ret  */ tick(s,UINT32_C(0x4bbc3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4bbc4): { /* push ebx */ tick(s,UINT32_C(0x4bbc4),1); push(s,s->r[3],32); }
case UINT32_C(0x4bbc5): { /* push esi */ tick(s,UINT32_C(0x4bbc5),1); push(s,s->r[6],32); }
case UINT32_C(0x4bbc6): { /* push edi */ tick(s,UINT32_C(0x4bbc6),1); push(s,s->r[7],32); }
case UINT32_C(0x4bbc7): { /* push es */ tick(s,UINT32_C(0x4bbc7),1); push(s,s->seg[0],32); }
case UINT32_C(0x4bbc8): { /* push ebp */ tick(s,UINT32_C(0x4bbc8),1); push(s,s->r[5],32); }
case UINT32_C(0x4bbc9): { /* mov ebp, esp */ tick(s,UINT32_C(0x4bbc9),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4bbcb): { /* sub esp, 0x50 */ tick(s,UINT32_C(0x4bbcb),3); uint32_t a=s->r[4],b=UINT32_C(0x50),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4bbce): { /* mov ebx, dword ptr [ebp + 0x20] */ tick(s,UINT32_C(0x4bbce),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[5])),32)); }
case UINT32_C(0x4bbd1): { /* mov edi, dword ptr [ebp + 0x24] */ tick(s,UINT32_C(0x4bbd1),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[5])),32)); }
case UINT32_C(0x4bbd4): { /* xor edx, edx */ tick(s,UINT32_C(0x4bbd4),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4bbd6): { /* mov eax, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4bbd6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4bbd9): { /* mov byte ptr [ebp - 4], dl */ tick(s,UINT32_C(0x4bbd9),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4bbdc): { /* mov byte ptr [ebp - 0x14], dl */ tick(s,UINT32_C(0x4bbdc),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4bbdf): { /* mov dword ptr [ebp - 0x28], eax */ tick(s,UINT32_C(0x4bbdf),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4bbe2): { /* mov eax, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4bbe2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4bbe5): { /* mov dword ptr [ebp - 0x18], edx */ tick(s,UINT32_C(0x4bbe5),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x4bbe8): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x4bbe8),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4bbeb): { /* jmp 0x4bc43 */ tick(s,UINT32_C(0x4bbeb),2); s->ip=UINT32_C(0x4bc43);return; }
case UINT32_C(0x4bbed): { /* lea esi, [ebp - 0x28] */ tick(s,UINT32_C(0x4bbed),3); s->r[6]=((UINT32_C(0xffffffd8) + s->r[5])); }
case UINT32_C(0x4bbf0): { /* push esi */ tick(s,UINT32_C(0x4bbf0),1); push(s,s->r[6],32); }
case UINT32_C(0x4bbf1): { /* push ebx */ tick(s,UINT32_C(0x4bbf1),1); push(s,s->r[3],32); }
case UINT32_C(0x4bbf2): { /* push eax */ tick(s,UINT32_C(0x4bbf2),1); push(s,s->r[0],32); }
case UINT32_C(0x4bbf3): { /* call 0x4bde4 */ tick(s,UINT32_C(0x4bbf3),5); uint32_t target=UINT32_C(0x4bde4);push(s,UINT32_C(0x4bbf8),32);s->ip=target;return; }
case UINT32_C(0x4bbf8): { /* add esp, 0xc */ tick(s,UINT32_C(0x4bbf8),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4bbfb): { /* mov esi, eax */ tick(s,UINT32_C(0x4bbfb),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4bbfd): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x4bbfd),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4bbff): { /* inc esi */ tick(s,UINT32_C(0x4bbff),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4bc00): { /* mov byte ptr [ebp - 0x13], al */ tick(s,UINT32_C(0x4bc00),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffed) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4bc03): { /* mov dword ptr [ebp - 8], esi */ tick(s,UINT32_C(0x4bc03),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[6],32); }
case UINT32_C(0x4bc06): { /* test al, al */ tick(s,UINT32_C(0x4bc06),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4bc08): { /* je 0x4bddb */ tick(s,UINT32_C(0x4bc08),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4bddb);return;} }
case UINT32_C(0x4bc0e): { /* cmp al, 0x6e */ tick(s,UINT32_C(0x4bc0e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bc10): { /* jne 0x4bcad */ tick(s,UINT32_C(0x4bc10),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4bcad);return;} }
case UINT32_C(0x4bc16): { /* test byte ptr [ebp - 0x14], 0x20 */ tick(s,UINT32_C(0x4bc16),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4bc1a): { /* je 0x4bc6a */ tick(s,UINT32_C(0x4bc1a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bc6a);return;} }
case UINT32_C(0x4bc1c): { /* test byte ptr [ebp - 0x14], 0x80 */ tick(s,UINT32_C(0x4bc1c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x4bc20): { /* je 0x4bc32 */ tick(s,UINT32_C(0x4bc20),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bc32);return;} }
case UINT32_C(0x4bc22): { /* add dword ptr [ebx], 8 */ tick(s,UINT32_C(0x4bc22),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=UINT32_C(0x8),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x4bc25): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x4bc25),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4bc27): { /* les esi, ptr [eax - 8] */ tick(s,UINT32_C(0x4bc27),3); uint32_t a=(sb(s,3)+(UINT32_C(0xfffffff8) + s->r[0])),v=rd(s,a,32);uint16_t sel=(uint16_t)rd(s,a+4,16);s->r[6]=(v);s->seg[0]=sel; }
case UINT32_C(0x4bc2a): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x4bc2a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x4bc2d): { /* mov dword ptr es:[esi], eax */ tick(s,UINT32_C(0x4bc2d),3); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x4bc30): { /* jmp 0x4bc43 */ tick(s,UINT32_C(0x4bc30),2); s->ip=UINT32_C(0x4bc43);return; }
case UINT32_C(0x4bc32): { /* test byte ptr [ebp - 0x14], 0x40 */ tick(s,UINT32_C(0x4bc32),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x4bc36): { /* add dword ptr [ebx], 4 */ tick(s,UINT32_C(0x4bc36),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x4bc39): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x4bc39),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4bc3b): { /* mov esi, dword ptr [eax - 4] */ tick(s,UINT32_C(0x4bc3b),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),32)); }
case UINT32_C(0x4bc3e): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x4bc3e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x4bc41): { /* mov dword ptr [esi], eax */ tick(s,UINT32_C(0x4bc41),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x4bc43): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4bc43),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4bc46): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x4bc46),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bc49): { /* je 0x4bddb */ tick(s,UINT32_C(0x4bc49),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4bddb);return;} }
case UINT32_C(0x4bc4f): { /* mov esi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4bc4f),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4bc52): { /* inc eax */ tick(s,UINT32_C(0x4bc52),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4bc53): { /* cmp byte ptr [esi], 0x25 */ tick(s,UINT32_C(0x4bc53),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x25),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bc56): { /* je 0x4bbed */ tick(s,UINT32_C(0x4bc56),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bbed);return;} }
case UINT32_C(0x4bc58): { /* movzx esi, byte ptr [esi] */ tick(s,UINT32_C(0x4bc58),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)); }
case UINT32_C(0x4bc5b): { /* push esi */ tick(s,UINT32_C(0x4bc5b),1); push(s,s->r[6],32); }
case UINT32_C(0x4bc5c): { /* lea esi, [ebp - 0x28] */ tick(s,UINT32_C(0x4bc5c),3); s->r[6]=((UINT32_C(0xffffffd8) + s->r[5])); }
case UINT32_C(0x4bc5f): { /* push esi */ tick(s,UINT32_C(0x4bc5f),1); push(s,s->r[6],32); }
case UINT32_C(0x4bc60): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x4bc60),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4bc63): { /* call edi */ tick(s,UINT32_C(0x4bc63),2); uint32_t target=s->r[7];push(s,UINT32_C(0x4bc65),32);s->ip=target;return; }
case UINT32_C(0x4bc65): { /* add esp, 8 */ tick(s,UINT32_C(0x4bc65),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4bc68): { /* jmp 0x4bc43 */ tick(s,UINT32_C(0x4bc68),2); s->ip=UINT32_C(0x4bc43);return; }
case UINT32_C(0x4bc6a): { /* test byte ptr [ebp - 0x14], 0x10 */ tick(s,UINT32_C(0x4bc6a),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4bc6e): { /* je 0x4bc9d */ tick(s,UINT32_C(0x4bc6e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bc9d);return;} }
case UINT32_C(0x4bc70): { /* test byte ptr [ebp - 0x14], 0x80 */ tick(s,UINT32_C(0x4bc70),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x4bc74): { /* je 0x4bc88 */ tick(s,UINT32_C(0x4bc74),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bc88);return;} }
case UINT32_C(0x4bc76): { /* add dword ptr [ebx], 8 */ tick(s,UINT32_C(0x4bc76),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=UINT32_C(0x8),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x4bc79): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x4bc79),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4bc7b): { /* les esi, ptr [eax - 8] */ tick(s,UINT32_C(0x4bc7b),3); uint32_t a=(sb(s,3)+(UINT32_C(0xfffffff8) + s->r[0])),v=rd(s,a,32);uint16_t sel=(uint16_t)rd(s,a+4,16);s->r[6]=(v);s->seg[0]=sel; }
case UINT32_C(0x4bc7e): { /* mov ax, word ptr [ebp - 0x18] */ tick(s,UINT32_C(0x4bc7e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4bc82): { /* mov word ptr es:[esi], ax */ tick(s,UINT32_C(0x4bc82),4); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4bc86): { /* jmp 0x4bc43 */ tick(s,UINT32_C(0x4bc86),2); s->ip=UINT32_C(0x4bc43);return; }
case UINT32_C(0x4bc88): { /* test byte ptr [ebp - 0x14], 0x40 */ tick(s,UINT32_C(0x4bc88),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x4bc8c): { /* add dword ptr [ebx], 4 */ tick(s,UINT32_C(0x4bc8c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x4bc8f): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x4bc8f),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4bc91): { /* mov esi, dword ptr [eax - 4] */ tick(s,UINT32_C(0x4bc91),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),32)); }
case UINT32_C(0x4bc94): { /* mov ax, word ptr [ebp - 0x18] */ tick(s,UINT32_C(0x4bc94),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4bc98): { /* mov word ptr [esi], ax */ tick(s,UINT32_C(0x4bc98),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4bc9b): { /* jmp 0x4bc43 */ tick(s,UINT32_C(0x4bc9b),2); s->ip=UINT32_C(0x4bc43);return; }
case UINT32_C(0x4bc9d): { /* test byte ptr [ebp - 0x14], 0x80 */ tick(s,UINT32_C(0x4bc9d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x4bca1): { /* jne 0x4bc22 */ tick(s,UINT32_C(0x4bca1),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4bc22);return;} }
case UINT32_C(0x4bca7): { /* test byte ptr [ebp - 0x14], 0x40 */ tick(s,UINT32_C(0x4bca7),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x4bcab): { /* jmp 0x4bc36 */ tick(s,UINT32_C(0x4bcab),2); s->ip=UINT32_C(0x4bc36);return; }
case UINT32_C(0x4bcad): { /* lea eax, [ebp - 4] */ tick(s,UINT32_C(0x4bcad),3); s->r[0]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x4bcb0): { /* push eax */ tick(s,UINT32_C(0x4bcb0),1); push(s,s->r[0],32); }
case UINT32_C(0x4bcb1): { /* lea eax, [ebp - 0x28] */ tick(s,UINT32_C(0x4bcb1),3); s->r[0]=((UINT32_C(0xffffffd8) + s->r[5])); }
case UINT32_C(0x4bcb4): { /* push eax */ tick(s,UINT32_C(0x4bcb4),1); push(s,s->r[0],32); }
case UINT32_C(0x4bcb5): { /* push ebx */ tick(s,UINT32_C(0x4bcb5),1); push(s,s->r[3],32); }
case UINT32_C(0x4bcb6): { /* lea eax, [ebp - 0x50] */ tick(s,UINT32_C(0x4bcb6),3); s->r[0]=((UINT32_C(0xffffffb0) + s->r[5])); }
case UINT32_C(0x4bcb9): { /* push eax */ tick(s,UINT32_C(0x4bcb9),1); push(s,s->r[0],32); }
case UINT32_C(0x4bcba): { /* call 0x4c0c6 */ tick(s,UINT32_C(0x4bcba),5); uint32_t target=UINT32_C(0x4c0c6);push(s,UINT32_C(0x4bcbf),32);s->ip=target;return; }
case UINT32_C(0x4bcbf): { /* mov es, edx */ tick(s,UINT32_C(0x4bcbf),2); s->seg[0]=(uint16_t)(s->r[2]); }
case UINT32_C(0x4bcc1): { /* add esp, 0x10 */ tick(s,UINT32_C(0x4bcc1),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4bcc4): { /* mov esi, eax */ tick(s,UINT32_C(0x4bcc4),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4bcc6): { /* test byte ptr [ebp - 0x14], 8 */ tick(s,UINT32_C(0x4bcc6),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x4bcca): { /* jne 0x4bceb */ tick(s,UINT32_C(0x4bcca),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4bceb);return;} }
case UINT32_C(0x4bccc): { /* cmp byte ptr [ebp - 0x12], 0x20 */ tick(s,UINT32_C(0x4bccc),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffee) + s->r[5])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bcd0): { /* jne 0x4bceb */ tick(s,UINT32_C(0x4bcd0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4bceb);return;} }
case UINT32_C(0x4bcd2): { /* dec dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x4bcd2),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),v,32); }
case UINT32_C(0x4bcd5): { /* cmp dword ptr [ebp - 0x24], 0 */ tick(s,UINT32_C(0x4bcd5),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4bcd9): { /* jl 0x4bceb */ tick(s,UINT32_C(0x4bcd9),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4bceb);return;} }
case UINT32_C(0x4bcdb): { /* movzx eax, byte ptr [ebp - 0x12] */ tick(s,UINT32_C(0x4bcdb),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffee) + s->r[5])),8)); }
case UINT32_C(0x4bcdf): { /* push eax */ tick(s,UINT32_C(0x4bcdf),1); push(s,s->r[0],32); }
case UINT32_C(0x4bce0): { /* lea eax, [ebp - 0x28] */ tick(s,UINT32_C(0x4bce0),3); s->r[0]=((UINT32_C(0xffffffd8) + s->r[5])); }
case UINT32_C(0x4bce3): { /* push eax */ tick(s,UINT32_C(0x4bce3),1); push(s,s->r[0],32); }
case UINT32_C(0x4bce4): { /* call edi */ tick(s,UINT32_C(0x4bce4),2); uint32_t target=s->r[7];push(s,UINT32_C(0x4bce6),32);s->ip=target;return; }
case UINT32_C(0x4bce6): { /* add esp, 8 */ tick(s,UINT32_C(0x4bce6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4bce9): { /* jmp 0x4bcd2 */ tick(s,UINT32_C(0x4bce9),2); s->ip=UINT32_C(0x4bcd2);return; }
case UINT32_C(0x4bceb): { /* lea eax, [ebp - 0x11] */ tick(s,UINT32_C(0x4bceb),3); s->r[0]=((UINT32_C(0xffffffef) + s->r[5])); }
case UINT32_C(0x4bcee): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x4bcee),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4bcf1): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4bcf1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x4bcf4): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x4bcf4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bcf7): { /* je 0x4bd0b */ tick(s,UINT32_C(0x4bcf7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bd0b);return;} }
case UINT32_C(0x4bcf9): { /* movzx eax, byte ptr [eax] */ tick(s,UINT32_C(0x4bcf9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)); }
case UINT32_C(0x4bcfc): { /* push eax */ tick(s,UINT32_C(0x4bcfc),1); push(s,s->r[0],32); }
case UINT32_C(0x4bcfd): { /* lea eax, [ebp - 0x28] */ tick(s,UINT32_C(0x4bcfd),3); s->r[0]=((UINT32_C(0xffffffd8) + s->r[5])); }
case UINT32_C(0x4bd00): { /* push eax */ tick(s,UINT32_C(0x4bd00),1); push(s,s->r[0],32); }
case UINT32_C(0x4bd01): { /* inc dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4bd01),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),v,32); }
case UINT32_C(0x4bd04): { /* call edi */ tick(s,UINT32_C(0x4bd04),2); uint32_t target=s->r[7];push(s,UINT32_C(0x4bd06),32);s->ip=target;return; }
case UINT32_C(0x4bd06): { /* add esp, 8 */ tick(s,UINT32_C(0x4bd06),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4bd09): { /* jmp 0x4bcf1 */ tick(s,UINT32_C(0x4bd09),2); s->ip=UINT32_C(0x4bcf1);return; }
case UINT32_C(0x4bd0b): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x4bd0b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x4bd0e): { /* dec dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x4bd0e),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),v,32); }
case UINT32_C(0x4bd11): { /* test eax, eax */ tick(s,UINT32_C(0x4bd11),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4bd13): { /* je 0x4bd22 */ tick(s,UINT32_C(0x4bd13),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bd22);return;} }
case UINT32_C(0x4bd15): { /* push 0x30 */ tick(s,UINT32_C(0x4bd15),2); push(s,UINT32_C(0x30),32); }
case UINT32_C(0x4bd17): { /* lea eax, [ebp - 0x28] */ tick(s,UINT32_C(0x4bd17),3); s->r[0]=((UINT32_C(0xffffffd8) + s->r[5])); }
case UINT32_C(0x4bd1a): { /* push eax */ tick(s,UINT32_C(0x4bd1a),1); push(s,s->r[0],32); }
case UINT32_C(0x4bd1b): { /* call edi */ tick(s,UINT32_C(0x4bd1b),2); uint32_t target=s->r[7];push(s,UINT32_C(0x4bd1d),32);s->ip=target;return; }
case UINT32_C(0x4bd1d): { /* add esp, 8 */ tick(s,UINT32_C(0x4bd1d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4bd20): { /* jmp 0x4bd0b */ tick(s,UINT32_C(0x4bd20),2); s->ip=UINT32_C(0x4bd0b);return; }
case UINT32_C(0x4bd22): { /* test byte ptr [ebp - 0x14], 8 */ tick(s,UINT32_C(0x4bd22),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x4bd26): { /* jne 0x4bd47 */ tick(s,UINT32_C(0x4bd26),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4bd47);return;} }
case UINT32_C(0x4bd28): { /* cmp byte ptr [ebp - 0x12], 0x20 */ tick(s,UINT32_C(0x4bd28),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffee) + s->r[5])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bd2c): { /* je 0x4bd47 */ tick(s,UINT32_C(0x4bd2c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bd47);return;} }
case UINT32_C(0x4bd2e): { /* dec dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x4bd2e),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),v,32); }
case UINT32_C(0x4bd31): { /* cmp dword ptr [ebp - 0x24], 0 */ tick(s,UINT32_C(0x4bd31),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4bd35): { /* jl 0x4bd47 */ tick(s,UINT32_C(0x4bd35),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4bd47);return;} }
case UINT32_C(0x4bd37): { /* movzx eax, byte ptr [ebp - 0x12] */ tick(s,UINT32_C(0x4bd37),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffee) + s->r[5])),8)); }
case UINT32_C(0x4bd3b): { /* push eax */ tick(s,UINT32_C(0x4bd3b),1); push(s,s->r[0],32); }
case UINT32_C(0x4bd3c): { /* lea eax, [ebp - 0x28] */ tick(s,UINT32_C(0x4bd3c),3); s->r[0]=((UINT32_C(0xffffffd8) + s->r[5])); }
case UINT32_C(0x4bd3f): { /* push eax */ tick(s,UINT32_C(0x4bd3f),1); push(s,s->r[0],32); }
case UINT32_C(0x4bd40): { /* call edi */ tick(s,UINT32_C(0x4bd40),2); uint32_t target=s->r[7];push(s,UINT32_C(0x4bd42),32);s->ip=target;return; }
case UINT32_C(0x4bd42): { /* add esp, 8 */ tick(s,UINT32_C(0x4bd42),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4bd45): { /* jmp 0x4bd2e */ tick(s,UINT32_C(0x4bd45),2); s->ip=UINT32_C(0x4bd2e);return; }
case UINT32_C(0x4bd47): { /* cmp byte ptr [ebp - 0x13], 0x73 */ tick(s,UINT32_C(0x4bd47),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffed) + s->r[5])),8),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bd4b): { /* je 0x4bd53 */ tick(s,UINT32_C(0x4bd4b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bd53);return;} }
case UINT32_C(0x4bd4d): { /* cmp byte ptr [ebp - 0x13], 0x53 */ tick(s,UINT32_C(0x4bd4d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffed) + s->r[5])),8),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bd51): { /* jne 0x4bd91 */ tick(s,UINT32_C(0x4bd51),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4bd91);return;} }
case UINT32_C(0x4bd53): { /* test byte ptr [ebp - 0x14], 0x20 */ tick(s,UINT32_C(0x4bd53),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4bd57): { /* je 0x4bd76 */ tick(s,UINT32_C(0x4bd57),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bd76);return;} }
case UINT32_C(0x4bd59): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x4bd59),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x4bd5c): { /* dec dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x4bd5c),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),v,32); }
case UINT32_C(0x4bd5f): { /* test eax, eax */ tick(s,UINT32_C(0x4bd5f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4bd61): { /* je 0x4bdac */ tick(s,UINT32_C(0x4bd61),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bdac);return;} }
case UINT32_C(0x4bd63): { /* movzx eax, byte ptr es:[esi] */ tick(s,UINT32_C(0x4bd63),4); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),8)); }
case UINT32_C(0x4bd67): { /* push eax */ tick(s,UINT32_C(0x4bd67),1); push(s,s->r[0],32); }
case UINT32_C(0x4bd68): { /* lea eax, [ebp - 0x28] */ tick(s,UINT32_C(0x4bd68),3); s->r[0]=((UINT32_C(0xffffffd8) + s->r[5])); }
case UINT32_C(0x4bd6b): { /* push eax */ tick(s,UINT32_C(0x4bd6b),1); push(s,s->r[0],32); }
case UINT32_C(0x4bd6c): { /* add esi, 2 */ tick(s,UINT32_C(0x4bd6c),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4bd6f): { /* call edi */ tick(s,UINT32_C(0x4bd6f),2); uint32_t target=s->r[7];push(s,UINT32_C(0x4bd71),32);s->ip=target;return; }
case UINT32_C(0x4bd71): { /* add esp, 8 */ tick(s,UINT32_C(0x4bd71),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4bd74): { /* jmp 0x4bd59 */ tick(s,UINT32_C(0x4bd74),2); s->ip=UINT32_C(0x4bd59);return; }
case UINT32_C(0x4bd76): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x4bd76),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x4bd79): { /* dec dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x4bd79),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),v,32); }
case UINT32_C(0x4bd7c): { /* test eax, eax */ tick(s,UINT32_C(0x4bd7c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4bd7e): { /* je 0x4bdac */ tick(s,UINT32_C(0x4bd7e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bdac);return;} }
case UINT32_C(0x4bd80): { /* movzx eax, byte ptr es:[esi] */ tick(s,UINT32_C(0x4bd80),4); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),8)); }
case UINT32_C(0x4bd84): { /* push eax */ tick(s,UINT32_C(0x4bd84),1); push(s,s->r[0],32); }
case UINT32_C(0x4bd85): { /* lea eax, [ebp - 0x28] */ tick(s,UINT32_C(0x4bd85),3); s->r[0]=((UINT32_C(0xffffffd8) + s->r[5])); }
case UINT32_C(0x4bd88): { /* push eax */ tick(s,UINT32_C(0x4bd88),1); push(s,s->r[0],32); }
case UINT32_C(0x4bd89): { /* inc esi */ tick(s,UINT32_C(0x4bd89),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4bd8a): { /* call edi */ tick(s,UINT32_C(0x4bd8a),2); uint32_t target=s->r[7];push(s,UINT32_C(0x4bd8c),32);s->ip=target;return; }
case UINT32_C(0x4bd8c): { /* add esp, 8 */ tick(s,UINT32_C(0x4bd8c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4bd8f): { /* jmp 0x4bd76 */ tick(s,UINT32_C(0x4bd8f),2); s->ip=UINT32_C(0x4bd76);return; }
case UINT32_C(0x4bd91): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x4bd91),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x4bd94): { /* dec dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x4bd94),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),v,32); }
case UINT32_C(0x4bd97): { /* test eax, eax */ tick(s,UINT32_C(0x4bd97),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4bd99): { /* je 0x4bdac */ tick(s,UINT32_C(0x4bd99),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bdac);return;} }
case UINT32_C(0x4bd9b): { /* movzx eax, byte ptr es:[esi] */ tick(s,UINT32_C(0x4bd9b),4); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),8)); }
case UINT32_C(0x4bd9f): { /* push eax */ tick(s,UINT32_C(0x4bd9f),1); push(s,s->r[0],32); }
case UINT32_C(0x4bda0): { /* lea eax, [ebp - 0x28] */ tick(s,UINT32_C(0x4bda0),3); s->r[0]=((UINT32_C(0xffffffd8) + s->r[5])); }
case UINT32_C(0x4bda3): { /* push eax */ tick(s,UINT32_C(0x4bda3),1); push(s,s->r[0],32); }
case UINT32_C(0x4bda4): { /* inc esi */ tick(s,UINT32_C(0x4bda4),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4bda5): { /* call edi */ tick(s,UINT32_C(0x4bda5),2); uint32_t target=s->r[7];push(s,UINT32_C(0x4bda7),32);s->ip=target;return; }
case UINT32_C(0x4bda7): { /* add esp, 8 */ tick(s,UINT32_C(0x4bda7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4bdaa): { /* jmp 0x4bd91 */ tick(s,UINT32_C(0x4bdaa),2); s->ip=UINT32_C(0x4bd91);return; }
case UINT32_C(0x4bdac): { /* test byte ptr [ebp - 0x14], 8 */ tick(s,UINT32_C(0x4bdac),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x4bdb0): { /* je 0x4bc43 */ tick(s,UINT32_C(0x4bdb0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4bc43);return;} }
case UINT32_C(0x4bdb6): { /* cmp dword ptr [ebp - 0x24], 0 */ tick(s,UINT32_C(0x4bdb6),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4bdba): { /* jle 0x4bc43 */ tick(s,UINT32_C(0x4bdba),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4bc43);return;} }
case UINT32_C(0x4bdc0): { /* mov eax, dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x4bdc0),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32)); }
case UINT32_C(0x4bdc3): { /* dec dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x4bdc3),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),v,32); }
case UINT32_C(0x4bdc6): { /* test eax, eax */ tick(s,UINT32_C(0x4bdc6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4bdc8): { /* je 0x4bc43 */ tick(s,UINT32_C(0x4bdc8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4bc43);return;} }
case UINT32_C(0x4bdce): { /* push 0x20 */ tick(s,UINT32_C(0x4bdce),2); push(s,UINT32_C(0x20),32); }
case UINT32_C(0x4bdd0): { /* lea eax, [ebp - 0x28] */ tick(s,UINT32_C(0x4bdd0),3); s->r[0]=((UINT32_C(0xffffffd8) + s->r[5])); }
case UINT32_C(0x4bdd3): { /* push eax */ tick(s,UINT32_C(0x4bdd3),1); push(s,s->r[0],32); }
case UINT32_C(0x4bdd4): { /* call edi */ tick(s,UINT32_C(0x4bdd4),2); uint32_t target=s->r[7];push(s,UINT32_C(0x4bdd6),32);s->ip=target;return; }
case UINT32_C(0x4bdd6): { /* add esp, 8 */ tick(s,UINT32_C(0x4bdd6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4bdd9): { /* jmp 0x4bdc0 */ tick(s,UINT32_C(0x4bdd9),2); s->ip=UINT32_C(0x4bdc0);return; }
case UINT32_C(0x4bddb): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x4bddb),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x4bdde): { /* leave  */ tick(s,UINT32_C(0x4bdde),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4bddf): { /* pop es */ tick(s,UINT32_C(0x4bddf),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4bde0): { /* pop edi */ tick(s,UINT32_C(0x4bde0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4bde1): { /* pop esi */ tick(s,UINT32_C(0x4bde1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4bde2): { /* pop ebx */ tick(s,UINT32_C(0x4bde2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4bde3): { /* ret  */ tick(s,UINT32_C(0x4bde3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4bde4): { /* push ebx */ tick(s,UINT32_C(0x4bde4),1); push(s,s->r[3],32); }
case UINT32_C(0x4bde5): { /* push esi */ tick(s,UINT32_C(0x4bde5),1); push(s,s->r[6],32); }
case UINT32_C(0x4bde6): { /* push ebp */ tick(s,UINT32_C(0x4bde6),1); push(s,s->r[5],32); }
case UINT32_C(0x4bde7): { /* mov ebp, esp */ tick(s,UINT32_C(0x4bde7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4bde9): { /* mov eax, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4bde9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4bdec): { /* mov esi, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4bdec),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4bdef): { /* mov ebx, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4bdef),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4bdf2): { /* push ebx */ tick(s,UINT32_C(0x4bdf2),1); push(s,s->r[3],32); }
case UINT32_C(0x4bdf3): { /* mov byte ptr [ebx + 0x17], 0 */ tick(s,UINT32_C(0x4bdf3),4); wr(s,(sb(s,3)+(UINT32_C(0x17) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x4bdf7): { /* push eax */ tick(s,UINT32_C(0x4bdf7),1); push(s,s->r[0],32); }
case UINT32_C(0x4bdf8): { /* mov byte ptr [ebx + 0x16], 0x20 */ tick(s,UINT32_C(0x4bdf8),4); wr(s,(sb(s,3)+(UINT32_C(0x16) + s->r[3])),UINT32_C(0x20),8); }
case UINT32_C(0x4bdfc): { /* call 0x4beed */ tick(s,UINT32_C(0x4bdfc),5); uint32_t target=UINT32_C(0x4beed);push(s,UINT32_C(0x4be01),32);s->ip=target;return; }
case UINT32_C(0x4be01): { /* mov edx, eax */ tick(s,UINT32_C(0x4be01),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4be03): { /* mov dword ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x4be03),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x4be0a): { /* add esp, 8 */ tick(s,UINT32_C(0x4be0a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4be0d): { /* cmp byte ptr [eax], 0x30 */ tick(s,UINT32_C(0x4be0d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x4be10): { /* jb 0x4be33 */ tick(s,UINT32_C(0x4be10),2); if((s->flags&CF)){s->ip=UINT32_C(0x4be33);return;} }
case UINT32_C(0x4be12): { /* cmp byte ptr [eax], 0x39 */ tick(s,UINT32_C(0x4be12),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x4be15): { /* ja 0x4be33 */ tick(s,UINT32_C(0x4be15),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x4be33);return;} }
case UINT32_C(0x4be17): { /* imul ecx, dword ptr [ebx + 4], 0xa */ tick(s,UINT32_C(0x4be17),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[1]=(v); }
case UINT32_C(0x4be1b): { /* movzx edx, byte ptr [eax] */ tick(s,UINT32_C(0x4be1b),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)); }
case UINT32_C(0x4be1e): { /* sub edx, 0x30 */ tick(s,UINT32_C(0x4be1e),3); uint32_t a=s->r[2],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4be21): { /* add ecx, edx */ tick(s,UINT32_C(0x4be21),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4be23): { /* inc eax */ tick(s,UINT32_C(0x4be23),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4be24): { /* mov dword ptr [ebx + 4], ecx */ tick(s,UINT32_C(0x4be24),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[1],32); }
case UINT32_C(0x4be27): { /* cmp byte ptr [eax], 0x30 */ tick(s,UINT32_C(0x4be27),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x4be2a): { /* jb 0x4be4f */ tick(s,UINT32_C(0x4be2a),2); if((s->flags&CF)){s->ip=UINT32_C(0x4be4f);return;} }
case UINT32_C(0x4be2c): { /* cmp byte ptr [eax], 0x39 */ tick(s,UINT32_C(0x4be2c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x4be2f): { /* jbe 0x4be17 */ tick(s,UINT32_C(0x4be2f),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4be17);return;} }
case UINT32_C(0x4be31): { /* jmp 0x4be4f */ tick(s,UINT32_C(0x4be31),2); s->ip=UINT32_C(0x4be4f);return; }
case UINT32_C(0x4be33): { /* cmp byte ptr [eax], 0x2a */ tick(s,UINT32_C(0x4be33),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x4be36): { /* jne 0x4be4f */ tick(s,UINT32_C(0x4be36),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4be4f);return;} }
case UINT32_C(0x4be38): { /* add dword ptr [esi], 4 */ tick(s,UINT32_C(0x4be38),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,32); }
case UINT32_C(0x4be3b): { /* mov edx, dword ptr [esi] */ tick(s,UINT32_C(0x4be3b),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4be3d): { /* mov edx, dword ptr [edx - 4] */ tick(s,UINT32_C(0x4be3d),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[2])),32)); }
case UINT32_C(0x4be40): { /* mov dword ptr [ebx + 4], edx */ tick(s,UINT32_C(0x4be40),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[2],32); }
case UINT32_C(0x4be43): { /* test edx, edx */ tick(s,UINT32_C(0x4be43),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4be45): { /* jge 0x4be4e */ tick(s,UINT32_C(0x4be45),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4be4e);return;} }
case UINT32_C(0x4be47): { /* neg dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4be47),3); uint32_t v=alu(s,2,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,32); }
case UINT32_C(0x4be4a): { /* or byte ptr [ebx + 0x14], 8 */ tick(s,UINT32_C(0x4be4a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0x8),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),v,8); }
case UINT32_C(0x4be4e): { /* inc eax */ tick(s,UINT32_C(0x4be4e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4be4f): { /* mov dword ptr [ebx + 8], 0xffffffff */ tick(s,UINT32_C(0x4be4f),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),UINT32_C(0xffffffff),32); }
case UINT32_C(0x4be56): { /* cmp byte ptr [eax], 0x2e */ tick(s,UINT32_C(0x4be56),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4be59): { /* jne 0x4be9d */ tick(s,UINT32_C(0x4be59),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4be9d);return;} }
case UINT32_C(0x4be5b): { /* inc eax */ tick(s,UINT32_C(0x4be5b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4be5c): { /* mov dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x4be5c),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x4be63): { /* cmp byte ptr [eax], 0x2a */ tick(s,UINT32_C(0x4be63),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x4be66): { /* jne 0x4be81 */ tick(s,UINT32_C(0x4be66),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4be81);return;} }
case UINT32_C(0x4be68): { /* add dword ptr [esi], 4 */ tick(s,UINT32_C(0x4be68),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,32); }
case UINT32_C(0x4be6b): { /* mov edx, dword ptr [esi] */ tick(s,UINT32_C(0x4be6b),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4be6d): { /* mov edx, dword ptr [edx - 4] */ tick(s,UINT32_C(0x4be6d),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[2])),32)); }
case UINT32_C(0x4be70): { /* mov dword ptr [ebx + 8], edx */ tick(s,UINT32_C(0x4be70),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[2],32); }
case UINT32_C(0x4be73): { /* test edx, edx */ tick(s,UINT32_C(0x4be73),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4be75): { /* jge 0x4be7e */ tick(s,UINT32_C(0x4be75),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4be7e);return;} }
case UINT32_C(0x4be77): { /* mov dword ptr [ebx + 8], 0xffffffff */ tick(s,UINT32_C(0x4be77),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),UINT32_C(0xffffffff),32); }
case UINT32_C(0x4be7e): { /* inc eax */ tick(s,UINT32_C(0x4be7e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4be7f): { /* jmp 0x4be9d */ tick(s,UINT32_C(0x4be7f),2); s->ip=UINT32_C(0x4be9d);return; }
case UINT32_C(0x4be81): { /* cmp byte ptr [eax], 0x30 */ tick(s,UINT32_C(0x4be81),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x4be84): { /* jb 0x4be9d */ tick(s,UINT32_C(0x4be84),2); if((s->flags&CF)){s->ip=UINT32_C(0x4be9d);return;} }
case UINT32_C(0x4be86): { /* cmp byte ptr [eax], 0x39 */ tick(s,UINT32_C(0x4be86),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x4be89): { /* ja 0x4be9d */ tick(s,UINT32_C(0x4be89),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x4be9d);return;} }
case UINT32_C(0x4be8b): { /* imul ecx, dword ptr [ebx + 8], 0xa */ tick(s,UINT32_C(0x4be8b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[1]=(v); }
case UINT32_C(0x4be8f): { /* movzx edx, byte ptr [eax] */ tick(s,UINT32_C(0x4be8f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)); }
case UINT32_C(0x4be92): { /* sub edx, 0x30 */ tick(s,UINT32_C(0x4be92),3); uint32_t a=s->r[2],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4be95): { /* add ecx, edx */ tick(s,UINT32_C(0x4be95),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4be97): { /* inc eax */ tick(s,UINT32_C(0x4be97),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4be98): { /* mov dword ptr [ebx + 8], ecx */ tick(s,UINT32_C(0x4be98),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[1],32); }
case UINT32_C(0x4be9b): { /* jmp 0x4be81 */ tick(s,UINT32_C(0x4be9b),2); s->ip=UINT32_C(0x4be81);return; }
case UINT32_C(0x4be9d): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x4be9d),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4be9f): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x4be9f),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x4bea2): { /* cmp cl, 0x4e */ tick(s,UINT32_C(0x4bea2),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bea5): { /* jb 0x4bebe */ tick(s,UINT32_C(0x4bea5),2); if((s->flags&CF)){s->ip=UINT32_C(0x4bebe);return;} }
case UINT32_C(0x4bea7): { /* jbe 0x4bee3 */ tick(s,UINT32_C(0x4bea7),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4bee3);return;} }
case UINT32_C(0x4bea9): { /* cmp cl, 0x6c */ tick(s,UINT32_C(0x4bea9),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6c),v=alu(s,2,a,b,8); }
case UINT32_C(0x4beac): { /* jb 0x4beb7 */ tick(s,UINT32_C(0x4beac),2); if((s->flags&CF)){s->ip=UINT32_C(0x4beb7);return;} }
case UINT32_C(0x4beae): { /* jbe 0x4becc */ tick(s,UINT32_C(0x4beae),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4becc);return;} }
case UINT32_C(0x4beb0): { /* cmp cl, 0x77 */ tick(s,UINT32_C(0x4beb0),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x77),v=alu(s,2,a,b,8); }
case UINT32_C(0x4beb3): { /* je 0x4becc */ tick(s,UINT32_C(0x4beb3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4becc);return;} }
case UINT32_C(0x4beb5): { /* jmp 0x4bee9 */ tick(s,UINT32_C(0x4beb5),2); s->ip=UINT32_C(0x4bee9);return; }
case UINT32_C(0x4beb7): { /* cmp cl, 0x68 */ tick(s,UINT32_C(0x4beb7),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x68),v=alu(s,2,a,b,8); }
case UINT32_C(0x4beba): { /* je 0x4bed3 */ tick(s,UINT32_C(0x4beba),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bed3);return;} }
case UINT32_C(0x4bebc): { /* jmp 0x4bee9 */ tick(s,UINT32_C(0x4bebc),2); s->ip=UINT32_C(0x4bee9);return; }
case UINT32_C(0x4bebe): { /* cmp cl, 0x46 */ tick(s,UINT32_C(0x4bebe),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bec1): { /* jb 0x4bee9 */ tick(s,UINT32_C(0x4bec1),2); if((s->flags&CF)){s->ip=UINT32_C(0x4bee9);return;} }
case UINT32_C(0x4bec3): { /* jbe 0x4bedb */ tick(s,UINT32_C(0x4bec3),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4bedb);return;} }
case UINT32_C(0x4bec5): { /* cmp cl, 0x4c */ tick(s,UINT32_C(0x4bec5),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bec8): { /* je 0x4bee3 */ tick(s,UINT32_C(0x4bec8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bee3);return;} }
case UINT32_C(0x4beca): { /* jmp 0x4bee9 */ tick(s,UINT32_C(0x4beca),2); s->ip=UINT32_C(0x4bee9);return; }
case UINT32_C(0x4becc): { /* inc eax */ tick(s,UINT32_C(0x4becc),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4becd): { /* or byte ptr [ebx + 0x14], 0x20 */ tick(s,UINT32_C(0x4becd),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),v,8); }
case UINT32_C(0x4bed1): { /* jmp 0x4bee9 */ tick(s,UINT32_C(0x4bed1),2); s->ip=UINT32_C(0x4bee9);return; }
case UINT32_C(0x4bed3): { /* mov eax, edx */ tick(s,UINT32_C(0x4bed3),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4bed5): { /* or byte ptr [ebx + 0x14], 0x10 */ tick(s,UINT32_C(0x4bed5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),v,8); }
case UINT32_C(0x4bed9): { /* jmp 0x4bee9 */ tick(s,UINT32_C(0x4bed9),2); s->ip=UINT32_C(0x4bee9);return; }
case UINT32_C(0x4bedb): { /* mov eax, edx */ tick(s,UINT32_C(0x4bedb),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4bedd): { /* or byte ptr [ebx + 0x14], 0x80 */ tick(s,UINT32_C(0x4bedd),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0x80),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),v,8); }
case UINT32_C(0x4bee1): { /* jmp 0x4bee9 */ tick(s,UINT32_C(0x4bee1),2); s->ip=UINT32_C(0x4bee9);return; }
case UINT32_C(0x4bee3): { /* mov eax, edx */ tick(s,UINT32_C(0x4bee3),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4bee5): { /* or byte ptr [ebx + 0x14], 0x40 */ tick(s,UINT32_C(0x4bee5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0x40),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),v,8); }
case UINT32_C(0x4bee9): { /* pop ebp */ tick(s,UINT32_C(0x4bee9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4beea): { /* pop esi */ tick(s,UINT32_C(0x4beea),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4beeb): { /* pop ebx */ tick(s,UINT32_C(0x4beeb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4beec): { /* ret  */ tick(s,UINT32_C(0x4beec),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4beed): { /* push ebp */ tick(s,UINT32_C(0x4beed),1); push(s,s->r[5],32); }
case UINT32_C(0x4beee): { /* mov ebp, esp */ tick(s,UINT32_C(0x4beee),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4bef0): { /* mov edx, dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4bef0),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32)); }
case UINT32_C(0x4bef3): { /* mov eax, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4bef3),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4bef6): { /* mov byte ptr [eax + 0x14], 0 */ tick(s,UINT32_C(0x4bef6),4); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x4befa): { /* cmp byte ptr [edx], 0x2d */ tick(s,UINT32_C(0x4befa),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x4befd): { /* jne 0x4bf05 */ tick(s,UINT32_C(0x4befd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4bf05);return;} }
case UINT32_C(0x4beff): { /* or byte ptr [eax + 0x14], 8 */ tick(s,UINT32_C(0x4beff),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),8),b=UINT32_C(0x8),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),v,8); }
case UINT32_C(0x4bf03): { /* jmp 0x4bf39 */ tick(s,UINT32_C(0x4bf03),2); s->ip=UINT32_C(0x4bf39);return; }
case UINT32_C(0x4bf05): { /* cmp byte ptr [edx], 0x23 */ tick(s,UINT32_C(0x4bf05),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x23),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bf08): { /* jne 0x4bf10 */ tick(s,UINT32_C(0x4bf08),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4bf10);return;} }
case UINT32_C(0x4bf0a): { /* or byte ptr [eax + 0x14], 1 */ tick(s,UINT32_C(0x4bf0a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),v,8); }
case UINT32_C(0x4bf0e): { /* jmp 0x4bf39 */ tick(s,UINT32_C(0x4bf0e),2); s->ip=UINT32_C(0x4bf39);return; }
case UINT32_C(0x4bf10): { /* cmp byte ptr [edx], 0x2b */ tick(s,UINT32_C(0x4bf10),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bf13): { /* jne 0x4bf1f */ tick(s,UINT32_C(0x4bf13),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4bf1f);return;} }
case UINT32_C(0x4bf15): { /* or byte ptr [eax + 0x14], 4 */ tick(s,UINT32_C(0x4bf15),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),v,8); }
case UINT32_C(0x4bf19): { /* and byte ptr [eax + 0x14], 0xfd */ tick(s,UINT32_C(0x4bf19),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),8),b=UINT32_C(0xfd),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),v,8); }
case UINT32_C(0x4bf1d): { /* jmp 0x4bf39 */ tick(s,UINT32_C(0x4bf1d),2); s->ip=UINT32_C(0x4bf39);return; }
case UINT32_C(0x4bf1f): { /* cmp byte ptr [edx], 0x20 */ tick(s,UINT32_C(0x4bf1f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bf22): { /* jne 0x4bf30 */ tick(s,UINT32_C(0x4bf22),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4bf30);return;} }
case UINT32_C(0x4bf24): { /* test byte ptr [eax + 0x14], 4 */ tick(s,UINT32_C(0x4bf24),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4bf28): { /* jne 0x4bf39 */ tick(s,UINT32_C(0x4bf28),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4bf39);return;} }
case UINT32_C(0x4bf2a): { /* or byte ptr [eax + 0x14], 2 */ tick(s,UINT32_C(0x4bf2a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),v,8); }
case UINT32_C(0x4bf2e): { /* jmp 0x4bf39 */ tick(s,UINT32_C(0x4bf2e),2); s->ip=UINT32_C(0x4bf39);return; }
case UINT32_C(0x4bf30): { /* cmp byte ptr [edx], 0x30 */ tick(s,UINT32_C(0x4bf30),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bf33): { /* jne 0x4bf3c */ tick(s,UINT32_C(0x4bf33),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4bf3c);return;} }
case UINT32_C(0x4bf35): { /* mov byte ptr [eax + 0x16], 0x30 */ tick(s,UINT32_C(0x4bf35),4); wr(s,(sb(s,3)+(UINT32_C(0x16) + s->r[0])),UINT32_C(0x30),8); }
case UINT32_C(0x4bf39): { /* inc edx */ tick(s,UINT32_C(0x4bf39),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x4bf3a): { /* jmp 0x4befa */ tick(s,UINT32_C(0x4bf3a),2); s->ip=UINT32_C(0x4befa);return; }
case UINT32_C(0x4bf3c): { /* mov eax, edx */ tick(s,UINT32_C(0x4bf3c),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4bf3e): { /* pop ebp */ tick(s,UINT32_C(0x4bf3e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4bf3f): { /* ret  */ tick(s,UINT32_C(0x4bf3f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4bf40): { /* push ebx */ tick(s,UINT32_C(0x4bf40),1); push(s,s->r[3],32); }
case UINT32_C(0x4bf41): { /* push esi */ tick(s,UINT32_C(0x4bf41),1); push(s,s->r[6],32); }
case UINT32_C(0x4bf42): { /* push es */ tick(s,UINT32_C(0x4bf42),1); push(s,s->seg[0],32); }
case UINT32_C(0x4bf43): { /* push ebp */ tick(s,UINT32_C(0x4bf43),1); push(s,s->r[5],32); }
case UINT32_C(0x4bf44): { /* mov ebp, esp */ tick(s,UINT32_C(0x4bf44),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4bf46): { /* mov si, word ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4bf46),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4bf4a): { /* mov edx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4bf4a),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4bf4d): { /* mov ecx, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4bf4d),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4bf50): { /* xor eax, eax */ tick(s,UINT32_C(0x4bf50),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4bf52): { /* mov es, esi */ tick(s,UINT32_C(0x4bf52),2); s->seg[0]=(uint16_t)(s->r[6]); }
case UINT32_C(0x4bf54): { /* mov ebx, edx */ tick(s,UINT32_C(0x4bf54),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x4bf56): { /* inc edx */ tick(s,UINT32_C(0x4bf56),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x4bf57): { /* cmp byte ptr es:[ebx], 0 */ tick(s,UINT32_C(0x4bf57),4); uint32_t a=rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bf5b): { /* je 0x4bf64 */ tick(s,UINT32_C(0x4bf5b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bf64);return;} }
case UINT32_C(0x4bf5d): { /* cmp eax, ecx */ tick(s,UINT32_C(0x4bf5d),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x4bf5f): { /* je 0x4bf64 */ tick(s,UINT32_C(0x4bf5f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bf64);return;} }
case UINT32_C(0x4bf61): { /* inc eax */ tick(s,UINT32_C(0x4bf61),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4bf62): { /* jmp 0x4bf52 */ tick(s,UINT32_C(0x4bf62),2); s->ip=UINT32_C(0x4bf52);return; }
case UINT32_C(0x4bf64): { /* pop ebp */ tick(s,UINT32_C(0x4bf64),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4bf65): { /* pop es */ tick(s,UINT32_C(0x4bf65),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4bf66): { /* pop esi */ tick(s,UINT32_C(0x4bf66),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4bf67): { /* pop ebx */ tick(s,UINT32_C(0x4bf67),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4bf68): { /* ret  */ tick(s,UINT32_C(0x4bf68),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4bf69): { /* push ebx */ tick(s,UINT32_C(0x4bf69),1); push(s,s->r[3],32); }
case UINT32_C(0x4bf6a): { /* push esi */ tick(s,UINT32_C(0x4bf6a),1); push(s,s->r[6],32); }
case UINT32_C(0x4bf6b): { /* push es */ tick(s,UINT32_C(0x4bf6b),1); push(s,s->seg[0],32); }
case UINT32_C(0x4bf6c): { /* push ebp */ tick(s,UINT32_C(0x4bf6c),1); push(s,s->r[5],32); }
case UINT32_C(0x4bf6d): { /* mov ebp, esp */ tick(s,UINT32_C(0x4bf6d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4bf6f): { /* mov ecx, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4bf6f),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4bf72): { /* mov si, word ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4bf72),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4bf76): { /* mov edx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4bf76),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4bf79): { /* xor eax, eax */ tick(s,UINT32_C(0x4bf79),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4bf7b): { /* mov es, esi */ tick(s,UINT32_C(0x4bf7b),2); s->seg[0]=(uint16_t)(s->r[6]); }
case UINT32_C(0x4bf7d): { /* mov ebx, edx */ tick(s,UINT32_C(0x4bf7d),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x4bf7f): { /* add edx, 2 */ tick(s,UINT32_C(0x4bf7f),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4bf82): { /* cmp word ptr es:[ebx], 0 */ tick(s,UINT32_C(0x4bf82),5); uint32_t a=rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4bf87): { /* je 0x4bf64 */ tick(s,UINT32_C(0x4bf87),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bf64);return;} }
case UINT32_C(0x4bf89): { /* cmp eax, ecx */ tick(s,UINT32_C(0x4bf89),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x4bf8b): { /* je 0x4bf64 */ tick(s,UINT32_C(0x4bf8b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bf64);return;} }
case UINT32_C(0x4bf8d): { /* inc eax */ tick(s,UINT32_C(0x4bf8d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4bf8e): { /* jmp 0x4bf7b */ tick(s,UINT32_C(0x4bf8e),2); s->ip=UINT32_C(0x4bf7b);return; }
case UINT32_C(0x4bf90): { /* push ebx */ tick(s,UINT32_C(0x4bf90),1); push(s,s->r[3],32); }
case UINT32_C(0x4bf91): { /* push esi */ tick(s,UINT32_C(0x4bf91),1); push(s,s->r[6],32); }
case UINT32_C(0x4bf92): { /* push edi */ tick(s,UINT32_C(0x4bf92),1); push(s,s->r[7],32); }
case UINT32_C(0x4bf93): { /* push ebp */ tick(s,UINT32_C(0x4bf93),1); push(s,s->r[5],32); }
case UINT32_C(0x4bf94): { /* mov ebp, esp */ tick(s,UINT32_C(0x4bf94),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4bf96): { /* mov edi, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4bf96),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4bf99): { /* push 0x10 */ tick(s,UINT32_C(0x4bf99),2); push(s,UINT32_C(0x10),32); }
case UINT32_C(0x4bf9b): { /* push edi */ tick(s,UINT32_C(0x4bf9b),1); push(s,s->r[7],32); }
case UINT32_C(0x4bf9c): { /* push dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4bf9c),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),32); }
case UINT32_C(0x4bf9f): { /* call 0x4e79b */ tick(s,UINT32_C(0x4bf9f),5); uint32_t target=UINT32_C(0x4e79b);push(s,UINT32_C(0x4bfa4),32);s->ip=target;return; }
case UINT32_C(0x4bfa4): { /* add esp, 0xc */ tick(s,UINT32_C(0x4bfa4),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4bfa7): { /* push edi */ tick(s,UINT32_C(0x4bfa7),1); push(s,s->r[7],32); }
case UINT32_C(0x4bfa8): { /* mov esi, edi */ tick(s,UINT32_C(0x4bfa8),2); s->r[6]=(s->r[7]); }
case UINT32_C(0x4bfaa): { /* call 0x49de3 */ tick(s,UINT32_C(0x4bfaa),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x4bfaf),32);s->ip=target;return; }
case UINT32_C(0x4bfaf): { /* mov edx, eax */ tick(s,UINT32_C(0x4bfaf),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4bfb1): { /* mov eax, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4bfb1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4bfb4): { /* add esp, 4 */ tick(s,UINT32_C(0x4bfb4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4bfb7): { /* dec eax */ tick(s,UINT32_C(0x4bfb7),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4bfb8): { /* add edx, edi */ tick(s,UINT32_C(0x4bfb8),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4bfba): { /* lea ebx, [eax + edi] */ tick(s,UINT32_C(0x4bfba),3); s->r[3]=((UINT32_C(0x0) + s->r[0] + (s->r[7] * 1u))); }
case UINT32_C(0x4bfbd): { /* jmp 0x4bfc6 */ tick(s,UINT32_C(0x4bfbd),2); s->ip=UINT32_C(0x4bfc6);return; }
case UINT32_C(0x4bfbf): { /* dec edx */ tick(s,UINT32_C(0x4bfbf),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x4bfc0): { /* mov cl, byte ptr [edx] */ tick(s,UINT32_C(0x4bfc0),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4bfc2): { /* dec eax */ tick(s,UINT32_C(0x4bfc2),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4bfc3): { /* mov byte ptr [ebx], cl */ tick(s,UINT32_C(0x4bfc3),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4bfc5): { /* dec ebx */ tick(s,UINT32_C(0x4bfc5),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4bfc6): { /* cmp edx, esi */ tick(s,UINT32_C(0x4bfc6),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x4bfc8): { /* jne 0x4bfbf */ tick(s,UINT32_C(0x4bfc8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4bfbf);return;} }
case UINT32_C(0x4bfca): { /* lea edx, [eax + edi] */ tick(s,UINT32_C(0x4bfca),3); s->r[2]=((UINT32_C(0x0) + s->r[0] + (s->r[7] * 1u))); }
case UINT32_C(0x4bfcd): { /* test eax, eax */ tick(s,UINT32_C(0x4bfcd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4bfcf): { /* jl 0x4bfd8 */ tick(s,UINT32_C(0x4bfcf),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4bfd8);return;} }
case UINT32_C(0x4bfd1): { /* dec eax */ tick(s,UINT32_C(0x4bfd1),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4bfd2): { /* mov byte ptr [edx], 0x30 */ tick(s,UINT32_C(0x4bfd2),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),UINT32_C(0x30),8); }
case UINT32_C(0x4bfd5): { /* dec edx */ tick(s,UINT32_C(0x4bfd5),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x4bfd6): { /* jmp 0x4bfcd */ tick(s,UINT32_C(0x4bfd6),2); s->ip=UINT32_C(0x4bfcd);return; }
case UINT32_C(0x4bfd8): { /* add edi, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4bfd8),3); uint32_t a=s->r[7],b=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4bfdb): { /* mov byte ptr [edi], 0 */ tick(s,UINT32_C(0x4bfdb),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x0),8); }
case UINT32_C(0x4bfde): { /* pop ebp */ tick(s,UINT32_C(0x4bfde),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4bfdf): { /* pop edi */ tick(s,UINT32_C(0x4bfdf),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4bfe0): { /* pop esi */ tick(s,UINT32_C(0x4bfe0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4bfe1): { /* pop ebx */ tick(s,UINT32_C(0x4bfe1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4bfe2): { /* ret  */ tick(s,UINT32_C(0x4bfe2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4bfe3): { /* push ebx */ tick(s,UINT32_C(0x4bfe3),1); push(s,s->r[3],32); }
case UINT32_C(0x4bfe4): { /* push esi */ tick(s,UINT32_C(0x4bfe4),1); push(s,s->r[6],32); }
case UINT32_C(0x4bfe5): { /* push ebp */ tick(s,UINT32_C(0x4bfe5),1); push(s,s->r[5],32); }
case UINT32_C(0x4bfe6): { /* mov ebp, esp */ tick(s,UINT32_C(0x4bfe6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4bfe8): { /* sub esp, 4 */ tick(s,UINT32_C(0x4bfe8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4bfeb): { /* mov ebx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4bfeb),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4bfee): { /* mov eax, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4bfee),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4bff1): { /* mov esi, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4bff1),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4bff4): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x4bff4),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4bff7): { /* test eax, eax */ tick(s,UINT32_C(0x4bff7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4bff9): { /* jge 0x4c002 */ tick(s,UINT32_C(0x4bff9),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4c002);return;} }
case UINT32_C(0x4bffb): { /* neg dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4bffb),3); uint32_t v=alu(s,2,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),32);wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,32); }
case UINT32_C(0x4bffe): { /* mov byte ptr [ebx], 0x2d */ tick(s,UINT32_C(0x4bffe),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x2d),8); }
s->ip=UINT32_C(0x4c001);return;
default: fail(s,"untranslated instruction address"); }}
