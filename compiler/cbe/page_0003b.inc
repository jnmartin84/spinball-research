static void page_3b(CPU *s) { switch(s->ip) {
case UINT32_C(0x3b000): { /* jne 0x3b027 */ tick(s,UINT32_C(0x3b000),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b027);return;} }
case UINT32_C(0x3b002): { /* mov ecx, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x3b002),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x3b005): { /* cmp ecx, 4 */ tick(s,UINT32_C(0x3b005),3); uint32_t a=s->r[1],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b008): { /* jg 0x3b027 */ tick(s,UINT32_C(0x3b008),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3b027);return;} }
case UINT32_C(0x3b00a): { /* cmp ecx, 3 */ tick(s,UINT32_C(0x3b00a),3); uint32_t a=s->r[1],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b00d): { /* je 0x3b027 */ tick(s,UINT32_C(0x3b00d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b027);return;} }
case UINT32_C(0x3b00f): { /* mov al, bl */ tick(s,UINT32_C(0x3b00f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b011): { /* shl al, 4 */ tick(s,UINT32_C(0x3b011),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x4),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b014): { /* mov ch, byte ptr [edx + 4] */ tick(s,UINT32_C(0x3b014),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b017): { /* add al, 0x40 */ tick(s,UINT32_C(0x3b017),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b019): { /* or ch, al */ tick(s,UINT32_C(0x3b019),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b01b): { /* mov eax, 1 */ tick(s,UINT32_C(0x3b01b),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x3b020): { /* mov byte ptr [edx + 4], ch */ tick(s,UINT32_C(0x3b020),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b023): { /* pop ebp */ tick(s,UINT32_C(0x3b023),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b024): { /* pop ecx */ tick(s,UINT32_C(0x3b024),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b025): { /* pop ebx */ tick(s,UINT32_C(0x3b025),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b026): { /* ret  */ tick(s,UINT32_C(0x3b026),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b027): { /* xor eax, eax */ tick(s,UINT32_C(0x3b027),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b029): { /* pop ebp */ tick(s,UINT32_C(0x3b029),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b02a): { /* pop ecx */ tick(s,UINT32_C(0x3b02a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b02b): { /* pop ebx */ tick(s,UINT32_C(0x3b02b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b02c): { /* ret  */ tick(s,UINT32_C(0x3b02c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b030): { /* push ebp */ tick(s,UINT32_C(0x3b030),1); push(s,s->r[5],32); }
case UINT32_C(0x3b031): { /* mov ebp, esp */ tick(s,UINT32_C(0x3b031),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3b033): { /* cmp eax, edx */ tick(s,UINT32_C(0x3b033),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x3b035): { /* jge 0x3b039 */ tick(s,UINT32_C(0x3b035),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x3b039);return;} }
case UINT32_C(0x3b037): { /* mov eax, edx */ tick(s,UINT32_C(0x3b037),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3b039): { /* pop ebp */ tick(s,UINT32_C(0x3b039),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b03a): { /* ret  */ tick(s,UINT32_C(0x3b03a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b03c): { /* push ecx */ tick(s,UINT32_C(0x3b03c),1); push(s,s->r[1],32); }
case UINT32_C(0x3b03d): { /* push edx */ tick(s,UINT32_C(0x3b03d),1); push(s,s->r[2],32); }
case UINT32_C(0x3b03e): { /* push ebp */ tick(s,UINT32_C(0x3b03e),1); push(s,s->r[5],32); }
case UINT32_C(0x3b03f): { /* mov ebp, esp */ tick(s,UINT32_C(0x3b03f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3b041): { /* test eax, eax */ tick(s,UINT32_C(0x3b041),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3b043): { /* je 0x3b04b */ tick(s,UINT32_C(0x3b043),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b04b);return;} }
case UINT32_C(0x3b045): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x3b045),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b047): { /* test dl, dl */ tick(s,UINT32_C(0x3b047),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b049): { /* jne 0x3b051 */ tick(s,UINT32_C(0x3b049),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b051);return;} }
case UINT32_C(0x3b04b): { /* xor eax, eax */ tick(s,UINT32_C(0x3b04b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b04d): { /* pop ebp */ tick(s,UINT32_C(0x3b04d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b04e): { /* pop edx */ tick(s,UINT32_C(0x3b04e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b04f): { /* pop ecx */ tick(s,UINT32_C(0x3b04f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b050): { /* ret  */ tick(s,UINT32_C(0x3b050),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b051): { /* cmp dl, 3 */ tick(s,UINT32_C(0x3b051),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b054): { /* jne 0x3b05f */ tick(s,UINT32_C(0x3b054),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b05f);return;} }
case UINT32_C(0x3b056): { /* mov eax, 0xfffffffd */ tick(s,UINT32_C(0x3b056),5); s->r[0]=(UINT32_C(0xfffffffd)); }
case UINT32_C(0x3b05b): { /* pop ebp */ tick(s,UINT32_C(0x3b05b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b05c): { /* pop edx */ tick(s,UINT32_C(0x3b05c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b05d): { /* pop ecx */ tick(s,UINT32_C(0x3b05d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b05e): { /* ret  */ tick(s,UINT32_C(0x3b05e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b05f): { /* cmp dl, 4 */ tick(s,UINT32_C(0x3b05f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b062): { /* jne 0x3b06d */ tick(s,UINT32_C(0x3b062),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b06d);return;} }
case UINT32_C(0x3b064): { /* mov eax, 0xfffffffe */ tick(s,UINT32_C(0x3b064),5); s->r[0]=(UINT32_C(0xfffffffe)); }
case UINT32_C(0x3b069): { /* pop ebp */ tick(s,UINT32_C(0x3b069),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b06a): { /* pop edx */ tick(s,UINT32_C(0x3b06a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b06b): { /* pop ecx */ tick(s,UINT32_C(0x3b06b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b06c): { /* ret  */ tick(s,UINT32_C(0x3b06c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b06d): { /* cmp dl, 0xc */ tick(s,UINT32_C(0x3b06d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b070): { /* jne 0x3b081 */ tick(s,UINT32_C(0x3b070),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b081);return;} }
case UINT32_C(0x3b072): { /* cmp byte ptr [eax + 3], 0x64 */ tick(s,UINT32_C(0x3b072),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b076): { /* jb 0x3b064 */ tick(s,UINT32_C(0x3b076),2); if((s->flags&CF)){s->ip=UINT32_C(0x3b064);return;} }
case UINT32_C(0x3b078): { /* mov eax, 0x64 */ tick(s,UINT32_C(0x3b078),5); s->r[0]=(UINT32_C(0x64)); }
case UINT32_C(0x3b07d): { /* pop ebp */ tick(s,UINT32_C(0x3b07d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b07e): { /* pop edx */ tick(s,UINT32_C(0x3b07e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b07f): { /* pop ecx */ tick(s,UINT32_C(0x3b07f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b080): { /* ret  */ tick(s,UINT32_C(0x3b080),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b081): { /* cmp dl, 0x52 */ tick(s,UINT32_C(0x3b081),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x52),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b084): { /* jne 0x3b09d */ tick(s,UINT32_C(0x3b084),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b09d);return;} }
case UINT32_C(0x3b086): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x3b086),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x3b089): { /* cmp byte ptr [edx], 3 */ tick(s,UINT32_C(0x3b089),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b08c): { /* jne 0x3b09d */ tick(s,UINT32_C(0x3b08c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b09d);return;} }
case UINT32_C(0x3b08e): { /* cmp dword ptr [edx + 4], 0 */ tick(s,UINT32_C(0x3b08e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b092): { /* jl 0x3b09d */ tick(s,UINT32_C(0x3b092),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3b09d);return;} }
case UINT32_C(0x3b094): { /* mov eax, 0xfffffffe */ tick(s,UINT32_C(0x3b094),5); s->r[0]=(UINT32_C(0xfffffffe)); }
case UINT32_C(0x3b099): { /* pop ebp */ tick(s,UINT32_C(0x3b099),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b09a): { /* pop edx */ tick(s,UINT32_C(0x3b09a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b09b): { /* pop ecx */ tick(s,UINT32_C(0x3b09b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b09c): { /* ret  */ tick(s,UINT32_C(0x3b09c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b09d): { /* cmp byte ptr [eax], 0x53 */ tick(s,UINT32_C(0x3b09d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b0a0): { /* jne 0x3b0b3 */ tick(s,UINT32_C(0x3b0a0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b0b3);return;} }
case UINT32_C(0x3b0a2): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x3b0a2),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x3b0a5): { /* cmp byte ptr [edx], 7 */ tick(s,UINT32_C(0x3b0a5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b0a8): { /* ja 0x3b0b3 */ tick(s,UINT32_C(0x3b0a8),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3b0b3);return;} }
case UINT32_C(0x3b0aa): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x3b0aa),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x3b0af): { /* pop ebp */ tick(s,UINT32_C(0x3b0af),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b0b0): { /* pop edx */ tick(s,UINT32_C(0x3b0b0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b0b1): { /* pop ecx */ tick(s,UINT32_C(0x3b0b1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b0b2): { /* ret  */ tick(s,UINT32_C(0x3b0b2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b0b3): { /* mov ch, byte ptr [eax] */ tick(s,UINT32_C(0x3b0b3),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b0b5): { /* cmp ch, 6 */ tick(s,UINT32_C(0x3b0b5),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b0b8): { /* jne 0x3b0c0 */ tick(s,UINT32_C(0x3b0b8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b0c0);return;} }
case UINT32_C(0x3b0ba): { /* xor eax, eax */ tick(s,UINT32_C(0x3b0ba),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b0bc): { /* pop ebp */ tick(s,UINT32_C(0x3b0bc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b0bd): { /* pop edx */ tick(s,UINT32_C(0x3b0bd),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b0be): { /* pop ecx */ tick(s,UINT32_C(0x3b0be),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b0bf): { /* ret  */ tick(s,UINT32_C(0x3b0bf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b0c0): { /* cmp ch, 7 */ tick(s,UINT32_C(0x3b0c0),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b0c3): { /* ja 0x3b0e3 */ tick(s,UINT32_C(0x3b0c3),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3b0e3);return;} }
case UINT32_C(0x3b0c5): { /* mov dh, byte ptr [eax + 1] */ tick(s,UINT32_C(0x3b0c5),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b0c8): { /* cmp dh, 1 */ tick(s,UINT32_C(0x3b0c8),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b0cb): { /* jne 0x3b0d6 */ tick(s,UINT32_C(0x3b0cb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b0d6);return;} }
case UINT32_C(0x3b0cd): { /* mov eax, 1 */ tick(s,UINT32_C(0x3b0cd),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x3b0d2): { /* pop ebp */ tick(s,UINT32_C(0x3b0d2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b0d3): { /* pop edx */ tick(s,UINT32_C(0x3b0d3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b0d4): { /* pop ecx */ tick(s,UINT32_C(0x3b0d4),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b0d5): { /* ret  */ tick(s,UINT32_C(0x3b0d5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b0d6): { /* test dh, dh */ tick(s,UINT32_C(0x3b0d6),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b0d8): { /* jne 0x3b0ba */ tick(s,UINT32_C(0x3b0d8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b0ba);return;} }
case UINT32_C(0x3b0da): { /* mov eax, 1 */ tick(s,UINT32_C(0x3b0da),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x3b0df): { /* pop ebp */ tick(s,UINT32_C(0x3b0df),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b0e0): { /* pop edx */ tick(s,UINT32_C(0x3b0e0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b0e1): { /* pop ecx */ tick(s,UINT32_C(0x3b0e1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b0e2): { /* ret  */ tick(s,UINT32_C(0x3b0e2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b0e3): { /* mov al, byte ptr [eax + 3] */ tick(s,UINT32_C(0x3b0e3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0e6): { /* and eax, 0xff */ tick(s,UINT32_C(0x3b0e6),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b0eb): { /* pop ebp */ tick(s,UINT32_C(0x3b0eb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b0ec): { /* pop edx */ tick(s,UINT32_C(0x3b0ec),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b0ed): { /* pop ecx */ tick(s,UINT32_C(0x3b0ed),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b0ee): { /* ret  */ tick(s,UINT32_C(0x3b0ee),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b0f0): { /* push edx */ tick(s,UINT32_C(0x3b0f0),1); push(s,s->r[2],32); }
case UINT32_C(0x3b0f1): { /* push ebp */ tick(s,UINT32_C(0x3b0f1),1); push(s,s->r[5],32); }
case UINT32_C(0x3b0f2): { /* mov ebp, esp */ tick(s,UINT32_C(0x3b0f2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3b0f4): { /* test eax, eax */ tick(s,UINT32_C(0x3b0f4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3b0f6): { /* je 0x3b103 */ tick(s,UINT32_C(0x3b0f6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b103);return;} }
case UINT32_C(0x3b0f8): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x3b0f8),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0fa): { /* test dl, dl */ tick(s,UINT32_C(0x3b0fa),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b0fc): { /* je 0x3b103 */ tick(s,UINT32_C(0x3b0fc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b103);return;} }
case UINT32_C(0x3b0fe): { /* cmp dl, 7 */ tick(s,UINT32_C(0x3b0fe),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b101): { /* ja 0x3b108 */ tick(s,UINT32_C(0x3b101),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3b108);return;} }
case UINT32_C(0x3b103): { /* xor eax, eax */ tick(s,UINT32_C(0x3b103),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b105): { /* pop ebp */ tick(s,UINT32_C(0x3b105),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b106): { /* pop edx */ tick(s,UINT32_C(0x3b106),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b107): { /* ret  */ tick(s,UINT32_C(0x3b107),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b108): { /* mov al, byte ptr [eax + 3] */ tick(s,UINT32_C(0x3b108),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b10b): { /* and eax, 0xff */ tick(s,UINT32_C(0x3b10b),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b110): { /* pop ebp */ tick(s,UINT32_C(0x3b110),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b111): { /* pop edx */ tick(s,UINT32_C(0x3b111),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b112): { /* ret  */ tick(s,UINT32_C(0x3b112),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b114): { /* push ebx */ tick(s,UINT32_C(0x3b114),1); push(s,s->r[3],32); }
case UINT32_C(0x3b115): { /* push ecx */ tick(s,UINT32_C(0x3b115),1); push(s,s->r[1],32); }
case UINT32_C(0x3b116): { /* push esi */ tick(s,UINT32_C(0x3b116),1); push(s,s->r[6],32); }
case UINT32_C(0x3b117): { /* push ebp */ tick(s,UINT32_C(0x3b117),1); push(s,s->r[5],32); }
case UINT32_C(0x3b118): { /* mov ebp, esp */ tick(s,UINT32_C(0x3b118),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3b11a): { /* mov esi, eax */ tick(s,UINT32_C(0x3b11a),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3b11c): { /* mov ecx, edx */ tick(s,UINT32_C(0x3b11c),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x3b11e): { /* mov ebx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x3b11e),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x3b121): { /* mov eax, ebx */ tick(s,UINT32_C(0x3b121),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3b123): { /* call 0x3b490 */ tick(s,UINT32_C(0x3b123),5); uint32_t target=UINT32_C(0x3b490);push(s,UINT32_C(0x3b128),32);s->ip=target;return; }
case UINT32_C(0x3b128): { /* test eax, eax */ tick(s,UINT32_C(0x3b128),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3b12a): { /* je 0x3b140 */ tick(s,UINT32_C(0x3b12a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b140);return;} }
case UINT32_C(0x3b12c): { /* xor edx, edx */ tick(s,UINT32_C(0x3b12c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3b12e): { /* mov eax, 0x9f */ tick(s,UINT32_C(0x3b12e),5); s->r[0]=(UINT32_C(0x9f)); }
case UINT32_C(0x3b133): { /* mov dl, byte ptr [esi + 1] */ tick(s,UINT32_C(0x3b133),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b136): { /* call 0x18228 */ tick(s,UINT32_C(0x3b136),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x3b13b),32);s->ip=target;return; }
case UINT32_C(0x3b13b): { /* pop ebp */ tick(s,UINT32_C(0x3b13b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b13c): { /* pop esi */ tick(s,UINT32_C(0x3b13c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3b13d): { /* pop ecx */ tick(s,UINT32_C(0x3b13d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b13e): { /* pop ebx */ tick(s,UINT32_C(0x3b13e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b13f): { /* ret  */ tick(s,UINT32_C(0x3b13f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b140): { /* mov eax, edx */ tick(s,UINT32_C(0x3b140),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3b142): { /* pop ebp */ tick(s,UINT32_C(0x3b142),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b143): { /* pop esi */ tick(s,UINT32_C(0x3b143),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3b144): { /* pop ecx */ tick(s,UINT32_C(0x3b144),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b145): { /* pop ebx */ tick(s,UINT32_C(0x3b145),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b146): { /* ret  */ tick(s,UINT32_C(0x3b146),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b148): { /* push ebx */ tick(s,UINT32_C(0x3b148),1); push(s,s->r[3],32); }
case UINT32_C(0x3b149): { /* push edx */ tick(s,UINT32_C(0x3b149),1); push(s,s->r[2],32); }
case UINT32_C(0x3b14a): { /* push ebp */ tick(s,UINT32_C(0x3b14a),1); push(s,s->r[5],32); }
case UINT32_C(0x3b14b): { /* mov ebp, esp */ tick(s,UINT32_C(0x3b14b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3b14d): { /* mov ebx, eax */ tick(s,UINT32_C(0x3b14d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3b14f): { /* mov eax, 4 */ tick(s,UINT32_C(0x3b14f),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x3b154): { /* xor edx, edx */ tick(s,UINT32_C(0x3b154),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3b156): { /* call 0x182e0 */ tick(s,UINT32_C(0x3b156),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x3b15b),32);s->ip=target;return; }
case UINT32_C(0x3b15b): { /* mov edx, eax */ tick(s,UINT32_C(0x3b15b),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3b15d): { /* mov eax, ebx */ tick(s,UINT32_C(0x3b15d),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3b15f): { /* call 0x3b114 */ tick(s,UINT32_C(0x3b15f),5); uint32_t target=UINT32_C(0x3b114);push(s,UINT32_C(0x3b164),32);s->ip=target;return; }
case UINT32_C(0x3b164): { /* pop ebp */ tick(s,UINT32_C(0x3b164),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b165): { /* pop edx */ tick(s,UINT32_C(0x3b165),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b166): { /* pop ebx */ tick(s,UINT32_C(0x3b166),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b167): { /* ret  */ tick(s,UINT32_C(0x3b167),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b168): { /* push ebx */ tick(s,UINT32_C(0x3b168),1); push(s,s->r[3],32); }
case UINT32_C(0x3b169): { /* push edx */ tick(s,UINT32_C(0x3b169),1); push(s,s->r[2],32); }
case UINT32_C(0x3b16a): { /* push ebp */ tick(s,UINT32_C(0x3b16a),1); push(s,s->r[5],32); }
case UINT32_C(0x3b16b): { /* mov ebp, esp */ tick(s,UINT32_C(0x3b16b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3b16d): { /* mov ebx, eax */ tick(s,UINT32_C(0x3b16d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3b16f): { /* mov eax, 4 */ tick(s,UINT32_C(0x3b16f),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x3b174): { /* mov edx, 1 */ tick(s,UINT32_C(0x3b174),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x3b179): { /* call 0x182e0 */ tick(s,UINT32_C(0x3b179),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x3b17e),32);s->ip=target;return; }
case UINT32_C(0x3b17e): { /* mov edx, eax */ tick(s,UINT32_C(0x3b17e),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3b180): { /* mov eax, ebx */ tick(s,UINT32_C(0x3b180),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3b182): { /* call 0x3b114 */ tick(s,UINT32_C(0x3b182),5); uint32_t target=UINT32_C(0x3b114);push(s,UINT32_C(0x3b187),32);s->ip=target;return; }
case UINT32_C(0x3b187): { /* pop ebp */ tick(s,UINT32_C(0x3b187),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b188): { /* pop edx */ tick(s,UINT32_C(0x3b188),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b189): { /* pop ebx */ tick(s,UINT32_C(0x3b189),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b18a): { /* ret  */ tick(s,UINT32_C(0x3b18a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b18c): { /* push ecx */ tick(s,UINT32_C(0x3b18c),1); push(s,s->r[1],32); }
case UINT32_C(0x3b18d): { /* push esi */ tick(s,UINT32_C(0x3b18d),1); push(s,s->r[6],32); }
case UINT32_C(0x3b18e): { /* push edi */ tick(s,UINT32_C(0x3b18e),1); push(s,s->r[7],32); }
case UINT32_C(0x3b18f): { /* push ebp */ tick(s,UINT32_C(0x3b18f),1); push(s,s->r[5],32); }
case UINT32_C(0x3b190): { /* mov ebp, esp */ tick(s,UINT32_C(0x3b190),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3b192): { /* mov edi, eax */ tick(s,UINT32_C(0x3b192),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3b194): { /* mov ecx, edx */ tick(s,UINT32_C(0x3b194),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x3b196): { /* mov esi, ebx */ tick(s,UINT32_C(0x3b196),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x3b198): { /* mov eax, edx */ tick(s,UINT32_C(0x3b198),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3b19a): { /* call 0x3b490 */ tick(s,UINT32_C(0x3b19a),5); uint32_t target=UINT32_C(0x3b490);push(s,UINT32_C(0x3b19f),32);s->ip=target;return; }
case UINT32_C(0x3b19f): { /* test eax, eax */ tick(s,UINT32_C(0x3b19f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3b1a1): { /* je 0x3b1bb */ tick(s,UINT32_C(0x3b1a1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b1bb);return;} }
case UINT32_C(0x3b1a3): { /* mov eax, 0x9f */ tick(s,UINT32_C(0x3b1a3),5); s->r[0]=(UINT32_C(0x9f)); }
case UINT32_C(0x3b1a8): { /* mov ebx, ecx */ tick(s,UINT32_C(0x3b1a8),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x3b1aa): { /* xor edx, edx */ tick(s,UINT32_C(0x3b1aa),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3b1ac): { /* mov ecx, esi */ tick(s,UINT32_C(0x3b1ac),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x3b1ae): { /* mov dl, byte ptr [edi + 1] */ tick(s,UINT32_C(0x3b1ae),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1b1): { /* call 0x18228 */ tick(s,UINT32_C(0x3b1b1),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x3b1b6),32);s->ip=target;return; }
case UINT32_C(0x3b1b6): { /* pop ebp */ tick(s,UINT32_C(0x3b1b6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b1b7): { /* pop edi */ tick(s,UINT32_C(0x3b1b7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3b1b8): { /* pop esi */ tick(s,UINT32_C(0x3b1b8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3b1b9): { /* pop ecx */ tick(s,UINT32_C(0x3b1b9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b1ba): { /* ret  */ tick(s,UINT32_C(0x3b1ba),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b1bb): { /* mov eax, ebx */ tick(s,UINT32_C(0x3b1bb),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3b1bd): { /* pop ebp */ tick(s,UINT32_C(0x3b1bd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b1be): { /* pop edi */ tick(s,UINT32_C(0x3b1be),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3b1bf): { /* pop esi */ tick(s,UINT32_C(0x3b1bf),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3b1c0): { /* pop ecx */ tick(s,UINT32_C(0x3b1c0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b1c1): { /* ret  */ tick(s,UINT32_C(0x3b1c1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b1c4): { /* push ebp */ tick(s,UINT32_C(0x3b1c4),1); push(s,s->r[5],32); }
case UINT32_C(0x3b1c5): { /* mov ebp, esp */ tick(s,UINT32_C(0x3b1c5),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3b1c7): { /* test al, 0x60 */ tick(s,UINT32_C(0x3b1c7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x60),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b1c9): { /* jne 0x3b1d4 */ tick(s,UINT32_C(0x3b1c9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b1d4);return;} }
case UINT32_C(0x3b1cb): { /* cmp eax, 7 */ tick(s,UINT32_C(0x3b1cb),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b1ce): { /* jg 0x3b1db */ tick(s,UINT32_C(0x3b1ce),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3b1db);return;} }
case UINT32_C(0x3b1d0): { /* test al, 1 */ tick(s,UINT32_C(0x3b1d0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b1d2): { /* je 0x3b1db */ tick(s,UINT32_C(0x3b1d2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b1db);return;} }
case UINT32_C(0x3b1d4): { /* mov eax, 1 */ tick(s,UINT32_C(0x3b1d4),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x3b1d9): { /* pop ebp */ tick(s,UINT32_C(0x3b1d9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b1da): { /* ret  */ tick(s,UINT32_C(0x3b1da),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b1db): { /* xor eax, eax */ tick(s,UINT32_C(0x3b1db),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b1dd): { /* pop ebp */ tick(s,UINT32_C(0x3b1dd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b1de): { /* ret  */ tick(s,UINT32_C(0x3b1de),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b1e0): { /* push edx */ tick(s,UINT32_C(0x3b1e0),1); push(s,s->r[2],32); }
case UINT32_C(0x3b1e1): { /* push ebp */ tick(s,UINT32_C(0x3b1e1),1); push(s,s->r[5],32); }
case UINT32_C(0x3b1e2): { /* mov ebp, esp */ tick(s,UINT32_C(0x3b1e2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3b1e4): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x3b1e4),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1e6): { /* cmp dl, 3 */ tick(s,UINT32_C(0x3b1e6),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b1e9): { /* je 0x3b207 */ tick(s,UINT32_C(0x3b1e9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b207);return;} }
case UINT32_C(0x3b1eb): { /* cmp dl, 4 */ tick(s,UINT32_C(0x3b1eb),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b1ee): { /* je 0x3b207 */ tick(s,UINT32_C(0x3b1ee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b207);return;} }
case UINT32_C(0x3b1f0): { /* xor edx, edx */ tick(s,UINT32_C(0x3b1f0),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3b1f2): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x3b1f2),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b1f4): { /* test byte ptr [edx + 0x6a3b8], 8 */ tick(s,UINT32_C(0x3b1f4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[2])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b1fb): { /* je 0x3b205 */ tick(s,UINT32_C(0x3b1fb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b205);return;} }
case UINT32_C(0x3b1fd): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x3b1fd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x3b200): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x3b200),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b203): { /* je 0x3b207 */ tick(s,UINT32_C(0x3b203),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b207);return;} }
case UINT32_C(0x3b205): { /* xor eax, eax */ tick(s,UINT32_C(0x3b205),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b207): { /* pop ebp */ tick(s,UINT32_C(0x3b207),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b208): { /* pop edx */ tick(s,UINT32_C(0x3b208),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b209): { /* ret  */ tick(s,UINT32_C(0x3b209),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b20c): { /* push edx */ tick(s,UINT32_C(0x3b20c),1); push(s,s->r[2],32); }
case UINT32_C(0x3b20d): { /* push ebp */ tick(s,UINT32_C(0x3b20d),1); push(s,s->r[5],32); }
case UINT32_C(0x3b20e): { /* mov ebp, esp */ tick(s,UINT32_C(0x3b20e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3b210): { /* cmp byte ptr [eax + 1], 9 */ tick(s,UINT32_C(0x3b210),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b214): { /* sete dl */ tick(s,UINT32_C(0x3b214),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b217): { /* and edx, 0xff */ tick(s,UINT32_C(0x3b217),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3b21d): { /* add eax, 3 */ tick(s,UINT32_C(0x3b21d),3); uint32_t a=s->r[0],b=UINT32_C(0x3),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b220): { /* call 0x3c5f4 */ tick(s,UINT32_C(0x3b220),5); uint32_t target=UINT32_C(0x3c5f4);push(s,UINT32_C(0x3b225),32);s->ip=target;return; }
case UINT32_C(0x3b225): { /* pop ebp */ tick(s,UINT32_C(0x3b225),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b226): { /* pop edx */ tick(s,UINT32_C(0x3b226),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b227): { /* ret  */ tick(s,UINT32_C(0x3b227),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b228): { /* push edx */ tick(s,UINT32_C(0x3b228),1); push(s,s->r[2],32); }
case UINT32_C(0x3b229): { /* push ebp */ tick(s,UINT32_C(0x3b229),1); push(s,s->r[5],32); }
case UINT32_C(0x3b22a): { /* mov ebp, esp */ tick(s,UINT32_C(0x3b22a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3b22c): { /* cmp byte ptr [eax + 1], 9 */ tick(s,UINT32_C(0x3b22c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b230): { /* sete dl */ tick(s,UINT32_C(0x3b230),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b233): { /* and edx, 0xff */ tick(s,UINT32_C(0x3b233),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3b239): { /* add eax, 3 */ tick(s,UINT32_C(0x3b239),3); uint32_t a=s->r[0],b=UINT32_C(0x3),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b23c): { /* call 0x3c62c */ tick(s,UINT32_C(0x3b23c),5); uint32_t target=UINT32_C(0x3c62c);push(s,UINT32_C(0x3b241),32);s->ip=target;return; }
case UINT32_C(0x3b241): { /* pop ebp */ tick(s,UINT32_C(0x3b241),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b242): { /* pop edx */ tick(s,UINT32_C(0x3b242),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b243): { /* ret  */ tick(s,UINT32_C(0x3b243),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b244): { /* push ebx */ tick(s,UINT32_C(0x3b244),1); push(s,s->r[3],32); }
case UINT32_C(0x3b245): { /* push ebp */ tick(s,UINT32_C(0x3b245),1); push(s,s->r[5],32); }
case UINT32_C(0x3b246): { /* mov ebp, esp */ tick(s,UINT32_C(0x3b246),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3b248): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3b248),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3b24a): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x3b24a),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b24c): { /* cmp ebx, edx */ tick(s,UINT32_C(0x3b24c),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x3b24e): { /* jne 0x3b26e */ tick(s,UINT32_C(0x3b24e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b26e);return;} }
case UINT32_C(0x3b250): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x3b250),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x3b253): { /* cmp byte ptr [edx], 2 */ tick(s,UINT32_C(0x3b253),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b256): { /* jne 0x3b26e */ tick(s,UINT32_C(0x3b256),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b26e);return;} }
case UINT32_C(0x3b258): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x3b258),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x3b25b): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x3b25b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b25e): { /* jne 0x3b26e */ tick(s,UINT32_C(0x3b25e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b26e);return;} }
case UINT32_C(0x3b260): { /* cmp dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x3b260),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b264): { /* jne 0x3b26e */ tick(s,UINT32_C(0x3b264),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b26e);return;} }
s->ip=UINT32_C(0x3b266);return;
case UINT32_C(0x3b265): { /* or byte ptr [eax + 1], bh */ tick(s,UINT32_C(0x3b265),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),v,8); }
s->ip=UINT32_C(0x3b26b);return;
case UINT32_C(0x3b266): { /* mov eax, 1 */ tick(s,UINT32_C(0x3b266),5); s->r[0]=(UINT32_C(0x1)); }
s->ip=UINT32_C(0x3b26b);return;
case UINT32_C(0x3b269): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x3b269),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x3b26b): { /* pop ebp */ tick(s,UINT32_C(0x3b26b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b26c): { /* pop ebx */ tick(s,UINT32_C(0x3b26c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b26d): { /* ret  */ tick(s,UINT32_C(0x3b26d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b26e): { /* xor eax, eax */ tick(s,UINT32_C(0x3b26e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b270): { /* pop ebp */ tick(s,UINT32_C(0x3b270),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b271): { /* pop ebx */ tick(s,UINT32_C(0x3b271),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b272): { /* ret  */ tick(s,UINT32_C(0x3b272),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b274): { /* push edx */ tick(s,UINT32_C(0x3b274),1); push(s,s->r[2],32); }
case UINT32_C(0x3b275): { /* push ebp */ tick(s,UINT32_C(0x3b275),1); push(s,s->r[5],32); }
case UINT32_C(0x3b276): { /* mov ebp, esp */ tick(s,UINT32_C(0x3b276),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3b278): { /* cmp eax, 1 */ tick(s,UINT32_C(0x3b278),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b27b): { /* jle 0x3b294 */ tick(s,UINT32_C(0x3b27b),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3b294);return;} }
case UINT32_C(0x3b27d): { /* lea edx, [eax - 1] */ tick(s,UINT32_C(0x3b27d),3); s->r[2]=((UINT32_C(0xffffffff) + s->r[0])); }
case UINT32_C(0x3b280): { /* test eax, edx */ tick(s,UINT32_C(0x3b280),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x3b282): { /* jne 0x3b294 */ tick(s,UINT32_C(0x3b282),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b294);return;} }
case UINT32_C(0x3b284): { /* xor edx, edx */ tick(s,UINT32_C(0x3b284),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3b286): { /* jmp 0x3b289 */ tick(s,UINT32_C(0x3b286),2); s->ip=UINT32_C(0x3b289);return; }
case UINT32_C(0x3b288): { /* inc edx */ tick(s,UINT32_C(0x3b288),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x3b289): { /* sar eax, 1 */ tick(s,UINT32_C(0x3b289),2); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x3b28b): { /* test eax, eax */ tick(s,UINT32_C(0x3b28b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3b28d): { /* jne 0x3b288 */ tick(s,UINT32_C(0x3b28d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b288);return;} }
case UINT32_C(0x3b28f): { /* mov eax, edx */ tick(s,UINT32_C(0x3b28f),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3b291): { /* pop ebp */ tick(s,UINT32_C(0x3b291),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b292): { /* pop edx */ tick(s,UINT32_C(0x3b292),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b293): { /* ret  */ tick(s,UINT32_C(0x3b293),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b294): { /* cmp eax, 0x80000000 */ tick(s,UINT32_C(0x3b294),5); uint32_t a=s->r[0],b=UINT32_C(0x80000000),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b299): { /* jne 0x3b2a3 */ tick(s,UINT32_C(0x3b299),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b2a3);return;} }
case UINT32_C(0x3b29b): { /* mov eax, 0x1f */ tick(s,UINT32_C(0x3b29b),5); s->r[0]=(UINT32_C(0x1f)); }
case UINT32_C(0x3b2a0): { /* pop ebp */ tick(s,UINT32_C(0x3b2a0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b2a1): { /* pop edx */ tick(s,UINT32_C(0x3b2a1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b2a2): { /* ret  */ tick(s,UINT32_C(0x3b2a2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b2a3): { /* xor eax, eax */ tick(s,UINT32_C(0x3b2a3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b2a5): { /* pop ebp */ tick(s,UINT32_C(0x3b2a5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b2a6): { /* pop edx */ tick(s,UINT32_C(0x3b2a6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b2a7): { /* ret  */ tick(s,UINT32_C(0x3b2a7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b2a8): { /* and al, 0xb3 */ tick(s,UINT32_C(0x3b2a8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb3),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b2aa): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3b2aa),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b2ac): { /* and al, 0xb3 */ tick(s,UINT32_C(0x3b2ac),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb3),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b2ae): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3b2ae),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b2b0): { /* jne 0x3b265 */ tick(s,UINT32_C(0x3b2b0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b265);return;} }
case UINT32_C(0x3b2b2): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3b2b2),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b2b4): { /* jne 0x3b269 */ tick(s,UINT32_C(0x3b2b4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b269);return;} }
case UINT32_C(0x3b2b6): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3b2b6),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b2b8): { /* sub al, 0xb4 */ tick(s,UINT32_C(0x3b2b8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b2ba): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3b2ba),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b2bc): { /* mov esi, dword ptr [ebx - 0x4cdbfffd] */ tick(s,UINT32_C(0x3b2bc),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xb3240003) + s->r[3])),32)); }
case UINT32_C(0x3b2c2): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3b2c2),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b2c4): { /* push ebx */ tick(s,UINT32_C(0x3b2c4),1); push(s,s->r[3],32); }
case UINT32_C(0x3b2c5): { /* push ecx */ tick(s,UINT32_C(0x3b2c5),1); push(s,s->r[1],32); }
case UINT32_C(0x3b2c6): { /* push esi */ tick(s,UINT32_C(0x3b2c6),1); push(s,s->r[6],32); }
case UINT32_C(0x3b2c7): { /* push edi */ tick(s,UINT32_C(0x3b2c7),1); push(s,s->r[7],32); }
case UINT32_C(0x3b2c8): { /* push ebp */ tick(s,UINT32_C(0x3b2c8),1); push(s,s->r[5],32); }
case UINT32_C(0x3b2c9): { /* mov ebp, esp */ tick(s,UINT32_C(0x3b2c9),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3b2cb): { /* mov ebx, eax */ tick(s,UINT32_C(0x3b2cb),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3b2cd): { /* mov ecx, edx */ tick(s,UINT32_C(0x3b2cd),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x3b2cf): { /* cmp ebx, ecx */ tick(s,UINT32_C(0x3b2cf),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x3b2d1): { /* jne 0x3b2da */ tick(s,UINT32_C(0x3b2d1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b2da);return;} }
case UINT32_C(0x3b2d3): { /* xor esi, esi */ tick(s,UINT32_C(0x3b2d3),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3b2d5): { /* jmp 0x3b42c */ tick(s,UINT32_C(0x3b2d5),5); s->ip=UINT32_C(0x3b42c);return; }
case UINT32_C(0x3b2da): { /* test ebx, ebx */ tick(s,UINT32_C(0x3b2da),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3b2dc): { /* je 0x3b2e2 */ tick(s,UINT32_C(0x3b2dc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b2e2);return;} }
case UINT32_C(0x3b2de): { /* test ecx, ecx */ tick(s,UINT32_C(0x3b2de),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x3b2e0): { /* jne 0x3b2ef */ tick(s,UINT32_C(0x3b2e0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b2ef);return;} }
case UINT32_C(0x3b2e2): { /* mov esi, 0xffffffff */ tick(s,UINT32_C(0x3b2e2),5); s->r[6]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x3b2e7): { /* mov eax, esi */ tick(s,UINT32_C(0x3b2e7),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3b2e9): { /* pop ebp */ tick(s,UINT32_C(0x3b2e9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b2ea): { /* pop edi */ tick(s,UINT32_C(0x3b2ea),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3b2eb): { /* pop esi */ tick(s,UINT32_C(0x3b2eb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3b2ec): { /* pop ecx */ tick(s,UINT32_C(0x3b2ec),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b2ed): { /* pop ebx */ tick(s,UINT32_C(0x3b2ed),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b2ee): { /* ret  */ tick(s,UINT32_C(0x3b2ee),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b2ef): { /* xor eax, eax */ tick(s,UINT32_C(0x3b2ef),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b2f1): { /* movzx edi, byte ptr [ebx] */ tick(s,UINT32_C(0x3b2f1),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)); }
case UINT32_C(0x3b2f4): { /* mov al, byte ptr [ecx] */ tick(s,UINT32_C(0x3b2f4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b2f6): { /* cmp edi, eax */ tick(s,UINT32_C(0x3b2f6),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x3b2f8): { /* je 0x3b307 */ tick(s,UINT32_C(0x3b2f8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b307);return;} }
case UINT32_C(0x3b2fa): { /* mov esi, 0xffffffff */ tick(s,UINT32_C(0x3b2fa),5); s->r[6]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x3b2ff): { /* mov eax, esi */ tick(s,UINT32_C(0x3b2ff),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3b301): { /* pop ebp */ tick(s,UINT32_C(0x3b301),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b302): { /* pop edi */ tick(s,UINT32_C(0x3b302),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3b303): { /* pop esi */ tick(s,UINT32_C(0x3b303),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3b304): { /* pop ecx */ tick(s,UINT32_C(0x3b304),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b305): { /* pop ebx */ tick(s,UINT32_C(0x3b305),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b306): { /* ret  */ tick(s,UINT32_C(0x3b306),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b307): { /* cmp eax, 7 */ tick(s,UINT32_C(0x3b307),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b30a): { /* jg 0x3b3e2 */ tick(s,UINT32_C(0x3b30a),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3b3e2);return;} }
case UINT32_C(0x3b310): { /* lea edi, [eax - 1] */ tick(s,UINT32_C(0x3b310),3); s->r[7]=((UINT32_C(0xffffffff) + s->r[0])); }
case UINT32_C(0x3b313): { /* cmp edi, 6 */ tick(s,UINT32_C(0x3b313),3); uint32_t a=s->r[7],b=UINT32_C(0x6),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b316): { /* ja 0x3b42c */ tick(s,UINT32_C(0x3b316),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3b42c);return;} }
case UINT32_C(0x3b31c): { /* jmp dword ptr cs:[edi*4 + 0x3b2a8] */ tick(s,UINT32_C(0x3b31c),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3b2a8) + (s->r[7] * 4u))),32);return; }
case UINT32_C(0x3b324): { /* mov al, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x3b324),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b327): { /* cmp al, byte ptr [ecx + 1] */ tick(s,UINT32_C(0x3b327),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b32a): { /* jne 0x3b2fa */ tick(s,UINT32_C(0x3b32a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b2fa);return;} }
case UINT32_C(0x3b32c): { /* mov al, byte ptr [ebx + 3] */ tick(s,UINT32_C(0x3b32c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b32f): { /* cmp al, byte ptr [ecx + 3] */ tick(s,UINT32_C(0x3b32f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b332): { /* jne 0x3b2fa */ tick(s,UINT32_C(0x3b332),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b2fa);return;} }
case UINT32_C(0x3b334): { /* mov al, byte ptr [ebx + 4] */ tick(s,UINT32_C(0x3b334),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b337): { /* cmp al, byte ptr [ecx + 4] */ tick(s,UINT32_C(0x3b337),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b33a): { /* jne 0x3b2fa */ tick(s,UINT32_C(0x3b33a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b2fa);return;} }
case UINT32_C(0x3b33c): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3b33c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3b33f): { /* cmp eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x3b33f),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b342): { /* jne 0x3b2fa */ tick(s,UINT32_C(0x3b342),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b2fa);return;} }
case UINT32_C(0x3b344): { /* mov al, byte ptr [ebx + 0x10] */ tick(s,UINT32_C(0x3b344),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b347): { /* xor edx, edx */ tick(s,UINT32_C(0x3b347),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3b349): { /* and al, 0x7f */ tick(s,UINT32_C(0x3b349),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b34b): { /* mov dl, al */ tick(s,UINT32_C(0x3b34b),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b34d): { /* mov al, byte ptr [ecx + 0x10] */ tick(s,UINT32_C(0x3b34d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b350): { /* and al, 0x7f */ tick(s,UINT32_C(0x3b350),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b352): { /* and eax, 0xff */ tick(s,UINT32_C(0x3b352),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b357): { /* cmp edx, eax */ tick(s,UINT32_C(0x3b357),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x3b359): { /* jne 0x3b2fa */ tick(s,UINT32_C(0x3b359),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b2fa);return;} }
case UINT32_C(0x3b35b): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x3b35b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x3b35e): { /* cmp eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x3b35e),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b361): { /* jne 0x3b2fa */ tick(s,UINT32_C(0x3b361),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b2fa);return;} }
case UINT32_C(0x3b363): { /* mov al, byte ptr [ebx + 0x11] */ tick(s,UINT32_C(0x3b363),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x11) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b366): { /* cmp al, byte ptr [ecx + 0x11] */ tick(s,UINT32_C(0x3b366),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x11) + s->r[1])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b369): { /* jne 0x3b2fa */ tick(s,UINT32_C(0x3b369),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b2fa);return;} }
case UINT32_C(0x3b36b): { /* xor esi, esi */ tick(s,UINT32_C(0x3b36b),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3b36d): { /* mov eax, esi */ tick(s,UINT32_C(0x3b36d),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3b36f): { /* pop ebp */ tick(s,UINT32_C(0x3b36f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b370): { /* pop edi */ tick(s,UINT32_C(0x3b370),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3b371): { /* pop esi */ tick(s,UINT32_C(0x3b371),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3b372): { /* pop ecx */ tick(s,UINT32_C(0x3b372),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b373): { /* pop ebx */ tick(s,UINT32_C(0x3b373),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b374): { /* ret  */ tick(s,UINT32_C(0x3b374),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b375): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3b375),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x3b378): { /* cmp eax, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x3b378),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b37b): { /* jne 0x3b2fa */ tick(s,UINT32_C(0x3b37b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b2fa);return;} }
case UINT32_C(0x3b381): { /* xor esi, esi */ tick(s,UINT32_C(0x3b381),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3b383): { /* mov eax, esi */ tick(s,UINT32_C(0x3b383),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3b385): { /* pop ebp */ tick(s,UINT32_C(0x3b385),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b386): { /* pop edi */ tick(s,UINT32_C(0x3b386),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3b387): { /* pop esi */ tick(s,UINT32_C(0x3b387),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3b388): { /* pop ecx */ tick(s,UINT32_C(0x3b388),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b389): { /* pop ebx */ tick(s,UINT32_C(0x3b389),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b38a): { /* ret  */ tick(s,UINT32_C(0x3b38a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b38b): { /* lea esi, [ebx + 4] */ tick(s,UINT32_C(0x3b38b),3); s->r[6]=((UINT32_C(0x4) + s->r[3])); }
case UINT32_C(0x3b38e): { /* mov al, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x3b38e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b391): { /* lea edx, [ecx + 4] */ tick(s,UINT32_C(0x3b391),3); s->r[2]=((UINT32_C(0x4) + s->r[1])); }
case UINT32_C(0x3b394): { /* cmp al, 8 */ tick(s,UINT32_C(0x3b394),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b396): { /* jne 0x3b3bd */ tick(s,UINT32_C(0x3b396),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b3bd);return;} }
case UINT32_C(0x3b398): { /* mov al, byte ptr [ebx + 3] */ tick(s,UINT32_C(0x3b398),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b39b): { /* cmp al, byte ptr [ecx + 3] */ tick(s,UINT32_C(0x3b39b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b39e): { /* jne 0x3b3b0 */ tick(s,UINT32_C(0x3b39e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b3b0);return;} }
case UINT32_C(0x3b3a0): { /* mov ebx, 3 */ tick(s,UINT32_C(0x3b3a0),5); s->r[3]=(UINT32_C(0x3)); }
case UINT32_C(0x3b3a5): { /* mov eax, esi */ tick(s,UINT32_C(0x3b3a5),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3b3a7): { /* call 0x53f54 */ tick(s,UINT32_C(0x3b3a7),5); uint32_t target=UINT32_C(0x53f54);push(s,UINT32_C(0x3b3ac),32);s->ip=target;return; }
case UINT32_C(0x3b3ac): { /* test eax, eax */ tick(s,UINT32_C(0x3b3ac),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3b3ae): { /* je 0x3b381 */ tick(s,UINT32_C(0x3b3ae),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b381);return;} }
case UINT32_C(0x3b3b0): { /* mov esi, 1 */ tick(s,UINT32_C(0x3b3b0),5); s->r[6]=(UINT32_C(0x1)); }
case UINT32_C(0x3b3b5): { /* mov eax, esi */ tick(s,UINT32_C(0x3b3b5),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3b3b7): { /* pop ebp */ tick(s,UINT32_C(0x3b3b7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b3b8): { /* pop edi */ tick(s,UINT32_C(0x3b3b8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3b3b9): { /* pop esi */ tick(s,UINT32_C(0x3b3b9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3b3ba): { /* pop ecx */ tick(s,UINT32_C(0x3b3ba),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b3bb): { /* pop ebx */ tick(s,UINT32_C(0x3b3bb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b3bc): { /* ret  */ tick(s,UINT32_C(0x3b3bc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b3bd): { /* mov al, byte ptr [ebx + 3] */ tick(s,UINT32_C(0x3b3bd),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b3c0): { /* cmp al, byte ptr [ecx + 3] */ tick(s,UINT32_C(0x3b3c0),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b3c3): { /* jne 0x3b3d5 */ tick(s,UINT32_C(0x3b3c3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b3d5);return;} }
case UINT32_C(0x3b3c5): { /* mov ebx, 7 */ tick(s,UINT32_C(0x3b3c5),5); s->r[3]=(UINT32_C(0x7)); }
case UINT32_C(0x3b3ca): { /* mov eax, esi */ tick(s,UINT32_C(0x3b3ca),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3b3cc): { /* call 0x53f54 */ tick(s,UINT32_C(0x3b3cc),5); uint32_t target=UINT32_C(0x53f54);push(s,UINT32_C(0x3b3d1),32);s->ip=target;return; }
case UINT32_C(0x3b3d1): { /* test eax, eax */ tick(s,UINT32_C(0x3b3d1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3b3d3): { /* je 0x3b381 */ tick(s,UINT32_C(0x3b3d3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b381);return;} }
case UINT32_C(0x3b3d5): { /* mov esi, 1 */ tick(s,UINT32_C(0x3b3d5),5); s->r[6]=(UINT32_C(0x1)); }
case UINT32_C(0x3b3da): { /* mov eax, esi */ tick(s,UINT32_C(0x3b3da),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3b3dc): { /* pop ebp */ tick(s,UINT32_C(0x3b3dc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b3dd): { /* pop edi */ tick(s,UINT32_C(0x3b3dd),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3b3de): { /* pop esi */ tick(s,UINT32_C(0x3b3de),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3b3df): { /* pop ecx */ tick(s,UINT32_C(0x3b3df),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b3e0): { /* pop ebx */ tick(s,UINT32_C(0x3b3e0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b3e1): { /* ret  */ tick(s,UINT32_C(0x3b3e1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b3e2): { /* mov al, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x3b3e2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b3e5): { /* cmp al, byte ptr [ecx + 1] */ tick(s,UINT32_C(0x3b3e5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b3e8): { /* jne 0x3b2fa */ tick(s,UINT32_C(0x3b3e8),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b2fa);return;} }
case UINT32_C(0x3b3ee): { /* mov edx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x3b3ee),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x3b3f1): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3b3f1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3b3f4): { /* call 0x3b2c4 */ tick(s,UINT32_C(0x3b3f4),5); uint32_t target=UINT32_C(0x3b2c4);push(s,UINT32_C(0x3b3f9),32);s->ip=target;return; }
case UINT32_C(0x3b3f9): { /* test eax, eax */ tick(s,UINT32_C(0x3b3f9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3b3fb): { /* jne 0x3b2fa */ tick(s,UINT32_C(0x3b3fb),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b2fa);return;} }
case UINT32_C(0x3b401): { /* test byte ptr [edi + 0x6a3b8], 2 */ tick(s,UINT32_C(0x3b401),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[7])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b408): { /* jne 0x3b414 */ tick(s,UINT32_C(0x3b408),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b414);return;} }
case UINT32_C(0x3b40a): { /* xor esi, esi */ tick(s,UINT32_C(0x3b40a),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3b40c): { /* mov eax, esi */ tick(s,UINT32_C(0x3b40c),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3b40e): { /* pop ebp */ tick(s,UINT32_C(0x3b40e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b40f): { /* pop edi */ tick(s,UINT32_C(0x3b40f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3b410): { /* pop esi */ tick(s,UINT32_C(0x3b410),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3b411): { /* pop ecx */ tick(s,UINT32_C(0x3b411),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b412): { /* pop ebx */ tick(s,UINT32_C(0x3b412),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b413): { /* ret  */ tick(s,UINT32_C(0x3b413),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b414): { /* mov ebx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x3b414),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x3b417): { /* mov ecx, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x3b417),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x3b41a): { /* cmp ebx, ecx */ tick(s,UINT32_C(0x3b41a),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x3b41c): { /* jne 0x3b2da */ tick(s,UINT32_C(0x3b41c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b2da);return;} }
case UINT32_C(0x3b422): { /* xor esi, esi */ tick(s,UINT32_C(0x3b422),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3b424): { /* mov eax, esi */ tick(s,UINT32_C(0x3b424),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3b426): { /* pop ebp */ tick(s,UINT32_C(0x3b426),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b427): { /* pop edi */ tick(s,UINT32_C(0x3b427),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3b428): { /* pop esi */ tick(s,UINT32_C(0x3b428),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3b429): { /* pop ecx */ tick(s,UINT32_C(0x3b429),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b42a): { /* pop ebx */ tick(s,UINT32_C(0x3b42a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b42b): { /* ret  */ tick(s,UINT32_C(0x3b42b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b42c): { /* mov eax, esi */ tick(s,UINT32_C(0x3b42c),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3b42e): { /* pop ebp */ tick(s,UINT32_C(0x3b42e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b42f): { /* pop edi */ tick(s,UINT32_C(0x3b42f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3b430): { /* pop esi */ tick(s,UINT32_C(0x3b430),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3b431): { /* pop ecx */ tick(s,UINT32_C(0x3b431),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b432): { /* pop ebx */ tick(s,UINT32_C(0x3b432),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b433): { /* ret  */ tick(s,UINT32_C(0x3b433),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b434): { /* push ebx */ tick(s,UINT32_C(0x3b434),1); push(s,s->r[3],32); }
case UINT32_C(0x3b435): { /* push ecx */ tick(s,UINT32_C(0x3b435),1); push(s,s->r[1],32); }
case UINT32_C(0x3b436): { /* push ebp */ tick(s,UINT32_C(0x3b436),1); push(s,s->r[5],32); }
case UINT32_C(0x3b437): { /* mov ebp, esp */ tick(s,UINT32_C(0x3b437),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3b439): { /* mov ecx, eax */ tick(s,UINT32_C(0x3b439),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x3b43b): { /* mov ebx, edx */ tick(s,UINT32_C(0x3b43b),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x3b43d): { /* call 0x3b2c4 */ tick(s,UINT32_C(0x3b43d),5); uint32_t target=UINT32_C(0x3b2c4);push(s,UINT32_C(0x3b442),32);s->ip=target;return; }
case UINT32_C(0x3b442): { /* test eax, eax */ tick(s,UINT32_C(0x3b442),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3b444): { /* je 0x3b48b */ tick(s,UINT32_C(0x3b444),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b48b);return;} }
case UINT32_C(0x3b446): { /* cmp byte ptr [ebx], 7 */ tick(s,UINT32_C(0x3b446),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b449): { /* jbe 0x3b486 */ tick(s,UINT32_C(0x3b449),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3b486);return;} }
case UINT32_C(0x3b44b): { /* mov eax, ecx */ tick(s,UINT32_C(0x3b44b),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x3b44d): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3b44d),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3b450): { /* call 0x3b2c4 */ tick(s,UINT32_C(0x3b450),5); uint32_t target=UINT32_C(0x3b2c4);push(s,UINT32_C(0x3b455),32);s->ip=target;return; }
case UINT32_C(0x3b455): { /* test eax, eax */ tick(s,UINT32_C(0x3b455),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3b457): { /* jne 0x3b462 */ tick(s,UINT32_C(0x3b457),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b462);return;} }
case UINT32_C(0x3b459): { /* mov eax, 1 */ tick(s,UINT32_C(0x3b459),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x3b45e): { /* pop ebp */ tick(s,UINT32_C(0x3b45e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b45f): { /* pop ecx */ tick(s,UINT32_C(0x3b45f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b460): { /* pop ebx */ tick(s,UINT32_C(0x3b460),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b461): { /* ret  */ tick(s,UINT32_C(0x3b461),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b462): { /* xor eax, eax */ tick(s,UINT32_C(0x3b462),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b464): { /* mov al, byte ptr [ebx] */ tick(s,UINT32_C(0x3b464),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b466): { /* test byte ptr [eax + 0x6a3b8], 2 */ tick(s,UINT32_C(0x3b466),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b46d): { /* je 0x3b486 */ tick(s,UINT32_C(0x3b46d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b486);return;} }
case UINT32_C(0x3b46f): { /* mov eax, ecx */ tick(s,UINT32_C(0x3b46f),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x3b471): { /* mov edx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x3b471),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x3b474): { /* call 0x3b2c4 */ tick(s,UINT32_C(0x3b474),5); uint32_t target=UINT32_C(0x3b2c4);push(s,UINT32_C(0x3b479),32);s->ip=target;return; }
case UINT32_C(0x3b479): { /* test eax, eax */ tick(s,UINT32_C(0x3b479),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3b47b): { /* jne 0x3b486 */ tick(s,UINT32_C(0x3b47b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b486);return;} }
case UINT32_C(0x3b47d): { /* mov eax, 2 */ tick(s,UINT32_C(0x3b47d),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x3b482): { /* pop ebp */ tick(s,UINT32_C(0x3b482),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b483): { /* pop ecx */ tick(s,UINT32_C(0x3b483),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b484): { /* pop ebx */ tick(s,UINT32_C(0x3b484),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b485): { /* ret  */ tick(s,UINT32_C(0x3b485),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b486): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x3b486),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x3b48b): { /* pop ebp */ tick(s,UINT32_C(0x3b48b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b48c): { /* pop ecx */ tick(s,UINT32_C(0x3b48c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b48d): { /* pop ebx */ tick(s,UINT32_C(0x3b48d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b48e): { /* ret  */ tick(s,UINT32_C(0x3b48e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b490): { /* push ebx */ tick(s,UINT32_C(0x3b490),1); push(s,s->r[3],32); }
case UINT32_C(0x3b491): { /* push edx */ tick(s,UINT32_C(0x3b491),1); push(s,s->r[2],32); }
case UINT32_C(0x3b492): { /* push ebp */ tick(s,UINT32_C(0x3b492),1); push(s,s->r[5],32); }
case UINT32_C(0x3b493): { /* mov ebp, esp */ tick(s,UINT32_C(0x3b493),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3b495): { /* mov edx, eax */ tick(s,UINT32_C(0x3b495),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3b497): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3b497),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3b499): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x3b499),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b49b): { /* cmp ebx, 7 */ tick(s,UINT32_C(0x3b49b),3); uint32_t a=s->r[3],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b49e): { /* jg 0x3b4be */ tick(s,UINT32_C(0x3b49e),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3b4be);return;} }
case UINT32_C(0x3b4a0): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x3b4a0),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b4a3): { /* jg 0x3b4b8 */ tick(s,UINT32_C(0x3b4a3),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3b4b8);return;} }
case UINT32_C(0x3b4a5): { /* mov al, byte ptr [edx + 2] */ tick(s,UINT32_C(0x3b4a5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b4a8): { /* and al, 7 */ tick(s,UINT32_C(0x3b4a8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b4aa): { /* cmp al, 1 */ tick(s,UINT32_C(0x3b4aa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b4ac): { /* sete al */ tick(s,UINT32_C(0x3b4ac),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b4af): { /* and eax, 0xff */ tick(s,UINT32_C(0x3b4af),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b4b4): { /* pop ebp */ tick(s,UINT32_C(0x3b4b4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b4b5): { /* pop edx */ tick(s,UINT32_C(0x3b4b5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b4b6): { /* pop ebx */ tick(s,UINT32_C(0x3b4b6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b4b7): { /* ret  */ tick(s,UINT32_C(0x3b4b7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b4b8): { /* xor eax, eax */ tick(s,UINT32_C(0x3b4b8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b4ba): { /* pop ebp */ tick(s,UINT32_C(0x3b4ba),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b4bb): { /* pop edx */ tick(s,UINT32_C(0x3b4bb),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b4bc): { /* pop ebx */ tick(s,UINT32_C(0x3b4bc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b4bd): { /* ret  */ tick(s,UINT32_C(0x3b4bd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b4be): { /* test byte ptr [ebx + 0x6a3b8], 0x40 */ tick(s,UINT32_C(0x3b4be),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[3])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b4c5): { /* je 0x3b4d0 */ tick(s,UINT32_C(0x3b4c5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b4d0);return;} }
case UINT32_C(0x3b4c7): { /* mov eax, 1 */ tick(s,UINT32_C(0x3b4c7),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x3b4cc): { /* pop ebp */ tick(s,UINT32_C(0x3b4cc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b4cd): { /* pop edx */ tick(s,UINT32_C(0x3b4cd),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b4ce): { /* pop ebx */ tick(s,UINT32_C(0x3b4ce),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b4cf): { /* ret  */ tick(s,UINT32_C(0x3b4cf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b4d0): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x3b4d0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x3b4d3): { /* call 0x3b490 */ tick(s,UINT32_C(0x3b4d3),5); uint32_t target=UINT32_C(0x3b490);push(s,UINT32_C(0x3b4d8),32);s->ip=target;return; }
case UINT32_C(0x3b4d8): { /* test eax, eax */ tick(s,UINT32_C(0x3b4d8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3b4da): { /* je 0x3b4e5 */ tick(s,UINT32_C(0x3b4da),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b4e5);return;} }
case UINT32_C(0x3b4dc): { /* mov eax, 1 */ tick(s,UINT32_C(0x3b4dc),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x3b4e1): { /* pop ebp */ tick(s,UINT32_C(0x3b4e1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b4e2): { /* pop edx */ tick(s,UINT32_C(0x3b4e2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b4e3): { /* pop ebx */ tick(s,UINT32_C(0x3b4e3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b4e4): { /* ret  */ tick(s,UINT32_C(0x3b4e4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b4e5): { /* test byte ptr [ebx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x3b4e5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b4ec): { /* je 0x3b4f3 */ tick(s,UINT32_C(0x3b4ec),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b4f3);return;} }
case UINT32_C(0x3b4ee): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x3b4ee),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x3b4f1): { /* jmp 0x3b497 */ tick(s,UINT32_C(0x3b4f1),2); s->ip=UINT32_C(0x3b497);return; }
case UINT32_C(0x3b4f3): { /* pop ebp */ tick(s,UINT32_C(0x3b4f3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b4f4): { /* pop edx */ tick(s,UINT32_C(0x3b4f4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b4f5): { /* pop ebx */ tick(s,UINT32_C(0x3b4f5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b4f6): { /* ret  */ tick(s,UINT32_C(0x3b4f6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b4f8): { /* push ebx */ tick(s,UINT32_C(0x3b4f8),1); push(s,s->r[3],32); }
case UINT32_C(0x3b4f9): { /* push edx */ tick(s,UINT32_C(0x3b4f9),1); push(s,s->r[2],32); }
case UINT32_C(0x3b4fa): { /* push ebp */ tick(s,UINT32_C(0x3b4fa),1); push(s,s->r[5],32); }
case UINT32_C(0x3b4fb): { /* mov ebp, esp */ tick(s,UINT32_C(0x3b4fb),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3b4fd): { /* mov edx, eax */ tick(s,UINT32_C(0x3b4fd),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3b4ff): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3b4ff),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3b501): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x3b501),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b503): { /* cmp ebx, 7 */ tick(s,UINT32_C(0x3b503),3); uint32_t a=s->r[3],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b506): { /* jg 0x3b526 */ tick(s,UINT32_C(0x3b506),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3b526);return;} }
case UINT32_C(0x3b508): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x3b508),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b50b): { /* jg 0x3b520 */ tick(s,UINT32_C(0x3b50b),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3b520);return;} }
case UINT32_C(0x3b50d): { /* mov al, byte ptr [edx + 2] */ tick(s,UINT32_C(0x3b50d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b510): { /* and al, 7 */ tick(s,UINT32_C(0x3b510),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b512): { /* cmp al, 1 */ tick(s,UINT32_C(0x3b512),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b514): { /* sete al */ tick(s,UINT32_C(0x3b514),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b517): { /* and eax, 0xff */ tick(s,UINT32_C(0x3b517),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b51c): { /* pop ebp */ tick(s,UINT32_C(0x3b51c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b51d): { /* pop edx */ tick(s,UINT32_C(0x3b51d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b51e): { /* pop ebx */ tick(s,UINT32_C(0x3b51e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b51f): { /* ret  */ tick(s,UINT32_C(0x3b51f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b520): { /* xor eax, eax */ tick(s,UINT32_C(0x3b520),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b522): { /* pop ebp */ tick(s,UINT32_C(0x3b522),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b523): { /* pop edx */ tick(s,UINT32_C(0x3b523),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b524): { /* pop ebx */ tick(s,UINT32_C(0x3b524),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b525): { /* ret  */ tick(s,UINT32_C(0x3b525),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b526): { /* cmp ebx, 0xd */ tick(s,UINT32_C(0x3b526),3); uint32_t a=s->r[3],b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b529): { /* je 0x3b534 */ tick(s,UINT32_C(0x3b529),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b534);return;} }
case UINT32_C(0x3b52b): { /* test byte ptr [ebx + 0x6a3b8], 0x40 */ tick(s,UINT32_C(0x3b52b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[3])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b532): { /* je 0x3b53d */ tick(s,UINT32_C(0x3b532),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b53d);return;} }
case UINT32_C(0x3b534): { /* mov eax, 1 */ tick(s,UINT32_C(0x3b534),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x3b539): { /* pop ebp */ tick(s,UINT32_C(0x3b539),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b53a): { /* pop edx */ tick(s,UINT32_C(0x3b53a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b53b): { /* pop ebx */ tick(s,UINT32_C(0x3b53b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b53c): { /* ret  */ tick(s,UINT32_C(0x3b53c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b53d): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x3b53d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x3b540): { /* call 0x3b4f8 */ tick(s,UINT32_C(0x3b540),5); uint32_t target=UINT32_C(0x3b4f8);push(s,UINT32_C(0x3b545),32);s->ip=target;return; }
case UINT32_C(0x3b545): { /* test eax, eax */ tick(s,UINT32_C(0x3b545),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3b547): { /* je 0x3b552 */ tick(s,UINT32_C(0x3b547),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b552);return;} }
case UINT32_C(0x3b549): { /* mov eax, 1 */ tick(s,UINT32_C(0x3b549),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x3b54e): { /* pop ebp */ tick(s,UINT32_C(0x3b54e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b54f): { /* pop edx */ tick(s,UINT32_C(0x3b54f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b550): { /* pop ebx */ tick(s,UINT32_C(0x3b550),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b551): { /* ret  */ tick(s,UINT32_C(0x3b551),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b552): { /* test byte ptr [ebx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x3b552),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b559): { /* je 0x3b560 */ tick(s,UINT32_C(0x3b559),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b560);return;} }
case UINT32_C(0x3b55b): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x3b55b),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x3b55e): { /* jmp 0x3b4ff */ tick(s,UINT32_C(0x3b55e),2); s->ip=UINT32_C(0x3b4ff);return; }
case UINT32_C(0x3b560): { /* pop ebp */ tick(s,UINT32_C(0x3b560),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b561): { /* pop edx */ tick(s,UINT32_C(0x3b561),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b562): { /* pop ebx */ tick(s,UINT32_C(0x3b562),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b563): { /* ret  */ tick(s,UINT32_C(0x3b563),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b564): { /* push ebx */ tick(s,UINT32_C(0x3b564),1); push(s,s->r[3],32); }
case UINT32_C(0x3b565): { /* push edx */ tick(s,UINT32_C(0x3b565),1); push(s,s->r[2],32); }
case UINT32_C(0x3b566): { /* push ebp */ tick(s,UINT32_C(0x3b566),1); push(s,s->r[5],32); }
case UINT32_C(0x3b567): { /* mov ebp, esp */ tick(s,UINT32_C(0x3b567),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3b569): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x3b569),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b56b): { /* cmp bl, 0x88 */ tick(s,UINT32_C(0x3b56b),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x88),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b56e): { /* jb 0x3b577 */ tick(s,UINT32_C(0x3b56e),2); if((s->flags&CF)){s->ip=UINT32_C(0x3b577);return;} }
case UINT32_C(0x3b570): { /* mov dl, bl */ tick(s,UINT32_C(0x3b570),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b572): { /* sub dl, 0x4c */ tick(s,UINT32_C(0x3b572),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b575): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x3b575),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b577): { /* xor edx, edx */ tick(s,UINT32_C(0x3b577),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3b579): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x3b579),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b57b): { /* mov dl, byte ptr [edx + 0x6a6f2] */ tick(s,UINT32_C(0x3b57b),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a6f2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b581): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x3b581),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b583): { /* cmp bl, 0x88 */ tick(s,UINT32_C(0x3b583),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x88),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b586): { /* jb 0x3b58d */ tick(s,UINT32_C(0x3b586),2); if((s->flags&CF)){s->ip=UINT32_C(0x3b58d);return;} }
case UINT32_C(0x3b588): { /* add dl, 0x4c */ tick(s,UINT32_C(0x3b588),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b58b): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x3b58b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b58d): { /* pop ebp */ tick(s,UINT32_C(0x3b58d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b58e): { /* pop edx */ tick(s,UINT32_C(0x3b58e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b58f): { /* pop ebx */ tick(s,UINT32_C(0x3b58f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b590): { /* ret  */ tick(s,UINT32_C(0x3b590),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b594): { /* push ebp */ tick(s,UINT32_C(0x3b594),1); push(s,s->r[5],32); }
case UINT32_C(0x3b595): { /* mov ebp, esp */ tick(s,UINT32_C(0x3b595),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3b597): { /* cmp byte ptr [eax], 0x9f */ tick(s,UINT32_C(0x3b597),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x9f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b59a): { /* jne 0x3b59f */ tick(s,UINT32_C(0x3b59a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b59f);return;} }
case UINT32_C(0x3b59c): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x3b59c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x3b59f): { /* cmp byte ptr [eax], 0x75 */ tick(s,UINT32_C(0x3b59f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x75),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b5a2): { /* jne 0x3b5ab */ tick(s,UINT32_C(0x3b5a2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b5ab);return;} }
case UINT32_C(0x3b5a4): { /* mov byte ptr [eax], 0xc */ tick(s,UINT32_C(0x3b5a4),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xc),8); }
case UINT32_C(0x3b5a7): { /* mov byte ptr [eax + 1], 0x20 */ tick(s,UINT32_C(0x3b5a7),4); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),UINT32_C(0x20),8); }
case UINT32_C(0x3b5ab): { /* pop ebp */ tick(s,UINT32_C(0x3b5ab),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b5ac): { /* ret  */ tick(s,UINT32_C(0x3b5ac),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b5b0): { /* push ebx */ tick(s,UINT32_C(0x3b5b0),1); push(s,s->r[3],32); }
case UINT32_C(0x3b5b1): { /* push edx */ tick(s,UINT32_C(0x3b5b1),1); push(s,s->r[2],32); }
case UINT32_C(0x3b5b2): { /* push ebp */ tick(s,UINT32_C(0x3b5b2),1); push(s,s->r[5],32); }
case UINT32_C(0x3b5b3): { /* mov ebp, esp */ tick(s,UINT32_C(0x3b5b3),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3b5b5): { /* mov edx, eax */ tick(s,UINT32_C(0x3b5b5),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3b5b7): { /* mov ebx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x3b5b7),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x3b5ba): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x3b5ba),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x3b5bd): { /* mov dword ptr [edx + 8], eax */ tick(s,UINT32_C(0x3b5bd),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[0],32); }
case UINT32_C(0x3b5c0): { /* xor eax, eax */ tick(s,UINT32_C(0x3b5c0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b5c2): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x3b5c2),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b5c4): { /* mov dword ptr [edx + 0xc], ebx */ tick(s,UINT32_C(0x3b5c4),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),s->r[3],32); }
case UINT32_C(0x3b5c7): { /* test byte ptr [eax + 0x6a3b8], 4 */ tick(s,UINT32_C(0x3b5c7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b5ce): { /* je 0x3b5ef */ tick(s,UINT32_C(0x3b5ce),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b5ef);return;} }
case UINT32_C(0x3b5d0): { /* cmp eax, 0x88 */ tick(s,UINT32_C(0x3b5d0),5); uint32_t a=s->r[0],b=UINT32_C(0x88),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b5d5): { /* jl 0x3b5da */ tick(s,UINT32_C(0x3b5d5),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3b5da);return;} }
case UINT32_C(0x3b5d7): { /* sub eax, 0x4c */ tick(s,UINT32_C(0x3b5d7),3); uint32_t a=s->r[0],b=UINT32_C(0x4c),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b5da): { /* mov eax, dword ptr [eax + 0x6a6e5] */ tick(s,UINT32_C(0x3b5da),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a6e5) + s->r[0])),32)); }
case UINT32_C(0x3b5e0): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x3b5e0),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x3b5e3): { /* cmp eax, 0x88 */ tick(s,UINT32_C(0x3b5e3),5); uint32_t a=s->r[0],b=UINT32_C(0x88),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b5e8): { /* jl 0x3b5ed */ tick(s,UINT32_C(0x3b5e8),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3b5ed);return;} }
case UINT32_C(0x3b5ea): { /* add eax, 0x4c */ tick(s,UINT32_C(0x3b5ea),3); uint32_t a=s->r[0],b=UINT32_C(0x4c),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b5ed): { /* mov byte ptr [edx], al */ tick(s,UINT32_C(0x3b5ed),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b5ef): { /* pop ebp */ tick(s,UINT32_C(0x3b5ef),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b5f0): { /* pop edx */ tick(s,UINT32_C(0x3b5f0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b5f1): { /* pop ebx */ tick(s,UINT32_C(0x3b5f1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b5f2): { /* ret  */ tick(s,UINT32_C(0x3b5f2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b5f4): { /* adc byte ptr [eax - 0x47effffd], bh */ tick(s,UINT32_C(0x3b5f4),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb8100003) + s->r[0])),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,1,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb8100003) + s->r[0])),v,8); }
case UINT32_C(0x3b5fa): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3b5fa),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b5fc): { /* adc byte ptr [eax - 0x47effffd], bh */ tick(s,UINT32_C(0x3b5fc),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb8100003) + s->r[0])),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,1,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb8100003) + s->r[0])),v,8); }
case UINT32_C(0x3b602): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3b602),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b604): { /* retf  */ tick(s,UINT32_C(0x3b604),1); uint32_t offset=pop(s,32);s->seg[CS]=(uint16_t)pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b64c): { /* xlatb  */ tick(s,UINT32_C(0x3b64c),1); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,sb(s,DS)+((s->r[EBX]+(s->r[EAX]&255))&4294967295u),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b64d): { /* mov esi, 0xbed70003 */ tick(s,UINT32_C(0x3b64d),5); s->r[6]=(UINT32_C(0xbed70003)); }
case UINT32_C(0x3b652): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3b652),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b654): { /* xlatb  */ tick(s,UINT32_C(0x3b654),1); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,sb(s,DS)+((s->r[EBX]+(s->r[EAX]&255))&4294967295u),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b655): { /* mov esi, 0xbed70003 */ tick(s,UINT32_C(0x3b655),5); s->r[6]=(UINT32_C(0xbed70003)); }
case UINT32_C(0x3b65a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3b65a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b65c): { /* mov dh, 0xbe */ tick(s,UINT32_C(0x3b65c),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xbe)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b65e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3b65e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b660): { /* cld  */ tick(s,UINT32_C(0x3b660),1); s->flags&=~DF; }
case UINT32_C(0x3b661): { /* mov esi, 0x51530003 */ tick(s,UINT32_C(0x3b661),5); s->r[6]=(UINT32_C(0x51530003)); }
s->ip=UINT32_C(0x3b666);return;
case UINT32_C(0x3b664): { /* push ebx */ tick(s,UINT32_C(0x3b664),1); push(s,s->r[3],32); }
case UINT32_C(0x3b665): { /* push ecx */ tick(s,UINT32_C(0x3b665),1); push(s,s->r[1],32); }
case UINT32_C(0x3b666): { /* push edx */ tick(s,UINT32_C(0x3b666),1); push(s,s->r[2],32); }
case UINT32_C(0x3b667): { /* push esi */ tick(s,UINT32_C(0x3b667),1); push(s,s->r[6],32); }
case UINT32_C(0x3b668): { /* push edi */ tick(s,UINT32_C(0x3b668),1); push(s,s->r[7],32); }
case UINT32_C(0x3b669): { /* push ebp */ tick(s,UINT32_C(0x3b669),1); push(s,s->r[5],32); }
case UINT32_C(0x3b66a): { /* mov ebp, esp */ tick(s,UINT32_C(0x3b66a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3b66c): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x3b66c),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3b66f): { /* mov esi, eax */ tick(s,UINT32_C(0x3b66f),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3b671): { /* xor eax, eax */ tick(s,UINT32_C(0x3b671),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b673): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x3b673),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b675): { /* mov edi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3b675),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3b678): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x3b678),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3b67b): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x3b67b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x3b67e): { /* xor edx, edx */ tick(s,UINT32_C(0x3b67e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3b680): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x3b680),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3b683): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x3b683),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b685): { /* mov dl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x3b685),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b688): { /* cmp bl, 4 */ tick(s,UINT32_C(0x3b688),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b68b): { /* jne 0x3b698 */ tick(s,UINT32_C(0x3b68b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b698);return;} }
case UINT32_C(0x3b68d): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3b68d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3b690): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x3b690),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3b693): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x3b693),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3b696): { /* jmp 0x3b6af */ tick(s,UINT32_C(0x3b696),2); s->ip=UINT32_C(0x3b6af);return; }
case UINT32_C(0x3b698): { /* cmp bl, 3 */ tick(s,UINT32_C(0x3b698),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b69b): { /* je 0x3b6a3 */ tick(s,UINT32_C(0x3b69b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b6a3);return;} }
case UINT32_C(0x3b69d): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x3b69d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x3b6a0): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x3b6a0),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3b6a3): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x3b6a3),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x3b6a6): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3b6a6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3b6a9): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x3b6a9),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3b6ac): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x3b6ac),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3b6af): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3b6af),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3b6b2): { /* test byte ptr [eax + 0x6a3b8], 4 */ tick(s,UINT32_C(0x3b6b2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b6b9): { /* je 0x3b6f2 */ tick(s,UINT32_C(0x3b6b9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b6f2);return;} }
case UINT32_C(0x3b6bb): { /* cmp byte ptr [edi], 0x1d */ tick(s,UINT32_C(0x3b6bb),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b6be): { /* jne 0x3b6f2 */ tick(s,UINT32_C(0x3b6be),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b6f2);return;} }
case UINT32_C(0x3b6c0): { /* mov eax, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x3b6c0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x3b6c3): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x3b6c3),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b6c6): { /* jne 0x3b6f2 */ tick(s,UINT32_C(0x3b6c6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b6f2);return;} }
case UINT32_C(0x3b6c8): { /* mov byte ptr [esi], 0x9f */ tick(s,UINT32_C(0x3b6c8),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x9f),8); }
case UINT32_C(0x3b6cb): { /* push edx */ tick(s,UINT32_C(0x3b6cb),1); push(s,s->r[2],32); }
case UINT32_C(0x3b6cc): { /* mov eax, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x3b6cc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x3b6cf): { /* xor edx, edx */ tick(s,UINT32_C(0x3b6cf),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3b6d1): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3b6d1),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3b6d4): { /* mov dl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x3b6d4),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b6d7): { /* mov ebx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3b6d7),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3b6da): { /* push edx */ tick(s,UINT32_C(0x3b6da),1); push(s,s->r[2],32); }
case UINT32_C(0x3b6db): { /* xor edx, edx */ tick(s,UINT32_C(0x3b6db),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3b6dd): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3b6dd),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3b6e0): { /* mov dl, byte ptr [esi + 1] */ tick(s,UINT32_C(0x3b6e0),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b6e3): { /* call 0x3c310 */ tick(s,UINT32_C(0x3b6e3),5); uint32_t target=UINT32_C(0x3c310);push(s,UINT32_C(0x3b6e8),32);s->ip=target;return; }
case UINT32_C(0x3b6e8): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x3b6e8),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3b6eb): { /* mov eax, esi */ tick(s,UINT32_C(0x3b6eb),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3b6ed): { /* jmp 0x3c126 */ tick(s,UINT32_C(0x3b6ed),5); s->ip=UINT32_C(0x3c126);return; }
case UINT32_C(0x3b6f2): { /* cmp dword ptr [ebp - 0x10], 0 */ tick(s,UINT32_C(0x3b6f2),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b6f6): { /* jne 0x3b927 */ tick(s,UINT32_C(0x3b6f6),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b927);return;} }
case UINT32_C(0x3b6fc): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3b6fc),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3b6ff): { /* test byte ptr [eax + 0x6a3b8], 4 */ tick(s,UINT32_C(0x3b6ff),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b706): { /* je 0x3b90d */ tick(s,UINT32_C(0x3b706),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3b90d);return;} }
case UINT32_C(0x3b70c): { /* cmp byte ptr [0x699b1], 0 */ tick(s,UINT32_C(0x3b70c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x699b1))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b713): { /* je 0x3b7ad */ tick(s,UINT32_C(0x3b713),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3b7ad);return;} }
case UINT32_C(0x3b719): { /* lea ebx, [esi + 8] */ tick(s,UINT32_C(0x3b719),3); s->r[3]=((UINT32_C(0x8) + s->r[6])); }
case UINT32_C(0x3b71c): { /* mov edx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3b71c),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3b71f): { /* mov ch, byte ptr [edx] */ tick(s,UINT32_C(0x3b71f),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b721): { /* cmp ch, 0x9f */ tick(s,UINT32_C(0x3b721),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x9f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b724): { /* jne 0x3b72d */ tick(s,UINT32_C(0x3b724),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b72d);return;} }
case UINT32_C(0x3b726): { /* lea ebx, [edx + 0xc] */ tick(s,UINT32_C(0x3b726),3); s->r[3]=((UINT32_C(0xc) + s->r[2])); }
case UINT32_C(0x3b729): { /* mov edx, dword ptr [ebx] */ tick(s,UINT32_C(0x3b729),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x3b72b): { /* jmp 0x3b71f */ tick(s,UINT32_C(0x3b72b),2); s->ip=UINT32_C(0x3b71f);return; }
case UINT32_C(0x3b72d): { /* xor eax, eax */ tick(s,UINT32_C(0x3b72d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b72f): { /* mov al, ch */ tick(s,UINT32_C(0x3b72f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b731): { /* test byte ptr [eax + 0x6a3b8], 4 */ tick(s,UINT32_C(0x3b731),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b738): { /* je 0x3b81b */ tick(s,UINT32_C(0x3b738),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3b81b);return;} }
case UINT32_C(0x3b73e): { /* cmp dword ptr [ebp - 4], 0x41 */ tick(s,UINT32_C(0x3b73e),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x41),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b742): { /* jne 0x3b762 */ tick(s,UINT32_C(0x3b742),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b762);return;} }
case UINT32_C(0x3b744): { /* mov eax, esi */ tick(s,UINT32_C(0x3b744),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3b746): { /* call 0x3b490 */ tick(s,UINT32_C(0x3b746),5); uint32_t target=UINT32_C(0x3b490);push(s,UINT32_C(0x3b74b),32);s->ip=target;return; }
case UINT32_C(0x3b74b): { /* test eax, eax */ tick(s,UINT32_C(0x3b74b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3b74d): { /* jne 0x3b762 */ tick(s,UINT32_C(0x3b74d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b762);return;} }
case UINT32_C(0x3b74f): { /* mov eax, 4 */ tick(s,UINT32_C(0x3b74f),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x3b754): { /* mov edx, 1 */ tick(s,UINT32_C(0x3b754),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x3b759): { /* call 0x182e0 */ tick(s,UINT32_C(0x3b759),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x3b75e),32);s->ip=target;return; }
case UINT32_C(0x3b75e): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x3b75e),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x3b760): { /* jmp 0x3b7a1 */ tick(s,UINT32_C(0x3b760),2); s->ip=UINT32_C(0x3b7a1);return; }
case UINT32_C(0x3b762): { /* cmp dword ptr [ebp - 4], 0x3e */ tick(s,UINT32_C(0x3b762),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x3e),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b766): { /* jne 0x3b78d */ tick(s,UINT32_C(0x3b766),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b78d);return;} }
case UINT32_C(0x3b768): { /* mov eax, esi */ tick(s,UINT32_C(0x3b768),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3b76a): { /* call 0x3b490 */ tick(s,UINT32_C(0x3b76a),5); uint32_t target=UINT32_C(0x3b490);push(s,UINT32_C(0x3b76f),32);s->ip=target;return; }
case UINT32_C(0x3b76f): { /* test eax, eax */ tick(s,UINT32_C(0x3b76f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3b771): { /* jne 0x3b78d */ tick(s,UINT32_C(0x3b771),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b78d);return;} }
case UINT32_C(0x3b773): { /* mov eax, 4 */ tick(s,UINT32_C(0x3b773),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x3b778): { /* xor edx, edx */ tick(s,UINT32_C(0x3b778),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3b77a): { /* call 0x182e0 */ tick(s,UINT32_C(0x3b77a),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x3b77f),32);s->ip=target;return; }
case UINT32_C(0x3b77f): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x3b77f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x3b781): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3b781),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3b784): { /* mov esp, ebp */ tick(s,UINT32_C(0x3b784),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3b786): { /* pop ebp */ tick(s,UINT32_C(0x3b786),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b787): { /* pop edi */ tick(s,UINT32_C(0x3b787),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3b788): { /* pop esi */ tick(s,UINT32_C(0x3b788),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3b789): { /* pop edx */ tick(s,UINT32_C(0x3b789),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b78a): { /* pop ecx */ tick(s,UINT32_C(0x3b78a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b78b): { /* pop ebx */ tick(s,UINT32_C(0x3b78b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b78c): { /* ret  */ tick(s,UINT32_C(0x3b78c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b78d): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3b78d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3b790): { /* cmp eax, 0x3f */ tick(s,UINT32_C(0x3b790),3); uint32_t a=s->r[0],b=UINT32_C(0x3f),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b793): { /* je 0x3b79a */ tick(s,UINT32_C(0x3b793),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b79a);return;} }
case UINT32_C(0x3b795): { /* cmp eax, 0x3c */ tick(s,UINT32_C(0x3b795),3); uint32_t a=s->r[0],b=UINT32_C(0x3c),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b798): { /* jne 0x3b7a1 */ tick(s,UINT32_C(0x3b798),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b7a1);return;} }
case UINT32_C(0x3b79a): { /* mov eax, edx */ tick(s,UINT32_C(0x3b79a),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3b79c): { /* call 0x3b564 */ tick(s,UINT32_C(0x3b79c),5); uint32_t target=UINT32_C(0x3b564);push(s,UINT32_C(0x3b7a1),32);s->ip=target;return; }
case UINT32_C(0x3b7a1): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3b7a1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3b7a4): { /* mov esp, ebp */ tick(s,UINT32_C(0x3b7a4),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3b7a6): { /* pop ebp */ tick(s,UINT32_C(0x3b7a6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b7a7): { /* pop edi */ tick(s,UINT32_C(0x3b7a7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3b7a8): { /* pop esi */ tick(s,UINT32_C(0x3b7a8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3b7a9): { /* pop edx */ tick(s,UINT32_C(0x3b7a9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b7aa): { /* pop ecx */ tick(s,UINT32_C(0x3b7aa),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b7ab): { /* pop ebx */ tick(s,UINT32_C(0x3b7ab),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b7ac): { /* ret  */ tick(s,UINT32_C(0x3b7ac),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b7ad): { /* xor eax, eax */ tick(s,UINT32_C(0x3b7ad),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b7af): { /* mov al, byte ptr [edi] */ tick(s,UINT32_C(0x3b7af),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b7b1): { /* test byte ptr [eax + 0x6a3b8], 4 */ tick(s,UINT32_C(0x3b7b1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b7b8): { /* je 0x3b81b */ tick(s,UINT32_C(0x3b7b8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b81b);return;} }
case UINT32_C(0x3b7ba): { /* cmp dword ptr [ebp - 4], 0x41 */ tick(s,UINT32_C(0x3b7ba),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x41),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b7be): { /* jne 0x3b7db */ tick(s,UINT32_C(0x3b7be),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b7db);return;} }
case UINT32_C(0x3b7c0): { /* mov eax, edi */ tick(s,UINT32_C(0x3b7c0),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3b7c2): { /* call 0x3b490 */ tick(s,UINT32_C(0x3b7c2),5); uint32_t target=UINT32_C(0x3b490);push(s,UINT32_C(0x3b7c7),32);s->ip=target;return; }
case UINT32_C(0x3b7c7): { /* test eax, eax */ tick(s,UINT32_C(0x3b7c7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3b7c9): { /* jne 0x3b7db */ tick(s,UINT32_C(0x3b7c9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b7db);return;} }
case UINT32_C(0x3b7cb): { /* mov eax, esi */ tick(s,UINT32_C(0x3b7cb),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3b7cd): { /* call 0x3b168 */ tick(s,UINT32_C(0x3b7cd),5); uint32_t target=UINT32_C(0x3b168);push(s,UINT32_C(0x3b7d2),32);s->ip=target;return; }
case UINT32_C(0x3b7d2): { /* mov esp, ebp */ tick(s,UINT32_C(0x3b7d2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3b7d4): { /* pop ebp */ tick(s,UINT32_C(0x3b7d4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b7d5): { /* pop edi */ tick(s,UINT32_C(0x3b7d5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3b7d6): { /* pop esi */ tick(s,UINT32_C(0x3b7d6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3b7d7): { /* pop edx */ tick(s,UINT32_C(0x3b7d7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b7d8): { /* pop ecx */ tick(s,UINT32_C(0x3b7d8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b7d9): { /* pop ebx */ tick(s,UINT32_C(0x3b7d9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b7da): { /* ret  */ tick(s,UINT32_C(0x3b7da),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b7db): { /* cmp dword ptr [ebp - 4], 0x3e */ tick(s,UINT32_C(0x3b7db),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x3e),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b7df): { /* jne 0x3b7fc */ tick(s,UINT32_C(0x3b7df),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b7fc);return;} }
case UINT32_C(0x3b7e1): { /* mov eax, edi */ tick(s,UINT32_C(0x3b7e1),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3b7e3): { /* call 0x3b490 */ tick(s,UINT32_C(0x3b7e3),5); uint32_t target=UINT32_C(0x3b490);push(s,UINT32_C(0x3b7e8),32);s->ip=target;return; }
case UINT32_C(0x3b7e8): { /* test eax, eax */ tick(s,UINT32_C(0x3b7e8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3b7ea): { /* jne 0x3b7fc */ tick(s,UINT32_C(0x3b7ea),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b7fc);return;} }
case UINT32_C(0x3b7ec): { /* mov eax, esi */ tick(s,UINT32_C(0x3b7ec),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3b7ee): { /* call 0x3b148 */ tick(s,UINT32_C(0x3b7ee),5); uint32_t target=UINT32_C(0x3b148);push(s,UINT32_C(0x3b7f3),32);s->ip=target;return; }
case UINT32_C(0x3b7f3): { /* mov esp, ebp */ tick(s,UINT32_C(0x3b7f3),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3b7f5): { /* pop ebp */ tick(s,UINT32_C(0x3b7f5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b7f6): { /* pop edi */ tick(s,UINT32_C(0x3b7f6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3b7f7): { /* pop esi */ tick(s,UINT32_C(0x3b7f7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3b7f8): { /* pop edx */ tick(s,UINT32_C(0x3b7f8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b7f9): { /* pop ecx */ tick(s,UINT32_C(0x3b7f9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b7fa): { /* pop ebx */ tick(s,UINT32_C(0x3b7fa),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b7fb): { /* ret  */ tick(s,UINT32_C(0x3b7fb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b7fc): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3b7fc),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3b7ff): { /* cmp edx, 0x3f */ tick(s,UINT32_C(0x3b7ff),3); uint32_t a=s->r[2],b=UINT32_C(0x3f),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b802): { /* je 0x3b809 */ tick(s,UINT32_C(0x3b802),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b809);return;} }
case UINT32_C(0x3b804): { /* cmp edx, 0x3c */ tick(s,UINT32_C(0x3b804),3); uint32_t a=s->r[2],b=UINT32_C(0x3c),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b807): { /* jne 0x3b810 */ tick(s,UINT32_C(0x3b807),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b810);return;} }
case UINT32_C(0x3b809): { /* mov eax, edi */ tick(s,UINT32_C(0x3b809),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3b80b): { /* call 0x3b564 */ tick(s,UINT32_C(0x3b80b),5); uint32_t target=UINT32_C(0x3b564);push(s,UINT32_C(0x3b810),32);s->ip=target;return; }
case UINT32_C(0x3b810): { /* mov eax, edi */ tick(s,UINT32_C(0x3b810),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3b812): { /* mov esp, ebp */ tick(s,UINT32_C(0x3b812),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3b814): { /* pop ebp */ tick(s,UINT32_C(0x3b814),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b815): { /* pop edi */ tick(s,UINT32_C(0x3b815),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3b816): { /* pop esi */ tick(s,UINT32_C(0x3b816),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3b817): { /* pop edx */ tick(s,UINT32_C(0x3b817),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b818): { /* pop ecx */ tick(s,UINT32_C(0x3b818),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b819): { /* pop ebx */ tick(s,UINT32_C(0x3b819),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b81a): { /* ret  */ tick(s,UINT32_C(0x3b81a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b81b): { /* mov al, byte ptr [edi] */ tick(s,UINT32_C(0x3b81b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b81d): { /* cmp al, 0x4b */ tick(s,UINT32_C(0x3b81d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4b),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b81f): { /* je 0x3b835 */ tick(s,UINT32_C(0x3b81f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b835);return;} }
case UINT32_C(0x3b821): { /* cmp al, 0x50 */ tick(s,UINT32_C(0x3b821),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b823): { /* je 0x3b835 */ tick(s,UINT32_C(0x3b823),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b835);return;} }
case UINT32_C(0x3b825): { /* cmp al, 0x48 */ tick(s,UINT32_C(0x3b825),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x48),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b827): { /* je 0x3b835 */ tick(s,UINT32_C(0x3b827),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b835);return;} }
case UINT32_C(0x3b829): { /* cmp al, 0x49 */ tick(s,UINT32_C(0x3b829),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x49),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b82b): { /* je 0x3b835 */ tick(s,UINT32_C(0x3b82b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b835);return;} }
case UINT32_C(0x3b82d): { /* cmp al, 0x4c */ tick(s,UINT32_C(0x3b82d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b82f): { /* je 0x3b835 */ tick(s,UINT32_C(0x3b82f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b835);return;} }
case UINT32_C(0x3b831): { /* cmp al, 0x51 */ tick(s,UINT32_C(0x3b831),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x51),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b833): { /* jne 0x3b870 */ tick(s,UINT32_C(0x3b833),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b870);return;} }
case UINT32_C(0x3b835): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x3b835),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x3b838): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x3b838),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3b83b): { /* mov ecx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3b83b),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3b83e): { /* mov dl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x3b83e),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b841): { /* mov edi, eax */ tick(s,UINT32_C(0x3b841),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3b843): { /* mov byte ptr [esi + 1], dl */ tick(s,UINT32_C(0x3b843),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b846): { /* cmp ecx, 0x3e */ tick(s,UINT32_C(0x3b846),3); uint32_t a=s->r[1],b=UINT32_C(0x3e),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b849): { /* jl 0x3b81b */ tick(s,UINT32_C(0x3b849),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3b81b);return;} }
case UINT32_C(0x3b84b): { /* cmp ecx, 0x41 */ tick(s,UINT32_C(0x3b84b),3); uint32_t a=s->r[1],b=UINT32_C(0x41),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b84e): { /* jg 0x3b81b */ tick(s,UINT32_C(0x3b84e),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3b81b);return;} }
case UINT32_C(0x3b850): { /* mov al, dl */ tick(s,UINT32_C(0x3b850),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b852): { /* and eax, 0xff */ tick(s,UINT32_C(0x3b852),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b857): { /* call 0x3b1c4 */ tick(s,UINT32_C(0x3b857),5); uint32_t target=UINT32_C(0x3b1c4);push(s,UINT32_C(0x3b85c),32);s->ip=target;return; }
case UINT32_C(0x3b85c): { /* test eax, eax */ tick(s,UINT32_C(0x3b85c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3b85e): { /* je 0x3b81b */ tick(s,UINT32_C(0x3b85e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b81b);return;} }
case UINT32_C(0x3b860): { /* mov cl, byte ptr [esi] */ tick(s,UINT32_C(0x3b860),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b862): { /* xor eax, eax */ tick(s,UINT32_C(0x3b862),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b864): { /* add cl, 4 */ tick(s,UINT32_C(0x3b864),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b867): { /* mov al, cl */ tick(s,UINT32_C(0x3b867),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b869): { /* mov byte ptr [esi], cl */ tick(s,UINT32_C(0x3b869),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b86b): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x3b86b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3b86e): { /* jmp 0x3b81b */ tick(s,UINT32_C(0x3b86e),2); s->ip=UINT32_C(0x3b81b);return; }
case UINT32_C(0x3b870): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3b870),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3b873): { /* cmp ebx, 0x3c */ tick(s,UINT32_C(0x3b873),3); uint32_t a=s->r[3],b=UINT32_C(0x3c),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b876): { /* je 0x3b8a0 */ tick(s,UINT32_C(0x3b876),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b8a0);return;} }
case UINT32_C(0x3b878): { /* cmp ebx, 0x3d */ tick(s,UINT32_C(0x3b878),3); uint32_t a=s->r[3],b=UINT32_C(0x3d),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b87b): { /* je 0x3b8a0 */ tick(s,UINT32_C(0x3b87b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b8a0);return;} }
case UINT32_C(0x3b87d): { /* cmp al, 0x2e */ tick(s,UINT32_C(0x3b87d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b87f): { /* jne 0x3b8a0 */ tick(s,UINT32_C(0x3b87f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b8a0);return;} }
case UINT32_C(0x3b881): { /* mov eax, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x3b881),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x3b884): { /* call 0x3b1e0 */ tick(s,UINT32_C(0x3b884),5); uint32_t target=UINT32_C(0x3b1e0);push(s,UINT32_C(0x3b889),32);s->ip=target;return; }
case UINT32_C(0x3b889): { /* test eax, eax */ tick(s,UINT32_C(0x3b889),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3b88b): { /* je 0x3b8a0 */ tick(s,UINT32_C(0x3b88b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b8a0);return;} }
case UINT32_C(0x3b88d): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x3b88d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b890): { /* jne 0x3b8a0 */ tick(s,UINT32_C(0x3b890),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b8a0);return;} }
case UINT32_C(0x3b892): { /* cmp dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x3b892),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b896): { /* jle 0x3b8a0 */ tick(s,UINT32_C(0x3b896),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3b8a0);return;} }
case UINT32_C(0x3b898): { /* add ebx, 4 */ tick(s,UINT32_C(0x3b898),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3b89b): { /* mov dword ptr [ebp - 4], ebx */ tick(s,UINT32_C(0x3b89b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x3b89e): { /* jmp 0x3b8ae */ tick(s,UINT32_C(0x3b89e),2); s->ip=UINT32_C(0x3b8ae);return; }
case UINT32_C(0x3b8a0): { /* xor eax, eax */ tick(s,UINT32_C(0x3b8a0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b8a2): { /* mov al, byte ptr [edi + 1] */ tick(s,UINT32_C(0x3b8a2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b8a5): { /* call 0x3b1c4 */ tick(s,UINT32_C(0x3b8a5),5); uint32_t target=UINT32_C(0x3b1c4);push(s,UINT32_C(0x3b8aa),32);s->ip=target;return; }
case UINT32_C(0x3b8aa): { /* test eax, eax */ tick(s,UINT32_C(0x3b8aa),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3b8ac): { /* je 0x3b8ec */ tick(s,UINT32_C(0x3b8ac),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b8ec);return;} }
case UINT32_C(0x3b8ae): { /* mov ecx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3b8ae),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3b8b1): { /* cmp ecx, 0x45 */ tick(s,UINT32_C(0x3b8b1),3); uint32_t a=s->r[1],b=UINT32_C(0x45),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b8b4): { /* jne 0x3b8c6 */ tick(s,UINT32_C(0x3b8b4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b8c6);return;} }
case UINT32_C(0x3b8b6): { /* mov eax, esi */ tick(s,UINT32_C(0x3b8b6),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3b8b8): { /* call 0x3b168 */ tick(s,UINT32_C(0x3b8b8),5); uint32_t target=UINT32_C(0x3b168);push(s,UINT32_C(0x3b8bd),32);s->ip=target;return; }
case UINT32_C(0x3b8bd): { /* mov esp, ebp */ tick(s,UINT32_C(0x3b8bd),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3b8bf): { /* pop ebp */ tick(s,UINT32_C(0x3b8bf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b8c0): { /* pop edi */ tick(s,UINT32_C(0x3b8c0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3b8c1): { /* pop esi */ tick(s,UINT32_C(0x3b8c1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3b8c2): { /* pop edx */ tick(s,UINT32_C(0x3b8c2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b8c3): { /* pop ecx */ tick(s,UINT32_C(0x3b8c3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b8c4): { /* pop ebx */ tick(s,UINT32_C(0x3b8c4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b8c5): { /* ret  */ tick(s,UINT32_C(0x3b8c5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b8c6): { /* cmp ecx, 0x42 */ tick(s,UINT32_C(0x3b8c6),3); uint32_t a=s->r[1],b=UINT32_C(0x42),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b8c9): { /* jne 0x3b8db */ tick(s,UINT32_C(0x3b8c9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b8db);return;} }
case UINT32_C(0x3b8cb): { /* mov eax, esi */ tick(s,UINT32_C(0x3b8cb),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3b8cd): { /* call 0x3b148 */ tick(s,UINT32_C(0x3b8cd),5); uint32_t target=UINT32_C(0x3b148);push(s,UINT32_C(0x3b8d2),32);s->ip=target;return; }
case UINT32_C(0x3b8d2): { /* mov esp, ebp */ tick(s,UINT32_C(0x3b8d2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3b8d4): { /* pop ebp */ tick(s,UINT32_C(0x3b8d4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b8d5): { /* pop edi */ tick(s,UINT32_C(0x3b8d5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3b8d6): { /* pop esi */ tick(s,UINT32_C(0x3b8d6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3b8d7): { /* pop edx */ tick(s,UINT32_C(0x3b8d7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b8d8): { /* pop ecx */ tick(s,UINT32_C(0x3b8d8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b8d9): { /* pop ebx */ tick(s,UINT32_C(0x3b8d9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b8da): { /* ret  */ tick(s,UINT32_C(0x3b8da),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b8db): { /* cmp ecx, 0x44 */ tick(s,UINT32_C(0x3b8db),3); uint32_t a=s->r[1],b=UINT32_C(0x44),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b8de): { /* jne 0x3b8e3 */ tick(s,UINT32_C(0x3b8de),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b8e3);return;} }
case UINT32_C(0x3b8e0): { /* mov byte ptr [esi], 0x3d */ tick(s,UINT32_C(0x3b8e0),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x3d),8); }
case UINT32_C(0x3b8e3): { /* cmp dword ptr [ebp - 4], 0x43 */ tick(s,UINT32_C(0x3b8e3),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x43),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b8e7): { /* jne 0x3b8ec */ tick(s,UINT32_C(0x3b8e7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b8ec);return;} }
case UINT32_C(0x3b8e9): { /* mov byte ptr [esi], 0x3c */ tick(s,UINT32_C(0x3b8e9),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x3c),8); }
case UINT32_C(0x3b8ec): { /* mov eax, edi */ tick(s,UINT32_C(0x3b8ec),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3b8ee): { /* call 0x3b0f0 */ tick(s,UINT32_C(0x3b8ee),5); uint32_t target=UINT32_C(0x3b0f0);push(s,UINT32_C(0x3b8f3),32);s->ip=target;return; }
case UINT32_C(0x3b8f3): { /* mov edx, eax */ tick(s,UINT32_C(0x3b8f3),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3b8f5): { /* mov eax, 2 */ tick(s,UINT32_C(0x3b8f5),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x3b8fa): { /* call 0x3b030 */ tick(s,UINT32_C(0x3b8fa),5); uint32_t target=UINT32_C(0x3b030);push(s,UINT32_C(0x3b8ff),32);s->ip=target;return; }
case UINT32_C(0x3b8ff): { /* mov byte ptr [esi + 3], al */ tick(s,UINT32_C(0x3b8ff),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b902): { /* mov eax, esi */ tick(s,UINT32_C(0x3b902),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3b904): { /* mov esp, ebp */ tick(s,UINT32_C(0x3b904),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3b906): { /* pop ebp */ tick(s,UINT32_C(0x3b906),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3b907): { /* pop edi */ tick(s,UINT32_C(0x3b907),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3b908): { /* pop esi */ tick(s,UINT32_C(0x3b908),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3b909): { /* pop edx */ tick(s,UINT32_C(0x3b909),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3b90a): { /* pop ecx */ tick(s,UINT32_C(0x3b90a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3b90b): { /* pop ebx */ tick(s,UINT32_C(0x3b90b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3b90c): { /* ret  */ tick(s,UINT32_C(0x3b90c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3b90d): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3b90d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b910): { /* sub al, 0x1e */ tick(s,UINT32_C(0x3b910),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b912): { /* cmp al, 0x15 */ tick(s,UINT32_C(0x3b912),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x15),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b914): { /* ja 0x3c124 */ tick(s,UINT32_C(0x3b914),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3c124);return;} }
case UINT32_C(0x3b91a): { /* and eax, 0xff */ tick(s,UINT32_C(0x3b91a),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b91f): { /* jmp dword ptr cs:[eax*4 + 0x3b5f4] */ tick(s,UINT32_C(0x3b91f),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3b5f4) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x3b927): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3b927),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3b92a): { /* test byte ptr [eax + 0x6a3b8], 4 */ tick(s,UINT32_C(0x3b92a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b931): { /* je 0x3bc4c */ tick(s,UINT32_C(0x3b931),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3bc4c);return;} }
case UINT32_C(0x3b937): { /* cmp dword ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x3b937),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b93b): { /* jle 0x3bc4c */ tick(s,UINT32_C(0x3b93b),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3bc4c);return;} }
case UINT32_C(0x3b941): { /* mov bl, byte ptr [edi] */ tick(s,UINT32_C(0x3b941),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b943): { /* cmp bl, 0x4b */ tick(s,UINT32_C(0x3b943),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4b),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b946): { /* je 0x3b94d */ tick(s,UINT32_C(0x3b946),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b94d);return;} }
case UINT32_C(0x3b948): { /* cmp bl, 0x48 */ tick(s,UINT32_C(0x3b948),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x48),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b94b): { /* jne 0x3b976 */ tick(s,UINT32_C(0x3b94b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b976);return;} }
case UINT32_C(0x3b94d): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3b94d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3b950): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x3b950),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b953): { /* jle 0x3b969 */ tick(s,UINT32_C(0x3b953),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3b969);return;} }
case UINT32_C(0x3b955): { /* cmp eax, 0xff */ tick(s,UINT32_C(0x3b955),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b95a): { /* jg 0x3b976 */ tick(s,UINT32_C(0x3b95a),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3b976);return;} }
case UINT32_C(0x3b95c): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3b95c),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3b95f): { /* cmp ebx, 0x3c */ tick(s,UINT32_C(0x3b95f),3); uint32_t a=s->r[3],b=UINT32_C(0x3c),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b962): { /* je 0x3b969 */ tick(s,UINT32_C(0x3b962),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b969);return;} }
case UINT32_C(0x3b964): { /* cmp ebx, 0x3d */ tick(s,UINT32_C(0x3b964),3); uint32_t a=s->r[3],b=UINT32_C(0x3d),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b967): { /* jne 0x3b976 */ tick(s,UINT32_C(0x3b967),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b976);return;} }
case UINT32_C(0x3b969): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x3b969),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x3b96c): { /* mov edi, eax */ tick(s,UINT32_C(0x3b96c),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3b96e): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x3b96e),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3b971): { /* jmp 0x3b9f8 */ tick(s,UINT32_C(0x3b971),5); s->ip=UINT32_C(0x3b9f8);return; }
case UINT32_C(0x3b976): { /* cmp dword ptr [ebp - 8], 0xff */ tick(s,UINT32_C(0x3b976),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0xff),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b97d): { /* jg 0x3b9f8 */ tick(s,UINT32_C(0x3b97d),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3b9f8);return;} }
case UINT32_C(0x3b983): { /* mov cl, byte ptr [edi] */ tick(s,UINT32_C(0x3b983),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b985): { /* cmp cl, 0x50 */ tick(s,UINT32_C(0x3b985),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b988): { /* je 0x3b9a5 */ tick(s,UINT32_C(0x3b988),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b9a5);return;} }
case UINT32_C(0x3b98a): { /* cmp cl, 0x49 */ tick(s,UINT32_C(0x3b98a),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x49),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b98d): { /* je 0x3b9a5 */ tick(s,UINT32_C(0x3b98d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3b9a5);return;} }
case UINT32_C(0x3b98f): { /* cmp cl, 0x2e */ tick(s,UINT32_C(0x3b98f),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b992): { /* jne 0x3b9f8 */ tick(s,UINT32_C(0x3b992),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b9f8);return;} }
case UINT32_C(0x3b994): { /* mov eax, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x3b994),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x3b997): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x3b997),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b99a): { /* jne 0x3b9f8 */ tick(s,UINT32_C(0x3b99a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b9f8);return;} }
case UINT32_C(0x3b99c): { /* cmp dword ptr [eax + 4], 0xff */ tick(s,UINT32_C(0x3b99c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0xff),v=alu(s,2,a,b,32); }
case UINT32_C(0x3b9a3): { /* jne 0x3b9f8 */ tick(s,UINT32_C(0x3b9a3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b9f8);return;} }
case UINT32_C(0x3b9a5): { /* mov dh, byte ptr [esi] */ tick(s,UINT32_C(0x3b9a5),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b9a7): { /* mov byte ptr [esi + 1], 1 */ tick(s,UINT32_C(0x3b9a7),4); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),UINT32_C(0x1),8); }
case UINT32_C(0x3b9ab): { /* cmp dh, 0x3e */ tick(s,UINT32_C(0x3b9ab),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b9ae): { /* jb 0x3b9bc */ tick(s,UINT32_C(0x3b9ae),2); if((s->flags&CF)){s->ip=UINT32_C(0x3b9bc);return;} }
case UINT32_C(0x3b9b0): { /* cmp dh, 0x41 */ tick(s,UINT32_C(0x3b9b0),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b9b3): { /* ja 0x3b9bc */ tick(s,UINT32_C(0x3b9b3),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3b9bc);return;} }
case UINT32_C(0x3b9b5): { /* mov bh, dh */ tick(s,UINT32_C(0x3b9b5),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b9b7): { /* add bh, 4 */ tick(s,UINT32_C(0x3b9b7),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b9ba): { /* mov byte ptr [esi], bh */ tick(s,UINT32_C(0x3b9ba),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b9bc): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x3b9bc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x3b9bf): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x3b9bf),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3b9c2): { /* mov cl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x3b9c2),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b9c5): { /* mov edi, eax */ tick(s,UINT32_C(0x3b9c5),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3b9c7): { /* cmp cl, 1 */ tick(s,UINT32_C(0x3b9c7),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b9ca): { /* jbe 0x3b9f4 */ tick(s,UINT32_C(0x3b9ca),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3b9f4);return;} }
case UINT32_C(0x3b9cc): { /* mov edx, 1 */ tick(s,UINT32_C(0x3b9cc),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x3b9d1): { /* mov ebx, eax */ tick(s,UINT32_C(0x3b9d1),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3b9d3): { /* xor ecx, ecx */ tick(s,UINT32_C(0x3b9d3),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3b9d5): { /* cmp byte ptr [eax], 0x49 */ tick(s,UINT32_C(0x3b9d5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x49),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b9d8): { /* sete al */ tick(s,UINT32_C(0x3b9d8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b9db): { /* and eax, 0xff */ tick(s,UINT32_C(0x3b9db),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b9e0): { /* add eax, 0x46 */ tick(s,UINT32_C(0x3b9e0),3); uint32_t a=s->r[0],b=UINT32_C(0x46),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3b9e3): { /* call 0x18228 */ tick(s,UINT32_C(0x3b9e3),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x3b9e8),32);s->ip=target;return; }
case UINT32_C(0x3b9e8): { /* call 0x39574 */ tick(s,UINT32_C(0x3b9e8),5); uint32_t target=UINT32_C(0x39574);push(s,UINT32_C(0x3b9ed),32);s->ip=target;return; }
case UINT32_C(0x3b9ed): { /* mov edi, eax */ tick(s,UINT32_C(0x3b9ed),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3b9ef): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x3b9ef),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3b9f2): { /* jmp 0x3b9f8 */ tick(s,UINT32_C(0x3b9f2),2); s->ip=UINT32_C(0x3b9f8);return; }
case UINT32_C(0x3b9f4): { /* mov byte ptr [eax + 1], 1 */ tick(s,UINT32_C(0x3b9f4),4); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x3b9f8): { /* mov ch, byte ptr [edi + 1] */ tick(s,UINT32_C(0x3b9f8),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b9fb): { /* test ch, ch */ tick(s,UINT32_C(0x3b9fb),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b9fd): { /* jne 0x3ba40 */ tick(s,UINT32_C(0x3b9fd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ba40);return;} }
case UINT32_C(0x3b9ff): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3b9ff),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3ba02): { /* cmp ebx, 0x7f */ tick(s,UINT32_C(0x3ba02),3); uint32_t a=s->r[3],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ba05): { /* jle 0x3ba1c */ tick(s,UINT32_C(0x3ba05),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3ba1c);return;} }
case UINT32_C(0x3ba07): { /* cmp ebx, 0xff */ tick(s,UINT32_C(0x3ba07),6); uint32_t a=s->r[3],b=UINT32_C(0xff),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ba0d): { /* jg 0x3ba25 */ tick(s,UINT32_C(0x3ba0d),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3ba25);return;} }
case UINT32_C(0x3ba0f): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3ba0f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3ba12): { /* cmp eax, 0x3c */ tick(s,UINT32_C(0x3ba12),3); uint32_t a=s->r[0],b=UINT32_C(0x3c),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ba15): { /* je 0x3ba1c */ tick(s,UINT32_C(0x3ba15),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ba1c);return;} }
case UINT32_C(0x3ba17): { /* cmp eax, 0x3d */ tick(s,UINT32_C(0x3ba17),3); uint32_t a=s->r[0],b=UINT32_C(0x3d),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ba1a): { /* jne 0x3ba25 */ tick(s,UINT32_C(0x3ba1a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ba25);return;} }
case UINT32_C(0x3ba1c): { /* mov byte ptr [esi + 1], 0 */ tick(s,UINT32_C(0x3ba1c),4); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),UINT32_C(0x0),8); }
case UINT32_C(0x3ba20): { /* jmp 0x3bb4b */ tick(s,UINT32_C(0x3ba20),5); s->ip=UINT32_C(0x3bb4b);return; }
case UINT32_C(0x3ba25): { /* mov eax, 0x4b */ tick(s,UINT32_C(0x3ba25),5); s->r[0]=(UINT32_C(0x4b)); }
case UINT32_C(0x3ba2a): { /* mov edx, 4 */ tick(s,UINT32_C(0x3ba2a),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x3ba2f): { /* mov ebx, edi */ tick(s,UINT32_C(0x3ba2f),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x3ba31): { /* xor ecx, ecx */ tick(s,UINT32_C(0x3ba31),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3ba33): { /* call 0x18228 */ tick(s,UINT32_C(0x3ba33),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x3ba38),32);s->ip=target;return; }
case UINT32_C(0x3ba38): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x3ba38),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3ba3b): { /* jmp 0x3bb4b */ tick(s,UINT32_C(0x3ba3b),5); s->ip=UINT32_C(0x3bb4b);return; }
case UINT32_C(0x3ba40): { /* cmp ch, 1 */ tick(s,UINT32_C(0x3ba40),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ba43): { /* jne 0x3ba91 */ tick(s,UINT32_C(0x3ba43),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ba91);return;} }
case UINT32_C(0x3ba45): { /* cmp dword ptr [ebp - 8], 0xff */ tick(s,UINT32_C(0x3ba45),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0xff),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ba4c): { /* jg 0x3ba71 */ tick(s,UINT32_C(0x3ba4c),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3ba71);return;} }
case UINT32_C(0x3ba4e): { /* mov ah, byte ptr [esi] */ tick(s,UINT32_C(0x3ba4e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3ba50): { /* mov byte ptr [esi + 1], ch */ tick(s,UINT32_C(0x3ba50),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3ba53): { /* cmp ah, 0x3e */ tick(s,UINT32_C(0x3ba53),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ba56): { /* jb 0x3bb4b */ tick(s,UINT32_C(0x3ba56),6); if((s->flags&CF)){s->ip=UINT32_C(0x3bb4b);return;} }
case UINT32_C(0x3ba5c): { /* cmp ah, 0x41 */ tick(s,UINT32_C(0x3ba5c),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ba5f): { /* ja 0x3bb4b */ tick(s,UINT32_C(0x3ba5f),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3bb4b);return;} }
case UINT32_C(0x3ba65): { /* mov dh, ah */ tick(s,UINT32_C(0x3ba65),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3ba67): { /* add dh, 4 */ tick(s,UINT32_C(0x3ba67),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3ba6a): { /* mov byte ptr [esi], dh */ tick(s,UINT32_C(0x3ba6a),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3ba6c): { /* jmp 0x3bb4b */ tick(s,UINT32_C(0x3ba6c),5); s->ip=UINT32_C(0x3bb4b);return; }
case UINT32_C(0x3ba71): { /* mov eax, 0x50 */ tick(s,UINT32_C(0x3ba71),5); s->r[0]=(UINT32_C(0x50)); }
case UINT32_C(0x3ba76): { /* mov edx, 5 */ tick(s,UINT32_C(0x3ba76),5); s->r[2]=(UINT32_C(0x5)); }
case UINT32_C(0x3ba7b): { /* mov ebx, edi */ tick(s,UINT32_C(0x3ba7b),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x3ba7d): { /* xor ecx, ecx */ tick(s,UINT32_C(0x3ba7d),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3ba7f): { /* call 0x18228 */ tick(s,UINT32_C(0x3ba7f),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x3ba84),32);s->ip=target;return; }
case UINT32_C(0x3ba84): { /* call 0x39574 */ tick(s,UINT32_C(0x3ba84),5); uint32_t target=UINT32_C(0x39574);push(s,UINT32_C(0x3ba89),32);s->ip=target;return; }
case UINT32_C(0x3ba89): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x3ba89),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3ba8c): { /* jmp 0x3bb4b */ tick(s,UINT32_C(0x3ba8c),5); s->ip=UINT32_C(0x3bb4b);return; }
case UINT32_C(0x3ba91): { /* cmp byte ptr [edi], 0x4c */ tick(s,UINT32_C(0x3ba91),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ba94): { /* jne 0x3bad7 */ tick(s,UINT32_C(0x3ba94),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bad7);return;} }
case UINT32_C(0x3ba96): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3ba96),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3ba99): { /* cmp ecx, 0x7fff */ tick(s,UINT32_C(0x3ba99),6); uint32_t a=s->r[1],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ba9f): { /* jle 0x3bab6 */ tick(s,UINT32_C(0x3ba9f),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3bab6);return;} }
case UINT32_C(0x3baa1): { /* cmp ecx, 0xffff */ tick(s,UINT32_C(0x3baa1),6); uint32_t a=s->r[1],b=UINT32_C(0xffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x3baa7): { /* jg 0x3bad7 */ tick(s,UINT32_C(0x3baa7),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3bad7);return;} }
case UINT32_C(0x3baa9): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3baa9),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3baac): { /* cmp edx, 0x3c */ tick(s,UINT32_C(0x3baac),3); uint32_t a=s->r[2],b=UINT32_C(0x3c),v=alu(s,2,a,b,32); }
case UINT32_C(0x3baaf): { /* je 0x3bab6 */ tick(s,UINT32_C(0x3baaf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bab6);return;} }
case UINT32_C(0x3bab1): { /* cmp edx, 0x3d */ tick(s,UINT32_C(0x3bab1),3); uint32_t a=s->r[2],b=UINT32_C(0x3d),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bab4): { /* jne 0x3bad7 */ tick(s,UINT32_C(0x3bab4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bad7);return;} }
case UINT32_C(0x3bab6): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x3bab6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x3bab9): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x3bab9),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3babc): { /* mov bh, byte ptr [eax] */ tick(s,UINT32_C(0x3babc),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3babe): { /* mov edi, eax */ tick(s,UINT32_C(0x3babe),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3bac0): { /* cmp bh, 0x48 */ tick(s,UINT32_C(0x3bac0),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x48),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bac3): { /* je 0x3b671 */ tick(s,UINT32_C(0x3bac3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3b671);return;} }
case UINT32_C(0x3bac9): { /* cmp bh, 0x49 */ tick(s,UINT32_C(0x3bac9),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x49),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bacc): { /* je 0x3b671 */ tick(s,UINT32_C(0x3bacc),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3b671);return;} }
case UINT32_C(0x3bad2): { /* jmp 0x3bb4b */ tick(s,UINT32_C(0x3bad2),5); s->ip=UINT32_C(0x3bb4b);return; }
case UINT32_C(0x3bad7): { /* cmp dword ptr [ebp - 8], 0xffff */ tick(s,UINT32_C(0x3bad7),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0xffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bade): { /* jg 0x3bb4b */ tick(s,UINT32_C(0x3bade),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3bb4b);return;} }
case UINT32_C(0x3bae4): { /* mov ch, byte ptr [edi] */ tick(s,UINT32_C(0x3bae4),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3bae6): { /* cmp ch, 0x51 */ tick(s,UINT32_C(0x3bae6),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x51),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bae9): { /* je 0x3bb01 */ tick(s,UINT32_C(0x3bae9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bb01);return;} }
case UINT32_C(0x3baeb): { /* cmp ch, 0x2e */ tick(s,UINT32_C(0x3baeb),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3baee): { /* jne 0x3bb4b */ tick(s,UINT32_C(0x3baee),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bb4b);return;} }
case UINT32_C(0x3baf0): { /* mov eax, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x3baf0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x3baf3): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x3baf3),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3baf6): { /* jne 0x3bb4b */ tick(s,UINT32_C(0x3baf6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bb4b);return;} }
case UINT32_C(0x3baf8): { /* cmp dword ptr [eax + 4], 0xffff */ tick(s,UINT32_C(0x3baf8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0xffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x3baff): { /* jne 0x3bb4b */ tick(s,UINT32_C(0x3baff),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bb4b);return;} }
case UINT32_C(0x3bb01): { /* mov dh, byte ptr [esi] */ tick(s,UINT32_C(0x3bb01),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3bb03): { /* mov byte ptr [esi + 1], 3 */ tick(s,UINT32_C(0x3bb03),4); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),UINT32_C(0x3),8); }
case UINT32_C(0x3bb07): { /* cmp dh, 0x3e */ tick(s,UINT32_C(0x3bb07),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bb0a): { /* jb 0x3bb18 */ tick(s,UINT32_C(0x3bb0a),2); if((s->flags&CF)){s->ip=UINT32_C(0x3bb18);return;} }
case UINT32_C(0x3bb0c): { /* cmp dh, 0x41 */ tick(s,UINT32_C(0x3bb0c),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bb0f): { /* ja 0x3bb18 */ tick(s,UINT32_C(0x3bb0f),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3bb18);return;} }
case UINT32_C(0x3bb11): { /* mov bh, dh */ tick(s,UINT32_C(0x3bb11),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3bb13): { /* add bh, 4 */ tick(s,UINT32_C(0x3bb13),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3bb16): { /* mov byte ptr [esi], bh */ tick(s,UINT32_C(0x3bb16),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3bb18): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x3bb18),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x3bb1b): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x3bb1b),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3bb1e): { /* mov ebx, eax */ tick(s,UINT32_C(0x3bb1e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3bb20): { /* mov cl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x3bb20),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3bb23): { /* mov edi, eax */ tick(s,UINT32_C(0x3bb23),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3bb25): { /* cmp cl, 3 */ tick(s,UINT32_C(0x3bb25),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bb28): { /* jbe 0x3bb47 */ tick(s,UINT32_C(0x3bb28),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3bb47);return;} }
case UINT32_C(0x3bb2a): { /* mov eax, 0x4a */ tick(s,UINT32_C(0x3bb2a),5); s->r[0]=(UINT32_C(0x4a)); }
case UINT32_C(0x3bb2f): { /* mov edx, 3 */ tick(s,UINT32_C(0x3bb2f),5); s->r[2]=(UINT32_C(0x3)); }
case UINT32_C(0x3bb34): { /* xor ecx, ecx */ tick(s,UINT32_C(0x3bb34),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3bb36): { /* call 0x18228 */ tick(s,UINT32_C(0x3bb36),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x3bb3b),32);s->ip=target;return; }
case UINT32_C(0x3bb3b): { /* call 0x39574 */ tick(s,UINT32_C(0x3bb3b),5); uint32_t target=UINT32_C(0x39574);push(s,UINT32_C(0x3bb40),32);s->ip=target;return; }
case UINT32_C(0x3bb40): { /* mov edi, eax */ tick(s,UINT32_C(0x3bb40),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3bb42): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x3bb42),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3bb45): { /* jmp 0x3bb4b */ tick(s,UINT32_C(0x3bb45),2); s->ip=UINT32_C(0x3bb4b);return; }
case UINT32_C(0x3bb47): { /* mov byte ptr [eax + 1], 3 */ tick(s,UINT32_C(0x3bb47),4); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),UINT32_C(0x3),8); }
case UINT32_C(0x3bb4b): { /* mov ch, byte ptr [edi + 1] */ tick(s,UINT32_C(0x3bb4b),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3bb4e): { /* cmp ch, 2 */ tick(s,UINT32_C(0x3bb4e),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bb51): { /* jne 0x3bb8e */ tick(s,UINT32_C(0x3bb51),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bb8e);return;} }
case UINT32_C(0x3bb53): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3bb53),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3bb56): { /* cmp ebx, 0x7fff */ tick(s,UINT32_C(0x3bb56),6); uint32_t a=s->r[3],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bb5c): { /* jle 0x3bb73 */ tick(s,UINT32_C(0x3bb5c),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3bb73);return;} }
case UINT32_C(0x3bb5e): { /* cmp ebx, 0xffff */ tick(s,UINT32_C(0x3bb5e),6); uint32_t a=s->r[3],b=UINT32_C(0xffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bb64): { /* jg 0x3bb79 */ tick(s,UINT32_C(0x3bb64),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3bb79);return;} }
case UINT32_C(0x3bb66): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3bb66),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3bb69): { /* cmp eax, 0x3c */ tick(s,UINT32_C(0x3bb69),3); uint32_t a=s->r[0],b=UINT32_C(0x3c),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bb6c): { /* je 0x3bb73 */ tick(s,UINT32_C(0x3bb6c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bb73);return;} }
case UINT32_C(0x3bb6e): { /* cmp eax, 0x3d */ tick(s,UINT32_C(0x3bb6e),3); uint32_t a=s->r[0],b=UINT32_C(0x3d),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bb71): { /* jne 0x3bb79 */ tick(s,UINT32_C(0x3bb71),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bb79);return;} }
case UINT32_C(0x3bb73): { /* mov byte ptr [esi + 1], 2 */ tick(s,UINT32_C(0x3bb73),4); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),UINT32_C(0x2),8); }
case UINT32_C(0x3bb77): { /* jmp 0x3bbcf */ tick(s,UINT32_C(0x3bb77),2); s->ip=UINT32_C(0x3bbcf);return; }
case UINT32_C(0x3bb79): { /* mov eax, 0x4c */ tick(s,UINT32_C(0x3bb79),5); s->r[0]=(UINT32_C(0x4c)); }
case UINT32_C(0x3bb7e): { /* mov edx, 4 */ tick(s,UINT32_C(0x3bb7e),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x3bb83): { /* mov ebx, edi */ tick(s,UINT32_C(0x3bb83),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x3bb85): { /* xor ecx, ecx */ tick(s,UINT32_C(0x3bb85),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3bb87): { /* call 0x18228 */ tick(s,UINT32_C(0x3bb87),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x3bb8c),32);s->ip=target;return; }
case UINT32_C(0x3bb8c): { /* jmp 0x3bbcc */ tick(s,UINT32_C(0x3bb8c),2); s->ip=UINT32_C(0x3bbcc);return; }
case UINT32_C(0x3bb8e): { /* cmp ch, 3 */ tick(s,UINT32_C(0x3bb8e),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bb91): { /* jne 0x3bbcf */ tick(s,UINT32_C(0x3bb91),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bbcf);return;} }
case UINT32_C(0x3bb93): { /* cmp dword ptr [ebp - 8], 0xffff */ tick(s,UINT32_C(0x3bb93),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0xffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bb9a): { /* jg 0x3bbb4 */ tick(s,UINT32_C(0x3bb9a),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3bbb4);return;} }
case UINT32_C(0x3bb9c): { /* mov ah, byte ptr [esi] */ tick(s,UINT32_C(0x3bb9c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3bb9e): { /* mov byte ptr [esi + 1], ch */ tick(s,UINT32_C(0x3bb9e),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3bba1): { /* cmp ah, 0x3e */ tick(s,UINT32_C(0x3bba1),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bba4): { /* jb 0x3bbcf */ tick(s,UINT32_C(0x3bba4),2); if((s->flags&CF)){s->ip=UINT32_C(0x3bbcf);return;} }
case UINT32_C(0x3bba6): { /* cmp ah, 0x41 */ tick(s,UINT32_C(0x3bba6),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bba9): { /* ja 0x3bbcf */ tick(s,UINT32_C(0x3bba9),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3bbcf);return;} }
case UINT32_C(0x3bbab): { /* mov dh, ah */ tick(s,UINT32_C(0x3bbab),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3bbad): { /* add dh, 4 */ tick(s,UINT32_C(0x3bbad),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3bbb0): { /* mov byte ptr [esi], dh */ tick(s,UINT32_C(0x3bbb0),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3bbb2): { /* jmp 0x3bbcf */ tick(s,UINT32_C(0x3bbb2),2); s->ip=UINT32_C(0x3bbcf);return; }
case UINT32_C(0x3bbb4): { /* mov eax, 0x51 */ tick(s,UINT32_C(0x3bbb4),5); s->r[0]=(UINT32_C(0x51)); }
case UINT32_C(0x3bbb9): { /* mov edx, 5 */ tick(s,UINT32_C(0x3bbb9),5); s->r[2]=(UINT32_C(0x5)); }
case UINT32_C(0x3bbbe): { /* mov ebx, edi */ tick(s,UINT32_C(0x3bbbe),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x3bbc0): { /* xor ecx, ecx */ tick(s,UINT32_C(0x3bbc0),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3bbc2): { /* call 0x18228 */ tick(s,UINT32_C(0x3bbc2),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x3bbc7),32);s->ip=target;return; }
case UINT32_C(0x3bbc7): { /* call 0x39574 */ tick(s,UINT32_C(0x3bbc7),5); uint32_t target=UINT32_C(0x39574);push(s,UINT32_C(0x3bbcc),32);s->ip=target;return; }
case UINT32_C(0x3bbcc): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x3bbcc),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3bbcf): { /* cmp dword ptr [ebp - 8], 0x7f */ tick(s,UINT32_C(0x3bbcf),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bbd3): { /* jle 0x3bc07 */ tick(s,UINT32_C(0x3bbd3),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3bc07);return;} }
case UINT32_C(0x3bbd5): { /* mov bl, byte ptr [edi] */ tick(s,UINT32_C(0x3bbd5),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3bbd7): { /* cmp bl, 0x4b */ tick(s,UINT32_C(0x3bbd7),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4b),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bbda): { /* je 0x3bbe1 */ tick(s,UINT32_C(0x3bbda),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bbe1);return;} }
case UINT32_C(0x3bbdc): { /* cmp bl, 0x48 */ tick(s,UINT32_C(0x3bbdc),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x48),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bbdf): { /* jne 0x3bc07 */ tick(s,UINT32_C(0x3bbdf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bc07);return;} }
case UINT32_C(0x3bbe1): { /* mov edi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3bbe1),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3bbe4): { /* cmp edi, 0x3d */ tick(s,UINT32_C(0x3bbe4),3); uint32_t a=s->r[7],b=UINT32_C(0x3d),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bbe7): { /* je 0x3bbf7 */ tick(s,UINT32_C(0x3bbe7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bbf7);return;} }
case UINT32_C(0x3bbe9): { /* cmp edi, 0x3e */ tick(s,UINT32_C(0x3bbe9),3); uint32_t a=s->r[7],b=UINT32_C(0x3e),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bbec): { /* je 0x3bbf7 */ tick(s,UINT32_C(0x3bbec),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bbf7);return;} }
case UINT32_C(0x3bbee): { /* cmp edi, 0x3f */ tick(s,UINT32_C(0x3bbee),3); uint32_t a=s->r[7],b=UINT32_C(0x3f),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bbf1): { /* jne 0x3b8cb */ tick(s,UINT32_C(0x3bbf1),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b8cb);return;} }
case UINT32_C(0x3bbf7): { /* mov eax, esi */ tick(s,UINT32_C(0x3bbf7),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3bbf9): { /* call 0x3b168 */ tick(s,UINT32_C(0x3bbf9),5); uint32_t target=UINT32_C(0x3b168);push(s,UINT32_C(0x3bbfe),32);s->ip=target;return; }
case UINT32_C(0x3bbfe): { /* mov esp, ebp */ tick(s,UINT32_C(0x3bbfe),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3bc00): { /* pop ebp */ tick(s,UINT32_C(0x3bc00),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3bc01): { /* pop edi */ tick(s,UINT32_C(0x3bc01),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bc02): { /* pop esi */ tick(s,UINT32_C(0x3bc02),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3bc03): { /* pop edx */ tick(s,UINT32_C(0x3bc03),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3bc04): { /* pop ecx */ tick(s,UINT32_C(0x3bc04),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3bc05): { /* pop ebx */ tick(s,UINT32_C(0x3bc05),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bc06): { /* ret  */ tick(s,UINT32_C(0x3bc06),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bc07): { /* cmp dword ptr [ebp - 8], 0xff */ tick(s,UINT32_C(0x3bc07),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0xff),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bc0e): { /* jle 0x3bc4c */ tick(s,UINT32_C(0x3bc0e),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3bc4c);return;} }
case UINT32_C(0x3bc10): { /* mov cl, byte ptr [edi] */ tick(s,UINT32_C(0x3bc10),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3bc12): { /* cmp cl, 0x50 */ tick(s,UINT32_C(0x3bc12),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bc15): { /* je 0x3bc1c */ tick(s,UINT32_C(0x3bc15),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bc1c);return;} }
case UINT32_C(0x3bc17): { /* cmp cl, 0x49 */ tick(s,UINT32_C(0x3bc17),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x49),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bc1a): { /* jne 0x3bc4c */ tick(s,UINT32_C(0x3bc1a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bc4c);return;} }
case UINT32_C(0x3bc1c): { /* mov ecx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3bc1c),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3bc1f): { /* cmp ecx, 0x3d */ tick(s,UINT32_C(0x3bc1f),3); uint32_t a=s->r[1],b=UINT32_C(0x3d),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bc22): { /* je 0x3bc3c */ tick(s,UINT32_C(0x3bc22),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bc3c);return;} }
case UINT32_C(0x3bc24): { /* cmp ecx, 0x3e */ tick(s,UINT32_C(0x3bc24),3); uint32_t a=s->r[1],b=UINT32_C(0x3e),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bc27): { /* je 0x3bc3c */ tick(s,UINT32_C(0x3bc27),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bc3c);return;} }
case UINT32_C(0x3bc29): { /* cmp ecx, 0x3f */ tick(s,UINT32_C(0x3bc29),3); uint32_t a=s->r[1],b=UINT32_C(0x3f),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bc2c): { /* je 0x3bc3c */ tick(s,UINT32_C(0x3bc2c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bc3c);return;} }
case UINT32_C(0x3bc2e): { /* cmp ecx, 0x42 */ tick(s,UINT32_C(0x3bc2e),3); uint32_t a=s->r[1],b=UINT32_C(0x42),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bc31): { /* je 0x3bc3c */ tick(s,UINT32_C(0x3bc31),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bc3c);return;} }
case UINT32_C(0x3bc33): { /* cmp ecx, 0x43 */ tick(s,UINT32_C(0x3bc33),3); uint32_t a=s->r[1],b=UINT32_C(0x43),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bc36): { /* jne 0x3b8cb */ tick(s,UINT32_C(0x3bc36),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b8cb);return;} }
case UINT32_C(0x3bc3c): { /* mov eax, esi */ tick(s,UINT32_C(0x3bc3c),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3bc3e): { /* call 0x3b168 */ tick(s,UINT32_C(0x3bc3e),5); uint32_t target=UINT32_C(0x3b168);push(s,UINT32_C(0x3bc43),32);s->ip=target;return; }
case UINT32_C(0x3bc43): { /* mov esp, ebp */ tick(s,UINT32_C(0x3bc43),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3bc45): { /* pop ebp */ tick(s,UINT32_C(0x3bc45),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3bc46): { /* pop edi */ tick(s,UINT32_C(0x3bc46),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bc47): { /* pop esi */ tick(s,UINT32_C(0x3bc47),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3bc48): { /* pop edx */ tick(s,UINT32_C(0x3bc48),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3bc49): { /* pop ecx */ tick(s,UINT32_C(0x3bc49),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3bc4a): { /* pop ebx */ tick(s,UINT32_C(0x3bc4a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bc4b): { /* ret  */ tick(s,UINT32_C(0x3bc4b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bc4c): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3bc4c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3bc4f): { /* test byte ptr [eax + 0x6a3b8], 4 */ tick(s,UINT32_C(0x3bc4f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3bc56): { /* je 0x3bc93 */ tick(s,UINT32_C(0x3bc56),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bc93);return;} }
case UINT32_C(0x3bc58): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3bc58),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3bc5b): { /* cmp ecx, -0x80 */ tick(s,UINT32_C(0x3bc5b),3); uint32_t a=s->r[1],b=UINT32_C(0xffffff80),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bc5e): { /* jl 0x3bc93 */ tick(s,UINT32_C(0x3bc5e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3bc93);return;} }
case UINT32_C(0x3bc60): { /* cmp ecx, 0x7f */ tick(s,UINT32_C(0x3bc60),3); uint32_t a=s->r[1],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bc63): { /* jg 0x3bc93 */ tick(s,UINT32_C(0x3bc63),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3bc93);return;} }
case UINT32_C(0x3bc65): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3bc65),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3bc68): { /* mov dh, byte ptr [eax + 1] */ tick(s,UINT32_C(0x3bc68),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3bc6b): { /* cmp dh, 4 */ tick(s,UINT32_C(0x3bc6b),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bc6e): { /* je 0x3bc7a */ tick(s,UINT32_C(0x3bc6e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bc7a);return;} }
case UINT32_C(0x3bc70): { /* cmp dh, 5 */ tick(s,UINT32_C(0x3bc70),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bc73): { /* je 0x3bc7a */ tick(s,UINT32_C(0x3bc73),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bc7a);return;} }
case UINT32_C(0x3bc75): { /* cmp dh, 0x20 */ tick(s,UINT32_C(0x3bc75),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bc78): { /* jne 0x3bc93 */ tick(s,UINT32_C(0x3bc78),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bc93);return;} }
case UINT32_C(0x3bc7a): { /* cmp byte ptr [0x6bb17], 0 */ tick(s,UINT32_C(0x3bc7a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb17))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bc81): { /* je 0x3bc8c */ tick(s,UINT32_C(0x3bc81),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bc8c);return;} }
case UINT32_C(0x3bc83): { /* cmp byte ptr [0x6a5aa], 0 */ tick(s,UINT32_C(0x3bc83),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5aa))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bc8a): { /* jne 0x3bc93 */ tick(s,UINT32_C(0x3bc8a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bc93);return;} }
case UINT32_C(0x3bc8c): { /* mov eax, esi */ tick(s,UINT32_C(0x3bc8c),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3bc8e): { /* call 0x3b5b0 */ tick(s,UINT32_C(0x3bc8e),5); uint32_t target=UINT32_C(0x3b5b0);push(s,UINT32_C(0x3bc93),32);s->ip=target;return; }
case UINT32_C(0x3bc93): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3bc93),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3bc96): { /* test byte ptr [eax + 0x6a3b8], 4 */ tick(s,UINT32_C(0x3bc96),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3bc9d): { /* je 0x3bca9 */ tick(s,UINT32_C(0x3bc9d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bca9);return;} }
case UINT32_C(0x3bc9f): { /* cmp dword ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x3bc9f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bca3): { /* jg 0x3c124 */ tick(s,UINT32_C(0x3bca3),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3c124);return;} }
case UINT32_C(0x3bca9): { /* cmp dword ptr [ebp - 4], 0x20 */ tick(s,UINT32_C(0x3bca9),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bcad): { /* jne 0x3bce5 */ tick(s,UINT32_C(0x3bcad),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bce5);return;} }
case UINT32_C(0x3bcaf): { /* mov ecx, 0x1e */ tick(s,UINT32_C(0x3bcaf),5); s->r[1]=(UINT32_C(0x1e)); }
case UINT32_C(0x3bcb4): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3bcb4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3bcb7): { /* mov byte ptr [esi], 0x1e */ tick(s,UINT32_C(0x3bcb7),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x1e),8); }
case UINT32_C(0x3bcba): { /* neg eax */ tick(s,UINT32_C(0x3bcba),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x3bcbc): { /* mov dword ptr [ebp - 4], ecx */ tick(s,UINT32_C(0x3bcbc),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[1],32); }
case UINT32_C(0x3bcbf): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x3bcbf),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3bcc2): { /* cmp eax, -1 */ tick(s,UINT32_C(0x3bcc2),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bcc5): { /* jne 0x3bcdf */ tick(s,UINT32_C(0x3bcc5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bcdf);return;} }
case UINT32_C(0x3bcc7): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x3bcc7),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x3bcca): { /* xor eax, eax */ tick(s,UINT32_C(0x3bcca),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3bccc): { /* mov al, byte ptr [edx + 1] */ tick(s,UINT32_C(0x3bccc),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3bccf): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3bccf),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3bcd2): { /* call 0x182e0 */ tick(s,UINT32_C(0x3bcd2),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x3bcd7),32);s->ip=target;return; }
case UINT32_C(0x3bcd7): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x3bcd7),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3bcda): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x3bcda),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3bcdd): { /* jmp 0x3bce5 */ tick(s,UINT32_C(0x3bcdd),2); s->ip=UINT32_C(0x3bce5);return; }
case UINT32_C(0x3bcdf): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x3bcdf),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x3bce2): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x3bce2),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x3bce5): { /* cmp dword ptr [ebp - 4], 0x2e */ tick(s,UINT32_C(0x3bce5),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x2e),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bce9): { /* jne 0x3bd37 */ tick(s,UINT32_C(0x3bce9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bd37);return;} }
case UINT32_C(0x3bceb): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3bceb),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3bcee): { /* test ecx, ecx */ tick(s,UINT32_C(0x3bcee),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x3bcf0): { /* jle 0x3bd37 */ tick(s,UINT32_C(0x3bcf0),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3bd37);return;} }
case UINT32_C(0x3bcf2): { /* cmp ecx, 0xff */ tick(s,UINT32_C(0x3bcf2),6); uint32_t a=s->r[1],b=UINT32_C(0xff),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bcf8): { /* jg 0x3bd37 */ tick(s,UINT32_C(0x3bcf8),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3bd37);return;} }
case UINT32_C(0x3bcfa): { /* mov dh, byte ptr [edi] */ tick(s,UINT32_C(0x3bcfa),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3bcfc): { /* cmp dh, 0x4b */ tick(s,UINT32_C(0x3bcfc),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4b),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bcff): { /* je 0x3bd10 */ tick(s,UINT32_C(0x3bcff),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bd10);return;} }
case UINT32_C(0x3bd01): { /* cmp dh, 0x50 */ tick(s,UINT32_C(0x3bd01),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bd04): { /* je 0x3bd10 */ tick(s,UINT32_C(0x3bd04),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bd10);return;} }
case UINT32_C(0x3bd06): { /* cmp dh, 0x48 */ tick(s,UINT32_C(0x3bd06),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x48),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bd09): { /* je 0x3bd10 */ tick(s,UINT32_C(0x3bd09),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bd10);return;} }
case UINT32_C(0x3bd0b): { /* cmp dh, 0x49 */ tick(s,UINT32_C(0x3bd0b),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x49),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bd0e): { /* jne 0x3bd18 */ tick(s,UINT32_C(0x3bd0e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bd18);return;} }
case UINT32_C(0x3bd10): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x3bd10),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x3bd13): { /* mov edi, eax */ tick(s,UINT32_C(0x3bd13),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3bd15): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x3bd15),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3bd18): { /* cmp dword ptr [ebp - 8], 0xff */ tick(s,UINT32_C(0x3bd18),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0xff),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bd1f): { /* jne 0x3bd37 */ tick(s,UINT32_C(0x3bd1f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bd37);return;} }
case UINT32_C(0x3bd21): { /* mov ch, byte ptr [esi + 1] */ tick(s,UINT32_C(0x3bd21),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3bd24): { /* cmp ch, 1 */ tick(s,UINT32_C(0x3bd24),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bd27): { /* ja 0x3bd37 */ tick(s,UINT32_C(0x3bd27),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3bd37);return;} }
case UINT32_C(0x3bd29): { /* mov eax, edi */ tick(s,UINT32_C(0x3bd29),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3bd2b): { /* mov byte ptr [edi + 1], ch */ tick(s,UINT32_C(0x3bd2b),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3bd2e): { /* mov esp, ebp */ tick(s,UINT32_C(0x3bd2e),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3bd30): { /* pop ebp */ tick(s,UINT32_C(0x3bd30),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3bd31): { /* pop edi */ tick(s,UINT32_C(0x3bd31),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bd32): { /* pop esi */ tick(s,UINT32_C(0x3bd32),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3bd33): { /* pop edx */ tick(s,UINT32_C(0x3bd33),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3bd34): { /* pop ecx */ tick(s,UINT32_C(0x3bd34),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3bd35): { /* pop ebx */ tick(s,UINT32_C(0x3bd35),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bd36): { /* ret  */ tick(s,UINT32_C(0x3bd36),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bd37): { /* cmp dword ptr [ebp - 4], 0x2e */ tick(s,UINT32_C(0x3bd37),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x2e),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bd3b): { /* jne 0x3bd7d */ tick(s,UINT32_C(0x3bd3b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bd7d);return;} }
case UINT32_C(0x3bd3d): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3bd3d),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3bd40): { /* test ecx, ecx */ tick(s,UINT32_C(0x3bd40),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x3bd42): { /* jle 0x3bd7d */ tick(s,UINT32_C(0x3bd42),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3bd7d);return;} }
case UINT32_C(0x3bd44): { /* cmp ecx, 0xffff */ tick(s,UINT32_C(0x3bd44),6); uint32_t a=s->r[1],b=UINT32_C(0xffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bd4a): { /* jg 0x3bd7d */ tick(s,UINT32_C(0x3bd4a),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3bd7d);return;} }
case UINT32_C(0x3bd4c): { /* mov al, byte ptr [edi] */ tick(s,UINT32_C(0x3bd4c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3bd4e): { /* cmp al, 0x4c */ tick(s,UINT32_C(0x3bd4e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bd50): { /* je 0x3bd56 */ tick(s,UINT32_C(0x3bd50),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bd56);return;} }
case UINT32_C(0x3bd52): { /* cmp al, 0x51 */ tick(s,UINT32_C(0x3bd52),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x51),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bd54): { /* jne 0x3bd5e */ tick(s,UINT32_C(0x3bd54),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bd5e);return;} }
case UINT32_C(0x3bd56): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x3bd56),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x3bd59): { /* mov edi, eax */ tick(s,UINT32_C(0x3bd59),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3bd5b): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x3bd5b),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3bd5e): { /* cmp dword ptr [ebp - 8], 0xffff */ tick(s,UINT32_C(0x3bd5e),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0xffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bd65): { /* jne 0x3bd7d */ tick(s,UINT32_C(0x3bd65),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bd7d);return;} }
case UINT32_C(0x3bd67): { /* mov dl, byte ptr [esi + 1] */ tick(s,UINT32_C(0x3bd67),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3bd6a): { /* cmp dl, 3 */ tick(s,UINT32_C(0x3bd6a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bd6d): { /* ja 0x3bd7d */ tick(s,UINT32_C(0x3bd6d),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3bd7d);return;} }
case UINT32_C(0x3bd6f): { /* mov eax, edi */ tick(s,UINT32_C(0x3bd6f),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3bd71): { /* mov byte ptr [edi + 1], dl */ tick(s,UINT32_C(0x3bd71),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3bd74): { /* mov esp, ebp */ tick(s,UINT32_C(0x3bd74),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3bd76): { /* pop ebp */ tick(s,UINT32_C(0x3bd76),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3bd77): { /* pop edi */ tick(s,UINT32_C(0x3bd77),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bd78): { /* pop esi */ tick(s,UINT32_C(0x3bd78),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3bd79): { /* pop edx */ tick(s,UINT32_C(0x3bd79),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3bd7a): { /* pop ecx */ tick(s,UINT32_C(0x3bd7a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3bd7b): { /* pop ebx */ tick(s,UINT32_C(0x3bd7b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bd7c): { /* ret  */ tick(s,UINT32_C(0x3bd7c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bd7d): { /* xor eax, eax */ tick(s,UINT32_C(0x3bd7d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3bd7f): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3bd7f),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3bd82): { /* mov al, byte ptr [edi] */ tick(s,UINT32_C(0x3bd82),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3bd84): { /* cmp eax, ebx */ tick(s,UINT32_C(0x3bd84),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x3bd86): { /* jne 0x3be1c */ tick(s,UINT32_C(0x3bd86),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3be1c);return;} }
case UINT32_C(0x3bd8c): { /* mov eax, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x3bd8c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x3bd8f): { /* call 0x3b1e0 */ tick(s,UINT32_C(0x3bd8f),5); uint32_t target=UINT32_C(0x3b1e0);push(s,UINT32_C(0x3bd94),32);s->ip=target;return; }
case UINT32_C(0x3bd94): { /* test eax, eax */ tick(s,UINT32_C(0x3bd94),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3bd96): { /* je 0x3be1c */ tick(s,UINT32_C(0x3bd96),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3be1c);return;} }
case UINT32_C(0x3bd9c): { /* xor edx, edx */ tick(s,UINT32_C(0x3bd9c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3bd9e): { /* mov bl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3bd9e),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3bda1): { /* mov dl, byte ptr [esi + 1] */ tick(s,UINT32_C(0x3bda1),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3bda4): { /* cmp bl, 0x2a */ tick(s,UINT32_C(0x3bda4),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bda7): { /* jb 0x3bdce */ tick(s,UINT32_C(0x3bda7),2); if((s->flags&CF)){s->ip=UINT32_C(0x3bdce);return;} }
case UINT32_C(0x3bda9): { /* jbe 0x3bdea */ tick(s,UINT32_C(0x3bda9),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3bdea);return;} }
case UINT32_C(0x3bdab): { /* cmp bl, 0x2e */ tick(s,UINT32_C(0x3bdab),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bdae): { /* jb 0x3bdc7 */ tick(s,UINT32_C(0x3bdae),2); if((s->flags&CF)){s->ip=UINT32_C(0x3bdc7);return;} }
case UINT32_C(0x3bdb0): { /* jbe 0x3bded */ tick(s,UINT32_C(0x3bdb0),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3bded);return;} }
case UINT32_C(0x3bdb2): { /* cmp bl, 0x30 */ tick(s,UINT32_C(0x3bdb2),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bdb5): { /* jb 0x3be1c */ tick(s,UINT32_C(0x3bdb5),6); if((s->flags&CF)){s->ip=UINT32_C(0x3be1c);return;} }
case UINT32_C(0x3bdbb): { /* jbe 0x3bded */ tick(s,UINT32_C(0x3bdbb),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3bded);return;} }
case UINT32_C(0x3bdbd): { /* cmp bl, 0x32 */ tick(s,UINT32_C(0x3bdbd),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x32),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bdc0): { /* je 0x3bded */ tick(s,UINT32_C(0x3bdc0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bded);return;} }
case UINT32_C(0x3bdc2): { /* jmp 0x3be1c */ tick(s,UINT32_C(0x3bdc2),5); s->ip=UINT32_C(0x3be1c);return; }
case UINT32_C(0x3bdc7): { /* cmp bl, 0x2c */ tick(s,UINT32_C(0x3bdc7),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bdca): { /* je 0x3bdea */ tick(s,UINT32_C(0x3bdca),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bdea);return;} }
case UINT32_C(0x3bdcc): { /* jmp 0x3be1c */ tick(s,UINT32_C(0x3bdcc),2); s->ip=UINT32_C(0x3be1c);return; }
case UINT32_C(0x3bdce): { /* cmp bl, 0x20 */ tick(s,UINT32_C(0x3bdce),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bdd1): { /* jb 0x3bde3 */ tick(s,UINT32_C(0x3bdd1),2); if((s->flags&CF)){s->ip=UINT32_C(0x3bde3);return;} }
case UINT32_C(0x3bdd3): { /* jbe 0x3bdea */ tick(s,UINT32_C(0x3bdd3),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3bdea);return;} }
case UINT32_C(0x3bdd5): { /* cmp bl, 0x22 */ tick(s,UINT32_C(0x3bdd5),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bdd8): { /* jb 0x3be1c */ tick(s,UINT32_C(0x3bdd8),2); if((s->flags&CF)){s->ip=UINT32_C(0x3be1c);return;} }
case UINT32_C(0x3bdda): { /* jbe 0x3bded */ tick(s,UINT32_C(0x3bdda),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3bded);return;} }
case UINT32_C(0x3bddc): { /* cmp bl, 0x28 */ tick(s,UINT32_C(0x3bddc),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x28),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bddf): { /* je 0x3bdea */ tick(s,UINT32_C(0x3bddf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bdea);return;} }
case UINT32_C(0x3bde1): { /* jmp 0x3be1c */ tick(s,UINT32_C(0x3bde1),2); s->ip=UINT32_C(0x3be1c);return; }
case UINT32_C(0x3bde3): { /* cmp bl, 0x1e */ tick(s,UINT32_C(0x3bde3),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bde6): { /* je 0x3bded */ tick(s,UINT32_C(0x3bde6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bded);return;} }
case UINT32_C(0x3bde8): { /* jmp 0x3be1c */ tick(s,UINT32_C(0x3bde8),2); s->ip=UINT32_C(0x3be1c);return; }
case UINT32_C(0x3bdea): { /* mov byte ptr [esi], 0x1e */ tick(s,UINT32_C(0x3bdea),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x1e),8); }
case UINT32_C(0x3bded): { /* mov eax, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x3bded),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x3bdf0): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x3bdf0),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3bdf3): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x3bdf3),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x3bdf6): { /* mov al, byte ptr [eax + 1] */ tick(s,UINT32_C(0x3bdf6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3bdf9): { /* mov byte ptr [esi + 1], al */ tick(s,UINT32_C(0x3bdf9),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3bdfc): { /* mov cl, byte ptr [0x69986] */ tick(s,UINT32_C(0x3bdfc),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69986))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3be02): { /* mov dword ptr [edi + 0xc], esi */ tick(s,UINT32_C(0x3be02),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),s->r[6],32); }
case UINT32_C(0x3be05): { /* test cl, cl */ tick(s,UINT32_C(0x3be05),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3be07): { /* je 0x3be0c */ tick(s,UINT32_C(0x3be07),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3be0c);return;} }
case UINT32_C(0x3be09): { /* mov byte ptr [edi + 1], dl */ tick(s,UINT32_C(0x3be09),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3be0c): { /* mov eax, edi */ tick(s,UINT32_C(0x3be0c),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3be0e): { /* call 0x37ccc */ tick(s,UINT32_C(0x3be0e),5); uint32_t target=UINT32_C(0x37ccc);push(s,UINT32_C(0x3be13),32);s->ip=target;return; }
case UINT32_C(0x3be13): { /* mov esp, ebp */ tick(s,UINT32_C(0x3be13),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3be15): { /* pop ebp */ tick(s,UINT32_C(0x3be15),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3be16): { /* pop edi */ tick(s,UINT32_C(0x3be16),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3be17): { /* pop esi */ tick(s,UINT32_C(0x3be17),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3be18): { /* pop edx */ tick(s,UINT32_C(0x3be18),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3be19): { /* pop ecx */ tick(s,UINT32_C(0x3be19),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3be1a): { /* pop ebx */ tick(s,UINT32_C(0x3be1a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3be1b): { /* ret  */ tick(s,UINT32_C(0x3be1b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3be1c): { /* mov ecx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3be1c),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3be1f): { /* cmp ecx, 0x22 */ tick(s,UINT32_C(0x3be1f),3); uint32_t a=s->r[1],b=UINT32_C(0x22),v=alu(s,2,a,b,32); }
case UINT32_C(0x3be22): { /* je 0x3be29 */ tick(s,UINT32_C(0x3be22),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3be29);return;} }
case UINT32_C(0x3be24): { /* cmp ecx, 0x28 */ tick(s,UINT32_C(0x3be24),3); uint32_t a=s->r[1],b=UINT32_C(0x28),v=alu(s,2,a,b,32); }
case UINT32_C(0x3be27): { /* jne 0x3be76 */ tick(s,UINT32_C(0x3be27),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3be76);return;} }
case UINT32_C(0x3be29): { /* cmp byte ptr [edi], 0x1e */ tick(s,UINT32_C(0x3be29),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3be2c): { /* jne 0x3be76 */ tick(s,UINT32_C(0x3be2c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3be76);return;} }
case UINT32_C(0x3be2e): { /* mov eax, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x3be2e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x3be31): { /* call 0x3b1e0 */ tick(s,UINT32_C(0x3be31),5); uint32_t target=UINT32_C(0x3b1e0);push(s,UINT32_C(0x3be36),32);s->ip=target;return; }
case UINT32_C(0x3be36): { /* test eax, eax */ tick(s,UINT32_C(0x3be36),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3be38): { /* je 0x3be76 */ tick(s,UINT32_C(0x3be38),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3be76);return;} }
case UINT32_C(0x3be3a): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3be3a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3be3d): { /* mov ecx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x3be3d),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x3be40): { /* xor edx, edx */ tick(s,UINT32_C(0x3be40),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3be42): { /* mov ebx, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x3be42),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x3be45): { /* mov dl, byte ptr [esi + 1] */ tick(s,UINT32_C(0x3be45),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3be48): { /* call 0x18228 */ tick(s,UINT32_C(0x3be48),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x3be4d),32);s->ip=target;return; }
case UINT32_C(0x3be4d): { /* call 0x37ccc */ tick(s,UINT32_C(0x3be4d),5); uint32_t target=UINT32_C(0x37ccc);push(s,UINT32_C(0x3be52),32);s->ip=target;return; }
case UINT32_C(0x3be52): { /* mov dword ptr [edi + 0xc], eax */ tick(s,UINT32_C(0x3be52),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),s->r[0],32); }
case UINT32_C(0x3be55): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x3be55),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x3be58): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x3be58),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3be5b): { /* mov eax, esi */ tick(s,UINT32_C(0x3be5b),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3be5d): { /* call 0x37ccc */ tick(s,UINT32_C(0x3be5d),5); uint32_t target=UINT32_C(0x37ccc);push(s,UINT32_C(0x3be62),32);s->ip=target;return; }
case UINT32_C(0x3be62): { /* mov dword ptr [edi + 8], eax */ tick(s,UINT32_C(0x3be62),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),s->r[0],32); }
case UINT32_C(0x3be65): { /* mov al, byte ptr [eax + 3] */ tick(s,UINT32_C(0x3be65),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3be68): { /* mov byte ptr [edi + 3], al */ tick(s,UINT32_C(0x3be68),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3be6b): { /* mov eax, edi */ tick(s,UINT32_C(0x3be6b),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3be6d): { /* mov esp, ebp */ tick(s,UINT32_C(0x3be6d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3be6f): { /* pop ebp */ tick(s,UINT32_C(0x3be6f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3be70): { /* pop edi */ tick(s,UINT32_C(0x3be70),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3be71): { /* pop esi */ tick(s,UINT32_C(0x3be71),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3be72): { /* pop edx */ tick(s,UINT32_C(0x3be72),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3be73): { /* pop ecx */ tick(s,UINT32_C(0x3be73),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3be74): { /* pop ebx */ tick(s,UINT32_C(0x3be74),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3be75): { /* ret  */ tick(s,UINT32_C(0x3be75),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3be76): { /* cmp dword ptr [ebp - 0x10], 1 */ tick(s,UINT32_C(0x3be76),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3be7a): { /* jne 0x3bf2d */ tick(s,UINT32_C(0x3be7a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bf2d);return;} }
case UINT32_C(0x3be80): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3be80),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3be83): { /* test byte ptr [eax + 0x6a3b8], 4 */ tick(s,UINT32_C(0x3be83),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3be8a): { /* je 0x3bee2 */ tick(s,UINT32_C(0x3be8a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bee2);return;} }
case UINT32_C(0x3be8c): { /* xor eax, eax */ tick(s,UINT32_C(0x3be8c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3be8e): { /* mov al, byte ptr [edi] */ tick(s,UINT32_C(0x3be8e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3be90): { /* test byte ptr [eax + 0x6a3b8], 4 */ tick(s,UINT32_C(0x3be90),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3be97): { /* je 0x3bee2 */ tick(s,UINT32_C(0x3be97),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bee2);return;} }
case UINT32_C(0x3be99): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3be99),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3be9c): { /* cmp ebx, 0x3f */ tick(s,UINT32_C(0x3be9c),3); uint32_t a=s->r[3],b=UINT32_C(0x3f),v=alu(s,2,a,b,32); }
case UINT32_C(0x3be9f): { /* jne 0x3beb1 */ tick(s,UINT32_C(0x3be9f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3beb1);return;} }
case UINT32_C(0x3bea1): { /* mov eax, esi */ tick(s,UINT32_C(0x3bea1),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3bea3): { /* call 0x3b168 */ tick(s,UINT32_C(0x3bea3),5); uint32_t target=UINT32_C(0x3b168);push(s,UINT32_C(0x3bea8),32);s->ip=target;return; }
case UINT32_C(0x3bea8): { /* mov esp, ebp */ tick(s,UINT32_C(0x3bea8),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3beaa): { /* pop ebp */ tick(s,UINT32_C(0x3beaa),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3beab): { /* pop edi */ tick(s,UINT32_C(0x3beab),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3beac): { /* pop esi */ tick(s,UINT32_C(0x3beac),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3bead): { /* pop edx */ tick(s,UINT32_C(0x3bead),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3beae): { /* pop ecx */ tick(s,UINT32_C(0x3beae),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3beaf): { /* pop ebx */ tick(s,UINT32_C(0x3beaf),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3beb0): { /* ret  */ tick(s,UINT32_C(0x3beb0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3beb1): { /* cmp ebx, 0x40 */ tick(s,UINT32_C(0x3beb1),3); uint32_t a=s->r[3],b=UINT32_C(0x40),v=alu(s,2,a,b,32); }
case UINT32_C(0x3beb4): { /* jne 0x3bec6 */ tick(s,UINT32_C(0x3beb4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bec6);return;} }
case UINT32_C(0x3beb6): { /* mov eax, esi */ tick(s,UINT32_C(0x3beb6),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3beb8): { /* call 0x3b148 */ tick(s,UINT32_C(0x3beb8),5); uint32_t target=UINT32_C(0x3b148);push(s,UINT32_C(0x3bebd),32);s->ip=target;return; }
case UINT32_C(0x3bebd): { /* mov esp, ebp */ tick(s,UINT32_C(0x3bebd),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3bebf): { /* pop ebp */ tick(s,UINT32_C(0x3bebf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3bec0): { /* pop edi */ tick(s,UINT32_C(0x3bec0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bec1): { /* pop esi */ tick(s,UINT32_C(0x3bec1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3bec2): { /* pop edx */ tick(s,UINT32_C(0x3bec2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3bec3): { /* pop ecx */ tick(s,UINT32_C(0x3bec3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3bec4): { /* pop ebx */ tick(s,UINT32_C(0x3bec4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bec5): { /* ret  */ tick(s,UINT32_C(0x3bec5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bec6): { /* cmp ebx, 0x3e */ tick(s,UINT32_C(0x3bec6),3); uint32_t a=s->r[3],b=UINT32_C(0x3e),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bec9): { /* je 0x3bed0 */ tick(s,UINT32_C(0x3bec9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bed0);return;} }
case UINT32_C(0x3becb): { /* cmp ebx, 0x3d */ tick(s,UINT32_C(0x3becb),3); uint32_t a=s->r[3],b=UINT32_C(0x3d),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bece): { /* jne 0x3bed7 */ tick(s,UINT32_C(0x3bece),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bed7);return;} }
case UINT32_C(0x3bed0): { /* mov eax, edi */ tick(s,UINT32_C(0x3bed0),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3bed2): { /* call 0x3b564 */ tick(s,UINT32_C(0x3bed2),5); uint32_t target=UINT32_C(0x3b564);push(s,UINT32_C(0x3bed7),32);s->ip=target;return; }
case UINT32_C(0x3bed7): { /* mov eax, edi */ tick(s,UINT32_C(0x3bed7),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3bed9): { /* mov esp, ebp */ tick(s,UINT32_C(0x3bed9),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3bedb): { /* pop ebp */ tick(s,UINT32_C(0x3bedb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3bedc): { /* pop edi */ tick(s,UINT32_C(0x3bedc),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bedd): { /* pop esi */ tick(s,UINT32_C(0x3bedd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3bede): { /* pop edx */ tick(s,UINT32_C(0x3bede),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3bedf): { /* pop ecx */ tick(s,UINT32_C(0x3bedf),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3bee0): { /* pop ebx */ tick(s,UINT32_C(0x3bee0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bee1): { /* ret  */ tick(s,UINT32_C(0x3bee1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bee2): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3bee2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3bee5): { /* sub al, 0x22 */ tick(s,UINT32_C(0x3bee5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3bee7): { /* cmp al, 5 */ tick(s,UINT32_C(0x3bee7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bee9): { /* ja 0x3c124 */ tick(s,UINT32_C(0x3bee9),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3c124);return;} }
case UINT32_C(0x3beef): { /* and eax, 0xff */ tick(s,UINT32_C(0x3beef),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3bef4): { /* jmp dword ptr cs:[eax*4 + 0x3b64c] */ tick(s,UINT32_C(0x3bef4),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3b64c) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x3befc): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x3befc),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x3beff): { /* mov byte ptr [esi], 0x1d */ tick(s,UINT32_C(0x3beff),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x1d),8); }
case UINT32_C(0x3bf02): { /* cmp byte ptr [eax], 4 */ tick(s,UINT32_C(0x3bf02),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bf05): { /* jne 0x3bf13 */ tick(s,UINT32_C(0x3bf05),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bf13);return;} }
case UINT32_C(0x3bf07): { /* mov dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x3bf07),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x3bf0e): { /* jmp 0x3c124 */ tick(s,UINT32_C(0x3bf0e),5); s->ip=UINT32_C(0x3c124);return; }
case UINT32_C(0x3bf13): { /* mov eax, 4 */ tick(s,UINT32_C(0x3bf13),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x3bf18): { /* xor edx, edx */ tick(s,UINT32_C(0x3bf18),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3bf1a): { /* call 0x182e0 */ tick(s,UINT32_C(0x3bf1a),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x3bf1f),32);s->ip=target;return; }
case UINT32_C(0x3bf1f): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x3bf1f),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3bf22): { /* xor eax, eax */ tick(s,UINT32_C(0x3bf22),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3bf24): { /* mov esp, ebp */ tick(s,UINT32_C(0x3bf24),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3bf26): { /* pop ebp */ tick(s,UINT32_C(0x3bf26),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3bf27): { /* pop edi */ tick(s,UINT32_C(0x3bf27),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bf28): { /* pop esi */ tick(s,UINT32_C(0x3bf28),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3bf29): { /* pop edx */ tick(s,UINT32_C(0x3bf29),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3bf2a): { /* pop ecx */ tick(s,UINT32_C(0x3bf2a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3bf2b): { /* pop ebx */ tick(s,UINT32_C(0x3bf2b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bf2c): { /* ret  */ tick(s,UINT32_C(0x3bf2c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bf2d): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3bf2d),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3bf30): { /* cmp edx, 8 */ tick(s,UINT32_C(0x3bf30),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bf33): { /* jne 0x3bf74 */ tick(s,UINT32_C(0x3bf33),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bf74);return;} }
case UINT32_C(0x3bf35): { /* cmp edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3bf35),3); uint32_t a=s->r[2],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bf38): { /* jne 0x3bf74 */ tick(s,UINT32_C(0x3bf38),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bf74);return;} }
case UINT32_C(0x3bf3a): { /* cmp byte ptr [edi], 0xc */ tick(s,UINT32_C(0x3bf3a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bf3d): { /* jne 0x3bf54 */ tick(s,UINT32_C(0x3bf3d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bf54);return;} }
case UINT32_C(0x3bf3f): { /* mov edx, dword ptr [edi + 8] */ tick(s,UINT32_C(0x3bf3f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x3bf42): { /* mov ecx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x3bf42),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x3bf45): { /* inc ecx */ tick(s,UINT32_C(0x3bf45),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x3bf46): { /* mov eax, edi */ tick(s,UINT32_C(0x3bf46),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3bf48): { /* mov dword ptr [edx + 8], ecx */ tick(s,UINT32_C(0x3bf48),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[1],32); }
case UINT32_C(0x3bf4b): { /* mov esp, ebp */ tick(s,UINT32_C(0x3bf4b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3bf4d): { /* pop ebp */ tick(s,UINT32_C(0x3bf4d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3bf4e): { /* pop edi */ tick(s,UINT32_C(0x3bf4e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bf4f): { /* pop esi */ tick(s,UINT32_C(0x3bf4f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3bf50): { /* pop edx */ tick(s,UINT32_C(0x3bf50),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3bf51): { /* pop ecx */ tick(s,UINT32_C(0x3bf51),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3bf52): { /* pop ebx */ tick(s,UINT32_C(0x3bf52),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bf53): { /* ret  */ tick(s,UINT32_C(0x3bf53),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bf54): { /* mov eax, 4 */ tick(s,UINT32_C(0x3bf54),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x3bf59): { /* mov edx, 1 */ tick(s,UINT32_C(0x3bf59),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x3bf5e): { /* mov byte ptr [esi], 0x1e */ tick(s,UINT32_C(0x3bf5e),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x1e),8); }
case UINT32_C(0x3bf61): { /* call 0x182e0 */ tick(s,UINT32_C(0x3bf61),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x3bf66),32);s->ip=target;return; }
case UINT32_C(0x3bf66): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x3bf66),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3bf69): { /* mov eax, esi */ tick(s,UINT32_C(0x3bf69),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3bf6b): { /* mov esp, ebp */ tick(s,UINT32_C(0x3bf6b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3bf6d): { /* pop ebp */ tick(s,UINT32_C(0x3bf6d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3bf6e): { /* pop edi */ tick(s,UINT32_C(0x3bf6e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bf6f): { /* pop esi */ tick(s,UINT32_C(0x3bf6f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3bf70): { /* pop edx */ tick(s,UINT32_C(0x3bf70),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3bf71): { /* pop ecx */ tick(s,UINT32_C(0x3bf71),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3bf72): { /* pop ebx */ tick(s,UINT32_C(0x3bf72),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bf73): { /* ret  */ tick(s,UINT32_C(0x3bf73),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bf74): { /* cmp dword ptr [ebp - 8], 8 */ tick(s,UINT32_C(0x3bf74),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bf78): { /* jne 0x3bf80 */ tick(s,UINT32_C(0x3bf78),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bf80);return;} }
case UINT32_C(0x3bf7a): { /* cmp byte ptr [esi + 1], 1 */ tick(s,UINT32_C(0x3bf7a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bf7e): { /* jb 0x3bf92 */ tick(s,UINT32_C(0x3bf7e),2); if((s->flags&CF)){s->ip=UINT32_C(0x3bf92);return;} }
case UINT32_C(0x3bf80): { /* cmp dword ptr [ebp - 8], 0x10 */ tick(s,UINT32_C(0x3bf80),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bf84): { /* jne 0x3bfca */ tick(s,UINT32_C(0x3bf84),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bfca);return;} }
case UINT32_C(0x3bf86): { /* mov eax, esi */ tick(s,UINT32_C(0x3bf86),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3bf88): { /* call 0x1840c */ tick(s,UINT32_C(0x3bf88),5); uint32_t target=UINT32_C(0x1840c);push(s,UINT32_C(0x3bf8d),32);s->ip=target;return; }
case UINT32_C(0x3bf8d): { /* cmp eax, 2 */ tick(s,UINT32_C(0x3bf8d),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bf90): { /* jne 0x3bfca */ tick(s,UINT32_C(0x3bf90),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bfca);return;} }
case UINT32_C(0x3bf92): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3bf92),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3bf95): { /* cmp ebx, 0x28 */ tick(s,UINT32_C(0x3bf95),3); uint32_t a=s->r[3],b=UINT32_C(0x28),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bf98): { /* jne 0x3bfaa */ tick(s,UINT32_C(0x3bf98),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bfaa);return;} }
case UINT32_C(0x3bf9a): { /* mov eax, esi */ tick(s,UINT32_C(0x3bf9a),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3bf9c): { /* call 0x3b148 */ tick(s,UINT32_C(0x3bf9c),5); uint32_t target=UINT32_C(0x3b148);push(s,UINT32_C(0x3bfa1),32);s->ip=target;return; }
case UINT32_C(0x3bfa1): { /* mov esp, ebp */ tick(s,UINT32_C(0x3bfa1),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3bfa3): { /* pop ebp */ tick(s,UINT32_C(0x3bfa3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3bfa4): { /* pop edi */ tick(s,UINT32_C(0x3bfa4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bfa5): { /* pop esi */ tick(s,UINT32_C(0x3bfa5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3bfa6): { /* pop edx */ tick(s,UINT32_C(0x3bfa6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3bfa7): { /* pop ecx */ tick(s,UINT32_C(0x3bfa7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3bfa8): { /* pop ebx */ tick(s,UINT32_C(0x3bfa8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bfa9): { /* ret  */ tick(s,UINT32_C(0x3bfa9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bfaa): { /* cmp ebx, 0x29 */ tick(s,UINT32_C(0x3bfaa),3); uint32_t a=s->r[3],b=UINT32_C(0x29),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bfad): { /* jne 0x3bfca */ tick(s,UINT32_C(0x3bfad),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bfca);return;} }
case UINT32_C(0x3bfaf): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x3bfaf),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x3bfb2): { /* mov byte ptr [esi], 0x1d */ tick(s,UINT32_C(0x3bfb2),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x1d),8); }
case UINT32_C(0x3bfb5): { /* cmp byte ptr [eax], 4 */ tick(s,UINT32_C(0x3bfb5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x3bfb8): { /* mov dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x3bfb8),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x3bfbf): { /* xor eax, eax */ tick(s,UINT32_C(0x3bfbf),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3bfc1): { /* mov esp, ebp */ tick(s,UINT32_C(0x3bfc1),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3bfc3): { /* pop ebp */ tick(s,UINT32_C(0x3bfc3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3bfc4): { /* pop edi */ tick(s,UINT32_C(0x3bfc4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bfc5): { /* pop esi */ tick(s,UINT32_C(0x3bfc5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3bfc6): { /* pop edx */ tick(s,UINT32_C(0x3bfc6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3bfc7): { /* pop ecx */ tick(s,UINT32_C(0x3bfc7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3bfc8): { /* pop ebx */ tick(s,UINT32_C(0x3bfc8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bfc9): { /* ret  */ tick(s,UINT32_C(0x3bfc9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bfca): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3bfca),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3bfcd): { /* cmp eax, 0x28 */ tick(s,UINT32_C(0x3bfcd),3); uint32_t a=s->r[0],b=UINT32_C(0x28),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bfd0): { /* je 0x3bfd7 */ tick(s,UINT32_C(0x3bfd0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3bfd7);return;} }
case UINT32_C(0x3bfd2): { /* cmp eax, 0x2c */ tick(s,UINT32_C(0x3bfd2),3); uint32_t a=s->r[0],b=UINT32_C(0x2c),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bfd5): { /* jne 0x3bff9 */ tick(s,UINT32_C(0x3bfd5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bff9);return;} }
case UINT32_C(0x3bfd7): { /* cmp dword ptr [ebp - 8], 0x20 */ tick(s,UINT32_C(0x3bfd7),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bfdb): { /* jl 0x3bff9 */ tick(s,UINT32_C(0x3bfdb),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3bff9);return;} }
case UINT32_C(0x3bfdd): { /* mov eax, esi */ tick(s,UINT32_C(0x3bfdd),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3bfdf): { /* call 0x1840c */ tick(s,UINT32_C(0x3bfdf),5); uint32_t target=UINT32_C(0x1840c);push(s,UINT32_C(0x3bfe4),32);s->ip=target;return; }
case UINT32_C(0x3bfe4): { /* cmp eax, 4 */ tick(s,UINT32_C(0x3bfe4),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bfe7): { /* jne 0x3bff9 */ tick(s,UINT32_C(0x3bfe7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3bff9);return;} }
case UINT32_C(0x3bfe9): { /* mov eax, esi */ tick(s,UINT32_C(0x3bfe9),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3bfeb): { /* call 0x3b148 */ tick(s,UINT32_C(0x3bfeb),5); uint32_t target=UINT32_C(0x3b148);push(s,UINT32_C(0x3bff0),32);s->ip=target;return; }
case UINT32_C(0x3bff0): { /* mov esp, ebp */ tick(s,UINT32_C(0x3bff0),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3bff2): { /* pop ebp */ tick(s,UINT32_C(0x3bff2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3bff3): { /* pop edi */ tick(s,UINT32_C(0x3bff3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3bff4): { /* pop esi */ tick(s,UINT32_C(0x3bff4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3bff5): { /* pop edx */ tick(s,UINT32_C(0x3bff5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3bff6): { /* pop ecx */ tick(s,UINT32_C(0x3bff6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3bff7): { /* pop ebx */ tick(s,UINT32_C(0x3bff7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3bff8): { /* ret  */ tick(s,UINT32_C(0x3bff8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3bff9): { /* mov ecx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x3bff9),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x3bffc): { /* cmp ecx, -1 */ tick(s,UINT32_C(0x3bffc),3); uint32_t a=s->r[1],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x3bfff): { /* jne 0x3c085 */ tick(s,UINT32_C(0x3bfff),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c085);return;} }
s->ip=UINT32_C(0x3c005);return;
default: fail(s,"untranslated instruction address"); }}
