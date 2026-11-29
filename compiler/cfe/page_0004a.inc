static void page_4a(CPU *s) { switch(s->ip) {
case UINT32_C(0x4a000): { /* cmp dword ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x4a000),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a004): { /* jg 0x4a019 */ tick(s,UINT32_C(0x4a004),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x4a019);return;} }
case UINT32_C(0x4a006): { /* jne 0x4a00e */ tick(s,UINT32_C(0x4a006),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a00e);return;} }
case UINT32_C(0x4a008): { /* or byte ptr [ebx + 0xc], 0x10 */ tick(s,UINT32_C(0x4a008),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),v,8); }
case UINT32_C(0x4a00c): { /* jmp 0x4a019 */ tick(s,UINT32_C(0x4a00c),2); s->ip=UINT32_C(0x4a019);return; }
case UINT32_C(0x4a00e): { /* or byte ptr [ebx + 0xc], 0x20 */ tick(s,UINT32_C(0x4a00e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),v,8); }
case UINT32_C(0x4a012): { /* mov dword ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x4a012),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x4a019): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4a019),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x4a01c): { /* pop ebp */ tick(s,UINT32_C(0x4a01c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4a01d): { /* pop ebx */ tick(s,UINT32_C(0x4a01d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4a01e): { /* ret  */ tick(s,UINT32_C(0x4a01e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a020): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x4a020),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x4a024): { /* mov edx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x4a024),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x4a028): { /* mov ecx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x4a028),4); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x4a02c): { /* mov dh, dl */ tick(s,UINT32_C(0x4a02c),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4a02e): { /* shl edx, 8 */ tick(s,UINT32_C(0x4a02e),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x8),32);s->r[2]=(v); }
case UINT32_C(0x4a031): { /* mov dl, dh */ tick(s,UINT32_C(0x4a031),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a033): { /* shl edx, 8 */ tick(s,UINT32_C(0x4a033),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x8),32);s->r[2]=(v); }
case UINT32_C(0x4a036): { /* mov dl, dh */ tick(s,UINT32_C(0x4a036),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a038): { /* call 0x4b280 */ tick(s,UINT32_C(0x4a038),5); uint32_t target=UINT32_C(0x4b280);push(s,UINT32_C(0x4a03d),32);s->ip=target;return; }
case UINT32_C(0x4a03d): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x4a03d),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x4a041): { /* ret  */ tick(s,UINT32_C(0x4a041),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a050): { /* push edx */ tick(s,UINT32_C(0x4a050),1); push(s,s->r[2],32); }
case UINT32_C(0x4a051): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x4a051),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x4a055): { /* mov edx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x4a055),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x4a059): { /* push ebx */ tick(s,UINT32_C(0x4a059),1); push(s,s->r[3],32); }
case UINT32_C(0x4a05a): { /* push ecx */ tick(s,UINT32_C(0x4a05a),1); push(s,s->r[1],32); }
case UINT32_C(0x4a05b): { /* mov ebx, eax */ tick(s,UINT32_C(0x4a05b),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4a05d): { /* cmp eax, edx */ tick(s,UINT32_C(0x4a05d),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x4a05f): { /* je 0x4a0cd */ tick(s,UINT32_C(0x4a05f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a0cd);return;} }
case UINT32_C(0x4a061): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x4a061),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4a063): { /* mov ecx, dword ptr [edx] */ tick(s,UINT32_C(0x4a063),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x4a065): { /* cmp ecx, eax */ tick(s,UINT32_C(0x4a065),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x4a067): { /* jne 0x4a0d3 */ tick(s,UINT32_C(0x4a067),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a0d3);return;} }
case UINT32_C(0x4a069): { /* not ecx */ tick(s,UINT32_C(0x4a069),2); s->r[1]=(~(s->r[1])); }
case UINT32_C(0x4a06b): { /* add eax, 0xfefefeff */ tick(s,UINT32_C(0x4a06b),5); uint32_t a=s->r[0],b=UINT32_C(0xfefefeff),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a070): { /* and eax, ecx */ tick(s,UINT32_C(0x4a070),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a072): { /* and eax, 0x80808080 */ tick(s,UINT32_C(0x4a072),5); uint32_t a=s->r[0],b=UINT32_C(0x80808080),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a077): { /* jne 0x4a0cd */ tick(s,UINT32_C(0x4a077),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a0cd);return;} }
case UINT32_C(0x4a079): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4a079),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x4a07c): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4a07c),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4a07f): { /* cmp ecx, eax */ tick(s,UINT32_C(0x4a07f),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x4a081): { /* jne 0x4a0d3 */ tick(s,UINT32_C(0x4a081),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a0d3);return;} }
case UINT32_C(0x4a083): { /* not ecx */ tick(s,UINT32_C(0x4a083),2); s->r[1]=(~(s->r[1])); }
case UINT32_C(0x4a085): { /* add eax, 0xfefefeff */ tick(s,UINT32_C(0x4a085),5); uint32_t a=s->r[0],b=UINT32_C(0xfefefeff),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a08a): { /* and eax, ecx */ tick(s,UINT32_C(0x4a08a),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a08c): { /* and eax, 0x80808080 */ tick(s,UINT32_C(0x4a08c),5); uint32_t a=s->r[0],b=UINT32_C(0x80808080),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a091): { /* jne 0x4a0cd */ tick(s,UINT32_C(0x4a091),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a0cd);return;} }
case UINT32_C(0x4a093): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4a093),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4a096): { /* mov ecx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4a096),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4a099): { /* cmp ecx, eax */ tick(s,UINT32_C(0x4a099),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x4a09b): { /* jne 0x4a0d3 */ tick(s,UINT32_C(0x4a09b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a0d3);return;} }
case UINT32_C(0x4a09d): { /* not ecx */ tick(s,UINT32_C(0x4a09d),2); s->r[1]=(~(s->r[1])); }
case UINT32_C(0x4a09f): { /* add eax, 0xfefefeff */ tick(s,UINT32_C(0x4a09f),5); uint32_t a=s->r[0],b=UINT32_C(0xfefefeff),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a0a4): { /* and eax, ecx */ tick(s,UINT32_C(0x4a0a4),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a0a6): { /* and eax, 0x80808080 */ tick(s,UINT32_C(0x4a0a6),5); uint32_t a=s->r[0],b=UINT32_C(0x80808080),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a0ab): { /* jne 0x4a0cd */ tick(s,UINT32_C(0x4a0ab),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a0cd);return;} }
case UINT32_C(0x4a0ad): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4a0ad),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4a0b0): { /* mov ecx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4a0b0),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4a0b3): { /* cmp ecx, eax */ tick(s,UINT32_C(0x4a0b3),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x4a0b5): { /* jne 0x4a0d3 */ tick(s,UINT32_C(0x4a0b5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a0d3);return;} }
case UINT32_C(0x4a0b7): { /* add ebx, 0x10 */ tick(s,UINT32_C(0x4a0b7),3); uint32_t a=s->r[3],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4a0ba): { /* add edx, 0x10 */ tick(s,UINT32_C(0x4a0ba),3); uint32_t a=s->r[2],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4a0bd): { /* not ecx */ tick(s,UINT32_C(0x4a0bd),2); s->r[1]=(~(s->r[1])); }
case UINT32_C(0x4a0bf): { /* add eax, 0xfefefeff */ tick(s,UINT32_C(0x4a0bf),5); uint32_t a=s->r[0],b=UINT32_C(0xfefefeff),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a0c4): { /* and eax, ecx */ tick(s,UINT32_C(0x4a0c4),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a0c6): { /* and eax, 0x80808080 */ tick(s,UINT32_C(0x4a0c6),5); uint32_t a=s->r[0],b=UINT32_C(0x80808080),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a0cb): { /* je 0x4a061 */ tick(s,UINT32_C(0x4a0cb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a061);return;} }
case UINT32_C(0x4a0cd): { /* sub eax, eax */ tick(s,UINT32_C(0x4a0cd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a0cf): { /* pop ecx */ tick(s,UINT32_C(0x4a0cf),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4a0d0): { /* pop ebx */ tick(s,UINT32_C(0x4a0d0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4a0d1): { /* pop edx */ tick(s,UINT32_C(0x4a0d1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4a0d2): { /* ret  */ tick(s,UINT32_C(0x4a0d2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a0d3): { /* cmp al, cl */ tick(s,UINT32_C(0x4a0d3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a0d5): { /* jne 0x4a0f4 */ tick(s,UINT32_C(0x4a0d5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a0f4);return;} }
case UINT32_C(0x4a0d7): { /* cmp al, 0 */ tick(s,UINT32_C(0x4a0d7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a0d9): { /* je 0x4a0cd */ tick(s,UINT32_C(0x4a0d9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a0cd);return;} }
case UINT32_C(0x4a0db): { /* cmp ah, ch */ tick(s,UINT32_C(0x4a0db),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a0dd): { /* jne 0x4a0f4 */ tick(s,UINT32_C(0x4a0dd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a0f4);return;} }
case UINT32_C(0x4a0df): { /* cmp ah, 0 */ tick(s,UINT32_C(0x4a0df),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a0e2): { /* je 0x4a0cd */ tick(s,UINT32_C(0x4a0e2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a0cd);return;} }
case UINT32_C(0x4a0e4): { /* shr eax, 0x10 */ tick(s,UINT32_C(0x4a0e4),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4a0e7): { /* shr ecx, 0x10 */ tick(s,UINT32_C(0x4a0e7),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x4a0ea): { /* cmp al, cl */ tick(s,UINT32_C(0x4a0ea),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a0ec): { /* jne 0x4a0f4 */ tick(s,UINT32_C(0x4a0ec),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a0f4);return;} }
case UINT32_C(0x4a0ee): { /* cmp al, 0 */ tick(s,UINT32_C(0x4a0ee),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a0f0): { /* je 0x4a0cd */ tick(s,UINT32_C(0x4a0f0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a0cd);return;} }
case UINT32_C(0x4a0f2): { /* cmp ah, ch */ tick(s,UINT32_C(0x4a0f2),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a0f4): { /* sbb eax, eax */ tick(s,UINT32_C(0x4a0f4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a0f6): { /* or al, 1 */ tick(s,UINT32_C(0x4a0f6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a0f8): { /* pop ecx */ tick(s,UINT32_C(0x4a0f8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4a0f9): { /* pop ebx */ tick(s,UINT32_C(0x4a0f9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4a0fa): { /* pop edx */ tick(s,UINT32_C(0x4a0fa),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4a0fb): { /* ret  */ tick(s,UINT32_C(0x4a0fb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a0fc): { /* push ebx */ tick(s,UINT32_C(0x4a0fc),1); push(s,s->r[3],32); }
case UINT32_C(0x4a0fd): { /* push esi */ tick(s,UINT32_C(0x4a0fd),1); push(s,s->r[6],32); }
case UINT32_C(0x4a0fe): { /* push edi */ tick(s,UINT32_C(0x4a0fe),1); push(s,s->r[7],32); }
case UINT32_C(0x4a0ff): { /* push ebp */ tick(s,UINT32_C(0x4a0ff),1); push(s,s->r[5],32); }
case UINT32_C(0x4a100): { /* mov ebp, esp */ tick(s,UINT32_C(0x4a100),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4a102): { /* sub esp, 8 */ tick(s,UINT32_C(0x4a102),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a105): { /* mov esi, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4a105),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4a108): { /* mov ebx, dword ptr [ebp + 0x20] */ tick(s,UINT32_C(0x4a108),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[5])),32)); }
case UINT32_C(0x4a10b): { /* test byte ptr [ebx + 0xc], 2 */ tick(s,UINT32_C(0x4a10b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a10f): { /* jne 0x4a127 */ tick(s,UINT32_C(0x4a10f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a127);return;} }
case UINT32_C(0x4a111): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x4a111),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x4a116),32);s->ip=target;return; }
case UINT32_C(0x4a116): { /* mov dword ptr [eax], 4 */ tick(s,UINT32_C(0x4a116),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x4),32); }
case UINT32_C(0x4a11c): { /* xor eax, eax */ tick(s,UINT32_C(0x4a11c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a11e): { /* or byte ptr [ebx + 0xc], 0x20 */ tick(s,UINT32_C(0x4a11e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),v,8); }
case UINT32_C(0x4a122): { /* jmp 0x4a25e */ tick(s,UINT32_C(0x4a122),5); s->ip=UINT32_C(0x4a25e);return; }
case UINT32_C(0x4a127): { /* imul esi, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4a127),4); uint32_t a=s->r[6],b=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[6]=(v); }
case UINT32_C(0x4a12b): { /* test esi, esi */ tick(s,UINT32_C(0x4a12b),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a12d): { /* jne 0x4a136 */ tick(s,UINT32_C(0x4a12d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a136);return;} }
case UINT32_C(0x4a12f): { /* mov eax, esi */ tick(s,UINT32_C(0x4a12f),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4a131): { /* jmp 0x4a25e */ tick(s,UINT32_C(0x4a131),5); s->ip=UINT32_C(0x4a25e);return; }
case UINT32_C(0x4a136): { /* cmp dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x4a136),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a13a): { /* jne 0x4a145 */ tick(s,UINT32_C(0x4a13a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a145);return;} }
case UINT32_C(0x4a13c): { /* push ebx */ tick(s,UINT32_C(0x4a13c),1); push(s,s->r[3],32); }
case UINT32_C(0x4a13d): { /* call 0x4b848 */ tick(s,UINT32_C(0x4a13d),5); uint32_t target=UINT32_C(0x4b848);push(s,UINT32_C(0x4a142),32);s->ip=target;return; }
case UINT32_C(0x4a142): { /* add esp, 4 */ tick(s,UINT32_C(0x4a142),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a145): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4a145),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4a148): { /* mov dword ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x4a148),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x0),32); }
case UINT32_C(0x4a14f): { /* and eax, 0x30 */ tick(s,UINT32_C(0x4a14f),3); uint32_t a=s->r[0],b=UINT32_C(0x30),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a152): { /* and byte ptr [ebx + 0xc], 0xcf */ tick(s,UINT32_C(0x4a152),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0xcf),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),v,8); }
case UINT32_C(0x4a156): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x4a156),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4a159): { /* test byte ptr [ebx + 0xc], 0x40 */ tick(s,UINT32_C(0x4a159),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a15d): { /* je 0x4a1f8 */ tick(s,UINT32_C(0x4a15d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4a1f8);return;} }
case UINT32_C(0x4a163): { /* mov edi, esi */ tick(s,UINT32_C(0x4a163),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x4a165): { /* cmp dword ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x4a165),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a169): { /* jne 0x4a1a8 */ tick(s,UINT32_C(0x4a169),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a1a8);return;} }
case UINT32_C(0x4a16b): { /* cmp edi, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x4a16b),3); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a16e): { /* jb 0x4a1a8 */ tick(s,UINT32_C(0x4a16e),2); if((s->flags&CF)){s->ip=UINT32_C(0x4a1a8);return;} }
case UINT32_C(0x4a170): { /* mov esi, edi */ tick(s,UINT32_C(0x4a170),2); s->r[6]=(s->r[7]); }
case UINT32_C(0x4a172): { /* and si, 0xfe00 */ tick(s,UINT32_C(0x4a172),5); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xfe00),v=alu(s,4,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a177): { /* test esi, esi */ tick(s,UINT32_C(0x4a177),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a179): { /* jne 0x4a17d */ tick(s,UINT32_C(0x4a179),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a17d);return;} }
case UINT32_C(0x4a17b): { /* mov esi, edi */ tick(s,UINT32_C(0x4a17b),2); s->r[6]=(s->r[7]); }
case UINT32_C(0x4a17d): { /* push esi */ tick(s,UINT32_C(0x4a17d),1); push(s,s->r[6],32); }
case UINT32_C(0x4a17e): { /* push dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4a17e),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),32); }
case UINT32_C(0x4a181): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x4a181),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x4a184): { /* call 0x4b9eb */ tick(s,UINT32_C(0x4a184),5); uint32_t target=UINT32_C(0x4b9eb);push(s,UINT32_C(0x4a189),32);s->ip=target;return; }
case UINT32_C(0x4a189): { /* add esp, 0xc */ tick(s,UINT32_C(0x4a189),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a18c): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4a18c),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a18f): { /* jne 0x4a197 */ tick(s,UINT32_C(0x4a18f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a197);return;} }
case UINT32_C(0x4a191): { /* or byte ptr [ebx + 0xc], 0x20 */ tick(s,UINT32_C(0x4a191),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),v,8); }
case UINT32_C(0x4a195): { /* jmp 0x4a1e2 */ tick(s,UINT32_C(0x4a195),2); s->ip=UINT32_C(0x4a1e2);return; }
case UINT32_C(0x4a197): { /* cmp eax, esi */ tick(s,UINT32_C(0x4a197),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x4a199): { /* je 0x4a1e2 */ tick(s,UINT32_C(0x4a199),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a1e2);return;} }
case UINT32_C(0x4a19b): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x4a19b),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x4a1a0),32);s->ip=target;return; }
case UINT32_C(0x4a1a0): { /* mov dword ptr [eax], 0xc */ tick(s,UINT32_C(0x4a1a0),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xc),32); }
case UINT32_C(0x4a1a6): { /* jmp 0x4a191 */ tick(s,UINT32_C(0x4a1a6),2); s->ip=UINT32_C(0x4a191);return; }
case UINT32_C(0x4a1a8): { /* mov esi, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x4a1a8),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32)); }
case UINT32_C(0x4a1ab): { /* sub esi, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4a1ab),3); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4a1ae): { /* cmp esi, edi */ tick(s,UINT32_C(0x4a1ae),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x4a1b0): { /* jbe 0x4a1b4 */ tick(s,UINT32_C(0x4a1b0),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4a1b4);return;} }
case UINT32_C(0x4a1b2): { /* mov esi, edi */ tick(s,UINT32_C(0x4a1b2),2); s->r[6]=(s->r[7]); }
case UINT32_C(0x4a1b4): { /* push esi */ tick(s,UINT32_C(0x4a1b4),1); push(s,s->r[6],32); }
case UINT32_C(0x4a1b5): { /* push dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4a1b5),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),32); }
case UINT32_C(0x4a1b8): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x4a1b8),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x4a1ba): { /* call 0x49d99 */ tick(s,UINT32_C(0x4a1ba),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x4a1bf),32);s->ip=target;return; }
case UINT32_C(0x4a1bf): { /* add dword ptr [ebx], esi */ tick(s,UINT32_C(0x4a1bf),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=s->r[6],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x4a1c1): { /* add dword ptr [ebx + 4], esi */ tick(s,UINT32_C(0x4a1c1),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),b=s->r[6],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,32); }
case UINT32_C(0x4a1c4): { /* or byte ptr [ebx + 0xd], 0x10 */ tick(s,UINT32_C(0x4a1c4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),v,8); }
case UINT32_C(0x4a1c8): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4a1c8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x4a1cb): { /* add esp, 0xc */ tick(s,UINT32_C(0x4a1cb),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a1ce): { /* cmp eax, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x4a1ce),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a1d1): { /* je 0x4a1d9 */ tick(s,UINT32_C(0x4a1d1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a1d9);return;} }
case UINT32_C(0x4a1d3): { /* test byte ptr [ebx + 0xd], 4 */ tick(s,UINT32_C(0x4a1d3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a1d7): { /* je 0x4a1e2 */ tick(s,UINT32_C(0x4a1d7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a1e2);return;} }
case UINT32_C(0x4a1d9): { /* push ebx */ tick(s,UINT32_C(0x4a1d9),1); push(s,s->r[3],32); }
case UINT32_C(0x4a1da): { /* call 0x4b8bf */ tick(s,UINT32_C(0x4a1da),5); uint32_t target=UINT32_C(0x4b8bf);push(s,UINT32_C(0x4a1df),32);s->ip=target;return; }
case UINT32_C(0x4a1df): { /* add esp, 4 */ tick(s,UINT32_C(0x4a1df),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a1e2): { /* add dword ptr [ebp + 0x14], esi */ tick(s,UINT32_C(0x4a1e2),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),b=s->r[6],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),v,32); }
case UINT32_C(0x4a1e5): { /* add dword ptr [ebp - 4], esi */ tick(s,UINT32_C(0x4a1e5),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=s->r[6],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,32); }
case UINT32_C(0x4a1e8): { /* sub edi, esi */ tick(s,UINT32_C(0x4a1e8),2); uint32_t a=s->r[7],b=s->r[6],v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4a1ea): { /* je 0x4a243 */ tick(s,UINT32_C(0x4a1ea),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a243);return;} }
case UINT32_C(0x4a1ec): { /* test byte ptr [ebx + 0xc], 0x20 */ tick(s,UINT32_C(0x4a1ec),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a1f0): { /* je 0x4a165 */ tick(s,UINT32_C(0x4a1f0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4a165);return;} }
case UINT32_C(0x4a1f6): { /* jmp 0x4a243 */ tick(s,UINT32_C(0x4a1f6),2); s->ip=UINT32_C(0x4a243);return; }
case UINT32_C(0x4a1f8): { /* xor edi, edi */ tick(s,UINT32_C(0x4a1f8),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4a1fa): { /* test byte ptr [ebx + 0xd], 4 */ tick(s,UINT32_C(0x4a1fa),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a1fe): { /* je 0x4a20d */ tick(s,UINT32_C(0x4a1fe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a20d);return;} }
case UINT32_C(0x4a200): { /* and byte ptr [ebx + 0xd], 0xfb */ tick(s,UINT32_C(0x4a200),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0xfb),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),v,8); }
case UINT32_C(0x4a204): { /* mov edi, 1 */ tick(s,UINT32_C(0x4a204),5); s->r[7]=(UINT32_C(0x1)); }
case UINT32_C(0x4a209): { /* or byte ptr [ebx + 0xd], 1 */ tick(s,UINT32_C(0x4a209),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),v,8); }
case UINT32_C(0x4a20d): { /* mov eax, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4a20d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4a210): { /* push ebx */ tick(s,UINT32_C(0x4a210),1); push(s,s->r[3],32); }
case UINT32_C(0x4a211): { /* movzx eax, byte ptr [eax] */ tick(s,UINT32_C(0x4a211),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)); }
case UINT32_C(0x4a214): { /* push eax */ tick(s,UINT32_C(0x4a214),1); push(s,s->r[0],32); }
case UINT32_C(0x4a215): { /* inc dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4a215),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),v,32); }
case UINT32_C(0x4a218): { /* call 0x49e28 */ tick(s,UINT32_C(0x4a218),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x4a21d),32);s->ip=target;return; }
case UINT32_C(0x4a21d): { /* add esp, 8 */ tick(s,UINT32_C(0x4a21d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a220): { /* test byte ptr [ebx + 0xc], 0x30 */ tick(s,UINT32_C(0x4a220),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x30),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a224): { /* jne 0x4a22e */ tick(s,UINT32_C(0x4a224),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a22e);return;} }
case UINT32_C(0x4a226): { /* inc dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4a226),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,32); }
case UINT32_C(0x4a229): { /* cmp esi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4a229),3); uint32_t a=s->r[6],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a22c): { /* jne 0x4a20d */ tick(s,UINT32_C(0x4a22c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a20d);return;} }
case UINT32_C(0x4a22e): { /* test edi, edi */ tick(s,UINT32_C(0x4a22e),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a230): { /* je 0x4a243 */ tick(s,UINT32_C(0x4a230),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a243);return;} }
case UINT32_C(0x4a232): { /* and byte ptr [ebx + 0xd], 0xfe */ tick(s,UINT32_C(0x4a232),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),v,8); }
case UINT32_C(0x4a236): { /* push ebx */ tick(s,UINT32_C(0x4a236),1); push(s,s->r[3],32); }
case UINT32_C(0x4a237): { /* or byte ptr [ebx + 0xd], 4 */ tick(s,UINT32_C(0x4a237),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),v,8); }
case UINT32_C(0x4a23b): { /* call 0x4b8bf */ tick(s,UINT32_C(0x4a23b),5); uint32_t target=UINT32_C(0x4b8bf);push(s,UINT32_C(0x4a240),32);s->ip=target;return; }
case UINT32_C(0x4a240): { /* add esp, 4 */ tick(s,UINT32_C(0x4a240),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a243): { /* test byte ptr [ebx + 0xc], 0x20 */ tick(s,UINT32_C(0x4a243),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a247): { /* je 0x4a250 */ tick(s,UINT32_C(0x4a247),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a250);return;} }
case UINT32_C(0x4a249): { /* mov dword ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x4a249),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x0),32); }
case UINT32_C(0x4a250): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4a250),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4a253): { /* xor edx, edx */ tick(s,UINT32_C(0x4a253),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4a255): { /* or dword ptr [ebx + 0xc], eax */ tick(s,UINT32_C(0x4a255),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),b=s->r[0],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),v,32); }
case UINT32_C(0x4a258): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4a258),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4a25b): { /* div dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4a25b),3); divide_guest(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),32,0); }
case UINT32_C(0x4a25e): { /* leave  */ tick(s,UINT32_C(0x4a25e),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4a25f): { /* pop edi */ tick(s,UINT32_C(0x4a25f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4a260): { /* pop esi */ tick(s,UINT32_C(0x4a260),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4a261): { /* pop ebx */ tick(s,UINT32_C(0x4a261),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4a262): { /* ret  */ tick(s,UINT32_C(0x4a262),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a263): { /* push ebx */ tick(s,UINT32_C(0x4a263),1); push(s,s->r[3],32); }
case UINT32_C(0x4a264): { /* push ebp */ tick(s,UINT32_C(0x4a264),1); push(s,s->r[5],32); }
case UINT32_C(0x4a265): { /* mov ebp, esp */ tick(s,UINT32_C(0x4a265),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4a267): { /* mov eax, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4a267),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4a26a): { /* mov bl, byte ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4a26a),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a26d): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x4a26d),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4a26f): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x4a26f),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x4a271): { /* mov byte ptr [edx], bl */ tick(s,UINT32_C(0x4a271),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4a273): { /* inc dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x4a273),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),v,32); }
case UINT32_C(0x4a276): { /* pop ebp */ tick(s,UINT32_C(0x4a276),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4a277): { /* pop ebx */ tick(s,UINT32_C(0x4a277),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4a278): { /* ret  */ tick(s,UINT32_C(0x4a278),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a279): { /* push ebp */ tick(s,UINT32_C(0x4a279),1); push(s,s->r[5],32); }
case UINT32_C(0x4a27a): { /* mov ebp, esp */ tick(s,UINT32_C(0x4a27a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4a27c): { /* sub esp, 4 */ tick(s,UINT32_C(0x4a27c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a27f): { /* lea eax, [ebp + 0x10] */ tick(s,UINT32_C(0x4a27f),3); s->r[0]=((UINT32_C(0x10) + s->r[5])); }
case UINT32_C(0x4a282): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x4a282),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4a285): { /* push 0x4a263 */ tick(s,UINT32_C(0x4a285),5); push(s,UINT32_C(0x4a263),32); }
case UINT32_C(0x4a28a): { /* lea eax, [ebp - 4] */ tick(s,UINT32_C(0x4a28a),3); s->r[0]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x4a28d): { /* push eax */ tick(s,UINT32_C(0x4a28d),1); push(s,s->r[0],32); }
case UINT32_C(0x4a28e): { /* push dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4a28e),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32),32); }
case UINT32_C(0x4a291): { /* push dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4a291),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32),32); }
case UINT32_C(0x4a294): { /* call 0x4bbc4 */ tick(s,UINT32_C(0x4a294),5); uint32_t target=UINT32_C(0x4bbc4);push(s,UINT32_C(0x4a299),32);s->ip=target;return; }
case UINT32_C(0x4a299): { /* mov edx, dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4a299),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32)); }
case UINT32_C(0x4a29c): { /* add esp, 0x10 */ tick(s,UINT32_C(0x4a29c),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a29f): { /* mov byte ptr [eax + edx], 0 */ tick(s,UINT32_C(0x4a29f),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x4a2a3): { /* leave  */ tick(s,UINT32_C(0x4a2a3),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4a2a4): { /* ret  */ tick(s,UINT32_C(0x4a2a4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a2a5): { /* push ebp */ tick(s,UINT32_C(0x4a2a5),1); push(s,s->r[5],32); }
case UINT32_C(0x4a2a6): { /* mov ebp, esp */ tick(s,UINT32_C(0x4a2a6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4a2a8): { /* push dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4a2a8),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32),32); }
case UINT32_C(0x4a2ab): { /* call 0x4a2b5 */ tick(s,UINT32_C(0x4a2ab),5); uint32_t target=UINT32_C(0x4a2b5);push(s,UINT32_C(0x4a2b0),32);s->ip=target;return; }
case UINT32_C(0x4a2b0): { /* add esp, 4 */ tick(s,UINT32_C(0x4a2b0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a2b3): { /* pop ebp */ tick(s,UINT32_C(0x4a2b3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4a2b4): { /* ret  */ tick(s,UINT32_C(0x4a2b4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a2b5): { /* push ebx */ tick(s,UINT32_C(0x4a2b5),1); push(s,s->r[3],32); }
case UINT32_C(0x4a2b6): { /* push ebp */ tick(s,UINT32_C(0x4a2b6),1); push(s,s->r[5],32); }
case UINT32_C(0x4a2b7): { /* mov ebp, esp */ tick(s,UINT32_C(0x4a2b7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4a2b9): { /* mov eax, 0x6c62c */ tick(s,UINT32_C(0x4a2b9),5); s->r[0]=(UINT32_C(0x6c62c)); }
case UINT32_C(0x4a2be): { /* mov edx, ds */ tick(s,UINT32_C(0x4a2be),2); s->r[2]=(s->seg[3]); }
case UINT32_C(0x4a2c0): { /* mov ebx, 0x6c634 */ tick(s,UINT32_C(0x4a2c0),5); s->r[3]=(UINT32_C(0x6c634)); }
case UINT32_C(0x4a2c5): { /* mov eax, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4a2c5),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4a2c8): { /* movzx edx, dx */ tick(s,UINT32_C(0x4a2c8),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4a2cb): { /* call 0x4c5d0 */ tick(s,UINT32_C(0x4a2cb),5); uint32_t target=UINT32_C(0x4c5d0);push(s,UINT32_C(0x4a2d0),32);s->ip=target;return; }
case UINT32_C(0x4a2d0): { /* mov byte ptr [0x7153c], 0 */ tick(s,UINT32_C(0x4a2d0),7); wr(s,(sb(s,3)+(UINT32_C(0x7153c))),UINT32_C(0x0),8); }
case UINT32_C(0x4a2d7): { /* pop ebp */ tick(s,UINT32_C(0x4a2d7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4a2d8): { /* pop ebx */ tick(s,UINT32_C(0x4a2d8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4a2d9): { /* ret  */ tick(s,UINT32_C(0x4a2d9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a2da): { /* push esi */ tick(s,UINT32_C(0x4a2da),1); push(s,s->r[6],32); }
case UINT32_C(0x4a2db): { /* push edi */ tick(s,UINT32_C(0x4a2db),1); push(s,s->r[7],32); }
case UINT32_C(0x4a2dc): { /* push ebp */ tick(s,UINT32_C(0x4a2dc),1); push(s,s->r[5],32); }
case UINT32_C(0x4a2dd): { /* mov ebp, esp */ tick(s,UINT32_C(0x4a2dd),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4a2df): { /* mov ecx, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4a2df),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4a2e2): { /* mov esi, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4a2e2),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4a2e5): { /* mov edi, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4a2e5),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4a2e8): { /* push es */ tick(s,UINT32_C(0x4a2e8),1); push(s,s->seg[0],32); }
case UINT32_C(0x4a2e9): { /* mov eax, ds */ tick(s,UINT32_C(0x4a2e9),2); s->r[0]=(s->seg[3]); }
case UINT32_C(0x4a2eb): { /* mov es, eax */ tick(s,UINT32_C(0x4a2eb),2); s->seg[0]=(uint16_t)(s->r[0]); }
case UINT32_C(0x4a2ed): { /* xor eax, eax */ tick(s,UINT32_C(0x4a2ed),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a2ef): { /* repe cmpsb byte ptr [esi], byte ptr es:[edi] */ tick(s,UINT32_C(0x4a2ef),2); stringop(s,3,8,1,3,32); }
case UINT32_C(0x4a2f1): { /* je 0x4a2f8 */ tick(s,UINT32_C(0x4a2f1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a2f8);return;} }
case UINT32_C(0x4a2f3): { /* sbb eax, eax */ tick(s,UINT32_C(0x4a2f3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a2f5): { /* sbb eax, -1 */ tick(s,UINT32_C(0x4a2f5),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a2f8): { /* pop es */ tick(s,UINT32_C(0x4a2f8),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4a2f9): { /* pop ebp */ tick(s,UINT32_C(0x4a2f9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4a2fa): { /* pop edi */ tick(s,UINT32_C(0x4a2fa),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4a2fb): { /* pop esi */ tick(s,UINT32_C(0x4a2fb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4a2fc): { /* ret  */ tick(s,UINT32_C(0x4a2fc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a300): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x4a300),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x4a302): { /* mov dword ptr [eax + 4], ecx */ tick(s,UINT32_C(0x4a302),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[1],32); }
case UINT32_C(0x4a305): { /* mov dword ptr [eax + 8], edx */ tick(s,UINT32_C(0x4a305),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4a308): { /* mov dword ptr [eax + 0xc], esi */ tick(s,UINT32_C(0x4a308),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),s->r[6],32); }
case UINT32_C(0x4a30b): { /* mov dword ptr [eax + 0x10], edi */ tick(s,UINT32_C(0x4a30b),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),s->r[7],32); }
case UINT32_C(0x4a30e): { /* mov dword ptr [eax + 0x14], ebp */ tick(s,UINT32_C(0x4a30e),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[5],32); }
case UINT32_C(0x4a311): { /* pop dword ptr [eax + 0x18] */ tick(s,UINT32_C(0x4a311),3); uint32_t v=pop(s,32);wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),v,32); }
case UINT32_C(0x4a314): { /* mov dword ptr [eax + 0x1c], esp */ tick(s,UINT32_C(0x4a314),3); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),s->r[4],32); }
case UINT32_C(0x4a317): { /* push dword ptr [eax + 0x18] */ tick(s,UINT32_C(0x4a317),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),32),32); }
case UINT32_C(0x4a31a): { /* mov word ptr [eax + 0x20], es */ tick(s,UINT32_C(0x4a31a),3); wr(s,(sb(s,3)+(UINT32_C(0x20) + s->r[0])),s->seg[0],16); }
case UINT32_C(0x4a31d): { /* mov word ptr [eax + 0x22], ds */ tick(s,UINT32_C(0x4a31d),3); wr(s,(sb(s,3)+(UINT32_C(0x22) + s->r[0])),s->seg[3],16); }
case UINT32_C(0x4a320): { /* mov word ptr [eax + 0x24], cs */ tick(s,UINT32_C(0x4a320),3); wr(s,(sb(s,3)+(UINT32_C(0x24) + s->r[0])),s->seg[1],16); }
case UINT32_C(0x4a323): { /* mov word ptr [eax + 0x26], fs */ tick(s,UINT32_C(0x4a323),3); wr(s,(sb(s,3)+(UINT32_C(0x26) + s->r[0])),s->seg[4],16); }
case UINT32_C(0x4a326): { /* mov word ptr [eax + 0x28], gs */ tick(s,UINT32_C(0x4a326),3); wr(s,(sb(s,3)+(UINT32_C(0x28) + s->r[0])),s->seg[5],16); }
case UINT32_C(0x4a329): { /* mov word ptr [eax + 0x2a], ss */ tick(s,UINT32_C(0x4a329),3); wr(s,(sb(s,3)+(UINT32_C(0x2a) + s->r[0])),s->seg[2],16); }
case UINT32_C(0x4a32c): { /* sub eax, eax */ tick(s,UINT32_C(0x4a32c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a32e): { /* ret  */ tick(s,UINT32_C(0x4a32e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a32f): { /* pop eax */ tick(s,UINT32_C(0x4a32f),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x4a330): { /* pop edx */ tick(s,UINT32_C(0x4a330),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4a331): { /* mov ss, word ptr [eax + 0x2a] */ tick(s,UINT32_C(0x4a331),3); s->seg[2]=(uint16_t)(rd(s,(sb(s,3)+(UINT32_C(0x2a) + s->r[0])),16)); }
case UINT32_C(0x4a334): { /* mov esp, dword ptr [eax + 0x1c] */ tick(s,UINT32_C(0x4a334),3); s->r[4]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),32)); }
case UINT32_C(0x4a337): { /* push dword ptr [eax + 0x18] */ tick(s,UINT32_C(0x4a337),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),32),32); }
case UINT32_C(0x4a33a): { /* or edx, edx */ tick(s,UINT32_C(0x4a33a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4a33c): { /* jne 0x4a33f */ tick(s,UINT32_C(0x4a33c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a33f);return;} }
case UINT32_C(0x4a33e): { /* inc edx */ tick(s,UINT32_C(0x4a33e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x4a33f): { /* push edx */ tick(s,UINT32_C(0x4a33f),1); push(s,s->r[2],32); }
case UINT32_C(0x4a340): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x4a340),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4a342): { /* mov ecx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4a342),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4a345): { /* mov esi, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4a345),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4a348): { /* mov edi, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x4a348),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x4a34b): { /* mov ebp, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x4a34b),3); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x4a34e): { /* mov dx, word ptr [eax + 0x20] */ tick(s,UINT32_C(0x4a34e),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a352): { /* verr dx */ tick(s,UINT32_C(0x4a352),3); fail(s,"unsupported verr"); }
case UINT32_C(0x4a355): { /* je 0x4a359 */ tick(s,UINT32_C(0x4a355),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a359);return;} }
case UINT32_C(0x4a357): { /* sub edx, edx */ tick(s,UINT32_C(0x4a357),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4a359): { /* mov es, edx */ tick(s,UINT32_C(0x4a359),2); s->seg[0]=(uint16_t)(s->r[2]); }
case UINT32_C(0x4a35b): { /* mov dx, word ptr [eax + 0x26] */ tick(s,UINT32_C(0x4a35b),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x26) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a35f): { /* verr dx */ tick(s,UINT32_C(0x4a35f),3); fail(s,"unsupported verr"); }
case UINT32_C(0x4a362): { /* je 0x4a366 */ tick(s,UINT32_C(0x4a362),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a366);return;} }
case UINT32_C(0x4a364): { /* sub edx, edx */ tick(s,UINT32_C(0x4a364),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4a366): { /* mov fs, edx */ tick(s,UINT32_C(0x4a366),2); s->seg[4]=(uint16_t)(s->r[2]); }
case UINT32_C(0x4a368): { /* mov dx, word ptr [eax + 0x28] */ tick(s,UINT32_C(0x4a368),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x28) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a36c): { /* verr dx */ tick(s,UINT32_C(0x4a36c),3); fail(s,"unsupported verr"); }
case UINT32_C(0x4a36f): { /* je 0x4a373 */ tick(s,UINT32_C(0x4a36f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a373);return;} }
case UINT32_C(0x4a371): { /* sub edx, edx */ tick(s,UINT32_C(0x4a371),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4a373): { /* mov gs, edx */ tick(s,UINT32_C(0x4a373),2); s->seg[5]=(uint16_t)(s->r[2]); }
case UINT32_C(0x4a375): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4a375),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4a378): { /* mov ds, word ptr [eax + 0x22] */ tick(s,UINT32_C(0x4a378),3); s->seg[3]=(uint16_t)(rd(s,(sb(s,3)+(UINT32_C(0x22) + s->r[0])),16)); }
case UINT32_C(0x4a37b): { /* pop eax */ tick(s,UINT32_C(0x4a37b),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x4a37c): { /* ret  */ tick(s,UINT32_C(0x4a37c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a37d): { /* push ebx */ tick(s,UINT32_C(0x4a37d),1); push(s,s->r[3],32); }
case UINT32_C(0x4a37e): { /* push ebp */ tick(s,UINT32_C(0x4a37e),1); push(s,s->r[5],32); }
case UINT32_C(0x4a37f): { /* mov ebp, esp */ tick(s,UINT32_C(0x4a37f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4a381): { /* mov eax, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4a381),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4a384): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x4a384),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a386): { /* inc dl */ tick(s,UINT32_C(0x4a386),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a388): { /* movzx edx, dl */ tick(s,UINT32_C(0x4a388),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4a38b): { /* test byte ptr [edx + 0x65e30], 2 */ tick(s,UINT32_C(0x4a38b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a392): { /* je 0x4a397 */ tick(s,UINT32_C(0x4a392),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a397);return;} }
case UINT32_C(0x4a394): { /* inc eax */ tick(s,UINT32_C(0x4a394),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4a395): { /* jmp 0x4a384 */ tick(s,UINT32_C(0x4a395),2); s->ip=UINT32_C(0x4a384);return; }
case UINT32_C(0x4a397): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x4a397),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a399): { /* cmp cl, 0x2b */ tick(s,UINT32_C(0x4a399),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a39c): { /* je 0x4a3a3 */ tick(s,UINT32_C(0x4a39c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a3a3);return;} }
case UINT32_C(0x4a39e): { /* cmp cl, 0x2d */ tick(s,UINT32_C(0x4a39e),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a3a1): { /* jne 0x4a3a4 */ tick(s,UINT32_C(0x4a3a1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a3a4);return;} }
case UINT32_C(0x4a3a3): { /* inc eax */ tick(s,UINT32_C(0x4a3a3),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4a3a4): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4a3a4),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4a3a6): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x4a3a6),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a3a8): { /* inc dl */ tick(s,UINT32_C(0x4a3a8),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a3aa): { /* movzx edx, dl */ tick(s,UINT32_C(0x4a3aa),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4a3ad): { /* test byte ptr [edx + 0x65e30], 0x20 */ tick(s,UINT32_C(0x4a3ad),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a3b4): { /* je 0x4a3c4 */ tick(s,UINT32_C(0x4a3b4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a3c4);return;} }
case UINT32_C(0x4a3b6): { /* imul ebx, ebx, 0xa */ tick(s,UINT32_C(0x4a3b6),3); uint32_t a=s->r[3],b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[3]=(v); }
case UINT32_C(0x4a3b9): { /* movzx edx, byte ptr [eax] */ tick(s,UINT32_C(0x4a3b9),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)); }
case UINT32_C(0x4a3bc): { /* add ebx, edx */ tick(s,UINT32_C(0x4a3bc),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4a3be): { /* inc eax */ tick(s,UINT32_C(0x4a3be),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4a3bf): { /* sub ebx, 0x30 */ tick(s,UINT32_C(0x4a3bf),3); uint32_t a=s->r[3],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4a3c2): { /* jmp 0x4a3a6 */ tick(s,UINT32_C(0x4a3c2),2); s->ip=UINT32_C(0x4a3a6);return; }
case UINT32_C(0x4a3c4): { /* cmp cl, 0x2d */ tick(s,UINT32_C(0x4a3c4),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a3c7): { /* jne 0x4a3cb */ tick(s,UINT32_C(0x4a3c7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a3cb);return;} }
case UINT32_C(0x4a3c9): { /* neg ebx */ tick(s,UINT32_C(0x4a3c9),2); uint32_t v=alu(s,2,0,s->r[3],32);s->r[3]=(v); }
case UINT32_C(0x4a3cb): { /* mov eax, ebx */ tick(s,UINT32_C(0x4a3cb),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4a3cd): { /* pop ebp */ tick(s,UINT32_C(0x4a3cd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4a3ce): { /* pop ebx */ tick(s,UINT32_C(0x4a3ce),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4a3cf): { /* ret  */ tick(s,UINT32_C(0x4a3cf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a3d0): { /* push ebx */ tick(s,UINT32_C(0x4a3d0),1); push(s,s->r[3],32); }
case UINT32_C(0x4a3d1): { /* push esi */ tick(s,UINT32_C(0x4a3d1),1); push(s,s->r[6],32); }
case UINT32_C(0x4a3d2): { /* push edi */ tick(s,UINT32_C(0x4a3d2),1); push(s,s->r[7],32); }
case UINT32_C(0x4a3d3): { /* push ebp */ tick(s,UINT32_C(0x4a3d3),1); push(s,s->r[5],32); }
case UINT32_C(0x4a3d4): { /* mov ebp, esp */ tick(s,UINT32_C(0x4a3d4),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4a3d6): { /* sub esp, 4 */ tick(s,UINT32_C(0x4a3d6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a3d9): { /* mov ebx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4a3d9),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4a3dc): { /* mov esi, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4a3dc),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4a3df): { /* cmp dword ptr [esi + 8], 0 */ tick(s,UINT32_C(0x4a3df),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a3e3): { /* jne 0x4a3ee */ tick(s,UINT32_C(0x4a3e3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a3ee);return;} }
case UINT32_C(0x4a3e5): { /* push esi */ tick(s,UINT32_C(0x4a3e5),1); push(s,s->r[6],32); }
case UINT32_C(0x4a3e6): { /* call 0x4b848 */ tick(s,UINT32_C(0x4a3e6),5); uint32_t target=UINT32_C(0x4b848);push(s,UINT32_C(0x4a3eb),32);s->ip=target;return; }
case UINT32_C(0x4a3eb): { /* add esp, 4 */ tick(s,UINT32_C(0x4a3eb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a3ee): { /* mov dword ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x4a3ee),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x0),32); }
case UINT32_C(0x4a3f5): { /* test byte ptr [esi + 0xd], 4 */ tick(s,UINT32_C(0x4a3f5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[6])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a3f9): { /* je 0x4a40a */ tick(s,UINT32_C(0x4a3f9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a40a);return;} }
case UINT32_C(0x4a3fb): { /* and byte ptr [esi + 0xd], 0xfb */ tick(s,UINT32_C(0x4a3fb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[6])),8),b=UINT32_C(0xfb),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[6])),v,8); }
case UINT32_C(0x4a3ff): { /* mov dword ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x4a3ff),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1),32); }
case UINT32_C(0x4a406): { /* or byte ptr [esi + 0xd], 2 */ tick(s,UINT32_C(0x4a406),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[6])),8),b=UINT32_C(0x2),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[6])),v,8); }
case UINT32_C(0x4a40a): { /* xor edi, edi */ tick(s,UINT32_C(0x4a40a),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4a40c): { /* movzx eax, byte ptr [ebx] */ tick(s,UINT32_C(0x4a40c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)); }
case UINT32_C(0x4a40f): { /* inc ebx */ tick(s,UINT32_C(0x4a40f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4a410): { /* test eax, eax */ tick(s,UINT32_C(0x4a410),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a412): { /* je 0x4a425 */ tick(s,UINT32_C(0x4a412),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a425);return;} }
case UINT32_C(0x4a414): { /* push esi */ tick(s,UINT32_C(0x4a414),1); push(s,s->r[6],32); }
case UINT32_C(0x4a415): { /* push eax */ tick(s,UINT32_C(0x4a415),1); push(s,s->r[0],32); }
case UINT32_C(0x4a416): { /* call 0x49e28 */ tick(s,UINT32_C(0x4a416),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x4a41b),32);s->ip=target;return; }
case UINT32_C(0x4a41b): { /* add esp, 8 */ tick(s,UINT32_C(0x4a41b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a41e): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4a41e),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a421): { /* jne 0x4a40c */ tick(s,UINT32_C(0x4a421),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a40c);return;} }
case UINT32_C(0x4a423): { /* mov edi, eax */ tick(s,UINT32_C(0x4a423),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x4a425): { /* cmp dword ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x4a425),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a429): { /* je 0x4a442 */ tick(s,UINT32_C(0x4a429),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a442);return;} }
case UINT32_C(0x4a42b): { /* and byte ptr [esi + 0xd], 0xfd */ tick(s,UINT32_C(0x4a42b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[6])),8),b=UINT32_C(0xfd),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[6])),v,8); }
case UINT32_C(0x4a42f): { /* or byte ptr [esi + 0xd], 4 */ tick(s,UINT32_C(0x4a42f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[6])),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[6])),v,8); }
case UINT32_C(0x4a433): { /* test edi, edi */ tick(s,UINT32_C(0x4a433),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a435): { /* jne 0x4a442 */ tick(s,UINT32_C(0x4a435),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a442);return;} }
case UINT32_C(0x4a437): { /* push esi */ tick(s,UINT32_C(0x4a437),1); push(s,s->r[6],32); }
case UINT32_C(0x4a438): { /* call 0x4b8bf */ tick(s,UINT32_C(0x4a438),5); uint32_t target=UINT32_C(0x4b8bf);push(s,UINT32_C(0x4a43d),32);s->ip=target;return; }
case UINT32_C(0x4a43d): { /* add esp, 4 */ tick(s,UINT32_C(0x4a43d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a440): { /* mov edi, eax */ tick(s,UINT32_C(0x4a440),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x4a442): { /* mov eax, edi */ tick(s,UINT32_C(0x4a442),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x4a444): { /* leave  */ tick(s,UINT32_C(0x4a444),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4a445): { /* pop edi */ tick(s,UINT32_C(0x4a445),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4a446): { /* pop esi */ tick(s,UINT32_C(0x4a446),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4a447): { /* pop ebx */ tick(s,UINT32_C(0x4a447),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4a448): { /* ret  */ tick(s,UINT32_C(0x4a448),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a449): { /* push ebx */ tick(s,UINT32_C(0x4a449),1); push(s,s->r[3],32); }
case UINT32_C(0x4a44a): { /* push esi */ tick(s,UINT32_C(0x4a44a),1); push(s,s->r[6],32); }
case UINT32_C(0x4a44b): { /* push edi */ tick(s,UINT32_C(0x4a44b),1); push(s,s->r[7],32); }
case UINT32_C(0x4a44c): { /* push ebp */ tick(s,UINT32_C(0x4a44c),1); push(s,s->r[5],32); }
case UINT32_C(0x4a44d): { /* mov ebp, esp */ tick(s,UINT32_C(0x4a44d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4a44f): { /* mov esi, dword ptr [0x6c6b0] */ tick(s,UINT32_C(0x4a44f),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c6b0))),32)); }
case UINT32_C(0x4a455): { /* test esi, esi */ tick(s,UINT32_C(0x4a455),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a457): { /* je 0x4a497 */ tick(s,UINT32_C(0x4a457),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a497);return;} }
case UINT32_C(0x4a459): { /* cmp dword ptr [ebp + 0x14], 0 */ tick(s,UINT32_C(0x4a459),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a45d): { /* je 0x4a497 */ tick(s,UINT32_C(0x4a45d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a497);return;} }
case UINT32_C(0x4a45f): { /* push dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4a45f),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),32); }
case UINT32_C(0x4a462): { /* call 0x49de3 */ tick(s,UINT32_C(0x4a462),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x4a467),32);s->ip=target;return; }
case UINT32_C(0x4a467): { /* add esp, 4 */ tick(s,UINT32_C(0x4a467),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a46a): { /* mov edi, eax */ tick(s,UINT32_C(0x4a46a),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x4a46c): { /* jmp 0x4a491 */ tick(s,UINT32_C(0x4a46c),2); s->ip=UINT32_C(0x4a491);return; }
case UINT32_C(0x4a46e): { /* push edi */ tick(s,UINT32_C(0x4a46e),1); push(s,s->r[7],32); }
case UINT32_C(0x4a46f): { /* push dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4a46f),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),32); }
case UINT32_C(0x4a472): { /* push ebx */ tick(s,UINT32_C(0x4a472),1); push(s,s->r[3],32); }
case UINT32_C(0x4a473): { /* call 0x4c6db */ tick(s,UINT32_C(0x4a473),5); uint32_t target=UINT32_C(0x4c6db);push(s,UINT32_C(0x4a478),32);s->ip=target;return; }
case UINT32_C(0x4a478): { /* add esp, 0xc */ tick(s,UINT32_C(0x4a478),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a47b): { /* test eax, eax */ tick(s,UINT32_C(0x4a47b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a47d): { /* jne 0x4a48e */ tick(s,UINT32_C(0x4a47d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a48e);return;} }
case UINT32_C(0x4a47f): { /* lea eax, [ebx + edi] */ tick(s,UINT32_C(0x4a47f),3); s->r[0]=((UINT32_C(0x0) + s->r[3] + (s->r[7] * 1u))); }
case UINT32_C(0x4a482): { /* cmp byte ptr [eax], 0x3d */ tick(s,UINT32_C(0x4a482),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3d),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a485): { /* jne 0x4a48e */ tick(s,UINT32_C(0x4a485),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a48e);return;} }
case UINT32_C(0x4a487): { /* lea eax, [edi + 1] */ tick(s,UINT32_C(0x4a487),3); s->r[0]=((UINT32_C(0x1) + s->r[7])); }
case UINT32_C(0x4a48a): { /* add eax, ebx */ tick(s,UINT32_C(0x4a48a),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a48c): { /* jmp 0x4a499 */ tick(s,UINT32_C(0x4a48c),2); s->ip=UINT32_C(0x4a499);return; }
case UINT32_C(0x4a48e): { /* add esi, 4 */ tick(s,UINT32_C(0x4a48e),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4a491): { /* mov ebx, dword ptr [esi] */ tick(s,UINT32_C(0x4a491),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4a493): { /* test ebx, ebx */ tick(s,UINT32_C(0x4a493),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a495): { /* jne 0x4a46e */ tick(s,UINT32_C(0x4a495),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a46e);return;} }
case UINT32_C(0x4a497): { /* xor eax, eax */ tick(s,UINT32_C(0x4a497),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a499): { /* pop ebp */ tick(s,UINT32_C(0x4a499),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4a49a): { /* pop edi */ tick(s,UINT32_C(0x4a49a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4a49b): { /* pop esi */ tick(s,UINT32_C(0x4a49b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4a49c): { /* pop ebx */ tick(s,UINT32_C(0x4a49c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4a49d): { /* ret  */ tick(s,UINT32_C(0x4a49d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a49e): { /* push ebp */ tick(s,UINT32_C(0x4a49e),1); push(s,s->r[5],32); }
case UINT32_C(0x4a49f): { /* mov ebp, esp */ tick(s,UINT32_C(0x4a49f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4a4a1): { /* push dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4a4a1),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32),32); }
case UINT32_C(0x4a4a4): { /* call 0x4a4ae */ tick(s,UINT32_C(0x4a4a4),5); uint32_t target=UINT32_C(0x4a4ae);push(s,UINT32_C(0x4a4a9),32);s->ip=target;return; }
case UINT32_C(0x4a4a9): { /* add esp, 4 */ tick(s,UINT32_C(0x4a4a9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a4ac): { /* pop ebp */ tick(s,UINT32_C(0x4a4ac),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4a4ad): { /* ret  */ tick(s,UINT32_C(0x4a4ad),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a4ae): { /* push ebx */ tick(s,UINT32_C(0x4a4ae),1); push(s,s->r[3],32); }
case UINT32_C(0x4a4af): { /* push esi */ tick(s,UINT32_C(0x4a4af),1); push(s,s->r[6],32); }
case UINT32_C(0x4a4b0): { /* push es */ tick(s,UINT32_C(0x4a4b0),1); push(s,s->seg[0],32); }
case UINT32_C(0x4a4b1): { /* push fs */ tick(s,UINT32_C(0x4a4b1),2); push(s,s->seg[4],32); }
case UINT32_C(0x4a4b3): { /* push gs */ tick(s,UINT32_C(0x4a4b3),2); push(s,s->seg[5],32); }
case UINT32_C(0x4a4b5): { /* push ebp */ tick(s,UINT32_C(0x4a4b5),1); push(s,s->r[5],32); }
case UINT32_C(0x4a4b6): { /* mov ebp, esp */ tick(s,UINT32_C(0x4a4b6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4a4b8): { /* sub esp, 4 */ tick(s,UINT32_C(0x4a4b8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a4bb): { /* mov esi, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4a4bb),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4a4be): { /* test esi, esi */ tick(s,UINT32_C(0x4a4be),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a4c0): { /* jne 0x4a4c6 */ tick(s,UINT32_C(0x4a4c0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a4c6);return;} }
case UINT32_C(0x4a4c2): { /* xor eax, eax */ tick(s,UINT32_C(0x4a4c2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a4c4): { /* jmp 0x4a517 */ tick(s,UINT32_C(0x4a4c4),2); s->ip=UINT32_C(0x4a517);return; }
case UINT32_C(0x4a4c6): { /* mov byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x4a4c6),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x0),8); }
case UINT32_C(0x4a4ca): { /* mov eax, 0x6c62c */ tick(s,UINT32_C(0x4a4ca),5); s->r[0]=(UINT32_C(0x6c62c)); }
case UINT32_C(0x4a4cf): { /* mov edx, ds */ tick(s,UINT32_C(0x4a4cf),2); s->r[2]=(s->seg[3]); }
case UINT32_C(0x4a4d1): { /* mov ebx, 0x6c634 */ tick(s,UINT32_C(0x4a4d1),5); s->r[3]=(UINT32_C(0x6c634)); }
case UINT32_C(0x4a4d6): { /* movzx edx, dx */ tick(s,UINT32_C(0x4a4d6),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4a4d9): { /* mov eax, esi */ tick(s,UINT32_C(0x4a4d9),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4a4db): { /* call 0x4c520 */ tick(s,UINT32_C(0x4a4db),5); uint32_t target=UINT32_C(0x4c520);push(s,UINT32_C(0x4a4e0),32);s->ip=target;return; }
case UINT32_C(0x4a4e0): { /* mov ebx, eax */ tick(s,UINT32_C(0x4a4e0),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4a4e2): { /* test eax, eax */ tick(s,UINT32_C(0x4a4e2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a4e4): { /* jne 0x4a50e */ tick(s,UINT32_C(0x4a4e4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a50e);return;} }
case UINT32_C(0x4a4e6): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x4a4e6),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a4ea): { /* jne 0x4a4f9 */ tick(s,UINT32_C(0x4a4ea),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a4f9);return;} }
case UINT32_C(0x4a4ec): { /* push esi */ tick(s,UINT32_C(0x4a4ec),1); push(s,s->r[6],32); }
case UINT32_C(0x4a4ed): { /* call 0x4c7ef */ tick(s,UINT32_C(0x4a4ed),5); uint32_t target=UINT32_C(0x4c7ef);push(s,UINT32_C(0x4a4f2),32);s->ip=target;return; }
case UINT32_C(0x4a4f2): { /* add esp, 4 */ tick(s,UINT32_C(0x4a4f2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a4f5): { /* test eax, eax */ tick(s,UINT32_C(0x4a4f5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a4f7): { /* jne 0x4a508 */ tick(s,UINT32_C(0x4a4f7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a508);return;} }
case UINT32_C(0x4a4f9): { /* push esi */ tick(s,UINT32_C(0x4a4f9),1); push(s,s->r[6],32); }
case UINT32_C(0x4a4fa): { /* call 0x4c9ef */ tick(s,UINT32_C(0x4a4fa),5); uint32_t target=UINT32_C(0x4c9ef);push(s,UINT32_C(0x4a4ff),32);s->ip=target;return; }
case UINT32_C(0x4a4ff): { /* add esp, 4 */ tick(s,UINT32_C(0x4a4ff),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a502): { /* test eax, eax */ tick(s,UINT32_C(0x4a502),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a504): { /* je 0x4a50e */ tick(s,UINT32_C(0x4a504),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a50e);return;} }
case UINT32_C(0x4a506): { /* jmp 0x4a4c6 */ tick(s,UINT32_C(0x4a506),2); s->ip=UINT32_C(0x4a4c6);return; }
case UINT32_C(0x4a508): { /* mov byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x4a508),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x4a50c): { /* jmp 0x4a4ca */ tick(s,UINT32_C(0x4a50c),2); s->ip=UINT32_C(0x4a4ca);return; }
case UINT32_C(0x4a50e): { /* mov byte ptr [0x7153c], 0 */ tick(s,UINT32_C(0x4a50e),7); wr(s,(sb(s,3)+(UINT32_C(0x7153c))),UINT32_C(0x0),8); }
case UINT32_C(0x4a515): { /* mov eax, ebx */ tick(s,UINT32_C(0x4a515),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4a517): { /* leave  */ tick(s,UINT32_C(0x4a517),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4a518): { /* pop gs */ tick(s,UINT32_C(0x4a518),2); uint32_t v=pop(s,32);s->seg[5]=(uint16_t)(v); }
case UINT32_C(0x4a51a): { /* pop fs */ tick(s,UINT32_C(0x4a51a),2); uint32_t v=pop(s,32);s->seg[4]=(uint16_t)(v); }
case UINT32_C(0x4a51c): { /* pop es */ tick(s,UINT32_C(0x4a51c),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4a51d): { /* pop esi */ tick(s,UINT32_C(0x4a51d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4a51e): { /* pop ebx */ tick(s,UINT32_C(0x4a51e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4a51f): { /* ret  */ tick(s,UINT32_C(0x4a51f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a520): { /* push ebp */ tick(s,UINT32_C(0x4a520),1); push(s,s->r[5],32); }
case UINT32_C(0x4a521): { /* mov ebp, esp */ tick(s,UINT32_C(0x4a521),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4a523): { /* push dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4a523),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32),32); }
case UINT32_C(0x4a526): { /* push dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4a526),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32),32); }
case UINT32_C(0x4a529): { /* call 0x4a533 */ tick(s,UINT32_C(0x4a529),5); uint32_t target=UINT32_C(0x4a533);push(s,UINT32_C(0x4a52e),32);s->ip=target;return; }
case UINT32_C(0x4a52e): { /* add esp, 8 */ tick(s,UINT32_C(0x4a52e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a531): { /* pop ebp */ tick(s,UINT32_C(0x4a531),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4a532): { /* ret  */ tick(s,UINT32_C(0x4a532),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a533): { /* push ebx */ tick(s,UINT32_C(0x4a533),1); push(s,s->r[3],32); }
case UINT32_C(0x4a534): { /* push esi */ tick(s,UINT32_C(0x4a534),1); push(s,s->r[6],32); }
case UINT32_C(0x4a535): { /* push edi */ tick(s,UINT32_C(0x4a535),1); push(s,s->r[7],32); }
case UINT32_C(0x4a536): { /* push ebp */ tick(s,UINT32_C(0x4a536),1); push(s,s->r[5],32); }
case UINT32_C(0x4a537): { /* mov ebp, esp */ tick(s,UINT32_C(0x4a537),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4a539): { /* sub esp, 8 */ tick(s,UINT32_C(0x4a539),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a53c): { /* mov ebx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4a53c),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4a53f): { /* mov esi, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4a53f),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4a542): { /* test ebx, ebx */ tick(s,UINT32_C(0x4a542),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a544): { /* jne 0x4a554 */ tick(s,UINT32_C(0x4a544),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a554);return;} }
case UINT32_C(0x4a546): { /* push esi */ tick(s,UINT32_C(0x4a546),1); push(s,s->r[6],32); }
case UINT32_C(0x4a547): { /* call 0x4a4ae */ tick(s,UINT32_C(0x4a547),5); uint32_t target=UINT32_C(0x4a4ae);push(s,UINT32_C(0x4a54c),32);s->ip=target;return; }
case UINT32_C(0x4a54c): { /* add esp, 4 */ tick(s,UINT32_C(0x4a54c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a54f): { /* jmp 0x4a5c9 */ tick(s,UINT32_C(0x4a54f),5); s->ip=UINT32_C(0x4a5c9);return; }
case UINT32_C(0x4a554): { /* test esi, esi */ tick(s,UINT32_C(0x4a554),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a556): { /* jne 0x4a565 */ tick(s,UINT32_C(0x4a556),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a565);return;} }
case UINT32_C(0x4a558): { /* push ebx */ tick(s,UINT32_C(0x4a558),1); push(s,s->r[3],32); }
case UINT32_C(0x4a559): { /* call 0x4a2b5 */ tick(s,UINT32_C(0x4a559),5); uint32_t target=UINT32_C(0x4a2b5);push(s,UINT32_C(0x4a55e),32);s->ip=target;return; }
case UINT32_C(0x4a55e): { /* add esp, 4 */ tick(s,UINT32_C(0x4a55e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a561): { /* xor eax, eax */ tick(s,UINT32_C(0x4a561),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a563): { /* jmp 0x4a5c9 */ tick(s,UINT32_C(0x4a563),2); s->ip=UINT32_C(0x4a5c9);return; }
case UINT32_C(0x4a565): { /* push ebx */ tick(s,UINT32_C(0x4a565),1); push(s,s->r[3],32); }
case UINT32_C(0x4a566): { /* call 0x4c9f6 */ tick(s,UINT32_C(0x4a566),5); uint32_t target=UINT32_C(0x4c9f6);push(s,UINT32_C(0x4a56b),32);s->ip=target;return; }
case UINT32_C(0x4a56b): { /* add esp, 4 */ tick(s,UINT32_C(0x4a56b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a56e): { /* push esi */ tick(s,UINT32_C(0x4a56e),1); push(s,s->r[6],32); }
case UINT32_C(0x4a56f): { /* push ebx */ tick(s,UINT32_C(0x4a56f),1); push(s,s->r[3],32); }
case UINT32_C(0x4a570): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x4a570),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4a573): { /* call 0x4ca19 */ tick(s,UINT32_C(0x4a573),5); uint32_t target=UINT32_C(0x4ca19);push(s,UINT32_C(0x4a578),32);s->ip=target;return; }
case UINT32_C(0x4a578): { /* add esp, 8 */ tick(s,UINT32_C(0x4a578),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a57b): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x4a57b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4a57e): { /* test eax, eax */ tick(s,UINT32_C(0x4a57e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a580): { /* jne 0x4a5c6 */ tick(s,UINT32_C(0x4a580),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a5c6);return;} }
case UINT32_C(0x4a582): { /* push esi */ tick(s,UINT32_C(0x4a582),1); push(s,s->r[6],32); }
case UINT32_C(0x4a583): { /* call 0x4a4ae */ tick(s,UINT32_C(0x4a583),5); uint32_t target=UINT32_C(0x4a4ae);push(s,UINT32_C(0x4a588),32);s->ip=target;return; }
case UINT32_C(0x4a588): { /* add esp, 4 */ tick(s,UINT32_C(0x4a588),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a58b): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x4a58b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4a58e): { /* test eax, eax */ tick(s,UINT32_C(0x4a58e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a590): { /* je 0x4a5ba */ tick(s,UINT32_C(0x4a590),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a5ba);return;} }
case UINT32_C(0x4a592): { /* mov ecx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4a592),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4a595): { /* mov edi, eax */ tick(s,UINT32_C(0x4a595),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x4a597): { /* mov esi, ebx */ tick(s,UINT32_C(0x4a597),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x4a599): { /* push es */ tick(s,UINT32_C(0x4a599),1); push(s,s->seg[0],32); }
case UINT32_C(0x4a59a): { /* mov eax, ds */ tick(s,UINT32_C(0x4a59a),2); s->r[0]=(s->seg[3]); }
case UINT32_C(0x4a59c): { /* mov es, eax */ tick(s,UINT32_C(0x4a59c),2); s->seg[0]=(uint16_t)(s->r[0]); }
case UINT32_C(0x4a59e): { /* push edi */ tick(s,UINT32_C(0x4a59e),1); push(s,s->r[7],32); }
case UINT32_C(0x4a59f): { /* mov eax, ecx */ tick(s,UINT32_C(0x4a59f),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x4a5a1): { /* shr ecx, 2 */ tick(s,UINT32_C(0x4a5a1),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x4a5a4): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x4a5a4),2); stringop(s,0,32,2,3,32); }
case UINT32_C(0x4a5a6): { /* mov cl, al */ tick(s,UINT32_C(0x4a5a6),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a5a8): { /* and cl, 3 */ tick(s,UINT32_C(0x4a5a8),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a5ab): { /* repne movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x4a5ab),2); stringop(s,0,8,2,3,32); }
case UINT32_C(0x4a5ad): { /* pop edi */ tick(s,UINT32_C(0x4a5ad),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4a5ae): { /* pop es */ tick(s,UINT32_C(0x4a5ae),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4a5af): { /* push ebx */ tick(s,UINT32_C(0x4a5af),1); push(s,s->r[3],32); }
case UINT32_C(0x4a5b0): { /* call 0x4a2b5 */ tick(s,UINT32_C(0x4a5b0),5); uint32_t target=UINT32_C(0x4a2b5);push(s,UINT32_C(0x4a5b5),32);s->ip=target;return; }
case UINT32_C(0x4a5b5): { /* add esp, 4 */ tick(s,UINT32_C(0x4a5b5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a5b8): { /* jmp 0x4a5c6 */ tick(s,UINT32_C(0x4a5b8),2); s->ip=UINT32_C(0x4a5c6);return; }
case UINT32_C(0x4a5ba): { /* push dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4a5ba),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),32); }
case UINT32_C(0x4a5bd): { /* push ebx */ tick(s,UINT32_C(0x4a5bd),1); push(s,s->r[3],32); }
case UINT32_C(0x4a5be): { /* call 0x4ca19 */ tick(s,UINT32_C(0x4a5be),5); uint32_t target=UINT32_C(0x4ca19);push(s,UINT32_C(0x4a5c3),32);s->ip=target;return; }
case UINT32_C(0x4a5c3): { /* add esp, 8 */ tick(s,UINT32_C(0x4a5c3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a5c6): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4a5c6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4a5c9): { /* leave  */ tick(s,UINT32_C(0x4a5c9),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4a5ca): { /* pop edi */ tick(s,UINT32_C(0x4a5ca),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4a5cb): { /* pop esi */ tick(s,UINT32_C(0x4a5cb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4a5cc): { /* pop ebx */ tick(s,UINT32_C(0x4a5cc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4a5cd): { /* ret  */ tick(s,UINT32_C(0x4a5cd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a5ce): { /* push 1 */ tick(s,UINT32_C(0x4a5ce),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x4a5d0): { /* call 0x4a676 */ tick(s,UINT32_C(0x4a5d0),5); uint32_t target=UINT32_C(0x4a676);push(s,UINT32_C(0x4a5d5),32);s->ip=target;return; }
case UINT32_C(0x4a5d5): { /* add esp, 4 */ tick(s,UINT32_C(0x4a5d5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a5d8): { /* ret  */ tick(s,UINT32_C(0x4a5d8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a5d9): { /* mov edx, eax */ tick(s,UINT32_C(0x4a5d9),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4a5db): { /* mov eax, dword ptr [0x6c664] */ tick(s,UINT32_C(0x4a5db),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c664))),32)); }
case UINT32_C(0x4a5e0): { /* cmp eax, 1 */ tick(s,UINT32_C(0x4a5e0),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a5e3): { /* je 0x4a601 */ tick(s,UINT32_C(0x4a5e3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a601);return;} }
case UINT32_C(0x4a5e5): { /* cmp eax, 2 */ tick(s,UINT32_C(0x4a5e5),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a5e8): { /* je 0x4a601 */ tick(s,UINT32_C(0x4a5e8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a601);return;} }
case UINT32_C(0x4a5ea): { /* cmp eax, 3 */ tick(s,UINT32_C(0x4a5ea),3); uint32_t a=s->r[0],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a5ed): { /* je 0x4a601 */ tick(s,UINT32_C(0x4a5ed),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a601);return;} }
case UINT32_C(0x4a5ef): { /* push edx */ tick(s,UINT32_C(0x4a5ef),1); push(s,s->r[2],32); }
case UINT32_C(0x4a5f0): { /* push 2 */ tick(s,UINT32_C(0x4a5f0),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x4a5f2): { /* mov dword ptr [0x6c664], 2 */ tick(s,UINT32_C(0x4a5f2),10); wr(s,(sb(s,3)+(UINT32_C(0x6c664))),UINT32_C(0x2),32); }
case UINT32_C(0x4a5fc): { /* call eax */ tick(s,UINT32_C(0x4a5fc),2); uint32_t target=s->r[0];push(s,UINT32_C(0x4a5fe),32);s->ip=target;return; }
case UINT32_C(0x4a5fe): { /* add esp, 8 */ tick(s,UINT32_C(0x4a5fe),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a601): { /* ret  */ tick(s,UINT32_C(0x4a601),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a602): { /* push ebx */ tick(s,UINT32_C(0x4a602),1); push(s,s->r[3],32); }
case UINT32_C(0x4a603): { /* push esi */ tick(s,UINT32_C(0x4a603),1); push(s,s->r[6],32); }
case UINT32_C(0x4a604): { /* push ebp */ tick(s,UINT32_C(0x4a604),1); push(s,s->r[5],32); }
case UINT32_C(0x4a605): { /* mov ebp, esp */ tick(s,UINT32_C(0x4a605),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4a607): { /* mov ebx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4a607),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4a60a): { /* mov esi, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4a60a),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4a60d): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x4a60d),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a610): { /* jl 0x4a617 */ tick(s,UINT32_C(0x4a610),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4a617);return;} }
case UINT32_C(0x4a612): { /* cmp ebx, 0xc */ tick(s,UINT32_C(0x4a612),3); uint32_t a=s->r[3],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a615): { /* jle 0x4a629 */ tick(s,UINT32_C(0x4a615),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4a629);return;} }
case UINT32_C(0x4a617): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x4a617),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x4a61c),32);s->ip=target;return; }
case UINT32_C(0x4a61c): { /* mov dword ptr [eax], 9 */ tick(s,UINT32_C(0x4a61c),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x9),32); }
case UINT32_C(0x4a622): { /* mov eax, 3 */ tick(s,UINT32_C(0x4a622),5); s->r[0]=(UINT32_C(0x3)); }
case UINT32_C(0x4a627): { /* jmp 0x4a672 */ tick(s,UINT32_C(0x4a627),2); s->ip=UINT32_C(0x4a672);return; }
case UINT32_C(0x4a629): { /* mov dword ptr [0x6c6b8], 0x4a5ce */ tick(s,UINT32_C(0x4a629),10); wr(s,(sb(s,3)+(UINT32_C(0x6c6b8))),UINT32_C(0x4a5ce),32); }
case UINT32_C(0x4a633): { /* cmp esi, 1 */ tick(s,UINT32_C(0x4a633),3); uint32_t a=s->r[6],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a636): { /* je 0x4a65a */ tick(s,UINT32_C(0x4a636),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a65a);return;} }
case UINT32_C(0x4a638): { /* cmp esi, 2 */ tick(s,UINT32_C(0x4a638),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a63b): { /* je 0x4a65a */ tick(s,UINT32_C(0x4a63b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a65a);return;} }
case UINT32_C(0x4a63d): { /* cmp esi, 3 */ tick(s,UINT32_C(0x4a63d),3); uint32_t a=s->r[6],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a640): { /* je 0x4a65a */ tick(s,UINT32_C(0x4a640),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a65a);return;} }
case UINT32_C(0x4a642): { /* cmp ebx, 4 */ tick(s,UINT32_C(0x4a642),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a645): { /* jne 0x4a64e */ tick(s,UINT32_C(0x4a645),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a64e);return;} }
case UINT32_C(0x4a647): { /* call 0x4cc03 */ tick(s,UINT32_C(0x4a647),5); uint32_t target=UINT32_C(0x4cc03);push(s,UINT32_C(0x4a64c),32);s->ip=target;return; }
case UINT32_C(0x4a64c): { /* jmp 0x4a664 */ tick(s,UINT32_C(0x4a64c),2); s->ip=UINT32_C(0x4a664);return; }
case UINT32_C(0x4a64e): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x4a64e),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a651): { /* jne 0x4a664 */ tick(s,UINT32_C(0x4a651),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a664);return;} }
case UINT32_C(0x4a653): { /* call 0x4cc71 */ tick(s,UINT32_C(0x4a653),5); uint32_t target=UINT32_C(0x4cc71);push(s,UINT32_C(0x4a658),32);s->ip=target;return; }
case UINT32_C(0x4a658): { /* jmp 0x4a664 */ tick(s,UINT32_C(0x4a658),2); s->ip=UINT32_C(0x4a664);return; }
case UINT32_C(0x4a65a): { /* cmp ebx, 4 */ tick(s,UINT32_C(0x4a65a),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a65d): { /* jne 0x4a664 */ tick(s,UINT32_C(0x4a65d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a664);return;} }
case UINT32_C(0x4a65f): { /* call 0x4cb92 */ tick(s,UINT32_C(0x4a65f),5); uint32_t target=UINT32_C(0x4cb92);push(s,UINT32_C(0x4a664),32);s->ip=target;return; }
case UINT32_C(0x4a664): { /* mov eax, dword ptr [ebx*4 + 0x6c65c] */ tick(s,UINT32_C(0x4a664),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c65c) + (s->r[3] * 4u))),32)); }
case UINT32_C(0x4a66b): { /* mov dword ptr [ebx*4 + 0x6c65c], esi */ tick(s,UINT32_C(0x4a66b),7); wr(s,(sb(s,3)+(UINT32_C(0x6c65c) + (s->r[3] * 4u))),s->r[6],32); }
case UINT32_C(0x4a672): { /* pop ebp */ tick(s,UINT32_C(0x4a672),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4a673): { /* pop esi */ tick(s,UINT32_C(0x4a673),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4a674): { /* pop ebx */ tick(s,UINT32_C(0x4a674),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4a675): { /* ret  */ tick(s,UINT32_C(0x4a675),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a676): { /* push ebx */ tick(s,UINT32_C(0x4a676),1); push(s,s->r[3],32); }
case UINT32_C(0x4a677): { /* push esi */ tick(s,UINT32_C(0x4a677),1); push(s,s->r[6],32); }
case UINT32_C(0x4a678): { /* push ebp */ tick(s,UINT32_C(0x4a678),1); push(s,s->r[5],32); }
case UINT32_C(0x4a679): { /* mov ebp, esp */ tick(s,UINT32_C(0x4a679),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4a67b): { /* mov ebx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4a67b),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4a67e): { /* mov esi, dword ptr [ebx*4 + 0x6c65c] */ tick(s,UINT32_C(0x4a67e),7); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c65c) + (s->r[3] * 4u))),32)); }
case UINT32_C(0x4a685): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x4a685),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a688): { /* jb 0x4a693 */ tick(s,UINT32_C(0x4a688),2); if((s->flags&CF)){s->ip=UINT32_C(0x4a693);return;} }
case UINT32_C(0x4a68a): { /* jbe 0x4a69a */ tick(s,UINT32_C(0x4a68a),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4a69a);return;} }
case UINT32_C(0x4a68c): { /* cmp ebx, 0xc */ tick(s,UINT32_C(0x4a68c),3); uint32_t a=s->r[3],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a68f): { /* jbe 0x4a6af */ tick(s,UINT32_C(0x4a68f),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4a6af);return;} }
case UINT32_C(0x4a691): { /* jmp 0x4a6d1 */ tick(s,UINT32_C(0x4a691),2); s->ip=UINT32_C(0x4a6d1);return; }
case UINT32_C(0x4a693): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x4a693),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a696): { /* je 0x4a6a6 */ tick(s,UINT32_C(0x4a696),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a6a6);return;} }
case UINT32_C(0x4a698): { /* jmp 0x4a6d1 */ tick(s,UINT32_C(0x4a698),2); s->ip=UINT32_C(0x4a6d1);return; }
case UINT32_C(0x4a69a): { /* mov eax, 0x8c */ tick(s,UINT32_C(0x4a69a),5); s->r[0]=(UINT32_C(0x8c)); }
case UINT32_C(0x4a69f): { /* call 0x4a5d9 */ tick(s,UINT32_C(0x4a69f),5); uint32_t target=UINT32_C(0x4a5d9);push(s,UINT32_C(0x4a6a4),32);s->ip=target;return; }
case UINT32_C(0x4a6a4): { /* jmp 0x4a6d8 */ tick(s,UINT32_C(0x4a6a4),2); s->ip=UINT32_C(0x4a6d8);return; }
case UINT32_C(0x4a6a6): { /* cmp esi, 2 */ tick(s,UINT32_C(0x4a6a6),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a6a9): { /* je 0x4cb28 */ tick(s,UINT32_C(0x4a6a9),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4cb28);return;} }
case UINT32_C(0x4a6af): { /* cmp esi, 1 */ tick(s,UINT32_C(0x4a6af),3); uint32_t a=s->r[6],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a6b2): { /* je 0x4a6d8 */ tick(s,UINT32_C(0x4a6b2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a6d8);return;} }
case UINT32_C(0x4a6b4): { /* cmp esi, 2 */ tick(s,UINT32_C(0x4a6b4),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a6b7): { /* je 0x4a6d8 */ tick(s,UINT32_C(0x4a6b7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a6d8);return;} }
case UINT32_C(0x4a6b9): { /* cmp esi, 3 */ tick(s,UINT32_C(0x4a6b9),3); uint32_t a=s->r[6],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a6bc): { /* je 0x4a6d8 */ tick(s,UINT32_C(0x4a6bc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a6d8);return;} }
case UINT32_C(0x4a6be): { /* push ebx */ tick(s,UINT32_C(0x4a6be),1); push(s,s->r[3],32); }
case UINT32_C(0x4a6bf): { /* mov dword ptr [ebx*4 + 0x6c65c], 2 */ tick(s,UINT32_C(0x4a6bf),11); wr(s,(sb(s,3)+(UINT32_C(0x6c65c) + (s->r[3] * 4u))),UINT32_C(0x2),32); }
case UINT32_C(0x4a6ca): { /* call esi */ tick(s,UINT32_C(0x4a6ca),2); uint32_t target=s->r[6];push(s,UINT32_C(0x4a6cc),32);s->ip=target;return; }
case UINT32_C(0x4a6cc): { /* add esp, 4 */ tick(s,UINT32_C(0x4a6cc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a6cf): { /* jmp 0x4a6d8 */ tick(s,UINT32_C(0x4a6cf),2); s->ip=UINT32_C(0x4a6d8);return; }
case UINT32_C(0x4a6d1): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x4a6d1),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4a6d6): { /* jmp 0x4a6da */ tick(s,UINT32_C(0x4a6d6),2); s->ip=UINT32_C(0x4a6da);return; }
case UINT32_C(0x4a6d8): { /* xor eax, eax */ tick(s,UINT32_C(0x4a6d8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a6da): { /* pop ebp */ tick(s,UINT32_C(0x4a6da),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4a6db): { /* pop esi */ tick(s,UINT32_C(0x4a6db),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4a6dc): { /* pop ebx */ tick(s,UINT32_C(0x4a6dc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4a6dd): { /* ret  */ tick(s,UINT32_C(0x4a6dd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a6de): { /* ret  */ tick(s,UINT32_C(0x4a6de),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a6df): { /* push ebp */ tick(s,UINT32_C(0x4a6df),1); push(s,s->r[5],32); }
case UINT32_C(0x4a6e0): { /* mov ebp, esp */ tick(s,UINT32_C(0x4a6e0),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4a6e2): { /* call dword ptr [0x6c690] */ tick(s,UINT32_C(0x4a6e2),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6c690))),32);push(s,UINT32_C(0x4a6e8),32);s->ip=target;return; }
case UINT32_C(0x4a6e8): { /* call dword ptr [0x6c694] */ tick(s,UINT32_C(0x4a6e8),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6c694))),32);push(s,UINT32_C(0x4a6ee),32);s->ip=target;return; }
case UINT32_C(0x4a6ee): { /* push dword ptr [ebp + 4] */ tick(s,UINT32_C(0x4a6ee),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[5])),32),32); }
case UINT32_C(0x4a6f1): { /* push ebp */ tick(s,UINT32_C(0x4a6f1),1); push(s,s->r[5],32); }
case UINT32_C(0x4a6f2): { /* mov ebp, esp */ tick(s,UINT32_C(0x4a6f2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4a6f4): { /* call dword ptr [0x6c694] */ tick(s,UINT32_C(0x4a6f4),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6c694))),32);push(s,UINT32_C(0x4a6fa),32);s->ip=target;return; }
case UINT32_C(0x4a6fa): { /* call dword ptr [0x6c698] */ tick(s,UINT32_C(0x4a6fa),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6c698))),32);push(s,UINT32_C(0x4a700),32);s->ip=target;return; }
case UINT32_C(0x4a700): { /* mov eax, dword ptr [ebp + 4] */ tick(s,UINT32_C(0x4a700),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[5])),32)); }
case UINT32_C(0x4a703): { /* call 0x4ad61 */ tick(s,UINT32_C(0x4a703),5); uint32_t target=UINT32_C(0x4ad61);push(s,UINT32_C(0x4a708),32);s->ip=target;return; }
case UINT32_C(0x4a708): { /* push ebp */ tick(s,UINT32_C(0x4a708),1); push(s,s->r[5],32); }
case UINT32_C(0x4a709): { /* mov ebp, esp */ tick(s,UINT32_C(0x4a709),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4a70b): { /* sub esp, 4 */ tick(s,UINT32_C(0x4a70b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a70e): { /* lea eax, [ebp + 0xc] */ tick(s,UINT32_C(0x4a70e),3); s->r[0]=((UINT32_C(0xc) + s->r[5])); }
case UINT32_C(0x4a711): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x4a711),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4a714): { /* lea eax, [ebp - 4] */ tick(s,UINT32_C(0x4a714),3); s->r[0]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x4a717): { /* push eax */ tick(s,UINT32_C(0x4a717),1); push(s,s->r[0],32); }
case UINT32_C(0x4a718): { /* push dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4a718),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32),32); }
case UINT32_C(0x4a71b): { /* push 0x6c432 */ tick(s,UINT32_C(0x4a71b),5); push(s,UINT32_C(0x6c432),32); }
case UINT32_C(0x4a720): { /* call 0x4b7c8 */ tick(s,UINT32_C(0x4a720),5); uint32_t target=UINT32_C(0x4b7c8);push(s,UINT32_C(0x4a725),32);s->ip=target;return; }
case UINT32_C(0x4a725): { /* add esp, 0xc */ tick(s,UINT32_C(0x4a725),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a728): { /* leave  */ tick(s,UINT32_C(0x4a728),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4a729): { /* ret  */ tick(s,UINT32_C(0x4a729),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a72a): { /* push ebx */ tick(s,UINT32_C(0x4a72a),1); push(s,s->r[3],32); }
case UINT32_C(0x4a72b): { /* push esi */ tick(s,UINT32_C(0x4a72b),1); push(s,s->r[6],32); }
case UINT32_C(0x4a72c): { /* push ebp */ tick(s,UINT32_C(0x4a72c),1); push(s,s->r[5],32); }
case UINT32_C(0x4a72d): { /* mov ebp, esp */ tick(s,UINT32_C(0x4a72d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4a72f): { /* mov esi, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4a72f),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4a732): { /* movzx eax, byte ptr [esi] */ tick(s,UINT32_C(0x4a732),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)); }
case UINT32_C(0x4a735): { /* push eax */ tick(s,UINT32_C(0x4a735),1); push(s,s->r[0],32); }
case UINT32_C(0x4a736): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4a736),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4a738): { /* call 0x4b33c */ tick(s,UINT32_C(0x4a738),5); uint32_t target=UINT32_C(0x4b33c);push(s,UINT32_C(0x4a73d),32);s->ip=target;return; }
case UINT32_C(0x4a73d): { /* add esp, 4 */ tick(s,UINT32_C(0x4a73d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a740): { /* mov cl, al */ tick(s,UINT32_C(0x4a740),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a742): { /* cmp al, 0x72 */ tick(s,UINT32_C(0x4a742),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x72),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a744): { /* je 0x4a760 */ tick(s,UINT32_C(0x4a744),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a760);return;} }
case UINT32_C(0x4a746): { /* cmp al, 0x77 */ tick(s,UINT32_C(0x4a746),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x77),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a748): { /* je 0x4a760 */ tick(s,UINT32_C(0x4a748),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a760);return;} }
case UINT32_C(0x4a74a): { /* cmp al, 0x61 */ tick(s,UINT32_C(0x4a74a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a74c): { /* je 0x4a760 */ tick(s,UINT32_C(0x4a74c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a760);return;} }
case UINT32_C(0x4a74e): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x4a74e),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x4a753),32);s->ip=target;return; }
case UINT32_C(0x4a753): { /* mov dword ptr [eax], 9 */ tick(s,UINT32_C(0x4a753),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x9),32); }
case UINT32_C(0x4a759): { /* xor eax, eax */ tick(s,UINT32_C(0x4a759),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a75b): { /* jmp 0x4a7d5 */ tick(s,UINT32_C(0x4a75b),5); s->ip=UINT32_C(0x4a7d5);return; }
case UINT32_C(0x4a760): { /* mov eax, ebx */ tick(s,UINT32_C(0x4a760),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4a762): { /* or al, 3 */ tick(s,UINT32_C(0x4a762),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a764): { /* cmp byte ptr [esi + 1], 0x2b */ tick(s,UINT32_C(0x4a764),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a768): { /* jne 0x4a78a */ tick(s,UINT32_C(0x4a768),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a78a);return;} }
case UINT32_C(0x4a76a): { /* mov ebx, eax */ tick(s,UINT32_C(0x4a76a),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4a76c): { /* or al, 0x40 */ tick(s,UINT32_C(0x4a76c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a76e): { /* cmp byte ptr [esi + 2], 0x62 */ tick(s,UINT32_C(0x4a76e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),8),b=UINT32_C(0x62),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a772): { /* je 0x4a786 */ tick(s,UINT32_C(0x4a772),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a786);return;} }
case UINT32_C(0x4a774): { /* cmp byte ptr [esi + 2], 0x74 */ tick(s,UINT32_C(0x4a774),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),8),b=UINT32_C(0x74),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a778): { /* je 0x4a7bc */ tick(s,UINT32_C(0x4a778),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a7bc);return;} }
case UINT32_C(0x4a77a): { /* cmp dword ptr [0x6c621], 0x200 */ tick(s,UINT32_C(0x4a77a),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c621))),32),b=UINT32_C(0x200),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a784): { /* jne 0x4a7bc */ tick(s,UINT32_C(0x4a784),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a7bc);return;} }
case UINT32_C(0x4a786): { /* mov ebx, eax */ tick(s,UINT32_C(0x4a786),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4a788): { /* jmp 0x4a7bc */ tick(s,UINT32_C(0x4a788),2); s->ip=UINT32_C(0x4a7bc);return; }
case UINT32_C(0x4a78a): { /* mov edx, ebx */ tick(s,UINT32_C(0x4a78a),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x4a78c): { /* or dl, 0x40 */ tick(s,UINT32_C(0x4a78c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a78f): { /* cmp byte ptr [esi + 1], 0x62 */ tick(s,UINT32_C(0x4a78f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0x62),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a793): { /* jne 0x4a7a2 */ tick(s,UINT32_C(0x4a793),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a7a2);return;} }
case UINT32_C(0x4a795): { /* mov ebx, edx */ tick(s,UINT32_C(0x4a795),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x4a797): { /* cmp byte ptr [esi + 2], 0x2b */ tick(s,UINT32_C(0x4a797),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),8),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a79b): { /* jne 0x4a7bc */ tick(s,UINT32_C(0x4a79b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a7bc);return;} }
case UINT32_C(0x4a79d): { /* or dl, 3 */ tick(s,UINT32_C(0x4a79d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a7a0): { /* jmp 0x4a7ba */ tick(s,UINT32_C(0x4a7a0),2); s->ip=UINT32_C(0x4a7ba);return; }
case UINT32_C(0x4a7a2): { /* cmp byte ptr [esi + 1], 0x74 */ tick(s,UINT32_C(0x4a7a2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0x74),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a7a6): { /* jne 0x4a7ae */ tick(s,UINT32_C(0x4a7a6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a7ae);return;} }
case UINT32_C(0x4a7a8): { /* cmp byte ptr [esi + 2], 0x2b */ tick(s,UINT32_C(0x4a7a8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),8),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a7ac): { /* jmp 0x4a784 */ tick(s,UINT32_C(0x4a7ac),2); s->ip=UINT32_C(0x4a784);return; }
case UINT32_C(0x4a7ae): { /* cmp dword ptr [0x6c621], 0x200 */ tick(s,UINT32_C(0x4a7ae),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c621))),32),b=UINT32_C(0x200),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a7b8): { /* jne 0x4a7bc */ tick(s,UINT32_C(0x4a7b8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a7bc);return;} }
case UINT32_C(0x4a7ba): { /* mov ebx, edx */ tick(s,UINT32_C(0x4a7ba),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x4a7bc): { /* cmp cl, 0x77 */ tick(s,UINT32_C(0x4a7bc),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x77),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a7bf): { /* jne 0x4a7c6 */ tick(s,UINT32_C(0x4a7bf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a7c6);return;} }
case UINT32_C(0x4a7c1): { /* or bl, 2 */ tick(s,UINT32_C(0x4a7c1),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a7c4): { /* jmp 0x4a7d3 */ tick(s,UINT32_C(0x4a7c4),2); s->ip=UINT32_C(0x4a7d3);return; }
case UINT32_C(0x4a7c6): { /* cmp cl, 0x61 */ tick(s,UINT32_C(0x4a7c6),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a7c9): { /* jne 0x4a7d0 */ tick(s,UINT32_C(0x4a7c9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a7d0);return;} }
case UINT32_C(0x4a7cb): { /* or bl, 0x82 */ tick(s,UINT32_C(0x4a7cb),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x82),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a7ce): { /* jmp 0x4a7d3 */ tick(s,UINT32_C(0x4a7ce),2); s->ip=UINT32_C(0x4a7d3);return; }
case UINT32_C(0x4a7d0): { /* or bl, 1 */ tick(s,UINT32_C(0x4a7d0),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a7d3): { /* mov eax, ebx */ tick(s,UINT32_C(0x4a7d3),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4a7d5): { /* pop ebp */ tick(s,UINT32_C(0x4a7d5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4a7d6): { /* pop esi */ tick(s,UINT32_C(0x4a7d6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4a7d7): { /* pop ebx */ tick(s,UINT32_C(0x4a7d7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4a7d8): { /* ret  */ tick(s,UINT32_C(0x4a7d8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a7d9): { /* push ebx */ tick(s,UINT32_C(0x4a7d9),1); push(s,s->r[3],32); }
case UINT32_C(0x4a7da): { /* push ebp */ tick(s,UINT32_C(0x4a7da),1); push(s,s->r[5],32); }
case UINT32_C(0x4a7db): { /* mov ebp, esp */ tick(s,UINT32_C(0x4a7db),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4a7dd): { /* sub esp, 4 */ tick(s,UINT32_C(0x4a7dd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a7e0): { /* mov ebx, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4a7e0),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4a7e3): { /* push dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4a7e3),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32),32); }
case UINT32_C(0x4a7e6): { /* and byte ptr [ebx + 0xc], 0xfc */ tick(s,UINT32_C(0x4a7e6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0xfc),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),v,8); }
case UINT32_C(0x4a7ea): { /* call 0x4a72a */ tick(s,UINT32_C(0x4a7ea),5); uint32_t target=UINT32_C(0x4a72a);push(s,UINT32_C(0x4a7ef),32);s->ip=target;return; }
case UINT32_C(0x4a7ef): { /* or dword ptr [ebx + 0xc], eax */ tick(s,UINT32_C(0x4a7ef),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),b=s->r[0],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),v,32); }
case UINT32_C(0x4a7f2): { /* mov eax, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4a7f2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4a7f5): { /* add esp, 4 */ tick(s,UINT32_C(0x4a7f5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a7f8): { /* movzx eax, byte ptr [eax] */ tick(s,UINT32_C(0x4a7f8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)); }
case UINT32_C(0x4a7fb): { /* push eax */ tick(s,UINT32_C(0x4a7fb),1); push(s,s->r[0],32); }
case UINT32_C(0x4a7fc): { /* call 0x4b33c */ tick(s,UINT32_C(0x4a7fc),5); uint32_t target=UINT32_C(0x4b33c);push(s,UINT32_C(0x4a801),32);s->ip=target;return; }
case UINT32_C(0x4a801): { /* add esp, 4 */ tick(s,UINT32_C(0x4a801),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a804): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x4a804),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4a807): { /* cmp al, 0x72 */ tick(s,UINT32_C(0x4a807),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x72),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a809): { /* jne 0x4a83c */ tick(s,UINT32_C(0x4a809),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a83c);return;} }
case UINT32_C(0x4a80b): { /* xor eax, eax */ tick(s,UINT32_C(0x4a80b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a80d): { /* test byte ptr [ebx + 0xc], 2 */ tick(s,UINT32_C(0x4a80d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a811): { /* je 0x4a818 */ tick(s,UINT32_C(0x4a811),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a818);return;} }
case UINT32_C(0x4a813): { /* mov eax, 2 */ tick(s,UINT32_C(0x4a813),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x4a818): { /* test byte ptr [ebx + 0xc], 0x40 */ tick(s,UINT32_C(0x4a818),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a81c): { /* je 0x4a823 */ tick(s,UINT32_C(0x4a81c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a823);return;} }
case UINT32_C(0x4a81e): { /* or ah, 2 */ tick(s,UINT32_C(0x4a81e),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4a821): { /* jmp 0x4a826 */ tick(s,UINT32_C(0x4a821),2); s->ip=UINT32_C(0x4a826);return; }
case UINT32_C(0x4a823): { /* or ah, 1 */ tick(s,UINT32_C(0x4a823),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4a826): { /* push 0 */ tick(s,UINT32_C(0x4a826),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4a828): { /* push dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4a828),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),32); }
case UINT32_C(0x4a82b): { /* push eax */ tick(s,UINT32_C(0x4a82b),1); push(s,s->r[0],32); }
case UINT32_C(0x4a82c): { /* push dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4a82c),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32),32); }
case UINT32_C(0x4a82f): { /* call 0x4cc95 */ tick(s,UINT32_C(0x4a82f),5); uint32_t target=UINT32_C(0x4cc95);push(s,UINT32_C(0x4a834),32);s->ip=target;return; }
case UINT32_C(0x4a834): { /* add esp, 0x10 */ tick(s,UINT32_C(0x4a834),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a837): { /* mov dword ptr [ebx + 0x10], eax */ tick(s,UINT32_C(0x4a837),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4a83a): { /* jmp 0x4a892 */ tick(s,UINT32_C(0x4a83a),2); s->ip=UINT32_C(0x4a892);return; }
case UINT32_C(0x4a83c): { /* test byte ptr [ebx + 0xc], 1 */ tick(s,UINT32_C(0x4a83c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a840): { /* setne al */ tick(s,UINT32_C(0x4a840),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a843): { /* movzx eax, al */ tick(s,UINT32_C(0x4a843),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4a846): { /* add eax, 0x21 */ tick(s,UINT32_C(0x4a846),3); uint32_t a=s->r[0],b=UINT32_C(0x21),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a849): { /* cmp byte ptr [ebp - 4], 0x61 */ tick(s,UINT32_C(0x4a849),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a84d): { /* jne 0x4a853 */ tick(s,UINT32_C(0x4a84d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a853);return;} }
case UINT32_C(0x4a84f): { /* or al, 0x10 */ tick(s,UINT32_C(0x4a84f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a851): { /* jmp 0x4a855 */ tick(s,UINT32_C(0x4a851),2); s->ip=UINT32_C(0x4a855);return; }
case UINT32_C(0x4a853): { /* or al, 0x40 */ tick(s,UINT32_C(0x4a853),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a855): { /* test byte ptr [ebx + 0xc], 0x40 */ tick(s,UINT32_C(0x4a855),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a859): { /* je 0x4a860 */ tick(s,UINT32_C(0x4a859),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a860);return;} }
case UINT32_C(0x4a85b): { /* or ah, 2 */ tick(s,UINT32_C(0x4a85b),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4a85e): { /* jmp 0x4a863 */ tick(s,UINT32_C(0x4a85e),2); s->ip=UINT32_C(0x4a863);return; }
case UINT32_C(0x4a860): { /* or ah, 1 */ tick(s,UINT32_C(0x4a860),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4a863): { /* push 0x180 */ tick(s,UINT32_C(0x4a863),5); push(s,UINT32_C(0x180),32); }
case UINT32_C(0x4a868): { /* push dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4a868),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),32); }
case UINT32_C(0x4a86b): { /* push eax */ tick(s,UINT32_C(0x4a86b),1); push(s,s->r[0],32); }
case UINT32_C(0x4a86c): { /* push dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4a86c),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32),32); }
case UINT32_C(0x4a86f): { /* call 0x4cc95 */ tick(s,UINT32_C(0x4a86f),5); uint32_t target=UINT32_C(0x4cc95);push(s,UINT32_C(0x4a874),32);s->ip=target;return; }
case UINT32_C(0x4a874): { /* add esp, 0x10 */ tick(s,UINT32_C(0x4a874),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a877): { /* mov dword ptr [ebx + 0x10], eax */ tick(s,UINT32_C(0x4a877),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4a87a): { /* cmp byte ptr [ebp - 4], 0x61 */ tick(s,UINT32_C(0x4a87a),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a87e): { /* jne 0x4a892 */ tick(s,UINT32_C(0x4a87e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a892);return;} }
case UINT32_C(0x4a880): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4a880),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a883): { /* je 0x4a892 */ tick(s,UINT32_C(0x4a883),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a892);return;} }
case UINT32_C(0x4a885): { /* push 2 */ tick(s,UINT32_C(0x4a885),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x4a887): { /* push 0 */ tick(s,UINT32_C(0x4a887),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4a889): { /* push ebx */ tick(s,UINT32_C(0x4a889),1); push(s,s->r[3],32); }
case UINT32_C(0x4a88a): { /* call 0x4cec1 */ tick(s,UINT32_C(0x4a88a),5); uint32_t target=UINT32_C(0x4cec1);push(s,UINT32_C(0x4a88f),32);s->ip=target;return; }
case UINT32_C(0x4a88f): { /* add esp, 0xc */ tick(s,UINT32_C(0x4a88f),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a892): { /* cmp dword ptr [ebx + 0x10], -1 */ tick(s,UINT32_C(0x4a892),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a896): { /* jne 0x4a8a5 */ tick(s,UINT32_C(0x4a896),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a8a5);return;} }
case UINT32_C(0x4a898): { /* push ebx */ tick(s,UINT32_C(0x4a898),1); push(s,s->r[3],32); }
case UINT32_C(0x4a899): { /* call 0x4d0fb */ tick(s,UINT32_C(0x4a899),5); uint32_t target=UINT32_C(0x4d0fb);push(s,UINT32_C(0x4a89e),32);s->ip=target;return; }
case UINT32_C(0x4a89e): { /* add esp, 4 */ tick(s,UINT32_C(0x4a89e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a8a1): { /* xor eax, eax */ tick(s,UINT32_C(0x4a8a1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a8a3): { /* jmp 0x4a8bb */ tick(s,UINT32_C(0x4a8a3),2); s->ip=UINT32_C(0x4a8bb);return; }
case UINT32_C(0x4a8a5): { /* xor eax, eax */ tick(s,UINT32_C(0x4a8a5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a8a7): { /* mov dword ptr [ebx + 4], eax */ tick(s,UINT32_C(0x4a8a7),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4a8aa): { /* mov dword ptr [ebx + 8], eax */ tick(s,UINT32_C(0x4a8aa),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4a8ad): { /* push ebx */ tick(s,UINT32_C(0x4a8ad),1); push(s,s->r[3],32); }
case UINT32_C(0x4a8ae): { /* mov dword ptr [ebx + 0x14], eax */ tick(s,UINT32_C(0x4a8ae),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4a8b1): { /* call 0x4d150 */ tick(s,UINT32_C(0x4a8b1),5); uint32_t target=UINT32_C(0x4d150);push(s,UINT32_C(0x4a8b6),32);s->ip=target;return; }
case UINT32_C(0x4a8b6): { /* add esp, 4 */ tick(s,UINT32_C(0x4a8b6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a8b9): { /* mov eax, ebx */ tick(s,UINT32_C(0x4a8b9),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4a8bb): { /* leave  */ tick(s,UINT32_C(0x4a8bb),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4a8bc): { /* pop ebx */ tick(s,UINT32_C(0x4a8bc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4a8bd): { /* ret  */ tick(s,UINT32_C(0x4a8bd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a8be): { /* push ebp */ tick(s,UINT32_C(0x4a8be),1); push(s,s->r[5],32); }
case UINT32_C(0x4a8bf): { /* mov ebp, esp */ tick(s,UINT32_C(0x4a8bf),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4a8c1): { /* push 0 */ tick(s,UINT32_C(0x4a8c1),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4a8c3): { /* call 0x4d066 */ tick(s,UINT32_C(0x4a8c3),5); uint32_t target=UINT32_C(0x4d066);push(s,UINT32_C(0x4a8c8),32);s->ip=target;return; }
case UINT32_C(0x4a8c8): { /* add esp, 4 */ tick(s,UINT32_C(0x4a8c8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a8cb): { /* mov edx, eax */ tick(s,UINT32_C(0x4a8cb),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4a8cd): { /* test eax, eax */ tick(s,UINT32_C(0x4a8cd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a8cf): { /* je 0x4a8e5 */ tick(s,UINT32_C(0x4a8cf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a8e5);return;} }
case UINT32_C(0x4a8d1): { /* push eax */ tick(s,UINT32_C(0x4a8d1),1); push(s,s->r[0],32); }
case UINT32_C(0x4a8d2): { /* push dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4a8d2),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32),32); }
case UINT32_C(0x4a8d5): { /* push dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4a8d5),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32),32); }
case UINT32_C(0x4a8d8): { /* push dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4a8d8),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32),32); }
case UINT32_C(0x4a8db): { /* call 0x4a7d9 */ tick(s,UINT32_C(0x4a8db),5); uint32_t target=UINT32_C(0x4a7d9);push(s,UINT32_C(0x4a8e0),32);s->ip=target;return; }
case UINT32_C(0x4a8e0): { /* add esp, 0x10 */ tick(s,UINT32_C(0x4a8e0),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a8e3): { /* mov edx, eax */ tick(s,UINT32_C(0x4a8e3),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4a8e5): { /* mov eax, edx */ tick(s,UINT32_C(0x4a8e5),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4a8e7): { /* pop ebp */ tick(s,UINT32_C(0x4a8e7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4a8e8): { /* ret  */ tick(s,UINT32_C(0x4a8e8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a8e9): { /* push ebp */ tick(s,UINT32_C(0x4a8e9),1); push(s,s->r[5],32); }
case UINT32_C(0x4a8ea): { /* mov ebp, esp */ tick(s,UINT32_C(0x4a8ea),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4a8ec): { /* push 0 */ tick(s,UINT32_C(0x4a8ec),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4a8ee): { /* push dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4a8ee),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32),32); }
case UINT32_C(0x4a8f1): { /* push dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4a8f1),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32),32); }
case UINT32_C(0x4a8f4): { /* call 0x4a8be */ tick(s,UINT32_C(0x4a8f4),5); uint32_t target=UINT32_C(0x4a8be);push(s,UINT32_C(0x4a8f9),32);s->ip=target;return; }
case UINT32_C(0x4a8f9): { /* add esp, 0xc */ tick(s,UINT32_C(0x4a8f9),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a8fc): { /* pop ebp */ tick(s,UINT32_C(0x4a8fc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4a8fd): { /* ret  */ tick(s,UINT32_C(0x4a8fd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a98f): { /* push ebp */ tick(s,UINT32_C(0x4a98f),1); push(s,s->r[5],32); }
case UINT32_C(0x4a990): { /* mov ebp, esp */ tick(s,UINT32_C(0x4a990),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4a992): { /* mov edx, dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4a992),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32)); }
case UINT32_C(0x4a995): { /* mov eax, dword ptr [0x7153e] */ tick(s,UINT32_C(0x4a995),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x7153e))),32)); }
case UINT32_C(0x4a99a): { /* test eax, eax */ tick(s,UINT32_C(0x4a99a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a99c): { /* jne 0x4a9a5 */ tick(s,UINT32_C(0x4a99c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a9a5);return;} }
case UINT32_C(0x4a99e): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x4a99e),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4a9a3): { /* jmp 0x4a9b9 */ tick(s,UINT32_C(0x4a9a3),2); s->ip=UINT32_C(0x4a9b9);return; }
case UINT32_C(0x4a9a5): { /* cmp edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4a9a5),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a9a8): { /* je 0x4a9ae */ tick(s,UINT32_C(0x4a9a8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a9ae);return;} }
case UINT32_C(0x4a9aa): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4a9aa),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4a9ac): { /* jmp 0x4a99a */ tick(s,UINT32_C(0x4a9ac),2); s->ip=UINT32_C(0x4a99a);return; }
case UINT32_C(0x4a9ae): { /* push 1 */ tick(s,UINT32_C(0x4a9ae),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x4a9b0): { /* push edx */ tick(s,UINT32_C(0x4a9b0),1); push(s,s->r[2],32); }
case UINT32_C(0x4a9b1): { /* call 0x4a9bb */ tick(s,UINT32_C(0x4a9b1),5); uint32_t target=UINT32_C(0x4a9bb);push(s,UINT32_C(0x4a9b6),32);s->ip=target;return; }
case UINT32_C(0x4a9b6): { /* add esp, 8 */ tick(s,UINT32_C(0x4a9b6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a9b9): { /* pop ebp */ tick(s,UINT32_C(0x4a9b9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4a9ba): { /* ret  */ tick(s,UINT32_C(0x4a9ba),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a9bb): { /* push ebx */ tick(s,UINT32_C(0x4a9bb),1); push(s,s->r[3],32); }
case UINT32_C(0x4a9bc): { /* push ebp */ tick(s,UINT32_C(0x4a9bc),1); push(s,s->r[5],32); }
case UINT32_C(0x4a9bd): { /* mov ebp, esp */ tick(s,UINT32_C(0x4a9bd),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4a9bf): { /* push dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4a9bf),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32),32); }
case UINT32_C(0x4a9c2): { /* push dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4a9c2),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32),32); }
case UINT32_C(0x4a9c5): { /* call 0x4aa71 */ tick(s,UINT32_C(0x4a9c5),5); uint32_t target=UINT32_C(0x4aa71);push(s,UINT32_C(0x4a9ca),32);s->ip=target;return; }
case UINT32_C(0x4a9ca): { /* add esp, 8 */ tick(s,UINT32_C(0x4a9ca),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a9cd): { /* push dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4a9cd),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32),32); }
case UINT32_C(0x4a9d0): { /* mov ebx, eax */ tick(s,UINT32_C(0x4a9d0),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4a9d2): { /* call 0x4d0fb */ tick(s,UINT32_C(0x4a9d2),5); uint32_t target=UINT32_C(0x4d0fb);push(s,UINT32_C(0x4a9d7),32);s->ip=target;return; }
case UINT32_C(0x4a9d7): { /* add esp, 4 */ tick(s,UINT32_C(0x4a9d7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a9da): { /* mov eax, ebx */ tick(s,UINT32_C(0x4a9da),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4a9dc): { /* pop ebp */ tick(s,UINT32_C(0x4a9dc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4a9dd): { /* pop ebx */ tick(s,UINT32_C(0x4a9dd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4a9de): { /* ret  */ tick(s,UINT32_C(0x4a9de),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a9df): { /* push ebp */ tick(s,UINT32_C(0x4a9df),1); push(s,s->r[5],32); }
case UINT32_C(0x4a9e0): { /* mov ebp, esp */ tick(s,UINT32_C(0x4a9e0),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4a9e2): { /* mov eax, dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4a9e2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32)); }
case UINT32_C(0x4a9e5): { /* add eax, 0x30 */ tick(s,UINT32_C(0x4a9e5),3); uint32_t a=s->r[0],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a9e8): { /* cmp eax, 0x39 */ tick(s,UINT32_C(0x4a9e8),3); uint32_t a=s->r[0],b=UINT32_C(0x39),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a9eb): { /* jle 0x4a9f0 */ tick(s,UINT32_C(0x4a9eb),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4a9f0);return;} }
case UINT32_C(0x4a9ed): { /* add eax, 0x27 */ tick(s,UINT32_C(0x4a9ed),3); uint32_t a=s->r[0],b=UINT32_C(0x27),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a9f0): { /* pop ebp */ tick(s,UINT32_C(0x4a9f0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4a9f1): { /* ret  */ tick(s,UINT32_C(0x4a9f1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a9f2): { /* push ebx */ tick(s,UINT32_C(0x4a9f2),1); push(s,s->r[3],32); }
case UINT32_C(0x4a9f3): { /* push esi */ tick(s,UINT32_C(0x4a9f3),1); push(s,s->r[6],32); }
case UINT32_C(0x4a9f4): { /* push edi */ tick(s,UINT32_C(0x4a9f4),1); push(s,s->r[7],32); }
case UINT32_C(0x4a9f5): { /* push ebp */ tick(s,UINT32_C(0x4a9f5),1); push(s,s->r[5],32); }
case UINT32_C(0x4a9f6): { /* mov ebp, esp */ tick(s,UINT32_C(0x4a9f6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4a9f8): { /* sub esp, 4 */ tick(s,UINT32_C(0x4a9f8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a9fb): { /* mov edi, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4a9fb),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4a9fe): { /* call 0x4d17d */ tick(s,UINT32_C(0x4a9fe),5); uint32_t target=UINT32_C(0x4d17d);push(s,UINT32_C(0x4aa03),32);s->ip=target;return; }
case UINT32_C(0x4aa03): { /* mov ebx, 4 */ tick(s,UINT32_C(0x4aa03),5); s->r[3]=(UINT32_C(0x4)); }
case UINT32_C(0x4aa08): { /* mov esi, eax */ tick(s,UINT32_C(0x4aa08),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4aa0a): { /* mov dword ptr [ebp - 4], edi */ tick(s,UINT32_C(0x4aa0a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[7],32); }
case UINT32_C(0x4aa0d): { /* mov byte ptr [edi], 0x74 */ tick(s,UINT32_C(0x4aa0d),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x74),8); }
case UINT32_C(0x4aa10): { /* add ebx, edi */ tick(s,UINT32_C(0x4aa10),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4aa12): { /* jmp 0x4aa28 */ tick(s,UINT32_C(0x4aa12),2); s->ip=UINT32_C(0x4aa28);return; }
case UINT32_C(0x4aa14): { /* mov eax, esi */ tick(s,UINT32_C(0x4aa14),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4aa16): { /* and eax, 0xf */ tick(s,UINT32_C(0x4aa16),3); uint32_t a=s->r[0],b=UINT32_C(0xf),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4aa19): { /* push eax */ tick(s,UINT32_C(0x4aa19),1); push(s,s->r[0],32); }
case UINT32_C(0x4aa1a): { /* shr esi, 4 */ tick(s,UINT32_C(0x4aa1a),3); uint32_t v=shift(s,1,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x4aa1d): { /* call 0x4a9df */ tick(s,UINT32_C(0x4aa1d),5); uint32_t target=UINT32_C(0x4a9df);push(s,UINT32_C(0x4aa22),32);s->ip=target;return; }
case UINT32_C(0x4aa22): { /* add esp, 4 */ tick(s,UINT32_C(0x4aa22),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4aa25): { /* mov byte ptr [ebx], al */ tick(s,UINT32_C(0x4aa25),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4aa27): { /* dec ebx */ tick(s,UINT32_C(0x4aa27),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4aa28): { /* cmp ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4aa28),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4aa2b): { /* jne 0x4aa14 */ tick(s,UINT32_C(0x4aa2b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4aa14);return;} }
case UINT32_C(0x4aa2d): { /* mov eax, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4aa2d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4aa30): { /* sar eax, 4 */ tick(s,UINT32_C(0x4aa30),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x4aa33): { /* and eax, 0xf */ tick(s,UINT32_C(0x4aa33),3); uint32_t a=s->r[0],b=UINT32_C(0xf),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4aa36): { /* push eax */ tick(s,UINT32_C(0x4aa36),1); push(s,s->r[0],32); }
case UINT32_C(0x4aa37): { /* mov byte ptr [edi + 5], 0x5f */ tick(s,UINT32_C(0x4aa37),4); wr(s,(sb(s,3)+(UINT32_C(0x5) + s->r[7])),UINT32_C(0x5f),8); }
case UINT32_C(0x4aa3b): { /* call 0x4a9df */ tick(s,UINT32_C(0x4aa3b),5); uint32_t target=UINT32_C(0x4a9df);push(s,UINT32_C(0x4aa40),32);s->ip=target;return; }
case UINT32_C(0x4aa40): { /* mov byte ptr [edi + 6], al */ tick(s,UINT32_C(0x4aa40),3); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4aa43): { /* mov eax, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4aa43),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4aa46): { /* add esp, 4 */ tick(s,UINT32_C(0x4aa46),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4aa49): { /* and eax, 0xf */ tick(s,UINT32_C(0x4aa49),3); uint32_t a=s->r[0],b=UINT32_C(0xf),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4aa4c): { /* push eax */ tick(s,UINT32_C(0x4aa4c),1); push(s,s->r[0],32); }
case UINT32_C(0x4aa4d): { /* call 0x4a9df */ tick(s,UINT32_C(0x4aa4d),5); uint32_t target=UINT32_C(0x4a9df);push(s,UINT32_C(0x4aa52),32);s->ip=target;return; }
case UINT32_C(0x4aa52): { /* mov byte ptr [edi + 7], al */ tick(s,UINT32_C(0x4aa52),3); wr(s,(sb(s,3)+(UINT32_C(0x7) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4aa55): { /* mov byte ptr [edi + 8], 0x2e */ tick(s,UINT32_C(0x4aa55),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),UINT32_C(0x2e),8); }
case UINT32_C(0x4aa59): { /* mov byte ptr [edi + 9], 0x74 */ tick(s,UINT32_C(0x4aa59),4); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[7])),UINT32_C(0x74),8); }
case UINT32_C(0x4aa5d): { /* mov byte ptr [edi + 0xa], 0x6d */ tick(s,UINT32_C(0x4aa5d),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[7])),UINT32_C(0x6d),8); }
case UINT32_C(0x4aa61): { /* mov byte ptr [edi + 0xb], 0x70 */ tick(s,UINT32_C(0x4aa61),4); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[7])),UINT32_C(0x70),8); }
case UINT32_C(0x4aa65): { /* add esp, 4 */ tick(s,UINT32_C(0x4aa65),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4aa68): { /* mov byte ptr [edi + 0xc], 0 */ tick(s,UINT32_C(0x4aa68),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),UINT32_C(0x0),8); }
case UINT32_C(0x4aa6c): { /* leave  */ tick(s,UINT32_C(0x4aa6c),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4aa6d): { /* pop edi */ tick(s,UINT32_C(0x4aa6d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4aa6e): { /* pop esi */ tick(s,UINT32_C(0x4aa6e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4aa6f): { /* pop ebx */ tick(s,UINT32_C(0x4aa6f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4aa70): { /* ret  */ tick(s,UINT32_C(0x4aa70),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4aa71): { /* push ebx */ tick(s,UINT32_C(0x4aa71),1); push(s,s->r[3],32); }
case UINT32_C(0x4aa72): { /* push esi */ tick(s,UINT32_C(0x4aa72),1); push(s,s->r[6],32); }
case UINT32_C(0x4aa73): { /* push ebp */ tick(s,UINT32_C(0x4aa73),1); push(s,s->r[5],32); }
case UINT32_C(0x4aa74): { /* mov ebp, esp */ tick(s,UINT32_C(0x4aa74),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4aa76): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x4aa76),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4aa79): { /* mov ebx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4aa79),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4aa7c): { /* cmp dword ptr [ebx + 0xc], 0 */ tick(s,UINT32_C(0x4aa7c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4aa80): { /* jne 0x4aa8c */ tick(s,UINT32_C(0x4aa80),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4aa8c);return;} }
case UINT32_C(0x4aa82): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x4aa82),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4aa87): { /* jmp 0x4ab0b */ tick(s,UINT32_C(0x4aa87),5); s->ip=UINT32_C(0x4ab0b);return; }
case UINT32_C(0x4aa8c): { /* xor esi, esi */ tick(s,UINT32_C(0x4aa8c),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4aa8e): { /* test byte ptr [ebx + 0xd], 0x10 */ tick(s,UINT32_C(0x4aa8e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4aa92): { /* je 0x4aa9f */ tick(s,UINT32_C(0x4aa92),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4aa9f);return;} }
case UINT32_C(0x4aa94): { /* push ebx */ tick(s,UINT32_C(0x4aa94),1); push(s,s->r[3],32); }
case UINT32_C(0x4aa95): { /* call 0x4b8bf */ tick(s,UINT32_C(0x4aa95),5); uint32_t target=UINT32_C(0x4b8bf);push(s,UINT32_C(0x4aa9a),32);s->ip=target;return; }
case UINT32_C(0x4aa9a): { /* add esp, 4 */ tick(s,UINT32_C(0x4aa9a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4aa9d): { /* mov esi, eax */ tick(s,UINT32_C(0x4aa9d),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4aa9f): { /* push ebx */ tick(s,UINT32_C(0x4aa9f),1); push(s,s->r[3],32); }
case UINT32_C(0x4aaa0): { /* call 0x4b77a */ tick(s,UINT32_C(0x4aaa0),5); uint32_t target=UINT32_C(0x4b77a);push(s,UINT32_C(0x4aaa5),32);s->ip=target;return; }
case UINT32_C(0x4aaa5): { /* add esp, 4 */ tick(s,UINT32_C(0x4aaa5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4aaa8): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4aaa8),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4aaab): { /* je 0x4aabb */ tick(s,UINT32_C(0x4aaab),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4aabb);return;} }
case UINT32_C(0x4aaad): { /* push 0 */ tick(s,UINT32_C(0x4aaad),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4aaaf): { /* push eax */ tick(s,UINT32_C(0x4aaaf),1); push(s,s->r[0],32); }
case UINT32_C(0x4aab0): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x4aab0),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x4aab3): { /* call 0x4d183 */ tick(s,UINT32_C(0x4aab3),5); uint32_t target=UINT32_C(0x4d183);push(s,UINT32_C(0x4aab8),32);s->ip=target;return; }
case UINT32_C(0x4aab8): { /* add esp, 0xc */ tick(s,UINT32_C(0x4aab8),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4aabb): { /* cmp dword ptr [ebp + 0x14], 0 */ tick(s,UINT32_C(0x4aabb),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4aabf): { /* je 0x4aace */ tick(s,UINT32_C(0x4aabf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4aace);return;} }
case UINT32_C(0x4aac1): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x4aac1),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x4aac4): { /* call 0x4d1ce */ tick(s,UINT32_C(0x4aac4),5); uint32_t target=UINT32_C(0x4d1ce);push(s,UINT32_C(0x4aac9),32);s->ip=target;return; }
case UINT32_C(0x4aac9): { /* add esp, 4 */ tick(s,UINT32_C(0x4aac9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4aacc): { /* or esi, eax */ tick(s,UINT32_C(0x4aacc),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4aace): { /* test byte ptr [ebx + 0xc], 8 */ tick(s,UINT32_C(0x4aace),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x4aad2): { /* je 0x4aae6 */ tick(s,UINT32_C(0x4aad2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4aae6);return;} }
case UINT32_C(0x4aad4): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4aad4),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x4aad7): { /* call 0x4a2a5 */ tick(s,UINT32_C(0x4aad7),5); uint32_t target=UINT32_C(0x4a2a5);push(s,UINT32_C(0x4aadc),32);s->ip=target;return; }
case UINT32_C(0x4aadc): { /* add esp, 4 */ tick(s,UINT32_C(0x4aadc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4aadf): { /* mov dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x4aadf),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x4aae6): { /* test byte ptr [ebx + 0xd], 8 */ tick(s,UINT32_C(0x4aae6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x4aaea): { /* je 0x4ab09 */ tick(s,UINT32_C(0x4aaea),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ab09);return;} }
case UINT32_C(0x4aaec): { /* movzx eax, byte ptr [ebx + 0x19] */ tick(s,UINT32_C(0x4aaec),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x19) + s->r[3])),8)); }
case UINT32_C(0x4aaf0): { /* push eax */ tick(s,UINT32_C(0x4aaf0),1); push(s,s->r[0],32); }
case UINT32_C(0x4aaf1): { /* lea eax, [ebp - 0x10] */ tick(s,UINT32_C(0x4aaf1),3); s->r[0]=((UINT32_C(0xfffffff0) + s->r[5])); }
case UINT32_C(0x4aaf4): { /* push eax */ tick(s,UINT32_C(0x4aaf4),1); push(s,s->r[0],32); }
case UINT32_C(0x4aaf5): { /* call 0x4a9f2 */ tick(s,UINT32_C(0x4aaf5),5); uint32_t target=UINT32_C(0x4a9f2);push(s,UINT32_C(0x4aafa),32);s->ip=target;return; }
case UINT32_C(0x4aafa): { /* add esp, 8 */ tick(s,UINT32_C(0x4aafa),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4aafd): { /* lea eax, [ebp - 0x10] */ tick(s,UINT32_C(0x4aafd),3); s->r[0]=((UINT32_C(0xfffffff0) + s->r[5])); }
case UINT32_C(0x4ab00): { /* push eax */ tick(s,UINT32_C(0x4ab00),1); push(s,s->r[0],32); }
case UINT32_C(0x4ab01): { /* call 0x4d208 */ tick(s,UINT32_C(0x4ab01),5); uint32_t target=UINT32_C(0x4d208);push(s,UINT32_C(0x4ab06),32);s->ip=target;return; }
case UINT32_C(0x4ab06): { /* add esp, 4 */ tick(s,UINT32_C(0x4ab06),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4ab09): { /* mov eax, esi */ tick(s,UINT32_C(0x4ab09),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4ab0b): { /* leave  */ tick(s,UINT32_C(0x4ab0b),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4ab0c): { /* pop esi */ tick(s,UINT32_C(0x4ab0c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4ab0d): { /* pop ebx */ tick(s,UINT32_C(0x4ab0d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4ab0e): { /* ret  */ tick(s,UINT32_C(0x4ab0e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4ab0f): { /* push ebp */ tick(s,UINT32_C(0x4ab0f),1); push(s,s->r[5],32); }
case UINT32_C(0x4ab10): { /* mov ebp, esp */ tick(s,UINT32_C(0x4ab10),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4ab12): { /* mov edx, dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4ab12),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32)); }
case UINT32_C(0x4ab15): { /* mov ah, 0x41 */ tick(s,UINT32_C(0x4ab15),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x41)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4ab17): { /* int 0x21 */ tick(s,UINT32_C(0x4ab17),2); interrupt_guest(s,rd(s,UINT32_C(0x4ab18),8));if(s->halted)return; }
case UINT32_C(0x4ab19): { /* rcl eax, 1 */ tick(s,UINT32_C(0x4ab19),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4ab1b): { /* ror eax, 1 */ tick(s,UINT32_C(0x4ab1b),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4ab1d): { /* test eax, eax */ tick(s,UINT32_C(0x4ab1d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4ab1f): { /* jge 0x4ab2f */ tick(s,UINT32_C(0x4ab1f),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4ab2f);return;} }
case UINT32_C(0x4ab21): { /* movzx eax, ax */ tick(s,UINT32_C(0x4ab21),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4ab24): { /* push eax */ tick(s,UINT32_C(0x4ab24),1); push(s,s->r[0],32); }
case UINT32_C(0x4ab25): { /* call 0x4d258 */ tick(s,UINT32_C(0x4ab25),5); uint32_t target=UINT32_C(0x4d258);push(s,UINT32_C(0x4ab2a),32);s->ip=target;return; }
case UINT32_C(0x4ab2a): { /* add esp, 4 */ tick(s,UINT32_C(0x4ab2a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4ab2d): { /* jmp 0x4ab31 */ tick(s,UINT32_C(0x4ab2d),2); s->ip=UINT32_C(0x4ab31);return; }
case UINT32_C(0x4ab2f): { /* xor eax, eax */ tick(s,UINT32_C(0x4ab2f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ab31): { /* pop ebp */ tick(s,UINT32_C(0x4ab31),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4ab32): { /* ret  */ tick(s,UINT32_C(0x4ab32),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4ab34): { /* jmp 0x4abae */ tick(s,UINT32_C(0x4ab34),2); s->ip=UINT32_C(0x4abae);return; }
case UINT32_C(0x4aba8): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x4aba8),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x4abaa): { /* arpl word ptr [edi + 0x6e], bp */ tick(s,UINT32_C(0x4abaa),3); fail(s,"unsupported arpl"); }
case UINT32_C(0x4abad): { /* add bl, bh */ tick(s,UINT32_C(0x4abad),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x4abaf);return;
case UINT32_C(0x4abae): { /* sti  */ tick(s,UINT32_C(0x4abae),1);  }
case UINT32_C(0x4abaf): { /* and esp, 0xfffffffc */ tick(s,UINT32_C(0x4abaf),3); uint32_t a=s->r[4],b=UINT32_C(0xfffffffc),v=alu(s,4,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4abb2): { /* mov ebx, esp */ tick(s,UINT32_C(0x4abb2),2); s->r[3]=(s->r[4]); }
case UINT32_C(0x4abb4): { /* mov dword ptr [0x6c6f0], ebx */ tick(s,UINT32_C(0x4abb4),6); wr(s,(sb(s,3)+(UINT32_C(0x6c6f0))),s->r[3],32); }
case UINT32_C(0x4abba): { /* mov dword ptr [0x6c6dc], ebx */ tick(s,UINT32_C(0x4abba),6); wr(s,(sb(s,3)+(UINT32_C(0x6c6dc))),s->r[3],32); }
case UINT32_C(0x4abc0): { /* mov ax, 0x24 */ tick(s,UINT32_C(0x4abc0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x24)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4abc4): { /* mov word ptr [0x6c6e8], ax */ tick(s,UINT32_C(0x4abc4),6); wr(s,(sb(s,3)+(UINT32_C(0x6c6e8))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4abca): { /* mov ebx, 0x50484152 */ tick(s,UINT32_C(0x4abca),5); s->r[3]=(UINT32_C(0x50484152)); }
case UINT32_C(0x4abcf): { /* sub eax, eax */ tick(s,UINT32_C(0x4abcf),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4abd1): { /* mov ah, 0x30 */ tick(s,UINT32_C(0x4abd1),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x30)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4abd3): { /* int 0x21 */ tick(s,UINT32_C(0x4abd3),2); interrupt_guest(s,rd(s,UINT32_C(0x4abd4),8));if(s->halted)return; }
case UINT32_C(0x4abd5): { /* mov byte ptr [0x6c712], al */ tick(s,UINT32_C(0x4abd5),5); wr(s,(sb(s,3)+(UINT32_C(0x6c712))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4abda): { /* mov byte ptr [0x6c713], ah */ tick(s,UINT32_C(0x4abda),6); wr(s,(sb(s,3)+(UINT32_C(0x6c713))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4abe0): { /* mov ecx, eax */ tick(s,UINT32_C(0x4abe0),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4abe2): { /* sub esi, esi */ tick(s,UINT32_C(0x4abe2),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4abe4): { /* mov edi, 0x81 */ tick(s,UINT32_C(0x4abe4),5); s->r[7]=(UINT32_C(0x81)); }
case UINT32_C(0x4abe9): { /* shr eax, 0x10 */ tick(s,UINT32_C(0x4abe9),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4abec): { /* cmp ax, 0x4458 */ tick(s,UINT32_C(0x4abec),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4458),v=alu(s,2,a,b,16); }
case UINT32_C(0x4abf0): { /* jne 0x4ac03 */ tick(s,UINT32_C(0x4abf0),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ac03);return;} }
case UINT32_C(0x4abf6): { /* sub bl, 0x30 */ tick(s,UINT32_C(0x4abf6),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4abf9): { /* mov al, bl */ tick(s,UINT32_C(0x4abf9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4abfb): { /* mov ebx, ds */ tick(s,UINT32_C(0x4abfb),2); s->r[3]=(s->seg[3]); }
case UINT32_C(0x4abfd): { /* mov cx, 0x2c */ tick(s,UINT32_C(0x4abfd),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4ac01): { /* jmp 0x4ac3a */ tick(s,UINT32_C(0x4ac01),2); s->ip=UINT32_C(0x4ac3a);return; }
case UINT32_C(0x4ac03): { /* cmp ax, 0x4243 */ tick(s,UINT32_C(0x4ac03),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4243),v=alu(s,2,a,b,16); }
case UINT32_C(0x4ac07): { /* jne 0x4ac3c */ tick(s,UINT32_C(0x4ac07),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ac3c);return;} }
case UINT32_C(0x4ac0d): { /* mov dword ptr [0x6c69c], edx */ tick(s,UINT32_C(0x4ac0d),6); wr(s,(sb(s,3)+(UINT32_C(0x6c69c))),s->r[2],32); }
case UINT32_C(0x4ac13): { /* mov esi, edx */ tick(s,UINT32_C(0x4ac13),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x4ac15): { /* mov edx, dword ptr [esi + 0x1c] */ tick(s,UINT32_C(0x4ac15),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[6])),32)); }
case UINT32_C(0x4ac18): { /* mov ebx, esp */ tick(s,UINT32_C(0x4ac18),2); s->r[3]=(s->r[4]); }
case UINT32_C(0x4ac1a): { /* sub ebx, edx */ tick(s,UINT32_C(0x4ac1a),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4ac1c): { /* mov ah, 0x4a */ tick(s,UINT32_C(0x4ac1c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x4a)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4ac1e): { /* int 0x21 */ tick(s,UINT32_C(0x4ac1e),2); interrupt_guest(s,rd(s,UINT32_C(0x4ac1f),8));if(s->halted)return; }
case UINT32_C(0x4ac20): { /* mov ebx, ds */ tick(s,UINT32_C(0x4ac20),2); s->r[3]=(s->seg[3]); }
case UINT32_C(0x4ac22): { /* mov word ptr [0x6c6e8], ds */ tick(s,UINT32_C(0x4ac22),6); wr(s,(sb(s,3)+(UINT32_C(0x6c6e8))),s->seg[3],16); }
case UINT32_C(0x4ac28): { /* mov eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x4ac28),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x4ac2b): { /* add edi, eax */ tick(s,UINT32_C(0x4ac2b),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4ac2d): { /* sub esi, esi */ tick(s,UINT32_C(0x4ac2d),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4ac2f): { /* mov si, word ptr [eax + 0x2c] */ tick(s,UINT32_C(0x4ac2f),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2c) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4ac33): { /* shl esi, 4 */ tick(s,UINT32_C(0x4ac33),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x4ac36): { /* mov ecx, ds */ tick(s,UINT32_C(0x4ac36),2); s->r[1]=(s->seg[3]); }
case UINT32_C(0x4ac38): { /* mov al, 9 */ tick(s,UINT32_C(0x4ac38),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x9)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ac3a): { /* jmp 0x4ac83 */ tick(s,UINT32_C(0x4ac3a),2); s->ip=UINT32_C(0x4ac83);return; }
case UINT32_C(0x4ac3c): { /* mov dx, 0x78 */ tick(s,UINT32_C(0x4ac3c),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x78)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4ac40): { /* mov ax, 0xff00 */ tick(s,UINT32_C(0x4ac40),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xff00)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4ac44): { /* int 0x21 */ tick(s,UINT32_C(0x4ac44),2); interrupt_guest(s,rd(s,UINT32_C(0x4ac45),8));if(s->halted)return; }
case UINT32_C(0x4ac46): { /* cmp al, 0 */ tick(s,UINT32_C(0x4ac46),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ac48): { /* je 0x4ac6c */ tick(s,UINT32_C(0x4ac48),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ac6c);return;} }
case UINT32_C(0x4ac4a): { /* mov eax, gs */ tick(s,UINT32_C(0x4ac4a),2); s->r[0]=(s->seg[5]); }
case UINT32_C(0x4ac4c): { /* cmp ax, 0 */ tick(s,UINT32_C(0x4ac4c),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4ac50): { /* je 0x4ac58 */ tick(s,UINT32_C(0x4ac50),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ac58);return;} }
case UINT32_C(0x4ac52): { /* mov word ptr [0x6c6a0], ax */ tick(s,UINT32_C(0x4ac52),6); wr(s,(sb(s,3)+(UINT32_C(0x6c6a0))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4ac58): { /* mov al, 1 */ tick(s,UINT32_C(0x4ac58),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ac5a): { /* mov ebx, ds */ tick(s,UINT32_C(0x4ac5a),2); s->r[3]=(s->seg[3]); }
case UINT32_C(0x4ac5c): { /* mov word ptr [0x6c6e8], es */ tick(s,UINT32_C(0x4ac5c),6); wr(s,(sb(s,3)+(UINT32_C(0x6c6e8))),s->seg[0],16); }
case UINT32_C(0x4ac62): { /* mov cx, word ptr es:[0x2c] */ tick(s,UINT32_C(0x4ac62),8); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+(UINT32_C(0x2c))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4ac6a): { /* jmp 0x4ac83 */ tick(s,UINT32_C(0x4ac6a),2); s->ip=UINT32_C(0x4ac83);return; }
case UINT32_C(0x4ac6c): { /* mov edx, ds */ tick(s,UINT32_C(0x4ac6c),2); s->r[2]=(s->seg[3]); }
case UINT32_C(0x4ac6e): { /* mov cx, 0x24 */ tick(s,UINT32_C(0x4ac6e),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x24)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4ac72): { /* mov ds, ecx */ tick(s,UINT32_C(0x4ac72),2); s->seg[3]=(uint16_t)(s->r[1]); }
case UINT32_C(0x4ac74): { /* mov cx, word ptr [0x2c] */ tick(s,UINT32_C(0x4ac74),7); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2c))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4ac7b): { /* mov ds, edx */ tick(s,UINT32_C(0x4ac7b),2); s->seg[3]=(uint16_t)(s->r[2]); }
case UINT32_C(0x4ac7d): { /* mov bx, 0x17 */ tick(s,UINT32_C(0x4ac7d),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x17)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4ac81): { /* mov al, 0 */ tick(s,UINT32_C(0x4ac81),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ac83): { /* mov byte ptr [0x6c70a], al */ tick(s,UINT32_C(0x4ac83),5); wr(s,(sb(s,3)+(UINT32_C(0x6c70a))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4ac88): { /* mov es, ebx */ tick(s,UINT32_C(0x4ac88),2); s->seg[0]=(uint16_t)(s->r[3]); }
case UINT32_C(0x4ac8a): { /* mov word ptr es:[0x4aba8], ds */ tick(s,UINT32_C(0x4ac8a),7); wr(s,(sb(s,0)+(UINT32_C(0x4aba8))),s->seg[3],16); }
case UINT32_C(0x4ac91): { /* mov dword ptr [0x6c70c], esi */ tick(s,UINT32_C(0x4ac91),6); wr(s,(sb(s,3)+(UINT32_C(0x6c70c))),s->r[6],32); }
case UINT32_C(0x4ac97): { /* mov word ptr [0x6c710], cx */ tick(s,UINT32_C(0x4ac97),7); wr(s,(sb(s,3)+(UINT32_C(0x6c710))),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4ac9e): { /* push esi */ tick(s,UINT32_C(0x4ac9e),1); push(s,s->r[6],32); }
case UINT32_C(0x4ac9f): { /* mov es, word ptr [0x6c6e8] */ tick(s,UINT32_C(0x4ac9f),6); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+(UINT32_C(0x6c6e8))),16)); }
case UINT32_C(0x4aca5): { /* mov edx, 0x71618 */ tick(s,UINT32_C(0x4aca5),5); s->r[2]=(UINT32_C(0x71618)); }
case UINT32_C(0x4acaa): { /* add edx, 0xf */ tick(s,UINT32_C(0x4acaa),3); uint32_t a=s->r[2],b=UINT32_C(0xf),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4acad): { /* and dl, 0xf0 */ tick(s,UINT32_C(0x4acad),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4acb0): { /* sub ecx, ecx */ tick(s,UINT32_C(0x4acb0),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4acb2): { /* mov cl, byte ptr es:[edi - 1] */ tick(s,UINT32_C(0x4acb2),4); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+(UINT32_C(0xffffffff) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4acb6): { /* cld  */ tick(s,UINT32_C(0x4acb6),1); s->flags&=~DF; }
case UINT32_C(0x4acb7): { /* mov al, 0x20 */ tick(s,UINT32_C(0x4acb7),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x20)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4acb9): { /* repe scasb al, byte ptr es:[edi] */ tick(s,UINT32_C(0x4acb9),2); stringop(s,4,8,1,3,32); }
case UINT32_C(0x4acbb): { /* lea esi, [edi - 1] */ tick(s,UINT32_C(0x4acbb),3); s->r[6]=((UINT32_C(0xffffffff) + s->r[7])); }
case UINT32_C(0x4acbe): { /* mov edi, edx */ tick(s,UINT32_C(0x4acbe),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x4acc0): { /* mov ebx, es */ tick(s,UINT32_C(0x4acc0),2); s->r[3]=(s->seg[0]); }
case UINT32_C(0x4acc2): { /* mov edx, ds */ tick(s,UINT32_C(0x4acc2),2); s->r[2]=(s->seg[3]); }
case UINT32_C(0x4acc4): { /* mov ds, ebx */ tick(s,UINT32_C(0x4acc4),2); s->seg[3]=(uint16_t)(s->r[3]); }
case UINT32_C(0x4acc6): { /* mov es, edx */ tick(s,UINT32_C(0x4acc6),2); s->seg[0]=(uint16_t)(s->r[2]); }
case UINT32_C(0x4acc8): { /* je 0x4acd1 */ tick(s,UINT32_C(0x4acc8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4acd1);return;} }
case UINT32_C(0x4acce): { /* inc ecx */ tick(s,UINT32_C(0x4acce),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x4accf): { /* rep movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x4accf),2); stringop(s,0,8,1,3,32); }
case UINT32_C(0x4acd1): { /* sub al, al */ tick(s,UINT32_C(0x4acd1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4acd3): { /* stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x4acd3),1); stringop(s,1,8,0,3,32); }
case UINT32_C(0x4acd4): { /* stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x4acd4),1); stringop(s,1,8,0,3,32); }
case UINT32_C(0x4acd5): { /* pop esi */ tick(s,UINT32_C(0x4acd5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4acd6): { /* dec edi */ tick(s,UINT32_C(0x4acd6),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x4acd7): { /* push edi */ tick(s,UINT32_C(0x4acd7),1); push(s,s->r[7],32); }
case UINT32_C(0x4acd8): { /* push edx */ tick(s,UINT32_C(0x4acd8),1); push(s,s->r[2],32); }
case UINT32_C(0x4acd9): { /* mov ds, word ptr es:[0x6c710] */ tick(s,UINT32_C(0x4acd9),7); s->seg[3]=(uint16_t)(rd(s,(sb(s,0)+(UINT32_C(0x6c710))),16)); }
case UINT32_C(0x4ace0): { /* sub ebp, ebp */ tick(s,UINT32_C(0x4ace0),2); uint32_t a=s->r[5],b=s->r[5],v=alu(s,2,a,b,32);s->r[5]=(v); }
case UINT32_C(0x4ace2): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x4ace2),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4ace4): { /* or eax, 0x20202020 */ tick(s,UINT32_C(0x4ace4),5); uint32_t a=s->r[0],b=UINT32_C(0x20202020),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ace9): { /* cmp eax, 0x37386f6e */ tick(s,UINT32_C(0x4ace9),5); uint32_t a=s->r[0],b=UINT32_C(0x37386f6e),v=alu(s,2,a,b,32); }
case UINT32_C(0x4acee): { /* jne 0x4acf7 */ tick(s,UINT32_C(0x4acee),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4acf7);return;} }
case UINT32_C(0x4acf0): { /* cmp byte ptr [esi + 4], 0x3d */ tick(s,UINT32_C(0x4acf0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),8),b=UINT32_C(0x3d),v=alu(s,2,a,b,8); }
case UINT32_C(0x4acf4): { /* jne 0x4acf7 */ tick(s,UINT32_C(0x4acf4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4acf7);return;} }
case UINT32_C(0x4acf6): { /* inc ebp */ tick(s,UINT32_C(0x4acf6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[5],1,32);s->flags=(s->flags&~CF)|c;s->r[5]=(v); }
case UINT32_C(0x4acf7): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x4acf7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4acfa): { /* lodsb al, byte ptr [esi] */ tick(s,UINT32_C(0x4acfa),1); stringop(s,2,8,0,3,32); }
case UINT32_C(0x4acfb): { /* jne 0x4acf7 */ tick(s,UINT32_C(0x4acfb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4acf7);return;} }
case UINT32_C(0x4acfd): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x4acfd),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ad00): { /* jne 0x4ace2 */ tick(s,UINT32_C(0x4ad00),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ace2);return;} }
case UINT32_C(0x4ad02): { /* lodsb al, byte ptr [esi] */ tick(s,UINT32_C(0x4ad02),1); stringop(s,2,8,0,3,32); }
case UINT32_C(0x4ad03): { /* inc esi */ tick(s,UINT32_C(0x4ad03),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4ad04): { /* inc esi */ tick(s,UINT32_C(0x4ad04),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4ad05): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x4ad05),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ad08): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x4ad08),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x4ad09): { /* jne 0x4ad05 */ tick(s,UINT32_C(0x4ad09),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ad05);return;} }
case UINT32_C(0x4ad0b): { /* pop ds */ tick(s,UINT32_C(0x4ad0b),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4ad0c): { /* pop esi */ tick(s,UINT32_C(0x4ad0c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4ad0d): { /* mov ebx, esp */ tick(s,UINT32_C(0x4ad0d),2); s->r[3]=(s->r[4]); }
case UINT32_C(0x4ad0f): { /* mov word ptr [0x6c708], bp */ tick(s,UINT32_C(0x4ad0f),7); wr(s,(sb(s,3)+(UINT32_C(0x6c708))),((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4ad16): { /* mov dword ptr [0x6c6ec], edi */ tick(s,UINT32_C(0x4ad16),6); wr(s,(sb(s,3)+(UINT32_C(0x6c6ec))),s->r[7],32); }
case UINT32_C(0x4ad1c): { /* mov dword ptr [0x6c6d8], ebx */ tick(s,UINT32_C(0x4ad1c),6); wr(s,(sb(s,3)+(UINT32_C(0x6c6d8))),s->r[3],32); }
case UINT32_C(0x4ad22): { /* mov ecx, 0x71618 */ tick(s,UINT32_C(0x4ad22),5); s->r[1]=(UINT32_C(0x71618)); }
case UINT32_C(0x4ad27): { /* mov edi, 0x6cbd8 */ tick(s,UINT32_C(0x4ad27),5); s->r[7]=(UINT32_C(0x6cbd8)); }
case UINT32_C(0x4ad2c): { /* sub ecx, edi */ tick(s,UINT32_C(0x4ad2c),2); uint32_t a=s->r[1],b=s->r[7],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4ad2e): { /* mov dl, cl */ tick(s,UINT32_C(0x4ad2e),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ad30): { /* shr ecx, 2 */ tick(s,UINT32_C(0x4ad30),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x4ad33): { /* sub eax, eax */ tick(s,UINT32_C(0x4ad33),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ad35): { /* rep stosd dword ptr es:[edi], eax */ tick(s,UINT32_C(0x4ad35),2); stringop(s,1,32,1,3,32); }
case UINT32_C(0x4ad37): { /* mov cl, dl */ tick(s,UINT32_C(0x4ad37),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ad39): { /* and cl, 3 */ tick(s,UINT32_C(0x4ad39),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ad3c): { /* rep stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x4ad3c),2); stringop(s,1,8,1,3,32); }
case UINT32_C(0x4ad3e): { /* mov eax, 0x71618 */ tick(s,UINT32_C(0x4ad3e),5); s->r[0]=(UINT32_C(0x71618)); }
case UINT32_C(0x4ad43): { /* add eax, 0xf */ tick(s,UINT32_C(0x4ad43),5); uint32_t a=s->r[0],b=UINT32_C(0xf),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ad48): { /* and al, 0xf0 */ tick(s,UINT32_C(0x4ad48),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ad4a): { /* mov dword ptr [0x6c6e0], eax */ tick(s,UINT32_C(0x4ad4a),5); wr(s,(sb(s,3)+(UINT32_C(0x6c6e0))),s->r[0],32); }
case UINT32_C(0x4ad4f): { /* mov dword ptr [0x6c6e4], esi */ tick(s,UINT32_C(0x4ad4f),6); wr(s,(sb(s,3)+(UINT32_C(0x6c6e4))),s->r[6],32); }
case UINT32_C(0x4ad55): { /* call 0x4d318 */ tick(s,UINT32_C(0x4ad55),5); uint32_t target=UINT32_C(0x4d318);push(s,UINT32_C(0x4ad5a),32);s->ip=target;return; }
case UINT32_C(0x4ad5a): { /* sub ebp, ebp */ tick(s,UINT32_C(0x4ad5a),2); uint32_t a=s->r[5],b=s->r[5],v=alu(s,2,a,b,32);s->r[5]=(v); }
case UINT32_C(0x4ad5c): { /* call 0x4d2c9 */ tick(s,UINT32_C(0x4ad5c),5); uint32_t target=UINT32_C(0x4d2c9);push(s,UINT32_C(0x4ad61),32);s->ip=target;return; }
case UINT32_C(0x4ad61): { /* jmp 0x4ad86 */ tick(s,UINT32_C(0x4ad61),2); s->ip=UINT32_C(0x4ad86);return; }
case UINT32_C(0x4ad63): { /* push edx */ tick(s,UINT32_C(0x4ad63),1); push(s,s->r[2],32); }
case UINT32_C(0x4ad64): { /* push eax */ tick(s,UINT32_C(0x4ad64),1); push(s,s->r[0],32); }
case UINT32_C(0x4ad65): { /* mov edx, 0x4abaa */ tick(s,UINT32_C(0x4ad65),5); s->r[2]=(UINT32_C(0x4abaa)); }
case UINT32_C(0x4ad6a): { /* mov ax, 0x3d01 */ tick(s,UINT32_C(0x4ad6a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3d01)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4ad6e): { /* int 0x21 */ tick(s,UINT32_C(0x4ad6e),2); interrupt_guest(s,rd(s,UINT32_C(0x4ad6f),8));if(s->halted)return; }
case UINT32_C(0x4ad70): { /* mov bx, ax */ tick(s,UINT32_C(0x4ad70),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4ad73): { /* pop edx */ tick(s,UINT32_C(0x4ad73),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4ad74): { /* mov esi, edx */ tick(s,UINT32_C(0x4ad74),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x4ad76): { /* cld  */ tick(s,UINT32_C(0x4ad76),1); s->flags&=~DF; }
case UINT32_C(0x4ad77): { /* lodsb al, byte ptr [esi] */ tick(s,UINT32_C(0x4ad77),1); stringop(s,2,8,0,3,32); }
case UINT32_C(0x4ad78): { /* cmp al, 0 */ tick(s,UINT32_C(0x4ad78),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ad7a): { /* jne 0x4ad77 */ tick(s,UINT32_C(0x4ad7a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ad77);return;} }
case UINT32_C(0x4ad7c): { /* mov ecx, esi */ tick(s,UINT32_C(0x4ad7c),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x4ad7e): { /* sub ecx, edx */ tick(s,UINT32_C(0x4ad7e),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4ad80): { /* dec ecx */ tick(s,UINT32_C(0x4ad80),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x4ad81): { /* mov ah, 0x40 */ tick(s,UINT32_C(0x4ad81),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x40)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4ad83): { /* int 0x21 */ tick(s,UINT32_C(0x4ad83),2); interrupt_guest(s,rd(s,UINT32_C(0x4ad84),8));if(s->halted)return; }
case UINT32_C(0x4ad85): { /* pop eax */ tick(s,UINT32_C(0x4ad85),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x4ad86): { /* push eax */ tick(s,UINT32_C(0x4ad86),1); push(s,s->r[0],32); }
case UINT32_C(0x4ad87): { /* call 0x4d35b */ tick(s,UINT32_C(0x4ad87),5); uint32_t target=UINT32_C(0x4d35b);push(s,UINT32_C(0x4ad8c),32);s->ip=target;return; }
case UINT32_C(0x4ad8c): { /* pop eax */ tick(s,UINT32_C(0x4ad8c),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x4ad8d): { /* mov ah, 0x4c */ tick(s,UINT32_C(0x4ad8d),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x4c)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4ad8f): { /* int 0x21 */ tick(s,UINT32_C(0x4ad8f),2); interrupt_guest(s,rd(s,UINT32_C(0x4ad90),8));if(s->halted)return; }
case UINT32_C(0x4ad91): { /* nop  */ tick(s,UINT32_C(0x4ad91),1);  }
case UINT32_C(0x4ad92): { /* nop  */ tick(s,UINT32_C(0x4ad92),1);  }
case UINT32_C(0x4ad93): { /* nop  */ tick(s,UINT32_C(0x4ad93),1);  }
case UINT32_C(0x4ad94): { /* mov ds, word ptr cs:[0x4aba8] */ tick(s,UINT32_C(0x4ad94),7); s->seg[3]=(uint16_t)(rd(s,(sb(s,1)+(UINT32_C(0x4aba8))),16)); }
case UINT32_C(0x4ad9b): { /* ret  */ tick(s,UINT32_C(0x4ad9b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4ad9c): { /* push ebx */ tick(s,UINT32_C(0x4ad9c),1); push(s,s->r[3],32); }
case UINT32_C(0x4ad9d): { /* push ebp */ tick(s,UINT32_C(0x4ad9d),1); push(s,s->r[5],32); }
case UINT32_C(0x4ad9e): { /* mov ebp, esp */ tick(s,UINT32_C(0x4ad9e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4ada0): { /* sub esp, 0x24 */ tick(s,UINT32_C(0x4ada0),3); uint32_t a=s->r[4],b=UINT32_C(0x24),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4ada3): { /* mov ebx, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4ada3),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4ada6): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x4ada6),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x4ada9): { /* push eax */ tick(s,UINT32_C(0x4ada9),1); push(s,s->r[0],32); }
case UINT32_C(0x4adaa): { /* call 0x4d52c */ tick(s,UINT32_C(0x4adaa),5); uint32_t target=UINT32_C(0x4d52c);push(s,UINT32_C(0x4adaf),32);s->ip=target;return; }
case UINT32_C(0x4adaf): { /* add esp, 4 */ tick(s,UINT32_C(0x4adaf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4adb2): { /* cmp eax, 0x1f4 */ tick(s,UINT32_C(0x4adb2),5); uint32_t a=s->r[0],b=UINT32_C(0x1f4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4adb7): { /* jl 0x4adbc */ tick(s,UINT32_C(0x4adb7),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4adbc);return;} }
case UINT32_C(0x4adb9): { /* inc dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x4adb9),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),v,32); }
case UINT32_C(0x4adbc): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x4adbc),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x4adbf): { /* push eax */ tick(s,UINT32_C(0x4adbf),1); push(s,s->r[0],32); }
case UINT32_C(0x4adc0): { /* call 0x4d5ce */ tick(s,UINT32_C(0x4adc0),5); uint32_t target=UINT32_C(0x4d5ce);push(s,UINT32_C(0x4adc5),32);s->ip=target;return; }
case UINT32_C(0x4adc5): { /* add esp, 4 */ tick(s,UINT32_C(0x4adc5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4adc8): { /* mov edx, eax */ tick(s,UINT32_C(0x4adc8),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4adca): { /* test ebx, ebx */ tick(s,UINT32_C(0x4adca),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4adcc): { /* je 0x4add0 */ tick(s,UINT32_C(0x4adcc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4add0);return;} }
case UINT32_C(0x4adce): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x4adce),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4add0): { /* mov eax, edx */ tick(s,UINT32_C(0x4add0),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4add2): { /* leave  */ tick(s,UINT32_C(0x4add2),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4add3): { /* pop ebx */ tick(s,UINT32_C(0x4add3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4add4): { /* ret  */ tick(s,UINT32_C(0x4add4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4add5): { /* push esi */ tick(s,UINT32_C(0x4add5),1); push(s,s->r[6],32); }
case UINT32_C(0x4add6): { /* push edi */ tick(s,UINT32_C(0x4add6),1); push(s,s->r[7],32); }
case UINT32_C(0x4add7): { /* push es */ tick(s,UINT32_C(0x4add7),1); push(s,s->seg[0],32); }
case UINT32_C(0x4add8): { /* push ebp */ tick(s,UINT32_C(0x4add8),1); push(s,s->r[5],32); }
case UINT32_C(0x4add9): { /* mov ebp, esp */ tick(s,UINT32_C(0x4add9),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4addb): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x4addb),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4adde): { /* push 0xa */ tick(s,UINT32_C(0x4adde),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x4ade0): { /* lea esi, [ebp - 0x10] */ tick(s,UINT32_C(0x4ade0),3); s->r[6]=((UINT32_C(0xfffffff0) + s->r[5])); }
case UINT32_C(0x4ade3): { /* push dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4ade3),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),32); }
case UINT32_C(0x4ade6): { /* lea edi, [ebp - 8] */ tick(s,UINT32_C(0x4ade6),3); s->r[7]=((UINT32_C(0xfffffff8) + s->r[5])); }
case UINT32_C(0x4ade9): { /* call 0x4d6ea */ tick(s,UINT32_C(0x4ade9),5); uint32_t target=UINT32_C(0x4d6ea);push(s,UINT32_C(0x4adee),32);s->ip=target;return; }
case UINT32_C(0x4adee): { /* mov eax, ds */ tick(s,UINT32_C(0x4adee),2); s->r[0]=(s->seg[3]); }
case UINT32_C(0x4adf0): { /* lea esi, [ebp - 0x10] */ tick(s,UINT32_C(0x4adf0),3); s->r[6]=((UINT32_C(0xfffffff0) + s->r[5])); }
case UINT32_C(0x4adf3): { /* mov es, eax */ tick(s,UINT32_C(0x4adf3),2); s->seg[0]=(uint16_t)(s->r[0]); }
case UINT32_C(0x4adf5): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x4adf5),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x4adf6): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x4adf6),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x4adf7): { /* mov eax, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4adf7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4adfa): { /* mov dl, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x4adfa),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4adfd): { /* add eax, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4adfd),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ae00): { /* add dl, 0x30 */ tick(s,UINT32_C(0x4ae00),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ae03): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x4ae03),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4ae05): { /* mov dl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x4ae05),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ae08): { /* add dl, 0x30 */ tick(s,UINT32_C(0x4ae08),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ae0b): { /* add esp, 8 */ tick(s,UINT32_C(0x4ae0b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4ae0e): { /* mov byte ptr [eax + 1], dl */ tick(s,UINT32_C(0x4ae0e),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4ae11): { /* leave  */ tick(s,UINT32_C(0x4ae11),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4ae12): { /* pop es */ tick(s,UINT32_C(0x4ae12),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4ae13): { /* pop edi */ tick(s,UINT32_C(0x4ae13),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4ae14): { /* pop esi */ tick(s,UINT32_C(0x4ae14),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4ae15): { /* ret  */ tick(s,UINT32_C(0x4ae15),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4ae16): { /* push ebx */ tick(s,UINT32_C(0x4ae16),1); push(s,s->r[3],32); }
case UINT32_C(0x4ae17): { /* push esi */ tick(s,UINT32_C(0x4ae17),1); push(s,s->r[6],32); }
case UINT32_C(0x4ae18): { /* push edi */ tick(s,UINT32_C(0x4ae18),1); push(s,s->r[7],32); }
case UINT32_C(0x4ae19): { /* push es */ tick(s,UINT32_C(0x4ae19),1); push(s,s->seg[0],32); }
case UINT32_C(0x4ae1a): { /* push ebp */ tick(s,UINT32_C(0x4ae1a),1); push(s,s->r[5],32); }
case UINT32_C(0x4ae1b): { /* mov ebp, esp */ tick(s,UINT32_C(0x4ae1b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4ae1d): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x4ae1d),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4ae20): { /* mov esi, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4ae20),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4ae23): { /* mov ebx, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4ae23),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4ae26): { /* mov eax, dword ptr [esi + 0x18] */ tick(s,UINT32_C(0x4ae26),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),32)); }
case UINT32_C(0x4ae29): { /* mov dl, byte ptr [eax + 0x65f58] */ tick(s,UINT32_C(0x4ae29),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x65f58) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ae2f): { /* mov byte ptr [ebx], dl */ tick(s,UINT32_C(0x4ae2f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4ae31): { /* mov dl, byte ptr [eax + 0x65f5f] */ tick(s,UINT32_C(0x4ae31),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x65f5f) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ae37): { /* mov byte ptr [ebx + 1], dl */ tick(s,UINT32_C(0x4ae37),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4ae3a): { /* mov al, byte ptr [eax + 0x65f66] */ tick(s,UINT32_C(0x4ae3a),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x65f66) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ae40): { /* mov byte ptr [ebx + 2], al */ tick(s,UINT32_C(0x4ae40),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4ae43): { /* mov byte ptr [ebx + 3], 0x20 */ tick(s,UINT32_C(0x4ae43),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),UINT32_C(0x20),8); }
case UINT32_C(0x4ae47): { /* mov eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x4ae47),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x4ae4a): { /* mov dl, byte ptr [eax + 0x65f34] */ tick(s,UINT32_C(0x4ae4a),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x65f34) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ae50): { /* mov byte ptr [ebx + 4], dl */ tick(s,UINT32_C(0x4ae50),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4ae53): { /* mov dl, byte ptr [eax + 0x65f40] */ tick(s,UINT32_C(0x4ae53),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x65f40) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ae59): { /* mov byte ptr [ebx + 5], dl */ tick(s,UINT32_C(0x4ae59),3); wr(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4ae5c): { /* mov al, byte ptr [eax + 0x65f4c] */ tick(s,UINT32_C(0x4ae5c),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x65f4c) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ae62): { /* push ebx */ tick(s,UINT32_C(0x4ae62),1); push(s,s->r[3],32); }
case UINT32_C(0x4ae63): { /* mov byte ptr [ebx + 6], al */ tick(s,UINT32_C(0x4ae63),3); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4ae66): { /* push 8 */ tick(s,UINT32_C(0x4ae66),2); push(s,UINT32_C(0x8),32); }
case UINT32_C(0x4ae68): { /* mov byte ptr [ebx + 7], 0x20 */ tick(s,UINT32_C(0x4ae68),4); wr(s,(sb(s,3)+(UINT32_C(0x7) + s->r[3])),UINT32_C(0x20),8); }
case UINT32_C(0x4ae6c): { /* push dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x4ae6c),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32),32); }
case UINT32_C(0x4ae6f): { /* call 0x4add5 */ tick(s,UINT32_C(0x4ae6f),5); uint32_t target=UINT32_C(0x4add5);push(s,UINT32_C(0x4ae74),32);s->ip=target;return; }
case UINT32_C(0x4ae74): { /* add esp, 0xc */ tick(s,UINT32_C(0x4ae74),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4ae77): { /* cmp byte ptr [ebx + 8], 0x30 */ tick(s,UINT32_C(0x4ae77),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ae7b): { /* jne 0x4ae81 */ tick(s,UINT32_C(0x4ae7b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ae81);return;} }
case UINT32_C(0x4ae7d): { /* mov byte ptr [ebx + 8], 0x20 */ tick(s,UINT32_C(0x4ae7d),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),UINT32_C(0x20),8); }
case UINT32_C(0x4ae81): { /* push ebx */ tick(s,UINT32_C(0x4ae81),1); push(s,s->r[3],32); }
case UINT32_C(0x4ae82): { /* push 0xb */ tick(s,UINT32_C(0x4ae82),2); push(s,UINT32_C(0xb),32); }
case UINT32_C(0x4ae84): { /* mov byte ptr [ebx + 0xa], 0x20 */ tick(s,UINT32_C(0x4ae84),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),UINT32_C(0x20),8); }
case UINT32_C(0x4ae88): { /* push dword ptr [esi + 8] */ tick(s,UINT32_C(0x4ae88),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),32); }
case UINT32_C(0x4ae8b): { /* call 0x4add5 */ tick(s,UINT32_C(0x4ae8b),5); uint32_t target=UINT32_C(0x4add5);push(s,UINT32_C(0x4ae90),32);s->ip=target;return; }
case UINT32_C(0x4ae90): { /* add esp, 0xc */ tick(s,UINT32_C(0x4ae90),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4ae93): { /* push ebx */ tick(s,UINT32_C(0x4ae93),1); push(s,s->r[3],32); }
case UINT32_C(0x4ae94): { /* push 0xe */ tick(s,UINT32_C(0x4ae94),2); push(s,UINT32_C(0xe),32); }
case UINT32_C(0x4ae96): { /* mov byte ptr [ebx + 0xd], 0x3a */ tick(s,UINT32_C(0x4ae96),4); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),UINT32_C(0x3a),8); }
case UINT32_C(0x4ae9a): { /* push dword ptr [esi + 4] */ tick(s,UINT32_C(0x4ae9a),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32),32); }
case UINT32_C(0x4ae9d): { /* call 0x4add5 */ tick(s,UINT32_C(0x4ae9d),5); uint32_t target=UINT32_C(0x4add5);push(s,UINT32_C(0x4aea2),32);s->ip=target;return; }
case UINT32_C(0x4aea2): { /* add esp, 0xc */ tick(s,UINT32_C(0x4aea2),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4aea5): { /* push ebx */ tick(s,UINT32_C(0x4aea5),1); push(s,s->r[3],32); }
case UINT32_C(0x4aea6): { /* push 0x11 */ tick(s,UINT32_C(0x4aea6),2); push(s,UINT32_C(0x11),32); }
case UINT32_C(0x4aea8): { /* mov byte ptr [ebx + 0x10], 0x3a */ tick(s,UINT32_C(0x4aea8),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),UINT32_C(0x3a),8); }
case UINT32_C(0x4aeac): { /* push dword ptr [esi] */ tick(s,UINT32_C(0x4aeac),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),32); }
case UINT32_C(0x4aeae): { /* call 0x4add5 */ tick(s,UINT32_C(0x4aeae),5); uint32_t target=UINT32_C(0x4add5);push(s,UINT32_C(0x4aeb3),32);s->ip=target;return; }
case UINT32_C(0x4aeb3): { /* add esp, 0xc */ tick(s,UINT32_C(0x4aeb3),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4aeb6): { /* push 0x64 */ tick(s,UINT32_C(0x4aeb6),2); push(s,UINT32_C(0x64),32); }
case UINT32_C(0x4aeb8): { /* mov byte ptr [ebx + 0x13], 0x20 */ tick(s,UINT32_C(0x4aeb8),4); wr(s,(sb(s,3)+(UINT32_C(0x13) + s->r[3])),UINT32_C(0x20),8); }
case UINT32_C(0x4aebc): { /* push dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x4aebc),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32),32); }
case UINT32_C(0x4aebf): { /* lea esi, [ebp - 0x10] */ tick(s,UINT32_C(0x4aebf),3); s->r[6]=((UINT32_C(0xfffffff0) + s->r[5])); }
case UINT32_C(0x4aec2): { /* lea edi, [ebp - 8] */ tick(s,UINT32_C(0x4aec2),3); s->r[7]=((UINT32_C(0xfffffff8) + s->r[5])); }
case UINT32_C(0x4aec5): { /* call 0x4d6ea */ tick(s,UINT32_C(0x4aec5),5); uint32_t target=UINT32_C(0x4d6ea);push(s,UINT32_C(0x4aeca),32);s->ip=target;return; }
case UINT32_C(0x4aeca): { /* mov eax, ds */ tick(s,UINT32_C(0x4aeca),2); s->r[0]=(s->seg[3]); }
case UINT32_C(0x4aecc): { /* lea esi, [ebp - 0x10] */ tick(s,UINT32_C(0x4aecc),3); s->r[6]=((UINT32_C(0xfffffff0) + s->r[5])); }
case UINT32_C(0x4aecf): { /* mov es, eax */ tick(s,UINT32_C(0x4aecf),2); s->seg[0]=(uint16_t)(s->r[0]); }
case UINT32_C(0x4aed1): { /* add esp, 8 */ tick(s,UINT32_C(0x4aed1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4aed4): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x4aed4),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x4aed5): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x4aed5),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x4aed6): { /* push ebx */ tick(s,UINT32_C(0x4aed6),1); push(s,s->r[3],32); }
case UINT32_C(0x4aed7): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4aed7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4aeda): { /* push 0x14 */ tick(s,UINT32_C(0x4aeda),2); push(s,UINT32_C(0x14),32); }
case UINT32_C(0x4aedc): { /* add eax, 0x13 */ tick(s,UINT32_C(0x4aedc),3); uint32_t a=s->r[0],b=UINT32_C(0x13),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4aedf): { /* push eax */ tick(s,UINT32_C(0x4aedf),1); push(s,s->r[0],32); }
case UINT32_C(0x4aee0): { /* call 0x4add5 */ tick(s,UINT32_C(0x4aee0),5); uint32_t target=UINT32_C(0x4add5);push(s,UINT32_C(0x4aee5),32);s->ip=target;return; }
case UINT32_C(0x4aee5): { /* add esp, 0xc */ tick(s,UINT32_C(0x4aee5),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4aee8): { /* push ebx */ tick(s,UINT32_C(0x4aee8),1); push(s,s->r[3],32); }
case UINT32_C(0x4aee9): { /* push 0x16 */ tick(s,UINT32_C(0x4aee9),2); push(s,UINT32_C(0x16),32); }
case UINT32_C(0x4aeeb): { /* push dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4aeeb),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),32); }
case UINT32_C(0x4aeee): { /* call 0x4add5 */ tick(s,UINT32_C(0x4aeee),5); uint32_t target=UINT32_C(0x4add5);push(s,UINT32_C(0x4aef3),32);s->ip=target;return; }
case UINT32_C(0x4aef3): { /* add esp, 0xc */ tick(s,UINT32_C(0x4aef3),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4aef6): { /* mov byte ptr [ebx + 0x18], 0xa */ tick(s,UINT32_C(0x4aef6),4); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),UINT32_C(0xa),8); }
case UINT32_C(0x4aefa): { /* mov eax, ebx */ tick(s,UINT32_C(0x4aefa),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4aefc): { /* mov byte ptr [ebx + 0x19], 0 */ tick(s,UINT32_C(0x4aefc),4); wr(s,(sb(s,3)+(UINT32_C(0x19) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x4af00): { /* leave  */ tick(s,UINT32_C(0x4af00),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4af01): { /* pop es */ tick(s,UINT32_C(0x4af01),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4af02): { /* pop edi */ tick(s,UINT32_C(0x4af02),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4af03): { /* pop esi */ tick(s,UINT32_C(0x4af03),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4af04): { /* pop ebx */ tick(s,UINT32_C(0x4af04),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4af05): { /* ret  */ tick(s,UINT32_C(0x4af05),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4af06): { /* push ebp */ tick(s,UINT32_C(0x4af06),1); push(s,s->r[5],32); }
case UINT32_C(0x4af07): { /* mov ebp, esp */ tick(s,UINT32_C(0x4af07),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4af09): { /* push 0x71508 */ tick(s,UINT32_C(0x4af09),5); push(s,UINT32_C(0x71508),32); }
case UINT32_C(0x4af0e): { /* push dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4af0e),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32),32); }
case UINT32_C(0x4af11): { /* call 0x4ae16 */ tick(s,UINT32_C(0x4af11),5); uint32_t target=UINT32_C(0x4ae16);push(s,UINT32_C(0x4af16),32);s->ip=target;return; }
case UINT32_C(0x4af16): { /* add esp, 8 */ tick(s,UINT32_C(0x4af16),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4af19): { /* pop ebp */ tick(s,UINT32_C(0x4af19),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4af1a): { /* ret  */ tick(s,UINT32_C(0x4af1a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4af3e): { /* push ebp */ tick(s,UINT32_C(0x4af3e),1); push(s,s->r[5],32); }
case UINT32_C(0x4af3f): { /* mov ebp, esp */ tick(s,UINT32_C(0x4af3f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4af41): { /* push dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4af41),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32),32); }
case UINT32_C(0x4af44): { /* call 0x4d772 */ tick(s,UINT32_C(0x4af44),5); uint32_t target=UINT32_C(0x4d772);push(s,UINT32_C(0x4af49),32);s->ip=target;return; }
case UINT32_C(0x4af49): { /* add esp, 4 */ tick(s,UINT32_C(0x4af49),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4af4c): { /* push eax */ tick(s,UINT32_C(0x4af4c),1); push(s,s->r[0],32); }
case UINT32_C(0x4af4d): { /* call 0x4af06 */ tick(s,UINT32_C(0x4af4d),5); uint32_t target=UINT32_C(0x4af06);push(s,UINT32_C(0x4af52),32);s->ip=target;return; }
case UINT32_C(0x4af52): { /* add esp, 4 */ tick(s,UINT32_C(0x4af52),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4af55): { /* pop ebp */ tick(s,UINT32_C(0x4af55),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4af56): { /* ret  */ tick(s,UINT32_C(0x4af56),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4af57): { /* push ebx */ tick(s,UINT32_C(0x4af57),1); push(s,s->r[3],32); }
case UINT32_C(0x4af58): { /* push esi */ tick(s,UINT32_C(0x4af58),1); push(s,s->r[6],32); }
case UINT32_C(0x4af59): { /* push edi */ tick(s,UINT32_C(0x4af59),1); push(s,s->r[7],32); }
case UINT32_C(0x4af5a): { /* push ebp */ tick(s,UINT32_C(0x4af5a),1); push(s,s->r[5],32); }
case UINT32_C(0x4af5b): { /* mov ebp, esp */ tick(s,UINT32_C(0x4af5b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4af5d): { /* sub esp, 8 */ tick(s,UINT32_C(0x4af5d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4af60): { /* mov esi, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4af60),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4af63): { /* mov edi, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4af63),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4af66): { /* mov eax, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x4af66),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x4af69): { /* mov ebx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4af69),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4af6c): { /* and eax, 0x30 */ tick(s,UINT32_C(0x4af6c),3); uint32_t a=s->r[0],b=UINT32_C(0x30),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4af6f): { /* and byte ptr [edi + 0xc], 0xcf */ tick(s,UINT32_C(0x4af6f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),8),b=UINT32_C(0xcf),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),v,8); }
case UINT32_C(0x4af73): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x4af73),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4af76): { /* dec esi */ tick(s,UINT32_C(0x4af76),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4af77): { /* test esi, esi */ tick(s,UINT32_C(0x4af77),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4af79): { /* jle 0x4af96 */ tick(s,UINT32_C(0x4af79),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4af96);return;} }
case UINT32_C(0x4af7b): { /* push edi */ tick(s,UINT32_C(0x4af7b),1); push(s,s->r[7],32); }
case UINT32_C(0x4af7c): { /* call 0x49ed0 */ tick(s,UINT32_C(0x4af7c),5); uint32_t target=UINT32_C(0x49ed0);push(s,UINT32_C(0x4af81),32);s->ip=target;return; }
case UINT32_C(0x4af81): { /* add esp, 4 */ tick(s,UINT32_C(0x4af81),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4af84): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x4af84),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4af87): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4af87),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4af8a): { /* je 0x4af96 */ tick(s,UINT32_C(0x4af8a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4af96);return;} }
case UINT32_C(0x4af8c): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x4af8c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4af8f): { /* mov byte ptr [ebx], al */ tick(s,UINT32_C(0x4af8f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4af91): { /* inc ebx */ tick(s,UINT32_C(0x4af91),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4af92): { /* cmp al, 0xa */ tick(s,UINT32_C(0x4af92),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x4af94): { /* jne 0x4af76 */ tick(s,UINT32_C(0x4af94),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4af76);return;} }
case UINT32_C(0x4af96): { /* cmp dword ptr [ebp - 4], -1 */ tick(s,UINT32_C(0x4af96),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4af9a): { /* jne 0x4afb0 */ tick(s,UINT32_C(0x4af9a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4afb0);return;} }
case UINT32_C(0x4af9c): { /* cmp ebx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4af9c),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4af9f): { /* je 0x4afa7 */ tick(s,UINT32_C(0x4af9f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4afa7);return;} }
case UINT32_C(0x4afa1): { /* test byte ptr [edi + 0xc], 0x20 */ tick(s,UINT32_C(0x4afa1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4afa5): { /* je 0x4afb0 */ tick(s,UINT32_C(0x4afa5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4afb0);return;} }
case UINT32_C(0x4afa7): { /* mov dword ptr [ebp + 0x14], 0 */ tick(s,UINT32_C(0x4afa7),7); wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),UINT32_C(0x0),32); }
case UINT32_C(0x4afae): { /* jmp 0x4afb3 */ tick(s,UINT32_C(0x4afae),2); s->ip=UINT32_C(0x4afb3);return; }
case UINT32_C(0x4afb0): { /* mov byte ptr [ebx], 0 */ tick(s,UINT32_C(0x4afb0),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x4afb3): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4afb3),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4afb6): { /* or dword ptr [edi + 0xc], eax */ tick(s,UINT32_C(0x4afb6),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32),b=s->r[0],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),v,32); }
case UINT32_C(0x4afb9): { /* mov eax, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4afb9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4afbc): { /* leave  */ tick(s,UINT32_C(0x4afbc),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4afbd): { /* pop edi */ tick(s,UINT32_C(0x4afbd),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4afbe): { /* pop esi */ tick(s,UINT32_C(0x4afbe),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4afbf): { /* pop ebx */ tick(s,UINT32_C(0x4afbf),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4afc0): { /* ret  */ tick(s,UINT32_C(0x4afc0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4afc1): { /* push ebx */ tick(s,UINT32_C(0x4afc1),1); push(s,s->r[3],32); }
case UINT32_C(0x4afc2): { /* push ebp */ tick(s,UINT32_C(0x4afc2),1); push(s,s->r[5],32); }
case UINT32_C(0x4afc3): { /* mov ebp, esp */ tick(s,UINT32_C(0x4afc3),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4afc5): { /* mov eax, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4afc5),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4afc8): { /* mov ebx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4afc8),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4afcb): { /* movzx edx, byte ptr [eax] */ tick(s,UINT32_C(0x4afcb),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)); }
case UINT32_C(0x4afce): { /* cmp edx, ebx */ tick(s,UINT32_C(0x4afce),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x4afd0): { /* je 0x4afdc */ tick(s,UINT32_C(0x4afd0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4afdc);return;} }
case UINT32_C(0x4afd2): { /* mov edx, eax */ tick(s,UINT32_C(0x4afd2),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4afd4): { /* inc eax */ tick(s,UINT32_C(0x4afd4),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4afd5): { /* cmp byte ptr [edx], 0 */ tick(s,UINT32_C(0x4afd5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4afd8): { /* jne 0x4afcb */ tick(s,UINT32_C(0x4afd8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4afcb);return;} }
case UINT32_C(0x4afda): { /* xor eax, eax */ tick(s,UINT32_C(0x4afda),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4afdc): { /* pop ebp */ tick(s,UINT32_C(0x4afdc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4afdd): { /* pop ebx */ tick(s,UINT32_C(0x4afdd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4afde): { /* ret  */ tick(s,UINT32_C(0x4afde),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4afdf): { /* push esi */ tick(s,UINT32_C(0x4afdf),1); push(s,s->r[6],32); }
case UINT32_C(0x4afe0): { /* push edi */ tick(s,UINT32_C(0x4afe0),1); push(s,s->r[7],32); }
case UINT32_C(0x4afe1): { /* push ebp */ tick(s,UINT32_C(0x4afe1),1); push(s,s->r[5],32); }
case UINT32_C(0x4afe2): { /* mov ebp, esp */ tick(s,UINT32_C(0x4afe2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4afe4): { /* mov edi, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4afe4),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4afe7): { /* mov esi, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4afe7),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4afea): { /* push es */ tick(s,UINT32_C(0x4afea),1); push(s,s->seg[0],32); }
case UINT32_C(0x4afeb): { /* mov eax, ds */ tick(s,UINT32_C(0x4afeb),2); s->r[0]=(s->seg[3]); }
case UINT32_C(0x4afed): { /* mov es, eax */ tick(s,UINT32_C(0x4afed),2); s->seg[0]=(uint16_t)(s->r[0]); }
case UINT32_C(0x4afef): { /* push edi */ tick(s,UINT32_C(0x4afef),1); push(s,s->r[7],32); }
case UINT32_C(0x4aff0): { /* sub ecx, ecx */ tick(s,UINT32_C(0x4aff0),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4aff2): { /* dec ecx */ tick(s,UINT32_C(0x4aff2),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x4aff3): { /* xor eax, eax */ tick(s,UINT32_C(0x4aff3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4aff5): { /* repne scasb al, byte ptr es:[edi] */ tick(s,UINT32_C(0x4aff5),2); stringop(s,4,8,2,3,32); }
case UINT32_C(0x4aff7): { /* dec edi */ tick(s,UINT32_C(0x4aff7),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x4aff8): { /* lodsw ax, word ptr [esi] */ tick(s,UINT32_C(0x4aff8),2); stringop(s,2,16,0,3,32); }
case UINT32_C(0x4affa): { /* test al, al */ tick(s,UINT32_C(0x4affa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4affc): { /* je 0x4b011 */ tick(s,UINT32_C(0x4affc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b011);return;} }
case UINT32_C(0x4affe): { /* stosw word ptr es:[edi], ax */ tick(s,UINT32_C(0x4affe),2); stringop(s,1,16,0,3,32); }
s->ip=UINT32_C(0x4b000);return;
default: fail(s,"untranslated instruction address"); }}
