static void page_3b(CPU *s) { switch(s->ip) {
case UINT32_C(0x3b003): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3b003),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3b006): { /* jmp 0x3a8ef */ tick(s,UINT32_C(0x3b006),5); s->ip=UINT32_C(0x3a8ef);return; }
case UINT32_C(0x3b00b): { /* push 0x643d0 */ tick(s,UINT32_C(0x3b00b),5); push(s,UINT32_C(0x643d0),32); }
case UINT32_C(0x3b010): { /* call 0x3c94c */ tick(s,UINT32_C(0x3b010),5); uint32_t target=UINT32_C(0x3c94c);push(s,UINT32_C(0x3b015),32);s->ip=target;return; }
case UINT32_C(0x3b015): { /* add esp, 4 */ tick(s,UINT32_C(0x3b015),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b018): { /* mov dword ptr [esp + 0x104], ebx */ tick(s,UINT32_C(0x3b018),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[3],32); }
case UINT32_C(0x3b01f): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3b01f),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3b022): { /* jmp 0x3a8ef */ tick(s,UINT32_C(0x3b022),5); s->ip=UINT32_C(0x3a8ef);return; }
case UINT32_C(0x3b027): { /* movzx eax, byte ptr [0x6cc48] */ tick(s,UINT32_C(0x3b027),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc48))),8)); }
case UINT32_C(0x3b02e): { /* imul eax, eax, 0xc */ tick(s,UINT32_C(0x3b02e),3); uint32_t a=s->r[0],b=UINT32_C(0xc);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x3b031): { /* push dword ptr [eax + 0x6f564] */ tick(s,UINT32_C(0x3b031),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f564) + s->r[0])),32),32); }
case UINT32_C(0x3b037): { /* call 0x39b94 */ tick(s,UINT32_C(0x3b037),5); uint32_t target=UINT32_C(0x39b94);push(s,UINT32_C(0x3b03c),32);s->ip=target;return; }
case UINT32_C(0x3b03c): { /* add esp, 4 */ tick(s,UINT32_C(0x3b03c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b03f): { /* mov edi, eax */ tick(s,UINT32_C(0x3b03f),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3b041): { /* push eax */ tick(s,UINT32_C(0x3b041),1); push(s,s->r[0],32); }
case UINT32_C(0x3b042): { /* call 0x49de3 */ tick(s,UINT32_C(0x3b042),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x3b047),32);s->ip=target;return; }
case UINT32_C(0x3b047): { /* add esp, 4 */ tick(s,UINT32_C(0x3b047),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b04a): { /* add eax, 6 */ tick(s,UINT32_C(0x3b04a),3); uint32_t a=s->r[0],b=UINT32_C(0x6),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b04d): { /* and al, 0xfc */ tick(s,UINT32_C(0x3b04d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfc),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b04f): { /* mov dword ptr [0x6ffe0], eax */ tick(s,UINT32_C(0x3b04f),5); wr(s,(sb(s,3)+(UINT32_C(0x6ffe0))),s->r[0],32); }
case UINT32_C(0x3b054): { /* add dword ptr [0x6c298], eax */ tick(s,UINT32_C(0x3b054),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c298))),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x6c298))),v,32); }
case UINT32_C(0x3b05a): { /* mov eax, dword ptr [0x6c298] */ tick(s,UINT32_C(0x3b05a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c298))),32)); }
case UINT32_C(0x3b05f): { /* cmp eax, dword ptr [0x6c294] */ tick(s,UINT32_C(0x3b05f),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c294))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b065): { /* jbe 0x3b079 */ tick(s,UINT32_C(0x3b065),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3b079);return;} }
case UINT32_C(0x3b067): { /* push dword ptr [0x6ffe0] */ tick(s,UINT32_C(0x3b067),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ffe0))),32),32); }
case UINT32_C(0x3b06d): { /* call 0x3a090 */ tick(s,UINT32_C(0x3b06d),5); uint32_t target=UINT32_C(0x3a090);push(s,UINT32_C(0x3b072),32);s->ip=target;return; }
case UINT32_C(0x3b072): { /* add esp, 4 */ tick(s,UINT32_C(0x3b072),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b075): { /* mov esi, eax */ tick(s,UINT32_C(0x3b075),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3b077): { /* jmp 0x3b08a */ tick(s,UINT32_C(0x3b077),2); s->ip=UINT32_C(0x3b08a);return; }
case UINT32_C(0x3b079): { /* sub eax, dword ptr [0x6ffe0] */ tick(s,UINT32_C(0x3b079),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ffe0))),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b07f): { /* mov esi, dword ptr [0x6c290] */ tick(s,UINT32_C(0x3b07f),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c290))),32)); }
case UINT32_C(0x3b085): { /* add esi, 4 */ tick(s,UINT32_C(0x3b085),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3b088): { /* add esi, eax */ tick(s,UINT32_C(0x3b088),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3b08a): { /* push edi */ tick(s,UINT32_C(0x3b08a),1); push(s,s->r[7],32); }
case UINT32_C(0x3b08b): { /* push 0x64398 */ tick(s,UINT32_C(0x3b08b),5); push(s,UINT32_C(0x64398),32); }
case UINT32_C(0x3b090): { /* push esi */ tick(s,UINT32_C(0x3b090),1); push(s,s->r[6],32); }
case UINT32_C(0x3b091): { /* call 0x4a279 */ tick(s,UINT32_C(0x3b091),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x3b096),32);s->ip=target;return; }
case UINT32_C(0x3b096): { /* add esp, 0xc */ tick(s,UINT32_C(0x3b096),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b099): { /* cmp byte ptr [esp + 0x108], 0 */ tick(s,UINT32_C(0x3b099),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x108) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b0a1): { /* je 0x3b0bc */ tick(s,UINT32_C(0x3b0a1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b0bc);return;} }
case UINT32_C(0x3b0a3): { /* push esi */ tick(s,UINT32_C(0x3b0a3),1); push(s,s->r[6],32); }
case UINT32_C(0x3b0a4): { /* push ebp */ tick(s,UINT32_C(0x3b0a4),1); push(s,s->r[5],32); }
case UINT32_C(0x3b0a5): { /* call 0x3b3f8 */ tick(s,UINT32_C(0x3b0a5),5); uint32_t target=UINT32_C(0x3b3f8);push(s,UINT32_C(0x3b0aa),32);s->ip=target;return; }
case UINT32_C(0x3b0aa): { /* add esp, 8 */ tick(s,UINT32_C(0x3b0aa),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b0ad): { /* mov dword ptr [esp + 0x104], ebx */ tick(s,UINT32_C(0x3b0ad),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[3],32); }
case UINT32_C(0x3b0b4): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3b0b4),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3b0b7): { /* jmp 0x3a8ef */ tick(s,UINT32_C(0x3b0b7),5); s->ip=UINT32_C(0x3a8ef);return; }
case UINT32_C(0x3b0bc): { /* push esi */ tick(s,UINT32_C(0x3b0bc),1); push(s,s->r[6],32); }
case UINT32_C(0x3b0bd): { /* lea esi, [esp + 0x84] */ tick(s,UINT32_C(0x3b0bd),7); s->r[6]=((UINT32_C(0x84) + s->r[4])); }
case UINT32_C(0x3b0c4): { /* call 0x3b374 */ tick(s,UINT32_C(0x3b0c4),5); uint32_t target=UINT32_C(0x3b374);push(s,UINT32_C(0x3b0c9),32);s->ip=target;return; }
case UINT32_C(0x3b0c9): { /* add esp, 4 */ tick(s,UINT32_C(0x3b0c9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b0cc): { /* push dword ptr [esp + 0x8c] */ tick(s,UINT32_C(0x3b0cc),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8c) + s->r[4])),32),32); }
case UINT32_C(0x3b0d3): { /* push dword ptr [esp + 0x8c] */ tick(s,UINT32_C(0x3b0d3),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8c) + s->r[4])),32),32); }
case UINT32_C(0x3b0da): { /* push dword ptr [esp + 0x8c] */ tick(s,UINT32_C(0x3b0da),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8c) + s->r[4])),32),32); }
case UINT32_C(0x3b0e1): { /* push dword ptr [esp + 0x8c] */ tick(s,UINT32_C(0x3b0e1),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8c) + s->r[4])),32),32); }
case UINT32_C(0x3b0e8): { /* push ebp */ tick(s,UINT32_C(0x3b0e8),1); push(s,s->r[5],32); }
case UINT32_C(0x3b0e9): { /* call 0x3a160 */ tick(s,UINT32_C(0x3b0e9),5); uint32_t target=UINT32_C(0x3a160);push(s,UINT32_C(0x3b0ee),32);s->ip=target;return; }
case UINT32_C(0x3b0ee): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3b0ee),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b0f1): { /* mov dword ptr [esp + 0x104], ebx */ tick(s,UINT32_C(0x3b0f1),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[3],32); }
case UINT32_C(0x3b0f8): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3b0f8),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3b0fb): { /* jmp 0x3a8ef */ tick(s,UINT32_C(0x3b0fb),5); s->ip=UINT32_C(0x3a8ef);return; }
case UINT32_C(0x3b100): { /* cmp dword ptr [esp + 0x104], 0 */ tick(s,UINT32_C(0x3b100),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b108): { /* je 0x3b1b9 */ tick(s,UINT32_C(0x3b108),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3b1b9);return;} }
case UINT32_C(0x3b10e): { /* mov eax, dword ptr [esp + 0x104] */ tick(s,UINT32_C(0x3b10e),7); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),32)); }
case UINT32_C(0x3b115): { /* movsx eax, word ptr [eax] */ tick(s,UINT32_C(0x3b115),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),16)); }
case UINT32_C(0x3b118): { /* cmp eax, -2 */ tick(s,UINT32_C(0x3b118),3); uint32_t a=s->r[0],b=UINT32_C(0xfffffffe),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b11b): { /* jne 0x3b1b9 */ tick(s,UINT32_C(0x3b11b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b1b9);return;} }
case UINT32_C(0x3b121): { /* movsx eax, word ptr [ebx] */ tick(s,UINT32_C(0x3b121),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),16)); }
case UINT32_C(0x3b124): { /* mov esi, dword ptr [esp + 0x12c] */ tick(s,UINT32_C(0x3b124),7); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x12c) + s->r[4])),32)); }
case UINT32_C(0x3b12b): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3b12b),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3b12e): { /* push dword ptr [esi + eax*8 + 4] */ tick(s,UINT32_C(0x3b12e),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6] + (s->r[0] * 8u))),32),32); }
case UINT32_C(0x3b132): { /* push dword ptr [esi + eax*8] */ tick(s,UINT32_C(0x3b132),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 8u))),32),32); }
case UINT32_C(0x3b135): { /* call 0x3b5e4 */ tick(s,UINT32_C(0x3b135),5); uint32_t target=UINT32_C(0x3b5e4);push(s,UINT32_C(0x3b13a),32);s->ip=target;return; }
case UINT32_C(0x3b13a): { /* add esp, 8 */ tick(s,UINT32_C(0x3b13a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b13d): { /* push eax */ tick(s,UINT32_C(0x3b13d),1); push(s,s->r[0],32); }
case UINT32_C(0x3b13e): { /* call 0x3b710 */ tick(s,UINT32_C(0x3b13e),5); uint32_t target=UINT32_C(0x3b710);push(s,UINT32_C(0x3b143),32);s->ip=target;return; }
case UINT32_C(0x3b143): { /* add esp, 4 */ tick(s,UINT32_C(0x3b143),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b146): { /* cmp byte ptr [esp + 0x108], 0 */ tick(s,UINT32_C(0x3b146),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x108) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b14e): { /* je 0x3b169 */ tick(s,UINT32_C(0x3b14e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b169);return;} }
case UINT32_C(0x3b150): { /* push eax */ tick(s,UINT32_C(0x3b150),1); push(s,s->r[0],32); }
case UINT32_C(0x3b151): { /* push ebp */ tick(s,UINT32_C(0x3b151),1); push(s,s->r[5],32); }
case UINT32_C(0x3b152): { /* call 0x3b3f8 */ tick(s,UINT32_C(0x3b152),5); uint32_t target=UINT32_C(0x3b3f8);push(s,UINT32_C(0x3b157),32);s->ip=target;return; }
case UINT32_C(0x3b157): { /* add esp, 8 */ tick(s,UINT32_C(0x3b157),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b15a): { /* mov dword ptr [esp + 0x104], ebx */ tick(s,UINT32_C(0x3b15a),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[3],32); }
case UINT32_C(0x3b161): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3b161),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3b164): { /* jmp 0x3a8ef */ tick(s,UINT32_C(0x3b164),5); s->ip=UINT32_C(0x3a8ef);return; }
case UINT32_C(0x3b169): { /* push eax */ tick(s,UINT32_C(0x3b169),1); push(s,s->r[0],32); }
case UINT32_C(0x3b16a): { /* lea esi, [esp + 0x34] */ tick(s,UINT32_C(0x3b16a),4); s->r[6]=((UINT32_C(0x34) + s->r[4])); }
case UINT32_C(0x3b16e): { /* call 0x3b374 */ tick(s,UINT32_C(0x3b16e),5); uint32_t target=UINT32_C(0x3b374);push(s,UINT32_C(0x3b173),32);s->ip=target;return; }
case UINT32_C(0x3b173): { /* add esp, 4 */ tick(s,UINT32_C(0x3b173),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b176): { /* lea edi, [esp + 0x10] */ tick(s,UINT32_C(0x3b176),4); s->r[7]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x3b17a): { /* lea esi, [esp + 0x30] */ tick(s,UINT32_C(0x3b17a),4); s->r[6]=((UINT32_C(0x30) + s->r[4])); }
case UINT32_C(0x3b17e): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3b17e),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3b17f): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3b17f),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3b180): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3b180),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3b181): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x3b181),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x3b183): { /* mov eax, dword ptr [esp + 0x104] */ tick(s,UINT32_C(0x3b183),7); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),32)); }
case UINT32_C(0x3b18a): { /* mov al, byte ptr [eax + 2] */ tick(s,UINT32_C(0x3b18a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b18d): { /* mov byte ptr [esp + 0x10], al */ tick(s,UINT32_C(0x3b18d),4); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b191): { /* push dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x3b191),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),32); }
case UINT32_C(0x3b195): { /* push dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x3b195),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),32); }
case UINT32_C(0x3b199): { /* push dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x3b199),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),32); }
case UINT32_C(0x3b19d): { /* push dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x3b19d),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),32); }
case UINT32_C(0x3b1a1): { /* push ebp */ tick(s,UINT32_C(0x3b1a1),1); push(s,s->r[5],32); }
case UINT32_C(0x3b1a2): { /* call 0x3a160 */ tick(s,UINT32_C(0x3b1a2),5); uint32_t target=UINT32_C(0x3a160);push(s,UINT32_C(0x3b1a7),32);s->ip=target;return; }
case UINT32_C(0x3b1a7): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3b1a7),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b1aa): { /* mov dword ptr [esp + 0x104], ebx */ tick(s,UINT32_C(0x3b1aa),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[3],32); }
case UINT32_C(0x3b1b1): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3b1b1),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3b1b4): { /* jmp 0x3a8ef */ tick(s,UINT32_C(0x3b1b4),5); s->ip=UINT32_C(0x3a8ef);return; }
case UINT32_C(0x3b1b9): { /* cmp dword ptr [esp + 0x104], 0 */ tick(s,UINT32_C(0x3b1b9),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b1c1): { /* je 0x3b24d */ tick(s,UINT32_C(0x3b1c1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3b24d);return;} }
case UINT32_C(0x3b1c7): { /* mov eax, dword ptr [esp + 0x104] */ tick(s,UINT32_C(0x3b1c7),7); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),32)); }
case UINT32_C(0x3b1ce): { /* movsx eax, word ptr [eax] */ tick(s,UINT32_C(0x3b1ce),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),16)); }
case UINT32_C(0x3b1d1): { /* cmp eax, -3 */ tick(s,UINT32_C(0x3b1d1),3); uint32_t a=s->r[0],b=UINT32_C(0xfffffffd),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b1d4): { /* jne 0x3b24d */ tick(s,UINT32_C(0x3b1d4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b24d);return;} }
case UINT32_C(0x3b1d6): { /* movsx eax, word ptr [ebx] */ tick(s,UINT32_C(0x3b1d6),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),16)); }
case UINT32_C(0x3b1d9): { /* lea eax, [eax*8] */ tick(s,UINT32_C(0x3b1d9),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 8u))); }
case UINT32_C(0x3b1e0): { /* mov esi, dword ptr [esp + 0x12c] */ tick(s,UINT32_C(0x3b1e0),7); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x12c) + s->r[4])),32)); }
case UINT32_C(0x3b1e7): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3b1e7),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3b1ea): { /* add esi, eax */ tick(s,UINT32_C(0x3b1ea),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3b1ec): { /* lea edi, [esp + 0xe8] */ tick(s,UINT32_C(0x3b1ec),7); s->r[7]=((UINT32_C(0xe8) + s->r[4])); }
case UINT32_C(0x3b1f3): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3b1f3),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3b1f4): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3b1f4),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3b1f5): { /* mov eax, dword ptr [esp + 0xe8] */ tick(s,UINT32_C(0x3b1f5),7); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xe8) + s->r[4])),32)); }
case UINT32_C(0x3b1fc): { /* cmp eax, dword ptr [esp + 0xec] */ tick(s,UINT32_C(0x3b1fc),7); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xec) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b203): { /* je 0x3b322 */ tick(s,UINT32_C(0x3b203),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3b322);return;} }
case UINT32_C(0x3b209): { /* mov eax, dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x3b209),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32)); }
case UINT32_C(0x3b20c): { /* push dword ptr [eax + 6] */ tick(s,UINT32_C(0x3b20c),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32),32); }
case UINT32_C(0x3b20f): { /* push ebp */ tick(s,UINT32_C(0x3b20f),1); push(s,s->r[5],32); }
case UINT32_C(0x3b210): { /* call 0x3b3f8 */ tick(s,UINT32_C(0x3b210),5); uint32_t target=UINT32_C(0x3b3f8);push(s,UINT32_C(0x3b215),32);s->ip=target;return; }
case UINT32_C(0x3b215): { /* add esp, 8 */ tick(s,UINT32_C(0x3b215),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b218): { /* mov eax, dword ptr [esp + 0xe8] */ tick(s,UINT32_C(0x3b218),7); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xe8) + s->r[4])),32)); }
case UINT32_C(0x3b21f): { /* mov eax, dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x3b21f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32)); }
case UINT32_C(0x3b222): { /* mov dword ptr [esp + 0xe8], eax */ tick(s,UINT32_C(0x3b222),7); wr(s,(sb(s,2)+(UINT32_C(0xe8) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3b229): { /* lea eax, [esp + 0xe0] */ tick(s,UINT32_C(0x3b229),7); s->r[0]=((UINT32_C(0xe0) + s->r[4])); }
case UINT32_C(0x3b230): { /* push eax */ tick(s,UINT32_C(0x3b230),1); push(s,s->r[0],32); }
case UINT32_C(0x3b231): { /* lea eax, [esp + 0xec] */ tick(s,UINT32_C(0x3b231),7); s->r[0]=((UINT32_C(0xec) + s->r[4])); }
case UINT32_C(0x3b238): { /* push eax */ tick(s,UINT32_C(0x3b238),1); push(s,s->r[0],32); }
case UINT32_C(0x3b239): { /* call 0x3a284 */ tick(s,UINT32_C(0x3b239),5); uint32_t target=UINT32_C(0x3a284);push(s,UINT32_C(0x3b23e),32);s->ip=target;return; }
case UINT32_C(0x3b23e): { /* add esp, 8 */ tick(s,UINT32_C(0x3b23e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b241): { /* lea eax, [esp + 0xe0] */ tick(s,UINT32_C(0x3b241),7); s->r[0]=((UINT32_C(0xe0) + s->r[4])); }
case UINT32_C(0x3b248): { /* jmp 0x3b318 */ tick(s,UINT32_C(0x3b248),5); s->ip=UINT32_C(0x3b318);return; }
case UINT32_C(0x3b24d): { /* cmp dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x3b24d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b251): { /* je 0x3b2b3 */ tick(s,UINT32_C(0x3b251),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b2b3);return;} }
case UINT32_C(0x3b253): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3b253),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3b256): { /* movsx eax, word ptr [eax] */ tick(s,UINT32_C(0x3b256),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),16)); }
case UINT32_C(0x3b259): { /* cmp eax, -3 */ tick(s,UINT32_C(0x3b259),3); uint32_t a=s->r[0],b=UINT32_C(0xfffffffd),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b25c): { /* jne 0x3b2b3 */ tick(s,UINT32_C(0x3b25c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b2b3);return;} }
case UINT32_C(0x3b25e): { /* movsx eax, word ptr [ebx] */ tick(s,UINT32_C(0x3b25e),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),16)); }
case UINT32_C(0x3b261): { /* lea eax, [eax*8] */ tick(s,UINT32_C(0x3b261),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 8u))); }
case UINT32_C(0x3b268): { /* mov esi, dword ptr [esp + 0x12c] */ tick(s,UINT32_C(0x3b268),7); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x12c) + s->r[4])),32)); }
case UINT32_C(0x3b26f): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3b26f),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3b272): { /* add esi, eax */ tick(s,UINT32_C(0x3b272),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3b274): { /* lea edi, [esp + 0xd0] */ tick(s,UINT32_C(0x3b274),7); s->r[7]=((UINT32_C(0xd0) + s->r[4])); }
case UINT32_C(0x3b27b): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3b27b),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3b27c): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3b27c),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3b27d): { /* lea eax, [esp + 0xd8] */ tick(s,UINT32_C(0x3b27d),7); s->r[0]=((UINT32_C(0xd8) + s->r[4])); }
case UINT32_C(0x3b284): { /* push eax */ tick(s,UINT32_C(0x3b284),1); push(s,s->r[0],32); }
case UINT32_C(0x3b285): { /* lea eax, [esp + 0xd4] */ tick(s,UINT32_C(0x3b285),7); s->r[0]=((UINT32_C(0xd4) + s->r[4])); }
case UINT32_C(0x3b28c): { /* push eax */ tick(s,UINT32_C(0x3b28c),1); push(s,s->r[0],32); }
case UINT32_C(0x3b28d): { /* call 0x3a284 */ tick(s,UINT32_C(0x3b28d),5); uint32_t target=UINT32_C(0x3a284);push(s,UINT32_C(0x3b292),32);s->ip=target;return; }
case UINT32_C(0x3b292): { /* add esp, 8 */ tick(s,UINT32_C(0x3b292),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b295): { /* movsx eax, byte ptr [ebx + 2] */ tick(s,UINT32_C(0x3b295),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8),8)); }
case UINT32_C(0x3b299): { /* push eax */ tick(s,UINT32_C(0x3b299),1); push(s,s->r[0],32); }
case UINT32_C(0x3b29a): { /* lea eax, [esp + 0xdc] */ tick(s,UINT32_C(0x3b29a),7); s->r[0]=((UINT32_C(0xdc) + s->r[4])); }
case UINT32_C(0x3b2a1): { /* push eax */ tick(s,UINT32_C(0x3b2a1),1); push(s,s->r[0],32); }
case UINT32_C(0x3b2a2): { /* call 0x3a7fc */ tick(s,UINT32_C(0x3b2a2),5); uint32_t target=UINT32_C(0x3a7fc);push(s,UINT32_C(0x3b2a7),32);s->ip=target;return; }
case UINT32_C(0x3b2a7): { /* add esp, 8 */ tick(s,UINT32_C(0x3b2a7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b2aa): { /* lea eax, [esp + 0xd8] */ tick(s,UINT32_C(0x3b2aa),7); s->r[0]=((UINT32_C(0xd8) + s->r[4])); }
case UINT32_C(0x3b2b1): { /* jmp 0x3b318 */ tick(s,UINT32_C(0x3b2b1),2); s->ip=UINT32_C(0x3b318);return; }
case UINT32_C(0x3b2b3): { /* movsx eax, word ptr [ebx] */ tick(s,UINT32_C(0x3b2b3),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),16)); }
case UINT32_C(0x3b2b6): { /* lea eax, [eax*8] */ tick(s,UINT32_C(0x3b2b6),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 8u))); }
case UINT32_C(0x3b2bd): { /* mov esi, dword ptr [esp + 0x12c] */ tick(s,UINT32_C(0x3b2bd),7); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x12c) + s->r[4])),32)); }
case UINT32_C(0x3b2c4): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3b2c4),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3b2c7): { /* add esi, eax */ tick(s,UINT32_C(0x3b2c7),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3b2c9): { /* lea edi, [esp + 0xc0] */ tick(s,UINT32_C(0x3b2c9),7); s->r[7]=((UINT32_C(0xc0) + s->r[4])); }
case UINT32_C(0x3b2d0): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3b2d0),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3b2d1): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3b2d1),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3b2d2): { /* lea eax, [esp + 0xc8] */ tick(s,UINT32_C(0x3b2d2),7); s->r[0]=((UINT32_C(0xc8) + s->r[4])); }
case UINT32_C(0x3b2d9): { /* push eax */ tick(s,UINT32_C(0x3b2d9),1); push(s,s->r[0],32); }
case UINT32_C(0x3b2da): { /* lea eax, [esp + 0xc4] */ tick(s,UINT32_C(0x3b2da),7); s->r[0]=((UINT32_C(0xc4) + s->r[4])); }
case UINT32_C(0x3b2e1): { /* push eax */ tick(s,UINT32_C(0x3b2e1),1); push(s,s->r[0],32); }
case UINT32_C(0x3b2e2): { /* call 0x3a284 */ tick(s,UINT32_C(0x3b2e2),5); uint32_t target=UINT32_C(0x3a284);push(s,UINT32_C(0x3b2e7),32);s->ip=target;return; }
case UINT32_C(0x3b2e7): { /* add esp, 8 */ tick(s,UINT32_C(0x3b2e7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b2ea): { /* push 0 */ tick(s,UINT32_C(0x3b2ea),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3b2ec): { /* lea eax, [esp + 0xcc] */ tick(s,UINT32_C(0x3b2ec),7); s->r[0]=((UINT32_C(0xcc) + s->r[4])); }
case UINT32_C(0x3b2f3): { /* push eax */ tick(s,UINT32_C(0x3b2f3),1); push(s,s->r[0],32); }
case UINT32_C(0x3b2f4): { /* call 0x3a434 */ tick(s,UINT32_C(0x3b2f4),5); uint32_t target=UINT32_C(0x3a434);push(s,UINT32_C(0x3b2f9),32);s->ip=target;return; }
case UINT32_C(0x3b2f9): { /* add esp, 8 */ tick(s,UINT32_C(0x3b2f9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b2fc): { /* movsx eax, byte ptr [ebx + 2] */ tick(s,UINT32_C(0x3b2fc),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8),8)); }
case UINT32_C(0x3b300): { /* push eax */ tick(s,UINT32_C(0x3b300),1); push(s,s->r[0],32); }
case UINT32_C(0x3b301): { /* lea eax, [esp + 0xcc] */ tick(s,UINT32_C(0x3b301),7); s->r[0]=((UINT32_C(0xcc) + s->r[4])); }
case UINT32_C(0x3b308): { /* push eax */ tick(s,UINT32_C(0x3b308),1); push(s,s->r[0],32); }
case UINT32_C(0x3b309): { /* call 0x3a7fc */ tick(s,UINT32_C(0x3b309),5); uint32_t target=UINT32_C(0x3a7fc);push(s,UINT32_C(0x3b30e),32);s->ip=target;return; }
case UINT32_C(0x3b30e): { /* add esp, 8 */ tick(s,UINT32_C(0x3b30e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b311): { /* lea eax, [esp + 0xc8] */ tick(s,UINT32_C(0x3b311),7); s->r[0]=((UINT32_C(0xc8) + s->r[4])); }
case UINT32_C(0x3b318): { /* push eax */ tick(s,UINT32_C(0x3b318),1); push(s,s->r[0],32); }
case UINT32_C(0x3b319): { /* push ebp */ tick(s,UINT32_C(0x3b319),1); push(s,s->r[5],32); }
case UINT32_C(0x3b31a): { /* call 0x3a224 */ tick(s,UINT32_C(0x3b31a),5); uint32_t target=UINT32_C(0x3a224);push(s,UINT32_C(0x3b31f),32);s->ip=target;return; }
case UINT32_C(0x3b31f): { /* add esp, 8 */ tick(s,UINT32_C(0x3b31f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b322): { /* mov dword ptr [esp + 0x104], ebx */ tick(s,UINT32_C(0x3b322),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[3],32); }
case UINT32_C(0x3b329): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3b329),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3b32c): { /* jmp 0x3a8ef */ tick(s,UINT32_C(0x3b32c),5); s->ip=UINT32_C(0x3a8ef);return; }
case UINT32_C(0x3b331): { /* add esp, 0x114 */ tick(s,UINT32_C(0x3b331),6); uint32_t a=s->r[4],b=UINT32_C(0x114),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b337): { /* pop ebp */ tick(s,UINT32_C(0x3b337),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b338): { /* pop edi */ tick(s,UINT32_C(0x3b338),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3b339): { /* pop esi */ tick(s,UINT32_C(0x3b339),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3b33a): { /* pop ebx */ tick(s,UINT32_C(0x3b33a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b33b): { /* ret  */ tick(s,UINT32_C(0x3b33b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b33c): { /* push ebx */ tick(s,UINT32_C(0x3b33c),1); push(s,s->r[3],32); }
case UINT32_C(0x3b33d): { /* push edi */ tick(s,UINT32_C(0x3b33d),1); push(s,s->r[7],32); }
case UINT32_C(0x3b33e): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x3b33e),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b341): { /* mov edx, esi */ tick(s,UINT32_C(0x3b341),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x3b343): { /* mov ebx, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x3b343),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x3b347): { /* mov al, byte ptr [ebx + 2] */ tick(s,UINT32_C(0x3b347),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b34a): { /* mov byte ptr [esp], al */ tick(s,UINT32_C(0x3b34a),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b34d): { /* mov dword ptr [esp + 2], 0 */ tick(s,UINT32_C(0x3b34d),8); wr(s,(sb(s,2)+(UINT32_C(0x2) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x3b355): { /* mov al, byte ptr [ebx + 3] */ tick(s,UINT32_C(0x3b355),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b358): { /* mov byte ptr [esp + 1], al */ tick(s,UINT32_C(0x3b358),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b35c): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3b35c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x3b35f): { /* mov dword ptr [esp + 6], eax */ tick(s,UINT32_C(0x3b35f),4); wr(s,(sb(s,2)+(UINT32_C(0x6) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3b363): { /* mov edi, esi */ tick(s,UINT32_C(0x3b363),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x3b365): { /* mov esi, esp */ tick(s,UINT32_C(0x3b365),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3b367): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3b367),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3b368): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3b368),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3b369): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3b369),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3b36a): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x3b36a),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x3b36c): { /* mov eax, edx */ tick(s,UINT32_C(0x3b36c),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3b36e): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3b36e),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b371): { /* pop edi */ tick(s,UINT32_C(0x3b371),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3b372): { /* pop ebx */ tick(s,UINT32_C(0x3b372),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b373): { /* ret  */ tick(s,UINT32_C(0x3b373),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b374): { /* push ebx */ tick(s,UINT32_C(0x3b374),1); push(s,s->r[3],32); }
case UINT32_C(0x3b375): { /* push edi */ tick(s,UINT32_C(0x3b375),1); push(s,s->r[7],32); }
case UINT32_C(0x3b376): { /* push ebp */ tick(s,UINT32_C(0x3b376),1); push(s,s->r[5],32); }
case UINT32_C(0x3b377): { /* mov ebp, esp */ tick(s,UINT32_C(0x3b377),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3b379): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x3b379),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b37c): { /* mov ebx, esi */ tick(s,UINT32_C(0x3b37c),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x3b37e): { /* mov byte ptr [ebp - 0x10], 0 */ tick(s,UINT32_C(0x3b37e),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),UINT32_C(0x0),8); }
case UINT32_C(0x3b382): { /* mov dword ptr [ebp - 0xe], 0 */ tick(s,UINT32_C(0x3b382),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff2) + s->r[5])),UINT32_C(0x0),32); }
case UINT32_C(0x3b389): { /* mov byte ptr [ebp - 0xf], 0x14 */ tick(s,UINT32_C(0x3b389),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff1) + s->r[5])),UINT32_C(0x14),8); }
case UINT32_C(0x3b38d): { /* push dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x3b38d),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32),32); }
case UINT32_C(0x3b390): { /* push dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x3b390),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32),32); }
case UINT32_C(0x3b393): { /* call 0x49de3 */ tick(s,UINT32_C(0x3b393),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x3b398),32);s->ip=target;return; }
case UINT32_C(0x3b398): { /* add esp, 4 */ tick(s,UINT32_C(0x3b398),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b39b): { /* add eax, 4 */ tick(s,UINT32_C(0x3b39b),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b39e): { /* and al, 0xfc */ tick(s,UINT32_C(0x3b39e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfc),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b3a0): { /* mov dword ptr [0x6ffe0], eax */ tick(s,UINT32_C(0x3b3a0),5); wr(s,(sb(s,3)+(UINT32_C(0x6ffe0))),s->r[0],32); }
case UINT32_C(0x3b3a5): { /* add dword ptr [0x6c298], eax */ tick(s,UINT32_C(0x3b3a5),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c298))),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x6c298))),v,32); }
case UINT32_C(0x3b3ab): { /* mov eax, dword ptr [0x6c298] */ tick(s,UINT32_C(0x3b3ab),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c298))),32)); }
case UINT32_C(0x3b3b0): { /* cmp eax, dword ptr [0x6c294] */ tick(s,UINT32_C(0x3b3b0),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c294))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b3b6): { /* jbe 0x3b3c8 */ tick(s,UINT32_C(0x3b3b6),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3b3c8);return;} }
case UINT32_C(0x3b3b8): { /* push dword ptr [0x6ffe0] */ tick(s,UINT32_C(0x3b3b8),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ffe0))),32),32); }
case UINT32_C(0x3b3be): { /* call 0x3a090 */ tick(s,UINT32_C(0x3b3be),5); uint32_t target=UINT32_C(0x3a090);push(s,UINT32_C(0x3b3c3),32);s->ip=target;return; }
case UINT32_C(0x3b3c3): { /* add esp, 4 */ tick(s,UINT32_C(0x3b3c3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b3c6): { /* jmp 0x3b3da */ tick(s,UINT32_C(0x3b3c6),2); s->ip=UINT32_C(0x3b3da);return; }
case UINT32_C(0x3b3c8): { /* mov edx, eax */ tick(s,UINT32_C(0x3b3c8),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3b3ca): { /* sub edx, dword ptr [0x6ffe0] */ tick(s,UINT32_C(0x3b3ca),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x6ffe0))),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3b3d0): { /* mov eax, dword ptr [0x6c290] */ tick(s,UINT32_C(0x3b3d0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c290))),32)); }
case UINT32_C(0x3b3d5): { /* add eax, 4 */ tick(s,UINT32_C(0x3b3d5),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b3d8): { /* add eax, edx */ tick(s,UINT32_C(0x3b3d8),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b3da): { /* push eax */ tick(s,UINT32_C(0x3b3da),1); push(s,s->r[0],32); }
case UINT32_C(0x3b3db): { /* call 0x49dff */ tick(s,UINT32_C(0x3b3db),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x3b3e0),32);s->ip=target;return; }
case UINT32_C(0x3b3e0): { /* add esp, 8 */ tick(s,UINT32_C(0x3b3e0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b3e3): { /* mov dword ptr [ebp - 0xa], eax */ tick(s,UINT32_C(0x3b3e3),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3b3e6): { /* mov edi, ebx */ tick(s,UINT32_C(0x3b3e6),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3b3e8): { /* lea esi, [ebp - 0x10] */ tick(s,UINT32_C(0x3b3e8),3); s->r[6]=((UINT32_C(0xfffffff0) + s->r[5])); }
case UINT32_C(0x3b3eb): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3b3eb),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3b3ec): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3b3ec),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3b3ed): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3b3ed),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3b3ee): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x3b3ee),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x3b3f0): { /* mov eax, ebx */ tick(s,UINT32_C(0x3b3f0),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3b3f2): { /* leave  */ tick(s,UINT32_C(0x3b3f2),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x3b3f3): { /* pop edi */ tick(s,UINT32_C(0x3b3f3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3b3f4): { /* pop ebx */ tick(s,UINT32_C(0x3b3f4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b3f5): { /* ret  */ tick(s,UINT32_C(0x3b3f5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b3f8): { /* push ebx */ tick(s,UINT32_C(0x3b3f8),1); push(s,s->r[3],32); }
case UINT32_C(0x3b3f9): { /* push esi */ tick(s,UINT32_C(0x3b3f9),1); push(s,s->r[6],32); }
case UINT32_C(0x3b3fa): { /* push ebp */ tick(s,UINT32_C(0x3b3fa),1); push(s,s->r[5],32); }
case UINT32_C(0x3b3fb): { /* mov ebp, esp */ tick(s,UINT32_C(0x3b3fb),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3b3fd): { /* mov esi, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x3b3fd),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x3b400): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x3b400),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x3b402): { /* cmp eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x3b402),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b405): { /* je 0x3b53a */ tick(s,UINT32_C(0x3b405),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3b53a);return;} }
case UINT32_C(0x3b40b): { /* call 0x17bbc */ tick(s,UINT32_C(0x3b40b),5); uint32_t target=UINT32_C(0x17bbc);push(s,UINT32_C(0x3b410),32);s->ip=target;return; }
case UINT32_C(0x3b410): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x3b410),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x3b413): { /* mov eax, dword ptr [eax + 6] */ tick(s,UINT32_C(0x3b413),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32)); }
case UINT32_C(0x3b416): { /* mov dword ptr [0x70018], eax */ tick(s,UINT32_C(0x3b416),5); wr(s,(sb(s,3)+(UINT32_C(0x70018))),s->r[0],32); }
case UINT32_C(0x3b41b): { /* mov eax, dword ptr [0x70018] */ tick(s,UINT32_C(0x3b41b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70018))),32)); }
case UINT32_C(0x3b420): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x3b420),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b423): { /* je 0x3b461 */ tick(s,UINT32_C(0x3b423),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b461);return;} }
case UINT32_C(0x3b425): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3b425),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3b42a): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x3b42a),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b430): { /* jb 0x3b437 */ tick(s,UINT32_C(0x3b430),2); if((s->flags&CF)){s->ip=UINT32_C(0x3b437);return;} }
case UINT32_C(0x3b432): { /* call 0x17b98 */ tick(s,UINT32_C(0x3b432),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x3b437),32);s->ip=target;return; }
case UINT32_C(0x3b437): { /* mov eax, dword ptr [0x70018] */ tick(s,UINT32_C(0x3b437),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70018))),32)); }
case UINT32_C(0x3b43c): { /* mov edx, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3b43c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3b442): { /* mov ebx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x3b442),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x3b448): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x3b448),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x3b44b): { /* mov dword ptr [0x70018], ecx */ tick(s,UINT32_C(0x3b44b),6); wr(s,(sb(s,3)+(UINT32_C(0x70018))),s->r[1],32); }
case UINT32_C(0x3b451): { /* lea ecx, [edx + 1] */ tick(s,UINT32_C(0x3b451),3); s->r[1]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x3b454): { /* mov dword ptr [0x6d908], ecx */ tick(s,UINT32_C(0x3b454),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[1],32); }
case UINT32_C(0x3b45a): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x3b45a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b45c): { /* mov byte ptr [edx + ebx], al */ tick(s,UINT32_C(0x3b45c),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b45f): { /* jmp 0x3b41b */ tick(s,UINT32_C(0x3b45f),2); s->ip=UINT32_C(0x3b41b);return; }
case UINT32_C(0x3b461): { /* mov eax, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x3b461),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x3b464): { /* mov dword ptr [0x7001c], eax */ tick(s,UINT32_C(0x3b464),5); wr(s,(sb(s,3)+(UINT32_C(0x7001c))),s->r[0],32); }
case UINT32_C(0x3b469): { /* mov eax, dword ptr [0x7001c] */ tick(s,UINT32_C(0x3b469),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x7001c))),32)); }
case UINT32_C(0x3b46e): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x3b46e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b471): { /* je 0x3b4af */ tick(s,UINT32_C(0x3b471),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b4af);return;} }
case UINT32_C(0x3b473): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3b473),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3b478): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x3b478),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b47e): { /* jb 0x3b485 */ tick(s,UINT32_C(0x3b47e),2); if((s->flags&CF)){s->ip=UINT32_C(0x3b485);return;} }
case UINT32_C(0x3b480): { /* call 0x17b98 */ tick(s,UINT32_C(0x3b480),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x3b485),32);s->ip=target;return; }
case UINT32_C(0x3b485): { /* mov eax, dword ptr [0x7001c] */ tick(s,UINT32_C(0x3b485),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x7001c))),32)); }
case UINT32_C(0x3b48a): { /* mov edx, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3b48a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3b490): { /* mov ebx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x3b490),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x3b496): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x3b496),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x3b499): { /* mov dword ptr [0x7001c], ecx */ tick(s,UINT32_C(0x3b499),6); wr(s,(sb(s,3)+(UINT32_C(0x7001c))),s->r[1],32); }
case UINT32_C(0x3b49f): { /* lea ecx, [edx + 1] */ tick(s,UINT32_C(0x3b49f),3); s->r[1]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x3b4a2): { /* mov dword ptr [0x6d908], ecx */ tick(s,UINT32_C(0x3b4a2),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[1],32); }
case UINT32_C(0x3b4a8): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x3b4a8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b4aa): { /* mov byte ptr [edx + ebx], al */ tick(s,UINT32_C(0x3b4aa),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b4ad): { /* jmp 0x3b469 */ tick(s,UINT32_C(0x3b4ad),2); s->ip=UINT32_C(0x3b469);return; }
case UINT32_C(0x3b4af): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3b4af),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3b4b4): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x3b4b4),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b4ba): { /* jb 0x3b4c1 */ tick(s,UINT32_C(0x3b4ba),2); if((s->flags&CF)){s->ip=UINT32_C(0x3b4c1);return;} }
case UINT32_C(0x3b4bc): { /* call 0x17b98 */ tick(s,UINT32_C(0x3b4bc),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x3b4c1),32);s->ip=target;return; }
case UINT32_C(0x3b4c1): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3b4c1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3b4c6): { /* mov edx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x3b4c6),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x3b4cc): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x3b4cc),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x3b4cf): { /* mov dword ptr [0x6d908], ebx */ tick(s,UINT32_C(0x3b4cf),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[3],32); }
case UINT32_C(0x3b4d5): { /* mov byte ptr [edx + eax], 0 */ tick(s,UINT32_C(0x3b4d5),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x3b4d9): { /* push dword ptr [0x6d90c] */ tick(s,UINT32_C(0x3b4d9),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32),32); }
case UINT32_C(0x3b4df): { /* push dword ptr [0x6d90c] */ tick(s,UINT32_C(0x3b4df),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32),32); }
case UINT32_C(0x3b4e5): { /* call 0x49de3 */ tick(s,UINT32_C(0x3b4e5),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x3b4ea),32);s->ip=target;return; }
case UINT32_C(0x3b4ea): { /* add esp, 4 */ tick(s,UINT32_C(0x3b4ea),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b4ed): { /* add eax, 4 */ tick(s,UINT32_C(0x3b4ed),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b4f0): { /* and al, 0xfc */ tick(s,UINT32_C(0x3b4f0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfc),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b4f2): { /* mov dword ptr [0x6ffe0], eax */ tick(s,UINT32_C(0x3b4f2),5); wr(s,(sb(s,3)+(UINT32_C(0x6ffe0))),s->r[0],32); }
case UINT32_C(0x3b4f7): { /* add dword ptr [0x6c298], eax */ tick(s,UINT32_C(0x3b4f7),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c298))),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x6c298))),v,32); }
case UINT32_C(0x3b4fd): { /* mov eax, dword ptr [0x6c298] */ tick(s,UINT32_C(0x3b4fd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c298))),32)); }
case UINT32_C(0x3b502): { /* cmp eax, dword ptr [0x6c294] */ tick(s,UINT32_C(0x3b502),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c294))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b508): { /* jbe 0x3b51a */ tick(s,UINT32_C(0x3b508),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3b51a);return;} }
case UINT32_C(0x3b50a): { /* push dword ptr [0x6ffe0] */ tick(s,UINT32_C(0x3b50a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ffe0))),32),32); }
case UINT32_C(0x3b510): { /* call 0x3a090 */ tick(s,UINT32_C(0x3b510),5); uint32_t target=UINT32_C(0x3a090);push(s,UINT32_C(0x3b515),32);s->ip=target;return; }
case UINT32_C(0x3b515): { /* add esp, 4 */ tick(s,UINT32_C(0x3b515),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b518): { /* jmp 0x3b52b */ tick(s,UINT32_C(0x3b518),2); s->ip=UINT32_C(0x3b52b);return; }
case UINT32_C(0x3b51a): { /* sub eax, dword ptr [0x6ffe0] */ tick(s,UINT32_C(0x3b51a),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ffe0))),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b520): { /* mov edx, dword ptr [0x6c290] */ tick(s,UINT32_C(0x3b520),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c290))),32)); }
case UINT32_C(0x3b526): { /* add edx, 4 */ tick(s,UINT32_C(0x3b526),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3b529): { /* add eax, edx */ tick(s,UINT32_C(0x3b529),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b52b): { /* push eax */ tick(s,UINT32_C(0x3b52b),1); push(s,s->r[0],32); }
case UINT32_C(0x3b52c): { /* call 0x49dff */ tick(s,UINT32_C(0x3b52c),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x3b531),32);s->ip=target;return; }
case UINT32_C(0x3b531): { /* add esp, 8 */ tick(s,UINT32_C(0x3b531),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b534): { /* mov edx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x3b534),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x3b537): { /* mov dword ptr [edx + 6], eax */ tick(s,UINT32_C(0x3b537),3); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2])),s->r[0],32); }
case UINT32_C(0x3b53a): { /* pop ebp */ tick(s,UINT32_C(0x3b53a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b53b): { /* pop esi */ tick(s,UINT32_C(0x3b53b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3b53c): { /* pop ebx */ tick(s,UINT32_C(0x3b53c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b53d): { /* ret  */ tick(s,UINT32_C(0x3b53d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b540): { /* push ebx */ tick(s,UINT32_C(0x3b540),1); push(s,s->r[3],32); }
case UINT32_C(0x3b541): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x3b541),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x3b545): { /* mov dword ptr [ebx], 0x20 */ tick(s,UINT32_C(0x3b545),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x20),32); }
case UINT32_C(0x3b54b): { /* mov dword ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x3b54b),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x3b552): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x3b552),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x3b554): { /* lea eax, [eax*8] */ tick(s,UINT32_C(0x3b554),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 8u))); }
case UINT32_C(0x3b55b): { /* push eax */ tick(s,UINT32_C(0x3b55b),1); push(s,s->r[0],32); }
case UINT32_C(0x3b55c): { /* call 0x20050 */ tick(s,UINT32_C(0x3b55c),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x3b561),32);s->ip=target;return; }
case UINT32_C(0x3b561): { /* add esp, 4 */ tick(s,UINT32_C(0x3b561),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b564): { /* mov dword ptr [ebx + 8], eax */ tick(s,UINT32_C(0x3b564),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[0],32); }
case UINT32_C(0x3b567): { /* pop ebx */ tick(s,UINT32_C(0x3b567),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b568): { /* ret  */ tick(s,UINT32_C(0x3b568),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b56c): { /* push ebx */ tick(s,UINT32_C(0x3b56c),1); push(s,s->r[3],32); }
case UINT32_C(0x3b56d): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x3b56d),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x3b571): { /* add dword ptr [ebx], 0x20 */ tick(s,UINT32_C(0x3b571),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=UINT32_C(0x20),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x3b574): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x3b574),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x3b576): { /* lea eax, [eax*8] */ tick(s,UINT32_C(0x3b576),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 8u))); }
case UINT32_C(0x3b57d): { /* push eax */ tick(s,UINT32_C(0x3b57d),1); push(s,s->r[0],32); }
case UINT32_C(0x3b57e): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3b57e),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x3b581): { /* call 0x2006c */ tick(s,UINT32_C(0x3b581),5); uint32_t target=UINT32_C(0x2006c);push(s,UINT32_C(0x3b586),32);s->ip=target;return; }
case UINT32_C(0x3b586): { /* add esp, 8 */ tick(s,UINT32_C(0x3b586),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b589): { /* mov dword ptr [ebx + 8], eax */ tick(s,UINT32_C(0x3b589),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[0],32); }
case UINT32_C(0x3b58c): { /* pop ebx */ tick(s,UINT32_C(0x3b58c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b58d): { /* ret  */ tick(s,UINT32_C(0x3b58d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b590): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x3b590),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x3b594): { /* mov dword ptr [eax], 0 */ tick(s,UINT32_C(0x3b594),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x3b59a): { /* mov dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x3b59a),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x3b5a1): { /* push dword ptr [eax + 8] */ tick(s,UINT32_C(0x3b5a1),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),32); }
case UINT32_C(0x3b5a4): { /* call 0x2008c */ tick(s,UINT32_C(0x3b5a4),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x3b5a9),32);s->ip=target;return; }
case UINT32_C(0x3b5a9): { /* add esp, 4 */ tick(s,UINT32_C(0x3b5a9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b5ac): { /* ret  */ tick(s,UINT32_C(0x3b5ac),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b5b0): { /* push ebx */ tick(s,UINT32_C(0x3b5b0),1); push(s,s->r[3],32); }
case UINT32_C(0x3b5b1): { /* push esi */ tick(s,UINT32_C(0x3b5b1),1); push(s,s->r[6],32); }
case UINT32_C(0x3b5b2): { /* push edi */ tick(s,UINT32_C(0x3b5b2),1); push(s,s->r[7],32); }
case UINT32_C(0x3b5b3): { /* mov ebx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x3b5b3),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x3b5b7): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3b5b7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x3b5ba): { /* cmp eax, dword ptr [ebx] */ tick(s,UINT32_C(0x3b5ba),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b5bc): { /* jb 0x3b5c7 */ tick(s,UINT32_C(0x3b5bc),2); if((s->flags&CF)){s->ip=UINT32_C(0x3b5c7);return;} }
case UINT32_C(0x3b5be): { /* push ebx */ tick(s,UINT32_C(0x3b5be),1); push(s,s->r[3],32); }
case UINT32_C(0x3b5bf): { /* call 0x3b56c */ tick(s,UINT32_C(0x3b5bf),5); uint32_t target=UINT32_C(0x3b56c);push(s,UINT32_C(0x3b5c4),32);s->ip=target;return; }
case UINT32_C(0x3b5c4): { /* add esp, 4 */ tick(s,UINT32_C(0x3b5c4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b5c7): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3b5c7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x3b5ca): { /* lea edx, [eax*8] */ tick(s,UINT32_C(0x3b5ca),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 8u))); }
case UINT32_C(0x3b5d1): { /* inc eax */ tick(s,UINT32_C(0x3b5d1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3b5d2): { /* mov dword ptr [ebx + 4], eax */ tick(s,UINT32_C(0x3b5d2),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[0],32); }
case UINT32_C(0x3b5d5): { /* mov edi, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3b5d5),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3b5d8): { /* add edi, edx */ tick(s,UINT32_C(0x3b5d8),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3b5da): { /* lea esi, [esp + 0x14] */ tick(s,UINT32_C(0x3b5da),4); s->r[6]=((UINT32_C(0x14) + s->r[4])); }
case UINT32_C(0x3b5de): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3b5de),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3b5df): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3b5df),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3b5e0): { /* pop edi */ tick(s,UINT32_C(0x3b5e0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3b5e1): { /* pop esi */ tick(s,UINT32_C(0x3b5e1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3b5e2): { /* pop ebx */ tick(s,UINT32_C(0x3b5e2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b5e3): { /* ret  */ tick(s,UINT32_C(0x3b5e3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b5e4): { /* push ebx */ tick(s,UINT32_C(0x3b5e4),1); push(s,s->r[3],32); }
case UINT32_C(0x3b5e5): { /* push esi */ tick(s,UINT32_C(0x3b5e5),1); push(s,s->r[6],32); }
case UINT32_C(0x3b5e6): { /* push edi */ tick(s,UINT32_C(0x3b5e6),1); push(s,s->r[7],32); }
case UINT32_C(0x3b5e7): { /* mov esi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x3b5e7),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x3b5eb): { /* mov esi, dword ptr [esi + 0xa] */ tick(s,UINT32_C(0x3b5eb),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32)); }
case UINT32_C(0x3b5ee): { /* mov edi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3b5ee),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x3b5f2): { /* mov edi, dword ptr [edi + 0xa] */ tick(s,UINT32_C(0x3b5f2),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[7])),32)); }
case UINT32_C(0x3b5f5): { /* call 0x17bbc */ tick(s,UINT32_C(0x3b5f5),5); uint32_t target=UINT32_C(0x17bbc);push(s,UINT32_C(0x3b5fa),32);s->ip=target;return; }
case UINT32_C(0x3b5fa): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3b5fa),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3b5ff): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x3b5ff),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b605): { /* jb 0x3b60c */ tick(s,UINT32_C(0x3b605),2); if((s->flags&CF)){s->ip=UINT32_C(0x3b60c);return;} }
case UINT32_C(0x3b607): { /* call 0x17b98 */ tick(s,UINT32_C(0x3b607),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x3b60c),32);s->ip=target;return; }
case UINT32_C(0x3b60c): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3b60c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3b611): { /* mov edx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x3b611),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x3b617): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x3b617),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x3b61a): { /* mov dword ptr [0x6d908], ebx */ tick(s,UINT32_C(0x3b61a),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[3],32); }
case UINT32_C(0x3b620): { /* mov byte ptr [edx + eax], 0xfe */ tick(s,UINT32_C(0x3b620),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0xfe),8); }
case UINT32_C(0x3b624): { /* cmp esi, edi */ tick(s,UINT32_C(0x3b624),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x3b626): { /* je 0x3b6b1 */ tick(s,UINT32_C(0x3b626),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3b6b1);return;} }
case UINT32_C(0x3b62c): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x3b62c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b62f): { /* je 0x3b65b */ tick(s,UINT32_C(0x3b62f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b65b);return;} }
case UINT32_C(0x3b631): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3b631),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3b636): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x3b636),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b63c): { /* jb 0x3b643 */ tick(s,UINT32_C(0x3b63c),2); if((s->flags&CF)){s->ip=UINT32_C(0x3b643);return;} }
case UINT32_C(0x3b63e): { /* call 0x17b98 */ tick(s,UINT32_C(0x3b63e),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x3b643),32);s->ip=target;return; }
case UINT32_C(0x3b643): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3b643),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3b648): { /* mov edx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x3b648),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x3b64e): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x3b64e),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x3b651): { /* mov dword ptr [0x6d908], ebx */ tick(s,UINT32_C(0x3b651),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[3],32); }
case UINT32_C(0x3b657): { /* mov byte ptr [edx + eax], 0x20 */ tick(s,UINT32_C(0x3b657),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x20),8); }
case UINT32_C(0x3b65b): { /* mov eax, dword ptr [esi + 6] */ tick(s,UINT32_C(0x3b65b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),32)); }
case UINT32_C(0x3b65e): { /* mov dword ptr [0x70020], eax */ tick(s,UINT32_C(0x3b65e),5); wr(s,(sb(s,3)+(UINT32_C(0x70020))),s->r[0],32); }
case UINT32_C(0x3b663): { /* mov eax, dword ptr [0x70020] */ tick(s,UINT32_C(0x3b663),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70020))),32)); }
case UINT32_C(0x3b668): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x3b668),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b66b): { /* je 0x3b6a9 */ tick(s,UINT32_C(0x3b66b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b6a9);return;} }
case UINT32_C(0x3b66d): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3b66d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3b672): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x3b672),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b678): { /* jb 0x3b67f */ tick(s,UINT32_C(0x3b678),2); if((s->flags&CF)){s->ip=UINT32_C(0x3b67f);return;} }
case UINT32_C(0x3b67a): { /* call 0x17b98 */ tick(s,UINT32_C(0x3b67a),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x3b67f),32);s->ip=target;return; }
case UINT32_C(0x3b67f): { /* mov eax, dword ptr [0x70020] */ tick(s,UINT32_C(0x3b67f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70020))),32)); }
case UINT32_C(0x3b684): { /* mov edx, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3b684),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3b68a): { /* mov ebx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x3b68a),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x3b690): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x3b690),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x3b693): { /* mov dword ptr [0x70020], ecx */ tick(s,UINT32_C(0x3b693),6); wr(s,(sb(s,3)+(UINT32_C(0x70020))),s->r[1],32); }
case UINT32_C(0x3b699): { /* lea ecx, [edx + 1] */ tick(s,UINT32_C(0x3b699),3); s->r[1]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x3b69c): { /* mov dword ptr [0x6d908], ecx */ tick(s,UINT32_C(0x3b69c),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[1],32); }
case UINT32_C(0x3b6a2): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x3b6a2),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b6a4): { /* mov byte ptr [edx + ebx], al */ tick(s,UINT32_C(0x3b6a4),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b6a7): { /* jmp 0x3b663 */ tick(s,UINT32_C(0x3b6a7),2); s->ip=UINT32_C(0x3b663);return; }
case UINT32_C(0x3b6a9): { /* mov esi, dword ptr [esi + 0xa] */ tick(s,UINT32_C(0x3b6a9),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32)); }
case UINT32_C(0x3b6ac): { /* jmp 0x3b624 */ tick(s,UINT32_C(0x3b6ac),5); s->ip=UINT32_C(0x3b624);return; }
case UINT32_C(0x3b6b1): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3b6b1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3b6b6): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x3b6b6),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b6bc): { /* jb 0x3b6c3 */ tick(s,UINT32_C(0x3b6bc),2); if((s->flags&CF)){s->ip=UINT32_C(0x3b6c3);return;} }
case UINT32_C(0x3b6be): { /* call 0x17b98 */ tick(s,UINT32_C(0x3b6be),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x3b6c3),32);s->ip=target;return; }
case UINT32_C(0x3b6c3): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3b6c3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3b6c8): { /* mov edx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x3b6c8),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x3b6ce): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x3b6ce),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x3b6d1): { /* mov dword ptr [0x6d908], ebx */ tick(s,UINT32_C(0x3b6d1),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[3],32); }
case UINT32_C(0x3b6d7): { /* mov byte ptr [edx + eax], 0xfe */ tick(s,UINT32_C(0x3b6d7),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0xfe),8); }
case UINT32_C(0x3b6db): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3b6db),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3b6e0): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x3b6e0),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b6e6): { /* jb 0x3b6ed */ tick(s,UINT32_C(0x3b6e6),2); if((s->flags&CF)){s->ip=UINT32_C(0x3b6ed);return;} }
case UINT32_C(0x3b6e8): { /* call 0x17b98 */ tick(s,UINT32_C(0x3b6e8),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x3b6ed),32);s->ip=target;return; }
case UINT32_C(0x3b6ed): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3b6ed),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3b6f2): { /* mov edx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x3b6f2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x3b6f8): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x3b6f8),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x3b6fb): { /* mov dword ptr [0x6d908], ebx */ tick(s,UINT32_C(0x3b6fb),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[3],32); }
case UINT32_C(0x3b701): { /* mov byte ptr [edx + eax], 0 */ tick(s,UINT32_C(0x3b701),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x3b705): { /* mov eax, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x3b705),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x3b70a): { /* pop edi */ tick(s,UINT32_C(0x3b70a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3b70b): { /* pop esi */ tick(s,UINT32_C(0x3b70b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3b70c): { /* pop ebx */ tick(s,UINT32_C(0x3b70c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b70d): { /* ret  */ tick(s,UINT32_C(0x3b70d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b710): { /* push ebx */ tick(s,UINT32_C(0x3b710),1); push(s,s->r[3],32); }
case UINT32_C(0x3b711): { /* push esi */ tick(s,UINT32_C(0x3b711),1); push(s,s->r[6],32); }
case UINT32_C(0x3b712): { /* sub esp, 4 */ tick(s,UINT32_C(0x3b712),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b715): { /* mov byte ptr [esp], 0 */ tick(s,UINT32_C(0x3b715),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x3b719): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x3b719),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x3b71d): { /* call 0x49de3 */ tick(s,UINT32_C(0x3b71d),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x3b722),32);s->ip=target;return; }
case UINT32_C(0x3b722): { /* add esp, 4 */ tick(s,UINT32_C(0x3b722),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b725): { /* add eax, eax */ tick(s,UINT32_C(0x3b725),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b727): { /* add eax, 8 */ tick(s,UINT32_C(0x3b727),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b72a): { /* and al, 0xfc */ tick(s,UINT32_C(0x3b72a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfc),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b72c): { /* mov dword ptr [0x6ffe0], eax */ tick(s,UINT32_C(0x3b72c),5); wr(s,(sb(s,3)+(UINT32_C(0x6ffe0))),s->r[0],32); }
case UINT32_C(0x3b731): { /* add dword ptr [0x6c298], eax */ tick(s,UINT32_C(0x3b731),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c298))),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x6c298))),v,32); }
case UINT32_C(0x3b737): { /* mov eax, dword ptr [0x6c298] */ tick(s,UINT32_C(0x3b737),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c298))),32)); }
case UINT32_C(0x3b73c): { /* cmp eax, dword ptr [0x6c294] */ tick(s,UINT32_C(0x3b73c),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c294))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b742): { /* jbe 0x3b754 */ tick(s,UINT32_C(0x3b742),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3b754);return;} }
case UINT32_C(0x3b744): { /* push dword ptr [0x6ffe0] */ tick(s,UINT32_C(0x3b744),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ffe0))),32),32); }
case UINT32_C(0x3b74a): { /* call 0x3a090 */ tick(s,UINT32_C(0x3b74a),5); uint32_t target=UINT32_C(0x3a090);push(s,UINT32_C(0x3b74f),32);s->ip=target;return; }
case UINT32_C(0x3b74f): { /* add esp, 4 */ tick(s,UINT32_C(0x3b74f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b752): { /* jmp 0x3b766 */ tick(s,UINT32_C(0x3b752),2); s->ip=UINT32_C(0x3b766);return; }
case UINT32_C(0x3b754): { /* mov edx, eax */ tick(s,UINT32_C(0x3b754),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3b756): { /* sub edx, dword ptr [0x6ffe0] */ tick(s,UINT32_C(0x3b756),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x6ffe0))),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3b75c): { /* mov eax, dword ptr [0x6c290] */ tick(s,UINT32_C(0x3b75c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c290))),32)); }
case UINT32_C(0x3b761): { /* add eax, 4 */ tick(s,UINT32_C(0x3b761),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b764): { /* add eax, edx */ tick(s,UINT32_C(0x3b764),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b766): { /* mov esi, eax */ tick(s,UINT32_C(0x3b766),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3b768): { /* mov byte ptr [eax], 0x22 */ tick(s,UINT32_C(0x3b768),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x22),8); }
case UINT32_C(0x3b76b): { /* xor ch, ch */ tick(s,UINT32_C(0x3b76b),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b76d): { /* xor cl, cl */ tick(s,UINT32_C(0x3b76d),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b76f): { /* mov edx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x3b76f),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x3b773): { /* inc eax */ tick(s,UINT32_C(0x3b773),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3b774): { /* jmp 0x3b7e0 */ tick(s,UINT32_C(0x3b774),5); s->ip=UINT32_C(0x3b7e0);return; }
case UINT32_C(0x3b779): { /* cmp byte ptr [edx], 0xfe */ tick(s,UINT32_C(0x3b779),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xfe),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b77c): { /* je 0x3b7df */ tick(s,UINT32_C(0x3b77c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3b7df);return;} }
case UINT32_C(0x3b782): { /* cmp byte ptr [edx], 0x22 */ tick(s,UINT32_C(0x3b782),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b785): { /* jne 0x3b7a3 */ tick(s,UINT32_C(0x3b785),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b7a3);return;} }
case UINT32_C(0x3b787): { /* mov byte ptr [eax], 0x5c */ tick(s,UINT32_C(0x3b787),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x5c),8); }
case UINT32_C(0x3b78a): { /* mov byte ptr [ebx], 0x22 */ tick(s,UINT32_C(0x3b78a),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x22),8); }
case UINT32_C(0x3b78d): { /* lea eax, [ebx + 1] */ tick(s,UINT32_C(0x3b78d),3); s->r[0]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x3b790): { /* test cl, cl */ tick(s,UINT32_C(0x3b790),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b792): { /* jne 0x3b79f */ tick(s,UINT32_C(0x3b792),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b79f);return;} }
case UINT32_C(0x3b794): { /* cmp byte ptr [esp], 0 */ tick(s,UINT32_C(0x3b794),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b798): { /* jne 0x3b79f */ tick(s,UINT32_C(0x3b798),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b79f);return;} }
case UINT32_C(0x3b79a): { /* test ch, ch */ tick(s,UINT32_C(0x3b79a),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b79c): { /* sete ch */ tick(s,UINT32_C(0x3b79c),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b79f): { /* xor cl, cl */ tick(s,UINT32_C(0x3b79f),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b7a1): { /* jmp 0x3b7df */ tick(s,UINT32_C(0x3b7a1),2); s->ip=UINT32_C(0x3b7df);return; }
case UINT32_C(0x3b7a3): { /* cmp byte ptr [edx], 0x5c */ tick(s,UINT32_C(0x3b7a3),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b7a6): { /* jne 0x3b7c1 */ tick(s,UINT32_C(0x3b7a6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b7c1);return;} }
case UINT32_C(0x3b7a8): { /* test ch, ch */ tick(s,UINT32_C(0x3b7a8),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b7aa): { /* jne 0x3b7b2 */ tick(s,UINT32_C(0x3b7aa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b7b2);return;} }
case UINT32_C(0x3b7ac): { /* cmp byte ptr [esp], 0 */ tick(s,UINT32_C(0x3b7ac),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b7b0): { /* je 0x3b7c1 */ tick(s,UINT32_C(0x3b7b0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b7c1);return;} }
case UINT32_C(0x3b7b2): { /* mov byte ptr [eax], 0x5c */ tick(s,UINT32_C(0x3b7b2),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x5c),8); }
case UINT32_C(0x3b7b5): { /* inc eax */ tick(s,UINT32_C(0x3b7b5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3b7b6): { /* mov byte ptr [eax], 0x5c */ tick(s,UINT32_C(0x3b7b6),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x5c),8); }
case UINT32_C(0x3b7b9): { /* inc eax */ tick(s,UINT32_C(0x3b7b9),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3b7ba): { /* test cl, cl */ tick(s,UINT32_C(0x3b7ba),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b7bc): { /* sete cl */ tick(s,UINT32_C(0x3b7bc),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b7bf): { /* jmp 0x3b7df */ tick(s,UINT32_C(0x3b7bf),2); s->ip=UINT32_C(0x3b7df);return; }
case UINT32_C(0x3b7c1): { /* cmp byte ptr [edx], 0x27 */ tick(s,UINT32_C(0x3b7c1),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x27),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b7c4): { /* jne 0x3b7d8 */ tick(s,UINT32_C(0x3b7c4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b7d8);return;} }
case UINT32_C(0x3b7c6): { /* test cl, cl */ tick(s,UINT32_C(0x3b7c6),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b7c8): { /* jne 0x3b7d8 */ tick(s,UINT32_C(0x3b7c8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b7d8);return;} }
case UINT32_C(0x3b7ca): { /* test ch, ch */ tick(s,UINT32_C(0x3b7ca),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b7cc): { /* jne 0x3b7d8 */ tick(s,UINT32_C(0x3b7cc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b7d8);return;} }
case UINT32_C(0x3b7ce): { /* cmp byte ptr [esp], 0 */ tick(s,UINT32_C(0x3b7ce),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b7d2): { /* sete bl */ tick(s,UINT32_C(0x3b7d2),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b7d5): { /* mov byte ptr [esp], bl */ tick(s,UINT32_C(0x3b7d5),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b7d8): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x3b7d8),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b7da): { /* mov byte ptr [eax], bl */ tick(s,UINT32_C(0x3b7da),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b7dc): { /* xor cl, cl */ tick(s,UINT32_C(0x3b7dc),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b7de): { /* inc eax */ tick(s,UINT32_C(0x3b7de),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3b7df): { /* inc edx */ tick(s,UINT32_C(0x3b7df),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x3b7e0): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x3b7e0),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x3b7e3): { /* cmp byte ptr [edx], 0 */ tick(s,UINT32_C(0x3b7e3),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b7e6): { /* jne 0x3b779 */ tick(s,UINT32_C(0x3b7e6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b779);return;} }
case UINT32_C(0x3b7e8): { /* mov byte ptr [eax], 0x22 */ tick(s,UINT32_C(0x3b7e8),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x22),8); }
case UINT32_C(0x3b7eb): { /* mov byte ptr [ebx], 0 */ tick(s,UINT32_C(0x3b7eb),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x3b7ee): { /* mov eax, esi */ tick(s,UINT32_C(0x3b7ee),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3b7f0): { /* add esp, 4 */ tick(s,UINT32_C(0x3b7f0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b7f3): { /* pop esi */ tick(s,UINT32_C(0x3b7f3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3b7f4): { /* pop ebx */ tick(s,UINT32_C(0x3b7f4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b7f5): { /* ret  */ tick(s,UINT32_C(0x3b7f5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b7f8): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x3b7f8),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x3b7fc): { /* cmp eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x3b7fc),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b800): { /* jne 0x3b808 */ tick(s,UINT32_C(0x3b800),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b808);return;} }
case UINT32_C(0x3b802): { /* mov eax, 1 */ tick(s,UINT32_C(0x3b802),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x3b807): { /* ret  */ tick(s,UINT32_C(0x3b807),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b808): { /* mov eax, dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x3b808),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32)); }
case UINT32_C(0x3b80b): { /* mov eax, dword ptr [eax + 6] */ tick(s,UINT32_C(0x3b80b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32)); }
case UINT32_C(0x3b80e): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x3b80e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b811): { /* jne 0x3b819 */ tick(s,UINT32_C(0x3b811),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b819);return;} }
case UINT32_C(0x3b813): { /* mov eax, 1 */ tick(s,UINT32_C(0x3b813),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x3b818): { /* ret  */ tick(s,UINT32_C(0x3b818),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b819): { /* xor eax, eax */ tick(s,UINT32_C(0x3b819),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b81b): { /* ret  */ tick(s,UINT32_C(0x3b81b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b820): { /* push edi */ tick(s,UINT32_C(0x3b820),1); push(s,s->r[7],32); }
case UINT32_C(0x3b821): { /* sub esp, 8 */ tick(s,UINT32_C(0x3b821),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b824): { /* mov eax, esi */ tick(s,UINT32_C(0x3b824),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3b826): { /* mov dl, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x3b826),4); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b82a): { /* mov byte ptr [esp], dl */ tick(s,UINT32_C(0x3b82a),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b82d): { /* mov edx, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3b82d),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x3b831): { /* mov dword ptr [esp + 1], edx */ tick(s,UINT32_C(0x3b831),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[2],32); }
case UINT32_C(0x3b835): { /* mov edi, esi */ tick(s,UINT32_C(0x3b835),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x3b837): { /* mov esi, esp */ tick(s,UINT32_C(0x3b837),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3b839): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3b839),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3b83a): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3b83a),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3b83b): { /* add esp, 8 */ tick(s,UINT32_C(0x3b83b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b83e): { /* pop edi */ tick(s,UINT32_C(0x3b83e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3b83f): { /* ret  */ tick(s,UINT32_C(0x3b83f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b840): { /* push esi */ tick(s,UINT32_C(0x3b840),1); push(s,s->r[6],32); }
case UINT32_C(0x3b841): { /* sub esp, 8 */ tick(s,UINT32_C(0x3b841),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b844): { /* mov esi, esp */ tick(s,UINT32_C(0x3b844),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3b846): { /* call 0x3b868 */ tick(s,UINT32_C(0x3b846),5); uint32_t target=UINT32_C(0x3b868);push(s,UINT32_C(0x3b84b),32);s->ip=target;return; }
case UINT32_C(0x3b84b): { /* cmp byte ptr [0x6f488], 0xb */ tick(s,UINT32_C(0x3b84b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b852): { /* je 0x3b85e */ tick(s,UINT32_C(0x3b852),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b85e);return;} }
case UINT32_C(0x3b854): { /* call 0x3c624 */ tick(s,UINT32_C(0x3b854),5); uint32_t target=UINT32_C(0x3c624);push(s,UINT32_C(0x3b859),32);s->ip=target;return; }
case UINT32_C(0x3b859): { /* call 0x3d8a4 */ tick(s,UINT32_C(0x3b859),5); uint32_t target=UINT32_C(0x3d8a4);push(s,UINT32_C(0x3b85e),32);s->ip=target;return; }
case UINT32_C(0x3b85e): { /* mov eax, dword ptr [esp + 1] */ tick(s,UINT32_C(0x3b85e),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),32)); }
case UINT32_C(0x3b862): { /* add esp, 8 */ tick(s,UINT32_C(0x3b862),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b865): { /* pop esi */ tick(s,UINT32_C(0x3b865),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3b866): { /* ret  */ tick(s,UINT32_C(0x3b866),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b868): { /* push ebx */ tick(s,UINT32_C(0x3b868),1); push(s,s->r[3],32); }
case UINT32_C(0x3b869): { /* push edi */ tick(s,UINT32_C(0x3b869),1); push(s,s->r[7],32); }
case UINT32_C(0x3b86a): { /* sub esp, 8 */ tick(s,UINT32_C(0x3b86a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b86d): { /* mov ebx, esi */ tick(s,UINT32_C(0x3b86d),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x3b86f): { /* mov esi, esp */ tick(s,UINT32_C(0x3b86f),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3b871): { /* call 0x3b884 */ tick(s,UINT32_C(0x3b871),5); uint32_t target=UINT32_C(0x3b884);push(s,UINT32_C(0x3b876),32);s->ip=target;return; }
case UINT32_C(0x3b876): { /* mov edi, ebx */ tick(s,UINT32_C(0x3b876),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3b878): { /* mov esi, esp */ tick(s,UINT32_C(0x3b878),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3b87a): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3b87a),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3b87b): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3b87b),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3b87c): { /* mov eax, ebx */ tick(s,UINT32_C(0x3b87c),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3b87e): { /* add esp, 8 */ tick(s,UINT32_C(0x3b87e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b881): { /* pop edi */ tick(s,UINT32_C(0x3b881),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3b882): { /* pop ebx */ tick(s,UINT32_C(0x3b882),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b883): { /* ret  */ tick(s,UINT32_C(0x3b883),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b884): { /* push ebx */ tick(s,UINT32_C(0x3b884),1); push(s,s->r[3],32); }
case UINT32_C(0x3b885): { /* push edi */ tick(s,UINT32_C(0x3b885),1); push(s,s->r[7],32); }
case UINT32_C(0x3b886): { /* sub esp, 0x20 */ tick(s,UINT32_C(0x3b886),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b889): { /* mov ebx, esi */ tick(s,UINT32_C(0x3b889),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x3b88b): { /* lea esi, [esp + 0x10] */ tick(s,UINT32_C(0x3b88b),4); s->r[6]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x3b88f): { /* call 0x3b8f8 */ tick(s,UINT32_C(0x3b88f),5); uint32_t target=UINT32_C(0x3b8f8);push(s,UINT32_C(0x3b894),32);s->ip=target;return; }
case UINT32_C(0x3b894): { /* cmp byte ptr [0x6f488], 0x3b */ tick(s,UINT32_C(0x3b894),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b89b): { /* jne 0x3b8de */ tick(s,UINT32_C(0x3b89b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b8de);return;} }
case UINT32_C(0x3b89d): { /* call 0x392cc */ tick(s,UINT32_C(0x3b89d),5); uint32_t target=UINT32_C(0x392cc);push(s,UINT32_C(0x3b8a2),32);s->ip=target;return; }
case UINT32_C(0x3b8a2): { /* lea esi, [esp + 8] */ tick(s,UINT32_C(0x3b8a2),4); s->r[6]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x3b8a6): { /* call 0x3b884 */ tick(s,UINT32_C(0x3b8a6),5); uint32_t target=UINT32_C(0x3b884);push(s,UINT32_C(0x3b8ab),32);s->ip=target;return; }
case UINT32_C(0x3b8ab): { /* push 0x2f */ tick(s,UINT32_C(0x3b8ab),2); push(s,UINT32_C(0x2f),32); }
case UINT32_C(0x3b8ad): { /* call 0x3c4d4 */ tick(s,UINT32_C(0x3b8ad),5); uint32_t target=UINT32_C(0x3c4d4);push(s,UINT32_C(0x3b8b2),32);s->ip=target;return; }
case UINT32_C(0x3b8b2): { /* add esp, 4 */ tick(s,UINT32_C(0x3b8b2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b8b5): { /* test eax, eax */ tick(s,UINT32_C(0x3b8b5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3b8b7): { /* je 0x3b8be */ tick(s,UINT32_C(0x3b8b7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b8be);return;} }
case UINT32_C(0x3b8b9): { /* call 0x392cc */ tick(s,UINT32_C(0x3b8b9),5); uint32_t target=UINT32_C(0x392cc);push(s,UINT32_C(0x3b8be),32);s->ip=target;return; }
case UINT32_C(0x3b8be): { /* mov esi, esp */ tick(s,UINT32_C(0x3b8be),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3b8c0): { /* call 0x3b884 */ tick(s,UINT32_C(0x3b8c0),5); uint32_t target=UINT32_C(0x3b884);push(s,UINT32_C(0x3b8c5),32);s->ip=target;return; }
case UINT32_C(0x3b8c5): { /* cmp dword ptr [esp + 0x11], 0 */ tick(s,UINT32_C(0x3b8c5),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x11) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b8ca): { /* je 0x3b8d6 */ tick(s,UINT32_C(0x3b8ca),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b8d6);return;} }
case UINT32_C(0x3b8cc): { /* lea edi, [esp + 0x18] */ tick(s,UINT32_C(0x3b8cc),4); s->r[7]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x3b8d0): { /* lea esi, [esp + 8] */ tick(s,UINT32_C(0x3b8d0),4); s->r[6]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x3b8d4): { /* jmp 0x3b8e6 */ tick(s,UINT32_C(0x3b8d4),2); s->ip=UINT32_C(0x3b8e6);return; }
case UINT32_C(0x3b8d6): { /* lea edi, [esp + 0x18] */ tick(s,UINT32_C(0x3b8d6),4); s->r[7]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x3b8da): { /* mov esi, esp */ tick(s,UINT32_C(0x3b8da),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3b8dc): { /* jmp 0x3b8e6 */ tick(s,UINT32_C(0x3b8dc),2); s->ip=UINT32_C(0x3b8e6);return; }
case UINT32_C(0x3b8de): { /* lea edi, [esp + 0x18] */ tick(s,UINT32_C(0x3b8de),4); s->r[7]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x3b8e2): { /* lea esi, [esp + 0x10] */ tick(s,UINT32_C(0x3b8e2),4); s->r[6]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x3b8e6): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3b8e6),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3b8e7): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3b8e7),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3b8e8): { /* mov edi, ebx */ tick(s,UINT32_C(0x3b8e8),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3b8ea): { /* lea esi, [esp + 0x18] */ tick(s,UINT32_C(0x3b8ea),4); s->r[6]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x3b8ee): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3b8ee),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3b8ef): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3b8ef),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3b8f0): { /* mov eax, ebx */ tick(s,UINT32_C(0x3b8f0),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3b8f2): { /* add esp, 0x20 */ tick(s,UINT32_C(0x3b8f2),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b8f5): { /* pop edi */ tick(s,UINT32_C(0x3b8f5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3b8f6): { /* pop ebx */ tick(s,UINT32_C(0x3b8f6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b8f7): { /* ret  */ tick(s,UINT32_C(0x3b8f7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b8f8): { /* push ebx */ tick(s,UINT32_C(0x3b8f8),1); push(s,s->r[3],32); }
case UINT32_C(0x3b8f9): { /* push edi */ tick(s,UINT32_C(0x3b8f9),1); push(s,s->r[7],32); }
case UINT32_C(0x3b8fa): { /* sub esp, 8 */ tick(s,UINT32_C(0x3b8fa),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b8fd): { /* mov ebx, esi */ tick(s,UINT32_C(0x3b8fd),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x3b8ff): { /* push 0xa */ tick(s,UINT32_C(0x3b8ff),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x3b901): { /* lea esi, [esp + 4] */ tick(s,UINT32_C(0x3b901),4); s->r[6]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x3b905): { /* call 0x3b91c */ tick(s,UINT32_C(0x3b905),5); uint32_t target=UINT32_C(0x3b91c);push(s,UINT32_C(0x3b90a),32);s->ip=target;return; }
case UINT32_C(0x3b90a): { /* add esp, 4 */ tick(s,UINT32_C(0x3b90a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b90d): { /* mov edi, ebx */ tick(s,UINT32_C(0x3b90d),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3b90f): { /* mov esi, esp */ tick(s,UINT32_C(0x3b90f),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3b911): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3b911),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3b912): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3b912),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3b913): { /* mov eax, ebx */ tick(s,UINT32_C(0x3b913),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3b915): { /* add esp, 8 */ tick(s,UINT32_C(0x3b915),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b918): { /* pop edi */ tick(s,UINT32_C(0x3b918),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3b919): { /* pop ebx */ tick(s,UINT32_C(0x3b919),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b91a): { /* ret  */ tick(s,UINT32_C(0x3b91a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b91c): { /* push ebx */ tick(s,UINT32_C(0x3b91c),1); push(s,s->r[3],32); }
case UINT32_C(0x3b91d): { /* push edi */ tick(s,UINT32_C(0x3b91d),1); push(s,s->r[7],32); }
case UINT32_C(0x3b91e): { /* sub esp, 0x18 */ tick(s,UINT32_C(0x3b91e),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b921): { /* mov ebx, esi */ tick(s,UINT32_C(0x3b921),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x3b923): { /* cmp dword ptr [esp + 0x24], 0 */ tick(s,UINT32_C(0x3b923),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b928): { /* je 0x3b95e */ tick(s,UINT32_C(0x3b928),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b95e);return;} }
case UINT32_C(0x3b92a): { /* mov esi, dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x3b92a),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32)); }
case UINT32_C(0x3b92e): { /* dec esi */ tick(s,UINT32_C(0x3b92e),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x3b92f): { /* push esi */ tick(s,UINT32_C(0x3b92f),1); push(s,s->r[6],32); }
case UINT32_C(0x3b930): { /* lea esi, [esp + 0x14] */ tick(s,UINT32_C(0x3b930),4); s->r[6]=((UINT32_C(0x14) + s->r[4])); }
case UINT32_C(0x3b934): { /* call 0x3b91c */ tick(s,UINT32_C(0x3b934),5); uint32_t target=UINT32_C(0x3b91c);push(s,UINT32_C(0x3b939),32);s->ip=target;return; }
case UINT32_C(0x3b939): { /* add esp, 4 */ tick(s,UINT32_C(0x3b939),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b93c): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3b93c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x3b940): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3b940),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x3b944): { /* push dword ptr [esp + 0x2c] */ tick(s,UINT32_C(0x3b944),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),32),32); }
case UINT32_C(0x3b948): { /* lea esi, [esp + 0xc] */ tick(s,UINT32_C(0x3b948),4); s->r[6]=((UINT32_C(0xc) + s->r[4])); }
case UINT32_C(0x3b94c): { /* call 0x3b978 */ tick(s,UINT32_C(0x3b94c),5); uint32_t target=UINT32_C(0x3b978);push(s,UINT32_C(0x3b951),32);s->ip=target;return; }
case UINT32_C(0x3b951): { /* add esp, 0xc */ tick(s,UINT32_C(0x3b951),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b954): { /* lea edi, [esp + 8] */ tick(s,UINT32_C(0x3b954),4); s->r[7]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x3b958): { /* mov esi, esp */ tick(s,UINT32_C(0x3b958),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3b95a): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3b95a),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3b95b): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3b95b),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3b95c): { /* jmp 0x3b967 */ tick(s,UINT32_C(0x3b95c),2); s->ip=UINT32_C(0x3b967);return; }
case UINT32_C(0x3b95e): { /* lea esi, [esp + 8] */ tick(s,UINT32_C(0x3b95e),4); s->r[6]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x3b962): { /* call 0x3bfcc */ tick(s,UINT32_C(0x3b962),5); uint32_t target=UINT32_C(0x3bfcc);push(s,UINT32_C(0x3b967),32);s->ip=target;return; }
case UINT32_C(0x3b967): { /* mov edi, ebx */ tick(s,UINT32_C(0x3b967),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3b969): { /* lea esi, [esp + 8] */ tick(s,UINT32_C(0x3b969),4); s->r[6]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x3b96d): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3b96d),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3b96e): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3b96e),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3b96f): { /* mov eax, ebx */ tick(s,UINT32_C(0x3b96f),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3b971): { /* add esp, 0x18 */ tick(s,UINT32_C(0x3b971),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b974): { /* pop edi */ tick(s,UINT32_C(0x3b974),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3b975): { /* pop ebx */ tick(s,UINT32_C(0x3b975),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b976): { /* ret  */ tick(s,UINT32_C(0x3b976),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b978): { /* push ebx */ tick(s,UINT32_C(0x3b978),1); push(s,s->r[3],32); }
case UINT32_C(0x3b979): { /* push edi */ tick(s,UINT32_C(0x3b979),1); push(s,s->r[7],32); }
case UINT32_C(0x3b97a): { /* push ebp */ tick(s,UINT32_C(0x3b97a),1); push(s,s->r[5],32); }
case UINT32_C(0x3b97b): { /* sub esp, 0x1c */ tick(s,UINT32_C(0x3b97b),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b97e): { /* mov ebp, esi */ tick(s,UINT32_C(0x3b97e),2); s->r[5]=(s->r[6]); }
case UINT32_C(0x3b980): { /* mov ebx, dword ptr [esp + 0x2c] */ tick(s,UINT32_C(0x3b980),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),32)); }
case UINT32_C(0x3b984): { /* movzx eax, byte ptr [0x6f488] */ tick(s,UINT32_C(0x3b984),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8)); }
case UINT32_C(0x3b98b): { /* push eax */ tick(s,UINT32_C(0x3b98b),1); push(s,s->r[0],32); }
case UINT32_C(0x3b98c): { /* call 0x3b9fc */ tick(s,UINT32_C(0x3b98c),5); uint32_t target=UINT32_C(0x3b9fc);push(s,UINT32_C(0x3b991),32);s->ip=target;return; }
case UINT32_C(0x3b991): { /* add esp, 4 */ tick(s,UINT32_C(0x3b991),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b994): { /* cmp eax, ebx */ tick(s,UINT32_C(0x3b994),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x3b996): { /* jne 0x3b9e4 */ tick(s,UINT32_C(0x3b996),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b9e4);return;} }
case UINT32_C(0x3b998): { /* mov al, byte ptr [0x6f488] */ tick(s,UINT32_C(0x3b998),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b99d): { /* mov byte ptr [esp + 0x18], al */ tick(s,UINT32_C(0x3b99d),4); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b9a1): { /* call 0x392cc */ tick(s,UINT32_C(0x3b9a1),5); uint32_t target=UINT32_C(0x392cc);push(s,UINT32_C(0x3b9a6),32);s->ip=target;return; }
case UINT32_C(0x3b9a6): { /* lea eax, [ebx - 1] */ tick(s,UINT32_C(0x3b9a6),3); s->r[0]=((UINT32_C(0xffffffff) + s->r[3])); }
case UINT32_C(0x3b9a9): { /* push eax */ tick(s,UINT32_C(0x3b9a9),1); push(s,s->r[0],32); }
case UINT32_C(0x3b9aa): { /* lea esi, [esp + 0x14] */ tick(s,UINT32_C(0x3b9aa),4); s->r[6]=((UINT32_C(0x14) + s->r[4])); }
case UINT32_C(0x3b9ae): { /* call 0x3b91c */ tick(s,UINT32_C(0x3b9ae),5); uint32_t target=UINT32_C(0x3b91c);push(s,UINT32_C(0x3b9b3),32);s->ip=target;return; }
case UINT32_C(0x3b9b3): { /* add esp, 4 */ tick(s,UINT32_C(0x3b9b3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b9b6): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3b9b6),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x3b9ba): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3b9ba),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x3b9be): { /* push dword ptr [esp + 0x3c] */ tick(s,UINT32_C(0x3b9be),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),32),32); }
case UINT32_C(0x3b9c2): { /* push dword ptr [esp + 0x3c] */ tick(s,UINT32_C(0x3b9c2),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),32),32); }
case UINT32_C(0x3b9c6): { /* movzx eax, byte ptr [esp + 0x28] */ tick(s,UINT32_C(0x3b9c6),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),8)); }
case UINT32_C(0x3b9cb): { /* push eax */ tick(s,UINT32_C(0x3b9cb),1); push(s,s->r[0],32); }
case UINT32_C(0x3b9cc): { /* lea esi, [esp + 0x1c] */ tick(s,UINT32_C(0x3b9cc),4); s->r[6]=((UINT32_C(0x1c) + s->r[4])); }
case UINT32_C(0x3b9d0): { /* call 0x3baf4 */ tick(s,UINT32_C(0x3b9d0),5); uint32_t target=UINT32_C(0x3baf4);push(s,UINT32_C(0x3b9d5),32);s->ip=target;return; }
case UINT32_C(0x3b9d5): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3b9d5),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b9d8): { /* lea edi, [esp + 0x30] */ tick(s,UINT32_C(0x3b9d8),4); s->r[7]=((UINT32_C(0x30) + s->r[4])); }
case UINT32_C(0x3b9dc): { /* lea esi, [esp + 8] */ tick(s,UINT32_C(0x3b9dc),4); s->r[6]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x3b9e0): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3b9e0),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3b9e1): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3b9e1),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3b9e2): { /* jmp 0x3b984 */ tick(s,UINT32_C(0x3b9e2),2); s->ip=UINT32_C(0x3b984);return; }
case UINT32_C(0x3b9e4): { /* mov edi, esp */ tick(s,UINT32_C(0x3b9e4),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x3b9e6): { /* lea esi, [esp + 0x30] */ tick(s,UINT32_C(0x3b9e6),4); s->r[6]=((UINT32_C(0x30) + s->r[4])); }
case UINT32_C(0x3b9ea): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3b9ea),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3b9eb): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3b9eb),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3b9ec): { /* mov edi, ebp */ tick(s,UINT32_C(0x3b9ec),2); s->r[7]=(s->r[5]); }
case UINT32_C(0x3b9ee): { /* mov esi, esp */ tick(s,UINT32_C(0x3b9ee),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3b9f0): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3b9f0),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3b9f1): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3b9f1),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3b9f2): { /* mov eax, ebp */ tick(s,UINT32_C(0x3b9f2),2); s->r[0]=(s->r[5]); }
case UINT32_C(0x3b9f4): { /* add esp, 0x1c */ tick(s,UINT32_C(0x3b9f4),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b9f7): { /* pop ebp */ tick(s,UINT32_C(0x3b9f7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b9f8): { /* pop edi */ tick(s,UINT32_C(0x3b9f8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3b9f9): { /* pop ebx */ tick(s,UINT32_C(0x3b9f9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b9fa): { /* ret  */ tick(s,UINT32_C(0x3b9fa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b9fc): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x3b9fc),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x3ba00): { /* cmp eax, 0x31 */ tick(s,UINT32_C(0x3ba00),3); uint32_t a=s->r[0],b=UINT32_C(0x31),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ba03): { /* jb 0x3ba6e */ tick(s,UINT32_C(0x3ba03),2); if((s->flags&CF)){s->ip=UINT32_C(0x3ba6e);return;} }
case UINT32_C(0x3ba05): { /* jbe 0x3bad6 */ tick(s,UINT32_C(0x3ba05),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3bad6);return;} }
case UINT32_C(0x3ba0b): { /* cmp eax, 0x37 */ tick(s,UINT32_C(0x3ba0b),3); uint32_t a=s->r[0],b=UINT32_C(0x37),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ba0e): { /* jb 0x3ba4b */ tick(s,UINT32_C(0x3ba0e),2); if((s->flags&CF)){s->ip=UINT32_C(0x3ba4b);return;} }
case UINT32_C(0x3ba10): { /* cmp eax, 0x38 */ tick(s,UINT32_C(0x3ba10),3); uint32_t a=s->r[0],b=UINT32_C(0x38),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ba13): { /* jbe 0x3bad6 */ tick(s,UINT32_C(0x3ba13),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3bad6);return;} }
case UINT32_C(0x3ba19): { /* cmp eax, 0x3e */ tick(s,UINT32_C(0x3ba19),3); uint32_t a=s->r[0],b=UINT32_C(0x3e),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ba1c): { /* jb 0x3ba3f */ tick(s,UINT32_C(0x3ba1c),2); if((s->flags&CF)){s->ip=UINT32_C(0x3ba3f);return;} }
case UINT32_C(0x3ba1e): { /* jbe 0x3bac4 */ tick(s,UINT32_C(0x3ba1e),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3bac4);return;} }
case UINT32_C(0x3ba24): { /* cmp eax, 0x41 */ tick(s,UINT32_C(0x3ba24),3); uint32_t a=s->r[0],b=UINT32_C(0x41),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ba27): { /* jb 0x3baee */ tick(s,UINT32_C(0x3ba27),6); if((s->flags&CF)){s->ip=UINT32_C(0x3baee);return;} }
case UINT32_C(0x3ba2d): { /* jbe 0x3babe */ tick(s,UINT32_C(0x3ba2d),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3babe);return;} }
case UINT32_C(0x3ba33): { /* cmp eax, 0x43 */ tick(s,UINT32_C(0x3ba33),3); uint32_t a=s->r[0],b=UINT32_C(0x43),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ba36): { /* je 0x3bab2 */ tick(s,UINT32_C(0x3ba36),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3bab2);return;} }
case UINT32_C(0x3ba3c): { /* xor eax, eax */ tick(s,UINT32_C(0x3ba3c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ba3e): { /* ret  */ tick(s,UINT32_C(0x3ba3e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ba3f): { /* cmp eax, 0x39 */ tick(s,UINT32_C(0x3ba3f),3); uint32_t a=s->r[0],b=UINT32_C(0x39),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ba42): { /* je 0x3badc */ tick(s,UINT32_C(0x3ba42),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3badc);return;} }
case UINT32_C(0x3ba48): { /* xor eax, eax */ tick(s,UINT32_C(0x3ba48),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ba4a): { /* ret  */ tick(s,UINT32_C(0x3ba4a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ba4b): { /* cmp eax, 0x34 */ tick(s,UINT32_C(0x3ba4b),3); uint32_t a=s->r[0],b=UINT32_C(0x34),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ba4e): { /* jb 0x3ba62 */ tick(s,UINT32_C(0x3ba4e),2); if((s->flags&CF)){s->ip=UINT32_C(0x3ba62);return;} }
case UINT32_C(0x3ba50): { /* jbe 0x3bad6 */ tick(s,UINT32_C(0x3ba50),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3bad6);return;} }
case UINT32_C(0x3ba56): { /* cmp eax, 0x36 */ tick(s,UINT32_C(0x3ba56),3); uint32_t a=s->r[0],b=UINT32_C(0x36),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ba59): { /* je 0x3bad0 */ tick(s,UINT32_C(0x3ba59),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3bad0);return;} }
case UINT32_C(0x3ba5f): { /* xor eax, eax */ tick(s,UINT32_C(0x3ba5f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ba61): { /* ret  */ tick(s,UINT32_C(0x3ba61),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ba62): { /* cmp eax, 0x32 */ tick(s,UINT32_C(0x3ba62),3); uint32_t a=s->r[0],b=UINT32_C(0x32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ba65): { /* je 0x3badc */ tick(s,UINT32_C(0x3ba65),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3badc);return;} }
case UINT32_C(0x3ba6b): { /* xor eax, eax */ tick(s,UINT32_C(0x3ba6b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ba6d): { /* ret  */ tick(s,UINT32_C(0x3ba6d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ba6e): { /* cmp eax, 0x1d */ tick(s,UINT32_C(0x3ba6e),3); uint32_t a=s->r[0],b=UINT32_C(0x1d),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ba71): { /* jb 0x3ba9b */ tick(s,UINT32_C(0x3ba71),2); if((s->flags&CF)){s->ip=UINT32_C(0x3ba9b);return;} }
case UINT32_C(0x3ba73): { /* jbe 0x3bab8 */ tick(s,UINT32_C(0x3ba73),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3bab8);return;} }
case UINT32_C(0x3ba75): { /* cmp eax, 0x23 */ tick(s,UINT32_C(0x3ba75),3); uint32_t a=s->r[0],b=UINT32_C(0x23),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ba78): { /* jb 0x3ba93 */ tick(s,UINT32_C(0x3ba78),2); if((s->flags&CF)){s->ip=UINT32_C(0x3ba93);return;} }
case UINT32_C(0x3ba7a): { /* jbe 0x3bae2 */ tick(s,UINT32_C(0x3ba7a),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3bae2);return;} }
case UINT32_C(0x3ba80): { /* cmp eax, 0x27 */ tick(s,UINT32_C(0x3ba80),3); uint32_t a=s->r[0],b=UINT32_C(0x27),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ba83): { /* jb 0x3baee */ tick(s,UINT32_C(0x3ba83),6); if((s->flags&CF)){s->ip=UINT32_C(0x3baee);return;} }
case UINT32_C(0x3ba89): { /* jbe 0x3bae2 */ tick(s,UINT32_C(0x3ba89),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3bae2);return;} }
case UINT32_C(0x3ba8b): { /* cmp eax, 0x2d */ tick(s,UINT32_C(0x3ba8b),3); uint32_t a=s->r[0],b=UINT32_C(0x2d),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ba8e): { /* je 0x3bae8 */ tick(s,UINT32_C(0x3ba8e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bae8);return;} }
case UINT32_C(0x3ba90): { /* xor eax, eax */ tick(s,UINT32_C(0x3ba90),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ba92): { /* ret  */ tick(s,UINT32_C(0x3ba92),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ba93): { /* cmp eax, 0x21 */ tick(s,UINT32_C(0x3ba93),3); uint32_t a=s->r[0],b=UINT32_C(0x21),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ba96): { /* je 0x3bae8 */ tick(s,UINT32_C(0x3ba96),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bae8);return;} }
case UINT32_C(0x3ba98): { /* xor eax, eax */ tick(s,UINT32_C(0x3ba98),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ba9a): { /* ret  */ tick(s,UINT32_C(0x3ba9a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ba9b): { /* cmp eax, 0x1a */ tick(s,UINT32_C(0x3ba9b),3); uint32_t a=s->r[0],b=UINT32_C(0x1a),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ba9e): { /* jb 0x3baaa */ tick(s,UINT32_C(0x3ba9e),2); if((s->flags&CF)){s->ip=UINT32_C(0x3baaa);return;} }
case UINT32_C(0x3baa0): { /* jbe 0x3bae8 */ tick(s,UINT32_C(0x3baa0),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3bae8);return;} }
case UINT32_C(0x3baa2): { /* cmp eax, 0x1c */ tick(s,UINT32_C(0x3baa2),3); uint32_t a=s->r[0],b=UINT32_C(0x1c),v=alu(s,2,a,b,32); }
case UINT32_C(0x3baa5): { /* je 0x3baca */ tick(s,UINT32_C(0x3baa5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3baca);return;} }
case UINT32_C(0x3baa7): { /* xor eax, eax */ tick(s,UINT32_C(0x3baa7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3baa9): { /* ret  */ tick(s,UINT32_C(0x3baa9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3baaa): { /* cmp eax, 0x17 */ tick(s,UINT32_C(0x3baaa),3); uint32_t a=s->r[0],b=UINT32_C(0x17),v=alu(s,2,a,b,32); }
case UINT32_C(0x3baad): { /* je 0x3bad0 */ tick(s,UINT32_C(0x3baad),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bad0);return;} }
case UINT32_C(0x3baaf): { /* xor eax, eax */ tick(s,UINT32_C(0x3baaf),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3bab1): { /* ret  */ tick(s,UINT32_C(0x3bab1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bab2): { /* mov eax, 0xa */ tick(s,UINT32_C(0x3bab2),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x3bab7): { /* ret  */ tick(s,UINT32_C(0x3bab7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bab8): { /* mov eax, 9 */ tick(s,UINT32_C(0x3bab8),5); s->r[0]=(UINT32_C(0x9)); }
case UINT32_C(0x3babd): { /* ret  */ tick(s,UINT32_C(0x3babd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3babe): { /* mov eax, 8 */ tick(s,UINT32_C(0x3babe),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x3bac3): { /* ret  */ tick(s,UINT32_C(0x3bac3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bac4): { /* mov eax, 7 */ tick(s,UINT32_C(0x3bac4),5); s->r[0]=(UINT32_C(0x7)); }
case UINT32_C(0x3bac9): { /* ret  */ tick(s,UINT32_C(0x3bac9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3baca): { /* mov eax, 6 */ tick(s,UINT32_C(0x3baca),5); s->r[0]=(UINT32_C(0x6)); }
case UINT32_C(0x3bacf): { /* ret  */ tick(s,UINT32_C(0x3bacf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bad0): { /* mov eax, 5 */ tick(s,UINT32_C(0x3bad0),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x3bad5): { /* ret  */ tick(s,UINT32_C(0x3bad5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bad6): { /* mov eax, 4 */ tick(s,UINT32_C(0x3bad6),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x3badb): { /* ret  */ tick(s,UINT32_C(0x3badb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3badc): { /* mov eax, 3 */ tick(s,UINT32_C(0x3badc),5); s->r[0]=(UINT32_C(0x3)); }
case UINT32_C(0x3bae1): { /* ret  */ tick(s,UINT32_C(0x3bae1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bae2): { /* mov eax, 2 */ tick(s,UINT32_C(0x3bae2),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x3bae7): { /* ret  */ tick(s,UINT32_C(0x3bae7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bae8): { /* mov eax, 1 */ tick(s,UINT32_C(0x3bae8),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x3baed): { /* ret  */ tick(s,UINT32_C(0x3baed),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3baee): { /* xor eax, eax */ tick(s,UINT32_C(0x3baee),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3baf0): { /* ret  */ tick(s,UINT32_C(0x3baf0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3baf4): { /* push ebx */ tick(s,UINT32_C(0x3baf4),1); push(s,s->r[3],32); }
case UINT32_C(0x3baf5): { /* push edi */ tick(s,UINT32_C(0x3baf5),1); push(s,s->r[7],32); }
case UINT32_C(0x3baf6): { /* sub esp, 8 */ tick(s,UINT32_C(0x3baf6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3baf9): { /* mov ebx, esi */ tick(s,UINT32_C(0x3baf9),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x3bafb): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3bafb),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x3baff): { /* cmp byte ptr [esp + 0x18], 0 */ tick(s,UINT32_C(0x3baff),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bb04): { /* je 0x3bb11 */ tick(s,UINT32_C(0x3bb04),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bb11);return;} }
case UINT32_C(0x3bb06): { /* cmp byte ptr [esp + 0x20], 0 */ tick(s,UINT32_C(0x3bb06),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bb0b): { /* je 0x3bb11 */ tick(s,UINT32_C(0x3bb0b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bb11);return;} }
case UINT32_C(0x3bb0d): { /* mov dh, 1 */ tick(s,UINT32_C(0x3bb0d),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3bb0f): { /* jmp 0x3bb13 */ tick(s,UINT32_C(0x3bb0f),2); s->ip=UINT32_C(0x3bb13);return; }
case UINT32_C(0x3bb11): { /* xor dh, dh */ tick(s,UINT32_C(0x3bb11),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3bb13): { /* mov dl, dh */ tick(s,UINT32_C(0x3bb13),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3bb15): { /* cmp eax, 0x31 */ tick(s,UINT32_C(0x3bb15),3); uint32_t a=s->r[0],b=UINT32_C(0x31),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bb18): { /* jb 0x3bb9b */ tick(s,UINT32_C(0x3bb18),6); if((s->flags&CF)){s->ip=UINT32_C(0x3bb9b);return;} }
case UINT32_C(0x3bb1e): { /* jbe 0x3bd20 */ tick(s,UINT32_C(0x3bb1e),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3bd20);return;} }
case UINT32_C(0x3bb24): { /* cmp eax, 0x38 */ tick(s,UINT32_C(0x3bb24),3); uint32_t a=s->r[0],b=UINT32_C(0x38),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bb27): { /* jb 0x3bb65 */ tick(s,UINT32_C(0x3bb27),2); if((s->flags&CF)){s->ip=UINT32_C(0x3bb65);return;} }
case UINT32_C(0x3bb29): { /* jbe 0x3bdf8 */ tick(s,UINT32_C(0x3bb29),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3bdf8);return;} }
case UINT32_C(0x3bb2f): { /* cmp eax, 0x3e */ tick(s,UINT32_C(0x3bb2f),3); uint32_t a=s->r[0],b=UINT32_C(0x3e),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bb32): { /* jb 0x3bb57 */ tick(s,UINT32_C(0x3bb32),2); if((s->flags&CF)){s->ip=UINT32_C(0x3bb57);return;} }
case UINT32_C(0x3bb34): { /* jbe 0x3bc9e */ tick(s,UINT32_C(0x3bb34),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3bc9e);return;} }
case UINT32_C(0x3bb3a): { /* cmp eax, 0x41 */ tick(s,UINT32_C(0x3bb3a),3); uint32_t a=s->r[0],b=UINT32_C(0x41),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bb3d): { /* jb 0x3bfbc */ tick(s,UINT32_C(0x3bb3d),6); if((s->flags&CF)){s->ip=UINT32_C(0x3bfbc);return;} }
case UINT32_C(0x3bb43): { /* jbe 0x3bc81 */ tick(s,UINT32_C(0x3bb43),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3bc81);return;} }
case UINT32_C(0x3bb49): { /* cmp eax, 0x43 */ tick(s,UINT32_C(0x3bb49),3); uint32_t a=s->r[0],b=UINT32_C(0x43),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bb4c): { /* je 0x3bc27 */ tick(s,UINT32_C(0x3bb4c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3bc27);return;} }
case UINT32_C(0x3bb52): { /* jmp 0x3bfbc */ tick(s,UINT32_C(0x3bb52),5); s->ip=UINT32_C(0x3bfbc);return; }
case UINT32_C(0x3bb57): { /* cmp eax, 0x39 */ tick(s,UINT32_C(0x3bb57),3); uint32_t a=s->r[0],b=UINT32_C(0x39),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bb5a): { /* je 0x3be65 */ tick(s,UINT32_C(0x3bb5a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3be65);return;} }
case UINT32_C(0x3bb60): { /* jmp 0x3bfbc */ tick(s,UINT32_C(0x3bb60),5); s->ip=UINT32_C(0x3bfbc);return; }
case UINT32_C(0x3bb65): { /* cmp eax, 0x34 */ tick(s,UINT32_C(0x3bb65),3); uint32_t a=s->r[0],b=UINT32_C(0x34),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bb68): { /* jb 0x3bb84 */ tick(s,UINT32_C(0x3bb68),2); if((s->flags&CF)){s->ip=UINT32_C(0x3bb84);return;} }
case UINT32_C(0x3bb6a): { /* jbe 0x3bd68 */ tick(s,UINT32_C(0x3bb6a),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3bd68);return;} }
case UINT32_C(0x3bb70): { /* cmp eax, 0x36 */ tick(s,UINT32_C(0x3bb70),3); uint32_t a=s->r[0],b=UINT32_C(0x36),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bb73): { /* jb 0x3bfbc */ tick(s,UINT32_C(0x3bb73),6); if((s->flags&CF)){s->ip=UINT32_C(0x3bfbc);return;} }
case UINT32_C(0x3bb79): { /* jbe 0x3bcd8 */ tick(s,UINT32_C(0x3bb79),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3bcd8);return;} }
case UINT32_C(0x3bb7f): { /* jmp 0x3bdb0 */ tick(s,UINT32_C(0x3bb7f),5); s->ip=UINT32_C(0x3bdb0);return; }
case UINT32_C(0x3bb84): { /* cmp eax, 0x32 */ tick(s,UINT32_C(0x3bb84),3); uint32_t a=s->r[0],b=UINT32_C(0x32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bb87): { /* je 0x3be40 */ tick(s,UINT32_C(0x3bb87),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3be40);return;} }
case UINT32_C(0x3bb8d): { /* mov edi, ebx */ tick(s,UINT32_C(0x3bb8d),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3bb8f): { /* mov esi, esp */ tick(s,UINT32_C(0x3bb8f),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3bb91): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3bb91),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3bb92): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3bb92),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3bb93): { /* mov eax, ebx */ tick(s,UINT32_C(0x3bb93),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3bb95): { /* add esp, 8 */ tick(s,UINT32_C(0x3bb95),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3bb98): { /* pop edi */ tick(s,UINT32_C(0x3bb98),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bb99): { /* pop ebx */ tick(s,UINT32_C(0x3bb99),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bb9a): { /* ret  */ tick(s,UINT32_C(0x3bb9a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bb9b): { /* cmp eax, 0x1d */ tick(s,UINT32_C(0x3bb9b),3); uint32_t a=s->r[0],b=UINT32_C(0x1d),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bb9e): { /* jb 0x3bbee */ tick(s,UINT32_C(0x3bb9e),2); if((s->flags&CF)){s->ip=UINT32_C(0x3bbee);return;} }
case UINT32_C(0x3bba0): { /* jbe 0x3bc54 */ tick(s,UINT32_C(0x3bba0),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3bc54);return;} }
case UINT32_C(0x3bba6): { /* cmp eax, 0x23 */ tick(s,UINT32_C(0x3bba6),3); uint32_t a=s->r[0],b=UINT32_C(0x23),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bba9): { /* jb 0x3bbd7 */ tick(s,UINT32_C(0x3bba9),2); if((s->flags&CF)){s->ip=UINT32_C(0x3bbd7);return;} }
case UINT32_C(0x3bbab): { /* jbe 0x3bea8 */ tick(s,UINT32_C(0x3bbab),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3bea8);return;} }
case UINT32_C(0x3bbb1): { /* cmp eax, 0x27 */ tick(s,UINT32_C(0x3bbb1),3); uint32_t a=s->r[0],b=UINT32_C(0x27),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bbb4): { /* jb 0x3bfbc */ tick(s,UINT32_C(0x3bbb4),6); if((s->flags&CF)){s->ip=UINT32_C(0x3bfbc);return;} }
case UINT32_C(0x3bbba): { /* jbe 0x3bec5 */ tick(s,UINT32_C(0x3bbba),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3bec5);return;} }
case UINT32_C(0x3bbc0): { /* cmp eax, 0x2d */ tick(s,UINT32_C(0x3bbc0),3); uint32_t a=s->r[0],b=UINT32_C(0x2d),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bbc3): { /* je 0x3bf00 */ tick(s,UINT32_C(0x3bbc3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3bf00);return;} }
case UINT32_C(0x3bbc9): { /* mov edi, ebx */ tick(s,UINT32_C(0x3bbc9),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3bbcb): { /* mov esi, esp */ tick(s,UINT32_C(0x3bbcb),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3bbcd): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3bbcd),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3bbce): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3bbce),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3bbcf): { /* mov eax, ebx */ tick(s,UINT32_C(0x3bbcf),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3bbd1): { /* add esp, 8 */ tick(s,UINT32_C(0x3bbd1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3bbd4): { /* pop edi */ tick(s,UINT32_C(0x3bbd4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bbd5): { /* pop ebx */ tick(s,UINT32_C(0x3bbd5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bbd6): { /* ret  */ tick(s,UINT32_C(0x3bbd6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bbd7): { /* cmp eax, 0x21 */ tick(s,UINT32_C(0x3bbd7),3); uint32_t a=s->r[0],b=UINT32_C(0x21),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bbda): { /* je 0x3bee2 */ tick(s,UINT32_C(0x3bbda),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3bee2);return;} }
case UINT32_C(0x3bbe0): { /* mov edi, ebx */ tick(s,UINT32_C(0x3bbe0),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3bbe2): { /* mov esi, esp */ tick(s,UINT32_C(0x3bbe2),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3bbe4): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3bbe4),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3bbe5): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3bbe5),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3bbe6): { /* mov eax, ebx */ tick(s,UINT32_C(0x3bbe6),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3bbe8): { /* add esp, 8 */ tick(s,UINT32_C(0x3bbe8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3bbeb): { /* pop edi */ tick(s,UINT32_C(0x3bbeb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bbec): { /* pop ebx */ tick(s,UINT32_C(0x3bbec),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bbed): { /* ret  */ tick(s,UINT32_C(0x3bbed),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bbee): { /* cmp eax, 0x1a */ tick(s,UINT32_C(0x3bbee),3); uint32_t a=s->r[0],b=UINT32_C(0x1a),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bbf1): { /* jb 0x3bc10 */ tick(s,UINT32_C(0x3bbf1),2); if((s->flags&CF)){s->ip=UINT32_C(0x3bc10);return;} }
case UINT32_C(0x3bbf3): { /* jbe 0x3bf6d */ tick(s,UINT32_C(0x3bbf3),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3bf6d);return;} }
case UINT32_C(0x3bbf9): { /* cmp eax, 0x1c */ tick(s,UINT32_C(0x3bbf9),3); uint32_t a=s->r[0],b=UINT32_C(0x1c),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bbfc): { /* je 0x3bcbb */ tick(s,UINT32_C(0x3bbfc),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3bcbb);return;} }
case UINT32_C(0x3bc02): { /* mov edi, ebx */ tick(s,UINT32_C(0x3bc02),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3bc04): { /* mov esi, esp */ tick(s,UINT32_C(0x3bc04),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3bc06): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3bc06),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3bc07): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3bc07),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3bc08): { /* mov eax, ebx */ tick(s,UINT32_C(0x3bc08),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3bc0a): { /* add esp, 8 */ tick(s,UINT32_C(0x3bc0a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3bc0d): { /* pop edi */ tick(s,UINT32_C(0x3bc0d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bc0e): { /* pop ebx */ tick(s,UINT32_C(0x3bc0e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bc0f): { /* ret  */ tick(s,UINT32_C(0x3bc0f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bc10): { /* cmp eax, 0x17 */ tick(s,UINT32_C(0x3bc10),3); uint32_t a=s->r[0],b=UINT32_C(0x17),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bc13): { /* je 0x3bcfc */ tick(s,UINT32_C(0x3bc13),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3bcfc);return;} }
case UINT32_C(0x3bc19): { /* mov edi, ebx */ tick(s,UINT32_C(0x3bc19),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3bc1b): { /* mov esi, esp */ tick(s,UINT32_C(0x3bc1b),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3bc1d): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3bc1d),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3bc1e): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3bc1e),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3bc1f): { /* mov eax, ebx */ tick(s,UINT32_C(0x3bc1f),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3bc21): { /* add esp, 8 */ tick(s,UINT32_C(0x3bc21),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3bc24): { /* pop edi */ tick(s,UINT32_C(0x3bc24),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bc25): { /* pop ebx */ tick(s,UINT32_C(0x3bc25),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bc26): { /* ret  */ tick(s,UINT32_C(0x3bc26),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bc27): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x3bc27),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x3bc2b): { /* cmp dword ptr [esp + 0x19], 0 */ tick(s,UINT32_C(0x3bc2b),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bc30): { /* jne 0x3bc39 */ tick(s,UINT32_C(0x3bc30),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bc39);return;} }
case UINT32_C(0x3bc32): { /* cmp dword ptr [esp + 0x21], 0 */ tick(s,UINT32_C(0x3bc32),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x21) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bc37): { /* je 0x3bc40 */ tick(s,UINT32_C(0x3bc37),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bc40);return;} }
case UINT32_C(0x3bc39): { /* mov eax, 1 */ tick(s,UINT32_C(0x3bc39),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x3bc3e): { /* jmp 0x3bc42 */ tick(s,UINT32_C(0x3bc3e),2); s->ip=UINT32_C(0x3bc42);return; }
case UINT32_C(0x3bc40): { /* xor eax, eax */ tick(s,UINT32_C(0x3bc40),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3bc42): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x3bc42),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3bc46): { /* mov edi, ebx */ tick(s,UINT32_C(0x3bc46),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3bc48): { /* mov esi, esp */ tick(s,UINT32_C(0x3bc48),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3bc4a): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3bc4a),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3bc4b): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3bc4b),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3bc4c): { /* mov eax, ebx */ tick(s,UINT32_C(0x3bc4c),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3bc4e): { /* add esp, 8 */ tick(s,UINT32_C(0x3bc4e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3bc51): { /* pop edi */ tick(s,UINT32_C(0x3bc51),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bc52): { /* pop ebx */ tick(s,UINT32_C(0x3bc52),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bc53): { /* ret  */ tick(s,UINT32_C(0x3bc53),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bc54): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x3bc54),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x3bc58): { /* cmp dword ptr [esp + 0x19], 0 */ tick(s,UINT32_C(0x3bc58),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bc5d): { /* je 0x3bc6d */ tick(s,UINT32_C(0x3bc5d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bc6d);return;} }
case UINT32_C(0x3bc5f): { /* cmp dword ptr [esp + 0x21], 0 */ tick(s,UINT32_C(0x3bc5f),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x21) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bc64): { /* je 0x3bc6d */ tick(s,UINT32_C(0x3bc64),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bc6d);return;} }
case UINT32_C(0x3bc66): { /* mov eax, 1 */ tick(s,UINT32_C(0x3bc66),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x3bc6b): { /* jmp 0x3bc6f */ tick(s,UINT32_C(0x3bc6b),2); s->ip=UINT32_C(0x3bc6f);return; }
case UINT32_C(0x3bc6d): { /* xor eax, eax */ tick(s,UINT32_C(0x3bc6d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3bc6f): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x3bc6f),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3bc73): { /* mov edi, ebx */ tick(s,UINT32_C(0x3bc73),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3bc75): { /* mov esi, esp */ tick(s,UINT32_C(0x3bc75),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3bc77): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3bc77),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3bc78): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3bc78),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3bc79): { /* mov eax, ebx */ tick(s,UINT32_C(0x3bc79),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3bc7b): { /* add esp, 8 */ tick(s,UINT32_C(0x3bc7b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3bc7e): { /* pop edi */ tick(s,UINT32_C(0x3bc7e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bc7f): { /* pop ebx */ tick(s,UINT32_C(0x3bc7f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bc80): { /* ret  */ tick(s,UINT32_C(0x3bc80),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bc81): { /* mov byte ptr [esp], dh */ tick(s,UINT32_C(0x3bc81),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3bc84): { /* mov eax, dword ptr [esp + 0x19] */ tick(s,UINT32_C(0x3bc84),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),32)); }
case UINT32_C(0x3bc88): { /* or eax, dword ptr [esp + 0x21] */ tick(s,UINT32_C(0x3bc88),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x21) + s->r[4])),32),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3bc8c): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x3bc8c),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3bc90): { /* mov edi, ebx */ tick(s,UINT32_C(0x3bc90),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3bc92): { /* mov esi, esp */ tick(s,UINT32_C(0x3bc92),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3bc94): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3bc94),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3bc95): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3bc95),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3bc96): { /* mov eax, ebx */ tick(s,UINT32_C(0x3bc96),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3bc98): { /* add esp, 8 */ tick(s,UINT32_C(0x3bc98),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3bc9b): { /* pop edi */ tick(s,UINT32_C(0x3bc9b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bc9c): { /* pop ebx */ tick(s,UINT32_C(0x3bc9c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bc9d): { /* ret  */ tick(s,UINT32_C(0x3bc9d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bc9e): { /* mov byte ptr [esp], dh */ tick(s,UINT32_C(0x3bc9e),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3bca1): { /* mov eax, dword ptr [esp + 0x19] */ tick(s,UINT32_C(0x3bca1),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),32)); }
case UINT32_C(0x3bca5): { /* xor eax, dword ptr [esp + 0x21] */ tick(s,UINT32_C(0x3bca5),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x21) + s->r[4])),32),v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3bca9): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x3bca9),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3bcad): { /* mov edi, ebx */ tick(s,UINT32_C(0x3bcad),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3bcaf): { /* mov esi, esp */ tick(s,UINT32_C(0x3bcaf),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3bcb1): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3bcb1),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3bcb2): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3bcb2),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3bcb3): { /* mov eax, ebx */ tick(s,UINT32_C(0x3bcb3),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3bcb5): { /* add esp, 8 */ tick(s,UINT32_C(0x3bcb5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3bcb8): { /* pop edi */ tick(s,UINT32_C(0x3bcb8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bcb9): { /* pop ebx */ tick(s,UINT32_C(0x3bcb9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bcba): { /* ret  */ tick(s,UINT32_C(0x3bcba),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bcbb): { /* mov byte ptr [esp], dh */ tick(s,UINT32_C(0x3bcbb),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3bcbe): { /* mov eax, dword ptr [esp + 0x19] */ tick(s,UINT32_C(0x3bcbe),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),32)); }
case UINT32_C(0x3bcc2): { /* and eax, dword ptr [esp + 0x21] */ tick(s,UINT32_C(0x3bcc2),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x21) + s->r[4])),32),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3bcc6): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x3bcc6),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3bcca): { /* mov edi, ebx */ tick(s,UINT32_C(0x3bcca),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3bccc): { /* mov esi, esp */ tick(s,UINT32_C(0x3bccc),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3bcce): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3bcce),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3bccf): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3bccf),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3bcd0): { /* mov eax, ebx */ tick(s,UINT32_C(0x3bcd0),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3bcd2): { /* add esp, 8 */ tick(s,UINT32_C(0x3bcd2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3bcd5): { /* pop edi */ tick(s,UINT32_C(0x3bcd5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bcd6): { /* pop ebx */ tick(s,UINT32_C(0x3bcd6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bcd7): { /* ret  */ tick(s,UINT32_C(0x3bcd7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bcd8): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x3bcd8),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x3bcdc): { /* mov eax, dword ptr [esp + 0x19] */ tick(s,UINT32_C(0x3bcdc),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),32)); }
case UINT32_C(0x3bce0): { /* cmp eax, dword ptr [esp + 0x21] */ tick(s,UINT32_C(0x3bce0),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x21) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bce4): { /* sete al */ tick(s,UINT32_C(0x3bce4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3bce7): { /* movzx eax, al */ tick(s,UINT32_C(0x3bce7),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3bcea): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x3bcea),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3bcee): { /* mov edi, ebx */ tick(s,UINT32_C(0x3bcee),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3bcf0): { /* mov esi, esp */ tick(s,UINT32_C(0x3bcf0),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3bcf2): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3bcf2),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3bcf3): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3bcf3),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3bcf4): { /* mov eax, ebx */ tick(s,UINT32_C(0x3bcf4),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3bcf6): { /* add esp, 8 */ tick(s,UINT32_C(0x3bcf6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3bcf9): { /* pop edi */ tick(s,UINT32_C(0x3bcf9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bcfa): { /* pop ebx */ tick(s,UINT32_C(0x3bcfa),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bcfb): { /* ret  */ tick(s,UINT32_C(0x3bcfb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bcfc): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x3bcfc),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x3bd00): { /* mov eax, dword ptr [esp + 0x19] */ tick(s,UINT32_C(0x3bd00),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),32)); }
case UINT32_C(0x3bd04): { /* cmp eax, dword ptr [esp + 0x21] */ tick(s,UINT32_C(0x3bd04),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x21) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bd08): { /* setne al */ tick(s,UINT32_C(0x3bd08),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3bd0b): { /* movzx eax, al */ tick(s,UINT32_C(0x3bd0b),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3bd0e): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x3bd0e),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3bd12): { /* mov edi, ebx */ tick(s,UINT32_C(0x3bd12),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3bd14): { /* mov esi, esp */ tick(s,UINT32_C(0x3bd14),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3bd16): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3bd16),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3bd17): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3bd17),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3bd18): { /* mov eax, ebx */ tick(s,UINT32_C(0x3bd18),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3bd1a): { /* add esp, 8 */ tick(s,UINT32_C(0x3bd1a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3bd1d): { /* pop edi */ tick(s,UINT32_C(0x3bd1d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bd1e): { /* pop ebx */ tick(s,UINT32_C(0x3bd1e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bd1f): { /* ret  */ tick(s,UINT32_C(0x3bd1f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bd20): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x3bd20),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x3bd24): { /* test dh, dh */ tick(s,UINT32_C(0x3bd24),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3bd26): { /* je 0x3bd48 */ tick(s,UINT32_C(0x3bd26),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bd48);return;} }
case UINT32_C(0x3bd28): { /* mov eax, dword ptr [esp + 0x19] */ tick(s,UINT32_C(0x3bd28),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),32)); }
case UINT32_C(0x3bd2c): { /* cmp eax, dword ptr [esp + 0x21] */ tick(s,UINT32_C(0x3bd2c),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x21) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bd30): { /* setl al */ tick(s,UINT32_C(0x3bd30),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((!!(s->flags&SF)!=!!(s->flags&OF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3bd33): { /* movzx eax, al */ tick(s,UINT32_C(0x3bd33),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3bd36): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x3bd36),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3bd3a): { /* mov edi, ebx */ tick(s,UINT32_C(0x3bd3a),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3bd3c): { /* mov esi, esp */ tick(s,UINT32_C(0x3bd3c),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3bd3e): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3bd3e),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3bd3f): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3bd3f),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3bd40): { /* mov eax, ebx */ tick(s,UINT32_C(0x3bd40),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3bd42): { /* add esp, 8 */ tick(s,UINT32_C(0x3bd42),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3bd45): { /* pop edi */ tick(s,UINT32_C(0x3bd45),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bd46): { /* pop ebx */ tick(s,UINT32_C(0x3bd46),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bd47): { /* ret  */ tick(s,UINT32_C(0x3bd47),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bd48): { /* mov eax, dword ptr [esp + 0x19] */ tick(s,UINT32_C(0x3bd48),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),32)); }
case UINT32_C(0x3bd4c): { /* cmp eax, dword ptr [esp + 0x21] */ tick(s,UINT32_C(0x3bd4c),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x21) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bd50): { /* setb al */ tick(s,UINT32_C(0x3bd50),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&CF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3bd53): { /* movzx eax, al */ tick(s,UINT32_C(0x3bd53),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3bd56): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x3bd56),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3bd5a): { /* mov edi, ebx */ tick(s,UINT32_C(0x3bd5a),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3bd5c): { /* mov esi, esp */ tick(s,UINT32_C(0x3bd5c),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3bd5e): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3bd5e),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3bd5f): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3bd5f),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3bd60): { /* mov eax, ebx */ tick(s,UINT32_C(0x3bd60),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3bd62): { /* add esp, 8 */ tick(s,UINT32_C(0x3bd62),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3bd65): { /* pop edi */ tick(s,UINT32_C(0x3bd65),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bd66): { /* pop ebx */ tick(s,UINT32_C(0x3bd66),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bd67): { /* ret  */ tick(s,UINT32_C(0x3bd67),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bd68): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x3bd68),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x3bd6c): { /* test dh, dh */ tick(s,UINT32_C(0x3bd6c),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3bd6e): { /* je 0x3bd90 */ tick(s,UINT32_C(0x3bd6e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bd90);return;} }
case UINT32_C(0x3bd70): { /* mov eax, dword ptr [esp + 0x19] */ tick(s,UINT32_C(0x3bd70),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),32)); }
case UINT32_C(0x3bd74): { /* cmp eax, dword ptr [esp + 0x21] */ tick(s,UINT32_C(0x3bd74),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x21) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bd78): { /* setle al */ tick(s,UINT32_C(0x3bd78),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF))))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3bd7b): { /* movzx eax, al */ tick(s,UINT32_C(0x3bd7b),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3bd7e): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x3bd7e),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3bd82): { /* mov edi, ebx */ tick(s,UINT32_C(0x3bd82),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3bd84): { /* mov esi, esp */ tick(s,UINT32_C(0x3bd84),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3bd86): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3bd86),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3bd87): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3bd87),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3bd88): { /* mov eax, ebx */ tick(s,UINT32_C(0x3bd88),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3bd8a): { /* add esp, 8 */ tick(s,UINT32_C(0x3bd8a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3bd8d): { /* pop edi */ tick(s,UINT32_C(0x3bd8d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bd8e): { /* pop ebx */ tick(s,UINT32_C(0x3bd8e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bd8f): { /* ret  */ tick(s,UINT32_C(0x3bd8f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bd90): { /* mov eax, dword ptr [esp + 0x19] */ tick(s,UINT32_C(0x3bd90),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),32)); }
case UINT32_C(0x3bd94): { /* cmp eax, dword ptr [esp + 0x21] */ tick(s,UINT32_C(0x3bd94),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x21) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bd98): { /* setbe al */ tick(s,UINT32_C(0x3bd98),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&(CF|ZF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3bd9b): { /* movzx eax, al */ tick(s,UINT32_C(0x3bd9b),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3bd9e): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x3bd9e),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3bda2): { /* mov edi, ebx */ tick(s,UINT32_C(0x3bda2),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3bda4): { /* mov esi, esp */ tick(s,UINT32_C(0x3bda4),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3bda6): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3bda6),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3bda7): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3bda7),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3bda8): { /* mov eax, ebx */ tick(s,UINT32_C(0x3bda8),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3bdaa): { /* add esp, 8 */ tick(s,UINT32_C(0x3bdaa),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3bdad): { /* pop edi */ tick(s,UINT32_C(0x3bdad),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bdae): { /* pop ebx */ tick(s,UINT32_C(0x3bdae),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bdaf): { /* ret  */ tick(s,UINT32_C(0x3bdaf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bdb0): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x3bdb0),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x3bdb4): { /* test dh, dh */ tick(s,UINT32_C(0x3bdb4),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3bdb6): { /* je 0x3bdd8 */ tick(s,UINT32_C(0x3bdb6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bdd8);return;} }
case UINT32_C(0x3bdb8): { /* mov eax, dword ptr [esp + 0x19] */ tick(s,UINT32_C(0x3bdb8),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),32)); }
case UINT32_C(0x3bdbc): { /* cmp eax, dword ptr [esp + 0x21] */ tick(s,UINT32_C(0x3bdbc),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x21) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bdc0): { /* setg al */ tick(s,UINT32_C(0x3bdc0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF))))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3bdc3): { /* movzx eax, al */ tick(s,UINT32_C(0x3bdc3),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3bdc6): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x3bdc6),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3bdca): { /* mov edi, ebx */ tick(s,UINT32_C(0x3bdca),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3bdcc): { /* mov esi, esp */ tick(s,UINT32_C(0x3bdcc),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3bdce): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3bdce),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3bdcf): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3bdcf),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3bdd0): { /* mov eax, ebx */ tick(s,UINT32_C(0x3bdd0),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3bdd2): { /* add esp, 8 */ tick(s,UINT32_C(0x3bdd2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3bdd5): { /* pop edi */ tick(s,UINT32_C(0x3bdd5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bdd6): { /* pop ebx */ tick(s,UINT32_C(0x3bdd6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bdd7): { /* ret  */ tick(s,UINT32_C(0x3bdd7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bdd8): { /* mov eax, dword ptr [esp + 0x19] */ tick(s,UINT32_C(0x3bdd8),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),32)); }
case UINT32_C(0x3bddc): { /* cmp eax, dword ptr [esp + 0x21] */ tick(s,UINT32_C(0x3bddc),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x21) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bde0): { /* seta al */ tick(s,UINT32_C(0x3bde0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&(CF|ZF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3bde3): { /* movzx eax, al */ tick(s,UINT32_C(0x3bde3),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3bde6): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x3bde6),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3bdea): { /* mov edi, ebx */ tick(s,UINT32_C(0x3bdea),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3bdec): { /* mov esi, esp */ tick(s,UINT32_C(0x3bdec),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3bdee): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3bdee),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3bdef): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3bdef),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3bdf0): { /* mov eax, ebx */ tick(s,UINT32_C(0x3bdf0),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3bdf2): { /* add esp, 8 */ tick(s,UINT32_C(0x3bdf2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3bdf5): { /* pop edi */ tick(s,UINT32_C(0x3bdf5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bdf6): { /* pop ebx */ tick(s,UINT32_C(0x3bdf6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bdf7): { /* ret  */ tick(s,UINT32_C(0x3bdf7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bdf8): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x3bdf8),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x3bdfc): { /* test dh, dh */ tick(s,UINT32_C(0x3bdfc),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3bdfe): { /* je 0x3be20 */ tick(s,UINT32_C(0x3bdfe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3be20);return;} }
case UINT32_C(0x3be00): { /* mov eax, dword ptr [esp + 0x19] */ tick(s,UINT32_C(0x3be00),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),32)); }
case UINT32_C(0x3be04): { /* cmp eax, dword ptr [esp + 0x21] */ tick(s,UINT32_C(0x3be04),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x21) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3be08): { /* setge al */ tick(s,UINT32_C(0x3be08),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((!!(s->flags&SF)==!!(s->flags&OF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3be0b): { /* movzx eax, al */ tick(s,UINT32_C(0x3be0b),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3be0e): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x3be0e),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3be12): { /* mov edi, ebx */ tick(s,UINT32_C(0x3be12),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3be14): { /* mov esi, esp */ tick(s,UINT32_C(0x3be14),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3be16): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3be16),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3be17): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3be17),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3be18): { /* mov eax, ebx */ tick(s,UINT32_C(0x3be18),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3be1a): { /* add esp, 8 */ tick(s,UINT32_C(0x3be1a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3be1d): { /* pop edi */ tick(s,UINT32_C(0x3be1d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3be1e): { /* pop ebx */ tick(s,UINT32_C(0x3be1e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3be1f): { /* ret  */ tick(s,UINT32_C(0x3be1f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3be20): { /* mov eax, dword ptr [esp + 0x19] */ tick(s,UINT32_C(0x3be20),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),32)); }
case UINT32_C(0x3be24): { /* cmp eax, dword ptr [esp + 0x21] */ tick(s,UINT32_C(0x3be24),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x21) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3be28): { /* setae al */ tick(s,UINT32_C(0x3be28),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&CF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3be2b): { /* movzx eax, al */ tick(s,UINT32_C(0x3be2b),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3be2e): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x3be2e),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3be32): { /* mov edi, ebx */ tick(s,UINT32_C(0x3be32),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3be34): { /* mov esi, esp */ tick(s,UINT32_C(0x3be34),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3be36): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3be36),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3be37): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3be37),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3be38): { /* mov eax, ebx */ tick(s,UINT32_C(0x3be38),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3be3a): { /* add esp, 8 */ tick(s,UINT32_C(0x3be3a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3be3d): { /* pop edi */ tick(s,UINT32_C(0x3be3d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3be3e): { /* pop ebx */ tick(s,UINT32_C(0x3be3e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3be3f): { /* ret  */ tick(s,UINT32_C(0x3be3f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3be40): { /* mov al, byte ptr [esp + 0x18] */ tick(s,UINT32_C(0x3be40),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3be44): { /* mov byte ptr [esp], al */ tick(s,UINT32_C(0x3be44),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3be47): { /* test al, al */ tick(s,UINT32_C(0x3be47),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3be49): { /* mov cl, byte ptr [esp + 0x21] */ tick(s,UINT32_C(0x3be49),4); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x21) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3be4d): { /* mov eax, dword ptr [esp + 0x19] */ tick(s,UINT32_C(0x3be4d),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),32)); }
case UINT32_C(0x3be51): { /* shl eax, cl */ tick(s,UINT32_C(0x3be51),2); uint32_t v=shift(s,0,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x3be53): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x3be53),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3be57): { /* mov edi, ebx */ tick(s,UINT32_C(0x3be57),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3be59): { /* mov esi, esp */ tick(s,UINT32_C(0x3be59),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3be5b): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3be5b),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3be5c): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3be5c),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3be5d): { /* mov eax, ebx */ tick(s,UINT32_C(0x3be5d),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3be5f): { /* add esp, 8 */ tick(s,UINT32_C(0x3be5f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3be62): { /* pop edi */ tick(s,UINT32_C(0x3be62),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3be63): { /* pop ebx */ tick(s,UINT32_C(0x3be63),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3be64): { /* ret  */ tick(s,UINT32_C(0x3be64),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3be65): { /* mov al, byte ptr [esp + 0x18] */ tick(s,UINT32_C(0x3be65),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3be69): { /* mov byte ptr [esp], al */ tick(s,UINT32_C(0x3be69),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3be6c): { /* test al, al */ tick(s,UINT32_C(0x3be6c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3be6e): { /* je 0x3be8c */ tick(s,UINT32_C(0x3be6e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3be8c);return;} }
case UINT32_C(0x3be70): { /* mov cl, byte ptr [esp + 0x21] */ tick(s,UINT32_C(0x3be70),4); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x21) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3be74): { /* mov eax, dword ptr [esp + 0x19] */ tick(s,UINT32_C(0x3be74),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),32)); }
case UINT32_C(0x3be78): { /* sar eax, cl */ tick(s,UINT32_C(0x3be78),2); uint32_t v=shift(s,2,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x3be7a): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x3be7a),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3be7e): { /* mov edi, ebx */ tick(s,UINT32_C(0x3be7e),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3be80): { /* mov esi, esp */ tick(s,UINT32_C(0x3be80),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3be82): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3be82),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3be83): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3be83),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3be84): { /* mov eax, ebx */ tick(s,UINT32_C(0x3be84),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3be86): { /* add esp, 8 */ tick(s,UINT32_C(0x3be86),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3be89): { /* pop edi */ tick(s,UINT32_C(0x3be89),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3be8a): { /* pop ebx */ tick(s,UINT32_C(0x3be8a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3be8b): { /* ret  */ tick(s,UINT32_C(0x3be8b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3be8c): { /* mov cl, byte ptr [esp + 0x21] */ tick(s,UINT32_C(0x3be8c),4); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x21) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3be90): { /* mov eax, dword ptr [esp + 0x19] */ tick(s,UINT32_C(0x3be90),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),32)); }
case UINT32_C(0x3be94): { /* shr eax, cl */ tick(s,UINT32_C(0x3be94),2); uint32_t v=shift(s,1,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x3be96): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x3be96),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3be9a): { /* mov edi, ebx */ tick(s,UINT32_C(0x3be9a),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3be9c): { /* mov esi, esp */ tick(s,UINT32_C(0x3be9c),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3be9e): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3be9e),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3be9f): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3be9f),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3bea0): { /* mov eax, ebx */ tick(s,UINT32_C(0x3bea0),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3bea2): { /* add esp, 8 */ tick(s,UINT32_C(0x3bea2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3bea5): { /* pop edi */ tick(s,UINT32_C(0x3bea5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bea6): { /* pop ebx */ tick(s,UINT32_C(0x3bea6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bea7): { /* ret  */ tick(s,UINT32_C(0x3bea7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bea8): { /* mov byte ptr [esp], dh */ tick(s,UINT32_C(0x3bea8),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3beab): { /* mov eax, dword ptr [esp + 0x19] */ tick(s,UINT32_C(0x3beab),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),32)); }
case UINT32_C(0x3beaf): { /* add eax, dword ptr [esp + 0x21] */ tick(s,UINT32_C(0x3beaf),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x21) + s->r[4])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3beb3): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x3beb3),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3beb7): { /* mov edi, ebx */ tick(s,UINT32_C(0x3beb7),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3beb9): { /* mov esi, esp */ tick(s,UINT32_C(0x3beb9),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3bebb): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3bebb),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3bebc): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3bebc),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3bebd): { /* mov eax, ebx */ tick(s,UINT32_C(0x3bebd),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3bebf): { /* add esp, 8 */ tick(s,UINT32_C(0x3bebf),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3bec2): { /* pop edi */ tick(s,UINT32_C(0x3bec2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bec3): { /* pop ebx */ tick(s,UINT32_C(0x3bec3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bec4): { /* ret  */ tick(s,UINT32_C(0x3bec4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bec5): { /* mov byte ptr [esp], dh */ tick(s,UINT32_C(0x3bec5),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3bec8): { /* mov eax, dword ptr [esp + 0x19] */ tick(s,UINT32_C(0x3bec8),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),32)); }
case UINT32_C(0x3becc): { /* sub eax, dword ptr [esp + 0x21] */ tick(s,UINT32_C(0x3becc),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x21) + s->r[4])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3bed0): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x3bed0),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3bed4): { /* mov edi, ebx */ tick(s,UINT32_C(0x3bed4),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3bed6): { /* mov esi, esp */ tick(s,UINT32_C(0x3bed6),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3bed8): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3bed8),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3bed9): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3bed9),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3beda): { /* mov eax, ebx */ tick(s,UINT32_C(0x3beda),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3bedc): { /* add esp, 8 */ tick(s,UINT32_C(0x3bedc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3bedf): { /* pop edi */ tick(s,UINT32_C(0x3bedf),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bee0): { /* pop ebx */ tick(s,UINT32_C(0x3bee0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bee1): { /* ret  */ tick(s,UINT32_C(0x3bee1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bee2): { /* mov byte ptr [esp], dh */ tick(s,UINT32_C(0x3bee2),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3bee5): { /* mov eax, dword ptr [esp + 0x19] */ tick(s,UINT32_C(0x3bee5),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),32)); }
case UINT32_C(0x3bee9): { /* imul eax, dword ptr [esp + 0x21] */ tick(s,UINT32_C(0x3bee9),5); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x21) + s->r[4])),32);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x3beee): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x3beee),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3bef2): { /* mov edi, ebx */ tick(s,UINT32_C(0x3bef2),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3bef4): { /* mov esi, esp */ tick(s,UINT32_C(0x3bef4),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3bef6): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3bef6),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3bef7): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3bef7),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3bef8): { /* mov eax, ebx */ tick(s,UINT32_C(0x3bef8),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3befa): { /* add esp, 8 */ tick(s,UINT32_C(0x3befa),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3befd): { /* pop edi */ tick(s,UINT32_C(0x3befd),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3befe): { /* pop ebx */ tick(s,UINT32_C(0x3befe),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3beff): { /* ret  */ tick(s,UINT32_C(0x3beff),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bf00): { /* mov byte ptr [esp], dh */ tick(s,UINT32_C(0x3bf00),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3bf03): { /* cmp dword ptr [esp + 0x21], 0 */ tick(s,UINT32_C(0x3bf03),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x21) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bf08): { /* jne 0x3bf2e */ tick(s,UINT32_C(0x3bf08),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bf2e);return;} }
case UINT32_C(0x3bf0a): { /* mov eax, 0x643e0 */ tick(s,UINT32_C(0x3bf0a),5); s->r[0]=(UINT32_C(0x643e0)); }
case UINT32_C(0x3bf0f): { /* push eax */ tick(s,UINT32_C(0x3bf0f),1); push(s,s->r[0],32); }
case UINT32_C(0x3bf10): { /* call 0x3c7b4 */ tick(s,UINT32_C(0x3bf10),5); uint32_t target=UINT32_C(0x3c7b4);push(s,UINT32_C(0x3bf15),32);s->ip=target;return; }
case UINT32_C(0x3bf15): { /* add esp, 4 */ tick(s,UINT32_C(0x3bf15),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3bf18): { /* mov dword ptr [esp + 1], 0 */ tick(s,UINT32_C(0x3bf18),8); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x3bf20): { /* mov edi, ebx */ tick(s,UINT32_C(0x3bf20),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3bf22): { /* mov esi, esp */ tick(s,UINT32_C(0x3bf22),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3bf24): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3bf24),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3bf25): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3bf25),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3bf26): { /* mov eax, ebx */ tick(s,UINT32_C(0x3bf26),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3bf28): { /* add esp, 8 */ tick(s,UINT32_C(0x3bf28),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3bf2b): { /* pop edi */ tick(s,UINT32_C(0x3bf2b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bf2c): { /* pop ebx */ tick(s,UINT32_C(0x3bf2c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bf2d): { /* ret  */ tick(s,UINT32_C(0x3bf2d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bf2e): { /* test dh, dh */ tick(s,UINT32_C(0x3bf2e),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3bf30): { /* je 0x3bf51 */ tick(s,UINT32_C(0x3bf30),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bf51);return;} }
case UINT32_C(0x3bf32): { /* mov eax, dword ptr [esp + 0x19] */ tick(s,UINT32_C(0x3bf32),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),32)); }
case UINT32_C(0x3bf36): { /* mov edx, eax */ tick(s,UINT32_C(0x3bf36),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3bf38): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x3bf38),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x3bf3b): { /* idiv dword ptr [esp + 0x21] */ tick(s,UINT32_C(0x3bf3b),4); divide_guest(s,rd(s,(sb(s,2)+(UINT32_C(0x21) + s->r[4])),32),32,1); }
case UINT32_C(0x3bf3f): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x3bf3f),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3bf43): { /* mov edi, ebx */ tick(s,UINT32_C(0x3bf43),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3bf45): { /* mov esi, esp */ tick(s,UINT32_C(0x3bf45),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3bf47): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3bf47),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3bf48): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3bf48),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3bf49): { /* mov eax, ebx */ tick(s,UINT32_C(0x3bf49),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3bf4b): { /* add esp, 8 */ tick(s,UINT32_C(0x3bf4b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3bf4e): { /* pop edi */ tick(s,UINT32_C(0x3bf4e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bf4f): { /* pop ebx */ tick(s,UINT32_C(0x3bf4f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bf50): { /* ret  */ tick(s,UINT32_C(0x3bf50),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bf51): { /* xor edx, edx */ tick(s,UINT32_C(0x3bf51),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3bf53): { /* mov eax, dword ptr [esp + 0x19] */ tick(s,UINT32_C(0x3bf53),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),32)); }
case UINT32_C(0x3bf57): { /* div dword ptr [esp + 0x21] */ tick(s,UINT32_C(0x3bf57),4); divide_guest(s,rd(s,(sb(s,2)+(UINT32_C(0x21) + s->r[4])),32),32,0); }
case UINT32_C(0x3bf5b): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x3bf5b),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3bf5f): { /* mov edi, ebx */ tick(s,UINT32_C(0x3bf5f),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3bf61): { /* mov esi, esp */ tick(s,UINT32_C(0x3bf61),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3bf63): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3bf63),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3bf64): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3bf64),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3bf65): { /* mov eax, ebx */ tick(s,UINT32_C(0x3bf65),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3bf67): { /* add esp, 8 */ tick(s,UINT32_C(0x3bf67),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3bf6a): { /* pop edi */ tick(s,UINT32_C(0x3bf6a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bf6b): { /* pop ebx */ tick(s,UINT32_C(0x3bf6b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bf6c): { /* ret  */ tick(s,UINT32_C(0x3bf6c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bf6d): { /* mov byte ptr [esp], dh */ tick(s,UINT32_C(0x3bf6d),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3bf70): { /* cmp dword ptr [esp + 0x21], 0 */ tick(s,UINT32_C(0x3bf70),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x21) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bf75): { /* jne 0x3bf9b */ tick(s,UINT32_C(0x3bf75),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bf9b);return;} }
case UINT32_C(0x3bf77): { /* mov eax, 0x643ec */ tick(s,UINT32_C(0x3bf77),5); s->r[0]=(UINT32_C(0x643ec)); }
case UINT32_C(0x3bf7c): { /* push eax */ tick(s,UINT32_C(0x3bf7c),1); push(s,s->r[0],32); }
case UINT32_C(0x3bf7d): { /* call 0x3c7b4 */ tick(s,UINT32_C(0x3bf7d),5); uint32_t target=UINT32_C(0x3c7b4);push(s,UINT32_C(0x3bf82),32);s->ip=target;return; }
case UINT32_C(0x3bf82): { /* add esp, 4 */ tick(s,UINT32_C(0x3bf82),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3bf85): { /* mov dword ptr [esp + 1], 0 */ tick(s,UINT32_C(0x3bf85),8); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x3bf8d): { /* mov edi, ebx */ tick(s,UINT32_C(0x3bf8d),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3bf8f): { /* mov esi, esp */ tick(s,UINT32_C(0x3bf8f),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3bf91): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3bf91),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3bf92): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3bf92),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3bf93): { /* mov eax, ebx */ tick(s,UINT32_C(0x3bf93),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3bf95): { /* add esp, 8 */ tick(s,UINT32_C(0x3bf95),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3bf98): { /* pop edi */ tick(s,UINT32_C(0x3bf98),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bf99): { /* pop ebx */ tick(s,UINT32_C(0x3bf99),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bf9a): { /* ret  */ tick(s,UINT32_C(0x3bf9a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bf9b): { /* test dh, dh */ tick(s,UINT32_C(0x3bf9b),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3bf9d): { /* je 0x3bfae */ tick(s,UINT32_C(0x3bf9d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bfae);return;} }
case UINT32_C(0x3bf9f): { /* mov eax, dword ptr [esp + 0x19] */ tick(s,UINT32_C(0x3bf9f),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),32)); }
case UINT32_C(0x3bfa3): { /* mov edx, eax */ tick(s,UINT32_C(0x3bfa3),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3bfa5): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x3bfa5),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x3bfa8): { /* idiv dword ptr [esp + 0x21] */ tick(s,UINT32_C(0x3bfa8),4); divide_guest(s,rd(s,(sb(s,2)+(UINT32_C(0x21) + s->r[4])),32),32,1); }
case UINT32_C(0x3bfac): { /* jmp 0x3bfb8 */ tick(s,UINT32_C(0x3bfac),2); s->ip=UINT32_C(0x3bfb8);return; }
case UINT32_C(0x3bfae): { /* xor edx, edx */ tick(s,UINT32_C(0x3bfae),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3bfb0): { /* mov eax, dword ptr [esp + 0x19] */ tick(s,UINT32_C(0x3bfb0),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),32)); }
case UINT32_C(0x3bfb4): { /* div dword ptr [esp + 0x21] */ tick(s,UINT32_C(0x3bfb4),4); divide_guest(s,rd(s,(sb(s,2)+(UINT32_C(0x21) + s->r[4])),32),32,0); }
case UINT32_C(0x3bfb8): { /* mov dword ptr [esp + 1], edx */ tick(s,UINT32_C(0x3bfb8),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[2],32); }
case UINT32_C(0x3bfbc): { /* mov edi, ebx */ tick(s,UINT32_C(0x3bfbc),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3bfbe): { /* mov esi, esp */ tick(s,UINT32_C(0x3bfbe),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3bfc0): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3bfc0),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3bfc1): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3bfc1),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3bfc2): { /* mov eax, ebx */ tick(s,UINT32_C(0x3bfc2),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3bfc4): { /* add esp, 8 */ tick(s,UINT32_C(0x3bfc4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3bfc7): { /* pop edi */ tick(s,UINT32_C(0x3bfc7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bfc8): { /* pop ebx */ tick(s,UINT32_C(0x3bfc8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bfc9): { /* ret  */ tick(s,UINT32_C(0x3bfc9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bfcc): { /* push ebx */ tick(s,UINT32_C(0x3bfcc),1); push(s,s->r[3],32); }
case UINT32_C(0x3bfcd): { /* push edi */ tick(s,UINT32_C(0x3bfcd),1); push(s,s->r[7],32); }
case UINT32_C(0x3bfce): { /* sub esp, 8 */ tick(s,UINT32_C(0x3bfce),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3bfd1): { /* mov ebx, esi */ tick(s,UINT32_C(0x3bfd1),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x3bfd3): { /* mov al, byte ptr [0x6f488] */ tick(s,UINT32_C(0x3bfd3),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3bfd8): { /* cmp al, 0x23 */ tick(s,UINT32_C(0x3bfd8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x23),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bfda): { /* jb 0x3bff1 */ tick(s,UINT32_C(0x3bfda),2); if((s->flags&CF)){s->ip=UINT32_C(0x3bff1);return;} }
case UINT32_C(0x3bfdc): { /* jbe 0x3c036 */ tick(s,UINT32_C(0x3bfdc),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3c036);return;} }
case UINT32_C(0x3bfde): { /* cmp al, 0x27 */ tick(s,UINT32_C(0x3bfde),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x27),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bfe0): { /* jb 0x3c082 */ tick(s,UINT32_C(0x3bfe0),6); if((s->flags&CF)){s->ip=UINT32_C(0x3c082);return;} }
case UINT32_C(0x3bfe6): { /* jbe 0x3c044 */ tick(s,UINT32_C(0x3bfe6),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3c044);return;} }
case UINT32_C(0x3bfe8): { /* cmp al, 0x45 */ tick(s,UINT32_C(0x3bfe8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bfea): { /* je 0x3c024 */ tick(s,UINT32_C(0x3bfea),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c024);return;} }
case UINT32_C(0x3bfec): { /* jmp 0x3c082 */ tick(s,UINT32_C(0x3bfec),5); s->ip=UINT32_C(0x3c082);return; }
case UINT32_C(0x3bff1): { /* cmp al, 0xd */ tick(s,UINT32_C(0x3bff1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bff3): { /* jb 0x3c082 */ tick(s,UINT32_C(0x3bff3),6); if((s->flags&CF)){s->ip=UINT32_C(0x3c082);return;} }
case UINT32_C(0x3bff9): { /* jbe 0x3c056 */ tick(s,UINT32_C(0x3bff9),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3c056);return;} }
case UINT32_C(0x3bffb): { /* cmp al, 0x16 */ tick(s,UINT32_C(0x3bffb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x16),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bffd): { /* jne 0x3c082 */ tick(s,UINT32_C(0x3bffd),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c082);return;} }
s->ip=UINT32_C(0x3c003);return;
default: fail(s,"untranslated instruction address"); }}
