static void page_2f(CPU *s) { switch(s->ip) {
case UINT32_C(0x2f002): { /* mov ax, word ptr [eax + 0x6a01c] */ tick(s,UINT32_C(0x2f002),7); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a01c) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f009): { /* xor ch, ch */ tick(s,UINT32_C(0x2f009),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f00b): { /* or eax, ecx */ tick(s,UINT32_C(0x2f00b),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2f00d): { /* mov word ptr [ebp - 0xc], ax */ tick(s,UINT32_C(0x2f00d),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f011): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2f011),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2f016): { /* mov ecx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2f016),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2f01c): { /* add dword ptr [ecx + eax*4], 2 */ tick(s,UINT32_C(0x2f01c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 4u))),v,32); }
case UINT32_C(0x2f020): { /* lea eax, [ebx + 2] */ tick(s,UINT32_C(0x2f020),3); s->r[0]=((UINT32_C(0x2) + s->r[3])); }
case UINT32_C(0x2f023): { /* mov dword ptr [0x69e1c], ebx */ tick(s,UINT32_C(0x2f023),6); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[3],32); }
case UINT32_C(0x2f029): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2f029),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f02c): { /* jb 0x2f033 */ tick(s,UINT32_C(0x2f02c),2); if((s->flags&CF)){s->ip=UINT32_C(0x2f033);return;} }
case UINT32_C(0x2f02e): { /* call 0x28968 */ tick(s,UINT32_C(0x2f02e),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2f033),32);s->ip=target;return; }
case UINT32_C(0x2f033): { /* mov ebx, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2f033),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2f039): { /* xor eax, eax */ tick(s,UINT32_C(0x2f039),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2f03b): { /* inc ebx */ tick(s,UINT32_C(0x2f03b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2f03c): { /* mov ax, word ptr [ebp - 0xc] */ tick(s,UINT32_C(0x2f03c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f040): { /* inc ebx */ tick(s,UINT32_C(0x2f040),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2f041): { /* sar eax, 8 */ tick(s,UINT32_C(0x2f041),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2f044): { /* mov byte ptr [ebx + 0x6bbd2], al */ tick(s,UINT32_C(0x2f044),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd2) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f04a): { /* mov al, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x2f04a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f04d): { /* mov ch, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x2f04d),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f050): { /* mov byte ptr [ebx + 0x6bbd3], al */ tick(s,UINT32_C(0x2f050),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f056): { /* test ch, ch */ tick(s,UINT32_C(0x2f056),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2f058): { /* je 0x2f09a */ tick(s,UINT32_C(0x2f058),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2f09a);return;} }
case UINT32_C(0x2f05a): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2f05a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2f05f): { /* mov ecx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2f05f),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2f065): { /* add dword ptr [ecx + eax*4], 2 */ tick(s,UINT32_C(0x2f065),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 4u))),v,32); }
case UINT32_C(0x2f069): { /* lea eax, [ebx + 2] */ tick(s,UINT32_C(0x2f069),3); s->r[0]=((UINT32_C(0x2) + s->r[3])); }
case UINT32_C(0x2f06c): { /* mov dword ptr [0x69e1c], ebx */ tick(s,UINT32_C(0x2f06c),6); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[3],32); }
case UINT32_C(0x2f072): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2f072),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f075): { /* jb 0x2f07c */ tick(s,UINT32_C(0x2f075),2); if((s->flags&CF)){s->ip=UINT32_C(0x2f07c);return;} }
case UINT32_C(0x2f077): { /* call 0x28968 */ tick(s,UINT32_C(0x2f077),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2f07c),32);s->ip=target;return; }
case UINT32_C(0x2f07c): { /* mov ebx, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2f07c),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2f082): { /* mov eax, edx */ tick(s,UINT32_C(0x2f082),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2f084): { /* inc ebx */ tick(s,UINT32_C(0x2f084),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2f085): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x2f085),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x2f088): { /* mov byte ptr [ebx + 0x6bbd3], al */ tick(s,UINT32_C(0x2f088),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f08e): { /* mov eax, edx */ tick(s,UINT32_C(0x2f08e),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2f090): { /* inc ebx */ tick(s,UINT32_C(0x2f090),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2f091): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x2f091),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x2f094): { /* mov byte ptr [ebx + 0x6bbd3], al */ tick(s,UINT32_C(0x2f094),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f09a): { /* mov ecx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2f09a),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2f0a0): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2f0a0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2f0a5): { /* add dword ptr [eax + ecx*4], 2 */ tick(s,UINT32_C(0x2f0a5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[1] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[1] * 4u))),v,32); }
case UINT32_C(0x2f0a9): { /* lea eax, [ebx + 2] */ tick(s,UINT32_C(0x2f0a9),3); s->r[0]=((UINT32_C(0x2) + s->r[3])); }
case UINT32_C(0x2f0ac): { /* mov dword ptr [0x69e1c], ebx */ tick(s,UINT32_C(0x2f0ac),6); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[3],32); }
case UINT32_C(0x2f0b2): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2f0b2),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f0b5): { /* jb 0x2f0bc */ tick(s,UINT32_C(0x2f0b5),2); if((s->flags&CF)){s->ip=UINT32_C(0x2f0bc);return;} }
case UINT32_C(0x2f0b7): { /* call 0x28968 */ tick(s,UINT32_C(0x2f0b7),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2f0bc),32);s->ip=target;return; }
case UINT32_C(0x2f0bc): { /* mov ebx, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2f0bc),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2f0c2): { /* inc ebx */ tick(s,UINT32_C(0x2f0c2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2f0c3): { /* mov eax, edx */ tick(s,UINT32_C(0x2f0c3),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2f0c5): { /* inc ebx */ tick(s,UINT32_C(0x2f0c5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2f0c6): { /* sar eax, 8 */ tick(s,UINT32_C(0x2f0c6),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2f0c9): { /* mov byte ptr [ebx + 0x6bbd2], al */ tick(s,UINT32_C(0x2f0c9),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd2) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f0cf): { /* mov dword ptr [0x69e1c], ebx */ tick(s,UINT32_C(0x2f0cf),6); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[3],32); }
case UINT32_C(0x2f0d5): { /* mov byte ptr [ebx + 0x6bbd3], dl */ tick(s,UINT32_C(0x2f0d5),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[3])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f0db): { /* mov esp, ebp */ tick(s,UINT32_C(0x2f0db),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2f0dd): { /* pop ebp */ tick(s,UINT32_C(0x2f0dd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2f0de): { /* pop edx */ tick(s,UINT32_C(0x2f0de),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2f0df): { /* pop ecx */ tick(s,UINT32_C(0x2f0df),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2f0e0): { /* pop ebx */ tick(s,UINT32_C(0x2f0e0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2f0e1): { /* ret  */ tick(s,UINT32_C(0x2f0e1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f0e4): { /* push ebx */ tick(s,UINT32_C(0x2f0e4),1); push(s,s->r[3],32); }
case UINT32_C(0x2f0e5): { /* push ecx */ tick(s,UINT32_C(0x2f0e5),1); push(s,s->r[1],32); }
case UINT32_C(0x2f0e6): { /* push edx */ tick(s,UINT32_C(0x2f0e6),1); push(s,s->r[2],32); }
case UINT32_C(0x2f0e7): { /* push esi */ tick(s,UINT32_C(0x2f0e7),1); push(s,s->r[6],32); }
case UINT32_C(0x2f0e8): { /* push edi */ tick(s,UINT32_C(0x2f0e8),1); push(s,s->r[7],32); }
case UINT32_C(0x2f0e9): { /* push ebp */ tick(s,UINT32_C(0x2f0e9),1); push(s,s->r[5],32); }
case UINT32_C(0x2f0ea): { /* mov ebp, esp */ tick(s,UINT32_C(0x2f0ea),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2f0ec): { /* sub esp, 0x48 */ tick(s,UINT32_C(0x2f0ec),3); uint32_t a=s->r[4],b=UINT32_C(0x48),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f0ef): { /* mov esi, eax */ tick(s,UINT32_C(0x2f0ef),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2f0f1): { /* mov ebx, 2 */ tick(s,UINT32_C(0x2f0f1),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x2f0f6): { /* mov edx, esi */ tick(s,UINT32_C(0x2f0f6),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x2f0f8): { /* movzx edi, byte ptr [eax + 9] */ tick(s,UINT32_C(0x2f0f8),4); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)); }
case UINT32_C(0x2f0fc): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x2f0fc),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x2f0ff): { /* call 0x2d024 */ tick(s,UINT32_C(0x2f0ff),5); uint32_t target=UINT32_C(0x2d024);push(s,UINT32_C(0x2f104),32);s->ip=target;return; }
case UINT32_C(0x2f104): { /* lea eax, [ebp - 0x48] */ tick(s,UINT32_C(0x2f104),3); s->r[0]=((UINT32_C(0xffffffb8) + s->r[5])); }
case UINT32_C(0x2f107): { /* mov ebx, 1 */ tick(s,UINT32_C(0x2f107),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x2f10c): { /* mov edx, esi */ tick(s,UINT32_C(0x2f10c),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x2f10e): { /* call 0x2d024 */ tick(s,UINT32_C(0x2f10e),5); uint32_t target=UINT32_C(0x2d024);push(s,UINT32_C(0x2f113),32);s->ip=target;return; }
case UINT32_C(0x2f113): { /* cmp byte ptr [ebp - 0x48], 7 */ tick(s,UINT32_C(0x2f113),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffb8) + s->r[5])),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f117): { /* jne 0x2f12a */ tick(s,UINT32_C(0x2f117),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2f12a);return;} }
case UINT32_C(0x2f119): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2f119),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2f11e): { /* mov edx, 0xc51 */ tick(s,UINT32_C(0x2f11e),5); s->r[2]=(UINT32_C(0xc51)); }
case UINT32_C(0x2f123): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2f123),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2f128),32);s->ip=target;return; }
case UINT32_C(0x2f128): { /* test eax, eax */ tick(s,UINT32_C(0x2f128),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2f12a): { /* mov al, byte ptr [esi + 0xb] */ tick(s,UINT32_C(0x2f12a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f12d): { /* and al, 0xf0 */ tick(s,UINT32_C(0x2f12d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f12f): { /* cmp al, 0x10 */ tick(s,UINT32_C(0x2f12f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f131): { /* jb 0x2f141 */ tick(s,UINT32_C(0x2f131),2); if((s->flags&CF)){s->ip=UINT32_C(0x2f141);return;} }
case UINT32_C(0x2f133): { /* jbe 0x2f14e */ tick(s,UINT32_C(0x2f133),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2f14e);return;} }
case UINT32_C(0x2f135): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x2f135),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f137): { /* jb 0x2f15c */ tick(s,UINT32_C(0x2f137),2); if((s->flags&CF)){s->ip=UINT32_C(0x2f15c);return;} }
case UINT32_C(0x2f139): { /* jbe 0x2f155 */ tick(s,UINT32_C(0x2f139),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2f155);return;} }
case UINT32_C(0x2f13b): { /* cmp al, 0x80 */ tick(s,UINT32_C(0x2f13b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f13d): { /* je 0x2f147 */ tick(s,UINT32_C(0x2f13d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2f147);return;} }
case UINT32_C(0x2f13f): { /* jmp 0x2f15c */ tick(s,UINT32_C(0x2f13f),2); s->ip=UINT32_C(0x2f15c);return; }
case UINT32_C(0x2f141): { /* test al, al */ tick(s,UINT32_C(0x2f141),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2f143): { /* je 0x2f155 */ tick(s,UINT32_C(0x2f143),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2f155);return;} }
case UINT32_C(0x2f145): { /* jmp 0x2f15c */ tick(s,UINT32_C(0x2f145),2); s->ip=UINT32_C(0x2f15c);return; }
case UINT32_C(0x2f147): { /* mov ecx, 0x3000 */ tick(s,UINT32_C(0x2f147),5); s->r[1]=(UINT32_C(0x3000)); }
case UINT32_C(0x2f14c): { /* jmp 0x2f16d */ tick(s,UINT32_C(0x2f14c),2); s->ip=UINT32_C(0x2f16d);return; }
case UINT32_C(0x2f14e): { /* mov ecx, 0x1000 */ tick(s,UINT32_C(0x2f14e),5); s->r[1]=(UINT32_C(0x1000)); }
case UINT32_C(0x2f153): { /* jmp 0x2f16d */ tick(s,UINT32_C(0x2f153),2); s->ip=UINT32_C(0x2f16d);return; }
case UINT32_C(0x2f155): { /* mov ecx, 0x2000 */ tick(s,UINT32_C(0x2f155),5); s->r[1]=(UINT32_C(0x2000)); }
case UINT32_C(0x2f15a): { /* jmp 0x2f16d */ tick(s,UINT32_C(0x2f15a),2); s->ip=UINT32_C(0x2f16d);return; }
case UINT32_C(0x2f15c): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2f15c),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2f161): { /* mov edx, 0xc62 */ tick(s,UINT32_C(0x2f161),5); s->r[2]=(UINT32_C(0xc62)); }
case UINT32_C(0x2f166): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2f166),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2f16b),32);s->ip=target;return; }
case UINT32_C(0x2f16b): { /* test eax, eax */ tick(s,UINT32_C(0x2f16b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2f16d): { /* cmp byte ptr [ebp - 0x24], 7 */ tick(s,UINT32_C(0x2f16d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f171): { /* jne 0x2f22b */ tick(s,UINT32_C(0x2f171),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2f22b);return;} }
case UINT32_C(0x2f177): { /* cmp word ptr [ebp - 0x18], 0 */ tick(s,UINT32_C(0x2f177),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f17c): { /* jne 0x2f22b */ tick(s,UINT32_C(0x2f17c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2f22b);return;} }
case UINT32_C(0x2f182): { /* cmp byte ptr [ebp - 0x48], 1 */ tick(s,UINT32_C(0x2f182),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffb8) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f186): { /* jne 0x2f22b */ tick(s,UINT32_C(0x2f186),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2f22b);return;} }
case UINT32_C(0x2f18c): { /* mov bl, byte ptr [ebp - 0x38] */ tick(s,UINT32_C(0x2f18c),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f18f): { /* cmp bl, 9 */ tick(s,UINT32_C(0x2f18f),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f192): { /* jb 0x2f22b */ tick(s,UINT32_C(0x2f192),6); if((s->flags&CF)){s->ip=UINT32_C(0x2f22b);return;} }
case UINT32_C(0x2f198): { /* cmp bl, 0x10 */ tick(s,UINT32_C(0x2f198),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f19b): { /* ja 0x2f22b */ tick(s,UINT32_C(0x2f19b),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2f22b);return;} }
case UINT32_C(0x2f1a1): { /* mov edx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2f1a1),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x2f1a4): { /* cmp edx, -0x80 */ tick(s,UINT32_C(0x2f1a4),3); uint32_t a=s->r[2],b=UINT32_C(0xffffff80),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f1a7): { /* jl 0x2f22b */ tick(s,UINT32_C(0x2f1a7),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2f22b);return;} }
case UINT32_C(0x2f1ad): { /* cmp edx, 0x7f */ tick(s,UINT32_C(0x2f1ad),3); uint32_t a=s->r[2],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f1b0): { /* jg 0x2f22b */ tick(s,UINT32_C(0x2f1b0),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2f22b);return;} }
case UINT32_C(0x2f1b2): { /* mov eax, edi */ tick(s,UINT32_C(0x2f1b2),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x2f1b4): { /* xor eax, edi */ tick(s,UINT32_C(0x2f1b4),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2f1b6): { /* lea esi, [edi*4] */ tick(s,UINT32_C(0x2f1b6),7); s->r[6]=((UINT32_C(0x0) + (s->r[7] * 4u))); }
case UINT32_C(0x2f1bd): { /* mov al, bl */ tick(s,UINT32_C(0x2f1bd),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1bf): { /* sub esi, edi */ tick(s,UINT32_C(0x2f1bf),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2f1c1): { /* mov al, byte ptr [eax + 0x69f46] */ tick(s,UINT32_C(0x2f1c1),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f46) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f1c7): { /* mov ecx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2f1c7),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x2f1ca): { /* xor ah, ah */ tick(s,UINT32_C(0x2f1ca),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f1cc): { /* mov bx, word ptr [esi*2 + 0x6a01e] */ tick(s,UINT32_C(0x2f1cc),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a01e) + (s->r[6] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f1d4): { /* shl eax, 9 */ tick(s,UINT32_C(0x2f1d4),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x9),32);s->r[0]=(v); }
case UINT32_C(0x2f1d7): { /* xor ch, ch */ tick(s,UINT32_C(0x2f1d7),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f1d9): { /* or eax, ebx */ tick(s,UINT32_C(0x2f1d9),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2f1db): { /* mov esi, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2f1db),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2f1e1): { /* or ecx, eax */ tick(s,UINT32_C(0x2f1e1),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2f1e3): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2f1e3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2f1e8): { /* add dword ptr [esi + eax*4], 2 */ tick(s,UINT32_C(0x2f1e8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 4u))),v,32); }
case UINT32_C(0x2f1ec): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2f1ec),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2f1f1): { /* add eax, 2 */ tick(s,UINT32_C(0x2f1f1),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2f1f4): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2f1f4),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f1f7): { /* jb 0x2f1fe */ tick(s,UINT32_C(0x2f1f7),2); if((s->flags&CF)){s->ip=UINT32_C(0x2f1fe);return;} }
case UINT32_C(0x2f1f9): { /* call 0x28968 */ tick(s,UINT32_C(0x2f1f9),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2f1fe),32);s->ip=target;return; }
case UINT32_C(0x2f1fe): { /* mov esi, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2f1fe),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2f204): { /* xor eax, eax */ tick(s,UINT32_C(0x2f204),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2f206): { /* inc esi */ tick(s,UINT32_C(0x2f206),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2f207): { /* mov ax, cx */ tick(s,UINT32_C(0x2f207),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f20a): { /* mov dword ptr [0x69e1c], esi */ tick(s,UINT32_C(0x2f20a),6); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[6],32); }
case UINT32_C(0x2f210): { /* inc esi */ tick(s,UINT32_C(0x2f210),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2f211): { /* sar eax, 8 */ tick(s,UINT32_C(0x2f211),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2f214): { /* mov byte ptr [esi + 0x6bbd2], al */ tick(s,UINT32_C(0x2f214),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd2) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f21a): { /* mov dword ptr [0x69e1c], esi */ tick(s,UINT32_C(0x2f21a),6); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[6],32); }
case UINT32_C(0x2f220): { /* mov byte ptr [esi + 0x6bbd3], cl */ tick(s,UINT32_C(0x2f220),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[6])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f226): { /* jmp 0x2f2b4 */ tick(s,UINT32_C(0x2f226),5); s->ip=UINT32_C(0x2f2b4);return; }
case UINT32_C(0x2f22b): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x2f22b),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x2f22e): { /* call 0x2ce68 */ tick(s,UINT32_C(0x2f22e),5); uint32_t target=UINT32_C(0x2ce68);push(s,UINT32_C(0x2f233),32);s->ip=target;return; }
case UINT32_C(0x2f233): { /* or ecx, eax */ tick(s,UINT32_C(0x2f233),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2f235): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x2f235),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x2f238): { /* call 0x2cd34 */ tick(s,UINT32_C(0x2f238),5); uint32_t target=UINT32_C(0x2cd34);push(s,UINT32_C(0x2f23d),32);s->ip=target;return; }
case UINT32_C(0x2f23d): { /* shl eax, 3 */ tick(s,UINT32_C(0x2f23d),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x2f240): { /* or ecx, eax */ tick(s,UINT32_C(0x2f240),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2f242): { /* lea eax, [ebp - 0x48] */ tick(s,UINT32_C(0x2f242),3); s->r[0]=((UINT32_C(0xffffffb8) + s->r[5])); }
case UINT32_C(0x2f245): { /* call 0x2ce68 */ tick(s,UINT32_C(0x2f245),5); uint32_t target=UINT32_C(0x2ce68);push(s,UINT32_C(0x2f24a),32);s->ip=target;return; }
case UINT32_C(0x2f24a): { /* shl eax, 9 */ tick(s,UINT32_C(0x2f24a),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x9),32);s->r[0]=(v); }
case UINT32_C(0x2f24d): { /* or ecx, eax */ tick(s,UINT32_C(0x2f24d),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2f24f): { /* lea eax, [ebp - 0x48] */ tick(s,UINT32_C(0x2f24f),3); s->r[0]=((UINT32_C(0xffffffb8) + s->r[5])); }
case UINT32_C(0x2f252): { /* call 0x2cd34 */ tick(s,UINT32_C(0x2f252),5); uint32_t target=UINT32_C(0x2cd34);push(s,UINT32_C(0x2f257),32);s->ip=target;return; }
case UINT32_C(0x2f257): { /* shl eax, 6 */ tick(s,UINT32_C(0x2f257),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x6),32);s->r[0]=(v); }
case UINT32_C(0x2f25a): { /* mov esi, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2f25a),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2f260): { /* or ecx, eax */ tick(s,UINT32_C(0x2f260),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2f262): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2f262),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2f267): { /* add dword ptr [eax + esi*4], 2 */ tick(s,UINT32_C(0x2f267),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[6] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[6] * 4u))),v,32); }
case UINT32_C(0x2f26b): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2f26b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2f270): { /* add eax, 2 */ tick(s,UINT32_C(0x2f270),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2f273): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2f273),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f276): { /* jb 0x2f27d */ tick(s,UINT32_C(0x2f276),2); if((s->flags&CF)){s->ip=UINT32_C(0x2f27d);return;} }
case UINT32_C(0x2f278): { /* call 0x28968 */ tick(s,UINT32_C(0x2f278),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2f27d),32);s->ip=target;return; }
case UINT32_C(0x2f27d): { /* xor eax, eax */ tick(s,UINT32_C(0x2f27d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2f27f): { /* mov ax, cx */ tick(s,UINT32_C(0x2f27f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f282): { /* sar eax, 8 */ tick(s,UINT32_C(0x2f282),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2f285): { /* mov ch, al */ tick(s,UINT32_C(0x2f285),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f287): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2f287),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2f28c): { /* inc eax */ tick(s,UINT32_C(0x2f28c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2f28d): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2f28d),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2f292): { /* inc eax */ tick(s,UINT32_C(0x2f292),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2f293): { /* mov byte ptr [eax + 0x6bbd2], ch */ tick(s,UINT32_C(0x2f293),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd2) + s->r[0])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f299): { /* mov byte ptr [eax + 0x6bbd3], cl */ tick(s,UINT32_C(0x2f299),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f29f): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2f29f),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2f2a4): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x2f2a4),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x2f2a7): { /* call 0x2c5dc */ tick(s,UINT32_C(0x2f2a7),5); uint32_t target=UINT32_C(0x2c5dc);push(s,UINT32_C(0x2f2ac),32);s->ip=target;return; }
case UINT32_C(0x2f2ac): { /* lea eax, [ebp - 0x48] */ tick(s,UINT32_C(0x2f2ac),3); s->r[0]=((UINT32_C(0xffffffb8) + s->r[5])); }
case UINT32_C(0x2f2af): { /* call 0x2c5dc */ tick(s,UINT32_C(0x2f2af),5); uint32_t target=UINT32_C(0x2c5dc);push(s,UINT32_C(0x2f2b4),32);s->ip=target;return; }
case UINT32_C(0x2f2b4): { /* mov esp, ebp */ tick(s,UINT32_C(0x2f2b4),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2f2b6): { /* pop ebp */ tick(s,UINT32_C(0x2f2b6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2f2b7): { /* pop edi */ tick(s,UINT32_C(0x2f2b7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2f2b8): { /* pop esi */ tick(s,UINT32_C(0x2f2b8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2f2b9): { /* pop edx */ tick(s,UINT32_C(0x2f2b9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2f2ba): { /* pop ecx */ tick(s,UINT32_C(0x2f2ba),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2f2bb): { /* pop ebx */ tick(s,UINT32_C(0x2f2bb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2f2bc): { /* ret  */ tick(s,UINT32_C(0x2f2bc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f2c0): { /* push ebx */ tick(s,UINT32_C(0x2f2c0),1); push(s,s->r[3],32); }
case UINT32_C(0x2f2c1): { /* push ecx */ tick(s,UINT32_C(0x2f2c1),1); push(s,s->r[1],32); }
case UINT32_C(0x2f2c2): { /* push edx */ tick(s,UINT32_C(0x2f2c2),1); push(s,s->r[2],32); }
case UINT32_C(0x2f2c3): { /* push esi */ tick(s,UINT32_C(0x2f2c3),1); push(s,s->r[6],32); }
case UINT32_C(0x2f2c4): { /* push edi */ tick(s,UINT32_C(0x2f2c4),1); push(s,s->r[7],32); }
case UINT32_C(0x2f2c5): { /* push ebp */ tick(s,UINT32_C(0x2f2c5),1); push(s,s->r[5],32); }
case UINT32_C(0x2f2c6): { /* mov ebp, esp */ tick(s,UINT32_C(0x2f2c6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2f2c8): { /* sub esp, 0x28 */ tick(s,UINT32_C(0x2f2c8),3); uint32_t a=s->r[4],b=UINT32_C(0x28),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f2cb): { /* mov ecx, eax */ tick(s,UINT32_C(0x2f2cb),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x2f2cd): { /* movzx esi, byte ptr [eax + 9] */ tick(s,UINT32_C(0x2f2cd),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)); }
case UINT32_C(0x2f2d1): { /* cmp esi, 0x47 */ tick(s,UINT32_C(0x2f2d1),3); uint32_t a=s->r[6],b=UINT32_C(0x47),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f2d4): { /* je 0x2f2ec */ tick(s,UINT32_C(0x2f2d4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2f2ec);return;} }
case UINT32_C(0x2f2d6): { /* cmp esi, 0x48 */ tick(s,UINT32_C(0x2f2d6),3); uint32_t a=s->r[6],b=UINT32_C(0x48),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f2d9): { /* je 0x2f2ec */ tick(s,UINT32_C(0x2f2d9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2f2ec);return;} }
case UINT32_C(0x2f2db): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2f2db),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2f2e0): { /* mov edx, 0xca4 */ tick(s,UINT32_C(0x2f2e0),5); s->r[2]=(UINT32_C(0xca4)); }
case UINT32_C(0x2f2e5): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2f2e5),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2f2ea),32);s->ip=target;return; }
case UINT32_C(0x2f2ea): { /* test eax, eax */ tick(s,UINT32_C(0x2f2ea),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2f2ec): { /* lea eax, [esi*4] */ tick(s,UINT32_C(0x2f2ec),7); s->r[0]=((UINT32_C(0x0) + (s->r[6] * 4u))); }
case UINT32_C(0x2f2f3): { /* sub eax, esi */ tick(s,UINT32_C(0x2f2f3),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2f2f5): { /* mov ax, word ptr [eax*2 + 0x6a01c] */ tick(s,UINT32_C(0x2f2f5),8); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a01c) + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2fd): { /* mov edx, esi */ tick(s,UINT32_C(0x2f2fd),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x2f2ff): { /* mov word ptr [ebp - 4], ax */ tick(s,UINT32_C(0x2f2ff),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f303): { /* mov ah, byte ptr [ebp - 0x16] */ tick(s,UINT32_C(0x2f303),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffea) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f306): { /* xor edx, esi */ tick(s,UINT32_C(0x2f306),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2f308): { /* and ah, 0 */ tick(s,UINT32_C(0x2f308),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f30b): { /* mov word ptr [ebp - 0x1c], dx */ tick(s,UINT32_C(0x2f30b),4); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f30f): { /* mov byte ptr [ebp - 0x16], ah */ tick(s,UINT32_C(0x2f30f),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffea) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f312): { /* mov eax, dword ptr [ecx + 0x1c] */ tick(s,UINT32_C(0x2f312),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[1])),32)); }
case UINT32_C(0x2f315): { /* mov dword ptr [ebp - 0x20], eax */ tick(s,UINT32_C(0x2f315),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2f318): { /* test eax, eax */ tick(s,UINT32_C(0x2f318),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2f31a): { /* jne 0x2f323 */ tick(s,UINT32_C(0x2f31a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2f323);return;} }
case UINT32_C(0x2f31c): { /* mov eax, 0x41 */ tick(s,UINT32_C(0x2f31c),5); s->r[0]=(UINT32_C(0x41)); }
case UINT32_C(0x2f321): { /* jmp 0x2f33a */ tick(s,UINT32_C(0x2f321),2); s->ip=UINT32_C(0x2f33a);return; }
case UINT32_C(0x2f323): { /* cmp eax, 0xffff8000 */ tick(s,UINT32_C(0x2f323),5); uint32_t a=s->r[0],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f328): { /* jl 0x2f335 */ tick(s,UINT32_C(0x2f328),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2f335);return;} }
case UINT32_C(0x2f32a): { /* cmp eax, 0x7fff */ tick(s,UINT32_C(0x2f32a),5); uint32_t a=s->r[0],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f32f): { /* jg 0x2f335 */ tick(s,UINT32_C(0x2f32f),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2f335);return;} }
case UINT32_C(0x2f331): { /* xor eax, eax */ tick(s,UINT32_C(0x2f331),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2f333): { /* jmp 0x2f33a */ tick(s,UINT32_C(0x2f333),2); s->ip=UINT32_C(0x2f33a);return; }
case UINT32_C(0x2f335): { /* mov eax, 0x20 */ tick(s,UINT32_C(0x2f335),5); s->r[0]=(UINT32_C(0x20)); }
case UINT32_C(0x2f33a): { /* mov byte ptr [ebp - 0x1a], al */ tick(s,UINT32_C(0x2f33a),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f33d): { /* cmp esi, 0x47 */ tick(s,UINT32_C(0x2f33d),3); uint32_t a=s->r[6],b=UINT32_C(0x47),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f340): { /* jb 0x2f3d1 */ tick(s,UINT32_C(0x2f340),6); if((s->flags&CF)){s->ip=UINT32_C(0x2f3d1);return;} }
case UINT32_C(0x2f346): { /* jbe 0x2f352 */ tick(s,UINT32_C(0x2f346),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2f352);return;} }
case UINT32_C(0x2f348): { /* cmp esi, 0x48 */ tick(s,UINT32_C(0x2f348),3); uint32_t a=s->r[6],b=UINT32_C(0x48),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f34b): { /* je 0x2f388 */ tick(s,UINT32_C(0x2f34b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2f388);return;} }
case UINT32_C(0x2f34d): { /* jmp 0x2f3d1 */ tick(s,UINT32_C(0x2f34d),5); s->ip=UINT32_C(0x2f3d1);return; }
case UINT32_C(0x2f352): { /* mov al, byte ptr [ecx + 0xe] */ tick(s,UINT32_C(0x2f352),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f355): { /* and al, 0x1f */ tick(s,UINT32_C(0x2f355),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f357): { /* mov byte ptr [ebp - 0x18], al */ tick(s,UINT32_C(0x2f357),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f35a): { /* mov al, byte ptr [ecx + 0xb] */ tick(s,UINT32_C(0x2f35a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f35d): { /* and al, 0xf */ tick(s,UINT32_C(0x2f35d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f35f): { /* cmp al, 0xf */ tick(s,UINT32_C(0x2f35f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f361): { /* jne 0x2f36f */ tick(s,UINT32_C(0x2f361),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2f36f);return;} }
case UINT32_C(0x2f363): { /* cmp dword ptr [ebp - 0x20], 0 */ tick(s,UINT32_C(0x2f363),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f367): { /* je 0x2f36f */ tick(s,UINT32_C(0x2f367),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2f36f);return;} }
case UINT32_C(0x2f369): { /* mov byte ptr [ebp - 0x28], 2 */ tick(s,UINT32_C(0x2f369),4); wr(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),UINT32_C(0x2),8); }
case UINT32_C(0x2f36d): { /* jmp 0x2f373 */ tick(s,UINT32_C(0x2f36d),2); s->ip=UINT32_C(0x2f373);return; }
case UINT32_C(0x2f36f): { /* mov byte ptr [ebp - 0x28], 3 */ tick(s,UINT32_C(0x2f36f),4); wr(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),UINT32_C(0x3),8); }
case UINT32_C(0x2f373): { /* mov eax, dword ptr [ecx + 0x14] */ tick(s,UINT32_C(0x2f373),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),32)); }
case UINT32_C(0x2f376): { /* mov ebx, dword ptr [ecx + 0x14] */ tick(s,UINT32_C(0x2f376),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),32)); }
case UINT32_C(0x2f379): { /* and eax, 0xff */ tick(s,UINT32_C(0x2f379),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2f37e): { /* sar ebx, 8 */ tick(s,UINT32_C(0x2f37e),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x8),32);s->r[3]=(v); }
case UINT32_C(0x2f381): { /* shl eax, 8 */ tick(s,UINT32_C(0x2f381),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2f384): { /* or ebx, eax */ tick(s,UINT32_C(0x2f384),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2f386): { /* jmp 0x2f3e2 */ tick(s,UINT32_C(0x2f386),2); s->ip=UINT32_C(0x2f3e2);return; }
case UINT32_C(0x2f388): { /* mov bl, 4 */ tick(s,UINT32_C(0x2f388),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f38a): { /* mov bh, 8 */ tick(s,UINT32_C(0x2f38a),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f38c): { /* mov byte ptr [ebp - 0x28], bl */ tick(s,UINT32_C(0x2f38c),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f38f): { /* mov byte ptr [ebp - 0x18], bh */ tick(s,UINT32_C(0x2f38f),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f392): { /* mov eax, 8 */ tick(s,UINT32_C(0x2f392),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x2f397): { /* mov esi, dword ptr [ecx + 0x14] */ tick(s,UINT32_C(0x2f397),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),32)); }
case UINT32_C(0x2f39a): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2f39a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2f39c): { /* sar esi, 8 */ tick(s,UINT32_C(0x2f39c),3); uint32_t v=shift(s,2,s->r[6],UINT32_C(0x8),32);s->r[6]=(v); }
case UINT32_C(0x2f39f): { /* jmp 0x2f3ac */ tick(s,UINT32_C(0x2f39f),2); s->ip=UINT32_C(0x2f3ac);return; }
case UINT32_C(0x2f3a1): { /* mov edx, esi */ tick(s,UINT32_C(0x2f3a1),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x2f3a3): { /* add ebx, ebx */ tick(s,UINT32_C(0x2f3a3),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2f3a5): { /* and edx, 1 */ tick(s,UINT32_C(0x2f3a5),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2f3a8): { /* shr esi, 1 */ tick(s,UINT32_C(0x2f3a8),2); uint32_t v=shift(s,1,s->r[6],UINT32_C(0x1),32);s->r[6]=(v); }
case UINT32_C(0x2f3aa): { /* or ebx, edx */ tick(s,UINT32_C(0x2f3aa),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2f3ac): { /* mov edx, eax */ tick(s,UINT32_C(0x2f3ac),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2f3ae): { /* dec eax */ tick(s,UINT32_C(0x2f3ae),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2f3af): { /* test edx, edx */ tick(s,UINT32_C(0x2f3af),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x2f3b1): { /* jne 0x2f3a1 */ tick(s,UINT32_C(0x2f3b1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2f3a1);return;} }
case UINT32_C(0x2f3b3): { /* mov eax, 8 */ tick(s,UINT32_C(0x2f3b3),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x2f3b8): { /* mov ecx, dword ptr [ecx + 0x14] */ tick(s,UINT32_C(0x2f3b8),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),32)); }
case UINT32_C(0x2f3bb): { /* jmp 0x2f3c8 */ tick(s,UINT32_C(0x2f3bb),2); s->ip=UINT32_C(0x2f3c8);return; }
case UINT32_C(0x2f3bd): { /* mov edx, ecx */ tick(s,UINT32_C(0x2f3bd),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x2f3bf): { /* add ebx, ebx */ tick(s,UINT32_C(0x2f3bf),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2f3c1): { /* and edx, 1 */ tick(s,UINT32_C(0x2f3c1),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2f3c4): { /* shr ecx, 1 */ tick(s,UINT32_C(0x2f3c4),2); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x1),32);s->r[1]=(v); }
case UINT32_C(0x2f3c6): { /* or ebx, edx */ tick(s,UINT32_C(0x2f3c6),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2f3c8): { /* mov edx, eax */ tick(s,UINT32_C(0x2f3c8),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2f3ca): { /* dec eax */ tick(s,UINT32_C(0x2f3ca),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2f3cb): { /* test edx, edx */ tick(s,UINT32_C(0x2f3cb),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x2f3cd): { /* jne 0x2f3bd */ tick(s,UINT32_C(0x2f3cd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2f3bd);return;} }
case UINT32_C(0x2f3cf): { /* jmp 0x2f3e2 */ tick(s,UINT32_C(0x2f3cf),2); s->ip=UINT32_C(0x2f3e2);return; }
case UINT32_C(0x2f3d1): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2f3d1),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2f3d6): { /* mov edx, 0xcf5 */ tick(s,UINT32_C(0x2f3d6),5); s->r[2]=(UINT32_C(0xcf5)); }
case UINT32_C(0x2f3db): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2f3db),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2f3e0),32);s->ip=target;return; }
case UINT32_C(0x2f3e0): { /* test eax, eax */ tick(s,UINT32_C(0x2f3e0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2f3e2): { /* lea eax, [ebp - 0x28] */ tick(s,UINT32_C(0x2f3e2),3); s->r[0]=((UINT32_C(0xffffffd8) + s->r[5])); }
case UINT32_C(0x2f3e5): { /* mov ecx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x2f3e5),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x2f3e8): { /* call 0x2ce68 */ tick(s,UINT32_C(0x2f3e8),5); uint32_t target=UINT32_C(0x2ce68);push(s,UINT32_C(0x2f3ed),32);s->ip=target;return; }
case UINT32_C(0x2f3ed): { /* or ecx, eax */ tick(s,UINT32_C(0x2f3ed),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2f3ef): { /* lea eax, [ebp - 0x28] */ tick(s,UINT32_C(0x2f3ef),3); s->r[0]=((UINT32_C(0xffffffd8) + s->r[5])); }
case UINT32_C(0x2f3f2): { /* call 0x2cd34 */ tick(s,UINT32_C(0x2f3f2),5); uint32_t target=UINT32_C(0x2cd34);push(s,UINT32_C(0x2f3f7),32);s->ip=target;return; }
case UINT32_C(0x2f3f7): { /* mov esi, ecx */ tick(s,UINT32_C(0x2f3f7),2); s->r[6]=(s->r[1]); }
case UINT32_C(0x2f3f9): { /* shl eax, 3 */ tick(s,UINT32_C(0x2f3f9),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x2f3fc): { /* mov edx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2f3fc),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2f402): { /* or esi, eax */ tick(s,UINT32_C(0x2f402),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2f404): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2f404),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2f409): { /* mov word ptr [ebp - 4], cx */ tick(s,UINT32_C(0x2f409),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f40d): { /* add dword ptr [eax + edx*4], 2 */ tick(s,UINT32_C(0x2f40d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),v,32); }
case UINT32_C(0x2f411): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2f411),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2f416): { /* add eax, 2 */ tick(s,UINT32_C(0x2f416),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2f419): { /* mov word ptr [ebp - 4], si */ tick(s,UINT32_C(0x2f419),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f41d): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2f41d),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f420): { /* jb 0x2f427 */ tick(s,UINT32_C(0x2f420),2); if((s->flags&CF)){s->ip=UINT32_C(0x2f427);return;} }
case UINT32_C(0x2f422): { /* call 0x28968 */ tick(s,UINT32_C(0x2f422),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2f427),32);s->ip=target;return; }
case UINT32_C(0x2f427): { /* xor eax, eax */ tick(s,UINT32_C(0x2f427),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2f429): { /* mov ax, word ptr [ebp - 4] */ tick(s,UINT32_C(0x2f429),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f42d): { /* sar eax, 8 */ tick(s,UINT32_C(0x2f42d),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2f430): { /* mov dl, al */ tick(s,UINT32_C(0x2f430),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f432): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2f432),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2f437): { /* mov esi, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2f437),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2f43d): { /* mov ecx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2f43d),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2f443): { /* mov byte ptr [eax + 0x6bbd4], dl */ tick(s,UINT32_C(0x2f443),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd4) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f449): { /* inc eax */ tick(s,UINT32_C(0x2f449),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2f44a): { /* mov dl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x2f44a),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f44d): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2f44d),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2f452): { /* mov byte ptr [eax + 0x6bbd4], dl */ tick(s,UINT32_C(0x2f452),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd4) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f458): { /* lea edx, [eax + 3] */ tick(s,UINT32_C(0x2f458),3); s->r[2]=((UINT32_C(0x3) + s->r[0])); }
case UINT32_C(0x2f45b): { /* mov edi, dword ptr [ecx + esi*4] */ tick(s,UINT32_C(0x2f45b),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[6] * 4u))),32)); }
case UINT32_C(0x2f45e): { /* inc eax */ tick(s,UINT32_C(0x2f45e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2f45f): { /* add edi, 2 */ tick(s,UINT32_C(0x2f45f),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x2f462): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2f462),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2f467): { /* mov dword ptr [ecx + esi*4], edi */ tick(s,UINT32_C(0x2f467),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[6] * 4u))),s->r[7],32); }
case UINT32_C(0x2f46a): { /* cmp edx, 0x7f */ tick(s,UINT32_C(0x2f46a),3); uint32_t a=s->r[2],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f46d): { /* jb 0x2f474 */ tick(s,UINT32_C(0x2f46d),2); if((s->flags&CF)){s->ip=UINT32_C(0x2f474);return;} }
case UINT32_C(0x2f46f): { /* call 0x28968 */ tick(s,UINT32_C(0x2f46f),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2f474),32);s->ip=target;return; }
case UINT32_C(0x2f474): { /* mov eax, ebx */ tick(s,UINT32_C(0x2f474),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2f476): { /* shr eax, 8 */ tick(s,UINT32_C(0x2f476),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2f479): { /* mov dl, al */ tick(s,UINT32_C(0x2f479),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f47b): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2f47b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2f480): { /* inc eax */ tick(s,UINT32_C(0x2f480),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2f481): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2f481),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2f486): { /* inc eax */ tick(s,UINT32_C(0x2f486),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2f487): { /* mov byte ptr [eax + 0x6bbd2], dl */ tick(s,UINT32_C(0x2f487),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd2) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f48d): { /* mov byte ptr [eax + 0x6bbd3], bl */ tick(s,UINT32_C(0x2f48d),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f493): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2f493),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2f498): { /* lea eax, [ebp - 0x28] */ tick(s,UINT32_C(0x2f498),3); s->r[0]=((UINT32_C(0xffffffd8) + s->r[5])); }
case UINT32_C(0x2f49b): { /* call 0x2c5dc */ tick(s,UINT32_C(0x2f49b),5); uint32_t target=UINT32_C(0x2c5dc);push(s,UINT32_C(0x2f4a0),32);s->ip=target;return; }
case UINT32_C(0x2f4a0): { /* mov esp, ebp */ tick(s,UINT32_C(0x2f4a0),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2f4a2): { /* pop ebp */ tick(s,UINT32_C(0x2f4a2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2f4a3): { /* pop edi */ tick(s,UINT32_C(0x2f4a3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2f4a4): { /* pop esi */ tick(s,UINT32_C(0x2f4a4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2f4a5): { /* pop edx */ tick(s,UINT32_C(0x2f4a5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2f4a6): { /* pop ecx */ tick(s,UINT32_C(0x2f4a6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2f4a7): { /* pop ebx */ tick(s,UINT32_C(0x2f4a7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2f4a8): { /* ret  */ tick(s,UINT32_C(0x2f4a8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f4ac): { /* push ebx */ tick(s,UINT32_C(0x2f4ac),1); push(s,s->r[3],32); }
case UINT32_C(0x2f4ad): { /* push ecx */ tick(s,UINT32_C(0x2f4ad),1); push(s,s->r[1],32); }
case UINT32_C(0x2f4ae): { /* push edx */ tick(s,UINT32_C(0x2f4ae),1); push(s,s->r[2],32); }
case UINT32_C(0x2f4af): { /* push esi */ tick(s,UINT32_C(0x2f4af),1); push(s,s->r[6],32); }
case UINT32_C(0x2f4b0): { /* push ebp */ tick(s,UINT32_C(0x2f4b0),1); push(s,s->r[5],32); }
case UINT32_C(0x2f4b1): { /* mov ebp, esp */ tick(s,UINT32_C(0x2f4b1),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2f4b3): { /* sub esp, 0x28 */ tick(s,UINT32_C(0x2f4b3),3); uint32_t a=s->r[4],b=UINT32_C(0x28),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f4b6): { /* mov esi, eax */ tick(s,UINT32_C(0x2f4b6),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2f4b8): { /* mov ebx, 1 */ tick(s,UINT32_C(0x2f4b8),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x2f4bd): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2f4bd),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2f4bf): { /* mov edx, esi */ tick(s,UINT32_C(0x2f4bf),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x2f4c1): { /* mov cl, byte ptr [eax + 9] */ tick(s,UINT32_C(0x2f4c1),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f4c4): { /* lea eax, [ebp - 0x28] */ tick(s,UINT32_C(0x2f4c4),3); s->r[0]=((UINT32_C(0xffffffd8) + s->r[5])); }
case UINT32_C(0x2f4c7): { /* call 0x2d024 */ tick(s,UINT32_C(0x2f4c7),5); uint32_t target=UINT32_C(0x2d024);push(s,UINT32_C(0x2f4cc),32);s->ip=target;return; }
case UINT32_C(0x2f4cc): { /* xor edx, edx */ tick(s,UINT32_C(0x2f4cc),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2f4ce): { /* mov word ptr [ebp - 4], dx */ tick(s,UINT32_C(0x2f4ce),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f4d2): { /* cmp ecx, 0x22 */ tick(s,UINT32_C(0x2f4d2),3); uint32_t a=s->r[1],b=UINT32_C(0x22),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f4d5): { /* jb 0x2f4ee */ tick(s,UINT32_C(0x2f4d5),2); if((s->flags&CF)){s->ip=UINT32_C(0x2f4ee);return;} }
case UINT32_C(0x2f4d7): { /* jbe 0x2f4fc */ tick(s,UINT32_C(0x2f4d7),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2f4fc);return;} }
case UINT32_C(0x2f4d9): { /* cmp ecx, 0x35 */ tick(s,UINT32_C(0x2f4d9),3); uint32_t a=s->r[1],b=UINT32_C(0x35),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f4dc): { /* jb 0x2f5da */ tick(s,UINT32_C(0x2f4dc),6); if((s->flags&CF)){s->ip=UINT32_C(0x2f5da);return;} }
case UINT32_C(0x2f4e2): { /* jbe 0x2f52e */ tick(s,UINT32_C(0x2f4e2),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2f52e);return;} }
case UINT32_C(0x2f4e4): { /* cmp ecx, 0x46 */ tick(s,UINT32_C(0x2f4e4),3); uint32_t a=s->r[1],b=UINT32_C(0x46),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f4e7): { /* je 0x2f559 */ tick(s,UINT32_C(0x2f4e7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2f559);return;} }
case UINT32_C(0x2f4e9): { /* jmp 0x2f5da */ tick(s,UINT32_C(0x2f4e9),5); s->ip=UINT32_C(0x2f5da);return; }
case UINT32_C(0x2f4ee): { /* cmp ecx, 0x21 */ tick(s,UINT32_C(0x2f4ee),3); uint32_t a=s->r[1],b=UINT32_C(0x21),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f4f1): { /* je 0x2f588 */ tick(s,UINT32_C(0x2f4f1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2f588);return;} }
case UINT32_C(0x2f4f7): { /* jmp 0x2f5da */ tick(s,UINT32_C(0x2f4f7),5); s->ip=UINT32_C(0x2f5da);return; }
case UINT32_C(0x2f4fc): { /* mov eax, ecx */ tick(s,UINT32_C(0x2f4fc),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x2f4fe): { /* shl ecx, 2 */ tick(s,UINT32_C(0x2f4fe),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x2f501): { /* sub ecx, eax */ tick(s,UINT32_C(0x2f501),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2f503): { /* lea eax, [ebp - 0x28] */ tick(s,UINT32_C(0x2f503),3); s->r[0]=((UINT32_C(0xffffffd8) + s->r[5])); }
case UINT32_C(0x2f506): { /* call 0x2ce68 */ tick(s,UINT32_C(0x2f506),5); uint32_t target=UINT32_C(0x2ce68);push(s,UINT32_C(0x2f50b),32);s->ip=target;return; }
case UINT32_C(0x2f50b): { /* shl eax, 9 */ tick(s,UINT32_C(0x2f50b),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x9),32);s->r[0]=(v); }
case UINT32_C(0x2f50e): { /* mov cx, word ptr [ecx*2 + 0x6a01c] */ tick(s,UINT32_C(0x2f50e),8); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a01c) + (s->r[1] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f516): { /* or ecx, eax */ tick(s,UINT32_C(0x2f516),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2f518): { /* lea eax, [ebp - 0x28] */ tick(s,UINT32_C(0x2f518),3); s->r[0]=((UINT32_C(0xffffffd8) + s->r[5])); }
case UINT32_C(0x2f51b): { /* call 0x2cd34 */ tick(s,UINT32_C(0x2f51b),5); uint32_t target=UINT32_C(0x2cd34);push(s,UINT32_C(0x2f520),32);s->ip=target;return; }
case UINT32_C(0x2f520): { /* shl eax, 6 */ tick(s,UINT32_C(0x2f520),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x6),32);s->r[0]=(v); }
case UINT32_C(0x2f523): { /* or ecx, eax */ tick(s,UINT32_C(0x2f523),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2f525): { /* mov word ptr [ebp - 4], cx */ tick(s,UINT32_C(0x2f525),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f529): { /* jmp 0x2f5eb */ tick(s,UINT32_C(0x2f529),5); s->ip=UINT32_C(0x2f5eb);return; }
case UINT32_C(0x2f52e): { /* lea eax, [ebp - 0x28] */ tick(s,UINT32_C(0x2f52e),3); s->r[0]=((UINT32_C(0xffffffd8) + s->r[5])); }
case UINT32_C(0x2f531): { /* mov ebx, 2 */ tick(s,UINT32_C(0x2f531),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x2f536): { /* mov edx, esi */ tick(s,UINT32_C(0x2f536),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x2f538): { /* call 0x2d024 */ tick(s,UINT32_C(0x2f538),5); uint32_t target=UINT32_C(0x2d024);push(s,UINT32_C(0x2f53d),32);s->ip=target;return; }
case UINT32_C(0x2f53d): { /* mov ax, word ptr [esi + 0xe] */ tick(s,UINT32_C(0x2f53d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f541): { /* and al, 0x1f */ tick(s,UINT32_C(0x2f541),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f543): { /* xor ah, ah */ tick(s,UINT32_C(0x2f543),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f545): { /* and eax, 0xffff */ tick(s,UINT32_C(0x2f545),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2f54a): { /* mov al, byte ptr [eax + 0x69f46] */ tick(s,UINT32_C(0x2f54a),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f46) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f550): { /* xor ah, ah */ tick(s,UINT32_C(0x2f550),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f552): { /* shl eax, 9 */ tick(s,UINT32_C(0x2f552),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x9),32);s->r[0]=(v); }
case UINT32_C(0x2f555): { /* mov word ptr [ebp - 4], ax */ tick(s,UINT32_C(0x2f555),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f559): { /* cmp byte ptr [ebp - 0x28], 7 */ tick(s,UINT32_C(0x2f559),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f55d): { /* jne 0x2f563 */ tick(s,UINT32_C(0x2f55d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2f563);return;} }
case UINT32_C(0x2f55f): { /* mov byte ptr [ebp - 0x28], 2 */ tick(s,UINT32_C(0x2f55f),4); wr(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),UINT32_C(0x2),8); }
case UINT32_C(0x2f563): { /* cmp byte ptr [ebp - 0x1a], 0x20 */ tick(s,UINT32_C(0x2f563),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f567): { /* jne 0x2f588 */ tick(s,UINT32_C(0x2f567),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2f588);return;} }
case UINT32_C(0x2f569): { /* cmp word ptr [ebp - 0x1c], 0 */ tick(s,UINT32_C(0x2f569),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f56e): { /* jne 0x2f588 */ tick(s,UINT32_C(0x2f56e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2f588);return;} }
case UINT32_C(0x2f570): { /* mov edx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x2f570),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x2f573): { /* cmp edx, 0xffff8000 */ tick(s,UINT32_C(0x2f573),6); uint32_t a=s->r[2],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f579): { /* jl 0x2f588 */ tick(s,UINT32_C(0x2f579),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2f588);return;} }
case UINT32_C(0x2f57b): { /* cmp edx, 0x7fff */ tick(s,UINT32_C(0x2f57b),6); uint32_t a=s->r[2],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f581): { /* jg 0x2f588 */ tick(s,UINT32_C(0x2f581),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2f588);return;} }
case UINT32_C(0x2f583): { /* xor bl, bl */ tick(s,UINT32_C(0x2f583),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f585): { /* mov byte ptr [ebp - 0x1a], bl */ tick(s,UINT32_C(0x2f585),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f588): { /* cmp ecx, 0x21 */ tick(s,UINT32_C(0x2f588),3); uint32_t a=s->r[1],b=UINT32_C(0x21),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f58b): { /* jne 0x2f5ae */ tick(s,UINT32_C(0x2f58b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2f5ae);return;} }
case UINT32_C(0x2f58d): { /* mov al, byte ptr [esi + 0xb] */ tick(s,UINT32_C(0x2f58d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f590): { /* and al, 0xf0 */ tick(s,UINT32_C(0x2f590),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f592): { /* cmp al, 0x10 */ tick(s,UINT32_C(0x2f592),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f594): { /* jb 0x2f5aa */ tick(s,UINT32_C(0x2f594),2); if((s->flags&CF)){s->ip=UINT32_C(0x2f5aa);return;} }
case UINT32_C(0x2f596): { /* jbe 0x2f59e */ tick(s,UINT32_C(0x2f596),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2f59e);return;} }
case UINT32_C(0x2f598): { /* cmp al, 0x80 */ tick(s,UINT32_C(0x2f598),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f59a): { /* je 0x2f5a4 */ tick(s,UINT32_C(0x2f59a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2f5a4);return;} }
case UINT32_C(0x2f59c): { /* jmp 0x2f5aa */ tick(s,UINT32_C(0x2f59c),2); s->ip=UINT32_C(0x2f5aa);return; }
case UINT32_C(0x2f59e): { /* or byte ptr [ebp - 3], 0x10 */ tick(s,UINT32_C(0x2f59e),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffd) + s->r[5])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xfffffffd) + s->r[5])),v,8); }
case UINT32_C(0x2f5a2): { /* jmp 0x2f5ae */ tick(s,UINT32_C(0x2f5a2),2); s->ip=UINT32_C(0x2f5ae);return; }
case UINT32_C(0x2f5a4): { /* or byte ptr [ebp - 3], 0x30 */ tick(s,UINT32_C(0x2f5a4),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffd) + s->r[5])),8),b=UINT32_C(0x30),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xfffffffd) + s->r[5])),v,8); }
case UINT32_C(0x2f5a8): { /* jmp 0x2f5ae */ tick(s,UINT32_C(0x2f5a8),2); s->ip=UINT32_C(0x2f5ae);return; }
case UINT32_C(0x2f5aa): { /* or byte ptr [ebp - 3], 0x20 */ tick(s,UINT32_C(0x2f5aa),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffd) + s->r[5])),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xfffffffd) + s->r[5])),v,8); }
case UINT32_C(0x2f5ae): { /* mov eax, ecx */ tick(s,UINT32_C(0x2f5ae),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x2f5b0): { /* shl ecx, 2 */ tick(s,UINT32_C(0x2f5b0),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x2f5b3): { /* sub ecx, eax */ tick(s,UINT32_C(0x2f5b3),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2f5b5): { /* lea eax, [ebp - 0x28] */ tick(s,UINT32_C(0x2f5b5),3); s->r[0]=((UINT32_C(0xffffffd8) + s->r[5])); }
case UINT32_C(0x2f5b8): { /* call 0x2cd34 */ tick(s,UINT32_C(0x2f5b8),5); uint32_t target=UINT32_C(0x2cd34);push(s,UINT32_C(0x2f5bd),32);s->ip=target;return; }
case UINT32_C(0x2f5bd): { /* shl eax, 3 */ tick(s,UINT32_C(0x2f5bd),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x2f5c0): { /* mov cx, word ptr [ecx*2 + 0x6a01c] */ tick(s,UINT32_C(0x2f5c0),8); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a01c) + (s->r[1] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f5c8): { /* or ecx, eax */ tick(s,UINT32_C(0x2f5c8),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2f5ca): { /* lea eax, [ebp - 0x28] */ tick(s,UINT32_C(0x2f5ca),3); s->r[0]=((UINT32_C(0xffffffd8) + s->r[5])); }
case UINT32_C(0x2f5cd): { /* call 0x2ce68 */ tick(s,UINT32_C(0x2f5cd),5); uint32_t target=UINT32_C(0x2ce68);push(s,UINT32_C(0x2f5d2),32);s->ip=target;return; }
case UINT32_C(0x2f5d2): { /* or eax, ecx */ tick(s,UINT32_C(0x2f5d2),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2f5d4): { /* or word ptr [ebp - 4], ax */ tick(s,UINT32_C(0x2f5d4),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,16); }
case UINT32_C(0x2f5d8): { /* jmp 0x2f5eb */ tick(s,UINT32_C(0x2f5d8),2); s->ip=UINT32_C(0x2f5eb);return; }
case UINT32_C(0x2f5da): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2f5da),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2f5df): { /* mov edx, 0xd5c */ tick(s,UINT32_C(0x2f5df),5); s->r[2]=(UINT32_C(0xd5c)); }
case UINT32_C(0x2f5e4): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2f5e4),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2f5e9),32);s->ip=target;return; }
case UINT32_C(0x2f5e9): { /* test eax, eax */ tick(s,UINT32_C(0x2f5e9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2f5eb): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2f5eb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2f5f0): { /* mov ecx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2f5f0),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2f5f6): { /* add dword ptr [ecx + eax*4], 2 */ tick(s,UINT32_C(0x2f5f6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 4u))),v,32); }
case UINT32_C(0x2f5fa): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2f5fa),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2f5ff): { /* add eax, 2 */ tick(s,UINT32_C(0x2f5ff),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2f602): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2f602),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f605): { /* jb 0x2f60c */ tick(s,UINT32_C(0x2f605),2); if((s->flags&CF)){s->ip=UINT32_C(0x2f60c);return;} }
case UINT32_C(0x2f607): { /* call 0x28968 */ tick(s,UINT32_C(0x2f607),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2f60c),32);s->ip=target;return; }
case UINT32_C(0x2f60c): { /* xor eax, eax */ tick(s,UINT32_C(0x2f60c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2f60e): { /* mov ax, word ptr [ebp - 4] */ tick(s,UINT32_C(0x2f60e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f612): { /* sar eax, 8 */ tick(s,UINT32_C(0x2f612),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2f615): { /* mov cl, al */ tick(s,UINT32_C(0x2f615),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f617): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2f617),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2f61c): { /* inc eax */ tick(s,UINT32_C(0x2f61c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2f61d): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2f61d),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2f622): { /* inc eax */ tick(s,UINT32_C(0x2f622),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2f623): { /* mov byte ptr [eax + 0x6bbd2], cl */ tick(s,UINT32_C(0x2f623),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd2) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f629): { /* mov cl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x2f629),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f62c): { /* mov byte ptr [eax + 0x6bbd3], cl */ tick(s,UINT32_C(0x2f62c),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f632): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2f632),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2f637): { /* lea eax, [ebp - 0x28] */ tick(s,UINT32_C(0x2f637),3); s->r[0]=((UINT32_C(0xffffffd8) + s->r[5])); }
case UINT32_C(0x2f63a): { /* call 0x2c5dc */ tick(s,UINT32_C(0x2f63a),5); uint32_t target=UINT32_C(0x2c5dc);push(s,UINT32_C(0x2f63f),32);s->ip=target;return; }
case UINT32_C(0x2f63f): { /* mov esp, ebp */ tick(s,UINT32_C(0x2f63f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2f641): { /* pop ebp */ tick(s,UINT32_C(0x2f641),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2f642): { /* pop esi */ tick(s,UINT32_C(0x2f642),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2f643): { /* pop edx */ tick(s,UINT32_C(0x2f643),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2f644): { /* pop ecx */ tick(s,UINT32_C(0x2f644),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2f645): { /* pop ebx */ tick(s,UINT32_C(0x2f645),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2f646): { /* ret  */ tick(s,UINT32_C(0x2f646),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f648): { /* push ebx */ tick(s,UINT32_C(0x2f648),1); push(s,s->r[3],32); }
case UINT32_C(0x2f649): { /* push ecx */ tick(s,UINT32_C(0x2f649),1); push(s,s->r[1],32); }
case UINT32_C(0x2f64a): { /* push edx */ tick(s,UINT32_C(0x2f64a),1); push(s,s->r[2],32); }
case UINT32_C(0x2f64b): { /* push esi */ tick(s,UINT32_C(0x2f64b),1); push(s,s->r[6],32); }
case UINT32_C(0x2f64c): { /* push edi */ tick(s,UINT32_C(0x2f64c),1); push(s,s->r[7],32); }
case UINT32_C(0x2f64d): { /* push ebp */ tick(s,UINT32_C(0x2f64d),1); push(s,s->r[5],32); }
case UINT32_C(0x2f64e): { /* mov ebp, esp */ tick(s,UINT32_C(0x2f64e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2f650): { /* sub esp, 0xc */ tick(s,UINT32_C(0x2f650),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f653): { /* mov ebx, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2f653),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2f659): { /* mov edx, eax */ tick(s,UINT32_C(0x2f659),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2f65b): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2f65b),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2f65d): { /* mov cl, byte ptr [eax + 9] */ tick(s,UINT32_C(0x2f65d),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f660): { /* mov al, byte ptr [eax + 0xe] */ tick(s,UINT32_C(0x2f660),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f663): { /* and al, 0x1f */ tick(s,UINT32_C(0x2f663),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f665): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x2f665),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f668): { /* lea eax, [ecx*4] */ tick(s,UINT32_C(0x2f668),7); s->r[0]=((UINT32_C(0x0) + (s->r[1] * 4u))); }
case UINT32_C(0x2f66f): { /* sub eax, ecx */ tick(s,UINT32_C(0x2f66f),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2f671): { /* movzx esi, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x2f671),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)); }
case UINT32_C(0x2f675): { /* add eax, eax */ tick(s,UINT32_C(0x2f675),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2f677): { /* movzx si, byte ptr [esi + 0x69f46] */ tick(s,UINT32_C(0x2f677),8); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f46) + s->r[6])),8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f67f): { /* mov di, word ptr [eax + 0x6a01c] */ tick(s,UINT32_C(0x2f67f),7); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a01c) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f686): { /* or edi, esi */ tick(s,UINT32_C(0x2f686),2); uint32_t a=s->r[7],b=s->r[6],v=alu(s,5,a,b,32);s->r[7]=(v); }
case UINT32_C(0x2f688): { /* mov word ptr [ebp - 8], di */ tick(s,UINT32_C(0x2f688),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f68c): { /* cmp ecx, 0x3e */ tick(s,UINT32_C(0x2f68c),3); uint32_t a=s->r[1],b=UINT32_C(0x3e),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f68f): { /* jb 0x2f8e6 */ tick(s,UINT32_C(0x2f68f),6); if((s->flags&CF)){s->ip=UINT32_C(0x2f8e6);return;} }
case UINT32_C(0x2f695): { /* lea esi, [ebx + 2] */ tick(s,UINT32_C(0x2f695),3); s->r[6]=((UINT32_C(0x2) + s->r[3])); }
case UINT32_C(0x2f698): { /* mov dword ptr [ebp - 0xc], esi */ tick(s,UINT32_C(0x2f698),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[6],32); }
case UINT32_C(0x2f69b): { /* mov esi, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2f69b),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2f6a1): { /* shl esi, 2 */ tick(s,UINT32_C(0x2f6a1),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x2),32);s->r[6]=(v); }
case UINT32_C(0x2f6a4): { /* cmp ecx, 0x3e */ tick(s,UINT32_C(0x2f6a4),3); uint32_t a=s->r[1],b=UINT32_C(0x3e),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f6a7): { /* jbe 0x2f79a */ tick(s,UINT32_C(0x2f6a7),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2f79a);return;} }
case UINT32_C(0x2f6ad): { /* cmp ecx, 0x59 */ tick(s,UINT32_C(0x2f6ad),3); uint32_t a=s->r[1],b=UINT32_C(0x59),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f6b0): { /* jb 0x2f8e6 */ tick(s,UINT32_C(0x2f6b0),6); if((s->flags&CF)){s->ip=UINT32_C(0x2f8e6);return;} }
case UINT32_C(0x2f6b6): { /* cmp ecx, 0x5b */ tick(s,UINT32_C(0x2f6b6),3); uint32_t a=s->r[1],b=UINT32_C(0x5b),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f6b9): { /* ja 0x2f8e6 */ tick(s,UINT32_C(0x2f6b9),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2f8e6);return;} }
case UINT32_C(0x2f6bf): { /* mov cl, byte ptr [edx + 0x10] */ tick(s,UINT32_C(0x2f6bf),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f6c2): { /* and cl, 0x1f */ tick(s,UINT32_C(0x2f6c2),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f6c5): { /* and ecx, 0xff */ tick(s,UINT32_C(0x2f6c5),6); uint32_t a=s->r[1],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2f6cb): { /* mov cl, byte ptr [ecx + 0x69f46] */ tick(s,UINT32_C(0x2f6cb),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f46) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f6d1): { /* mov ax, word ptr [eax + 0x6a01c] */ tick(s,UINT32_C(0x2f6d1),7); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a01c) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f6d8): { /* xor ch, ch */ tick(s,UINT32_C(0x2f6d8),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f6da): { /* or eax, ecx */ tick(s,UINT32_C(0x2f6da),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2f6dc): { /* mov word ptr [ebp - 8], ax */ tick(s,UINT32_C(0x2f6dc),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f6e0): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2f6e0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2f6e5): { /* add dword ptr [esi + eax], 2 */ tick(s,UINT32_C(0x2f6e5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),v,32); }
case UINT32_C(0x2f6e9): { /* cmp dword ptr [ebp - 0xc], 0x7f */ tick(s,UINT32_C(0x2f6e9),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f6ed): { /* jb 0x2f6f4 */ tick(s,UINT32_C(0x2f6ed),2); if((s->flags&CF)){s->ip=UINT32_C(0x2f6f4);return;} }
case UINT32_C(0x2f6ef): { /* call 0x28968 */ tick(s,UINT32_C(0x2f6ef),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2f6f4),32);s->ip=target;return; }
case UINT32_C(0x2f6f4): { /* mov ebx, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2f6f4),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2f6fa): { /* xor eax, eax */ tick(s,UINT32_C(0x2f6fa),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2f6fc): { /* inc ebx */ tick(s,UINT32_C(0x2f6fc),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2f6fd): { /* mov ax, word ptr [ebp - 8] */ tick(s,UINT32_C(0x2f6fd),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f701): { /* inc ebx */ tick(s,UINT32_C(0x2f701),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2f702): { /* sar eax, 8 */ tick(s,UINT32_C(0x2f702),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2f705): { /* mov byte ptr [ebx + 0x6bbd2], al */ tick(s,UINT32_C(0x2f705),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd2) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f70b): { /* mov al, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x2f70b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f70e): { /* mov byte ptr [ebx + 0x6bbd3], al */ tick(s,UINT32_C(0x2f70e),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f714): { /* mov eax, dword ptr [0x6bbd0] */ tick(s,UINT32_C(0x2f714),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbd0))),32)); }
case UINT32_C(0x2f719): { /* mov edx, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x2f719),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x2f71c): { /* mov dword ptr [0x69e1c], ebx */ tick(s,UINT32_C(0x2f71c),6); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[3],32); }
case UINT32_C(0x2f722): { /* call 0x110e8 */ tick(s,UINT32_C(0x2f722),5); uint32_t target=UINT32_C(0x110e8);push(s,UINT32_C(0x2f727),32);s->ip=target;return; }
case UINT32_C(0x2f727): { /* mov ebx, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2f727),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2f72d): { /* mov ecx, eax */ tick(s,UINT32_C(0x2f72d),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x2f72f): { /* test eax, eax */ tick(s,UINT32_C(0x2f72f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2f731): { /* jne 0x2f744 */ tick(s,UINT32_C(0x2f731),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2f744);return;} }
case UINT32_C(0x2f733): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2f733),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2f738): { /* mov edx, 0xd92 */ tick(s,UINT32_C(0x2f738),5); s->r[2]=(UINT32_C(0xd92)); }
case UINT32_C(0x2f73d): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2f73d),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2f742),32);s->ip=target;return; }
case UINT32_C(0x2f742): { /* test eax, eax */ tick(s,UINT32_C(0x2f742),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2f744): { /* mov edx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2f744),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2f74a): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2f74a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2f74f): { /* shl edx, 2 */ tick(s,UINT32_C(0x2f74f),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x2f752): { /* add eax, edx */ tick(s,UINT32_C(0x2f752),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2f754): { /* mov edi, dword ptr [eax] */ tick(s,UINT32_C(0x2f754),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2f756): { /* lea ebx, [edi + 2] */ tick(s,UINT32_C(0x2f756),3); s->r[3]=((UINT32_C(0x2) + s->r[7])); }
case UINT32_C(0x2f759): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x2f759),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x2f75b): { /* mov ebx, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2f75b),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2f761): { /* mov edx, ecx */ tick(s,UINT32_C(0x2f761),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x2f763): { /* lea eax, [ebx + 2] */ tick(s,UINT32_C(0x2f763),3); s->r[0]=((UINT32_C(0x2) + s->r[3])); }
case UINT32_C(0x2f766): { /* sub edx, edi */ tick(s,UINT32_C(0x2f766),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2f768): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2f768),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f76b): { /* jb 0x2f772 */ tick(s,UINT32_C(0x2f76b),2); if((s->flags&CF)){s->ip=UINT32_C(0x2f772);return;} }
case UINT32_C(0x2f76d): { /* call 0x28968 */ tick(s,UINT32_C(0x2f76d),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2f772),32);s->ip=target;return; }
case UINT32_C(0x2f772): { /* mov ebx, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2f772),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2f778): { /* inc ebx */ tick(s,UINT32_C(0x2f778),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2f779): { /* mov eax, edx */ tick(s,UINT32_C(0x2f779),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2f77b): { /* inc ebx */ tick(s,UINT32_C(0x2f77b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2f77c): { /* sar eax, 8 */ tick(s,UINT32_C(0x2f77c),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2f77f): { /* mov byte ptr [ebx + 0x6bbd2], al */ tick(s,UINT32_C(0x2f77f),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd2) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f785): { /* mov byte ptr [ebx + 0x6bbd3], dl */ tick(s,UINT32_C(0x2f785),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[3])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f78b): { /* mov dword ptr [0x69e1c], ebx */ tick(s,UINT32_C(0x2f78b),6); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[3],32); }
case UINT32_C(0x2f791): { /* mov esp, ebp */ tick(s,UINT32_C(0x2f791),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2f793): { /* pop ebp */ tick(s,UINT32_C(0x2f793),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2f794): { /* pop edi */ tick(s,UINT32_C(0x2f794),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2f795): { /* pop esi */ tick(s,UINT32_C(0x2f795),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2f796): { /* pop edx */ tick(s,UINT32_C(0x2f796),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2f797): { /* pop ecx */ tick(s,UINT32_C(0x2f797),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2f798): { /* pop ebx */ tick(s,UINT32_C(0x2f798),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2f799): { /* ret  */ tick(s,UINT32_C(0x2f799),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f79a): { /* mov edx, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x2f79a),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x2f79d): { /* cmp edx, 0xffff8000 */ tick(s,UINT32_C(0x2f79d),6); uint32_t a=s->r[2],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f7a3): { /* jl 0x2f7b1 */ tick(s,UINT32_C(0x2f7a3),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2f7b1);return;} }
case UINT32_C(0x2f7a5): { /* cmp edx, 0x7fff */ tick(s,UINT32_C(0x2f7a5),6); uint32_t a=s->r[2],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f7ab): { /* jle 0x2f853 */ tick(s,UINT32_C(0x2f7ab),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x2f853);return;} }
case UINT32_C(0x2f7b1): { /* lea eax, [ecx*4] */ tick(s,UINT32_C(0x2f7b1),7); s->r[0]=((UINT32_C(0x0) + (s->r[1] * 4u))); }
case UINT32_C(0x2f7b8): { /* sub eax, ecx */ tick(s,UINT32_C(0x2f7b8),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2f7ba): { /* mov cl, byte ptr [0x69f4d] */ tick(s,UINT32_C(0x2f7ba),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f4d))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f7c0): { /* mov ax, word ptr [eax*2 + 0x6a01e] */ tick(s,UINT32_C(0x2f7c0),8); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a01e) + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f7c8): { /* xor ch, ch */ tick(s,UINT32_C(0x2f7c8),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f7ca): { /* or eax, ecx */ tick(s,UINT32_C(0x2f7ca),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2f7cc): { /* mov ecx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2f7cc),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2f7d2): { /* mov word ptr [ebp - 8], ax */ tick(s,UINT32_C(0x2f7d2),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f7d6): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2f7d6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2f7db): { /* add dword ptr [ecx + eax*4], 2 */ tick(s,UINT32_C(0x2f7db),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 4u))),v,32); }
case UINT32_C(0x2f7df): { /* lea eax, [ebx + 2] */ tick(s,UINT32_C(0x2f7df),3); s->r[0]=((UINT32_C(0x2) + s->r[3])); }
case UINT32_C(0x2f7e2): { /* mov dword ptr [0x69e1c], ebx */ tick(s,UINT32_C(0x2f7e2),6); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[3],32); }
case UINT32_C(0x2f7e8): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2f7e8),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f7eb): { /* jb 0x2f7f2 */ tick(s,UINT32_C(0x2f7eb),2); if((s->flags&CF)){s->ip=UINT32_C(0x2f7f2);return;} }
case UINT32_C(0x2f7ed): { /* call 0x28968 */ tick(s,UINT32_C(0x2f7ed),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2f7f2),32);s->ip=target;return; }
case UINT32_C(0x2f7f2): { /* xor eax, eax */ tick(s,UINT32_C(0x2f7f2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2f7f4): { /* mov ebx, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2f7f4),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2f7fa): { /* mov ax, word ptr [ebp - 8] */ tick(s,UINT32_C(0x2f7fa),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f7fe): { /* inc ebx */ tick(s,UINT32_C(0x2f7fe),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2f7ff): { /* sar eax, 8 */ tick(s,UINT32_C(0x2f7ff),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2f802): { /* mov byte ptr [ebx + 0x6bbd3], al */ tick(s,UINT32_C(0x2f802),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f808): { /* mov al, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x2f808),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f80b): { /* mov esi, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2f80b),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2f811): { /* mov byte ptr [ebx + 0x6bbd4], al */ tick(s,UINT32_C(0x2f811),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd4) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f817): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2f817),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2f81c): { /* lea ecx, [ebx + 3] */ tick(s,UINT32_C(0x2f81c),3); s->r[1]=((UINT32_C(0x3) + s->r[3])); }
case UINT32_C(0x2f81f): { /* mov edi, dword ptr [esi + eax*4] */ tick(s,UINT32_C(0x2f81f),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x2f822): { /* inc ebx */ tick(s,UINT32_C(0x2f822),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2f823): { /* add edi, 2 */ tick(s,UINT32_C(0x2f823),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x2f826): { /* mov dword ptr [0x69e1c], ebx */ tick(s,UINT32_C(0x2f826),6); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[3],32); }
case UINT32_C(0x2f82c): { /* mov dword ptr [esi + eax*4], edi */ tick(s,UINT32_C(0x2f82c),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 4u))),s->r[7],32); }
case UINT32_C(0x2f82f): { /* cmp ecx, 0x7f */ tick(s,UINT32_C(0x2f82f),3); uint32_t a=s->r[1],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f832): { /* jb 0x2f839 */ tick(s,UINT32_C(0x2f832),2); if((s->flags&CF)){s->ip=UINT32_C(0x2f839);return;} }
case UINT32_C(0x2f834): { /* call 0x28968 */ tick(s,UINT32_C(0x2f834),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2f839),32);s->ip=target;return; }
case UINT32_C(0x2f839): { /* mov ebx, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2f839),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2f83f): { /* mov eax, edx */ tick(s,UINT32_C(0x2f83f),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2f841): { /* inc ebx */ tick(s,UINT32_C(0x2f841),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2f842): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x2f842),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x2f845): { /* mov byte ptr [ebx + 0x6bbd3], al */ tick(s,UINT32_C(0x2f845),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f84b): { /* mov eax, edx */ tick(s,UINT32_C(0x2f84b),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2f84d): { /* inc ebx */ tick(s,UINT32_C(0x2f84d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2f84e): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x2f84e),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x2f851): { /* jmp 0x2f896 */ tick(s,UINT32_C(0x2f851),2); s->ip=UINT32_C(0x2f896);return; }
case UINT32_C(0x2f853): { /* mov cl, byte ptr [0x69f4d] */ tick(s,UINT32_C(0x2f853),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f4d))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f859): { /* mov ax, word ptr [eax + 0x6a01c] */ tick(s,UINT32_C(0x2f859),7); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a01c) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f860): { /* xor ch, ch */ tick(s,UINT32_C(0x2f860),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f862): { /* or eax, ecx */ tick(s,UINT32_C(0x2f862),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2f864): { /* mov word ptr [ebp - 8], ax */ tick(s,UINT32_C(0x2f864),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f868): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2f868),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2f86d): { /* add dword ptr [esi + eax], 2 */ tick(s,UINT32_C(0x2f86d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),v,32); }
case UINT32_C(0x2f871): { /* cmp dword ptr [ebp - 0xc], 0x7f */ tick(s,UINT32_C(0x2f871),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f875): { /* jb 0x2f87c */ tick(s,UINT32_C(0x2f875),2); if((s->flags&CF)){s->ip=UINT32_C(0x2f87c);return;} }
case UINT32_C(0x2f877): { /* call 0x28968 */ tick(s,UINT32_C(0x2f877),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2f87c),32);s->ip=target;return; }
case UINT32_C(0x2f87c): { /* mov ebx, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2f87c),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2f882): { /* xor eax, eax */ tick(s,UINT32_C(0x2f882),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2f884): { /* inc ebx */ tick(s,UINT32_C(0x2f884),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2f885): { /* mov ax, word ptr [ebp - 8] */ tick(s,UINT32_C(0x2f885),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f889): { /* inc ebx */ tick(s,UINT32_C(0x2f889),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2f88a): { /* sar eax, 8 */ tick(s,UINT32_C(0x2f88a),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2f88d): { /* mov byte ptr [ebx + 0x6bbd2], al */ tick(s,UINT32_C(0x2f88d),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd2) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f893): { /* mov al, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x2f893),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f896): { /* mov byte ptr [ebx + 0x6bbd3], al */ tick(s,UINT32_C(0x2f896),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f89c): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2f89c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2f8a1): { /* mov ecx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2f8a1),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2f8a7): { /* add dword ptr [ecx + eax*4], 2 */ tick(s,UINT32_C(0x2f8a7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 4u))),v,32); }
case UINT32_C(0x2f8ab): { /* lea eax, [ebx + 2] */ tick(s,UINT32_C(0x2f8ab),3); s->r[0]=((UINT32_C(0x2) + s->r[3])); }
case UINT32_C(0x2f8ae): { /* mov dword ptr [0x69e1c], ebx */ tick(s,UINT32_C(0x2f8ae),6); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[3],32); }
case UINT32_C(0x2f8b4): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2f8b4),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f8b7): { /* jb 0x2f8be */ tick(s,UINT32_C(0x2f8b7),2); if((s->flags&CF)){s->ip=UINT32_C(0x2f8be);return;} }
case UINT32_C(0x2f8b9): { /* call 0x28968 */ tick(s,UINT32_C(0x2f8b9),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2f8be),32);s->ip=target;return; }
case UINT32_C(0x2f8be): { /* mov ebx, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2f8be),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2f8c4): { /* inc ebx */ tick(s,UINT32_C(0x2f8c4),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2f8c5): { /* mov eax, edx */ tick(s,UINT32_C(0x2f8c5),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2f8c7): { /* inc ebx */ tick(s,UINT32_C(0x2f8c7),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2f8c8): { /* sar eax, 8 */ tick(s,UINT32_C(0x2f8c8),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2f8cb): { /* mov byte ptr [ebx + 0x6bbd2], al */ tick(s,UINT32_C(0x2f8cb),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd2) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f8d1): { /* mov byte ptr [ebx + 0x6bbd3], dl */ tick(s,UINT32_C(0x2f8d1),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[3])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f8d7): { /* mov dword ptr [0x69e1c], ebx */ tick(s,UINT32_C(0x2f8d7),6); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[3],32); }
case UINT32_C(0x2f8dd): { /* mov esp, ebp */ tick(s,UINT32_C(0x2f8dd),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2f8df): { /* pop ebp */ tick(s,UINT32_C(0x2f8df),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2f8e0): { /* pop edi */ tick(s,UINT32_C(0x2f8e0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2f8e1): { /* pop esi */ tick(s,UINT32_C(0x2f8e1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2f8e2): { /* pop edx */ tick(s,UINT32_C(0x2f8e2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2f8e3): { /* pop ecx */ tick(s,UINT32_C(0x2f8e3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2f8e4): { /* pop ebx */ tick(s,UINT32_C(0x2f8e4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2f8e5): { /* ret  */ tick(s,UINT32_C(0x2f8e5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f8e6): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2f8e6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2f8eb): { /* mov edx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2f8eb),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2f8f1): { /* add dword ptr [edx + eax*4], 2 */ tick(s,UINT32_C(0x2f8f1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),v,32); }
case UINT32_C(0x2f8f5): { /* lea eax, [ebx + 2] */ tick(s,UINT32_C(0x2f8f5),3); s->r[0]=((UINT32_C(0x2) + s->r[3])); }
case UINT32_C(0x2f8f8): { /* mov dword ptr [0x69e1c], ebx */ tick(s,UINT32_C(0x2f8f8),6); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[3],32); }
case UINT32_C(0x2f8fe): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2f8fe),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f901): { /* jb 0x2f908 */ tick(s,UINT32_C(0x2f901),2); if((s->flags&CF)){s->ip=UINT32_C(0x2f908);return;} }
case UINT32_C(0x2f903): { /* call 0x28968 */ tick(s,UINT32_C(0x2f903),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2f908),32);s->ip=target;return; }
case UINT32_C(0x2f908): { /* mov ebx, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2f908),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2f90e): { /* xor eax, eax */ tick(s,UINT32_C(0x2f90e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2f910): { /* inc ebx */ tick(s,UINT32_C(0x2f910),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2f911): { /* mov ax, word ptr [ebp - 8] */ tick(s,UINT32_C(0x2f911),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f915): { /* inc ebx */ tick(s,UINT32_C(0x2f915),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2f916): { /* sar eax, 8 */ tick(s,UINT32_C(0x2f916),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2f919): { /* mov byte ptr [ebx + 0x6bbd2], al */ tick(s,UINT32_C(0x2f919),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd2) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f91f): { /* mov al, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x2f91f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f922): { /* mov byte ptr [ebx + 0x6bbd3], al */ tick(s,UINT32_C(0x2f922),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f928): { /* mov dword ptr [0x69e1c], ebx */ tick(s,UINT32_C(0x2f928),6); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[3],32); }
case UINT32_C(0x2f92e): { /* mov esp, ebp */ tick(s,UINT32_C(0x2f92e),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2f930): { /* pop ebp */ tick(s,UINT32_C(0x2f930),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2f931): { /* pop edi */ tick(s,UINT32_C(0x2f931),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2f932): { /* pop esi */ tick(s,UINT32_C(0x2f932),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2f933): { /* pop edx */ tick(s,UINT32_C(0x2f933),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2f934): { /* pop ecx */ tick(s,UINT32_C(0x2f934),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2f935): { /* pop ebx */ tick(s,UINT32_C(0x2f935),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2f936): { /* ret  */ tick(s,UINT32_C(0x2f936),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f938): { /* push ebx */ tick(s,UINT32_C(0x2f938),1); push(s,s->r[3],32); }
case UINT32_C(0x2f939): { /* push ecx */ tick(s,UINT32_C(0x2f939),1); push(s,s->r[1],32); }
case UINT32_C(0x2f93a): { /* push edx */ tick(s,UINT32_C(0x2f93a),1); push(s,s->r[2],32); }
case UINT32_C(0x2f93b): { /* push esi */ tick(s,UINT32_C(0x2f93b),1); push(s,s->r[6],32); }
case UINT32_C(0x2f93c): { /* push ebp */ tick(s,UINT32_C(0x2f93c),1); push(s,s->r[5],32); }
case UINT32_C(0x2f93d): { /* mov ebp, esp */ tick(s,UINT32_C(0x2f93d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2f93f): { /* sub esp, 0x48 */ tick(s,UINT32_C(0x2f93f),3); uint32_t a=s->r[4],b=UINT32_C(0x48),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f942): { /* mov ecx, eax */ tick(s,UINT32_C(0x2f942),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x2f944): { /* mov ebx, 2 */ tick(s,UINT32_C(0x2f944),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x2f949): { /* mov edx, ecx */ tick(s,UINT32_C(0x2f949),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x2f94b): { /* movzx esi, byte ptr [eax + 9] */ tick(s,UINT32_C(0x2f94b),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)); }
case UINT32_C(0x2f94f): { /* lea eax, [ebp - 0x48] */ tick(s,UINT32_C(0x2f94f),3); s->r[0]=((UINT32_C(0xffffffb8) + s->r[5])); }
case UINT32_C(0x2f952): { /* call 0x2d024 */ tick(s,UINT32_C(0x2f952),5); uint32_t target=UINT32_C(0x2d024);push(s,UINT32_C(0x2f957),32);s->ip=target;return; }
case UINT32_C(0x2f957): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x2f957),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x2f95a): { /* mov ebx, 1 */ tick(s,UINT32_C(0x2f95a),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x2f95f): { /* mov edx, ecx */ tick(s,UINT32_C(0x2f95f),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x2f961): { /* call 0x2d024 */ tick(s,UINT32_C(0x2f961),5); uint32_t target=UINT32_C(0x2d024);push(s,UINT32_C(0x2f966),32);s->ip=target;return; }
case UINT32_C(0x2f966): { /* cmp byte ptr [ebp - 0x24], 7 */ tick(s,UINT32_C(0x2f966),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f96a): { /* jne 0x2f97d */ tick(s,UINT32_C(0x2f96a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2f97d);return;} }
case UINT32_C(0x2f96c): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2f96c),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2f971): { /* mov edx, 0xdc9 */ tick(s,UINT32_C(0x2f971),5); s->r[2]=(UINT32_C(0xdc9)); }
case UINT32_C(0x2f976): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2f976),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2f97b),32);s->ip=target;return; }
case UINT32_C(0x2f97b): { /* test eax, eax */ tick(s,UINT32_C(0x2f97b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2f97d): { /* mov dl, byte ptr [ebp - 0x48] */ tick(s,UINT32_C(0x2f97d),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffb8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f980): { /* cmp dl, 7 */ tick(s,UINT32_C(0x2f980),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f983): { /* jne 0x2f9e3 */ tick(s,UINT32_C(0x2f983),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2f9e3);return;} }
case UINT32_C(0x2f985): { /* mov dh, byte ptr [ebp - 0x14] */ tick(s,UINT32_C(0x2f985),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f988): { /* cmp dh, 9 */ tick(s,UINT32_C(0x2f988),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f98b): { /* jb 0x2f992 */ tick(s,UINT32_C(0x2f98b),2); if((s->flags&CF)){s->ip=UINT32_C(0x2f992);return;} }
case UINT32_C(0x2f98d): { /* cmp dh, 0x10 */ tick(s,UINT32_C(0x2f98d),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f990): { /* jbe 0x2f9a3 */ tick(s,UINT32_C(0x2f990),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2f9a3);return;} }
case UINT32_C(0x2f992): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2f992),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2f997): { /* mov edx, 0xdcd */ tick(s,UINT32_C(0x2f997),5); s->r[2]=(UINT32_C(0xdcd)); }
case UINT32_C(0x2f99c): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2f99c),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2f9a1),32);s->ip=target;return; }
case UINT32_C(0x2f9a1): { /* test eax, eax */ tick(s,UINT32_C(0x2f9a1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2f9a3): { /* lea eax, [esi*4] */ tick(s,UINT32_C(0x2f9a3),7); s->r[0]=((UINT32_C(0x0) + (s->r[6] * 4u))); }
case UINT32_C(0x2f9aa): { /* mov edx, dword ptr [ebp - 0x40] */ tick(s,UINT32_C(0x2f9aa),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),32)); }
case UINT32_C(0x2f9ad): { /* sub eax, esi */ tick(s,UINT32_C(0x2f9ad),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2f9af): { /* and dl, 7 */ tick(s,UINT32_C(0x2f9af),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f9b2): { /* xor dh, dh */ tick(s,UINT32_C(0x2f9b2),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f9b4): { /* mov bx, word ptr [eax*2 + 0x6a01c] */ tick(s,UINT32_C(0x2f9b4),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a01c) + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f9bc): { /* mov eax, ecx */ tick(s,UINT32_C(0x2f9bc),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x2f9be): { /* shl edx, 9 */ tick(s,UINT32_C(0x2f9be),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x9),32);s->r[2]=(v); }
case UINT32_C(0x2f9c1): { /* call 0x2dd4c */ tick(s,UINT32_C(0x2f9c1),5); uint32_t target=UINT32_C(0x2dd4c);push(s,UINT32_C(0x2f9c6),32);s->ip=target;return; }
case UINT32_C(0x2f9c6): { /* or edx, ebx */ tick(s,UINT32_C(0x2f9c6),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2f9c8): { /* shl eax, 6 */ tick(s,UINT32_C(0x2f9c8),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x6),32);s->r[0]=(v); }
case UINT32_C(0x2f9cb): { /* mov ecx, edx */ tick(s,UINT32_C(0x2f9cb),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x2f9cd): { /* or ecx, eax */ tick(s,UINT32_C(0x2f9cd),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2f9cf): { /* xor eax, eax */ tick(s,UINT32_C(0x2f9cf),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2f9d1): { /* mov al, byte ptr [ebp - 0x14] */ tick(s,UINT32_C(0x2f9d1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f9d4): { /* xor dh, dh */ tick(s,UINT32_C(0x2f9d4),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f9d6): { /* mov dl, byte ptr [eax + 0x69f46] */ tick(s,UINT32_C(0x2f9d6),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f46) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f9dc): { /* or edx, ecx */ tick(s,UINT32_C(0x2f9dc),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2f9de): { /* jmp 0x2fa83 */ tick(s,UINT32_C(0x2f9de),5); s->ip=UINT32_C(0x2fa83);return; }
case UINT32_C(0x2f9e3): { /* cmp dl, 1 */ tick(s,UINT32_C(0x2f9e3),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f9e6): { /* jne 0x2fa5a */ tick(s,UINT32_C(0x2f9e6),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2fa5a);return;} }
case UINT32_C(0x2f9ec): { /* mov al, byte ptr [ebp - 0x38] */ tick(s,UINT32_C(0x2f9ec),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f9ef): { /* cmp al, 9 */ tick(s,UINT32_C(0x2f9ef),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f9f1): { /* jb 0x2fa04 */ tick(s,UINT32_C(0x2f9f1),2); if((s->flags&CF)){s->ip=UINT32_C(0x2fa04);return;} }
case UINT32_C(0x2f9f3): { /* cmp al, 0x10 */ tick(s,UINT32_C(0x2f9f3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f9f5): { /* ja 0x2fa04 */ tick(s,UINT32_C(0x2f9f5),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2fa04);return;} }
case UINT32_C(0x2f9f7): { /* mov dl, byte ptr [ebp - 0x14] */ tick(s,UINT32_C(0x2f9f7),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f9fa): { /* cmp dl, 9 */ tick(s,UINT32_C(0x2f9fa),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f9fd): { /* jb 0x2fa04 */ tick(s,UINT32_C(0x2f9fd),2); if((s->flags&CF)){s->ip=UINT32_C(0x2fa04);return;} }
case UINT32_C(0x2f9ff): { /* cmp dl, 0x10 */ tick(s,UINT32_C(0x2f9ff),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x2fa02): { /* jbe 0x2fa15 */ tick(s,UINT32_C(0x2fa02),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2fa15);return;} }
case UINT32_C(0x2fa04): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2fa04),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2fa09): { /* mov edx, 0xdd6 */ tick(s,UINT32_C(0x2fa09),5); s->r[2]=(UINT32_C(0xdd6)); }
case UINT32_C(0x2fa0e): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2fa0e),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2fa13),32);s->ip=target;return; }
case UINT32_C(0x2fa13): { /* test eax, eax */ tick(s,UINT32_C(0x2fa13),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2fa15): { /* xor eax, eax */ tick(s,UINT32_C(0x2fa15),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2fa17): { /* mov al, byte ptr [ebp - 0x38] */ tick(s,UINT32_C(0x2fa17),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2fa1a): { /* mov al, byte ptr [eax + 0x69f46] */ tick(s,UINT32_C(0x2fa1a),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f46) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2fa20): { /* xor ah, ah */ tick(s,UINT32_C(0x2fa20),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2fa22): { /* mov edx, eax */ tick(s,UINT32_C(0x2fa22),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2fa24): { /* lea eax, [esi*4] */ tick(s,UINT32_C(0x2fa24),7); s->r[0]=((UINT32_C(0x0) + (s->r[6] * 4u))); }
case UINT32_C(0x2fa2b): { /* sub eax, esi */ tick(s,UINT32_C(0x2fa2b),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2fa2d): { /* mov si, word ptr [eax*2 + 0x6a01c] */ tick(s,UINT32_C(0x2fa2d),8); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a01c) + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2fa35): { /* mov eax, ecx */ tick(s,UINT32_C(0x2fa35),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x2fa37): { /* shl edx, 9 */ tick(s,UINT32_C(0x2fa37),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x9),32);s->r[2]=(v); }
case UINT32_C(0x2fa3a): { /* call 0x2dd4c */ tick(s,UINT32_C(0x2fa3a),5); uint32_t target=UINT32_C(0x2dd4c);push(s,UINT32_C(0x2fa3f),32);s->ip=target;return; }
case UINT32_C(0x2fa3f): { /* or edx, esi */ tick(s,UINT32_C(0x2fa3f),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2fa41): { /* shl eax, 6 */ tick(s,UINT32_C(0x2fa41),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x6),32);s->r[0]=(v); }
case UINT32_C(0x2fa44): { /* or edx, eax */ tick(s,UINT32_C(0x2fa44),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2fa46): { /* xor eax, eax */ tick(s,UINT32_C(0x2fa46),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2fa48): { /* mov al, byte ptr [ebp - 0x14] */ tick(s,UINT32_C(0x2fa48),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2fa4b): { /* mov al, byte ptr [eax + 0x69f46] */ tick(s,UINT32_C(0x2fa4b),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f46) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2fa51): { /* xor ah, ah */ tick(s,UINT32_C(0x2fa51),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2fa53): { /* or edx, eax */ tick(s,UINT32_C(0x2fa53),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2fa55): { /* or dl, 0x20 */ tick(s,UINT32_C(0x2fa55),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2fa58): { /* jmp 0x2fa83 */ tick(s,UINT32_C(0x2fa58),2); s->ip=UINT32_C(0x2fa83);return; }
case UINT32_C(0x2fa5a): { /* lea ecx, [esi*4] */ tick(s,UINT32_C(0x2fa5a),7); s->r[1]=((UINT32_C(0x0) + (s->r[6] * 4u))); }
case UINT32_C(0x2fa61): { /* sub ecx, esi */ tick(s,UINT32_C(0x2fa61),2); uint32_t a=s->r[1],b=s->r[6],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2fa63): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x2fa63),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x2fa66): { /* add ecx, ecx */ tick(s,UINT32_C(0x2fa66),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2fa68): { /* call 0x2ce68 */ tick(s,UINT32_C(0x2fa68),5); uint32_t target=UINT32_C(0x2ce68);push(s,UINT32_C(0x2fa6d),32);s->ip=target;return; }
case UINT32_C(0x2fa6d): { /* mov dx, word ptr [ecx + 0x6a01e] */ tick(s,UINT32_C(0x2fa6d),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a01e) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2fa74): { /* or edx, eax */ tick(s,UINT32_C(0x2fa74),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2fa76): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x2fa76),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x2fa79): { /* call 0x2cd34 */ tick(s,UINT32_C(0x2fa79),5); uint32_t target=UINT32_C(0x2cd34);push(s,UINT32_C(0x2fa7e),32);s->ip=target;return; }
case UINT32_C(0x2fa7e): { /* shl eax, 3 */ tick(s,UINT32_C(0x2fa7e),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x2fa81): { /* or edx, eax */ tick(s,UINT32_C(0x2fa81),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2fa83): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2fa83),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2fa88): { /* mov ecx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2fa88),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2fa8e): { /* add dword ptr [ecx + eax*4], 2 */ tick(s,UINT32_C(0x2fa8e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 4u))),v,32); }
case UINT32_C(0x2fa92): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2fa92),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2fa97): { /* add eax, 2 */ tick(s,UINT32_C(0x2fa97),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2fa9a): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2fa9a),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2fa9d): { /* jb 0x2faa4 */ tick(s,UINT32_C(0x2fa9d),2); if((s->flags&CF)){s->ip=UINT32_C(0x2faa4);return;} }
case UINT32_C(0x2fa9f): { /* call 0x28968 */ tick(s,UINT32_C(0x2fa9f),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2faa4),32);s->ip=target;return; }
case UINT32_C(0x2faa4): { /* xor eax, eax */ tick(s,UINT32_C(0x2faa4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2faa6): { /* mov ax, dx */ tick(s,UINT32_C(0x2faa6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2faa9): { /* sar eax, 8 */ tick(s,UINT32_C(0x2faa9),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2faac): { /* mov dh, al */ tick(s,UINT32_C(0x2faac),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2faae): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2faae),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2fab3): { /* inc eax */ tick(s,UINT32_C(0x2fab3),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2fab4): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2fab4),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2fab9): { /* inc eax */ tick(s,UINT32_C(0x2fab9),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2faba): { /* mov byte ptr [eax + 0x6bbd2], dh */ tick(s,UINT32_C(0x2faba),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd2) + s->r[0])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2fac0): { /* mov byte ptr [eax + 0x6bbd3], dl */ tick(s,UINT32_C(0x2fac0),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2fac6): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2fac6),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2facb): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x2facb),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x2face): { /* call 0x2c5dc */ tick(s,UINT32_C(0x2face),5); uint32_t target=UINT32_C(0x2c5dc);push(s,UINT32_C(0x2fad3),32);s->ip=target;return; }
case UINT32_C(0x2fad3): { /* mov esp, ebp */ tick(s,UINT32_C(0x2fad3),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2fad5): { /* pop ebp */ tick(s,UINT32_C(0x2fad5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2fad6): { /* pop esi */ tick(s,UINT32_C(0x2fad6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2fad7): { /* pop edx */ tick(s,UINT32_C(0x2fad7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2fad8): { /* pop ecx */ tick(s,UINT32_C(0x2fad8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2fad9): { /* pop ebx */ tick(s,UINT32_C(0x2fad9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2fada): { /* ret  */ tick(s,UINT32_C(0x2fada),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fadc): { /* push ebx */ tick(s,UINT32_C(0x2fadc),1); push(s,s->r[3],32); }
case UINT32_C(0x2fadd): { /* push ecx */ tick(s,UINT32_C(0x2fadd),1); push(s,s->r[1],32); }
case UINT32_C(0x2fade): { /* push edx */ tick(s,UINT32_C(0x2fade),1); push(s,s->r[2],32); }
case UINT32_C(0x2fadf): { /* push ebp */ tick(s,UINT32_C(0x2fadf),1); push(s,s->r[5],32); }
case UINT32_C(0x2fae0): { /* mov ebp, esp */ tick(s,UINT32_C(0x2fae0),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2fae2): { /* mov ecx, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2fae2),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2fae8): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2fae8),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2faea): { /* mov edx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2faea),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2faf0): { /* mov bl, byte ptr [eax + 9] */ tick(s,UINT32_C(0x2faf0),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2faf3): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2faf3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2faf8): { /* add dword ptr [eax + edx*4], 2 */ tick(s,UINT32_C(0x2faf8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),v,32); }
case UINT32_C(0x2fafc): { /* lea eax, [ecx + 2] */ tick(s,UINT32_C(0x2fafc),3); s->r[0]=((UINT32_C(0x2) + s->r[1])); }
case UINT32_C(0x2faff): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2faff),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2fb02): { /* jb 0x2fb09 */ tick(s,UINT32_C(0x2fb02),2); if((s->flags&CF)){s->ip=UINT32_C(0x2fb09);return;} }
case UINT32_C(0x2fb04): { /* call 0x28968 */ tick(s,UINT32_C(0x2fb04),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2fb09),32);s->ip=target;return; }
case UINT32_C(0x2fb09): { /* lea eax, [ebx*4] */ tick(s,UINT32_C(0x2fb09),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 4u))); }
case UINT32_C(0x2fb10): { /* sub eax, ebx */ tick(s,UINT32_C(0x2fb10),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2fb12): { /* lea edx, [eax + eax] */ tick(s,UINT32_C(0x2fb12),3); s->r[2]=((UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))); }
case UINT32_C(0x2fb15): { /* xor eax, eax */ tick(s,UINT32_C(0x2fb15),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2fb17): { /* mov ax, word ptr [edx + 0x6a01c] */ tick(s,UINT32_C(0x2fb17),7); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a01c) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2fb1e): { /* sar eax, 8 */ tick(s,UINT32_C(0x2fb1e),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2fb21): { /* mov bl, al */ tick(s,UINT32_C(0x2fb21),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2fb23): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2fb23),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2fb28): { /* inc eax */ tick(s,UINT32_C(0x2fb28),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2fb29): { /* mov dl, byte ptr [edx + 0x6a01c] */ tick(s,UINT32_C(0x2fb29),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a01c) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2fb2f): { /* mov byte ptr [eax + 0x6bbd3], bl */ tick(s,UINT32_C(0x2fb2f),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2fb35): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x2fb35),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x2fb38): { /* mov byte ptr [eax + 0x6bbd4], dl */ tick(s,UINT32_C(0x2fb38),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd4) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2fb3e): { /* mov dword ptr [0x69e1c], ecx */ tick(s,UINT32_C(0x2fb3e),6); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[1],32); }
case UINT32_C(0x2fb44): { /* pop ebp */ tick(s,UINT32_C(0x2fb44),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2fb45): { /* pop edx */ tick(s,UINT32_C(0x2fb45),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2fb46): { /* pop ecx */ tick(s,UINT32_C(0x2fb46),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2fb47): { /* pop ebx */ tick(s,UINT32_C(0x2fb47),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2fb48): { /* ret  */ tick(s,UINT32_C(0x2fb48),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fb88): { /* push ebx */ tick(s,UINT32_C(0x2fb88),1); push(s,s->r[3],32); }
case UINT32_C(0x2fb89): { /* push edx */ tick(s,UINT32_C(0x2fb89),1); push(s,s->r[2],32); }
case UINT32_C(0x2fb8a): { /* push ebp */ tick(s,UINT32_C(0x2fb8a),1); push(s,s->r[5],32); }
case UINT32_C(0x2fb8b): { /* mov ebp, esp */ tick(s,UINT32_C(0x2fb8b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2fb8d): { /* xor edx, edx */ tick(s,UINT32_C(0x2fb8d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2fb8f): { /* mov dl, byte ptr [eax + 9] */ tick(s,UINT32_C(0x2fb8f),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2fb92): { /* cmp edx, 0x80 */ tick(s,UINT32_C(0x2fb92),6); uint32_t a=s->r[2],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x2fb98): { /* jb 0x2fba2 */ tick(s,UINT32_C(0x2fb98),2); if((s->flags&CF)){s->ip=UINT32_C(0x2fba2);return;} }
case UINT32_C(0x2fb9a): { /* cmp edx, 0xa9 */ tick(s,UINT32_C(0x2fb9a),6); uint32_t a=s->r[2],b=UINT32_C(0xa9),v=alu(s,2,a,b,32); }
case UINT32_C(0x2fba0): { /* jbe 0x2fbad */ tick(s,UINT32_C(0x2fba0),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2fbad);return;} }
case UINT32_C(0x2fba2): { /* cmp edx, 0xf */ tick(s,UINT32_C(0x2fba2),3); uint32_t a=s->r[2],b=UINT32_C(0xf),v=alu(s,2,a,b,32); }
case UINT32_C(0x2fba5): { /* ja 0x2fbb6 */ tick(s,UINT32_C(0x2fba5),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2fbb6);return;} }
case UINT32_C(0x2fba7): { /* cmp byte ptr [eax + 0xb], 0 */ tick(s,UINT32_C(0x2fba7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2fbab): { /* je 0x2fbb6 */ tick(s,UINT32_C(0x2fbab),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2fbb6);return;} }
case UINT32_C(0x2fbad): { /* call 0x2e7c4 */ tick(s,UINT32_C(0x2fbad),5); uint32_t target=UINT32_C(0x2e7c4);push(s,UINT32_C(0x2fbb2),32);s->ip=target;return; }
case UINT32_C(0x2fbb2): { /* pop ebp */ tick(s,UINT32_C(0x2fbb2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2fbb3): { /* pop edx */ tick(s,UINT32_C(0x2fbb3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2fbb4): { /* pop ebx */ tick(s,UINT32_C(0x2fbb4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2fbb5): { /* ret  */ tick(s,UINT32_C(0x2fbb5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fbb6): { /* mov ebx, edx */ tick(s,UINT32_C(0x2fbb6),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x2fbb8): { /* shl edx, 2 */ tick(s,UINT32_C(0x2fbb8),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x2fbbb): { /* sub edx, ebx */ tick(s,UINT32_C(0x2fbbb),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2fbbd): { /* mov dl, byte ptr [edx*2 + 0x6a020] */ tick(s,UINT32_C(0x2fbbd),7); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a020) + (s->r[2] * 2u))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2fbc4): { /* cmp dl, 0xe */ tick(s,UINT32_C(0x2fbc4),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x2fbc7): { /* ja 0x2fc62 */ tick(s,UINT32_C(0x2fbc7),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2fc62);return;} }
case UINT32_C(0x2fbcd): { /* and edx, 0xff */ tick(s,UINT32_C(0x2fbcd),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2fbd3): { /* jmp dword ptr cs:[edx*4 + 0x2fb4c] */ tick(s,UINT32_C(0x2fbd3),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x2fb4c) + (s->r[2] * 4u))),32);return; }
case UINT32_C(0x2fbdb): { /* call 0x2dd90 */ tick(s,UINT32_C(0x2fbdb),5); uint32_t target=UINT32_C(0x2dd90);push(s,UINT32_C(0x2fbe0),32);s->ip=target;return; }
case UINT32_C(0x2fbe0): { /* pop ebp */ tick(s,UINT32_C(0x2fbe0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2fbe1): { /* pop edx */ tick(s,UINT32_C(0x2fbe1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2fbe2): { /* pop ebx */ tick(s,UINT32_C(0x2fbe2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2fbe3): { /* ret  */ tick(s,UINT32_C(0x2fbe3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fbe4): { /* call 0x2df58 */ tick(s,UINT32_C(0x2fbe4),5); uint32_t target=UINT32_C(0x2df58);push(s,UINT32_C(0x2fbe9),32);s->ip=target;return; }
case UINT32_C(0x2fbe9): { /* pop ebp */ tick(s,UINT32_C(0x2fbe9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2fbea): { /* pop edx */ tick(s,UINT32_C(0x2fbea),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2fbeb): { /* pop ebx */ tick(s,UINT32_C(0x2fbeb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2fbec): { /* ret  */ tick(s,UINT32_C(0x2fbec),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fbed): { /* call 0x2e228 */ tick(s,UINT32_C(0x2fbed),5); uint32_t target=UINT32_C(0x2e228);push(s,UINT32_C(0x2fbf2),32);s->ip=target;return; }
case UINT32_C(0x2fbf2): { /* pop ebp */ tick(s,UINT32_C(0x2fbf2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2fbf3): { /* pop edx */ tick(s,UINT32_C(0x2fbf3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2fbf4): { /* pop ebx */ tick(s,UINT32_C(0x2fbf4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2fbf5): { /* ret  */ tick(s,UINT32_C(0x2fbf5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fbf6): { /* call 0x2e468 */ tick(s,UINT32_C(0x2fbf6),5); uint32_t target=UINT32_C(0x2e468);push(s,UINT32_C(0x2fbfb),32);s->ip=target;return; }
case UINT32_C(0x2fbfb): { /* pop ebp */ tick(s,UINT32_C(0x2fbfb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2fbfc): { /* pop edx */ tick(s,UINT32_C(0x2fbfc),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2fbfd): { /* pop ebx */ tick(s,UINT32_C(0x2fbfd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2fbfe): { /* ret  */ tick(s,UINT32_C(0x2fbfe),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fbff): { /* call 0x2e614 */ tick(s,UINT32_C(0x2fbff),5); uint32_t target=UINT32_C(0x2e614);push(s,UINT32_C(0x2fc04),32);s->ip=target;return; }
case UINT32_C(0x2fc04): { /* pop ebp */ tick(s,UINT32_C(0x2fc04),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2fc05): { /* pop edx */ tick(s,UINT32_C(0x2fc05),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2fc06): { /* pop ebx */ tick(s,UINT32_C(0x2fc06),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2fc07): { /* ret  */ tick(s,UINT32_C(0x2fc07),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fc08): { /* call 0x2ed14 */ tick(s,UINT32_C(0x2fc08),5); uint32_t target=UINT32_C(0x2ed14);push(s,UINT32_C(0x2fc0d),32);s->ip=target;return; }
case UINT32_C(0x2fc0d): { /* pop ebp */ tick(s,UINT32_C(0x2fc0d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2fc0e): { /* pop edx */ tick(s,UINT32_C(0x2fc0e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2fc0f): { /* pop ebx */ tick(s,UINT32_C(0x2fc0f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2fc10): { /* ret  */ tick(s,UINT32_C(0x2fc10),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fc11): { /* call 0x2eec4 */ tick(s,UINT32_C(0x2fc11),5); uint32_t target=UINT32_C(0x2eec4);push(s,UINT32_C(0x2fc16),32);s->ip=target;return; }
case UINT32_C(0x2fc16): { /* pop ebp */ tick(s,UINT32_C(0x2fc16),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2fc17): { /* pop edx */ tick(s,UINT32_C(0x2fc17),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2fc18): { /* pop ebx */ tick(s,UINT32_C(0x2fc18),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2fc19): { /* ret  */ tick(s,UINT32_C(0x2fc19),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fc1a): { /* call 0x2ef88 */ tick(s,UINT32_C(0x2fc1a),5); uint32_t target=UINT32_C(0x2ef88);push(s,UINT32_C(0x2fc1f),32);s->ip=target;return; }
case UINT32_C(0x2fc1f): { /* pop ebp */ tick(s,UINT32_C(0x2fc1f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2fc20): { /* pop edx */ tick(s,UINT32_C(0x2fc20),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2fc21): { /* pop ebx */ tick(s,UINT32_C(0x2fc21),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2fc22): { /* ret  */ tick(s,UINT32_C(0x2fc22),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fc23): { /* call 0x2efa0 */ tick(s,UINT32_C(0x2fc23),5); uint32_t target=UINT32_C(0x2efa0);push(s,UINT32_C(0x2fc28),32);s->ip=target;return; }
case UINT32_C(0x2fc28): { /* pop ebp */ tick(s,UINT32_C(0x2fc28),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2fc29): { /* pop edx */ tick(s,UINT32_C(0x2fc29),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2fc2a): { /* pop ebx */ tick(s,UINT32_C(0x2fc2a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2fc2b): { /* ret  */ tick(s,UINT32_C(0x2fc2b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fc2c): { /* call 0x2f0e4 */ tick(s,UINT32_C(0x2fc2c),5); uint32_t target=UINT32_C(0x2f0e4);push(s,UINT32_C(0x2fc31),32);s->ip=target;return; }
case UINT32_C(0x2fc31): { /* pop ebp */ tick(s,UINT32_C(0x2fc31),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2fc32): { /* pop edx */ tick(s,UINT32_C(0x2fc32),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2fc33): { /* pop ebx */ tick(s,UINT32_C(0x2fc33),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2fc34): { /* ret  */ tick(s,UINT32_C(0x2fc34),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fc35): { /* call 0x2f2c0 */ tick(s,UINT32_C(0x2fc35),5); uint32_t target=UINT32_C(0x2f2c0);push(s,UINT32_C(0x2fc3a),32);s->ip=target;return; }
case UINT32_C(0x2fc3a): { /* pop ebp */ tick(s,UINT32_C(0x2fc3a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2fc3b): { /* pop edx */ tick(s,UINT32_C(0x2fc3b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2fc3c): { /* pop ebx */ tick(s,UINT32_C(0x2fc3c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2fc3d): { /* ret  */ tick(s,UINT32_C(0x2fc3d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fc3e): { /* call 0x2f4ac */ tick(s,UINT32_C(0x2fc3e),5); uint32_t target=UINT32_C(0x2f4ac);push(s,UINT32_C(0x2fc43),32);s->ip=target;return; }
case UINT32_C(0x2fc43): { /* pop ebp */ tick(s,UINT32_C(0x2fc43),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2fc44): { /* pop edx */ tick(s,UINT32_C(0x2fc44),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2fc45): { /* pop ebx */ tick(s,UINT32_C(0x2fc45),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2fc46): { /* ret  */ tick(s,UINT32_C(0x2fc46),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fc47): { /* call 0x2f648 */ tick(s,UINT32_C(0x2fc47),5); uint32_t target=UINT32_C(0x2f648);push(s,UINT32_C(0x2fc4c),32);s->ip=target;return; }
case UINT32_C(0x2fc4c): { /* pop ebp */ tick(s,UINT32_C(0x2fc4c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2fc4d): { /* pop edx */ tick(s,UINT32_C(0x2fc4d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2fc4e): { /* pop ebx */ tick(s,UINT32_C(0x2fc4e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2fc4f): { /* ret  */ tick(s,UINT32_C(0x2fc4f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fc50): { /* call 0x2f938 */ tick(s,UINT32_C(0x2fc50),5); uint32_t target=UINT32_C(0x2f938);push(s,UINT32_C(0x2fc55),32);s->ip=target;return; }
case UINT32_C(0x2fc55): { /* pop ebp */ tick(s,UINT32_C(0x2fc55),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2fc56): { /* pop edx */ tick(s,UINT32_C(0x2fc56),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2fc57): { /* pop ebx */ tick(s,UINT32_C(0x2fc57),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2fc58): { /* ret  */ tick(s,UINT32_C(0x2fc58),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fc59): { /* call 0x2fadc */ tick(s,UINT32_C(0x2fc59),5); uint32_t target=UINT32_C(0x2fadc);push(s,UINT32_C(0x2fc5e),32);s->ip=target;return; }
case UINT32_C(0x2fc5e): { /* pop ebp */ tick(s,UINT32_C(0x2fc5e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2fc5f): { /* pop edx */ tick(s,UINT32_C(0x2fc5f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2fc60): { /* pop ebx */ tick(s,UINT32_C(0x2fc60),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2fc61): { /* ret  */ tick(s,UINT32_C(0x2fc61),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fc62): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2fc62),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2fc67): { /* mov edx, 0xe23 */ tick(s,UINT32_C(0x2fc67),5); s->r[2]=(UINT32_C(0xe23)); }
case UINT32_C(0x2fc6c): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2fc6c),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2fc71),32);s->ip=target;return; }
case UINT32_C(0x2fc71): { /* test eax, eax */ tick(s,UINT32_C(0x2fc71),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2fc73): { /* pop ebp */ tick(s,UINT32_C(0x2fc73),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2fc74): { /* pop edx */ tick(s,UINT32_C(0x2fc74),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2fc75): { /* pop ebx */ tick(s,UINT32_C(0x2fc75),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2fc76): { /* ret  */ tick(s,UINT32_C(0x2fc76),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fc78): { /* push ebx */ tick(s,UINT32_C(0x2fc78),1); push(s,s->r[3],32); }
case UINT32_C(0x2fc79): { /* push edx */ tick(s,UINT32_C(0x2fc79),1); push(s,s->r[2],32); }
case UINT32_C(0x2fc7a): { /* push ebp */ tick(s,UINT32_C(0x2fc7a),1); push(s,s->r[5],32); }
case UINT32_C(0x2fc7b): { /* mov ebp, esp */ tick(s,UINT32_C(0x2fc7b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2fc7d): { /* mov eax, 0x32 */ tick(s,UINT32_C(0x2fc7d),5); s->r[0]=(UINT32_C(0x32)); }
case UINT32_C(0x2fc82): { /* mov edx, 4 */ tick(s,UINT32_C(0x2fc82),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x2fc87): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2fc87),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2fc89): { /* call 0x2afd4 */ tick(s,UINT32_C(0x2fc89),5); uint32_t target=UINT32_C(0x2afd4);push(s,UINT32_C(0x2fc8e),32);s->ip=target;return; }
case UINT32_C(0x2fc8e): { /* mov ebx, eax */ tick(s,UINT32_C(0x2fc8e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2fc90): { /* mov ah, byte ptr [0x6a582] */ tick(s,UINT32_C(0x2fc90),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a582))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2fc96): { /* cmp ah, 0x43 */ tick(s,UINT32_C(0x2fc96),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x43),v=alu(s,2,a,b,8); }
case UINT32_C(0x2fc99): { /* jne 0x2fca2 */ tick(s,UINT32_C(0x2fc99),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2fca2);return;} }
case UINT32_C(0x2fc9b): { /* mov edx, 1 */ tick(s,UINT32_C(0x2fc9b),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x2fca0): { /* jmp 0x2fcbc */ tick(s,UINT32_C(0x2fca0),2); s->ip=UINT32_C(0x2fcbc);return; }
case UINT32_C(0x2fca2): { /* cmp ah, 0x46 */ tick(s,UINT32_C(0x2fca2),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x2fca5): { /* jne 0x2fcae */ tick(s,UINT32_C(0x2fca5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2fcae);return;} }
case UINT32_C(0x2fca7): { /* mov edx, 6 */ tick(s,UINT32_C(0x2fca7),5); s->r[2]=(UINT32_C(0x6)); }
case UINT32_C(0x2fcac): { /* jmp 0x2fcbc */ tick(s,UINT32_C(0x2fcac),2); s->ip=UINT32_C(0x2fcbc);return; }
case UINT32_C(0x2fcae): { /* cmp ah, 0x50 */ tick(s,UINT32_C(0x2fcae),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x2fcb1): { /* jne 0x2fcba */ tick(s,UINT32_C(0x2fcb1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2fcba);return;} }
case UINT32_C(0x2fcb3): { /* mov edx, 5 */ tick(s,UINT32_C(0x2fcb3),5); s->r[2]=(UINT32_C(0x5)); }
case UINT32_C(0x2fcb8): { /* jmp 0x2fcbc */ tick(s,UINT32_C(0x2fcb8),2); s->ip=UINT32_C(0x2fcbc);return; }
case UINT32_C(0x2fcba): { /* xor edx, edx */ tick(s,UINT32_C(0x2fcba),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2fcbc): { /* mov eax, ebx */ tick(s,UINT32_C(0x2fcbc),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2fcbe): { /* call 0x2b0bc */ tick(s,UINT32_C(0x2fcbe),5); uint32_t target=UINT32_C(0x2b0bc);push(s,UINT32_C(0x2fcc3),32);s->ip=target;return; }
case UINT32_C(0x2fcc3): { /* mov edx, 7 */ tick(s,UINT32_C(0x2fcc3),5); s->r[2]=(UINT32_C(0x7)); }
case UINT32_C(0x2fcc8): { /* mov eax, ebx */ tick(s,UINT32_C(0x2fcc8),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2fcca): { /* call 0x2b0bc */ tick(s,UINT32_C(0x2fcca),5); uint32_t target=UINT32_C(0x2b0bc);push(s,UINT32_C(0x2fccf),32);s->ip=target;return; }
case UINT32_C(0x2fccf): { /* mov edx, 4 */ tick(s,UINT32_C(0x2fccf),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x2fcd4): { /* mov eax, ebx */ tick(s,UINT32_C(0x2fcd4),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2fcd6): { /* call 0x2b0bc */ tick(s,UINT32_C(0x2fcd6),5); uint32_t target=UINT32_C(0x2b0bc);push(s,UINT32_C(0x2fcdb),32);s->ip=target;return; }
case UINT32_C(0x2fcdb): { /* mov edx, 0x6c4dc */ tick(s,UINT32_C(0x2fcdb),5); s->r[2]=(UINT32_C(0x6c4dc)); }
case UINT32_C(0x2fce0): { /* mov eax, ebx */ tick(s,UINT32_C(0x2fce0),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2fce2): { /* call 0x2b09c */ tick(s,UINT32_C(0x2fce2),5); uint32_t target=UINT32_C(0x2b09c);push(s,UINT32_C(0x2fce7),32);s->ip=target;return; }
case UINT32_C(0x2fce7): { /* pop ebp */ tick(s,UINT32_C(0x2fce7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2fce8): { /* pop edx */ tick(s,UINT32_C(0x2fce8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2fce9): { /* pop ebx */ tick(s,UINT32_C(0x2fce9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2fcea): { /* ret  */ tick(s,UINT32_C(0x2fcea),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fcec): { /* push ebx */ tick(s,UINT32_C(0x2fcec),1); push(s,s->r[3],32); }
case UINT32_C(0x2fced): { /* push edx */ tick(s,UINT32_C(0x2fced),1); push(s,s->r[2],32); }
case UINT32_C(0x2fcee): { /* push ebp */ tick(s,UINT32_C(0x2fcee),1); push(s,s->r[5],32); }
case UINT32_C(0x2fcef): { /* mov ebp, esp */ tick(s,UINT32_C(0x2fcef),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2fcf1): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2fcf1),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2fcf3): { /* cmp ebx, 0xd */ tick(s,UINT32_C(0x2fcf3),3); uint32_t a=s->r[3],b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x2fcf6): { /* jb 0x2fcfc */ tick(s,UINT32_C(0x2fcf6),2); if((s->flags&CF)){s->ip=UINT32_C(0x2fcfc);return;} }
case UINT32_C(0x2fcf8): { /* pop ebp */ tick(s,UINT32_C(0x2fcf8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2fcf9): { /* pop edx */ tick(s,UINT32_C(0x2fcf9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2fcfa): { /* pop ebx */ tick(s,UINT32_C(0x2fcfa),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2fcfb): { /* ret  */ tick(s,UINT32_C(0x2fcfb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fcfc): { /* cmp ebx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2fcfc),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2fd02): { /* je 0x2fd10 */ tick(s,UINT32_C(0x2fd02),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2fd10);return;} }
case UINT32_C(0x2fd04): { /* mov edx, 2 */ tick(s,UINT32_C(0x2fd04),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x2fd09): { /* mov eax, ebx */ tick(s,UINT32_C(0x2fd09),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2fd0b): { /* call 0x26800 */ tick(s,UINT32_C(0x2fd0b),5); uint32_t target=UINT32_C(0x26800);push(s,UINT32_C(0x2fd10),32);s->ip=target;return; }
case UINT32_C(0x2fd10): { /* inc ebx */ tick(s,UINT32_C(0x2fd10),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2fd11): { /* cmp ebx, 0xd */ tick(s,UINT32_C(0x2fd11),3); uint32_t a=s->r[3],b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x2fd14): { /* jb 0x2fcfc */ tick(s,UINT32_C(0x2fd14),2); if((s->flags&CF)){s->ip=UINT32_C(0x2fcfc);return;} }
case UINT32_C(0x2fd16): { /* pop ebp */ tick(s,UINT32_C(0x2fd16),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2fd17): { /* pop edx */ tick(s,UINT32_C(0x2fd17),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2fd18): { /* pop ebx */ tick(s,UINT32_C(0x2fd18),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2fd19): { /* ret  */ tick(s,UINT32_C(0x2fd19),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fd20): { /* push ebx */ tick(s,UINT32_C(0x2fd20),1); push(s,s->r[3],32); }
case UINT32_C(0x2fd21): { /* push ebp */ tick(s,UINT32_C(0x2fd21),1); push(s,s->r[5],32); }
case UINT32_C(0x2fd22): { /* mov ebp, esp */ tick(s,UINT32_C(0x2fd22),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2fd24): { /* mov ebx, edx */ tick(s,UINT32_C(0x2fd24),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x2fd26): { /* call 0x1a4a8 */ tick(s,UINT32_C(0x2fd26),5); uint32_t target=UINT32_C(0x1a4a8);push(s,UINT32_C(0x2fd2b),32);s->ip=target;return; }
case UINT32_C(0x2fd2b): { /* mov edx, eax */ tick(s,UINT32_C(0x2fd2b),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2fd2d): { /* cmp eax, 8 */ tick(s,UINT32_C(0x2fd2d),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x2fd30): { /* jl 0x2fd59 */ tick(s,UINT32_C(0x2fd30),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2fd59);return;} }
case UINT32_C(0x2fd32): { /* cmp eax, 9 */ tick(s,UINT32_C(0x2fd32),3); uint32_t a=s->r[0],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x2fd35): { /* jg 0x2fd59 */ tick(s,UINT32_C(0x2fd35),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2fd59);return;} }
case UINT32_C(0x2fd37): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x2fd37),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2fd3e): { /* jne 0x2fd46 */ tick(s,UINT32_C(0x2fd3e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2fd46);return;} }
case UINT32_C(0x2fd40): { /* inc dword ptr [0x69858] */ tick(s,UINT32_C(0x2fd40),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x69858))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x69858))),v,32); }
case UINT32_C(0x2fd46): { /* or byte ptr [0x69819], 1 */ tick(s,UINT32_C(0x2fd46),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69819))),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x69819))),v,8); }
case UINT32_C(0x2fd4d): { /* cmp eax, 9 */ tick(s,UINT32_C(0x2fd4d),3); uint32_t a=s->r[0],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x2fd50): { /* jne 0x2fd59 */ tick(s,UINT32_C(0x2fd50),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2fd59);return;} }
case UINT32_C(0x2fd52): { /* mov byte ptr [0x6981a], 1 */ tick(s,UINT32_C(0x2fd52),7); wr(s,(sb(s,3)+(UINT32_C(0x6981a))),UINT32_C(0x1),8); }
case UINT32_C(0x2fd59): { /* cmp eax, 0xc */ tick(s,UINT32_C(0x2fd59),3); uint32_t a=s->r[0],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x2fd5c): { /* jne 0x2fd68 */ tick(s,UINT32_C(0x2fd5c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2fd68);return;} }
case UINT32_C(0x2fd5e): { /* mov byte ptr [0x6985f], 1 */ tick(s,UINT32_C(0x2fd5e),7); wr(s,(sb(s,3)+(UINT32_C(0x6985f))),UINT32_C(0x1),8); }
case UINT32_C(0x2fd65): { /* pop ebp */ tick(s,UINT32_C(0x2fd65),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2fd66): { /* pop ebx */ tick(s,UINT32_C(0x2fd66),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2fd67): { /* ret  */ tick(s,UINT32_C(0x2fd67),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fd68): { /* test al, 0xc0 */ tick(s,UINT32_C(0x2fd68),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x2fd6a): { /* je 0x2fd76 */ tick(s,UINT32_C(0x2fd6a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2fd76);return;} }
case UINT32_C(0x2fd6c): { /* cmp ebx, 0x20 */ tick(s,UINT32_C(0x2fd6c),3); uint32_t a=s->r[3],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x2fd6f): { /* jne 0x2fd76 */ tick(s,UINT32_C(0x2fd6f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2fd76);return;} }
case UINT32_C(0x2fd71): { /* mov eax, 5 */ tick(s,UINT32_C(0x2fd71),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x2fd76): { /* pop ebp */ tick(s,UINT32_C(0x2fd76),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2fd77): { /* pop ebx */ tick(s,UINT32_C(0x2fd77),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2fd78): { /* ret  */ tick(s,UINT32_C(0x2fd78),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fd7c): { /* push ebx */ tick(s,UINT32_C(0x2fd7c),1); push(s,s->r[3],32); }
case UINT32_C(0x2fd7d): { /* push ecx */ tick(s,UINT32_C(0x2fd7d),1); push(s,s->r[1],32); }
case UINT32_C(0x2fd7e): { /* push esi */ tick(s,UINT32_C(0x2fd7e),1); push(s,s->r[6],32); }
case UINT32_C(0x2fd7f): { /* push edi */ tick(s,UINT32_C(0x2fd7f),1); push(s,s->r[7],32); }
case UINT32_C(0x2fd80): { /* push ebp */ tick(s,UINT32_C(0x2fd80),1); push(s,s->r[5],32); }
case UINT32_C(0x2fd81): { /* mov ebp, esp */ tick(s,UINT32_C(0x2fd81),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2fd83): { /* mov ebx, eax */ tick(s,UINT32_C(0x2fd83),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2fd85): { /* mov edi, edx */ tick(s,UINT32_C(0x2fd85),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x2fd87): { /* mov edx, 0x5c */ tick(s,UINT32_C(0x2fd87),5); s->r[2]=(UINT32_C(0x5c)); }
case UINT32_C(0x2fd8c): { /* call 0x540c4 */ tick(s,UINT32_C(0x2fd8c),5); uint32_t target=UINT32_C(0x540c4);push(s,UINT32_C(0x2fd91),32);s->ip=target;return; }
case UINT32_C(0x2fd91): { /* test eax, eax */ tick(s,UINT32_C(0x2fd91),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2fd93): { /* je 0x2fd98 */ tick(s,UINT32_C(0x2fd93),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2fd98);return;} }
case UINT32_C(0x2fd95): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x2fd95),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x2fd98): { /* mov edx, 0x5c */ tick(s,UINT32_C(0x2fd98),5); s->r[2]=(UINT32_C(0x5c)); }
case UINT32_C(0x2fd9d): { /* mov eax, edi */ tick(s,UINT32_C(0x2fd9d),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x2fd9f): { /* call 0x540c4 */ tick(s,UINT32_C(0x2fd9f),5); uint32_t target=UINT32_C(0x540c4);push(s,UINT32_C(0x2fda4),32);s->ip=target;return; }
case UINT32_C(0x2fda4): { /* test eax, eax */ tick(s,UINT32_C(0x2fda4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2fda6): { /* je 0x2fdab */ tick(s,UINT32_C(0x2fda6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2fdab);return;} }
case UINT32_C(0x2fda8): { /* lea edi, [eax + 1] */ tick(s,UINT32_C(0x2fda8),3); s->r[7]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x2fdab): { /* mov dl, 0x2e */ tick(s,UINT32_C(0x2fdab),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2e)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2fdad): { /* mov esi, edi */ tick(s,UINT32_C(0x2fdad),2); s->r[6]=(s->r[7]); }
case UINT32_C(0x2fdaf): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x2fdaf),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2fdb1): { /* cmp al, dl */ tick(s,UINT32_C(0x2fdb1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x2fdb3): { /* je 0x2fdcb */ tick(s,UINT32_C(0x2fdb3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2fdcb);return;} }
case UINT32_C(0x2fdb5): { /* cmp al, 0 */ tick(s,UINT32_C(0x2fdb5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2fdb7): { /* je 0x2fdc9 */ tick(s,UINT32_C(0x2fdb7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2fdc9);return;} }
case UINT32_C(0x2fdbd): { /* inc esi */ tick(s,UINT32_C(0x2fdbd),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2fdbe): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x2fdbe),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2fdc0): { /* cmp al, dl */ tick(s,UINT32_C(0x2fdc0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x2fdc2): { /* je 0x2fdcb */ tick(s,UINT32_C(0x2fdc2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2fdcb);return;} }
case UINT32_C(0x2fdc4): { /* inc esi */ tick(s,UINT32_C(0x2fdc4),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2fdc5): { /* cmp al, 0 */ tick(s,UINT32_C(0x2fdc5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2fdc7): { /* jne 0x2fdaf */ tick(s,UINT32_C(0x2fdc7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2fdaf);return;} }
case UINT32_C(0x2fdc9): { /* sub esi, esi */ tick(s,UINT32_C(0x2fdc9),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2fdcb): { /* mov edx, esi */ tick(s,UINT32_C(0x2fdcb),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x2fdcd): { /* test esi, esi */ tick(s,UINT32_C(0x2fdcd),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x2fdcf): { /* je 0x2fe02 */ tick(s,UINT32_C(0x2fdcf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2fe02);return;} }
case UINT32_C(0x2fdd1): { /* mov ecx, esi */ tick(s,UINT32_C(0x2fdd1),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x2fdd3): { /* sub ecx, edi */ tick(s,UINT32_C(0x2fdd3),2); uint32_t a=s->r[1],b=s->r[7],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2fdd5): { /* mov esi, ebx */ tick(s,UINT32_C(0x2fdd5),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x2fdd7): { /* inc ecx */ tick(s,UINT32_C(0x2fdd7),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x2fdd8): { /* xor eax, eax */ tick(s,UINT32_C(0x2fdd8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2fdda): { /* repe cmpsb byte ptr [esi], byte ptr es:[edi] */ tick(s,UINT32_C(0x2fdda),2); stringop(s,3,8,1,3,32); }
case UINT32_C(0x2fddc): { /* je 0x2fde3 */ tick(s,UINT32_C(0x2fddc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2fde3);return;} }
case UINT32_C(0x2fdde): { /* sbb eax, eax */ tick(s,UINT32_C(0x2fdde),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2fde0): { /* sbb eax, -1 */ tick(s,UINT32_C(0x2fde0),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2fde3): { /* test eax, eax */ tick(s,UINT32_C(0x2fde3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2fde5): { /* jne 0x2fe02 */ tick(s,UINT32_C(0x2fde5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2fe02);return;} }
case UINT32_C(0x2fde7): { /* lea ebx, [edx + 1] */ tick(s,UINT32_C(0x2fde7),3); s->r[3]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x2fdea): { /* mov ah, byte ptr [ebx] */ tick(s,UINT32_C(0x2fdea),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2fdec): { /* cmp ah, 0x63 */ tick(s,UINT32_C(0x2fdec),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x2fdef): { /* jne 0x2fe02 */ tick(s,UINT32_C(0x2fdef),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2fe02);return;} }
case UINT32_C(0x2fdf1): { /* mov dl, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x2fdf1),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2fdf4): { /* inc ebx */ tick(s,UINT32_C(0x2fdf4),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2fdf5): { /* cmp dl, ah */ tick(s,UINT32_C(0x2fdf5),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x2fdf7): { /* je 0x2fdfe */ tick(s,UINT32_C(0x2fdf7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2fdfe);return;} }
case UINT32_C(0x2fdf9): { /* cmp dl, 0x78 */ tick(s,UINT32_C(0x2fdf9),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x78),v=alu(s,2,a,b,8); }
case UINT32_C(0x2fdfc): { /* jne 0x2fe02 */ tick(s,UINT32_C(0x2fdfc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2fe02);return;} }
case UINT32_C(0x2fdfe): { /* xor eax, eax */ tick(s,UINT32_C(0x2fdfe),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2fe00): { /* jmp 0x2fe07 */ tick(s,UINT32_C(0x2fe00),2); s->ip=UINT32_C(0x2fe07);return; }
case UINT32_C(0x2fe02): { /* mov eax, 1 */ tick(s,UINT32_C(0x2fe02),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x2fe07): { /* pop ebp */ tick(s,UINT32_C(0x2fe07),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2fe08): { /* pop edi */ tick(s,UINT32_C(0x2fe08),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2fe09): { /* pop esi */ tick(s,UINT32_C(0x2fe09),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2fe0a): { /* pop ecx */ tick(s,UINT32_C(0x2fe0a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2fe0b): { /* pop ebx */ tick(s,UINT32_C(0x2fe0b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2fe0c): { /* ret  */ tick(s,UINT32_C(0x2fe0c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fe10): { /* push ebx */ tick(s,UINT32_C(0x2fe10),1); push(s,s->r[3],32); }
case UINT32_C(0x2fe11): { /* push edx */ tick(s,UINT32_C(0x2fe11),1); push(s,s->r[2],32); }
case UINT32_C(0x2fe12): { /* push ebp */ tick(s,UINT32_C(0x2fe12),1); push(s,s->r[5],32); }
case UINT32_C(0x2fe13): { /* mov ebp, esp */ tick(s,UINT32_C(0x2fe13),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2fe15): { /* mov edx, eax */ tick(s,UINT32_C(0x2fe15),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2fe17): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x2fe17),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2fe19): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x2fe19),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x2fe1c): { /* cmp bl, 0x1d */ tick(s,UINT32_C(0x2fe1c),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x2fe1f): { /* jne 0x2fe51 */ tick(s,UINT32_C(0x2fe1f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2fe51);return;} }
case UINT32_C(0x2fe21): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x2fe21),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2fe24): { /* jne 0x2fe51 */ tick(s,UINT32_C(0x2fe24),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2fe51);return;} }
case UINT32_C(0x2fe26): { /* test byte ptr [eax + 1], 0x20 */ tick(s,UINT32_C(0x2fe26),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x2fe2a): { /* je 0x2fe51 */ tick(s,UINT32_C(0x2fe2a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2fe51);return;} }
case UINT32_C(0x2fe2c): { /* cmp byte ptr [eax + 3], 0xb */ tick(s,UINT32_C(0x2fe2c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x2fe30): { /* jne 0x2fe51 */ tick(s,UINT32_C(0x2fe30),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2fe51);return;} }
case UINT32_C(0x2fe32): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x2fe32),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x2fe35): { /* cmp word ptr [eax], 1 */ tick(s,UINT32_C(0x2fe35),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x2fe39): { /* jne 0x2fe51 */ tick(s,UINT32_C(0x2fe39),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2fe51);return;} }
case UINT32_C(0x2fe3b): { /* test byte ptr [eax + 8], 0x40 */ tick(s,UINT32_C(0x2fe3b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x2fe3f): { /* je 0x2fe51 */ tick(s,UINT32_C(0x2fe3f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2fe51);return;} }
case UINT32_C(0x2fe41): { /* mov bx, word ptr [eax + 0xe] */ tick(s,UINT32_C(0x2fe41),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2fe45): { /* dec ebx */ tick(s,UINT32_C(0x2fe45),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2fe46): { /* mov edx, 1 */ tick(s,UINT32_C(0x2fe46),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x2fe4b): { /* mov word ptr [eax + 0xe], bx */ tick(s,UINT32_C(0x2fe4b),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2fe4f): { /* jmp 0x2fe53 */ tick(s,UINT32_C(0x2fe4f),2); s->ip=UINT32_C(0x2fe53);return; }
case UINT32_C(0x2fe51): { /* xor edx, edx */ tick(s,UINT32_C(0x2fe51),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2fe53): { /* mov eax, edx */ tick(s,UINT32_C(0x2fe53),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2fe55): { /* pop ebp */ tick(s,UINT32_C(0x2fe55),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2fe56): { /* pop edx */ tick(s,UINT32_C(0x2fe56),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2fe57): { /* pop ebx */ tick(s,UINT32_C(0x2fe57),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2fe58): { /* ret  */ tick(s,UINT32_C(0x2fe58),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fe5c): { /* push ebx */ tick(s,UINT32_C(0x2fe5c),1); push(s,s->r[3],32); }
case UINT32_C(0x2fe5d): { /* push ecx */ tick(s,UINT32_C(0x2fe5d),1); push(s,s->r[1],32); }
case UINT32_C(0x2fe5e): { /* push edx */ tick(s,UINT32_C(0x2fe5e),1); push(s,s->r[2],32); }
case UINT32_C(0x2fe5f): { /* push ebp */ tick(s,UINT32_C(0x2fe5f),1); push(s,s->r[5],32); }
case UINT32_C(0x2fe60): { /* mov ebp, esp */ tick(s,UINT32_C(0x2fe60),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2fe62): { /* mov ebx, eax */ tick(s,UINT32_C(0x2fe62),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2fe64): { /* mov ecx, eax */ tick(s,UINT32_C(0x2fe64),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x2fe66): { /* cmp byte ptr [eax], 0xd */ tick(s,UINT32_C(0x2fe66),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x2fe69): { /* je 0x2fe8d */ tick(s,UINT32_C(0x2fe69),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2fe8d);return;} }
case UINT32_C(0x2fe6b): { /* mov dl, byte ptr [ebx] */ tick(s,UINT32_C(0x2fe6b),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2fe6d): { /* cmp dl, 0x1d */ tick(s,UINT32_C(0x2fe6d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x2fe70): { /* je 0x2fe8d */ tick(s,UINT32_C(0x2fe70),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2fe8d);return;} }
case UINT32_C(0x2fe72): { /* cmp dl, 0x7f */ tick(s,UINT32_C(0x2fe72),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7f),v=alu(s,2,a,b,8); }
case UINT32_C(0x2fe75): { /* je 0x2fe8d */ tick(s,UINT32_C(0x2fe75),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2fe8d);return;} }
case UINT32_C(0x2fe77): { /* cmp dl, 0x76 */ tick(s,UINT32_C(0x2fe77),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x76),v=alu(s,2,a,b,8); }
case UINT32_C(0x2fe7a): { /* je 0x2fe8d */ tick(s,UINT32_C(0x2fe7a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2fe8d);return;} }
case UINT32_C(0x2fe7c): { /* mov eax, 0x645ac */ tick(s,UINT32_C(0x2fe7c),5); s->r[0]=(UINT32_C(0x645ac)); }
case UINT32_C(0x2fe81): { /* mov edx, 0x149 */ tick(s,UINT32_C(0x2fe81),5); s->r[2]=(UINT32_C(0x149)); }
case UINT32_C(0x2fe86): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2fe86),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2fe8b),32);s->ip=target;return; }
case UINT32_C(0x2fe8b): { /* test eax, eax */ tick(s,UINT32_C(0x2fe8b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2fe8d): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x2fe8d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x2fe90): { /* cmp byte ptr [eax], 0x1e */ tick(s,UINT32_C(0x2fe90),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x2fe93): { /* jne 0x2fe97 */ tick(s,UINT32_C(0x2fe93),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2fe97);return;} }
case UINT32_C(0x2fe95): { /* mov ecx, eax */ tick(s,UINT32_C(0x2fe95),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x2fe97): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x2fe97),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x2fe9a): { /* call 0x2fe10 */ tick(s,UINT32_C(0x2fe9a),5); uint32_t target=UINT32_C(0x2fe10);push(s,UINT32_C(0x2fe9f),32);s->ip=target;return; }
case UINT32_C(0x2fe9f): { /* test eax, eax */ tick(s,UINT32_C(0x2fe9f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2fea1): { /* je 0x2febe */ tick(s,UINT32_C(0x2fea1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2febe);return;} }
case UINT32_C(0x2fea3): { /* mov dh, byte ptr [ebx + 2] */ tick(s,UINT32_C(0x2fea3),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2fea6): { /* and dh, 0xf8 */ tick(s,UINT32_C(0x2fea6),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf8),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2fea9): { /* mov al, dh */ tick(s,UINT32_C(0x2fea9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2feab): { /* mov byte ptr [ebx + 2], dh */ tick(s,UINT32_C(0x2feab),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2feae): { /* or al, 1 */ tick(s,UINT32_C(0x2feae),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2feb0): { /* mov byte ptr [ebx + 2], al */ tick(s,UINT32_C(0x2feb0),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2feb3): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x2feb3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x2feb6): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x2feb6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x2feb9): { /* mov dword ptr [ecx + 8], eax */ tick(s,UINT32_C(0x2feb9),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),s->r[0],32); }
case UINT32_C(0x2febc): { /* jmp 0x2fe97 */ tick(s,UINT32_C(0x2febc),2); s->ip=UINT32_C(0x2fe97);return; }
case UINT32_C(0x2febe): { /* pop ebp */ tick(s,UINT32_C(0x2febe),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2febf): { /* pop edx */ tick(s,UINT32_C(0x2febf),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2fec0): { /* pop ecx */ tick(s,UINT32_C(0x2fec0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2fec1): { /* pop ebx */ tick(s,UINT32_C(0x2fec1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2fec2): { /* ret  */ tick(s,UINT32_C(0x2fec2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fec4): { /* push edx */ tick(s,UINT32_C(0x2fec4),1); push(s,s->r[2],32); }
case UINT32_C(0x2fec5): { /* push ebp */ tick(s,UINT32_C(0x2fec5),1); push(s,s->r[5],32); }
case UINT32_C(0x2fec6): { /* mov ebp, esp */ tick(s,UINT32_C(0x2fec6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2fec8): { /* mov edx, eax */ tick(s,UINT32_C(0x2fec8),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2feca): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x2feca),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2fecc): { /* cmp al, 0x1e */ tick(s,UINT32_C(0x2fecc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x2fece): { /* jb 0x2ff00 */ tick(s,UINT32_C(0x2fece),2); if((s->flags&CF)){s->ip=UINT32_C(0x2ff00);return;} }
case UINT32_C(0x2fed0): { /* jbe 0x2ff1c */ tick(s,UINT32_C(0x2fed0),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2ff1c);return;} }
case UINT32_C(0x2fed2): { /* cmp al, 0x76 */ tick(s,UINT32_C(0x2fed2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x76),v=alu(s,2,a,b,8); }
case UINT32_C(0x2fed4): { /* jb 0x2fef7 */ tick(s,UINT32_C(0x2fed4),2); if((s->flags&CF)){s->ip=UINT32_C(0x2fef7);return;} }
case UINT32_C(0x2fed6): { /* jbe 0x2ff4a */ tick(s,UINT32_C(0x2fed6),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2ff4a);return;} }
case UINT32_C(0x2fedc): { /* cmp al, 0x7f */ tick(s,UINT32_C(0x2fedc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7f),v=alu(s,2,a,b,8); }
case UINT32_C(0x2fede): { /* jb 0x2ff6c */ tick(s,UINT32_C(0x2fede),6); if((s->flags&CF)){s->ip=UINT32_C(0x2ff6c);return;} }
case UINT32_C(0x2fee4): { /* jbe 0x2ff4a */ tick(s,UINT32_C(0x2fee4),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2ff4a);return;} }
case UINT32_C(0x2feea): { /* cmp al, 0x9f */ tick(s,UINT32_C(0x2feea),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9f),v=alu(s,2,a,b,8); }
case UINT32_C(0x2feec): { /* je 0x2ff4f */ tick(s,UINT32_C(0x2feec),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2ff4f);return;} }
case UINT32_C(0x2fef2): { /* jmp 0x2ff6c */ tick(s,UINT32_C(0x2fef2),5); s->ip=UINT32_C(0x2ff6c);return; }
case UINT32_C(0x2fef7): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x2fef7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2fef9): { /* je 0x2ff1c */ tick(s,UINT32_C(0x2fef9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ff1c);return;} }
case UINT32_C(0x2fefb): { /* jmp 0x2ff6c */ tick(s,UINT32_C(0x2fefb),5); s->ip=UINT32_C(0x2ff6c);return; }
case UINT32_C(0x2ff00): { /* cmp al, 0xd */ tick(s,UINT32_C(0x2ff00),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ff02): { /* jb 0x2ff16 */ tick(s,UINT32_C(0x2ff02),2); if((s->flags&CF)){s->ip=UINT32_C(0x2ff16);return;} }
case UINT32_C(0x2ff04): { /* jbe 0x2ff4a */ tick(s,UINT32_C(0x2ff04),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2ff4a);return;} }
case UINT32_C(0x2ff06): { /* cmp al, 0x14 */ tick(s,UINT32_C(0x2ff06),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ff08): { /* jb 0x2ff6c */ tick(s,UINT32_C(0x2ff08),6); if((s->flags&CF)){s->ip=UINT32_C(0x2ff6c);return;} }
case UINT32_C(0x2ff0e): { /* jbe 0x2ff4a */ tick(s,UINT32_C(0x2ff0e),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2ff4a);return;} }
case UINT32_C(0x2ff10): { /* cmp al, 0x1d */ tick(s,UINT32_C(0x2ff10),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ff12): { /* je 0x2ff4a */ tick(s,UINT32_C(0x2ff12),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ff4a);return;} }
case UINT32_C(0x2ff14): { /* jmp 0x2ff6c */ tick(s,UINT32_C(0x2ff14),2); s->ip=UINT32_C(0x2ff6c);return; }
case UINT32_C(0x2ff16): { /* cmp al, 0xc */ tick(s,UINT32_C(0x2ff16),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ff18): { /* je 0x2ff45 */ tick(s,UINT32_C(0x2ff18),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ff45);return;} }
case UINT32_C(0x2ff1a): { /* jmp 0x2ff6c */ tick(s,UINT32_C(0x2ff1a),2); s->ip=UINT32_C(0x2ff6c);return; }
case UINT32_C(0x2ff1c): { /* mov al, byte ptr [edx + 2] */ tick(s,UINT32_C(0x2ff1c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ff1f): { /* and al, 7 */ tick(s,UINT32_C(0x2ff1f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ff21): { /* cmp al, 1 */ tick(s,UINT32_C(0x2ff21),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ff23): { /* je 0x2ff3d */ tick(s,UINT32_C(0x2ff23),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ff3d);return;} }
case UINT32_C(0x2ff25): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x2ff25),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x2ff28): { /* call 0x2fec4 */ tick(s,UINT32_C(0x2ff28),5); uint32_t target=UINT32_C(0x2fec4);push(s,UINT32_C(0x2ff2d),32);s->ip=target;return; }
case UINT32_C(0x2ff2d): { /* test eax, eax */ tick(s,UINT32_C(0x2ff2d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2ff2f): { /* jne 0x2ff3d */ tick(s,UINT32_C(0x2ff2f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2ff3d);return;} }
case UINT32_C(0x2ff31): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x2ff31),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x2ff34): { /* call 0x2fec4 */ tick(s,UINT32_C(0x2ff34),5); uint32_t target=UINT32_C(0x2fec4);push(s,UINT32_C(0x2ff39),32);s->ip=target;return; }
case UINT32_C(0x2ff39): { /* test eax, eax */ tick(s,UINT32_C(0x2ff39),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2ff3b): { /* je 0x2ff8d */ tick(s,UINT32_C(0x2ff3b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ff8d);return;} }
case UINT32_C(0x2ff3d): { /* mov eax, 1 */ tick(s,UINT32_C(0x2ff3d),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x2ff42): { /* pop ebp */ tick(s,UINT32_C(0x2ff42),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2ff43): { /* pop edx */ tick(s,UINT32_C(0x2ff43),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2ff44): { /* ret  */ tick(s,UINT32_C(0x2ff44),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ff45): { /* mov edx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x2ff45),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x2ff48): { /* jmp 0x2feca */ tick(s,UINT32_C(0x2ff48),2); s->ip=UINT32_C(0x2feca);return; }
case UINT32_C(0x2ff4a): { /* xor eax, eax */ tick(s,UINT32_C(0x2ff4a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ff4c): { /* pop ebp */ tick(s,UINT32_C(0x2ff4c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2ff4d): { /* pop edx */ tick(s,UINT32_C(0x2ff4d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2ff4e): { /* ret  */ tick(s,UINT32_C(0x2ff4e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ff4f): { /* mov al, byte ptr [edx + 2] */ tick(s,UINT32_C(0x2ff4f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ff52): { /* and al, 7 */ tick(s,UINT32_C(0x2ff52),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ff54): { /* cmp al, 1 */ tick(s,UINT32_C(0x2ff54),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ff56): { /* je 0x2ff64 */ tick(s,UINT32_C(0x2ff56),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ff64);return;} }
case UINT32_C(0x2ff58): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x2ff58),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x2ff5b): { /* call 0x2fec4 */ tick(s,UINT32_C(0x2ff5b),5); uint32_t target=UINT32_C(0x2fec4);push(s,UINT32_C(0x2ff60),32);s->ip=target;return; }
case UINT32_C(0x2ff60): { /* test eax, eax */ tick(s,UINT32_C(0x2ff60),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2ff62): { /* je 0x2ff8d */ tick(s,UINT32_C(0x2ff62),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ff8d);return;} }
case UINT32_C(0x2ff64): { /* mov eax, 1 */ tick(s,UINT32_C(0x2ff64),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x2ff69): { /* pop ebp */ tick(s,UINT32_C(0x2ff69),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2ff6a): { /* pop edx */ tick(s,UINT32_C(0x2ff6a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2ff6b): { /* ret  */ tick(s,UINT32_C(0x2ff6b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ff6c): { /* cmp byte ptr [edx], 7 */ tick(s,UINT32_C(0x2ff6c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ff6f): { /* jbe 0x2ff7e */ tick(s,UINT32_C(0x2ff6f),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2ff7e);return;} }
case UINT32_C(0x2ff71): { /* xor eax, eax */ tick(s,UINT32_C(0x2ff71),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ff73): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x2ff73),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ff75): { /* test byte ptr [eax + 0x6a3b8], 2 */ tick(s,UINT32_C(0x2ff75),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x2ff7c): { /* je 0x2ff45 */ tick(s,UINT32_C(0x2ff7c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ff45);return;} }
case UINT32_C(0x2ff7e): { /* mov al, byte ptr [edx + 2] */ tick(s,UINT32_C(0x2ff7e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ff81): { /* and al, 7 */ tick(s,UINT32_C(0x2ff81),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ff83): { /* cmp al, 1 */ tick(s,UINT32_C(0x2ff83),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ff85): { /* sete al */ tick(s,UINT32_C(0x2ff85),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ff88): { /* and eax, 0xff */ tick(s,UINT32_C(0x2ff88),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ff8d): { /* pop ebp */ tick(s,UINT32_C(0x2ff8d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2ff8e): { /* pop edx */ tick(s,UINT32_C(0x2ff8e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2ff8f): { /* ret  */ tick(s,UINT32_C(0x2ff8f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ff90): { /* push ebx */ tick(s,UINT32_C(0x2ff90),1); push(s,s->r[3],32); }
case UINT32_C(0x2ff91): { /* push edx */ tick(s,UINT32_C(0x2ff91),1); push(s,s->r[2],32); }
case UINT32_C(0x2ff92): { /* push ebp */ tick(s,UINT32_C(0x2ff92),1); push(s,s->r[5],32); }
case UINT32_C(0x2ff93): { /* mov ebp, esp */ tick(s,UINT32_C(0x2ff93),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2ff95): { /* mov ebx, eax */ tick(s,UINT32_C(0x2ff95),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2ff97): { /* cmp byte ptr [eax], 0xd */ tick(s,UINT32_C(0x2ff97),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ff9a): { /* je 0x2ffad */ tick(s,UINT32_C(0x2ff9a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ffad);return;} }
case UINT32_C(0x2ff9c): { /* mov eax, 0x645ac */ tick(s,UINT32_C(0x2ff9c),5); s->r[0]=(UINT32_C(0x645ac)); }
case UINT32_C(0x2ffa1): { /* mov edx, 0x1bd */ tick(s,UINT32_C(0x2ffa1),5); s->r[2]=(UINT32_C(0x1bd)); }
case UINT32_C(0x2ffa6): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2ffa6),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2ffab),32);s->ip=target;return; }
case UINT32_C(0x2ffab): { /* test eax, eax */ tick(s,UINT32_C(0x2ffab),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2ffad): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x2ffad),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x2ffb0): { /* call 0x2fec4 */ tick(s,UINT32_C(0x2ffb0),5); uint32_t target=UINT32_C(0x2fec4);push(s,UINT32_C(0x2ffb5),32);s->ip=target;return; }
case UINT32_C(0x2ffb5): { /* test eax, eax */ tick(s,UINT32_C(0x2ffb5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2ffb7): { /* je 0x2ffca */ tick(s,UINT32_C(0x2ffb7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ffca);return;} }
case UINT32_C(0x2ffb9): { /* mov dl, byte ptr [ebx + 2] */ tick(s,UINT32_C(0x2ffb9),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ffbc): { /* and dl, 0xf8 */ tick(s,UINT32_C(0x2ffbc),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf8),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ffbf): { /* mov dh, dl */ tick(s,UINT32_C(0x2ffbf),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2ffc1): { /* mov byte ptr [ebx + 2], dl */ tick(s,UINT32_C(0x2ffc1),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2ffc4): { /* or dh, 1 */ tick(s,UINT32_C(0x2ffc4),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2ffc7): { /* mov byte ptr [ebx + 2], dh */ tick(s,UINT32_C(0x2ffc7),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2ffca): { /* pop ebp */ tick(s,UINT32_C(0x2ffca),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2ffcb): { /* pop edx */ tick(s,UINT32_C(0x2ffcb),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2ffcc): { /* pop ebx */ tick(s,UINT32_C(0x2ffcc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2ffcd): { /* ret  */ tick(s,UINT32_C(0x2ffcd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ffd0): { /* push esi */ tick(s,UINT32_C(0x2ffd0),1); push(s,s->r[6],32); }
case UINT32_C(0x2ffd1): { /* push edi */ tick(s,UINT32_C(0x2ffd1),1); push(s,s->r[7],32); }
case UINT32_C(0x2ffd2): { /* push ebp */ tick(s,UINT32_C(0x2ffd2),1); push(s,s->r[5],32); }
case UINT32_C(0x2ffd3): { /* mov ebp, esp */ tick(s,UINT32_C(0x2ffd3),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2ffd5): { /* sub esp, 8 */ tick(s,UINT32_C(0x2ffd5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ffd8): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x2ffd8),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2ffdb): { /* mov esi, edx */ tick(s,UINT32_C(0x2ffdb),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x2ffdd): { /* mov dword ptr [ebp - 8], ebx */ tick(s,UINT32_C(0x2ffdd),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[3],32); }
case UINT32_C(0x2ffe0): { /* mov edi, ecx */ tick(s,UINT32_C(0x2ffe0),2); s->r[7]=(s->r[1]); }
case UINT32_C(0x2ffe2): { /* test byte ptr [edx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x2ffe2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x2ffe9): { /* je 0x30028 */ tick(s,UINT32_C(0x2ffe9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30028);return;} }
case UINT32_C(0x2ffeb): { /* call 0x1af58 */ tick(s,UINT32_C(0x2ffeb),5); uint32_t target=UINT32_C(0x1af58);push(s,UINT32_C(0x2fff0),32);s->ip=target;return; }
case UINT32_C(0x2fff0): { /* mov ebx, eax */ tick(s,UINT32_C(0x2fff0),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2fff2): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x2fff2),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x2fff7): { /* cmp edx, 0x1e */ tick(s,UINT32_C(0x2fff7),3); uint32_t a=s->r[2],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x2fffa): { /* jne 0x30009 */ tick(s,UINT32_C(0x2fffa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30009);return;} }
case UINT32_C(0x2fffc): { /* call 0x18314 */ tick(s,UINT32_C(0x2fffc),5); uint32_t target=UINT32_C(0x18314);push(s,UINT32_C(0x30001),32);s->ip=target;return; }
default: fail(s,"untranslated instruction address"); }}
