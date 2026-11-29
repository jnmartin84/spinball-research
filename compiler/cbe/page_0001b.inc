static void page_1b(CPU *s) { switch(s->ip) {
case UINT32_C(0x1b003): { /* lea edx, [eax + ebx] */ tick(s,UINT32_C(0x1b003),3); s->r[2]=((UINT32_C(0x0) + s->r[0] + (s->r[3] * 1u))); }
case UINT32_C(0x1b006): { /* mov dword ptr [0x6bb5c], eax */ tick(s,UINT32_C(0x1b006),5); wr(s,(sb(s,3)+(UINT32_C(0x6bb5c))),s->r[0],32); }
case UINT32_C(0x1b00b): { /* mov dword ptr [0x6bb60], edx */ tick(s,UINT32_C(0x1b00b),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb60))),s->r[2],32); }
case UINT32_C(0x1b011): { /* mov eax, dword ptr [0x6bb60] */ tick(s,UINT32_C(0x1b011),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb60))),32)); }
case UINT32_C(0x1b016): { /* add eax, 4 */ tick(s,UINT32_C(0x1b016),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1b019): { /* mov dword ptr [eax - 4], ecx */ tick(s,UINT32_C(0x1b019),3); wr(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),s->r[1],32); }
case UINT32_C(0x1b01c): { /* mov dword ptr [0x6bb60], eax */ tick(s,UINT32_C(0x1b01c),5); wr(s,(sb(s,3)+(UINT32_C(0x6bb60))),s->r[0],32); }
case UINT32_C(0x1b021): { /* pop ebp */ tick(s,UINT32_C(0x1b021),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1b022): { /* pop esi */ tick(s,UINT32_C(0x1b022),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1b023): { /* pop edx */ tick(s,UINT32_C(0x1b023),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1b024): { /* pop ecx */ tick(s,UINT32_C(0x1b024),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1b025): { /* pop ebx */ tick(s,UINT32_C(0x1b025),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1b026): { /* ret  */ tick(s,UINT32_C(0x1b026),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b028): { /* push edx */ tick(s,UINT32_C(0x1b028),1); push(s,s->r[2],32); }
case UINT32_C(0x1b029): { /* push ebp */ tick(s,UINT32_C(0x1b029),1); push(s,s->r[5],32); }
case UINT32_C(0x1b02a): { /* mov ebp, esp */ tick(s,UINT32_C(0x1b02a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1b02c): { /* cmp dword ptr [0x69c8c], 0 */ tick(s,UINT32_C(0x1b02c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69c8c))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b033): { /* jne 0x1b046 */ tick(s,UINT32_C(0x1b033),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b046);return;} }
case UINT32_C(0x1b035): { /* mov eax, 0x64020 */ tick(s,UINT32_C(0x1b035),5); s->r[0]=(UINT32_C(0x64020)); }
case UINT32_C(0x1b03a): { /* mov edx, 0xa8 */ tick(s,UINT32_C(0x1b03a),5); s->r[2]=(UINT32_C(0xa8)); }
case UINT32_C(0x1b03f): { /* call 0x1ab70 */ tick(s,UINT32_C(0x1b03f),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x1b044),32);s->ip=target;return; }
case UINT32_C(0x1b044): { /* test eax, eax */ tick(s,UINT32_C(0x1b044),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1b046): { /* call 0x1aef0 */ tick(s,UINT32_C(0x1b046),5); uint32_t target=UINT32_C(0x1aef0);push(s,UINT32_C(0x1b04b),32);s->ip=target;return; }
case UINT32_C(0x1b04b): { /* test eax, eax */ tick(s,UINT32_C(0x1b04b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1b04d): { /* je 0x1b060 */ tick(s,UINT32_C(0x1b04d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b060);return;} }
case UINT32_C(0x1b04f): { /* mov eax, 0x64020 */ tick(s,UINT32_C(0x1b04f),5); s->r[0]=(UINT32_C(0x64020)); }
case UINT32_C(0x1b054): { /* mov edx, 0xa9 */ tick(s,UINT32_C(0x1b054),5); s->r[2]=(UINT32_C(0xa9)); }
case UINT32_C(0x1b059): { /* call 0x1ab70 */ tick(s,UINT32_C(0x1b059),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x1b05e),32);s->ip=target;return; }
case UINT32_C(0x1b05e): { /* test eax, eax */ tick(s,UINT32_C(0x1b05e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1b060): { /* mov eax, dword ptr [0x6bb60] */ tick(s,UINT32_C(0x1b060),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb60))),32)); }
case UINT32_C(0x1b065): { /* mov eax, dword ptr [eax - 4] */ tick(s,UINT32_C(0x1b065),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),32)); }
case UINT32_C(0x1b068): { /* pop ebp */ tick(s,UINT32_C(0x1b068),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1b069): { /* pop edx */ tick(s,UINT32_C(0x1b069),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1b06a): { /* ret  */ tick(s,UINT32_C(0x1b06a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b070): { /* push ebx */ tick(s,UINT32_C(0x1b070),1); push(s,s->r[3],32); }
case UINT32_C(0x1b071): { /* push ecx */ tick(s,UINT32_C(0x1b071),1); push(s,s->r[1],32); }
case UINT32_C(0x1b072): { /* push edx */ tick(s,UINT32_C(0x1b072),1); push(s,s->r[2],32); }
case UINT32_C(0x1b073): { /* push ebp */ tick(s,UINT32_C(0x1b073),1); push(s,s->r[5],32); }
case UINT32_C(0x1b074): { /* mov ebp, esp */ tick(s,UINT32_C(0x1b074),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1b076): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x1b076),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b078): { /* mov ecx, eax */ tick(s,UINT32_C(0x1b078),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x1b07a): { /* cmp dl, 0xd */ tick(s,UINT32_C(0x1b07a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b07d): { /* jne 0x1b0c8 */ tick(s,UINT32_C(0x1b07d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b0c8);return;} }
case UINT32_C(0x1b07f): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x1b07f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x1b082): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x1b082),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b084): { /* cmp bl, 0x1d */ tick(s,UINT32_C(0x1b084),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b087): { /* je 0x1b098 */ tick(s,UINT32_C(0x1b087),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b098);return;} }
case UINT32_C(0x1b089): { /* mov ecx, edx */ tick(s,UINT32_C(0x1b089),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x1b08b): { /* cmp bl, 0x1e */ tick(s,UINT32_C(0x1b08b),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b08e): { /* jne 0x1b0c8 */ tick(s,UINT32_C(0x1b08e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b0c8);return;} }
case UINT32_C(0x1b090): { /* mov edx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x1b090),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x1b093): { /* cmp byte ptr [edx], 0x1d */ tick(s,UINT32_C(0x1b093),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b096): { /* jne 0x1b0c8 */ tick(s,UINT32_C(0x1b096),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b0c8);return;} }
case UINT32_C(0x1b098): { /* mov ebx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x1b098),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x1b09b): { /* cmp byte ptr [ebx], 2 */ tick(s,UINT32_C(0x1b09b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b09e): { /* jne 0x1b0c8 */ tick(s,UINT32_C(0x1b09e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b0c8);return;} }
case UINT32_C(0x1b0a0): { /* test byte ptr [ebx + 1], 0x20 */ tick(s,UINT32_C(0x1b0a0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x1b0a4): { /* je 0x1b0c8 */ tick(s,UINT32_C(0x1b0a4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b0c8);return;} }
case UINT32_C(0x1b0a6): { /* cmp byte ptr [ebx + 3], 0xb */ tick(s,UINT32_C(0x1b0a6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b0aa): { /* jne 0x1b0c8 */ tick(s,UINT32_C(0x1b0aa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b0c8);return;} }
case UINT32_C(0x1b0ac): { /* mov ebx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x1b0ac),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x1b0af): { /* cmp word ptr [ebx], 1 */ tick(s,UINT32_C(0x1b0af),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x1b0b3): { /* jne 0x1b0c8 */ tick(s,UINT32_C(0x1b0b3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b0c8);return;} }
case UINT32_C(0x1b0b5): { /* test byte ptr [ebx + 8], 0x40 */ tick(s,UINT32_C(0x1b0b5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x1b0b9): { /* je 0x1b0c8 */ tick(s,UINT32_C(0x1b0b9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b0c8);return;} }
case UINT32_C(0x1b0bb): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x1b0bb),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x1b0be): { /* mov dword ptr [ecx + 8], edx */ tick(s,UINT32_C(0x1b0be),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),s->r[2],32); }
case UINT32_C(0x1b0c1): { /* call 0x39574 */ tick(s,UINT32_C(0x1b0c1),5); uint32_t target=UINT32_C(0x39574);push(s,UINT32_C(0x1b0c6),32);s->ip=target;return; }
case UINT32_C(0x1b0c6): { /* jmp 0x1b076 */ tick(s,UINT32_C(0x1b0c6),2); s->ip=UINT32_C(0x1b076);return; }
case UINT32_C(0x1b0c8): { /* pop ebp */ tick(s,UINT32_C(0x1b0c8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1b0c9): { /* pop edx */ tick(s,UINT32_C(0x1b0c9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1b0ca): { /* pop ecx */ tick(s,UINT32_C(0x1b0ca),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1b0cb): { /* pop ebx */ tick(s,UINT32_C(0x1b0cb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1b0cc): { /* ret  */ tick(s,UINT32_C(0x1b0cc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b0d0): { /* push edx */ tick(s,UINT32_C(0x1b0d0),1); push(s,s->r[2],32); }
case UINT32_C(0x1b0d1): { /* push ebp */ tick(s,UINT32_C(0x1b0d1),1); push(s,s->r[5],32); }
case UINT32_C(0x1b0d2): { /* mov ebp, esp */ tick(s,UINT32_C(0x1b0d2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1b0d4): { /* cmp byte ptr [eax], 0xc */ tick(s,UINT32_C(0x1b0d4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b0d7): { /* jne 0x1b103 */ tick(s,UINT32_C(0x1b0d7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b103);return;} }
case UINT32_C(0x1b0d9): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x1b0d9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x1b0dc): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x1b0dc),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b0df): { /* jne 0x1b103 */ tick(s,UINT32_C(0x1b0df),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b103);return;} }
case UINT32_C(0x1b0e1): { /* mov edx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x1b0e1),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x1b0e4): { /* test edx, edx */ tick(s,UINT32_C(0x1b0e4),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x1b0e6): { /* je 0x1b103 */ tick(s,UINT32_C(0x1b0e6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b103);return;} }
case UINT32_C(0x1b0e8): { /* mov eax, edx */ tick(s,UINT32_C(0x1b0e8),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1b0ea): { /* call 0x17df8 */ tick(s,UINT32_C(0x1b0ea),5); uint32_t target=UINT32_C(0x17df8);push(s,UINT32_C(0x1b0ef),32);s->ip=target;return; }
case UINT32_C(0x1b0ef): { /* cmp eax, 4 */ tick(s,UINT32_C(0x1b0ef),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b0f2): { /* jle 0x1b103 */ tick(s,UINT32_C(0x1b0f2),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1b103);return;} }
case UINT32_C(0x1b0f4): { /* cmp eax, 0x8000 */ tick(s,UINT32_C(0x1b0f4),5); uint32_t a=s->r[0],b=UINT32_C(0x8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b0f9): { /* jge 0x1b103 */ tick(s,UINT32_C(0x1b0f9),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1b103);return;} }
case UINT32_C(0x1b0fb): { /* mov eax, 1 */ tick(s,UINT32_C(0x1b0fb),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1b100): { /* pop ebp */ tick(s,UINT32_C(0x1b100),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1b101): { /* pop edx */ tick(s,UINT32_C(0x1b101),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1b102): { /* ret  */ tick(s,UINT32_C(0x1b102),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b103): { /* xor eax, eax */ tick(s,UINT32_C(0x1b103),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1b105): { /* pop ebp */ tick(s,UINT32_C(0x1b105),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1b106): { /* pop edx */ tick(s,UINT32_C(0x1b106),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1b107): { /* ret  */ tick(s,UINT32_C(0x1b107),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b108): { /* push ebp */ tick(s,UINT32_C(0x1b108),1); push(s,s->r[5],32); }
case UINT32_C(0x1b109): { /* mov ebp, esp */ tick(s,UINT32_C(0x1b109),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1b10b): { /* cmp edx, 1 */ tick(s,UINT32_C(0x1b10b),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b10e): { /* jb 0x1b12c */ tick(s,UINT32_C(0x1b10e),2); if((s->flags&CF)){s->ip=UINT32_C(0x1b12c);return;} }
case UINT32_C(0x1b110): { /* jbe 0x1b119 */ tick(s,UINT32_C(0x1b110),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1b119);return;} }
case UINT32_C(0x1b112): { /* cmp edx, 2 */ tick(s,UINT32_C(0x1b112),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b115): { /* je 0x1b128 */ tick(s,UINT32_C(0x1b115),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b128);return;} }
case UINT32_C(0x1b117): { /* pop ebp */ tick(s,UINT32_C(0x1b117),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1b118): { /* ret  */ tick(s,UINT32_C(0x1b118),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b119): { /* cmp byte ptr [0x6a5c4], 0 */ tick(s,UINT32_C(0x1b119),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c4))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b120): { /* jne 0x1b128 */ tick(s,UINT32_C(0x1b120),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b128);return;} }
case UINT32_C(0x1b122): { /* or byte ptr [eax + 0xb], 0x10 */ tick(s,UINT32_C(0x1b122),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),v,8); }
case UINT32_C(0x1b126): { /* pop ebp */ tick(s,UINT32_C(0x1b126),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1b127): { /* ret  */ tick(s,UINT32_C(0x1b127),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b128): { /* or byte ptr [eax + 0xb], 0x80 */ tick(s,UINT32_C(0x1b128),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x80),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),v,8); }
case UINT32_C(0x1b12c): { /* pop ebp */ tick(s,UINT32_C(0x1b12c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1b12d): { /* ret  */ tick(s,UINT32_C(0x1b12d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b130): { /* push esi */ tick(s,UINT32_C(0x1b130),1); push(s,s->r[6],32); }
case UINT32_C(0x1b131): { /* push edi */ tick(s,UINT32_C(0x1b131),1); push(s,s->r[7],32); }
case UINT32_C(0x1b132): { /* push ebp */ tick(s,UINT32_C(0x1b132),1); push(s,s->r[5],32); }
case UINT32_C(0x1b133): { /* mov ebp, esp */ tick(s,UINT32_C(0x1b133),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1b135): { /* sub esp, 0x30 */ tick(s,UINT32_C(0x1b135),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b138): { /* mov esi, eax */ tick(s,UINT32_C(0x1b138),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1b13a): { /* mov dword ptr [ebp - 0xc], edx */ tick(s,UINT32_C(0x1b13a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1b13d): { /* mov dword ptr [ebp - 0x14], ebx */ tick(s,UINT32_C(0x1b13d),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1b140): { /* mov edi, ecx */ tick(s,UINT32_C(0x1b140),2); s->r[7]=(s->r[1]); }
case UINT32_C(0x1b142): { /* test esi, esi */ tick(s,UINT32_C(0x1b142),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x1b144): { /* jne 0x1b14e */ tick(s,UINT32_C(0x1b144),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b14e);return;} }
case UINT32_C(0x1b146): { /* mov dword ptr [ebp - 0x1c], esi */ tick(s,UINT32_C(0x1b146),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1b149): { /* jmp 0x1c154 */ tick(s,UINT32_C(0x1b149),5); s->ip=UINT32_C(0x1c154);return; }
case UINT32_C(0x1b14e): { /* mov ah, byte ptr [esi] */ tick(s,UINT32_C(0x1b14e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1b150): { /* cmp ah, 7 */ tick(s,UINT32_C(0x1b150),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b153): { /* jbe 0x1b1d2 */ tick(s,UINT32_C(0x1b153),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1b1d2);return;} }
case UINT32_C(0x1b159): { /* cmp ah, 0xd */ tick(s,UINT32_C(0x1b159),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b15c): { /* jne 0x1b18b */ tick(s,UINT32_C(0x1b15c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b18b);return;} }
case UINT32_C(0x1b15e): { /* mov eax, esi */ tick(s,UINT32_C(0x1b15e),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1b160): { /* call 0x1b070 */ tick(s,UINT32_C(0x1b160),5); uint32_t target=UINT32_C(0x1b070);push(s,UINT32_C(0x1b165),32);s->ip=target;return; }
case UINT32_C(0x1b165): { /* mov edx, eax */ tick(s,UINT32_C(0x1b165),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1b167): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x1b167),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b169): { /* mov esi, eax */ tick(s,UINT32_C(0x1b169),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1b16b): { /* cmp bl, 2 */ tick(s,UINT32_C(0x1b16b),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b16e): { /* je 0x1bf99 */ tick(s,UINT32_C(0x1b16e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1bf99);return;} }
case UINT32_C(0x1b174): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1b174),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1b177): { /* cmp eax, dword ptr [0x694a4] */ tick(s,UINT32_C(0x1b177),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694a4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b17d): { /* jne 0x1b1d2 */ tick(s,UINT32_C(0x1b17d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b1d2);return;} }
case UINT32_C(0x1b17f): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x1b17f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x1b182): { /* cmp byte ptr [eax], 0x1d */ tick(s,UINT32_C(0x1b182),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b185): { /* jne 0x1b1d2 */ tick(s,UINT32_C(0x1b185),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b1d2);return;} }
case UINT32_C(0x1b187): { /* mov esi, eax */ tick(s,UINT32_C(0x1b187),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1b189): { /* jmp 0x1b1d2 */ tick(s,UINT32_C(0x1b189),2); s->ip=UINT32_C(0x1b1d2);return; }
case UINT32_C(0x1b18b): { /* cmp ah, 0x14 */ tick(s,UINT32_C(0x1b18b),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b18e): { /* je 0x1b1d2 */ tick(s,UINT32_C(0x1b18e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b1d2);return;} }
case UINT32_C(0x1b190): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1b190),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1b193): { /* cmp byte ptr [eax], 0xd */ tick(s,UINT32_C(0x1b193),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b196): { /* jne 0x1b1a0 */ tick(s,UINT32_C(0x1b196),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b1a0);return;} }
case UINT32_C(0x1b198): { /* call 0x1b070 */ tick(s,UINT32_C(0x1b198),5); uint32_t target=UINT32_C(0x1b070);push(s,UINT32_C(0x1b19d),32);s->ip=target;return; }
case UINT32_C(0x1b19d): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x1b19d),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x1b1a0): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1b1a0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1b1a3): { /* cmp byte ptr [eax], 0xdc */ tick(s,UINT32_C(0x1b1a3),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xdc),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b1a6): { /* jne 0x1b1ae */ tick(s,UINT32_C(0x1b1a6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b1ae);return;} }
case UINT32_C(0x1b1a8): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x1b1a8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x1b1ab): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x1b1ab),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x1b1ae): { /* mov dh, byte ptr [esi] */ tick(s,UINT32_C(0x1b1ae),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1b1b0): { /* cmp dh, 0xa0 */ tick(s,UINT32_C(0x1b1b0),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xa0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b1b3): { /* jae 0x1b1d2 */ tick(s,UINT32_C(0x1b1b3),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x1b1d2);return;} }
case UINT32_C(0x1b1b5): { /* xor eax, eax */ tick(s,UINT32_C(0x1b1b5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1b1b7): { /* mov al, dh */ tick(s,UINT32_C(0x1b1b7),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b1b9): { /* test byte ptr [eax + 0x6a3b8], 2 */ tick(s,UINT32_C(0x1b1b9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x1b1c0): { /* je 0x1b1d2 */ tick(s,UINT32_C(0x1b1c0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b1d2);return;} }
case UINT32_C(0x1b1c2): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x1b1c2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x1b1c5): { /* cmp byte ptr [eax], 0xd */ tick(s,UINT32_C(0x1b1c5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b1c8): { /* jne 0x1b1d2 */ tick(s,UINT32_C(0x1b1c8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b1d2);return;} }
case UINT32_C(0x1b1ca): { /* call 0x1b070 */ tick(s,UINT32_C(0x1b1ca),5); uint32_t target=UINT32_C(0x1b070);push(s,UINT32_C(0x1b1cf),32);s->ip=target;return; }
case UINT32_C(0x1b1cf): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x1b1cf),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x1b1d2): { /* cmp byte ptr [esi], 0xdc */ tick(s,UINT32_C(0x1b1d2),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0xdc),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b1d5): { /* jne 0x1b1da */ tick(s,UINT32_C(0x1b1d5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b1da);return;} }
case UINT32_C(0x1b1d7): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1b1d7),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1b1da): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1b1da),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1b1dd): { /* cmp eax, dword ptr [0x694ac] */ tick(s,UINT32_C(0x1b1dd),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694ac))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b1e3): { /* jne 0x1b20e */ tick(s,UINT32_C(0x1b1e3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b20e);return;} }
case UINT32_C(0x1b1e5): { /* mov ch, byte ptr [esi] */ tick(s,UINT32_C(0x1b1e5),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1b1e7): { /* cmp ch, 0x9f */ tick(s,UINT32_C(0x1b1e7),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x9f),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b1ea): { /* je 0x1b20e */ tick(s,UINT32_C(0x1b1ea),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b20e);return;} }
case UINT32_C(0x1b1ec): { /* cmp byte ptr [esi + 1], 0xc */ tick(s,UINT32_C(0x1b1ec),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b1f0): { /* je 0x1b1f7 */ tick(s,UINT32_C(0x1b1f0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b1f7);return;} }
case UINT32_C(0x1b1f2): { /* cmp ch, 0x75 */ tick(s,UINT32_C(0x1b1f2),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x75),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b1f5): { /* jne 0x1b20e */ tick(s,UINT32_C(0x1b1f5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b20e);return;} }
case UINT32_C(0x1b1f7): { /* mov eax, esi */ tick(s,UINT32_C(0x1b1f7),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1b1f9): { /* mov edx, edi */ tick(s,UINT32_C(0x1b1f9),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x1b1fb): { /* xor esi, esi */ tick(s,UINT32_C(0x1b1fb),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1b1fd): { /* call 0x22bec */ tick(s,UINT32_C(0x1b1fd),5); uint32_t target=UINT32_C(0x22bec);push(s,UINT32_C(0x1b202),32);s->ip=target;return; }
case UINT32_C(0x1b202): { /* mov dword ptr [ebp - 0x1c], esi */ tick(s,UINT32_C(0x1b202),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1b205): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x1b205),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x1b208): { /* mov esp, ebp */ tick(s,UINT32_C(0x1b208),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1b20a): { /* pop ebp */ tick(s,UINT32_C(0x1b20a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1b20b): { /* pop edi */ tick(s,UINT32_C(0x1b20b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1b20c): { /* pop esi */ tick(s,UINT32_C(0x1b20c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1b20d): { /* ret  */ tick(s,UINT32_C(0x1b20d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b20e): { /* cmp byte ptr [0x697de], 1 */ tick(s,UINT32_C(0x1b20e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697de))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b215): { /* jle 0x1b22a */ tick(s,UINT32_C(0x1b215),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1b22a);return;} }
case UINT32_C(0x1b217): { /* xor eax, eax */ tick(s,UINT32_C(0x1b217),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1b219): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x1b219),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b21b): { /* push eax */ tick(s,UINT32_C(0x1b21b),1); push(s,s->r[0],32); }
case UINT32_C(0x1b21c): { /* push esi */ tick(s,UINT32_C(0x1b21c),1); push(s,s->r[6],32); }
case UINT32_C(0x1b21d): { /* push 0x6402c */ tick(s,UINT32_C(0x1b21d),5); push(s,UINT32_C(0x6402c),32); }
case UINT32_C(0x1b222): { /* call 0x53b9b */ tick(s,UINT32_C(0x1b222),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x1b227),32);s->ip=target;return; }
case UINT32_C(0x1b227): { /* add esp, 0xc */ tick(s,UINT32_C(0x1b227),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b22a): { /* cmp byte ptr [0x697de], 0 */ tick(s,UINT32_C(0x1b22a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697de))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b231): { /* je 0x1b23e */ tick(s,UINT32_C(0x1b231),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b23e);return;} }
case UINT32_C(0x1b233): { /* mov eax, esi */ tick(s,UINT32_C(0x1b233),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1b235): { /* xor edx, edx */ tick(s,UINT32_C(0x1b235),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1b237): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1b237),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1b239): { /* call 0x3d890 */ tick(s,UINT32_C(0x1b239),5); uint32_t target=UINT32_C(0x3d890);push(s,UINT32_C(0x1b23e),32);s->ip=target;return; }
case UINT32_C(0x1b23e): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1b23e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1b241): { /* mov edx, dword ptr [0x694a8] */ tick(s,UINT32_C(0x1b241),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a8))),32)); }
case UINT32_C(0x1b247): { /* cmp eax, edx */ tick(s,UINT32_C(0x1b247),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x1b249): { /* jne 0x1b477 */ tick(s,UINT32_C(0x1b249),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b477);return;} }
case UINT32_C(0x1b24f): { /* xor eax, edx */ tick(s,UINT32_C(0x1b24f),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1b251): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x1b251),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b253): { /* mov bl, byte ptr [eax + 0x6a3b8] */ tick(s,UINT32_C(0x1b253),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b259): { /* test bl, 4 */ tick(s,UINT32_C(0x1b259),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x1b25c): { /* je 0x1b3a5 */ tick(s,UINT32_C(0x1b25c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1b3a5);return;} }
case UINT32_C(0x1b262): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x1b262),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x1b265): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x1b265),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b268): { /* jne 0x1b278 */ tick(s,UINT32_C(0x1b268),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b278);return;} }
case UINT32_C(0x1b26a): { /* cmp dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x1b26a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b26e): { /* jne 0x1b278 */ tick(s,UINT32_C(0x1b26e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b278);return;} }
case UINT32_C(0x1b270): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1b270),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1b273): { /* cmp byte ptr [eax], 0x14 */ tick(s,UINT32_C(0x1b273),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b276): { /* jne 0x1b2c0 */ tick(s,UINT32_C(0x1b276),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b2c0);return;} }
case UINT32_C(0x1b278): { /* mov ch, byte ptr [esi] */ tick(s,UINT32_C(0x1b278),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1b27a): { /* cmp ch, 0x88 */ tick(s,UINT32_C(0x1b27a),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x88),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b27d): { /* je 0x1b288 */ tick(s,UINT32_C(0x1b27d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b288);return;} }
case UINT32_C(0x1b27f): { /* cmp ch, 0x89 */ tick(s,UINT32_C(0x1b27f),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x89),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b282): { /* jne 0x1b35b */ tick(s,UINT32_C(0x1b282),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b35b);return;} }
case UINT32_C(0x1b288): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1b288),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1b28b): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x1b28b),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b28d): { /* cmp dl, 0xd */ tick(s,UINT32_C(0x1b28d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b290): { /* jbe 0x1b2a7 */ tick(s,UINT32_C(0x1b290),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1b2a7);return;} }
case UINT32_C(0x1b292): { /* cmp dl, 0x5f */ tick(s,UINT32_C(0x1b292),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b295): { /* jne 0x1b35b */ tick(s,UINT32_C(0x1b295),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b35b);return;} }
case UINT32_C(0x1b29b): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x1b29b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x1b29e): { /* cmp byte ptr [eax], 0xd */ tick(s,UINT32_C(0x1b29e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b2a1): { /* ja 0x1b35b */ tick(s,UINT32_C(0x1b2a1),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1b35b);return;} }
case UINT32_C(0x1b2a7): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x1b2a7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x1b2aa): { /* cmp byte ptr [eax], 6 */ tick(s,UINT32_C(0x1b2aa),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b2ad): { /* jne 0x1b35b */ tick(s,UINT32_C(0x1b2ad),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b35b);return;} }
case UINT32_C(0x1b2b3): { /* call 0x3b20c */ tick(s,UINT32_C(0x1b2b3),5); uint32_t target=UINT32_C(0x3b20c);push(s,UINT32_C(0x1b2b8),32);s->ip=target;return; }
case UINT32_C(0x1b2b8): { /* test eax, eax */ tick(s,UINT32_C(0x1b2b8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1b2ba): { /* je 0x1b35b */ tick(s,UINT32_C(0x1b2ba),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1b35b);return;} }
case UINT32_C(0x1b2c0): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1b2c0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1b2c3): { /* test eax, eax */ tick(s,UINT32_C(0x1b2c3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1b2c5): { /* je 0x1b477 */ tick(s,UINT32_C(0x1b2c5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1b477);return;} }
case UINT32_C(0x1b2cb): { /* xor edx, edx */ tick(s,UINT32_C(0x1b2cb),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1b2cd): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x1b2cd),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b2cf): { /* cmp edx, 7 */ tick(s,UINT32_C(0x1b2cf),3); uint32_t a=s->r[2],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b2d2): { /* setg bl */ tick(s,UINT32_C(0x1b2d2),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF))))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b2d5): { /* and ebx, 0xff */ tick(s,UINT32_C(0x1b2d5),6); uint32_t a=s->r[3],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1b2db): { /* je 0x1b2fe */ tick(s,UINT32_C(0x1b2db),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b2fe);return;} }
case UINT32_C(0x1b2dd): { /* cmp edx, 0x20 */ tick(s,UINT32_C(0x1b2dd),3); uint32_t a=s->r[2],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b2e0): { /* jne 0x1b2fe */ tick(s,UINT32_C(0x1b2e0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b2fe);return;} }
case UINT32_C(0x1b2e2): { /* test byte ptr [edx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x1b2e2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x1b2e9): { /* je 0x1b2fe */ tick(s,UINT32_C(0x1b2e9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b2fe);return;} }
case UINT32_C(0x1b2eb): { /* mov ebx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x1b2eb),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x1b2ee): { /* mov ch, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x1b2ee),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1b2f1): { /* cmp ch, 5 */ tick(s,UINT32_C(0x1b2f1),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b2f4): { /* jne 0x1b2fe */ tick(s,UINT32_C(0x1b2f4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b2fe);return;} }
case UINT32_C(0x1b2f6): { /* mov ebx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x1b2f6),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x1b2f9): { /* cmp ch, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x1b2f9),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b2fc): { /* je 0x1b305 */ tick(s,UINT32_C(0x1b2fc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b305);return;} }
case UINT32_C(0x1b2fe): { /* mov ebx, 1 */ tick(s,UINT32_C(0x1b2fe),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x1b303): { /* jmp 0x1b307 */ tick(s,UINT32_C(0x1b303),2); s->ip=UINT32_C(0x1b307);return; }
case UINT32_C(0x1b305): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1b305),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1b307): { /* test ebx, ebx */ tick(s,UINT32_C(0x1b307),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1b309): { /* je 0x1b477 */ tick(s,UINT32_C(0x1b309),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1b477);return;} }
case UINT32_C(0x1b30f): { /* cmp byte ptr [0x69998], 0 */ tick(s,UINT32_C(0x1b30f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69998))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b316): { /* je 0x1b347 */ tick(s,UINT32_C(0x1b316),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b347);return;} }
case UINT32_C(0x1b318): { /* cmp edx, 0x1d */ tick(s,UINT32_C(0x1b318),3); uint32_t a=s->r[2],b=UINT32_C(0x1d),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b31b): { /* jne 0x1b336 */ tick(s,UINT32_C(0x1b31b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b336);return;} }
case UINT32_C(0x1b31d): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x1b31d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x1b320): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x1b320),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b322): { /* and eax, 0xff */ tick(s,UINT32_C(0x1b322),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1b327): { /* cmp eax, 0x49 */ tick(s,UINT32_C(0x1b327),3); uint32_t a=s->r[0],b=UINT32_C(0x49),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b32a): { /* je 0x1b33d */ tick(s,UINT32_C(0x1b32a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b33d);return;} }
case UINT32_C(0x1b32c): { /* cmp eax, 0x50 */ tick(s,UINT32_C(0x1b32c),3); uint32_t a=s->r[0],b=UINT32_C(0x50),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b32f): { /* je 0x1b33d */ tick(s,UINT32_C(0x1b32f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b33d);return;} }
case UINT32_C(0x1b331): { /* cmp eax, 0x51 */ tick(s,UINT32_C(0x1b331),3); uint32_t a=s->r[0],b=UINT32_C(0x51),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b334): { /* je 0x1b33d */ tick(s,UINT32_C(0x1b334),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b33d);return;} }
case UINT32_C(0x1b336): { /* mov eax, 1 */ tick(s,UINT32_C(0x1b336),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1b33b): { /* jmp 0x1b33f */ tick(s,UINT32_C(0x1b33b),2); s->ip=UINT32_C(0x1b33f);return; }
case UINT32_C(0x1b33d): { /* xor eax, eax */ tick(s,UINT32_C(0x1b33d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1b33f): { /* test eax, eax */ tick(s,UINT32_C(0x1b33f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1b341): { /* je 0x1b477 */ tick(s,UINT32_C(0x1b341),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1b477);return;} }
case UINT32_C(0x1b347): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1b347),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1b34a): { /* cmp byte ptr [esi], 0x5f */ tick(s,UINT32_C(0x1b34a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b34d): { /* jne 0x1b477 */ tick(s,UINT32_C(0x1b34d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b477);return;} }
case UINT32_C(0x1b353): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1b353),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1b356): { /* jmp 0x1b477 */ tick(s,UINT32_C(0x1b356),5); s->ip=UINT32_C(0x1b477);return; }
case UINT32_C(0x1b35b): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1b35b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1b35e): { /* xor edx, edx */ tick(s,UINT32_C(0x1b35e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1b360): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x1b360),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b362): { /* test byte ptr [edx + 0x6a3b8], 0x10 */ tick(s,UINT32_C(0x1b362),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[2])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x1b369): { /* je 0x1b477 */ tick(s,UINT32_C(0x1b369),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1b477);return;} }
case UINT32_C(0x1b36f): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x1b36f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x1b372): { /* mov bh, byte ptr [edx] */ tick(s,UINT32_C(0x1b372),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1b374): { /* mov dword ptr [ebp - 0x28], edx */ tick(s,UINT32_C(0x1b374),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1b377): { /* cmp bh, 2 */ tick(s,UINT32_C(0x1b377),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b37a): { /* jne 0x1b477 */ tick(s,UINT32_C(0x1b37a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b477);return;} }
case UINT32_C(0x1b380): { /* cmp byte ptr [edx + 3], 0xe */ tick(s,UINT32_C(0x1b380),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b384): { /* jne 0x1b477 */ tick(s,UINT32_C(0x1b384),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b477);return;} }
case UINT32_C(0x1b38a): { /* mov ebx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x1b38a),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x1b38d): { /* mov edx, dword ptr [0x694a4] */ tick(s,UINT32_C(0x1b38d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a4))),32)); }
case UINT32_C(0x1b393): { /* mov ecx, edi */ tick(s,UINT32_C(0x1b393),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x1b395): { /* call 0x1b130 */ tick(s,UINT32_C(0x1b395),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x1b39a),32);s->ip=target;return; }
case UINT32_C(0x1b39a): { /* mov eax, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x1b39a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x1b39d): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x1b39d),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x1b3a0): { /* jmp 0x1b477 */ tick(s,UINT32_C(0x1b3a0),5); s->ip=UINT32_C(0x1b477);return; }
case UINT32_C(0x1b3a5): { /* test bl, 8 */ tick(s,UINT32_C(0x1b3a5),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x1b3a8): { /* je 0x1b3d7 */ tick(s,UINT32_C(0x1b3a8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b3d7);return;} }
case UINT32_C(0x1b3aa): { /* cmp al, 0x4c */ tick(s,UINT32_C(0x1b3aa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b3ac): { /* je 0x1b3b2 */ tick(s,UINT32_C(0x1b3ac),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b3b2);return;} }
case UINT32_C(0x1b3ae): { /* cmp al, 0x51 */ tick(s,UINT32_C(0x1b3ae),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x51),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b3b0): { /* jne 0x1b3b5 */ tick(s,UINT32_C(0x1b3b0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b3b5);return;} }
case UINT32_C(0x1b3b2): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1b3b2),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1b3b5): { /* mov dl, byte ptr [esi] */ tick(s,UINT32_C(0x1b3b5),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b3b7): { /* cmp dl, 0x4b */ tick(s,UINT32_C(0x1b3b7),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4b),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b3ba): { /* je 0x1b3cf */ tick(s,UINT32_C(0x1b3ba),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b3cf);return;} }
case UINT32_C(0x1b3bc): { /* cmp dl, 0x50 */ tick(s,UINT32_C(0x1b3bc),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b3bf): { /* je 0x1b3cf */ tick(s,UINT32_C(0x1b3bf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b3cf);return;} }
case UINT32_C(0x1b3c1): { /* cmp dl, 0x48 */ tick(s,UINT32_C(0x1b3c1),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x48),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b3c4): { /* je 0x1b3cf */ tick(s,UINT32_C(0x1b3c4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b3cf);return;} }
case UINT32_C(0x1b3c6): { /* cmp dl, 0x49 */ tick(s,UINT32_C(0x1b3c6),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x49),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b3c9): { /* jne 0x1b477 */ tick(s,UINT32_C(0x1b3c9),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b477);return;} }
case UINT32_C(0x1b3cf): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1b3cf),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1b3d2): { /* jmp 0x1b477 */ tick(s,UINT32_C(0x1b3d2),5); s->ip=UINT32_C(0x1b477);return; }
case UINT32_C(0x1b3d7): { /* cmp al, 0x2e */ tick(s,UINT32_C(0x1b3d7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b3d9): { /* jne 0x1b41a */ tick(s,UINT32_C(0x1b3d9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b41a);return;} }
case UINT32_C(0x1b3db): { /* mov eax, esi */ tick(s,UINT32_C(0x1b3db),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1b3dd): { /* call 0x1840c */ tick(s,UINT32_C(0x1b3dd),5); uint32_t target=UINT32_C(0x1840c);push(s,UINT32_C(0x1b3e2),32);s->ip=target;return; }
case UINT32_C(0x1b3e2): { /* cmp eax, 2 */ tick(s,UINT32_C(0x1b3e2),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b3e5): { /* je 0x1b41a */ tick(s,UINT32_C(0x1b3e5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b41a);return;} }
case UINT32_C(0x1b3e7): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x1b3e7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x1b3ea): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x1b3ea),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b3ed): { /* jne 0x1b41a */ tick(s,UINT32_C(0x1b3ed),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b41a);return;} }
case UINT32_C(0x1b3ef): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x1b3ef),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x1b3f2): { /* xor edx, edx */ tick(s,UINT32_C(0x1b3f2),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1b3f4): { /* cmp eax, 1 */ tick(s,UINT32_C(0x1b3f4),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b3f7): { /* je 0x1b408 */ tick(s,UINT32_C(0x1b3f7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b408);return;} }
case UINT32_C(0x1b3f9): { /* call 0x3b274 */ tick(s,UINT32_C(0x1b3f9),5); uint32_t target=UINT32_C(0x3b274);push(s,UINT32_C(0x1b3fe),32);s->ip=target;return; }
case UINT32_C(0x1b3fe): { /* mov edx, eax */ tick(s,UINT32_C(0x1b3fe),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1b400): { /* test eax, eax */ tick(s,UINT32_C(0x1b400),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1b402): { /* je 0x1b477 */ tick(s,UINT32_C(0x1b402),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1b477);return;} }
case UINT32_C(0x1b408): { /* mov eax, 4 */ tick(s,UINT32_C(0x1b408),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x1b40d): { /* mov byte ptr [esi], 0x3a */ tick(s,UINT32_C(0x1b40d),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x3a),8); }
case UINT32_C(0x1b410): { /* call 0x182e0 */ tick(s,UINT32_C(0x1b410),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x1b415),32);s->ip=target;return; }
case UINT32_C(0x1b415): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x1b415),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x1b418): { /* jmp 0x1b477 */ tick(s,UINT32_C(0x1b418),2); s->ip=UINT32_C(0x1b477);return; }
case UINT32_C(0x1b41a): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x1b41a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b41d): { /* cmp al, 9 */ tick(s,UINT32_C(0x1b41d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b41f): { /* je 0x1b425 */ tick(s,UINT32_C(0x1b41f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b425);return;} }
case UINT32_C(0x1b421): { /* cmp al, 8 */ tick(s,UINT32_C(0x1b421),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b423): { /* jne 0x1b451 */ tick(s,UINT32_C(0x1b423),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b451);return;} }
case UINT32_C(0x1b425): { /* mov dl, byte ptr [esi] */ tick(s,UINT32_C(0x1b425),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b427): { /* cmp dl, 0xd */ tick(s,UINT32_C(0x1b427),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b42a): { /* jbe 0x1b451 */ tick(s,UINT32_C(0x1b42a),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1b451);return;} }
case UINT32_C(0x1b42c): { /* cmp dl, 0x7e */ tick(s,UINT32_C(0x1b42c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7e),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b42f): { /* je 0x1b451 */ tick(s,UINT32_C(0x1b42f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b451);return;} }
case UINT32_C(0x1b431): { /* xor eax, eax */ tick(s,UINT32_C(0x1b431),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1b433): { /* mov al, dl */ tick(s,UINT32_C(0x1b433),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b435): { /* test byte ptr [eax + 0x6a3b8], 0x80 */ tick(s,UINT32_C(0x1b435),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x1b43c): { /* jne 0x1b451 */ tick(s,UINT32_C(0x1b43c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b451);return;} }
case UINT32_C(0x1b43e): { /* mov eax, 0x89 */ tick(s,UINT32_C(0x1b43e),5); s->r[0]=(UINT32_C(0x89)); }
case UINT32_C(0x1b443): { /* mov edx, 4 */ tick(s,UINT32_C(0x1b443),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x1b448): { /* mov ecx, 0x69d78 */ tick(s,UINT32_C(0x1b448),5); s->r[1]=(UINT32_C(0x69d78)); }
case UINT32_C(0x1b44d): { /* mov ebx, esi */ tick(s,UINT32_C(0x1b44d),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x1b44f): { /* jmp 0x1b470 */ tick(s,UINT32_C(0x1b44f),2); s->ip=UINT32_C(0x1b470);return; }
case UINT32_C(0x1b451): { /* cmp byte ptr [esi], 0x14 */ tick(s,UINT32_C(0x1b451),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b454): { /* jne 0x1b477 */ tick(s,UINT32_C(0x1b454),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b477);return;} }
case UINT32_C(0x1b456): { /* mov eax, 4 */ tick(s,UINT32_C(0x1b456),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x1b45b): { /* xor edx, edx */ tick(s,UINT32_C(0x1b45b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1b45d): { /* call 0x182e0 */ tick(s,UINT32_C(0x1b45d),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x1b462),32);s->ip=target;return; }
case UINT32_C(0x1b462): { /* mov ebx, esi */ tick(s,UINT32_C(0x1b462),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x1b464): { /* mov edx, 4 */ tick(s,UINT32_C(0x1b464),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x1b469): { /* mov ecx, eax */ tick(s,UINT32_C(0x1b469),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x1b46b): { /* mov eax, 0x3d */ tick(s,UINT32_C(0x1b46b),5); s->r[0]=(UINT32_C(0x3d)); }
case UINT32_C(0x1b470): { /* call 0x18228 */ tick(s,UINT32_C(0x1b470),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x1b475),32);s->ip=target;return; }
case UINT32_C(0x1b475): { /* mov esi, eax */ tick(s,UINT32_C(0x1b475),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1b477): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1b477),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1b47a): { /* cmp eax, dword ptr [0x694a4] */ tick(s,UINT32_C(0x1b47a),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694a4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b480): { /* jne 0x1b4cd */ tick(s,UINT32_C(0x1b480),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b4cd);return;} }
case UINT32_C(0x1b482): { /* cmp byte ptr [esi], 0x7f */ tick(s,UINT32_C(0x1b482),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x7f),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b485): { /* jne 0x1b4b8 */ tick(s,UINT32_C(0x1b485),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b4b8);return;} }
case UINT32_C(0x1b487): { /* mov ch, byte ptr [esi + 1] */ tick(s,UINT32_C(0x1b487),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1b48a): { /* cmp ch, 8 */ tick(s,UINT32_C(0x1b48a),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b48d): { /* jne 0x1b4b8 */ tick(s,UINT32_C(0x1b48d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b4b8);return;} }
case UINT32_C(0x1b48f): { /* mov edx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1b48f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1b492): { /* cmp byte ptr [edx], 0xd */ tick(s,UINT32_C(0x1b492),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b495): { /* jne 0x1b4b8 */ tick(s,UINT32_C(0x1b495),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b4b8);return;} }
case UINT32_C(0x1b497): { /* cmp ch, byte ptr [edx + 1] */ tick(s,UINT32_C(0x1b497),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b49a): { /* jne 0x1b4b8 */ tick(s,UINT32_C(0x1b49a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b4b8);return;} }
case UINT32_C(0x1b49c): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x1b49c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x1b49f): { /* cmp byte ptr [eax], 0xd */ tick(s,UINT32_C(0x1b49f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b4a2): { /* jne 0x1b4b8 */ tick(s,UINT32_C(0x1b4a2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b4b8);return;} }
case UINT32_C(0x1b4a4): { /* cmp ch, byte ptr [eax + 1] */ tick(s,UINT32_C(0x1b4a4),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b4a7): { /* jne 0x1b4b8 */ tick(s,UINT32_C(0x1b4a7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b4b8);return;} }
case UINT32_C(0x1b4a9): { /* mov byte ptr [esi], 0x1d */ tick(s,UINT32_C(0x1b4a9),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x1d),8); }
case UINT32_C(0x1b4ac): { /* mov byte ptr [esi + 1], 4 */ tick(s,UINT32_C(0x1b4ac),4); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),UINT32_C(0x4),8); }
case UINT32_C(0x1b4b0): { /* mov byte ptr [edx + 1], 4 */ tick(s,UINT32_C(0x1b4b0),4); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),UINT32_C(0x4),8); }
case UINT32_C(0x1b4b4): { /* mov byte ptr [eax + 1], 4 */ tick(s,UINT32_C(0x1b4b4),4); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),UINT32_C(0x4),8); }
case UINT32_C(0x1b4b8): { /* test byte ptr [esi + 1], 0xc0 */ tick(s,UINT32_C(0x1b4b8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x1b4bc): { /* je 0x1b4cd */ tick(s,UINT32_C(0x1b4bc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b4cd);return;} }
case UINT32_C(0x1b4be): { /* mov ch, byte ptr [esi] */ tick(s,UINT32_C(0x1b4be),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1b4c0): { /* cmp ch, 0x96 */ tick(s,UINT32_C(0x1b4c0),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x96),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b4c3): { /* je 0x1b4ca */ tick(s,UINT32_C(0x1b4c3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b4ca);return;} }
case UINT32_C(0x1b4c5): { /* cmp ch, 0x97 */ tick(s,UINT32_C(0x1b4c5),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x97),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b4c8): { /* jne 0x1b4cd */ tick(s,UINT32_C(0x1b4c8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b4cd);return;} }
case UINT32_C(0x1b4ca): { /* sub byte ptr [esi], 2 */ tick(s,UINT32_C(0x1b4ca),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,8); }
case UINT32_C(0x1b4cd): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x1b4cd),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b4cf): { /* cmp al, 0x81 */ tick(s,UINT32_C(0x1b4cf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x81),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b4d1): { /* jb 0x1b522 */ tick(s,UINT32_C(0x1b4d1),2); if((s->flags&CF)){s->ip=UINT32_C(0x1b522);return;} }
case UINT32_C(0x1b4d3): { /* jbe 0x1ba33 */ tick(s,UINT32_C(0x1b4d3),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1ba33);return;} }
case UINT32_C(0x1b4d9): { /* cmp al, 0x87 */ tick(s,UINT32_C(0x1b4d9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x87),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b4db): { /* jb 0x1b507 */ tick(s,UINT32_C(0x1b4db),2); if((s->flags&CF)){s->ip=UINT32_C(0x1b507);return;} }
case UINT32_C(0x1b4dd): { /* jbe 0x1ba33 */ tick(s,UINT32_C(0x1b4dd),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1ba33);return;} }
case UINT32_C(0x1b4e3): { /* cmp al, 0xa0 */ tick(s,UINT32_C(0x1b4e3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b4e5): { /* jb 0x1b4fa */ tick(s,UINT32_C(0x1b4e5),2); if((s->flags&CF)){s->ip=UINT32_C(0x1b4fa);return;} }
case UINT32_C(0x1b4e7): { /* jbe 0x1bba5 */ tick(s,UINT32_C(0x1b4e7),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1bba5);return;} }
case UINT32_C(0x1b4ed): { /* cmp al, 0xa8 */ tick(s,UINT32_C(0x1b4ed),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b4ef): { /* je 0x1b6ff */ tick(s,UINT32_C(0x1b4ef),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1b6ff);return;} }
case UINT32_C(0x1b4f5): { /* jmp 0x1ba68 */ tick(s,UINT32_C(0x1b4f5),5); s->ip=UINT32_C(0x1ba68);return; }
case UINT32_C(0x1b4fa): { /* cmp al, 0x9f */ tick(s,UINT32_C(0x1b4fa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9f),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b4fc): { /* je 0x1b967 */ tick(s,UINT32_C(0x1b4fc),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1b967);return;} }
case UINT32_C(0x1b502): { /* jmp 0x1ba68 */ tick(s,UINT32_C(0x1b502),5); s->ip=UINT32_C(0x1ba68);return; }
case UINT32_C(0x1b507): { /* cmp al, 0x83 */ tick(s,UINT32_C(0x1b507),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x83),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b509): { /* jb 0x1ba68 */ tick(s,UINT32_C(0x1b509),6); if((s->flags&CF)){s->ip=UINT32_C(0x1ba68);return;} }
case UINT32_C(0x1b50f): { /* jbe 0x1ba33 */ tick(s,UINT32_C(0x1b50f),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1ba33);return;} }
case UINT32_C(0x1b515): { /* cmp al, 0x85 */ tick(s,UINT32_C(0x1b515),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x85),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b517): { /* je 0x1ba33 */ tick(s,UINT32_C(0x1b517),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1ba33);return;} }
case UINT32_C(0x1b51d): { /* jmp 0x1ba68 */ tick(s,UINT32_C(0x1b51d),5); s->ip=UINT32_C(0x1ba68);return; }
case UINT32_C(0x1b522): { /* cmp al, 0x1e */ tick(s,UINT32_C(0x1b522),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b524): { /* jb 0x1b543 */ tick(s,UINT32_C(0x1b524),2); if((s->flags&CF)){s->ip=UINT32_C(0x1b543);return;} }
case UINT32_C(0x1b526): { /* jbe 0x1bb6b */ tick(s,UINT32_C(0x1b526),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1bb6b);return;} }
case UINT32_C(0x1b52c): { /* cmp al, 0x76 */ tick(s,UINT32_C(0x1b52c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x76),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b52e): { /* jb 0x1ba68 */ tick(s,UINT32_C(0x1b52e),6); if((s->flags&CF)){s->ip=UINT32_C(0x1ba68);return;} }
case UINT32_C(0x1b534): { /* jbe 0x1b55e */ tick(s,UINT32_C(0x1b534),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1b55e);return;} }
case UINT32_C(0x1b536): { /* cmp al, 0x7f */ tick(s,UINT32_C(0x1b536),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7f),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b538): { /* je 0x1baa4 */ tick(s,UINT32_C(0x1b538),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1baa4);return;} }
case UINT32_C(0x1b53e): { /* jmp 0x1ba68 */ tick(s,UINT32_C(0x1b53e),5); s->ip=UINT32_C(0x1ba68);return; }
case UINT32_C(0x1b543): { /* cmp al, 0x14 */ tick(s,UINT32_C(0x1b543),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b545): { /* jb 0x1ba68 */ tick(s,UINT32_C(0x1b545),6); if((s->flags&CF)){s->ip=UINT32_C(0x1ba68);return;} }
case UINT32_C(0x1b54b): { /* jbe 0x1b9b8 */ tick(s,UINT32_C(0x1b54b),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1b9b8);return;} }
case UINT32_C(0x1b551): { /* cmp al, 0x1d */ tick(s,UINT32_C(0x1b551),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b553): { /* je 0x1baf4 */ tick(s,UINT32_C(0x1b553),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1baf4);return;} }
case UINT32_C(0x1b559): { /* jmp 0x1ba68 */ tick(s,UINT32_C(0x1b559),5); s->ip=UINT32_C(0x1ba68);return; }
case UINT32_C(0x1b55e): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1b55e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1b561): { /* call 0x21d90 */ tick(s,UINT32_C(0x1b561),5); uint32_t target=UINT32_C(0x21d90);push(s,UINT32_C(0x1b566),32);s->ip=target;return; }
case UINT32_C(0x1b566): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x1b566),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x1b569): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x1b569),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x1b56c): { /* cmp byte ptr [eax], 0xd */ tick(s,UINT32_C(0x1b56c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b56f): { /* sete al */ tick(s,UINT32_C(0x1b56f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b572): { /* mov dl, al */ tick(s,UINT32_C(0x1b572),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b574): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x1b574),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x1b577): { /* call 0x21d90 */ tick(s,UINT32_C(0x1b577),5); uint32_t target=UINT32_C(0x21d90);push(s,UINT32_C(0x1b57c),32);s->ip=target;return; }
case UINT32_C(0x1b57c): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x1b57c),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x1b57f): { /* cmp byte ptr [eax], 0xc */ tick(s,UINT32_C(0x1b57f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b582): { /* jne 0x1b592 */ tick(s,UINT32_C(0x1b582),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b592);return;} }
case UINT32_C(0x1b584): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x1b584),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x1b587): { /* cmp byte ptr [eax], 0xd */ tick(s,UINT32_C(0x1b587),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b58a): { /* jne 0x1b592 */ tick(s,UINT32_C(0x1b58a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b592);return;} }
case UINT32_C(0x1b58c): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x1b58c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x1b58f): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x1b58f),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x1b592): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x1b592),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x1b595): { /* cmp byte ptr [eax], 0xa0 */ tick(s,UINT32_C(0x1b595),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xa0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b598): { /* jne 0x1ba68 */ tick(s,UINT32_C(0x1b598),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ba68);return;} }
case UINT32_C(0x1b59e): { /* test dl, dl */ tick(s,UINT32_C(0x1b59e),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1b5a0): { /* jne 0x1ba68 */ tick(s,UINT32_C(0x1b5a0),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ba68);return;} }
case UINT32_C(0x1b5a6): { /* cmp byte ptr [0x699ad], 0 */ tick(s,UINT32_C(0x1b5a6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x699ad))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b5ad): { /* jne 0x1b5c3 */ tick(s,UINT32_C(0x1b5ad),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b5c3);return;} }
case UINT32_C(0x1b5af): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1b5af),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1b5b2): { /* cmp byte ptr [eax], 7 */ tick(s,UINT32_C(0x1b5b2),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b5b5): { /* jbe 0x1b5c3 */ tick(s,UINT32_C(0x1b5b5),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1b5c3);return;} }
case UINT32_C(0x1b5b7): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x1b5b7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x1b5ba): { /* cmp byte ptr [eax], 7 */ tick(s,UINT32_C(0x1b5ba),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b5bd): { /* ja 0x1ba68 */ tick(s,UINT32_C(0x1b5bd),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1ba68);return;} }
case UINT32_C(0x1b5c3): { /* mov dword ptr [ebp - 0x18], esi */ tick(s,UINT32_C(0x1b5c3),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1b5c6): { /* mov esi, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x1b5c6),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x1b5c9): { /* xor eax, eax */ tick(s,UINT32_C(0x1b5c9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1b5cb): { /* mov esi, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x1b5cb),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x1b5ce): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x1b5ce),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1b5d1): { /* test esi, esi */ tick(s,UINT32_C(0x1b5d1),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x1b5d3): { /* je 0x1b63f */ tick(s,UINT32_C(0x1b5d3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b63f);return;} }
case UINT32_C(0x1b5d5): { /* mov dh, 1 */ tick(s,UINT32_C(0x1b5d5),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1b5d7): { /* mov dl, byte ptr [0x69d91] */ tick(s,UINT32_C(0x1b5d7),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69d91))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b5dd): { /* mov byte ptr [0x69d91], dh */ tick(s,UINT32_C(0x1b5dd),6); wr(s,(sb(s,3)+(UINT32_C(0x69d91))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1b5e3): { /* call 0x21564 */ tick(s,UINT32_C(0x1b5e3),5); uint32_t target=UINT32_C(0x21564);push(s,UINT32_C(0x1b5e8),32);s->ip=target;return; }
case UINT32_C(0x1b5e8): { /* cmp byte ptr [esi], 0x98 */ tick(s,UINT32_C(0x1b5e8),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x98),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b5eb): { /* jne 0x1b616 */ tick(s,UINT32_C(0x1b5eb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b616);return;} }
case UINT32_C(0x1b5ed): { /* mov bh, 1 */ tick(s,UINT32_C(0x1b5ed),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1b5ef): { /* mov dh, byte ptr [0x69d90] */ tick(s,UINT32_C(0x1b5ef),6); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69d90))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1b5f5): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x1b5f5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x1b5f8): { /* mov byte ptr [0x69d90], bh */ tick(s,UINT32_C(0x1b5f8),6); wr(s,(sb(s,3)+(UINT32_C(0x69d90))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1b5fe): { /* call 0x21564 */ tick(s,UINT32_C(0x1b5fe),5); uint32_t target=UINT32_C(0x21564);push(s,UINT32_C(0x1b603),32);s->ip=target;return; }
case UINT32_C(0x1b603): { /* mov ebx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x1b603),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x1b606): { /* mov byte ptr [0x69d90], dh */ tick(s,UINT32_C(0x1b606),6); wr(s,(sb(s,3)+(UINT32_C(0x69d90))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1b60c): { /* add ebx, eax */ tick(s,UINT32_C(0x1b60c),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1b60e): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1b60e),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1b611): { /* mov dword ptr [ebp - 0x10], ebx */ tick(s,UINT32_C(0x1b611),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1b614): { /* jmp 0x1b5e8 */ tick(s,UINT32_C(0x1b614),2); s->ip=UINT32_C(0x1b5e8);return; }
case UINT32_C(0x1b616): { /* mov cl, 1 */ tick(s,UINT32_C(0x1b616),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b618): { /* mov dh, byte ptr [0x69d90] */ tick(s,UINT32_C(0x1b618),6); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69d90))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1b61e): { /* mov eax, esi */ tick(s,UINT32_C(0x1b61e),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1b620): { /* mov byte ptr [0x69d90], cl */ tick(s,UINT32_C(0x1b620),6); wr(s,(sb(s,3)+(UINT32_C(0x69d90))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1b626): { /* call 0x21564 */ tick(s,UINT32_C(0x1b626),5); uint32_t target=UINT32_C(0x21564);push(s,UINT32_C(0x1b62b),32);s->ip=target;return; }
case UINT32_C(0x1b62b): { /* mov ecx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x1b62b),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x1b62e): { /* mov byte ptr [0x69d90], dh */ tick(s,UINT32_C(0x1b62e),6); wr(s,(sb(s,3)+(UINT32_C(0x69d90))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1b634): { /* add ecx, eax */ tick(s,UINT32_C(0x1b634),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1b636): { /* mov byte ptr [0x69d91], dl */ tick(s,UINT32_C(0x1b636),6); wr(s,(sb(s,3)+(UINT32_C(0x69d91))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1b63c): { /* mov dword ptr [ebp - 0x10], ecx */ tick(s,UINT32_C(0x1b63c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1b63f): { /* mov esi, 1 */ tick(s,UINT32_C(0x1b63f),5); s->r[6]=(UINT32_C(0x1)); }
case UINT32_C(0x1b644): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x1b644),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x1b647): { /* mov ebx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x1b647),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x1b64a): { /* mov edx, dword ptr [0x694ac] */ tick(s,UINT32_C(0x1b64a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694ac))),32)); }
case UINT32_C(0x1b650): { /* mov ecx, edi */ tick(s,UINT32_C(0x1b650),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x1b652): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x1b652),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x1b655): { /* add ebx, 4 */ tick(s,UINT32_C(0x1b655),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1b658): { /* mov dword ptr [ebp - 0x20], eax */ tick(s,UINT32_C(0x1b658),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1b65b): { /* mov eax, dword ptr [0x69850] */ tick(s,UINT32_C(0x1b65b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69850))),32)); }
case UINT32_C(0x1b660): { /* mov dword ptr [ebp - 0x10], ebx */ tick(s,UINT32_C(0x1b660),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1b663): { /* add eax, esi */ tick(s,UINT32_C(0x1b663),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1b665): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1b665),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1b667): { /* mov dword ptr [0x69850], eax */ tick(s,UINT32_C(0x1b667),5); wr(s,(sb(s,3)+(UINT32_C(0x69850))),s->r[0],32); }
case UINT32_C(0x1b66c): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x1b66c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x1b66f): { /* call 0x1b130 */ tick(s,UINT32_C(0x1b66f),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x1b674),32);s->ip=target;return; }
case UINT32_C(0x1b674): { /* add dword ptr [0x6987c], 4 */ tick(s,UINT32_C(0x1b674),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6987c))),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x6987c))),v,32); }
case UINT32_C(0x1b67b): { /* mov ch, byte ptr [0x6bb74] */ tick(s,UINT32_C(0x1b67b),6); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb74))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1b681): { /* mov dword ptr [ebp - 0x24], esi */ tick(s,UINT32_C(0x1b681),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1b684): { /* test ch, ch */ tick(s,UINT32_C(0x1b684),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1b686): { /* je 0x1b6ad */ tick(s,UINT32_C(0x1b686),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b6ad);return;} }
case UINT32_C(0x1b688): { /* cmp byte ptr [0x697db], 0 */ tick(s,UINT32_C(0x1b688),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697db))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b68f): { /* je 0x1b6ad */ tick(s,UINT32_C(0x1b68f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b6ad);return;} }
case UINT32_C(0x1b691): { /* mov eax, 0xcc */ tick(s,UINT32_C(0x1b691),5); s->r[0]=(UINT32_C(0xcc)); }
case UINT32_C(0x1b696): { /* xor edx, edx */ tick(s,UINT32_C(0x1b696),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1b698): { /* call 0x25be4 */ tick(s,UINT32_C(0x1b698),5); uint32_t target=UINT32_C(0x25be4);push(s,UINT32_C(0x1b69d),32);s->ip=target;return; }
case UINT32_C(0x1b69d): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1b69d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1b6a2): { /* mov dx, word ptr [0x6987c] */ tick(s,UINT32_C(0x1b6a2),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6987c))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1b6a9): { /* mov word ptr [eax + 0xc], dx */ tick(s,UINT32_C(0x1b6a9),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1b6ad): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x1b6ad),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x1b6b0): { /* mov esi, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x1b6b0),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x1b6b3): { /* cmp esi, 4 */ tick(s,UINT32_C(0x1b6b3),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b6b6): { /* jg 0x1b6f4 */ tick(s,UINT32_C(0x1b6b6),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1b6f4);return;} }
case UINT32_C(0x1b6b8): { /* cmp esi, 3 */ tick(s,UINT32_C(0x1b6b8),3); uint32_t a=s->r[6],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b6bb): { /* je 0x1b6f4 */ tick(s,UINT32_C(0x1b6bb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b6f4);return;} }
case UINT32_C(0x1b6bd): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x1b6bd),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x1b6c0): { /* cmp byte ptr [eax], 0xc */ tick(s,UINT32_C(0x1b6c0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b6c3): { /* jne 0x1b6f4 */ tick(s,UINT32_C(0x1b6c3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b6f4);return;} }
case UINT32_C(0x1b6c5): { /* cmp dword ptr [ebp - 0x14], 9 */ tick(s,UINT32_C(0x1b6c5),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b6c9): { /* jl 0x1b6f4 */ tick(s,UINT32_C(0x1b6c9),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1b6f4);return;} }
case UINT32_C(0x1b6cb): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x1b6cb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x1b6ce): { /* mov dword ptr [ebp - 0x20], eax */ tick(s,UINT32_C(0x1b6ce),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1b6d1): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x1b6d1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x1b6d4): { /* mov ecx, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x1b6d4),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x1b6d7): { /* cmp ecx, 1 */ tick(s,UINT32_C(0x1b6d7),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b6da): { /* jne 0x1b6e0 */ tick(s,UINT32_C(0x1b6da),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b6e0);return;} }
case UINT32_C(0x1b6dc): { /* xor eax, eax */ tick(s,UINT32_C(0x1b6dc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1b6de): { /* jmp 0x1b6ee */ tick(s,UINT32_C(0x1b6de),2); s->ip=UINT32_C(0x1b6ee);return; }
case UINT32_C(0x1b6e0): { /* cmp ecx, 2 */ tick(s,UINT32_C(0x1b6e0),3); uint32_t a=s->r[1],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b6e3): { /* jne 0x1b6e9 */ tick(s,UINT32_C(0x1b6e3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b6e9);return;} }
case UINT32_C(0x1b6e5): { /* mov eax, ecx */ tick(s,UINT32_C(0x1b6e5),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x1b6e7): { /* jmp 0x1b6ee */ tick(s,UINT32_C(0x1b6e7),2); s->ip=UINT32_C(0x1b6ee);return; }
case UINT32_C(0x1b6e9): { /* mov eax, 4 */ tick(s,UINT32_C(0x1b6e9),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x1b6ee): { /* mov edx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x1b6ee),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x1b6f1): { /* mov byte ptr [edx + 1], al */ tick(s,UINT32_C(0x1b6f1),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1b6f4): { /* mov esi, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x1b6f4),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x1b6f7): { /* mov esi, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x1b6f7),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x1b6fa): { /* jmp 0x1bd21 */ tick(s,UINT32_C(0x1b6fa),5); s->ip=UINT32_C(0x1bd21);return; }
case UINT32_C(0x1b6ff): { /* mov dh, byte ptr [esi + 1] */ tick(s,UINT32_C(0x1b6ff),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1b702): { /* cmp dh, 9 */ tick(s,UINT32_C(0x1b702),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b705): { /* je 0x1b70c */ tick(s,UINT32_C(0x1b705),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b70c);return;} }
case UINT32_C(0x1b707): { /* cmp dh, 8 */ tick(s,UINT32_C(0x1b707),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b70a): { /* jne 0x1b71c */ tick(s,UINT32_C(0x1b70a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b71c);return;} }
case UINT32_C(0x1b70c): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x1b70c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b713): { /* je 0x1b71c */ tick(s,UINT32_C(0x1b713),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b71c);return;} }
case UINT32_C(0x1b715): { /* mov eax, 0x11 */ tick(s,UINT32_C(0x1b715),5); s->r[0]=(UINT32_C(0x11)); }
case UINT32_C(0x1b71a): { /* jmp 0x1b721 */ tick(s,UINT32_C(0x1b71a),2); s->ip=UINT32_C(0x1b721);return; }
case UINT32_C(0x1b71c): { /* mov eax, 9 */ tick(s,UINT32_C(0x1b71c),5); s->r[0]=(UINT32_C(0x9)); }
case UINT32_C(0x1b721): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1b721),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1b724): { /* mov cl, byte ptr [esi + 1] */ tick(s,UINT32_C(0x1b724),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b727): { /* mov dword ptr [ebp - 0x30], eax */ tick(s,UINT32_C(0x1b727),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1b72a): { /* cmp cl, 0xc */ tick(s,UINT32_C(0x1b72a),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b72d): { /* jne 0x1b7e0 */ tick(s,UINT32_C(0x1b72d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b7e0);return;} }
case UINT32_C(0x1b733): { /* cmp cl, cl */ tick(s,UINT32_C(0x1b733),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b735): { /* jne 0x1b73c */ tick(s,UINT32_C(0x1b735),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b73c);return;} }
case UINT32_C(0x1b737): { /* mov ecx, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x1b737),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x1b73a): { /* jmp 0x1b74a */ tick(s,UINT32_C(0x1b73a),2); s->ip=UINT32_C(0x1b74a);return; }
case UINT32_C(0x1b73c): { /* xor ecx, ecx */ tick(s,UINT32_C(0x1b73c),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1b73e): { /* mov cl, byte ptr [esi + 1] */ tick(s,UINT32_C(0x1b73e),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b741): { /* mov ecx, dword ptr [ecx + 0x69899] */ tick(s,UINT32_C(0x1b741),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x69899) + s->r[1])),32)); }
case UINT32_C(0x1b747): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x1b747),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x1b74a): { /* mov eax, 2 */ tick(s,UINT32_C(0x1b74a),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x1b74f): { /* mov edx, 0x20 */ tick(s,UINT32_C(0x1b74f),5); s->r[2]=(UINT32_C(0x20)); }
case UINT32_C(0x1b754): { /* mov ebx, 0xb */ tick(s,UINT32_C(0x1b754),5); s->r[3]=(UINT32_C(0xb)); }
case UINT32_C(0x1b759): { /* call 0x182ac */ tick(s,UINT32_C(0x1b759),5); uint32_t target=UINT32_C(0x182ac);push(s,UINT32_C(0x1b75e),32);s->ip=target;return; }
case UINT32_C(0x1b75e): { /* mov edx, eax */ tick(s,UINT32_C(0x1b75e),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1b760): { /* mov dword ptr [eax + 8], 8 */ tick(s,UINT32_C(0x1b760),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0x8),32); }
case UINT32_C(0x1b767): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x1b767),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x1b76c): { /* call 0x17e5c */ tick(s,UINT32_C(0x1b76c),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x1b771),32);s->ip=target;return; }
case UINT32_C(0x1b771): { /* mov word ptr [eax], 1 */ tick(s,UINT32_C(0x1b771),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x1),16); }
case UINT32_C(0x1b776): { /* mov byte ptr [eax + 2], 0 */ tick(s,UINT32_C(0x1b776),4); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x1b77a): { /* mov word ptr [eax + 8], 0x80 */ tick(s,UINT32_C(0x1b77a),6); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0x80),16); }
case UINT32_C(0x1b780): { /* mov dword ptr [eax + 4], ecx */ tick(s,UINT32_C(0x1b780),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[1],32); }
case UINT32_C(0x1b783): { /* mov dword ptr [edx + 0xc], eax */ tick(s,UINT32_C(0x1b783),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),s->r[0],32); }
case UINT32_C(0x1b786): { /* mov eax, edx */ tick(s,UINT32_C(0x1b786),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1b788): { /* call 0x18390 */ tick(s,UINT32_C(0x1b788),5); uint32_t target=UINT32_C(0x18390);push(s,UINT32_C(0x1b78d),32);s->ip=target;return; }
case UINT32_C(0x1b78d): { /* mov byte ptr [eax], 0xd */ tick(s,UINT32_C(0x1b78d),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xd),8); }
case UINT32_C(0x1b790): { /* mov ebx, eax */ tick(s,UINT32_C(0x1b790),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x1b792): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x1b792),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b795): { /* cmp al, 0xc */ tick(s,UINT32_C(0x1b795),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b797): { /* jne 0x1b7a8 */ tick(s,UINT32_C(0x1b797),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b7a8);return;} }
case UINT32_C(0x1b799): { /* mov eax, 0x76 */ tick(s,UINT32_C(0x1b799),5); s->r[0]=(UINT32_C(0x76)); }
case UINT32_C(0x1b79e): { /* push ecx */ tick(s,UINT32_C(0x1b79e),1); push(s,s->r[1],32); }
case UINT32_C(0x1b79f): { /* mov edx, 0xc */ tick(s,UINT32_C(0x1b79f),5); s->r[2]=(UINT32_C(0xc)); }
case UINT32_C(0x1b7a4): { /* mov ecx, esi */ tick(s,UINT32_C(0x1b7a4),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x1b7a6): { /* jmp 0x1b7b4 */ tick(s,UINT32_C(0x1b7a6),2); s->ip=UINT32_C(0x1b7b4);return; }
case UINT32_C(0x1b7a8): { /* xor edx, edx */ tick(s,UINT32_C(0x1b7a8),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1b7aa): { /* push ecx */ tick(s,UINT32_C(0x1b7aa),1); push(s,s->r[1],32); }
case UINT32_C(0x1b7ab): { /* mov dl, al */ tick(s,UINT32_C(0x1b7ab),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b7ad): { /* mov ecx, esi */ tick(s,UINT32_C(0x1b7ad),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x1b7af): { /* mov eax, 0x7f */ tick(s,UINT32_C(0x1b7af),5); s->r[0]=(UINT32_C(0x7f)); }
case UINT32_C(0x1b7b4): { /* call 0x18238 */ tick(s,UINT32_C(0x1b7b4),5); uint32_t target=UINT32_C(0x18238);push(s,UINT32_C(0x1b7b9),32);s->ip=target;return; }
case UINT32_C(0x1b7b9): { /* mov esi, eax */ tick(s,UINT32_C(0x1b7b9),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1b7bb): { /* mov ebx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x1b7bb),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x1b7be): { /* mov edx, dword ptr [0x694a4] */ tick(s,UINT32_C(0x1b7be),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a4))),32)); }
case UINT32_C(0x1b7c4): { /* mov eax, esi */ tick(s,UINT32_C(0x1b7c4),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1b7c6): { /* mov ecx, edi */ tick(s,UINT32_C(0x1b7c6),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x1b7c8): { /* mov byte ptr [esi + 3], 0x64 */ tick(s,UINT32_C(0x1b7c8),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),UINT32_C(0x64),8); }
case UINT32_C(0x1b7cc): { /* call 0x1b130 */ tick(s,UINT32_C(0x1b7cc),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x1b7d1),32);s->ip=target;return; }
case UINT32_C(0x1b7d1): { /* mov eax, dword ptr [ebp - 0x30] */ tick(s,UINT32_C(0x1b7d1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),32)); }
case UINT32_C(0x1b7d4): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x1b7d4),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1b7d7): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x1b7d7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x1b7da): { /* mov esp, ebp */ tick(s,UINT32_C(0x1b7da),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1b7dc): { /* pop ebp */ tick(s,UINT32_C(0x1b7dc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1b7dd): { /* pop edi */ tick(s,UINT32_C(0x1b7dd),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1b7de): { /* pop esi */ tick(s,UINT32_C(0x1b7de),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1b7df): { /* ret  */ tick(s,UINT32_C(0x1b7df),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b7e0): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x1b7e0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b7e7): { /* jne 0x1b805 */ tick(s,UINT32_C(0x1b7e7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b805);return;} }
case UINT32_C(0x1b7e9): { /* cmp byte ptr [esi], 6 */ tick(s,UINT32_C(0x1b7e9),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b7ec): { /* jbe 0x1b805 */ tick(s,UINT32_C(0x1b7ec),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1b805);return;} }
case UINT32_C(0x1b7ee): { /* cmp cl, 8 */ tick(s,UINT32_C(0x1b7ee),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b7f1): { /* jne 0x1b805 */ tick(s,UINT32_C(0x1b7f1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b805);return;} }
case UINT32_C(0x1b7f3): { /* mov eax, esi */ tick(s,UINT32_C(0x1b7f3),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1b7f5): { /* call 0x21ca0 */ tick(s,UINT32_C(0x1b7f5),5); uint32_t target=UINT32_C(0x21ca0);push(s,UINT32_C(0x1b7fa),32);s->ip=target;return; }
case UINT32_C(0x1b7fa): { /* test eax, eax */ tick(s,UINT32_C(0x1b7fa),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1b7fc): { /* je 0x1b805 */ tick(s,UINT32_C(0x1b7fc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b805);return;} }
case UINT32_C(0x1b7fe): { /* mov eax, esi */ tick(s,UINT32_C(0x1b7fe),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1b800): { /* call 0x21d30 */ tick(s,UINT32_C(0x1b800),5); uint32_t target=UINT32_C(0x21d30);push(s,UINT32_C(0x1b805),32);s->ip=target;return; }
case UINT32_C(0x1b805): { /* mov ebx, dword ptr [ebp - 0x30] */ tick(s,UINT32_C(0x1b805),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),32)); }
case UINT32_C(0x1b808): { /* mov eax, dword ptr [0x69870] */ tick(s,UINT32_C(0x1b808),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69870))),32)); }
case UINT32_C(0x1b80d): { /* mov edx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1b80d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x1b813): { /* mov ecx, edi */ tick(s,UINT32_C(0x1b813),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x1b815): { /* mov dword ptr [ebp - 0x2c], eax */ tick(s,UINT32_C(0x1b815),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1b818): { /* mov eax, esi */ tick(s,UINT32_C(0x1b818),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1b81a): { /* call 0x1b130 */ tick(s,UINT32_C(0x1b81a),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x1b81f),32);s->ip=target;return; }
case UINT32_C(0x1b81f): { /* mov bl, byte ptr [esi + 1] */ tick(s,UINT32_C(0x1b81f),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b822): { /* cmp bl, 9 */ tick(s,UINT32_C(0x1b822),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b825): { /* je 0x1b830 */ tick(s,UINT32_C(0x1b825),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b830);return;} }
case UINT32_C(0x1b827): { /* cmp bl, 8 */ tick(s,UINT32_C(0x1b827),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b82a): { /* jne 0x1b93e */ tick(s,UINT32_C(0x1b82a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b93e);return;} }
case UINT32_C(0x1b830): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x1b830),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b837): { /* jne 0x1b94c */ tick(s,UINT32_C(0x1b837),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b94c);return;} }
case UINT32_C(0x1b83d): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1b83d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1b842): { /* mov ch, byte ptr [eax + 9] */ tick(s,UINT32_C(0x1b842),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1b845): { /* cmp ch, 0xdd */ tick(s,UINT32_C(0x1b845),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xdd),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b848): { /* je 0x1b872 */ tick(s,UINT32_C(0x1b848),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b872);return;} }
case UINT32_C(0x1b84a): { /* cmp ch, 0xcb */ tick(s,UINT32_C(0x1b84a),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xcb),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b84d): { /* je 0x1b872 */ tick(s,UINT32_C(0x1b84d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b872);return;} }
case UINT32_C(0x1b84f): { /* cmp ch, 0xcc */ tick(s,UINT32_C(0x1b84f),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xcc),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b852): { /* je 0x1b872 */ tick(s,UINT32_C(0x1b852),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b872);return;} }
case UINT32_C(0x1b854): { /* cmp ch, 0xdf */ tick(s,UINT32_C(0x1b854),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xdf),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b857): { /* je 0x1b872 */ tick(s,UINT32_C(0x1b857),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b872);return;} }
case UINT32_C(0x1b859): { /* cmp ch, 0xe0 */ tick(s,UINT32_C(0x1b859),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b85c): { /* je 0x1b872 */ tick(s,UINT32_C(0x1b85c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b872);return;} }
case UINT32_C(0x1b85e): { /* cmp ch, 0xe1 */ tick(s,UINT32_C(0x1b85e),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b861): { /* je 0x1b872 */ tick(s,UINT32_C(0x1b861),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b872);return;} }
case UINT32_C(0x1b863): { /* cmp ch, 0xe2 */ tick(s,UINT32_C(0x1b863),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b866): { /* je 0x1b872 */ tick(s,UINT32_C(0x1b866),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b872);return;} }
case UINT32_C(0x1b868): { /* cmp ch, 0xe3 */ tick(s,UINT32_C(0x1b868),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b86b): { /* je 0x1b872 */ tick(s,UINT32_C(0x1b86b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b872);return;} }
case UINT32_C(0x1b86d): { /* cmp ch, 0xe9 */ tick(s,UINT32_C(0x1b86d),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe9),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b870): { /* jne 0x1b877 */ tick(s,UINT32_C(0x1b870),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b877);return;} }
case UINT32_C(0x1b872): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x1b872),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x1b875): { /* jmp 0x1b842 */ tick(s,UINT32_C(0x1b875),2); s->ip=UINT32_C(0x1b842);return; }
case UINT32_C(0x1b877): { /* cmp ch, 0x21 */ tick(s,UINT32_C(0x1b877),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b87a): { /* jne 0x1b90c */ tick(s,UINT32_C(0x1b87a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b90c);return;} }
case UINT32_C(0x1b880): { /* cmp word ptr [eax + 0xe], 9 */ tick(s,UINT32_C(0x1b880),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),16),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x1b885): { /* je 0x1b90c */ tick(s,UINT32_C(0x1b885),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1b90c);return;} }
case UINT32_C(0x1b88b): { /* mov byte ptr [eax + 9], 0x34 */ tick(s,UINT32_C(0x1b88b),4); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),UINT32_C(0x34),8); }
case UINT32_C(0x1b88f): { /* mov dx, word ptr [eax + 0xe] */ tick(s,UINT32_C(0x1b88f),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1b893): { /* mov bh, byte ptr [eax + 0xb] */ tick(s,UINT32_C(0x1b893),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1b896): { /* mov word ptr [eax + 0xe], 9 */ tick(s,UINT32_C(0x1b896),6); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),UINT32_C(0x9),16); }
case UINT32_C(0x1b89c): { /* add bh, 4 */ tick(s,UINT32_C(0x1b89c),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1b89f): { /* mov word ptr [eax + 0x10], dx */ tick(s,UINT32_C(0x1b89f),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1b8a3): { /* mov byte ptr [eax + 0xb], bh */ tick(s,UINT32_C(0x1b8a3),3); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1b8a6): { /* cmp byte ptr [esi + 1], 9 */ tick(s,UINT32_C(0x1b8a6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b8aa): { /* jne 0x1b930 */ tick(s,UINT32_C(0x1b8aa),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b930);return;} }
case UINT32_C(0x1b8b0): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x1b8b0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x1b8b3): { /* mov ch, byte ptr [eax + 9] */ tick(s,UINT32_C(0x1b8b3),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1b8b6): { /* cmp ch, 0xdd */ tick(s,UINT32_C(0x1b8b6),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xdd),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b8b9): { /* je 0x1b8b0 */ tick(s,UINT32_C(0x1b8b9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b8b0);return;} }
case UINT32_C(0x1b8bb): { /* cmp ch, 0xcb */ tick(s,UINT32_C(0x1b8bb),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xcb),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b8be): { /* je 0x1b8b0 */ tick(s,UINT32_C(0x1b8be),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b8b0);return;} }
case UINT32_C(0x1b8c0): { /* cmp ch, 0xcc */ tick(s,UINT32_C(0x1b8c0),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xcc),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b8c3): { /* je 0x1b8b0 */ tick(s,UINT32_C(0x1b8c3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b8b0);return;} }
case UINT32_C(0x1b8c5): { /* cmp ch, 0xdf */ tick(s,UINT32_C(0x1b8c5),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xdf),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b8c8): { /* je 0x1b8b0 */ tick(s,UINT32_C(0x1b8c8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b8b0);return;} }
case UINT32_C(0x1b8ca): { /* cmp ch, 0xe0 */ tick(s,UINT32_C(0x1b8ca),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b8cd): { /* je 0x1b8b0 */ tick(s,UINT32_C(0x1b8cd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b8b0);return;} }
case UINT32_C(0x1b8cf): { /* cmp ch, 0xe1 */ tick(s,UINT32_C(0x1b8cf),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b8d2): { /* je 0x1b8b0 */ tick(s,UINT32_C(0x1b8d2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b8b0);return;} }
case UINT32_C(0x1b8d4): { /* cmp ch, 0xe2 */ tick(s,UINT32_C(0x1b8d4),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b8d7): { /* je 0x1b8b0 */ tick(s,UINT32_C(0x1b8d7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b8b0);return;} }
case UINT32_C(0x1b8d9): { /* cmp ch, 0xe3 */ tick(s,UINT32_C(0x1b8d9),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b8dc): { /* je 0x1b8b0 */ tick(s,UINT32_C(0x1b8dc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b8b0);return;} }
case UINT32_C(0x1b8de): { /* cmp ch, 0xe9 */ tick(s,UINT32_C(0x1b8de),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe9),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b8e1): { /* je 0x1b8b0 */ tick(s,UINT32_C(0x1b8e1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b8b0);return;} }
case UINT32_C(0x1b8e3): { /* mov byte ptr [eax + 9], 0x34 */ tick(s,UINT32_C(0x1b8e3),4); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),UINT32_C(0x34),8); }
case UINT32_C(0x1b8e7): { /* mov dx, word ptr [eax + 0xe] */ tick(s,UINT32_C(0x1b8e7),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1b8eb): { /* mov bl, byte ptr [eax + 0xb] */ tick(s,UINT32_C(0x1b8eb),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b8ee): { /* mov word ptr [eax + 0xe], 0xa */ tick(s,UINT32_C(0x1b8ee),6); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),UINT32_C(0xa),16); }
case UINT32_C(0x1b8f4): { /* add bl, 4 */ tick(s,UINT32_C(0x1b8f4),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b8f7): { /* mov word ptr [eax + 0x10], dx */ tick(s,UINT32_C(0x1b8f7),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1b8fb): { /* mov byte ptr [eax + 0xb], bl */ tick(s,UINT32_C(0x1b8fb),3); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1b8fe): { /* xor edi, edi */ tick(s,UINT32_C(0x1b8fe),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x1b900): { /* mov dword ptr [ebp - 0x1c], edi */ tick(s,UINT32_C(0x1b900),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[7],32); }
case UINT32_C(0x1b903): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x1b903),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x1b906): { /* mov esp, ebp */ tick(s,UINT32_C(0x1b906),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1b908): { /* pop ebp */ tick(s,UINT32_C(0x1b908),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1b909): { /* pop edi */ tick(s,UINT32_C(0x1b909),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1b90a): { /* pop esi */ tick(s,UINT32_C(0x1b90a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1b90b): { /* ret  */ tick(s,UINT32_C(0x1b90b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b90c): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x1b90c),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x1b911): { /* mov edx, 9 */ tick(s,UINT32_C(0x1b911),5); s->r[2]=(UINT32_C(0x9)); }
case UINT32_C(0x1b916): { /* call 0x25a48 */ tick(s,UINT32_C(0x1b916),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x1b91b),32);s->ip=target;return; }
case UINT32_C(0x1b91b): { /* cmp byte ptr [esi + 1], 9 */ tick(s,UINT32_C(0x1b91b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b91f): { /* jne 0x1b930 */ tick(s,UINT32_C(0x1b91f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b930);return;} }
case UINT32_C(0x1b921): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x1b921),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x1b926): { /* mov edx, 0xa */ tick(s,UINT32_C(0x1b926),5); s->r[2]=(UINT32_C(0xa)); }
case UINT32_C(0x1b92b): { /* call 0x25a48 */ tick(s,UINT32_C(0x1b92b),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x1b930),32);s->ip=target;return; }
case UINT32_C(0x1b930): { /* xor edi, edi */ tick(s,UINT32_C(0x1b930),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x1b932): { /* mov dword ptr [ebp - 0x1c], edi */ tick(s,UINT32_C(0x1b932),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[7],32); }
case UINT32_C(0x1b935): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x1b935),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x1b938): { /* mov esp, ebp */ tick(s,UINT32_C(0x1b938),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1b93a): { /* pop ebp */ tick(s,UINT32_C(0x1b93a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1b93b): { /* pop edi */ tick(s,UINT32_C(0x1b93b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1b93c): { /* pop esi */ tick(s,UINT32_C(0x1b93c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1b93d): { /* ret  */ tick(s,UINT32_C(0x1b93d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b93e): { /* cmp byte ptr [esi], 2 */ tick(s,UINT32_C(0x1b93e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b941): { /* jne 0x1b94c */ tick(s,UINT32_C(0x1b941),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b94c);return;} }
case UINT32_C(0x1b943): { /* mov edx, dword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x1b943),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32)); }
case UINT32_C(0x1b946): { /* mov dword ptr [0x69870], edx */ tick(s,UINT32_C(0x1b946),6); wr(s,(sb(s,3)+(UINT32_C(0x69870))),s->r[2],32); }
case UINT32_C(0x1b94c): { /* mov edx, dword ptr [ebp - 0x30] */ tick(s,UINT32_C(0x1b94c),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),32)); }
case UINT32_C(0x1b94f): { /* cmp eax, edx */ tick(s,UINT32_C(0x1b94f),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x1b951): { /* je 0x1b958 */ tick(s,UINT32_C(0x1b951),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b958);return;} }
case UINT32_C(0x1b953): { /* call 0x20260 */ tick(s,UINT32_C(0x1b953),5); uint32_t target=UINT32_C(0x20260);push(s,UINT32_C(0x1b958),32);s->ip=target;return; }
case UINT32_C(0x1b958): { /* mov eax, dword ptr [ebp - 0x30] */ tick(s,UINT32_C(0x1b958),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),32)); }
case UINT32_C(0x1b95b): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x1b95b),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1b95e): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x1b95e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x1b961): { /* mov esp, ebp */ tick(s,UINT32_C(0x1b961),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1b963): { /* pop ebp */ tick(s,UINT32_C(0x1b963),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1b964): { /* pop edi */ tick(s,UINT32_C(0x1b964),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1b965): { /* pop esi */ tick(s,UINT32_C(0x1b965),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1b966): { /* ret  */ tick(s,UINT32_C(0x1b966),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b967): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1b967),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1b96a): { /* xor edx, edx */ tick(s,UINT32_C(0x1b96a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1b96c): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x1b96c),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b96e): { /* test byte ptr [edx + 0x6a3b8], 8 */ tick(s,UINT32_C(0x1b96e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[2])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x1b975): { /* je 0x1b97f */ tick(s,UINT32_C(0x1b975),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b97f);return;} }
case UINT32_C(0x1b977): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x1b977),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x1b97a): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x1b97a),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x1b97d): { /* jmp 0x1b967 */ tick(s,UINT32_C(0x1b97d),2); s->ip=UINT32_C(0x1b967);return; }
case UINT32_C(0x1b97f): { /* mov edx, dword ptr [0x694a4] */ tick(s,UINT32_C(0x1b97f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a4))),32)); }
case UINT32_C(0x1b985): { /* mov ecx, edi */ tick(s,UINT32_C(0x1b985),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x1b987): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1b987),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1b989): { /* call 0x1b130 */ tick(s,UINT32_C(0x1b989),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x1b98e),32);s->ip=target;return; }
case UINT32_C(0x1b98e): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1b98e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1b991): { /* mov ebx, dword ptr [0x694a4] */ tick(s,UINT32_C(0x1b991),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x694a4))),32)); }
case UINT32_C(0x1b997): { /* mov esi, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x1b997),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x1b99a): { /* cmp eax, ebx */ tick(s,UINT32_C(0x1b99a),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x1b99c): { /* jne 0x1b142 */ tick(s,UINT32_C(0x1b99c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b142);return;} }
case UINT32_C(0x1b9a2): { /* xor eax, eax */ tick(s,UINT32_C(0x1b9a2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1b9a4): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x1b9a4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b9a6): { /* test byte ptr [eax + 0x6a3b8], 8 */ tick(s,UINT32_C(0x1b9a6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x1b9ad): { /* je 0x1b142 */ tick(s,UINT32_C(0x1b9ad),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1b142);return;} }
case UINT32_C(0x1b9b3): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1b9b3),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1b9b6): { /* jmp 0x1b9a2 */ tick(s,UINT32_C(0x1b9b6),2); s->ip=UINT32_C(0x1b9a2);return; }
case UINT32_C(0x1b9b8): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1b9b8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1b9bb): { /* call 0x25d5c */ tick(s,UINT32_C(0x1b9bb),5); uint32_t target=UINT32_C(0x25d5c);push(s,UINT32_C(0x1b9c0),32);s->ip=target;return; }
case UINT32_C(0x1b9c0): { /* mov dh, byte ptr [esi + 1] */ tick(s,UINT32_C(0x1b9c0),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1b9c3): { /* cmp dh, 9 */ tick(s,UINT32_C(0x1b9c3),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b9c6): { /* je 0x1b9cd */ tick(s,UINT32_C(0x1b9c6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b9cd);return;} }
case UINT32_C(0x1b9c8): { /* cmp dh, 8 */ tick(s,UINT32_C(0x1b9c8),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b9cb): { /* jne 0x1b9dd */ tick(s,UINT32_C(0x1b9cb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b9dd);return;} }
case UINT32_C(0x1b9cd): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x1b9cd),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b9d4): { /* je 0x1b9dd */ tick(s,UINT32_C(0x1b9d4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b9dd);return;} }
case UINT32_C(0x1b9d6): { /* mov edx, 0x11 */ tick(s,UINT32_C(0x1b9d6),5); s->r[2]=(UINT32_C(0x11)); }
case UINT32_C(0x1b9db): { /* jmp 0x1b9e2 */ tick(s,UINT32_C(0x1b9db),2); s->ip=UINT32_C(0x1b9e2);return; }
case UINT32_C(0x1b9dd): { /* mov edx, 9 */ tick(s,UINT32_C(0x1b9dd),5); s->r[2]=(UINT32_C(0x9)); }
case UINT32_C(0x1b9e2): { /* mov ebx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1b9e2),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1b9e5): { /* mov ecx, dword ptr [0x694ac] */ tick(s,UINT32_C(0x1b9e5),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x694ac))),32)); }
case UINT32_C(0x1b9eb): { /* mov eax, edx */ tick(s,UINT32_C(0x1b9eb),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1b9ed): { /* cmp ebx, ecx */ tick(s,UINT32_C(0x1b9ed),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x1b9ef): { /* jne 0x1b95b */ tick(s,UINT32_C(0x1b9ef),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b95b);return;} }
case UINT32_C(0x1b9f5): { /* test edx, edx */ tick(s,UINT32_C(0x1b9f5),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x1b9f7): { /* je 0x1b95b */ tick(s,UINT32_C(0x1b9f7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1b95b);return;} }
case UINT32_C(0x1b9fd): { /* cmp edx, 9 */ tick(s,UINT32_C(0x1b9fd),3); uint32_t a=s->r[2],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ba00): { /* jne 0x1ba0e */ tick(s,UINT32_C(0x1ba00),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ba0e);return;} }
case UINT32_C(0x1ba02): { /* mov eax, 0x21 */ tick(s,UINT32_C(0x1ba02),5); s->r[0]=(UINT32_C(0x21)); }
case UINT32_C(0x1ba07): { /* call 0x25a48 */ tick(s,UINT32_C(0x1ba07),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x1ba0c),32);s->ip=target;return; }
case UINT32_C(0x1ba0c): { /* jmp 0x1ba25 */ tick(s,UINT32_C(0x1ba0c),2); s->ip=UINT32_C(0x1ba25);return; }
case UINT32_C(0x1ba0e): { /* cmp byte ptr [esi + 1], 8 */ tick(s,UINT32_C(0x1ba0e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ba12): { /* jne 0x1ba1b */ tick(s,UINT32_C(0x1ba12),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ba1b);return;} }
case UINT32_C(0x1ba14): { /* mov edx, 4 */ tick(s,UINT32_C(0x1ba14),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x1ba19): { /* jmp 0x1ba20 */ tick(s,UINT32_C(0x1ba19),2); s->ip=UINT32_C(0x1ba20);return; }
case UINT32_C(0x1ba1b): { /* mov edx, 8 */ tick(s,UINT32_C(0x1ba1b),5); s->r[2]=(UINT32_C(0x8)); }
case UINT32_C(0x1ba20): { /* call 0x256c8 */ tick(s,UINT32_C(0x1ba20),5); uint32_t target=UINT32_C(0x256c8);push(s,UINT32_C(0x1ba25),32);s->ip=target;return; }
case UINT32_C(0x1ba25): { /* xor esi, esi */ tick(s,UINT32_C(0x1ba25),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1ba27): { /* mov dword ptr [ebp - 0x1c], esi */ tick(s,UINT32_C(0x1ba27),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1ba2a): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x1ba2a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x1ba2d): { /* mov esp, ebp */ tick(s,UINT32_C(0x1ba2d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1ba2f): { /* pop ebp */ tick(s,UINT32_C(0x1ba2f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1ba30): { /* pop edi */ tick(s,UINT32_C(0x1ba30),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1ba31): { /* pop esi */ tick(s,UINT32_C(0x1ba31),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1ba32): { /* ret  */ tick(s,UINT32_C(0x1ba32),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ba33): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x1ba33),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ba3a): { /* jne 0x1ba68 */ tick(s,UINT32_C(0x1ba3a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ba68);return;} }
case UINT32_C(0x1ba40): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1ba40),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1ba43): { /* cmp eax, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1ba43),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ba49): { /* je 0x1ba68 */ tick(s,UINT32_C(0x1ba49),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1ba68);return;} }
case UINT32_C(0x1ba4f): { /* cmp eax, dword ptr [0x694ac] */ tick(s,UINT32_C(0x1ba4f),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694ac))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ba55): { /* je 0x1ba68 */ tick(s,UINT32_C(0x1ba55),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1ba68);return;} }
case UINT32_C(0x1ba5b): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x1ba5b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x1ba5e): { /* call 0x2032c */ tick(s,UINT32_C(0x1ba5e),5); uint32_t target=UINT32_C(0x2032c);push(s,UINT32_C(0x1ba63),32);s->ip=target;return; }
case UINT32_C(0x1ba63): { /* mov byte ptr [0x69d98], al */ tick(s,UINT32_C(0x1ba63),5); wr(s,(sb(s,3)+(UINT32_C(0x69d98))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1ba68): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1ba68),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1ba6b): { /* cmp eax, dword ptr [0x694a4] */ tick(s,UINT32_C(0x1ba6b),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694a4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ba71): { /* jne 0x1bf99 */ tick(s,UINT32_C(0x1ba71),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bf99);return;} }
case UINT32_C(0x1ba77): { /* cmp byte ptr [esi], 7 */ tick(s,UINT32_C(0x1ba77),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ba7a): { /* ja 0x1bf99 */ tick(s,UINT32_C(0x1ba7a),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1bf99);return;} }
case UINT32_C(0x1ba80): { /* mov al, byte ptr [esi + 2] */ tick(s,UINT32_C(0x1ba80),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ba83): { /* and al, 7 */ tick(s,UINT32_C(0x1ba83),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ba85): { /* cmp al, 1 */ tick(s,UINT32_C(0x1ba85),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ba87): { /* setne al */ tick(s,UINT32_C(0x1ba87),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ba8a): { /* and eax, 0xff */ tick(s,UINT32_C(0x1ba8a),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ba8f): { /* je 0x1bf99 */ tick(s,UINT32_C(0x1ba8f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1bf99);return;} }
case UINT32_C(0x1ba95): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x1ba95),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x1ba98): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x1ba98),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1ba9b): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x1ba9b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x1ba9e): { /* mov esp, ebp */ tick(s,UINT32_C(0x1ba9e),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1baa0): { /* pop ebp */ tick(s,UINT32_C(0x1baa0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1baa1): { /* pop edi */ tick(s,UINT32_C(0x1baa1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1baa2): { /* pop esi */ tick(s,UINT32_C(0x1baa2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1baa3): { /* ret  */ tick(s,UINT32_C(0x1baa3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1baa4): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1baa4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1baa7): { /* cmp eax, dword ptr [0x694a4] */ tick(s,UINT32_C(0x1baa7),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694a4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1baad): { /* je 0x1bab7 */ tick(s,UINT32_C(0x1baad),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1bab7);return;} }
case UINT32_C(0x1baaf): { /* cmp eax, dword ptr [0x694ac] */ tick(s,UINT32_C(0x1baaf),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694ac))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1bab5): { /* jne 0x1bacb */ tick(s,UINT32_C(0x1bab5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bacb);return;} }
case UINT32_C(0x1bab7): { /* mov eax, esi */ tick(s,UINT32_C(0x1bab7),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1bab9): { /* call 0x21ca0 */ tick(s,UINT32_C(0x1bab9),5); uint32_t target=UINT32_C(0x21ca0);push(s,UINT32_C(0x1babe),32);s->ip=target;return; }
case UINT32_C(0x1babe): { /* test eax, eax */ tick(s,UINT32_C(0x1babe),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1bac0): { /* je 0x1bacb */ tick(s,UINT32_C(0x1bac0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1bacb);return;} }
case UINT32_C(0x1bac2): { /* mov eax, esi */ tick(s,UINT32_C(0x1bac2),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1bac4): { /* call 0x21d30 */ tick(s,UINT32_C(0x1bac4),5); uint32_t target=UINT32_C(0x21d30);push(s,UINT32_C(0x1bac9),32);s->ip=target;return; }
case UINT32_C(0x1bac9): { /* jmp 0x1baf4 */ tick(s,UINT32_C(0x1bac9),2); s->ip=UINT32_C(0x1baf4);return; }
case UINT32_C(0x1bacb): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x1bacb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bad2): { /* jne 0x1baf4 */ tick(s,UINT32_C(0x1bad2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1baf4);return;} }
case UINT32_C(0x1bad4): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1bad4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1bad7): { /* cmp eax, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1bad7),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1badd): { /* je 0x1baf4 */ tick(s,UINT32_C(0x1badd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1baf4);return;} }
case UINT32_C(0x1badf): { /* cmp eax, dword ptr [0x694ac] */ tick(s,UINT32_C(0x1badf),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694ac))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1bae5): { /* je 0x1baf4 */ tick(s,UINT32_C(0x1bae5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1baf4);return;} }
case UINT32_C(0x1bae7): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x1bae7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x1baea): { /* call 0x2032c */ tick(s,UINT32_C(0x1baea),5); uint32_t target=UINT32_C(0x2032c);push(s,UINT32_C(0x1baef),32);s->ip=target;return; }
case UINT32_C(0x1baef): { /* mov byte ptr [0x69d98], al */ tick(s,UINT32_C(0x1baef),5); wr(s,(sb(s,3)+(UINT32_C(0x69d98))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1baf4): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1baf4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1baf7): { /* cmp eax, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1baf7),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1bafd): { /* je 0x1bb44 */ tick(s,UINT32_C(0x1bafd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1bb44);return;} }
case UINT32_C(0x1baff): { /* cmp dword ptr [ebp - 0x14], 0 */ tick(s,UINT32_C(0x1baff),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1bb03): { /* jne 0x1bb44 */ tick(s,UINT32_C(0x1bb03),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bb44);return;} }
case UINT32_C(0x1bb05): { /* mov ecx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1bb05),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1bb08): { /* cmp byte ptr [ecx], 2 */ tick(s,UINT32_C(0x1bb08),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bb0b): { /* jne 0x1bb44 */ tick(s,UINT32_C(0x1bb0b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bb44);return;} }
case UINT32_C(0x1bb0d): { /* cmp byte ptr [ecx + 3], 0xe */ tick(s,UINT32_C(0x1bb0d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bb11): { /* jne 0x1bb44 */ tick(s,UINT32_C(0x1bb11),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bb44);return;} }
case UINT32_C(0x1bb13): { /* mov eax, ecx */ tick(s,UINT32_C(0x1bb13),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x1bb15): { /* mov edx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x1bb15),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x1bb18): { /* call 0x258e8 */ tick(s,UINT32_C(0x1bb18),5); uint32_t target=UINT32_C(0x258e8);push(s,UINT32_C(0x1bb1d),32);s->ip=target;return; }
case UINT32_C(0x1bb1d): { /* test eax, eax */ tick(s,UINT32_C(0x1bb1d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1bb1f): { /* je 0x1bb44 */ tick(s,UINT32_C(0x1bb1f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1bb44);return;} }
case UINT32_C(0x1bb21): { /* cmp byte ptr [ecx + 4], 8 */ tick(s,UINT32_C(0x1bb21),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bb25): { /* ja 0x1bb33 */ tick(s,UINT32_C(0x1bb25),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1bb33);return;} }
case UINT32_C(0x1bb27): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x1bb27),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x1bb2a): { /* call 0x21508 */ tick(s,UINT32_C(0x1bb2a),5); uint32_t target=UINT32_C(0x21508);push(s,UINT32_C(0x1bb2f),32);s->ip=target;return; }
case UINT32_C(0x1bb2f): { /* test eax, eax */ tick(s,UINT32_C(0x1bb2f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1bb31): { /* je 0x1bb44 */ tick(s,UINT32_C(0x1bb31),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1bb44);return;} }
case UINT32_C(0x1bb33): { /* xor eax, eax */ tick(s,UINT32_C(0x1bb33),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1bb35): { /* mov al, byte ptr [ecx + 4] */ tick(s,UINT32_C(0x1bb35),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1bb38): { /* mov ecx, dword ptr [eax*4 + 0x69c94] */ tick(s,UINT32_C(0x1bb38),7); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x1bb3f): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x1bb3f),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1bb42): { /* or edi, ecx */ tick(s,UINT32_C(0x1bb42),2); uint32_t a=s->r[7],b=s->r[1],v=alu(s,5,a,b,32);s->r[7]=(v); }
case UINT32_C(0x1bb44): { /* cmp byte ptr [esi + 1], 0x20 */ tick(s,UINT32_C(0x1bb44),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bb48): { /* jne 0x1ba68 */ tick(s,UINT32_C(0x1bb48),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ba68);return;} }
case UINT32_C(0x1bb4e): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x1bb4e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x1bb51): { /* call 0x2049c */ tick(s,UINT32_C(0x1bb51),5); uint32_t target=UINT32_C(0x2049c);push(s,UINT32_C(0x1bb56),32);s->ip=target;return; }
case UINT32_C(0x1bb56): { /* test eax, eax */ tick(s,UINT32_C(0x1bb56),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1bb58): { /* je 0x1ba68 */ tick(s,UINT32_C(0x1bb58),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1ba68);return;} }
case UINT32_C(0x1bb5e): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1bb5e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1bb61): { /* call 0x20568 */ tick(s,UINT32_C(0x1bb61),5); uint32_t target=UINT32_C(0x20568);push(s,UINT32_C(0x1bb66),32);s->ip=target;return; }
case UINT32_C(0x1bb66): { /* jmp 0x1ba68 */ tick(s,UINT32_C(0x1bb66),5); s->ip=UINT32_C(0x1ba68);return; }
case UINT32_C(0x1bb6b): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1bb6b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1bb6e): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x1bb6e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bb71): { /* jne 0x1ba68 */ tick(s,UINT32_C(0x1bb71),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ba68);return;} }
case UINT32_C(0x1bb77): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x1bb77),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x1bb7a): { /* cmp byte ptr [eax], 7 */ tick(s,UINT32_C(0x1bb7a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bb7d): { /* seta al */ tick(s,UINT32_C(0x1bb7d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&(CF|ZF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1bb80): { /* and eax, 0xff */ tick(s,UINT32_C(0x1bb80),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1bb85): { /* je 0x1ba68 */ tick(s,UINT32_C(0x1bb85),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1ba68);return;} }
case UINT32_C(0x1bb8b): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x1bb8b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x1bb8e): { /* cmp byte ptr [eax], 0xc */ tick(s,UINT32_C(0x1bb8e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bb91): { /* je 0x1ba68 */ tick(s,UINT32_C(0x1bb91),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1ba68);return;} }
case UINT32_C(0x1bb97): { /* mov edx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1bb97),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1bb9a): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x1bb9a),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x1bb9d): { /* mov dword ptr [esi + 0xc], edx */ tick(s,UINT32_C(0x1bb9d),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[2],32); }
case UINT32_C(0x1bba0): { /* jmp 0x1ba68 */ tick(s,UINT32_C(0x1bba0),5); s->ip=UINT32_C(0x1ba68);return; }
case UINT32_C(0x1bba5): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x1bba5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1bba8): { /* cmp al, 0xc */ tick(s,UINT32_C(0x1bba8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bbaa): { /* jne 0x1bbd3 */ tick(s,UINT32_C(0x1bbaa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bbd3);return;} }
case UINT32_C(0x1bbac): { /* cmp al, al */ tick(s,UINT32_C(0x1bbac),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bbae): { /* jne 0x1bbb5 */ tick(s,UINT32_C(0x1bbae),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bbb5);return;} }
case UINT32_C(0x1bbb0): { /* mov ebx, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x1bbb0),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x1bbb3): { /* jmp 0x1bbc2 */ tick(s,UINT32_C(0x1bbb3),2); s->ip=UINT32_C(0x1bbc2);return; }
case UINT32_C(0x1bbb5): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1bbb5),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1bbb7): { /* mov bl, al */ tick(s,UINT32_C(0x1bbb7),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1bbb9): { /* mov ebx, dword ptr [ebx + 0x69899] */ tick(s,UINT32_C(0x1bbb9),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69899) + s->r[3])),32)); }
case UINT32_C(0x1bbbf): { /* sar ebx, 0x18 */ tick(s,UINT32_C(0x1bbbf),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x18),32);s->r[3]=(v); }
case UINT32_C(0x1bbc2): { /* mov eax, 0x2b */ tick(s,UINT32_C(0x1bbc2),5); s->r[0]=(UINT32_C(0x2b)); }
case UINT32_C(0x1bbc7): { /* mov edx, 8 */ tick(s,UINT32_C(0x1bbc7),5); s->r[2]=(UINT32_C(0x8)); }
case UINT32_C(0x1bbcc): { /* call 0x25abc */ tick(s,UINT32_C(0x1bbcc),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x1bbd1),32);s->ip=target;return; }
case UINT32_C(0x1bbd1): { /* jmp 0x1bc0d */ tick(s,UINT32_C(0x1bbd1),2); s->ip=UINT32_C(0x1bc0d);return; }
case UINT32_C(0x1bbd3): { /* test byte ptr [esi + 4], 0x10 */ tick(s,UINT32_C(0x1bbd3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x1bbd7): { /* je 0x1bc0d */ tick(s,UINT32_C(0x1bbd7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1bc0d);return;} }
case UINT32_C(0x1bbd9): { /* mov dh, 1 */ tick(s,UINT32_C(0x1bbd9),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1bbdb): { /* mov ebx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x1bbdb),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x1bbde): { /* mov al, byte ptr [0x69d91] */ tick(s,UINT32_C(0x1bbde),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69d91))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1bbe3): { /* mov ecx, edi */ tick(s,UINT32_C(0x1bbe3),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x1bbe5): { /* mov byte ptr [ebp - 8], al */ tick(s,UINT32_C(0x1bbe5),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1bbe8): { /* mov byte ptr [0x69d91], dh */ tick(s,UINT32_C(0x1bbe8),6); wr(s,(sb(s,3)+(UINT32_C(0x69d91))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1bbee): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1bbee),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1bbf1): { /* mov eax, esi */ tick(s,UINT32_C(0x1bbf1),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1bbf3): { /* call 0x23018 */ tick(s,UINT32_C(0x1bbf3),5); uint32_t target=UINT32_C(0x23018);push(s,UINT32_C(0x1bbf8),32);s->ip=target;return; }
case UINT32_C(0x1bbf8): { /* mov dl, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x1bbf8),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1bbfb): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x1bbfb),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1bbfe): { /* mov byte ptr [0x69d91], dl */ tick(s,UINT32_C(0x1bbfe),6); wr(s,(sb(s,3)+(UINT32_C(0x69d91))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1bc04): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x1bc04),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x1bc07): { /* mov esp, ebp */ tick(s,UINT32_C(0x1bc07),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1bc09): { /* pop ebp */ tick(s,UINT32_C(0x1bc09),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1bc0a): { /* pop edi */ tick(s,UINT32_C(0x1bc0a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1bc0b): { /* pop esi */ tick(s,UINT32_C(0x1bc0b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1bc0c): { /* ret  */ tick(s,UINT32_C(0x1bc0c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1bc0d): { /* mov ebx, dword ptr [0x69850] */ tick(s,UINT32_C(0x1bc0d),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69850))),32)); }
case UINT32_C(0x1bc13): { /* xor eax, eax */ tick(s,UINT32_C(0x1bc13),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1bc15): { /* mov dword ptr [ebp - 0x18], esi */ tick(s,UINT32_C(0x1bc15),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1bc18): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x1bc18),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1bc1b): { /* mov dword ptr [ebp - 0x24], eax */ tick(s,UINT32_C(0x1bc1b),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1bc1e): { /* inc ebx */ tick(s,UINT32_C(0x1bc1e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x1bc1f): { /* mov esi, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x1bc1f),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x1bc22): { /* mov dword ptr [0x69850], ebx */ tick(s,UINT32_C(0x1bc22),6); wr(s,(sb(s,3)+(UINT32_C(0x69850))),s->r[3],32); }
case UINT32_C(0x1bc28): { /* test esi, esi */ tick(s,UINT32_C(0x1bc28),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x1bc2a): { /* je 0x1bcb2 */ tick(s,UINT32_C(0x1bc2a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1bcb2);return;} }
case UINT32_C(0x1bc30): { /* mov bl, 1 */ tick(s,UINT32_C(0x1bc30),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1bc32): { /* mov dh, byte ptr [0x69d91] */ tick(s,UINT32_C(0x1bc32),6); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69d91))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1bc38): { /* mov byte ptr [0x69d91], bl */ tick(s,UINT32_C(0x1bc38),6); wr(s,(sb(s,3)+(UINT32_C(0x69d91))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1bc3e): { /* call 0x21564 */ tick(s,UINT32_C(0x1bc3e),5); uint32_t target=UINT32_C(0x21564);push(s,UINT32_C(0x1bc43),32);s->ip=target;return; }
case UINT32_C(0x1bc43): { /* mov bh, byte ptr [esi] */ tick(s,UINT32_C(0x1bc43),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1bc45): { /* cmp bh, 0x98 */ tick(s,UINT32_C(0x1bc45),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x98),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bc48): { /* jne 0x1bc89 */ tick(s,UINT32_C(0x1bc48),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bc89);return;} }
case UINT32_C(0x1bc4a): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x1bc4a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x1bc4d): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x1bc4d),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1bc4f): { /* cmp cl, 3 */ tick(s,UINT32_C(0x1bc4f),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bc52): { /* jne 0x1bc60 */ tick(s,UINT32_C(0x1bc52),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bc60);return;} }
case UINT32_C(0x1bc54): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1bc54),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1bc57): { /* cmp bh, byte ptr [eax] */ tick(s,UINT32_C(0x1bc57),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bc59): { /* jne 0x1bc60 */ tick(s,UINT32_C(0x1bc59),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bc60);return;} }
case UINT32_C(0x1bc5b): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x1bc5b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x1bc5e): { /* cmp cl, byte ptr [eax] */ tick(s,UINT32_C(0x1bc5e),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bc60): { /* mov bl, 1 */ tick(s,UINT32_C(0x1bc60),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1bc62): { /* mov ecx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x1bc62),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x1bc65): { /* mov dl, byte ptr [0x69d90] */ tick(s,UINT32_C(0x1bc65),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69d90))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1bc6b): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x1bc6b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x1bc6e): { /* mov byte ptr [0x69d90], bl */ tick(s,UINT32_C(0x1bc6e),6); wr(s,(sb(s,3)+(UINT32_C(0x69d90))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1bc74): { /* call 0x21564 */ tick(s,UINT32_C(0x1bc74),5); uint32_t target=UINT32_C(0x21564);push(s,UINT32_C(0x1bc79),32);s->ip=target;return; }
case UINT32_C(0x1bc79): { /* mov byte ptr [0x69d90], dl */ tick(s,UINT32_C(0x1bc79),6); wr(s,(sb(s,3)+(UINT32_C(0x69d90))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1bc7f): { /* add ecx, eax */ tick(s,UINT32_C(0x1bc7f),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1bc81): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1bc81),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1bc84): { /* mov dword ptr [ebp - 0x10], ecx */ tick(s,UINT32_C(0x1bc84),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1bc87): { /* jmp 0x1bc43 */ tick(s,UINT32_C(0x1bc87),2); s->ip=UINT32_C(0x1bc43);return; }
case UINT32_C(0x1bc89): { /* mov bh, 1 */ tick(s,UINT32_C(0x1bc89),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1bc8b): { /* mov dl, byte ptr [0x69d90] */ tick(s,UINT32_C(0x1bc8b),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69d90))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1bc91): { /* mov eax, esi */ tick(s,UINT32_C(0x1bc91),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1bc93): { /* mov esi, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x1bc93),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x1bc96): { /* mov byte ptr [0x69d90], bh */ tick(s,UINT32_C(0x1bc96),6); wr(s,(sb(s,3)+(UINT32_C(0x69d90))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1bc9c): { /* call 0x21564 */ tick(s,UINT32_C(0x1bc9c),5); uint32_t target=UINT32_C(0x21564);push(s,UINT32_C(0x1bca1),32);s->ip=target;return; }
case UINT32_C(0x1bca1): { /* mov byte ptr [0x69d90], dl */ tick(s,UINT32_C(0x1bca1),6); wr(s,(sb(s,3)+(UINT32_C(0x69d90))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1bca7): { /* add esi, eax */ tick(s,UINT32_C(0x1bca7),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1bca9): { /* mov byte ptr [0x69d91], dh */ tick(s,UINT32_C(0x1bca9),6); wr(s,(sb(s,3)+(UINT32_C(0x69d91))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1bcaf): { /* mov dword ptr [ebp - 0x10], esi */ tick(s,UINT32_C(0x1bcaf),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1bcb2): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x1bcb2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x1bcb5): { /* cmp byte ptr [eax + 1], 0xc */ tick(s,UINT32_C(0x1bcb5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bcb9): { /* jne 0x1bd1e */ tick(s,UINT32_C(0x1bcb9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bd1e);return;} }
case UINT32_C(0x1bcbb): { /* mov eax, 0x46 */ tick(s,UINT32_C(0x1bcbb),5); s->r[0]=(UINT32_C(0x46)); }
case UINT32_C(0x1bcc0): { /* mov edx, 8 */ tick(s,UINT32_C(0x1bcc0),5); s->r[2]=(UINT32_C(0x8)); }
case UINT32_C(0x1bcc5): { /* mov ebx, 2 */ tick(s,UINT32_C(0x1bcc5),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x1bcca): { /* call 0x25b04 */ tick(s,UINT32_C(0x1bcca),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x1bccf),32);s->ip=target;return; }
case UINT32_C(0x1bccf): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1bccf),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1bcd4): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x1bcd4),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x1bcd7): { /* mov dword ptr [eax + 0x14], edx */ tick(s,UINT32_C(0x1bcd7),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[2],32); }
case UINT32_C(0x1bcda): { /* lea eax, [edx + 4] */ tick(s,UINT32_C(0x1bcda),3); s->r[0]=((UINT32_C(0x4) + s->r[2])); }
case UINT32_C(0x1bcdd): { /* mov edx, dword ptr [0x6987c] */ tick(s,UINT32_C(0x1bcdd),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6987c))),32)); }
case UINT32_C(0x1bce3): { /* mov ch, byte ptr [0x6bb74] */ tick(s,UINT32_C(0x1bce3),6); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb74))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1bce9): { /* add edx, 4 */ tick(s,UINT32_C(0x1bce9),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1bcec): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x1bcec),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1bcef): { /* mov dword ptr [0x6987c], edx */ tick(s,UINT32_C(0x1bcef),6); wr(s,(sb(s,3)+(UINT32_C(0x6987c))),s->r[2],32); }
case UINT32_C(0x1bcf5): { /* test ch, ch */ tick(s,UINT32_C(0x1bcf5),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1bcf7): { /* je 0x1bd1e */ tick(s,UINT32_C(0x1bcf7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1bd1e);return;} }
case UINT32_C(0x1bcf9): { /* cmp byte ptr [0x697db], 0 */ tick(s,UINT32_C(0x1bcf9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697db))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bd00): { /* je 0x1bd1e */ tick(s,UINT32_C(0x1bd00),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1bd1e);return;} }
case UINT32_C(0x1bd02): { /* mov eax, 0xcc */ tick(s,UINT32_C(0x1bd02),5); s->r[0]=(UINT32_C(0xcc)); }
case UINT32_C(0x1bd07): { /* xor edx, edx */ tick(s,UINT32_C(0x1bd07),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1bd09): { /* call 0x25be4 */ tick(s,UINT32_C(0x1bd09),5); uint32_t target=UINT32_C(0x25be4);push(s,UINT32_C(0x1bd0e),32);s->ip=target;return; }
case UINT32_C(0x1bd0e): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1bd0e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1bd13): { /* mov dx, word ptr [0x6987c] */ tick(s,UINT32_C(0x1bd13),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6987c))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1bd1a): { /* mov word ptr [eax + 0xc], dx */ tick(s,UINT32_C(0x1bd1a),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1bd1e): { /* mov esi, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x1bd1e),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x1bd21): { /* xor ah, ah */ tick(s,UINT32_C(0x1bd21),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1bd23): { /* mov byte ptr [ebp - 4], ah */ tick(s,UINT32_C(0x1bd23),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1bd26): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1bd26),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1bd29): { /* mov byte ptr [esi], 0x73 */ tick(s,UINT32_C(0x1bd29),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x73),8); }
case UINT32_C(0x1bd2c): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x1bd2c),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1bd2e): { /* cmp dl, 0x1c */ tick(s,UINT32_C(0x1bd2e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1c),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bd31): { /* je 0x1bd38 */ tick(s,UINT32_C(0x1bd31),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1bd38);return;} }
case UINT32_C(0x1bd33): { /* cmp dl, 0x75 */ tick(s,UINT32_C(0x1bd33),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x75),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bd36): { /* jne 0x1bd7c */ tick(s,UINT32_C(0x1bd36),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bd7c);return;} }
case UINT32_C(0x1bd38): { /* mov bl, 1 */ tick(s,UINT32_C(0x1bd38),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1bd3a): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1bd3a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1bd3d): { /* mov byte ptr [ebp - 4], bl */ tick(s,UINT32_C(0x1bd3d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1bd40): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x1bd40),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x1bd43): { /* mov bh, byte ptr [eax] */ tick(s,UINT32_C(0x1bd43),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1bd45): { /* mov dword ptr [ebp - 0x18], edx */ tick(s,UINT32_C(0x1bd45),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1bd48): { /* cmp bh, 0x1c */ tick(s,UINT32_C(0x1bd48),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1c),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bd4b): { /* jne 0x1bd54 */ tick(s,UINT32_C(0x1bd4b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bd54);return;} }
case UINT32_C(0x1bd4d): { /* mov eax, edx */ tick(s,UINT32_C(0x1bd4d),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1bd4f): { /* call 0x20380 */ tick(s,UINT32_C(0x1bd4f),5); uint32_t target=UINT32_C(0x20380);push(s,UINT32_C(0x1bd54),32);s->ip=target;return; }
case UINT32_C(0x1bd54): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x1bd54),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x1bd57): { /* cmp byte ptr [eax + 3], 0xe */ tick(s,UINT32_C(0x1bd57),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bd5b): { /* jne 0x1bd7c */ tick(s,UINT32_C(0x1bd5b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bd7c);return;} }
case UINT32_C(0x1bd5d): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x1bd5d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bd64): { /* jne 0x1bd73 */ tick(s,UINT32_C(0x1bd64),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bd73);return;} }
case UINT32_C(0x1bd66): { /* mov dl, byte ptr [eax + 4] */ tick(s,UINT32_C(0x1bd66),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1bd69): { /* cmp dl, 1 */ tick(s,UINT32_C(0x1bd69),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bd6c): { /* jb 0x1bd7c */ tick(s,UINT32_C(0x1bd6c),2); if((s->flags&CF)){s->ip=UINT32_C(0x1bd7c);return;} }
case UINT32_C(0x1bd6e): { /* cmp dl, 8 */ tick(s,UINT32_C(0x1bd6e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bd71): { /* ja 0x1bd7c */ tick(s,UINT32_C(0x1bd71),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1bd7c);return;} }
case UINT32_C(0x1bd73): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1bd73),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1bd76): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x1bd76),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x1bd79): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x1bd79),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x1bd7c): { /* mov ebx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x1bd7c),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x1bd7f): { /* mov edx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1bd7f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x1bd85): { /* mov eax, esi */ tick(s,UINT32_C(0x1bd85),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1bd87): { /* mov ecx, edi */ tick(s,UINT32_C(0x1bd87),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x1bd89): { /* call 0x1c180 */ tick(s,UINT32_C(0x1bd89),5); uint32_t target=UINT32_C(0x1c180);push(s,UINT32_C(0x1bd8e),32);s->ip=target;return; }
case UINT32_C(0x1bd8e): { /* test eax, eax */ tick(s,UINT32_C(0x1bd8e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1bd90): { /* jge 0x1bda3 */ tick(s,UINT32_C(0x1bd90),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1bda3);return;} }
case UINT32_C(0x1bd92): { /* mov eax, 0x64050 */ tick(s,UINT32_C(0x1bd92),5); s->r[0]=(UINT32_C(0x64050)); }
case UINT32_C(0x1bd97): { /* mov edx, 0x355 */ tick(s,UINT32_C(0x1bd97),5); s->r[2]=(UINT32_C(0x355)); }
case UINT32_C(0x1bd9c): { /* call 0x1ab70 */ tick(s,UINT32_C(0x1bd9c),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x1bda1),32);s->ip=target;return; }
case UINT32_C(0x1bda1): { /* test eax, eax */ tick(s,UINT32_C(0x1bda1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1bda3): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1bda3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1bda8): { /* mov byte ptr [esi], 0xa0 */ tick(s,UINT32_C(0x1bda8),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0xa0),8); }
case UINT32_C(0x1bdab): { /* cmp word ptr [eax + 0x10], 0 */ tick(s,UINT32_C(0x1bdab),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x1bdb0): { /* jne 0x1bdbb */ tick(s,UINT32_C(0x1bdb0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bdbb);return;} }
case UINT32_C(0x1bdb2): { /* mov dl, byte ptr [esi + 4] */ tick(s,UINT32_C(0x1bdb2),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1bdb5): { /* xor dh, dh */ tick(s,UINT32_C(0x1bdb5),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1bdb7): { /* mov word ptr [eax + 0x10], dx */ tick(s,UINT32_C(0x1bdb7),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1bdbb): { /* cmp byte ptr [0x69d91], 0 */ tick(s,UINT32_C(0x1bdbb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69d91))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bdc2): { /* jne 0x1bdd3 */ tick(s,UINT32_C(0x1bdc2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bdd3);return;} }
case UINT32_C(0x1bdc4): { /* cmp dword ptr [ebp - 0x24], 0 */ tick(s,UINT32_C(0x1bdc4),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1bdc8): { /* jne 0x1bdd3 */ tick(s,UINT32_C(0x1bdc8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bdd3);return;} }
case UINT32_C(0x1bdca): { /* cmp byte ptr [0x69d98], 0 */ tick(s,UINT32_C(0x1bdca),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69d98))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bdd1): { /* je 0x1bdf4 */ tick(s,UINT32_C(0x1bdd1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1bdf4);return;} }
case UINT32_C(0x1bdd3): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1bdd3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1bdd8): { /* mov cl, byte ptr [eax + 0x10] */ tick(s,UINT32_C(0x1bdd8),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1bddb): { /* or cl, 8 */ tick(s,UINT32_C(0x1bddb),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1bdde): { /* mov ch, byte ptr [0x69d98] */ tick(s,UINT32_C(0x1bdde),6); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69d98))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1bde4): { /* mov byte ptr [eax + 0x10], cl */ tick(s,UINT32_C(0x1bde4),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1bde7): { /* test ch, ch */ tick(s,UINT32_C(0x1bde7),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1bde9): { /* je 0x1bdf4 */ tick(s,UINT32_C(0x1bde9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1bdf4);return;} }
case UINT32_C(0x1bdeb): { /* mov al, ch */ tick(s,UINT32_C(0x1bdeb),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1bded): { /* dec al */ tick(s,UINT32_C(0x1bded),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1bdef): { /* mov byte ptr [0x69d98], al */ tick(s,UINT32_C(0x1bdef),5); wr(s,(sb(s,3)+(UINT32_C(0x69d98))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1bdf4): { /* cmp byte ptr [0x69d92], 0 */ tick(s,UINT32_C(0x1bdf4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69d92))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bdfb): { /* jne 0x1be06 */ tick(s,UINT32_C(0x1bdfb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1be06);return;} }
case UINT32_C(0x1bdfd): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x1bdfd),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x1be00): { /* cmp byte ptr [eax + 1], 0xc */ tick(s,UINT32_C(0x1be00),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x1be04): { /* jne 0x1be0f */ tick(s,UINT32_C(0x1be04),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1be0f);return;} }
case UINT32_C(0x1be06): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1be06),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1be0b): { /* or byte ptr [eax + 0x10], 0x10 */ tick(s,UINT32_C(0x1be0b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),v,8); }
case UINT32_C(0x1be0f): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x1be0f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1be13): { /* je 0x1be1e */ tick(s,UINT32_C(0x1be13),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1be1e);return;} }
case UINT32_C(0x1be15): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1be15),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1be1a): { /* mov byte ptr [eax + 0xb], 2 */ tick(s,UINT32_C(0x1be1a),4); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),UINT32_C(0x2),8); }
case UINT32_C(0x1be1e): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x1be1e),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1be22): { /* jne 0x1be2d */ tick(s,UINT32_C(0x1be22),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1be2d);return;} }
case UINT32_C(0x1be24): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1be24),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1be29): { /* mov byte ptr [eax + 0xb], 4 */ tick(s,UINT32_C(0x1be29),4); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),UINT32_C(0x4),8); }
case UINT32_C(0x1be2d): { /* mov ecx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x1be2d),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x1be30): { /* test ecx, ecx */ tick(s,UINT32_C(0x1be30),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x1be32): { /* je 0x1be56 */ tick(s,UINT32_C(0x1be32),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1be56);return;} }
case UINT32_C(0x1be34): { /* mov eax, 0x29 */ tick(s,UINT32_C(0x1be34),5); s->r[0]=(UINT32_C(0x29)); }
case UINT32_C(0x1be39): { /* mov edx, 8 */ tick(s,UINT32_C(0x1be39),5); s->r[2]=(UINT32_C(0x8)); }
case UINT32_C(0x1be3e): { /* mov ebx, ecx */ tick(s,UINT32_C(0x1be3e),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x1be40): { /* call 0x25abc */ tick(s,UINT32_C(0x1be40),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x1be45),32);s->ip=target;return; }
case UINT32_C(0x1be45): { /* cmp ecx, 0xffff */ tick(s,UINT32_C(0x1be45),6); uint32_t a=s->r[1],b=UINT32_C(0xffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x1be4b): { /* jg 0x1be56 */ tick(s,UINT32_C(0x1be4b),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1be56);return;} }
case UINT32_C(0x1be4d): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1be4d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1be52): { /* or byte ptr [eax + 0xb], 0x80 */ tick(s,UINT32_C(0x1be52),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x80),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),v,8); }
case UINT32_C(0x1be56): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x1be56),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x1be59): { /* mov edx, dword ptr [0x6987c] */ tick(s,UINT32_C(0x1be59),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6987c))),32)); }
case UINT32_C(0x1be5f): { /* sub edx, eax */ tick(s,UINT32_C(0x1be5f),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1be61): { /* mov ch, byte ptr [0x6bb74] */ tick(s,UINT32_C(0x1be61),6); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb74))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1be67): { /* mov dword ptr [0x6987c], edx */ tick(s,UINT32_C(0x1be67),6); wr(s,(sb(s,3)+(UINT32_C(0x6987c))),s->r[2],32); }
case UINT32_C(0x1be6d): { /* test ch, ch */ tick(s,UINT32_C(0x1be6d),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1be6f): { /* je 0x1be9c */ tick(s,UINT32_C(0x1be6f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1be9c);return;} }
case UINT32_C(0x1be71): { /* cmp byte ptr [0x697db], 0 */ tick(s,UINT32_C(0x1be71),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697db))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1be78): { /* je 0x1be9c */ tick(s,UINT32_C(0x1be78),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1be9c);return;} }
case UINT32_C(0x1be7a): { /* cmp dword ptr [ebp - 0x10], 0 */ tick(s,UINT32_C(0x1be7a),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1be7e): { /* je 0x1be9c */ tick(s,UINT32_C(0x1be7e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1be9c);return;} }
case UINT32_C(0x1be80): { /* mov eax, 0xcc */ tick(s,UINT32_C(0x1be80),5); s->r[0]=(UINT32_C(0xcc)); }
case UINT32_C(0x1be85): { /* xor edx, edx */ tick(s,UINT32_C(0x1be85),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1be87): { /* call 0x25be4 */ tick(s,UINT32_C(0x1be87),5); uint32_t target=UINT32_C(0x25be4);push(s,UINT32_C(0x1be8c),32);s->ip=target;return; }
case UINT32_C(0x1be8c): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1be8c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1be91): { /* mov dx, word ptr [0x6987c] */ tick(s,UINT32_C(0x1be91),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6987c))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1be98): { /* mov word ptr [eax + 0xc], dx */ tick(s,UINT32_C(0x1be98),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1be9c): { /* call 0x3c740 */ tick(s,UINT32_C(0x1be9c),5); uint32_t target=UINT32_C(0x3c740);push(s,UINT32_C(0x1bea1),32);s->ip=target;return; }
case UINT32_C(0x1bea1): { /* mov ah, byte ptr [esi + 1] */ tick(s,UINT32_C(0x1bea1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1bea4): { /* cmp ah, 9 */ tick(s,UINT32_C(0x1bea4),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bea7): { /* je 0x1beae */ tick(s,UINT32_C(0x1bea7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1beae);return;} }
case UINT32_C(0x1bea9): { /* cmp ah, 8 */ tick(s,UINT32_C(0x1bea9),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1beac): { /* jne 0x1bebe */ tick(s,UINT32_C(0x1beac),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bebe);return;} }
case UINT32_C(0x1beae): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x1beae),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1beb5): { /* je 0x1bebe */ tick(s,UINT32_C(0x1beb5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1bebe);return;} }
case UINT32_C(0x1beb7): { /* mov ecx, 0x11 */ tick(s,UINT32_C(0x1beb7),5); s->r[1]=(UINT32_C(0x11)); }
case UINT32_C(0x1bebc): { /* jmp 0x1bec3 */ tick(s,UINT32_C(0x1bebc),2); s->ip=UINT32_C(0x1bec3);return; }
case UINT32_C(0x1bebe): { /* mov ecx, 9 */ tick(s,UINT32_C(0x1bebe),5); s->r[1]=(UINT32_C(0x9)); }
case UINT32_C(0x1bec3): { /* cmp byte ptr [esi + 1], 0xc */ tick(s,UINT32_C(0x1bec3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bec7): { /* jne 0x1bf23 */ tick(s,UINT32_C(0x1bec7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bf23);return;} }
case UINT32_C(0x1bec9): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1bec9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1becc): { /* mov edx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1becc),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x1bed2): { /* cmp eax, edx */ tick(s,UINT32_C(0x1bed2),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x1bed4): { /* jne 0x1bf23 */ tick(s,UINT32_C(0x1bed4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bf23);return;} }
case UINT32_C(0x1bed6): { /* mov ebx, dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x1bed6),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32)); }
case UINT32_C(0x1bed9): { /* test ebx, ebx */ tick(s,UINT32_C(0x1bed9),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1bedb): { /* jne 0x1beff */ tick(s,UINT32_C(0x1bedb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1beff);return;} }
case UINT32_C(0x1bedd): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x1bedd),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bee4): { /* jne 0x1beec */ tick(s,UINT32_C(0x1bee4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1beec);return;} }
case UINT32_C(0x1bee6): { /* cmp byte ptr [esi + 1], 0xc */ tick(s,UINT32_C(0x1bee6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x1beea): { /* jne 0x1bf23 */ tick(s,UINT32_C(0x1beea),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bf23);return;} }
case UINT32_C(0x1beec): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x1beec),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x1bef1): { /* mov ebx, 8 */ tick(s,UINT32_C(0x1bef1),5); s->r[3]=(UINT32_C(0x8)); }
case UINT32_C(0x1bef6): { /* mov edx, ecx */ tick(s,UINT32_C(0x1bef6),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x1bef8): { /* call 0x25a80 */ tick(s,UINT32_C(0x1bef8),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x1befd),32);s->ip=target;return; }
case UINT32_C(0x1befd): { /* jmp 0x1bf23 */ tick(s,UINT32_C(0x1befd),2); s->ip=UINT32_C(0x1bf23);return; }
case UINT32_C(0x1beff): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x1beff),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1bf02): { /* jne 0x1bf23 */ tick(s,UINT32_C(0x1bf02),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bf23);return;} }
case UINT32_C(0x1bf04): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x1bf04),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x1bf07): { /* mov ebx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x1bf07),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x1bf0a): { /* mov ecx, edi */ tick(s,UINT32_C(0x1bf0a),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x1bf0c): { /* call 0x1b130 */ tick(s,UINT32_C(0x1bf0c),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x1bf11),32);s->ip=target;return; }
case UINT32_C(0x1bf11): { /* mov ebx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x1bf11),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x1bf14): { /* mov edx, eax */ tick(s,UINT32_C(0x1bf14),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1bf16): { /* mov ecx, eax */ tick(s,UINT32_C(0x1bf16),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x1bf18): { /* cmp eax, ebx */ tick(s,UINT32_C(0x1bf18),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x1bf1a): { /* je 0x1bf23 */ tick(s,UINT32_C(0x1bf1a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1bf23);return;} }
case UINT32_C(0x1bf1c): { /* mov edx, ebx */ tick(s,UINT32_C(0x1bf1c),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x1bf1e): { /* call 0x20260 */ tick(s,UINT32_C(0x1bf1e),5); uint32_t target=UINT32_C(0x20260);push(s,UINT32_C(0x1bf23),32);s->ip=target;return; }
case UINT32_C(0x1bf23): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x1bf23),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bf2a): { /* jne 0x1bf7a */ tick(s,UINT32_C(0x1bf2a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bf7a);return;} }
case UINT32_C(0x1bf2c): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1bf2c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1bf2f): { /* cmp eax, dword ptr [0x694a4] */ tick(s,UINT32_C(0x1bf2f),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694a4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1bf35): { /* je 0x1bf7a */ tick(s,UINT32_C(0x1bf35),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1bf7a);return;} }
case UINT32_C(0x1bf37): { /* mov dl, byte ptr [esi + 1] */ tick(s,UINT32_C(0x1bf37),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1bf3a): { /* cmp dl, 8 */ tick(s,UINT32_C(0x1bf3a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bf3d): { /* je 0x1bf44 */ tick(s,UINT32_C(0x1bf3d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1bf44);return;} }
case UINT32_C(0x1bf3f): { /* cmp dl, 9 */ tick(s,UINT32_C(0x1bf3f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bf42): { /* jne 0x1bf7a */ tick(s,UINT32_C(0x1bf42),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bf7a);return;} }
case UINT32_C(0x1bf44): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1bf44),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1bf49): { /* cmp byte ptr [eax + 9], 0x33 */ tick(s,UINT32_C(0x1bf49),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0x33),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bf4d): { /* je 0x1bf52 */ tick(s,UINT32_C(0x1bf4d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1bf52);return;} }
case UINT32_C(0x1bf4f): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x1bf4f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x1bf52): { /* or byte ptr [eax + 0x10], 0x10 */ tick(s,UINT32_C(0x1bf52),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),v,8); }
case UINT32_C(0x1bf56): { /* cmp byte ptr [esi + 1], 9 */ tick(s,UINT32_C(0x1bf56),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x1bf5a): { /* jne 0x1bf6b */ tick(s,UINT32_C(0x1bf5a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bf6b);return;} }
case UINT32_C(0x1bf5c): { /* mov eax, 0x21 */ tick(s,UINT32_C(0x1bf5c),5); s->r[0]=(UINT32_C(0x21)); }
case UINT32_C(0x1bf61): { /* mov edx, 0xa */ tick(s,UINT32_C(0x1bf61),5); s->r[2]=(UINT32_C(0xa)); }
case UINT32_C(0x1bf66): { /* call 0x25a48 */ tick(s,UINT32_C(0x1bf66),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x1bf6b),32);s->ip=target;return; }
case UINT32_C(0x1bf6b): { /* mov eax, 0x21 */ tick(s,UINT32_C(0x1bf6b),5); s->r[0]=(UINT32_C(0x21)); }
case UINT32_C(0x1bf70): { /* mov edx, 9 */ tick(s,UINT32_C(0x1bf70),5); s->r[2]=(UINT32_C(0x9)); }
case UINT32_C(0x1bf75): { /* call 0x25a48 */ tick(s,UINT32_C(0x1bf75),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x1bf7a),32);s->ip=target;return; }
case UINT32_C(0x1bf7a): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1bf7a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1bf7d): { /* cmp eax, dword ptr [0x694a4] */ tick(s,UINT32_C(0x1bf7d),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694a4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1bf83): { /* je 0x1bf8d */ tick(s,UINT32_C(0x1bf83),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1bf8d);return;} }
case UINT32_C(0x1bf85): { /* cmp eax, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1bf85),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1bf8b): { /* jne 0x1bffe */ tick(s,UINT32_C(0x1bf8b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bffe);return;} }
case UINT32_C(0x1bf8d): { /* mov dword ptr [ebp - 0x1c], ecx */ tick(s,UINT32_C(0x1bf8d),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1bf90): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x1bf90),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x1bf93): { /* mov esp, ebp */ tick(s,UINT32_C(0x1bf93),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1bf95): { /* pop ebp */ tick(s,UINT32_C(0x1bf95),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1bf96): { /* pop edi */ tick(s,UINT32_C(0x1bf96),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1bf97): { /* pop esi */ tick(s,UINT32_C(0x1bf97),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1bf98): { /* ret  */ tick(s,UINT32_C(0x1bf98),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1bf99): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1bf99),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1bf9c): { /* mov ebx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x1bf9c),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x1bf9f): { /* mov eax, esi */ tick(s,UINT32_C(0x1bf9f),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1bfa1): { /* mov ecx, edi */ tick(s,UINT32_C(0x1bfa1),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x1bfa3): { /* call 0x1c180 */ tick(s,UINT32_C(0x1bfa3),5); uint32_t target=UINT32_C(0x1c180);push(s,UINT32_C(0x1bfa8),32);s->ip=target;return; }
case UINT32_C(0x1bfa8): { /* test eax, eax */ tick(s,UINT32_C(0x1bfa8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1bfaa): { /* jl 0x1bfb8 */ tick(s,UINT32_C(0x1bfaa),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1bfb8);return;} }
case UINT32_C(0x1bfac): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x1bfac),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1bfaf): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x1bfaf),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x1bfb2): { /* mov esp, ebp */ tick(s,UINT32_C(0x1bfb2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1bfb4): { /* pop ebp */ tick(s,UINT32_C(0x1bfb4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1bfb5): { /* pop edi */ tick(s,UINT32_C(0x1bfb5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1bfb6): { /* pop esi */ tick(s,UINT32_C(0x1bfb6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1bfb7): { /* ret  */ tick(s,UINT32_C(0x1bfb7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1bfb8): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1bfb8),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1bfbb): { /* cmp eax, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1bfbb),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1bfc1): { /* je 0x1c11a */ tick(s,UINT32_C(0x1bfc1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1c11a);return;} }
case UINT32_C(0x1bfc7): { /* mov ebx, dword ptr [0x694a8] */ tick(s,UINT32_C(0x1bfc7),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x694a8))),32)); }
case UINT32_C(0x1bfcd): { /* cmp eax, ebx */ tick(s,UINT32_C(0x1bfcd),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x1bfcf): { /* jne 0x1bfe2 */ tick(s,UINT32_C(0x1bfcf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bfe2);return;} }
case UINT32_C(0x1bfd1): { /* xor eax, ebx */ tick(s,UINT32_C(0x1bfd1),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1bfd3): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x1bfd3),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1bfd5): { /* test byte ptr [eax + 0x6a3b8], 4 */ tick(s,UINT32_C(0x1bfd5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x1bfdc): { /* jne 0x1c11a */ tick(s,UINT32_C(0x1bfdc),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c11a);return;} }
case UINT32_C(0x1bfe2): { /* mov ebx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x1bfe2),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x1bfe5): { /* mov edx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1bfe5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x1bfeb): { /* mov eax, esi */ tick(s,UINT32_C(0x1bfeb),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1bfed): { /* mov ecx, edi */ tick(s,UINT32_C(0x1bfed),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x1bfef): { /* call 0x1c180 */ tick(s,UINT32_C(0x1bfef),5); uint32_t target=UINT32_C(0x1c180);push(s,UINT32_C(0x1bff4),32);s->ip=target;return; }
case UINT32_C(0x1bff4): { /* mov ecx, eax */ tick(s,UINT32_C(0x1bff4),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x1bff6): { /* test eax, eax */ tick(s,UINT32_C(0x1bff6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1bff8): { /* jl 0x1c11a */ tick(s,UINT32_C(0x1bff8),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1c11a);return;} }
case UINT32_C(0x1bffe): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1bffe),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
s->ip=UINT32_C(0x1c001);return;
default: fail(s,"untranslated instruction address"); }}
