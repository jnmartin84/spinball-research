static void page_38(CPU *s) { switch(s->ip) {
case UINT32_C(0x38001): { /* jle 0x38019 */ tick(s,UINT32_C(0x38001),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x38019);return;} }
case UINT32_C(0x38003): { /* cmp byte ptr [0x6bb17], 0 */ tick(s,UINT32_C(0x38003),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb17))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3800a): { /* je 0x38020 */ tick(s,UINT32_C(0x3800a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38020);return;} }
case UINT32_C(0x3800c): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x3800c),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x3800f): { /* cmp edx, 0x4e */ tick(s,UINT32_C(0x3800f),3); uint32_t a=s->r[2],b=UINT32_C(0x4e),v=alu(s,2,a,b,32); }
case UINT32_C(0x38012): { /* je 0x38019 */ tick(s,UINT32_C(0x38012),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38019);return;} }
case UINT32_C(0x38014): { /* cmp edx, 0x4f */ tick(s,UINT32_C(0x38014),3); uint32_t a=s->r[2],b=UINT32_C(0x4f),v=alu(s,2,a,b,32); }
case UINT32_C(0x38017): { /* jne 0x38020 */ tick(s,UINT32_C(0x38017),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38020);return;} }
case UINT32_C(0x38019): { /* mov byte ptr [0x6985d], 1 */ tick(s,UINT32_C(0x38019),7); wr(s,(sb(s,3)+(UINT32_C(0x6985d))),UINT32_C(0x1),8); }
case UINT32_C(0x38020): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x38020),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x38023): { /* mov al, byte ptr [eax + 0x6a3b8] */ tick(s,UINT32_C(0x38023),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38029): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x38029),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3802c): { /* test al, 2 */ tick(s,UINT32_C(0x3802c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3802e): { /* jne 0x38040 */ tick(s,UINT32_C(0x3802e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38040);return;} }
case UINT32_C(0x38030): { /* mov eax, esi */ tick(s,UINT32_C(0x38030),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x38032): { /* call 0x39574 */ tick(s,UINT32_C(0x38032),5); uint32_t target=UINT32_C(0x39574);push(s,UINT32_C(0x38037),32);s->ip=target;return; }
case UINT32_C(0x38037): { /* mov esp, ebp */ tick(s,UINT32_C(0x38037),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x38039): { /* pop ebp */ tick(s,UINT32_C(0x38039),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3803a): { /* pop edi */ tick(s,UINT32_C(0x3803a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3803b): { /* pop esi */ tick(s,UINT32_C(0x3803b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3803c): { /* pop edx */ tick(s,UINT32_C(0x3803c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3803d): { /* pop ecx */ tick(s,UINT32_C(0x3803d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3803e): { /* pop ebx */ tick(s,UINT32_C(0x3803e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3803f): { /* ret  */ tick(s,UINT32_C(0x3803f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38040): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x38040),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x38047): { /* je 0x38052 */ tick(s,UINT32_C(0x38047),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38052);return;} }
case UINT32_C(0x38049): { /* cmp byte ptr [0x6bb16], 0 */ tick(s,UINT32_C(0x38049),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb16))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x38050): { /* je 0x38087 */ tick(s,UINT32_C(0x38050),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38087);return;} }
case UINT32_C(0x38052): { /* cmp dword ptr [ebp - 0xc], 0x92 */ tick(s,UINT32_C(0x38052),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x92),v=alu(s,2,a,b,32); }
case UINT32_C(0x38059): { /* jne 0x38087 */ tick(s,UINT32_C(0x38059),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38087);return;} }
case UINT32_C(0x3805b): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x3805b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x3805e): { /* xor ecx, ecx */ tick(s,UINT32_C(0x3805e),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x38060): { /* mov edx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x38060),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x38063): { /* mov cl, byte ptr [esi + 1] */ tick(s,UINT32_C(0x38063),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38066): { /* mov esi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x38066),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x38069): { /* mov ebx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x38069),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3806c): { /* sar esi, 6 */ tick(s,UINT32_C(0x3806c),3); uint32_t v=shift(s,2,s->r[6],UINT32_C(0x6),32);s->r[6]=(v); }
case UINT32_C(0x3806f): { /* and ebx, 0x3f */ tick(s,UINT32_C(0x3806f),3); uint32_t a=s->r[3],b=UINT32_C(0x3f),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x38072): { /* and esi, 0x3f */ tick(s,UINT32_C(0x38072),3); uint32_t a=s->r[6],b=UINT32_C(0x3f),v=alu(s,4,a,b,32);s->r[6]=(v); }
case UINT32_C(0x38075): { /* mov eax, edx */ tick(s,UINT32_C(0x38075),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x38077): { /* mov edx, esi */ tick(s,UINT32_C(0x38077),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x38079): { /* call 0x370e4 */ tick(s,UINT32_C(0x38079),5); uint32_t target=UINT32_C(0x370e4);push(s,UINT32_C(0x3807e),32);s->ip=target;return; }
case UINT32_C(0x3807e): { /* mov esp, ebp */ tick(s,UINT32_C(0x3807e),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x38080): { /* pop ebp */ tick(s,UINT32_C(0x38080),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x38081): { /* pop edi */ tick(s,UINT32_C(0x38081),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x38082): { /* pop esi */ tick(s,UINT32_C(0x38082),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x38083): { /* pop edx */ tick(s,UINT32_C(0x38083),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x38084): { /* pop ecx */ tick(s,UINT32_C(0x38084),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x38085): { /* pop ebx */ tick(s,UINT32_C(0x38085),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x38086): { /* ret  */ tick(s,UINT32_C(0x38086),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38087): { /* test byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x38087),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x3808b): { /* je 0x380a3 */ tick(s,UINT32_C(0x3808b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x380a3);return;} }
case UINT32_C(0x3808d): { /* test byte ptr [esi + 1], 0xc0 */ tick(s,UINT32_C(0x3808d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x38091): { /* je 0x380a3 */ tick(s,UINT32_C(0x38091),2); if((s->flags&ZF)){s->ip=UINT32_C(0x380a3);return;} }
case UINT32_C(0x38093): { /* mov eax, esi */ tick(s,UINT32_C(0x38093),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x38095): { /* call 0x37454 */ tick(s,UINT32_C(0x38095),5); uint32_t target=UINT32_C(0x37454);push(s,UINT32_C(0x3809a),32);s->ip=target;return; }
case UINT32_C(0x3809a): { /* mov esp, ebp */ tick(s,UINT32_C(0x3809a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3809c): { /* pop ebp */ tick(s,UINT32_C(0x3809c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3809d): { /* pop edi */ tick(s,UINT32_C(0x3809d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3809e): { /* pop esi */ tick(s,UINT32_C(0x3809e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3809f): { /* pop edx */ tick(s,UINT32_C(0x3809f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x380a0): { /* pop ecx */ tick(s,UINT32_C(0x380a0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x380a1): { /* pop ebx */ tick(s,UINT32_C(0x380a1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x380a2): { /* ret  */ tick(s,UINT32_C(0x380a2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x380a3): { /* test byte ptr [ebp - 4], 4 */ tick(s,UINT32_C(0x380a3),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x380a7): { /* je 0x380db */ tick(s,UINT32_C(0x380a7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x380db);return;} }
case UINT32_C(0x380a9): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x380a9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x380ac): { /* cmp byte ptr [eax], 0x92 */ tick(s,UINT32_C(0x380ac),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x92),v=alu(s,2,a,b,8); }
case UINT32_C(0x380af): { /* je 0x380b9 */ tick(s,UINT32_C(0x380af),2); if((s->flags&ZF)){s->ip=UINT32_C(0x380b9);return;} }
case UINT32_C(0x380b1): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x380b1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x380b4): { /* cmp byte ptr [eax], 0x92 */ tick(s,UINT32_C(0x380b4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x92),v=alu(s,2,a,b,8); }
case UINT32_C(0x380b7): { /* jne 0x380db */ tick(s,UINT32_C(0x380b7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x380db);return;} }
case UINT32_C(0x380b9): { /* mov eax, esi */ tick(s,UINT32_C(0x380b9),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x380bb): { /* call 0x3a6dc */ tick(s,UINT32_C(0x380bb),5); uint32_t target=UINT32_C(0x3a6dc);push(s,UINT32_C(0x380c0),32);s->ip=target;return; }
case UINT32_C(0x380c0): { /* mov edx, eax */ tick(s,UINT32_C(0x380c0),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x380c2): { /* mov esi, eax */ tick(s,UINT32_C(0x380c2),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x380c4): { /* xor eax, eax */ tick(s,UINT32_C(0x380c4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x380c6): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x380c6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x380c8): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x380c8),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x380cb): { /* cmp eax, 7 */ tick(s,UINT32_C(0x380cb),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x380ce): { /* jg 0x38108 */ tick(s,UINT32_C(0x380ce),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x38108);return;} }
case UINT32_C(0x380d0): { /* mov eax, edx */ tick(s,UINT32_C(0x380d0),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x380d2): { /* mov esp, ebp */ tick(s,UINT32_C(0x380d2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x380d4): { /* pop ebp */ tick(s,UINT32_C(0x380d4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x380d5): { /* pop edi */ tick(s,UINT32_C(0x380d5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x380d6): { /* pop esi */ tick(s,UINT32_C(0x380d6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x380d7): { /* pop edx */ tick(s,UINT32_C(0x380d7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x380d8): { /* pop ecx */ tick(s,UINT32_C(0x380d8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x380d9): { /* pop ebx */ tick(s,UINT32_C(0x380d9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x380da): { /* ret  */ tick(s,UINT32_C(0x380da),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x380db): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x380db),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x380de): { /* cmp eax, 0x34 */ tick(s,UINT32_C(0x380de),3); uint32_t a=s->r[0],b=UINT32_C(0x34),v=alu(s,2,a,b,32); }
case UINT32_C(0x380e1): { /* je 0x380e8 */ tick(s,UINT32_C(0x380e1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x380e8);return;} }
case UINT32_C(0x380e3): { /* cmp eax, 0x35 */ tick(s,UINT32_C(0x380e3),3); uint32_t a=s->r[0],b=UINT32_C(0x35),v=alu(s,2,a,b,32); }
case UINT32_C(0x380e6): { /* jne 0x38108 */ tick(s,UINT32_C(0x380e6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38108);return;} }
case UINT32_C(0x380e8): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x380e8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x380eb): { /* cmp byte ptr [eax], 0x92 */ tick(s,UINT32_C(0x380eb),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x92),v=alu(s,2,a,b,8); }
case UINT32_C(0x380ee): { /* jne 0x380f8 */ tick(s,UINT32_C(0x380ee),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x380f8);return;} }
case UINT32_C(0x380f0): { /* call 0x3a6dc */ tick(s,UINT32_C(0x380f0),5); uint32_t target=UINT32_C(0x3a6dc);push(s,UINT32_C(0x380f5),32);s->ip=target;return; }
case UINT32_C(0x380f5): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x380f5),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x380f8): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x380f8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x380fb): { /* cmp byte ptr [eax], 0x92 */ tick(s,UINT32_C(0x380fb),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x92),v=alu(s,2,a,b,8); }
case UINT32_C(0x380fe): { /* jne 0x38108 */ tick(s,UINT32_C(0x380fe),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38108);return;} }
case UINT32_C(0x38100): { /* call 0x3a6dc */ tick(s,UINT32_C(0x38100),5); uint32_t target=UINT32_C(0x3a6dc);push(s,UINT32_C(0x38105),32);s->ip=target;return; }
case UINT32_C(0x38105): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x38105),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x38108): { /* cmp dword ptr [ebp - 0xc], 0x1d */ tick(s,UINT32_C(0x38108),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x1d),v=alu(s,2,a,b,32); }
case UINT32_C(0x3810c): { /* jne 0x3812e */ tick(s,UINT32_C(0x3810c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3812e);return;} }
case UINT32_C(0x3810e): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3810e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x38111): { /* cmp byte ptr [eax + 3], 0x19 */ tick(s,UINT32_C(0x38111),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x38115): { /* jne 0x3812e */ tick(s,UINT32_C(0x38115),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3812e);return;} }
case UINT32_C(0x38117): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x38117),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x3811a): { /* cmp byte ptr [eax], 0x1e */ tick(s,UINT32_C(0x3811a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3811d): { /* jne 0x3812e */ tick(s,UINT32_C(0x3811d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3812e);return;} }
case UINT32_C(0x3811f): { /* call 0x37bac */ tick(s,UINT32_C(0x3811f),5); uint32_t target=UINT32_C(0x37bac);push(s,UINT32_C(0x38124),32);s->ip=target;return; }
case UINT32_C(0x38124): { /* test eax, eax */ tick(s,UINT32_C(0x38124),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x38126): { /* je 0x3812e */ tick(s,UINT32_C(0x38126),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3812e);return;} }
case UINT32_C(0x38128): { /* inc dword ptr [0x6a68c] */ tick(s,UINT32_C(0x38128),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6a68c))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6a68c))),v,32); }
case UINT32_C(0x3812e): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3812e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x38131): { /* call 0x37ccc */ tick(s,UINT32_C(0x38131),5); uint32_t target=UINT32_C(0x37ccc);push(s,UINT32_C(0x38136),32);s->ip=target;return; }
case UINT32_C(0x38136): { /* mov ebx, eax */ tick(s,UINT32_C(0x38136),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x38138): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x38138),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3813b): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x3813b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3813e): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x3813e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x38141): { /* call 0x37ccc */ tick(s,UINT32_C(0x38141),5); uint32_t target=UINT32_C(0x37ccc);push(s,UINT32_C(0x38146),32);s->ip=target;return; }
case UINT32_C(0x38146): { /* mov edx, eax */ tick(s,UINT32_C(0x38146),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x38148): { /* mov edi, eax */ tick(s,UINT32_C(0x38148),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3814a): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x3814a),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3814d): { /* xor eax, eax */ tick(s,UINT32_C(0x3814d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3814f): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x3814f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38152): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x38152),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x38155): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x38155),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x38158): { /* cmp eax, 0xa0 */ tick(s,UINT32_C(0x38158),5); uint32_t a=s->r[0],b=UINT32_C(0xa0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3815d): { /* jne 0x381d6 */ tick(s,UINT32_C(0x3815d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x381d6);return;} }
case UINT32_C(0x38163): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x38163),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x38166): { /* mov ebx, 0x64 */ tick(s,UINT32_C(0x38166),5); s->r[3]=(UINT32_C(0x64)); }
case UINT32_C(0x3816b): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x3816b),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3816d): { /* mov dword ptr [ebp - 0x10], ebx */ tick(s,UINT32_C(0x3816d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[3],32); }
case UINT32_C(0x38170): { /* cmp cl, 2 */ tick(s,UINT32_C(0x38170),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x38173): { /* jne 0x3819f */ tick(s,UINT32_C(0x38173),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3819f);return;} }
case UINT32_C(0x38175): { /* cmp dword ptr [eax + 0xc], 0 */ tick(s,UINT32_C(0x38175),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x38179): { /* je 0x3819f */ tick(s,UINT32_C(0x38179),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3819f);return;} }
case UINT32_C(0x3817b): { /* cmp byte ptr [eax + 3], 0x1c */ tick(s,UINT32_C(0x3817b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0x1c),v=alu(s,2,a,b,8); }
case UINT32_C(0x3817f): { /* je 0x3819f */ tick(s,UINT32_C(0x3817f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3819f);return;} }
case UINT32_C(0x38181): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x38181),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x38184): { /* test byte ptr [eax + 4], 0x10 */ tick(s,UINT32_C(0x38184),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x38188): { /* je 0x3819f */ tick(s,UINT32_C(0x38188),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3819f);return;} }
case UINT32_C(0x3818a): { /* mov eax, edx */ tick(s,UINT32_C(0x3818a),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3818c): { /* call 0x3b03c */ tick(s,UINT32_C(0x3818c),5); uint32_t target=UINT32_C(0x3b03c);push(s,UINT32_C(0x38191),32);s->ip=target;return; }
case UINT32_C(0x38191): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x38191),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x38194): { /* test eax, eax */ tick(s,UINT32_C(0x38194),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x38196): { /* jg 0x3819f */ tick(s,UINT32_C(0x38196),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3819f);return;} }
case UINT32_C(0x38198): { /* mov dword ptr [ebp - 0x10], 1 */ tick(s,UINT32_C(0x38198),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),UINT32_C(0x1),32); }
case UINT32_C(0x3819f): { /* mov al, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x3819f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x381a2): { /* mov bh, byte ptr [0x6bb14] */ tick(s,UINT32_C(0x381a2),6); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x381a8): { /* mov byte ptr [esi + 3], al */ tick(s,UINT32_C(0x381a8),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x381ab): { /* test bh, bh */ tick(s,UINT32_C(0x381ab),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x381ad): { /* je 0x394bf */ tick(s,UINT32_C(0x381ad),6); if((s->flags&ZF)){s->ip=UINT32_C(0x394bf);return;} }
case UINT32_C(0x381b3): { /* test edi, edi */ tick(s,UINT32_C(0x381b3),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x381b5): { /* je 0x394bf */ tick(s,UINT32_C(0x381b5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x394bf);return;} }
case UINT32_C(0x381bb): { /* cmp byte ptr [edi], 0x1e */ tick(s,UINT32_C(0x381bb),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x381be): { /* jne 0x394bf */ tick(s,UINT32_C(0x381be),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x394bf);return;} }
case UINT32_C(0x381c4): { /* mov eax, edi */ tick(s,UINT32_C(0x381c4),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x381c6): { /* call 0x3aee0 */ tick(s,UINT32_C(0x381c6),5); uint32_t target=UINT32_C(0x3aee0);push(s,UINT32_C(0x381cb),32);s->ip=target;return; }
case UINT32_C(0x381cb): { /* mov eax, esi */ tick(s,UINT32_C(0x381cb),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x381cd): { /* mov esp, ebp */ tick(s,UINT32_C(0x381cd),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x381cf): { /* pop ebp */ tick(s,UINT32_C(0x381cf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x381d0): { /* pop edi */ tick(s,UINT32_C(0x381d0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x381d1): { /* pop esi */ tick(s,UINT32_C(0x381d1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x381d2): { /* pop edx */ tick(s,UINT32_C(0x381d2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x381d3): { /* pop ecx */ tick(s,UINT32_C(0x381d3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x381d4): { /* pop ebx */ tick(s,UINT32_C(0x381d4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x381d5): { /* ret  */ tick(s,UINT32_C(0x381d5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x381d6): { /* cmp eax, 0x98 */ tick(s,UINT32_C(0x381d6),5); uint32_t a=s->r[0],b=UINT32_C(0x98),v=alu(s,2,a,b,32); }
case UINT32_C(0x381db): { /* jge 0x38723 */ tick(s,UINT32_C(0x381db),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x38723);return;} }
case UINT32_C(0x381e1): { /* test byte ptr [ebp - 4], 0x24 */ tick(s,UINT32_C(0x381e1),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x24),v=alu(s,4,a,b,8); }
case UINT32_C(0x381e5): { /* je 0x38286 */ tick(s,UINT32_C(0x381e5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x38286);return;} }
case UINT32_C(0x381eb): { /* cmp eax, 0x3e */ tick(s,UINT32_C(0x381eb),3); uint32_t a=s->r[0],b=UINT32_C(0x3e),v=alu(s,2,a,b,32); }
case UINT32_C(0x381ee): { /* jl 0x38219 */ tick(s,UINT32_C(0x381ee),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x38219);return;} }
case UINT32_C(0x381f0): { /* cmp eax, 0x41 */ tick(s,UINT32_C(0x381f0),3); uint32_t a=s->r[0],b=UINT32_C(0x41),v=alu(s,2,a,b,32); }
case UINT32_C(0x381f3): { /* jg 0x38219 */ tick(s,UINT32_C(0x381f3),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x38219);return;} }
case UINT32_C(0x381f5): { /* xor eax, eax */ tick(s,UINT32_C(0x381f5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x381f7): { /* mov al, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x381f7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x381fa): { /* call 0x3b1c4 */ tick(s,UINT32_C(0x381fa),5); uint32_t target=UINT32_C(0x3b1c4);push(s,UINT32_C(0x381ff),32);s->ip=target;return; }
case UINT32_C(0x381ff): { /* test eax, eax */ tick(s,UINT32_C(0x381ff),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x38201): { /* jne 0x3820f */ tick(s,UINT32_C(0x38201),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3820f);return;} }
case UINT32_C(0x38203): { /* mov al, byte ptr [edx + 1] */ tick(s,UINT32_C(0x38203),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38206): { /* call 0x3b1c4 */ tick(s,UINT32_C(0x38206),5); uint32_t target=UINT32_C(0x3b1c4);push(s,UINT32_C(0x3820b),32);s->ip=target;return; }
case UINT32_C(0x3820b): { /* test eax, eax */ tick(s,UINT32_C(0x3820b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3820d): { /* je 0x38219 */ tick(s,UINT32_C(0x3820d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38219);return;} }
case UINT32_C(0x3820f): { /* add byte ptr [esi], 4 */ tick(s,UINT32_C(0x3820f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,8); }
case UINT32_C(0x38212): { /* xor eax, eax */ tick(s,UINT32_C(0x38212),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x38214): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x38214),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38216): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x38216),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x38219): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38219),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3821c): { /* call 0x3b03c */ tick(s,UINT32_C(0x3821c),5); uint32_t target=UINT32_C(0x3b03c);push(s,UINT32_C(0x38221),32);s->ip=target;return; }
case UINT32_C(0x38221): { /* mov ebx, eax */ tick(s,UINT32_C(0x38221),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x38223): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x38223),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x38226): { /* mov eax, edi */ tick(s,UINT32_C(0x38226),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x38228): { /* call 0x3b03c */ tick(s,UINT32_C(0x38228),5); uint32_t target=UINT32_C(0x3b03c);push(s,UINT32_C(0x3822d),32);s->ip=target;return; }
case UINT32_C(0x3822d): { /* cmp ebx, eax */ tick(s,UINT32_C(0x3822d),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x3822f): { /* jl 0x38272 */ tick(s,UINT32_C(0x3822f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x38272);return;} }
case UINT32_C(0x38231): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38231),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38234): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x38234),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38236): { /* cmp bl, 6 */ tick(s,UINT32_C(0x38236),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x38239): { /* je 0x38272 */ tick(s,UINT32_C(0x38239),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38272);return;} }
case UINT32_C(0x3823b): { /* test byte ptr [ebp - 4], 4 */ tick(s,UINT32_C(0x3823b),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3823f): { /* je 0x3825f */ tick(s,UINT32_C(0x3823f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3825f);return;} }
case UINT32_C(0x38241): { /* cmp bl, 2 */ tick(s,UINT32_C(0x38241),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x38244): { /* ja 0x3824c */ tick(s,UINT32_C(0x38244),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3824c);return;} }
case UINT32_C(0x38246): { /* cmp byte ptr [edx + 3], 0xe */ tick(s,UINT32_C(0x38246),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x3824a): { /* jne 0x38254 */ tick(s,UINT32_C(0x3824a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38254);return;} }
case UINT32_C(0x3824c): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3824c),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3824f): { /* cmp byte ptr [edx], 0xb */ tick(s,UINT32_C(0x3824f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x38252): { /* jne 0x3825f */ tick(s,UINT32_C(0x38252),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3825f);return;} }
case UINT32_C(0x38254): { /* cmp byte ptr [edi], 2 */ tick(s,UINT32_C(0x38254),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x38257): { /* ja 0x3825f */ tick(s,UINT32_C(0x38257),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3825f);return;} }
case UINT32_C(0x38259): { /* cmp byte ptr [edi + 3], 0xe */ tick(s,UINT32_C(0x38259),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x3825d): { /* je 0x38272 */ tick(s,UINT32_C(0x3825d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38272);return;} }
case UINT32_C(0x3825f): { /* cmp eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x3825f),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x38262): { /* jne 0x38286 */ tick(s,UINT32_C(0x38262),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38286);return;} }
case UINT32_C(0x38264): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38264),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38267): { /* mov ch, byte ptr [eax] */ tick(s,UINT32_C(0x38267),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x38269): { /* cmp ch, 0xd */ tick(s,UINT32_C(0x38269),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x3826c): { /* jne 0x38286 */ tick(s,UINT32_C(0x3826c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38286);return;} }
case UINT32_C(0x3826e): { /* cmp ch, byte ptr [edi] */ tick(s,UINT32_C(0x3826e),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x38270): { /* je 0x38286 */ tick(s,UINT32_C(0x38270),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38286);return;} }
case UINT32_C(0x38272): { /* mov eax, esi */ tick(s,UINT32_C(0x38272),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x38274): { /* call 0x3b5b0 */ tick(s,UINT32_C(0x38274),5); uint32_t target=UINT32_C(0x3b5b0);push(s,UINT32_C(0x38279),32);s->ip=target;return; }
case UINT32_C(0x38279): { /* xor eax, eax */ tick(s,UINT32_C(0x38279),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3827b): { /* mov dword ptr [ebp - 8], edi */ tick(s,UINT32_C(0x3827b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[7],32); }
case UINT32_C(0x3827e): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x3827e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38280): { /* mov edi, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x38280),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x38283): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x38283),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x38286): { /* cmp byte ptr [edi], 3 */ tick(s,UINT32_C(0x38286),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x38289): { /* jne 0x383ba */ tick(s,UINT32_C(0x38289),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x383ba);return;} }
case UINT32_C(0x3828f): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3828f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38292): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x38292),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38294): { /* mov ecx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x38294),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x38297): { /* cmp dl, 3 */ tick(s,UINT32_C(0x38297),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3829a): { /* jne 0x382c1 */ tick(s,UINT32_C(0x3829a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x382c1);return;} }
case UINT32_C(0x3829c): { /* xor eax, eax */ tick(s,UINT32_C(0x3829c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3829e): { /* mov al, byte ptr [edi + 1] */ tick(s,UINT32_C(0x3829e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x382a1): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x382a1),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x382a4): { /* push eax */ tick(s,UINT32_C(0x382a4),1); push(s,s->r[0],32); }
case UINT32_C(0x382a5): { /* xor eax, eax */ tick(s,UINT32_C(0x382a5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x382a7): { /* mov al, byte ptr [edx + 1] */ tick(s,UINT32_C(0x382a7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x382aa): { /* mov ebx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x382aa),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x382ad): { /* push eax */ tick(s,UINT32_C(0x382ad),1); push(s,s->r[0],32); }
case UINT32_C(0x382ae): { /* mov edx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x382ae),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x382b1): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x382b1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x382b4): { /* call 0x3c310 */ tick(s,UINT32_C(0x382b4),5); uint32_t target=UINT32_C(0x3c310);push(s,UINT32_C(0x382b9),32);s->ip=target;return; }
case UINT32_C(0x382b9): { /* test eax, eax */ tick(s,UINT32_C(0x382b9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x382bb): { /* jne 0x394c1 */ tick(s,UINT32_C(0x382bb),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x394c1);return;} }
case UINT32_C(0x382c1): { /* mov eax, esi */ tick(s,UINT32_C(0x382c1),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x382c3): { /* call 0x3b664 */ tick(s,UINT32_C(0x382c3),5); uint32_t target=UINT32_C(0x3b664);push(s,UINT32_C(0x382c8),32);s->ip=target;return; }
case UINT32_C(0x382c8): { /* test eax, eax */ tick(s,UINT32_C(0x382c8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x382ca): { /* jne 0x394c1 */ tick(s,UINT32_C(0x382ca),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x394c1);return;} }
case UINT32_C(0x382d0): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x382d0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x382d2): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x382d2),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x382d5): { /* mov al, byte ptr [eax + 0x6a3b8] */ tick(s,UINT32_C(0x382d5),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x382db): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x382db),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x382de): { /* xor eax, eax */ tick(s,UINT32_C(0x382de),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x382e0): { /* mov edi, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x382e0),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x382e3): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x382e3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x382e6): { /* mov edx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x382e6),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x382e9): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x382e9),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x382ec): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x382ec),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x382ef): { /* mov ebx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x382ef),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x382f2): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x382f2),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x382f5): { /* cmp ebx, 0x1e */ tick(s,UINT32_C(0x382f5),3); uint32_t a=s->r[3],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x382f8): { /* jne 0x383ba */ tick(s,UINT32_C(0x382f8),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x383ba);return;} }
case UINT32_C(0x382fe): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x382fe),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38300): { /* cmp bl, 0xc */ tick(s,UINT32_C(0x38300),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x38303): { /* jne 0x38364 */ tick(s,UINT32_C(0x38303),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38364);return;} }
case UINT32_C(0x38305): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x38305),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x38308): { /* cmp byte ptr [eax], 7 */ tick(s,UINT32_C(0x38308),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x3830b): { /* jae 0x38ec3 */ tick(s,UINT32_C(0x3830b),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x38ec3);return;} }
case UINT32_C(0x38311): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x38311),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x38318): { /* jne 0x3833f */ tick(s,UINT32_C(0x38318),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3833f);return;} }
case UINT32_C(0x3831a): { /* cmp edx, 0xffff8000 */ tick(s,UINT32_C(0x3831a),6); uint32_t a=s->r[2],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x38320): { /* jl 0x3832a */ tick(s,UINT32_C(0x38320),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3832a);return;} }
case UINT32_C(0x38322): { /* cmp edx, 0x7fff */ tick(s,UINT32_C(0x38322),6); uint32_t a=s->r[2],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x38328): { /* jle 0x3833f */ tick(s,UINT32_C(0x38328),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3833f);return;} }
case UINT32_C(0x3832a): { /* mov ch, byte ptr [eax + 3] */ tick(s,UINT32_C(0x3832a),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3832d): { /* cmp ch, 0xb */ tick(s,UINT32_C(0x3832d),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x38330): { /* je 0x38ec3 */ tick(s,UINT32_C(0x38330),6); if((s->flags&ZF)){s->ip=UINT32_C(0x38ec3);return;} }
case UINT32_C(0x38336): { /* cmp ch, 0x10 */ tick(s,UINT32_C(0x38336),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x38339): { /* je 0x38ec3 */ tick(s,UINT32_C(0x38339),6); if((s->flags&ZF)){s->ip=UINT32_C(0x38ec3);return;} }
case UINT32_C(0x3833f): { /* mov ecx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x3833f),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x38342): { /* mov bh, byte ptr [eax + 0x11] */ tick(s,UINT32_C(0x38342),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x11) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x38345): { /* add ecx, edx */ tick(s,UINT32_C(0x38345),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x38347): { /* or bh, 0xf0 */ tick(s,UINT32_C(0x38347),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3834a): { /* mov dword ptr [eax + 8], ecx */ tick(s,UINT32_C(0x3834a),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),s->r[1],32); }
case UINT32_C(0x3834d): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3834d),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38350): { /* mov byte ptr [eax + 0x11], bh */ tick(s,UINT32_C(0x38350),3); wr(s,(sb(s,3)+(UINT32_C(0x11) + s->r[0])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x38353): { /* mov al, byte ptr [ebp - 0x18] */ tick(s,UINT32_C(0x38353),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38356): { /* mov byte ptr [edx + 1], al */ tick(s,UINT32_C(0x38356),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x38359): { /* mov eax, edx */ tick(s,UINT32_C(0x38359),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3835b): { /* mov esp, ebp */ tick(s,UINT32_C(0x3835b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3835d): { /* pop ebp */ tick(s,UINT32_C(0x3835d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3835e): { /* pop edi */ tick(s,UINT32_C(0x3835e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3835f): { /* pop esi */ tick(s,UINT32_C(0x3835f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x38360): { /* pop edx */ tick(s,UINT32_C(0x38360),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x38361): { /* pop ecx */ tick(s,UINT32_C(0x38361),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x38362): { /* pop ebx */ tick(s,UINT32_C(0x38362),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x38363): { /* ret  */ tick(s,UINT32_C(0x38363),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38364): { /* cmp bl, 0x1e */ tick(s,UINT32_C(0x38364),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x38367): { /* jne 0x383ba */ tick(s,UINT32_C(0x38367),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x383ba);return;} }
case UINT32_C(0x38369): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x38369),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x3836c): { /* cmp byte ptr [eax], 0xc */ tick(s,UINT32_C(0x3836c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x3836f): { /* jne 0x383ba */ tick(s,UINT32_C(0x3836f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x383ba);return;} }
case UINT32_C(0x38371): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x38371),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x38374): { /* cmp byte ptr [eax], 7 */ tick(s,UINT32_C(0x38374),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x38377): { /* jae 0x38ec3 */ tick(s,UINT32_C(0x38377),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x38ec3);return;} }
case UINT32_C(0x3837d): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x3837d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x38384): { /* jne 0x383ab */ tick(s,UINT32_C(0x38384),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x383ab);return;} }
case UINT32_C(0x38386): { /* cmp edx, 0xffff8000 */ tick(s,UINT32_C(0x38386),6); uint32_t a=s->r[2],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x3838c): { /* jl 0x38396 */ tick(s,UINT32_C(0x3838c),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x38396);return;} }
case UINT32_C(0x3838e): { /* cmp edx, 0x7fff */ tick(s,UINT32_C(0x3838e),6); uint32_t a=s->r[2],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x38394): { /* jle 0x383ab */ tick(s,UINT32_C(0x38394),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x383ab);return;} }
case UINT32_C(0x38396): { /* mov cl, byte ptr [eax + 3] */ tick(s,UINT32_C(0x38396),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38399): { /* cmp cl, 0xb */ tick(s,UINT32_C(0x38399),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3839c): { /* je 0x38ec3 */ tick(s,UINT32_C(0x3839c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x38ec3);return;} }
case UINT32_C(0x383a2): { /* cmp cl, 0x10 */ tick(s,UINT32_C(0x383a2),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x383a5): { /* je 0x38ec3 */ tick(s,UINT32_C(0x383a5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x38ec3);return;} }
case UINT32_C(0x383ab): { /* add dword ptr [eax + 8], edx */ tick(s,UINT32_C(0x383ab),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),b=s->r[2],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),v,32); }
case UINT32_C(0x383ae): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x383ae),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x383b1): { /* mov esp, ebp */ tick(s,UINT32_C(0x383b1),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x383b3): { /* pop ebp */ tick(s,UINT32_C(0x383b3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x383b4): { /* pop edi */ tick(s,UINT32_C(0x383b4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x383b5): { /* pop esi */ tick(s,UINT32_C(0x383b5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x383b6): { /* pop edx */ tick(s,UINT32_C(0x383b6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x383b7): { /* pop ecx */ tick(s,UINT32_C(0x383b7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x383b8): { /* pop ebx */ tick(s,UINT32_C(0x383b8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x383b9): { /* ret  */ tick(s,UINT32_C(0x383b9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x383ba): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x383ba),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x383bd): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x383bd),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x383c0): { /* jne 0x38418 */ tick(s,UINT32_C(0x383c0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38418);return;} }
case UINT32_C(0x383c2): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x383c2),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x383c5): { /* test edx, edx */ tick(s,UINT32_C(0x383c5),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x383c7): { /* jne 0x38418 */ tick(s,UINT32_C(0x383c7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38418);return;} }
case UINT32_C(0x383c9): { /* mov ebx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x383c9),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x383cc): { /* cmp ebx, 0x28 */ tick(s,UINT32_C(0x383cc),3); uint32_t a=s->r[3],b=UINT32_C(0x28),v=alu(s,2,a,b,32); }
case UINT32_C(0x383cf): { /* jl 0x38418 */ tick(s,UINT32_C(0x383cf),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x38418);return;} }
case UINT32_C(0x383d1): { /* cmp ebx, 0x2c */ tick(s,UINT32_C(0x383d1),3); uint32_t a=s->r[3],b=UINT32_C(0x2c),v=alu(s,2,a,b,32); }
case UINT32_C(0x383d4): { /* jg 0x38418 */ tick(s,UINT32_C(0x383d4),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x38418);return;} }
case UINT32_C(0x383d6): { /* mov eax, edi */ tick(s,UINT32_C(0x383d6),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x383d8): { /* call 0x3b490 */ tick(s,UINT32_C(0x383d8),5); uint32_t target=UINT32_C(0x3b490);push(s,UINT32_C(0x383dd),32);s->ip=target;return; }
case UINT32_C(0x383dd): { /* test eax, eax */ tick(s,UINT32_C(0x383dd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x383df): { /* je 0x38405 */ tick(s,UINT32_C(0x383df),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38405);return;} }
case UINT32_C(0x383e1): { /* mov eax, 4 */ tick(s,UINT32_C(0x383e1),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x383e6): { /* call 0x182e0 */ tick(s,UINT32_C(0x383e6),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x383eb),32);s->ip=target;return; }
case UINT32_C(0x383eb): { /* mov ebx, edi */ tick(s,UINT32_C(0x383eb),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x383ed): { /* mov edx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x383ed),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x383f0): { /* mov ecx, eax */ tick(s,UINT32_C(0x383f0),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x383f2): { /* mov eax, 0x9f */ tick(s,UINT32_C(0x383f2),5); s->r[0]=(UINT32_C(0x9f)); }
case UINT32_C(0x383f7): { /* call 0x18228 */ tick(s,UINT32_C(0x383f7),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x383fc),32);s->ip=target;return; }
case UINT32_C(0x383fc): { /* mov esp, ebp */ tick(s,UINT32_C(0x383fc),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x383fe): { /* pop ebp */ tick(s,UINT32_C(0x383fe),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x383ff): { /* pop edi */ tick(s,UINT32_C(0x383ff),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x38400): { /* pop esi */ tick(s,UINT32_C(0x38400),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x38401): { /* pop edx */ tick(s,UINT32_C(0x38401),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x38402): { /* pop ecx */ tick(s,UINT32_C(0x38402),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x38403): { /* pop ebx */ tick(s,UINT32_C(0x38403),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x38404): { /* ret  */ tick(s,UINT32_C(0x38404),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38405): { /* mov eax, 4 */ tick(s,UINT32_C(0x38405),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x3840a): { /* call 0x182e0 */ tick(s,UINT32_C(0x3840a),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x3840f),32);s->ip=target;return; }
case UINT32_C(0x3840f): { /* mov esp, ebp */ tick(s,UINT32_C(0x3840f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x38411): { /* pop ebp */ tick(s,UINT32_C(0x38411),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x38412): { /* pop edi */ tick(s,UINT32_C(0x38412),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x38413): { /* pop esi */ tick(s,UINT32_C(0x38413),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x38414): { /* pop edx */ tick(s,UINT32_C(0x38414),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x38415): { /* pop ecx */ tick(s,UINT32_C(0x38415),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x38416): { /* pop ebx */ tick(s,UINT32_C(0x38416),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x38417): { /* ret  */ tick(s,UINT32_C(0x38417),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38418): { /* cmp byte ptr [edi], 6 */ tick(s,UINT32_C(0x38418),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x3841b): { /* je 0x38425 */ tick(s,UINT32_C(0x3841b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38425);return;} }
case UINT32_C(0x3841d): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3841d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38420): { /* cmp byte ptr [eax], 6 */ tick(s,UINT32_C(0x38420),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x38423): { /* jne 0x38434 */ tick(s,UINT32_C(0x38423),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38434);return;} }
case UINT32_C(0x38425): { /* mov eax, esi */ tick(s,UINT32_C(0x38425),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x38427): { /* call 0x3c164 */ tick(s,UINT32_C(0x38427),5); uint32_t target=UINT32_C(0x3c164);push(s,UINT32_C(0x3842c),32);s->ip=target;return; }
case UINT32_C(0x3842c): { /* test eax, eax */ tick(s,UINT32_C(0x3842c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3842e): { /* jne 0x394c1 */ tick(s,UINT32_C(0x3842e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x394c1);return;} }
case UINT32_C(0x38434): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x38434),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x38437): { /* cmp eax, 0x64 */ tick(s,UINT32_C(0x38437),3); uint32_t a=s->r[0],b=UINT32_C(0x64),v=alu(s,2,a,b,32); }
case UINT32_C(0x3843a): { /* jge 0x3850d */ tick(s,UINT32_C(0x3843a),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x3850d);return;} }
case UINT32_C(0x38440): { /* cmp eax, 0x1d */ tick(s,UINT32_C(0x38440),3); uint32_t a=s->r[0],b=UINT32_C(0x1d),v=alu(s,2,a,b,32); }
case UINT32_C(0x38443): { /* je 0x3850d */ tick(s,UINT32_C(0x38443),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3850d);return;} }
case UINT32_C(0x38449): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38449),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3844c): { /* mov edx, edi */ tick(s,UINT32_C(0x3844c),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x3844e): { /* call 0x3b2c4 */ tick(s,UINT32_C(0x3844e),5); uint32_t target=UINT32_C(0x3b2c4);push(s,UINT32_C(0x38453),32);s->ip=target;return; }
case UINT32_C(0x38453): { /* test eax, eax */ tick(s,UINT32_C(0x38453),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x38455): { /* jne 0x3850d */ tick(s,UINT32_C(0x38455),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3850d);return;} }
case UINT32_C(0x3845b): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3845b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3845e): { /* call 0x3b490 */ tick(s,UINT32_C(0x3845e),5); uint32_t target=UINT32_C(0x3b490);push(s,UINT32_C(0x38463),32);s->ip=target;return; }
case UINT32_C(0x38463): { /* test eax, eax */ tick(s,UINT32_C(0x38463),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x38465): { /* jne 0x3850d */ tick(s,UINT32_C(0x38465),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3850d);return;} }
case UINT32_C(0x3846b): { /* mov al, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x3846b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3846e): { /* sub al, 0x20 */ tick(s,UINT32_C(0x3846e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38470): { /* cmp al, 0x25 */ tick(s,UINT32_C(0x38470),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x25),v=alu(s,2,a,b,8); }
case UINT32_C(0x38472): { /* ja 0x384fd */ tick(s,UINT32_C(0x38472),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x384fd);return;} }
case UINT32_C(0x38478): { /* and eax, 0xff */ tick(s,UINT32_C(0x38478),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3847d): { /* jmp dword ptr cs:[eax*4 + 0x37c34] */ tick(s,UINT32_C(0x3847d),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x37c34) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x38485): { /* mov eax, esi */ tick(s,UINT32_C(0x38485),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x38487): { /* call 0x3b148 */ tick(s,UINT32_C(0x38487),5); uint32_t target=UINT32_C(0x3b148);push(s,UINT32_C(0x3848c),32);s->ip=target;return; }
case UINT32_C(0x3848c): { /* mov esp, ebp */ tick(s,UINT32_C(0x3848c),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3848e): { /* pop ebp */ tick(s,UINT32_C(0x3848e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3848f): { /* pop edi */ tick(s,UINT32_C(0x3848f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x38490): { /* pop esi */ tick(s,UINT32_C(0x38490),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x38491): { /* pop edx */ tick(s,UINT32_C(0x38491),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x38492): { /* pop ecx */ tick(s,UINT32_C(0x38492),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x38493): { /* pop ebx */ tick(s,UINT32_C(0x38493),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x38494): { /* ret  */ tick(s,UINT32_C(0x38494),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38495): { /* mov eax, 4 */ tick(s,UINT32_C(0x38495),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x3849a): { /* xor edx, edx */ tick(s,UINT32_C(0x3849a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3849c): { /* call 0x182e0 */ tick(s,UINT32_C(0x3849c),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x384a1),32);s->ip=target;return; }
case UINT32_C(0x384a1): { /* mov esp, ebp */ tick(s,UINT32_C(0x384a1),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x384a3): { /* pop ebp */ tick(s,UINT32_C(0x384a3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x384a4): { /* pop edi */ tick(s,UINT32_C(0x384a4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x384a5): { /* pop esi */ tick(s,UINT32_C(0x384a5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x384a6): { /* pop edx */ tick(s,UINT32_C(0x384a6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x384a7): { /* pop ecx */ tick(s,UINT32_C(0x384a7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x384a8): { /* pop ebx */ tick(s,UINT32_C(0x384a8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x384a9): { /* ret  */ tick(s,UINT32_C(0x384a9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x384aa): { /* mov eax, esi */ tick(s,UINT32_C(0x384aa),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x384ac): { /* call 0x3b168 */ tick(s,UINT32_C(0x384ac),5); uint32_t target=UINT32_C(0x3b168);push(s,UINT32_C(0x384b1),32);s->ip=target;return; }
case UINT32_C(0x384b1): { /* mov esp, ebp */ tick(s,UINT32_C(0x384b1),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x384b3): { /* pop ebp */ tick(s,UINT32_C(0x384b3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x384b4): { /* pop edi */ tick(s,UINT32_C(0x384b4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x384b5): { /* pop esi */ tick(s,UINT32_C(0x384b5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x384b6): { /* pop edx */ tick(s,UINT32_C(0x384b6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x384b7): { /* pop ecx */ tick(s,UINT32_C(0x384b7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x384b8): { /* pop ebx */ tick(s,UINT32_C(0x384b8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x384b9): { /* ret  */ tick(s,UINT32_C(0x384b9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x384ba): { /* mov eax, 4 */ tick(s,UINT32_C(0x384ba),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x384bf): { /* mov edx, 1 */ tick(s,UINT32_C(0x384bf),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x384c4): { /* call 0x182e0 */ tick(s,UINT32_C(0x384c4),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x384c9),32);s->ip=target;return; }
case UINT32_C(0x384c9): { /* mov esp, ebp */ tick(s,UINT32_C(0x384c9),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x384cb): { /* pop ebp */ tick(s,UINT32_C(0x384cb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x384cc): { /* pop edi */ tick(s,UINT32_C(0x384cc),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x384cd): { /* pop esi */ tick(s,UINT32_C(0x384cd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x384ce): { /* pop edx */ tick(s,UINT32_C(0x384ce),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x384cf): { /* pop ecx */ tick(s,UINT32_C(0x384cf),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x384d0): { /* pop ebx */ tick(s,UINT32_C(0x384d0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x384d1): { /* ret  */ tick(s,UINT32_C(0x384d1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x384d2): { /* mov eax, 4 */ tick(s,UINT32_C(0x384d2),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x384d7): { /* xor edx, edx */ tick(s,UINT32_C(0x384d7),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x384d9): { /* call 0x182e0 */ tick(s,UINT32_C(0x384d9),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x384de),32);s->ip=target;return; }
case UINT32_C(0x384de): { /* mov edi, eax */ tick(s,UINT32_C(0x384de),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x384e0): { /* cmp dword ptr [ebp - 0xc], 0x25 */ tick(s,UINT32_C(0x384e0),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x25),v=alu(s,2,a,b,32); }
case UINT32_C(0x384e4): { /* jne 0x384f7 */ tick(s,UINT32_C(0x384e4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x384f7);return;} }
case UINT32_C(0x384e6): { /* mov eax, 4 */ tick(s,UINT32_C(0x384e6),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x384eb): { /* mov edx, 1 */ tick(s,UINT32_C(0x384eb),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x384f0): { /* call 0x182e0 */ tick(s,UINT32_C(0x384f0),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x384f5),32);s->ip=target;return; }
case UINT32_C(0x384f5): { /* mov edi, eax */ tick(s,UINT32_C(0x384f5),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x384f7): { /* mov byte ptr [esi], 0x1d */ tick(s,UINT32_C(0x384f7),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x1d),8); }
case UINT32_C(0x384fa): { /* mov dword ptr [esi + 0xc], edi */ tick(s,UINT32_C(0x384fa),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[7],32); }
case UINT32_C(0x384fd): { /* xor eax, eax */ tick(s,UINT32_C(0x384fd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x384ff): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x384ff),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38501): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x38501),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x38504): { /* mov al, byte ptr [eax + 0x6a3b8] */ tick(s,UINT32_C(0x38504),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3850a): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x3850a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3850d): { /* cmp dword ptr [ebp - 0xc], 0x64 */ tick(s,UINT32_C(0x3850d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x64),v=alu(s,2,a,b,32); }
case UINT32_C(0x38511): { /* jg 0x38723 */ tick(s,UINT32_C(0x38511),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x38723);return;} }
case UINT32_C(0x38517): { /* test byte ptr [ebp - 4], 5 */ tick(s,UINT32_C(0x38517),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x5),v=alu(s,4,a,b,8); }
case UINT32_C(0x3851b): { /* jne 0x38723 */ tick(s,UINT32_C(0x3851b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38723);return;} }
case UINT32_C(0x38521): { /* xor eax, eax */ tick(s,UINT32_C(0x38521),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x38523): { /* mov al, byte ptr [edi] */ tick(s,UINT32_C(0x38523),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38525): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x38525),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x38528): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x38528),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x3852b): { /* cmp eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x3852b),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3852e): { /* je 0x3854f */ tick(s,UINT32_C(0x3852e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3854f);return;} }
case UINT32_C(0x38530): { /* cmp eax, 0x1e */ tick(s,UINT32_C(0x38530),3); uint32_t a=s->r[0],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x38533): { /* je 0x3853e */ tick(s,UINT32_C(0x38533),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3853e);return;} }
case UINT32_C(0x38535): { /* cmp eax, 0x20 */ tick(s,UINT32_C(0x38535),3); uint32_t a=s->r[0],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x38538): { /* jne 0x38640 */ tick(s,UINT32_C(0x38538),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38640);return;} }
case UINT32_C(0x3853e): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x3853e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x38541): { /* cmp eax, 0x1e */ tick(s,UINT32_C(0x38541),3); uint32_t a=s->r[0],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x38544): { /* je 0x3854f */ tick(s,UINT32_C(0x38544),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3854f);return;} }
case UINT32_C(0x38546): { /* cmp eax, 0x20 */ tick(s,UINT32_C(0x38546),3); uint32_t a=s->r[0],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x38549): { /* jne 0x38640 */ tick(s,UINT32_C(0x38549),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38640);return;} }
case UINT32_C(0x3854f): { /* mov ch, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x3854f),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x38552): { /* cmp ch, 0x2e */ tick(s,UINT32_C(0x38552),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x38555): { /* jb 0x3859b */ tick(s,UINT32_C(0x38555),2); if((s->flags&CF)){s->ip=UINT32_C(0x3859b);return;} }
case UINT32_C(0x38557): { /* jbe 0x385cb */ tick(s,UINT32_C(0x38557),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x385cb);return;} }
case UINT32_C(0x3855d): { /* cmp ch, 0x32 */ tick(s,UINT32_C(0x3855d),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x32),v=alu(s,2,a,b,8); }
case UINT32_C(0x38560): { /* jb 0x38591 */ tick(s,UINT32_C(0x38560),2); if((s->flags&CF)){s->ip=UINT32_C(0x38591);return;} }
case UINT32_C(0x38562): { /* jbe 0x385cb */ tick(s,UINT32_C(0x38562),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x385cb);return;} }
case UINT32_C(0x38568): { /* cmp ch, 0x64 */ tick(s,UINT32_C(0x38568),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x3856b): { /* je 0x385cb */ tick(s,UINT32_C(0x3856b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x385cb);return;} }
case UINT32_C(0x3856d): { /* jmp 0x38640 */ tick(s,UINT32_C(0x3856d),5); s->ip=UINT32_C(0x38640);return; }
case UINT32_C(0x38572): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38572),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38575): { /* xor eax, eax */ tick(s,UINT32_C(0x38575),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x38577): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x38577),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38579): { /* test byte ptr [eax + 0x6a3b8], 4 */ tick(s,UINT32_C(0x38579),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x38580): { /* je 0x384fd */ tick(s,UINT32_C(0x38580),6); if((s->flags&ZF)){s->ip=UINT32_C(0x384fd);return;} }
case UINT32_C(0x38586): { /* mov eax, edx */ tick(s,UINT32_C(0x38586),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x38588): { /* mov esp, ebp */ tick(s,UINT32_C(0x38588),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3858a): { /* pop ebp */ tick(s,UINT32_C(0x3858a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3858b): { /* pop edi */ tick(s,UINT32_C(0x3858b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3858c): { /* pop esi */ tick(s,UINT32_C(0x3858c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3858d): { /* pop edx */ tick(s,UINT32_C(0x3858d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3858e): { /* pop ecx */ tick(s,UINT32_C(0x3858e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3858f): { /* pop ebx */ tick(s,UINT32_C(0x3858f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x38590): { /* ret  */ tick(s,UINT32_C(0x38590),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38591): { /* cmp ch, 0x30 */ tick(s,UINT32_C(0x38591),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x38594): { /* je 0x385cb */ tick(s,UINT32_C(0x38594),2); if((s->flags&ZF)){s->ip=UINT32_C(0x385cb);return;} }
case UINT32_C(0x38596): { /* jmp 0x38640 */ tick(s,UINT32_C(0x38596),5); s->ip=UINT32_C(0x38640);return; }
case UINT32_C(0x3859b): { /* cmp ch, 0x20 */ tick(s,UINT32_C(0x3859b),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x3859e): { /* jb 0x385ac */ tick(s,UINT32_C(0x3859e),2); if((s->flags&CF)){s->ip=UINT32_C(0x385ac);return;} }
case UINT32_C(0x385a0): { /* jbe 0x385b6 */ tick(s,UINT32_C(0x385a0),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x385b6);return;} }
case UINT32_C(0x385a2): { /* cmp ch, 0x22 */ tick(s,UINT32_C(0x385a2),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x385a5): { /* je 0x385cb */ tick(s,UINT32_C(0x385a5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x385cb);return;} }
case UINT32_C(0x385a7): { /* jmp 0x38640 */ tick(s,UINT32_C(0x385a7),5); s->ip=UINT32_C(0x38640);return; }
case UINT32_C(0x385ac): { /* cmp ch, 0x1e */ tick(s,UINT32_C(0x385ac),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x385af): { /* je 0x385cb */ tick(s,UINT32_C(0x385af),2); if((s->flags&ZF)){s->ip=UINT32_C(0x385cb);return;} }
case UINT32_C(0x385b1): { /* jmp 0x38640 */ tick(s,UINT32_C(0x385b1),5); s->ip=UINT32_C(0x38640);return; }
case UINT32_C(0x385b6): { /* cmp dword ptr [ebp - 0x14], 0x1e */ tick(s,UINT32_C(0x385b6),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x385ba): { /* jne 0x385c3 */ tick(s,UINT32_C(0x385ba),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x385c3);return;} }
case UINT32_C(0x385bc): { /* mov eax, 0x20 */ tick(s,UINT32_C(0x385bc),5); s->r[0]=(UINT32_C(0x20)); }
case UINT32_C(0x385c1): { /* jmp 0x385c8 */ tick(s,UINT32_C(0x385c1),2); s->ip=UINT32_C(0x385c8);return; }
case UINT32_C(0x385c3): { /* mov eax, 0x1e */ tick(s,UINT32_C(0x385c3),5); s->r[0]=(UINT32_C(0x1e)); }
case UINT32_C(0x385c8): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x385c8),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x385cb): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x385cb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x385ce): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x385ce),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x385d1): { /* cmp byte ptr [0x699b4], 0 */ tick(s,UINT32_C(0x385d1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x699b4))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x385d8): { /* je 0x385e9 */ tick(s,UINT32_C(0x385d8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x385e9);return;} }
case UINT32_C(0x385da): { /* test byte ptr [esi + 1], 0x20 */ tick(s,UINT32_C(0x385da),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x385de): { /* je 0x385e9 */ tick(s,UINT32_C(0x385de),2); if((s->flags&ZF)){s->ip=UINT32_C(0x385e9);return;} }
case UINT32_C(0x385e0): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x385e0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x385e3): { /* test byte ptr [eax + 1], 0x20 */ tick(s,UINT32_C(0x385e3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x385e7): { /* jne 0x385f2 */ tick(s,UINT32_C(0x385e7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x385f2);return;} }
case UINT32_C(0x385e9): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x385e9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x385ec): { /* mov al, byte ptr [eax + 1] */ tick(s,UINT32_C(0x385ec),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x385ef): { /* mov byte ptr [esi + 1], al */ tick(s,UINT32_C(0x385ef),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x385f2): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x385f2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x385f5): { /* mov dword ptr [edi + 8], esi */ tick(s,UINT32_C(0x385f5),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),s->r[6],32); }
case UINT32_C(0x385f8): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x385f8),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x385fb): { /* mov al, byte ptr [ebp - 0x14] */ tick(s,UINT32_C(0x385fb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x385fe): { /* mov edx, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x385fe),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x38601): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x38601),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x38603): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38603),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38606): { /* mov esi, edi */ tick(s,UINT32_C(0x38606),2); s->r[6]=(s->r[7]); }
case UINT32_C(0x38608): { /* call 0x3b2c4 */ tick(s,UINT32_C(0x38608),5); uint32_t target=UINT32_C(0x3b2c4);push(s,UINT32_C(0x3860d),32);s->ip=target;return; }
case UINT32_C(0x3860d): { /* test eax, eax */ tick(s,UINT32_C(0x3860d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3860f): { /* jne 0x38629 */ tick(s,UINT32_C(0x3860f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38629);return;} }
case UINT32_C(0x38611): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x38611),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x38614): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x38614),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x38617): { /* mov dword ptr [edi + 8], edx */ tick(s,UINT32_C(0x38617),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),s->r[2],32); }
case UINT32_C(0x3861a): { /* mov dword ptr [eax + 8], edi */ tick(s,UINT32_C(0x3861a),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),s->r[7],32); }
case UINT32_C(0x3861d): { /* mov esi, eax */ tick(s,UINT32_C(0x3861d),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3861f): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x3861f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38621): { /* and eax, 0xff */ tick(s,UINT32_C(0x38621),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x38626): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x38626),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x38629): { /* mov al, byte ptr [ebp - 0x18] */ tick(s,UINT32_C(0x38629),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3862c): { /* mov byte ptr [esi + 1], al */ tick(s,UINT32_C(0x3862c),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3862f): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x3862f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x38632): { /* mov al, byte ptr [eax + 0x6a3b8] */ tick(s,UINT32_C(0x38632),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38638): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x38638),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3863b): { /* jmp 0x3812e */ tick(s,UINT32_C(0x3863b),5); s->ip=UINT32_C(0x3812e);return; }
case UINT32_C(0x38640): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38640),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38643): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x38643),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38645): { /* and eax, 0xff */ tick(s,UINT32_C(0x38645),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3864a): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x3864a),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3864d): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x3864d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x38650): { /* mov ecx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x38650),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x38653): { /* cmp eax, ecx */ tick(s,UINT32_C(0x38653),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x38655): { /* je 0x38669 */ tick(s,UINT32_C(0x38655),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38669);return;} }
case UINT32_C(0x38657): { /* cmp eax, 0x20 */ tick(s,UINT32_C(0x38657),3); uint32_t a=s->r[0],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x3865a): { /* jne 0x38723 */ tick(s,UINT32_C(0x3865a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38723);return;} }
case UINT32_C(0x38660): { /* cmp ecx, 0x1e */ tick(s,UINT32_C(0x38660),3); uint32_t a=s->r[1],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x38663): { /* jne 0x38723 */ tick(s,UINT32_C(0x38663),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38723);return;} }
case UINT32_C(0x38669): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38669),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3866c): { /* mov ebx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x3866c),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x3866f): { /* test ebx, ebx */ tick(s,UINT32_C(0x3866f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x38671): { /* je 0x38723 */ tick(s,UINT32_C(0x38671),6); if((s->flags&ZF)){s->ip=UINT32_C(0x38723);return;} }
case UINT32_C(0x38677): { /* mov eax, ebx */ tick(s,UINT32_C(0x38677),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x38679): { /* call 0x3b1e0 */ tick(s,UINT32_C(0x38679),5); uint32_t target=UINT32_C(0x3b1e0);push(s,UINT32_C(0x3867e),32);s->ip=target;return; }
case UINT32_C(0x3867e): { /* test eax, eax */ tick(s,UINT32_C(0x3867e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x38680): { /* je 0x38723 */ tick(s,UINT32_C(0x38680),6); if((s->flags&ZF)){s->ip=UINT32_C(0x38723);return;} }
case UINT32_C(0x38686): { /* cmp dword ptr [ebp - 0xc], 0x1e */ tick(s,UINT32_C(0x38686),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x3868a): { /* jne 0x386b9 */ tick(s,UINT32_C(0x3868a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x386b9);return;} }
case UINT32_C(0x3868c): { /* cmp byte ptr [edi], 0xc */ tick(s,UINT32_C(0x3868c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x3868f): { /* jne 0x386b9 */ tick(s,UINT32_C(0x3868f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x386b9);return;} }
case UINT32_C(0x38691): { /* mov edx, dword ptr [edi + 8] */ tick(s,UINT32_C(0x38691),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x38694): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x38694),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x38697): { /* mov ebx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x38697),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x3869a): { /* add ebx, eax */ tick(s,UINT32_C(0x3869a),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3869c): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3869c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3869f): { /* mov dword ptr [edx + 8], ebx */ tick(s,UINT32_C(0x3869f),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[3],32); }
case UINT32_C(0x386a2): { /* mov al, byte ptr [eax + 4] */ tick(s,UINT32_C(0x386a2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x386a5): { /* mov byte ptr [esi + 4], al */ tick(s,UINT32_C(0x386a5),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x386a8): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x386a8),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x386ab): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x386ab),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x386ae): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x386ae),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x386b1): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x386b1),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x386b4): { /* jmp 0x38723 */ tick(s,UINT32_C(0x386b4),5); s->ip=UINT32_C(0x38723);return; }
case UINT32_C(0x386b9): { /* mov bh, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x386b9),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x386bc): { /* cmp bh, 0x22 */ tick(s,UINT32_C(0x386bc),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x386bf): { /* jb 0x386d8 */ tick(s,UINT32_C(0x386bf),2); if((s->flags&CF)){s->ip=UINT32_C(0x386d8);return;} }
case UINT32_C(0x386c1): { /* jbe 0x38700 */ tick(s,UINT32_C(0x386c1),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x38700);return;} }
case UINT32_C(0x386c3): { /* cmp bh, 0x30 */ tick(s,UINT32_C(0x386c3),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x386c6): { /* jb 0x386d1 */ tick(s,UINT32_C(0x386c6),2); if((s->flags&CF)){s->ip=UINT32_C(0x386d1);return;} }
case UINT32_C(0x386c8): { /* jbe 0x38700 */ tick(s,UINT32_C(0x386c8),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x38700);return;} }
case UINT32_C(0x386ca): { /* cmp bh, 0x32 */ tick(s,UINT32_C(0x386ca),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x32),v=alu(s,2,a,b,8); }
case UINT32_C(0x386cd): { /* je 0x38700 */ tick(s,UINT32_C(0x386cd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38700);return;} }
case UINT32_C(0x386cf): { /* jmp 0x38723 */ tick(s,UINT32_C(0x386cf),2); s->ip=UINT32_C(0x38723);return; }
case UINT32_C(0x386d1): { /* cmp bh, 0x2e */ tick(s,UINT32_C(0x386d1),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x386d4): { /* je 0x38700 */ tick(s,UINT32_C(0x386d4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38700);return;} }
case UINT32_C(0x386d6): { /* jmp 0x38723 */ tick(s,UINT32_C(0x386d6),2); s->ip=UINT32_C(0x38723);return; }
case UINT32_C(0x386d8): { /* cmp bh, 0x1e */ tick(s,UINT32_C(0x386d8),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x386db): { /* jb 0x38723 */ tick(s,UINT32_C(0x386db),2); if((s->flags&CF)){s->ip=UINT32_C(0x38723);return;} }
case UINT32_C(0x386dd): { /* jbe 0x38700 */ tick(s,UINT32_C(0x386dd),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x38700);return;} }
case UINT32_C(0x386df): { /* cmp bh, 0x20 */ tick(s,UINT32_C(0x386df),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x386e2): { /* jne 0x38723 */ tick(s,UINT32_C(0x386e2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38723);return;} }
case UINT32_C(0x386e4): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x386e4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x386e7): { /* mov byte ptr [eax], bh */ tick(s,UINT32_C(0x386e7),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x386e9): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x386e9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x386ec): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x386ec),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x386ef): { /* mov al, byte ptr [ebp - 0x14] */ tick(s,UINT32_C(0x386ef),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x386f2): { /* mov byte ptr [esi], al */ tick(s,UINT32_C(0x386f2),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x386f4): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x386f4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x386f7): { /* mov al, byte ptr [eax + 0x6a3b8] */ tick(s,UINT32_C(0x386f7),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x386fd): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x386fd),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x38700): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38700),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38703): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x38703),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x38706): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x38706),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x38709): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38709),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3870c): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3870c),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3870f): { /* mov dword ptr [eax + 0xc], edi */ tick(s,UINT32_C(0x3870f),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),s->r[7],32); }
case UINT32_C(0x38712): { /* mov al, byte ptr [ebp - 0x18] */ tick(s,UINT32_C(0x38712),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38715): { /* mov byte ptr [edx + 1], al */ tick(s,UINT32_C(0x38715),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x38718): { /* mov al, byte ptr [edx + 4] */ tick(s,UINT32_C(0x38718),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3871b): { /* mov byte ptr [esi + 4], al */ tick(s,UINT32_C(0x3871b),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3871e): { /* jmp 0x3812e */ tick(s,UINT32_C(0x3871e),5); s->ip=UINT32_C(0x3812e);return; }
case UINT32_C(0x38723): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x38723),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x38726): { /* cmp ecx, 0x64 */ tick(s,UINT32_C(0x38726),3); uint32_t a=s->r[1],b=UINT32_C(0x64),v=alu(s,2,a,b,32); }
case UINT32_C(0x38729): { /* jl 0x3873a */ tick(s,UINT32_C(0x38729),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3873a);return;} }
case UINT32_C(0x3872b): { /* cmp ecx, 0x69 */ tick(s,UINT32_C(0x3872b),3); uint32_t a=s->r[1],b=UINT32_C(0x69),v=alu(s,2,a,b,32); }
case UINT32_C(0x3872e): { /* jg 0x3873a */ tick(s,UINT32_C(0x3872e),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3873a);return;} }
case UINT32_C(0x38730): { /* cmp byte ptr [esi + 3], 0 */ tick(s,UINT32_C(0x38730),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x38734): { /* jne 0x394bf */ tick(s,UINT32_C(0x38734),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x394bf);return;} }
case UINT32_C(0x3873a): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3873a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3873d): { /* call 0x3b0f0 */ tick(s,UINT32_C(0x3873d),5); uint32_t target=UINT32_C(0x3b0f0);push(s,UINT32_C(0x38742),32);s->ip=target;return; }
case UINT32_C(0x38742): { /* xor edx, edx */ tick(s,UINT32_C(0x38742),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x38744): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x38744),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x38747): { /* mov eax, edi */ tick(s,UINT32_C(0x38747),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x38749): { /* mov dword ptr [ebp - 0x20], edx */ tick(s,UINT32_C(0x38749),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[2],32); }
case UINT32_C(0x3874c): { /* call 0x3b0f0 */ tick(s,UINT32_C(0x3874c),5); uint32_t target=UINT32_C(0x3b0f0);push(s,UINT32_C(0x38751),32);s->ip=target;return; }
case UINT32_C(0x38751): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x38751),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x38754): { /* mov al, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x38754),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38757): { /* cmp al, 0x30 */ tick(s,UINT32_C(0x38757),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x38759): { /* jb 0x38862 */ tick(s,UINT32_C(0x38759),6); if((s->flags&CF)){s->ip=UINT32_C(0x38862);return;} }
case UINT32_C(0x3875f): { /* jbe 0x38db3 */ tick(s,UINT32_C(0x3875f),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x38db3);return;} }
case UINT32_C(0x38765): { /* cmp al, 0x7f */ tick(s,UINT32_C(0x38765),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7f),v=alu(s,2,a,b,8); }
case UINT32_C(0x38767): { /* jb 0x387af */ tick(s,UINT32_C(0x38767),2); if((s->flags&CF)){s->ip=UINT32_C(0x387af);return;} }
case UINT32_C(0x38769): { /* jbe 0x38946 */ tick(s,UINT32_C(0x38769),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x38946);return;} }
case UINT32_C(0x3876f): { /* cmp al, 0x98 */ tick(s,UINT32_C(0x3876f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x98),v=alu(s,2,a,b,8); }
case UINT32_C(0x38771): { /* jb 0x38794 */ tick(s,UINT32_C(0x38771),2); if((s->flags&CF)){s->ip=UINT32_C(0x38794);return;} }
case UINT32_C(0x38773): { /* jbe 0x393a1 */ tick(s,UINT32_C(0x38773),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x393a1);return;} }
case UINT32_C(0x38779): { /* cmp al, 0x9d */ tick(s,UINT32_C(0x38779),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9d),v=alu(s,2,a,b,8); }
case UINT32_C(0x3877b): { /* jb 0x387de */ tick(s,UINT32_C(0x3877b),6); if((s->flags&CF)){s->ip=UINT32_C(0x387de);return;} }
case UINT32_C(0x38781): { /* jbe 0x392f6 */ tick(s,UINT32_C(0x38781),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x392f6);return;} }
case UINT32_C(0x38787): { /* cmp al, 0x9f */ tick(s,UINT32_C(0x38787),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9f),v=alu(s,2,a,b,8); }
case UINT32_C(0x38789): { /* je 0x3937f */ tick(s,UINT32_C(0x38789),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3937f);return;} }
case UINT32_C(0x3878f): { /* jmp 0x387de */ tick(s,UINT32_C(0x3878f),5); s->ip=UINT32_C(0x387de);return; }
case UINT32_C(0x38794): { /* cmp al, 0x81 */ tick(s,UINT32_C(0x38794),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x81),v=alu(s,2,a,b,8); }
case UINT32_C(0x38796): { /* jb 0x387de */ tick(s,UINT32_C(0x38796),6); if((s->flags&CF)){s->ip=UINT32_C(0x387de);return;} }
case UINT32_C(0x3879c): { /* jbe 0x39281 */ tick(s,UINT32_C(0x3879c),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x39281);return;} }
case UINT32_C(0x387a2): { /* cmp al, 0x83 */ tick(s,UINT32_C(0x387a2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x83),v=alu(s,2,a,b,8); }
case UINT32_C(0x387a4): { /* je 0x39281 */ tick(s,UINT32_C(0x387a4),6); if((s->flags&ZF)){s->ip=UINT32_C(0x39281);return;} }
case UINT32_C(0x387aa): { /* jmp 0x387de */ tick(s,UINT32_C(0x387aa),5); s->ip=UINT32_C(0x387de);return; }
case UINT32_C(0x387af): { /* cmp al, 0x34 */ tick(s,UINT32_C(0x387af),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x34),v=alu(s,2,a,b,8); }
case UINT32_C(0x387b1): { /* jb 0x387d6 */ tick(s,UINT32_C(0x387b1),2); if((s->flags&CF)){s->ip=UINT32_C(0x387d6);return;} }
case UINT32_C(0x387b3): { /* jbe 0x38e16 */ tick(s,UINT32_C(0x387b3),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x38e16);return;} }
case UINT32_C(0x387b9): { /* cmp al, 0x35 */ tick(s,UINT32_C(0x387b9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x35),v=alu(s,2,a,b,8); }
case UINT32_C(0x387bb): { /* jbe 0x38ed7 */ tick(s,UINT32_C(0x387bb),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x38ed7);return;} }
case UINT32_C(0x387c1): { /* cmp al, 0x7c */ tick(s,UINT32_C(0x387c1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7c),v=alu(s,2,a,b,8); }
case UINT32_C(0x387c3): { /* jb 0x387de */ tick(s,UINT32_C(0x387c3),6); if((s->flags&CF)){s->ip=UINT32_C(0x387de);return;} }
case UINT32_C(0x387c9): { /* cmp al, 0x7d */ tick(s,UINT32_C(0x387c9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7d),v=alu(s,2,a,b,8); }
case UINT32_C(0x387cb): { /* jbe 0x392c4 */ tick(s,UINT32_C(0x387cb),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x392c4);return;} }
case UINT32_C(0x387d1): { /* jmp 0x387de */ tick(s,UINT32_C(0x387d1),5); s->ip=UINT32_C(0x387de);return; }
case UINT32_C(0x387d6): { /* cmp al, 0x32 */ tick(s,UINT32_C(0x387d6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x32),v=alu(s,2,a,b,8); }
case UINT32_C(0x387d8): { /* je 0x38db3 */ tick(s,UINT32_C(0x387d8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x38db3);return;} }
case UINT32_C(0x387de): { /* test byte ptr [ebp - 4], 4 */ tick(s,UINT32_C(0x387de),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x387e2): { /* je 0x39441 */ tick(s,UINT32_C(0x387e2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x387e8): { /* xor dl, dl */ tick(s,UINT32_C(0x387e8),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x387ea): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x387ea),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x387ed): { /* mov bh, byte ptr [edi] */ tick(s,UINT32_C(0x387ed),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x387ef): { /* cmp bh, byte ptr [eax] */ tick(s,UINT32_C(0x387ef),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x387f1): { /* jne 0x393d0 */ tick(s,UINT32_C(0x387f1),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x393d0);return;} }
case UINT32_C(0x387f7): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x387f7),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x387fa): { /* xor eax, eax */ tick(s,UINT32_C(0x387fa),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x387fc): { /* mov al, byte ptr [ebx] */ tick(s,UINT32_C(0x387fc),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x387fe): { /* test byte ptr [eax + 0x6a3b8], 8 */ tick(s,UINT32_C(0x387fe),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x38805): { /* je 0x393d0 */ tick(s,UINT32_C(0x38805),6); if((s->flags&ZF)){s->ip=UINT32_C(0x393d0);return;} }
case UINT32_C(0x3880b): { /* cmp al, 0x4b */ tick(s,UINT32_C(0x3880b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4b),v=alu(s,2,a,b,8); }
case UINT32_C(0x3880d): { /* je 0x3883a */ tick(s,UINT32_C(0x3880d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3883a);return;} }
case UINT32_C(0x3880f): { /* cmp al, 0x48 */ tick(s,UINT32_C(0x3880f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x48),v=alu(s,2,a,b,8); }
case UINT32_C(0x38811): { /* je 0x3883a */ tick(s,UINT32_C(0x38811),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3883a);return;} }
case UINT32_C(0x38813): { /* cmp al, 0x49 */ tick(s,UINT32_C(0x38813),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x49),v=alu(s,2,a,b,8); }
case UINT32_C(0x38815): { /* je 0x3883a */ tick(s,UINT32_C(0x38815),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3883a);return;} }
case UINT32_C(0x38817): { /* cmp al, 0x4c */ tick(s,UINT32_C(0x38817),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x38819): { /* je 0x3883a */ tick(s,UINT32_C(0x38819),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3883a);return;} }
case UINT32_C(0x3881b): { /* cmp al, 0x50 */ tick(s,UINT32_C(0x3881b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x3881d): { /* jb 0x38823 */ tick(s,UINT32_C(0x3881d),2); if((s->flags&CF)){s->ip=UINT32_C(0x38823);return;} }
case UINT32_C(0x3881f): { /* cmp al, 0x53 */ tick(s,UINT32_C(0x3881f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x38821): { /* jbe 0x3883a */ tick(s,UINT32_C(0x38821),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3883a);return;} }
case UINT32_C(0x38823): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38823),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38826): { /* mov dh, byte ptr [eax] */ tick(s,UINT32_C(0x38826),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x38828): { /* cmp dh, 0x56 */ tick(s,UINT32_C(0x38828),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x56),v=alu(s,2,a,b,8); }
case UINT32_C(0x3882b): { /* jb 0x393d0 */ tick(s,UINT32_C(0x3882b),6); if((s->flags&CF)){s->ip=UINT32_C(0x393d0);return;} }
case UINT32_C(0x38831): { /* cmp dh, 0x5e */ tick(s,UINT32_C(0x38831),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x5e),v=alu(s,2,a,b,8); }
case UINT32_C(0x38834): { /* ja 0x393d0 */ tick(s,UINT32_C(0x38834),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x393d0);return;} }
case UINT32_C(0x3883a): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3883a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3883d): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x3883d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x38840): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x38840),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x38843): { /* mov edi, dword ptr [edi + 8] */ tick(s,UINT32_C(0x38843),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x38846): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x38846),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x38849): { /* mov dword ptr [esi + 0xc], edi */ tick(s,UINT32_C(0x38849),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[7],32); }
case UINT32_C(0x3884c): { /* call 0x3b0f0 */ tick(s,UINT32_C(0x3884c),5); uint32_t target=UINT32_C(0x3b0f0);push(s,UINT32_C(0x38851),32);s->ip=target;return; }
case UINT32_C(0x38851): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x38851),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x38854): { /* mov eax, edi */ tick(s,UINT32_C(0x38854),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x38856): { /* mov dl, 1 */ tick(s,UINT32_C(0x38856),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38858): { /* call 0x3b0f0 */ tick(s,UINT32_C(0x38858),5); uint32_t target=UINT32_C(0x3b0f0);push(s,UINT32_C(0x3885d),32);s->ip=target;return; }
case UINT32_C(0x3885d): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x3885d),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x38860): { /* jmp 0x387ea */ tick(s,UINT32_C(0x38860),2); s->ip=UINT32_C(0x387ea);return; }
case UINT32_C(0x38862): { /* cmp al, 0x21 */ tick(s,UINT32_C(0x38862),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x38864): { /* jb 0x3889a */ tick(s,UINT32_C(0x38864),2); if((s->flags&CF)){s->ip=UINT32_C(0x3889a);return;} }
case UINT32_C(0x38866): { /* jbe 0x38ce0 */ tick(s,UINT32_C(0x38866),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x38ce0);return;} }
case UINT32_C(0x3886c): { /* cmp al, 0x2a */ tick(s,UINT32_C(0x3886c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x3886e): { /* jb 0x3888d */ tick(s,UINT32_C(0x3886e),2); if((s->flags&CF)){s->ip=UINT32_C(0x3888d);return;} }
case UINT32_C(0x38870): { /* cmp al, 0x2b */ tick(s,UINT32_C(0x38870),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x38872): { /* jbe 0x391ef */ tick(s,UINT32_C(0x38872),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x391ef);return;} }
case UINT32_C(0x38878): { /* cmp al, 0x2d */ tick(s,UINT32_C(0x38878),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x3887a): { /* jbe 0x39217 */ tick(s,UINT32_C(0x3887a),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x39217);return;} }
case UINT32_C(0x38880): { /* cmp al, 0x2e */ tick(s,UINT32_C(0x38880),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x38882): { /* je 0x38d10 */ tick(s,UINT32_C(0x38882),6); if((s->flags&ZF)){s->ip=UINT32_C(0x38d10);return;} }
case UINT32_C(0x38888): { /* jmp 0x387de */ tick(s,UINT32_C(0x38888),5); s->ip=UINT32_C(0x387de);return; }
case UINT32_C(0x3888d): { /* cmp al, 0x27 */ tick(s,UINT32_C(0x3888d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x27),v=alu(s,2,a,b,8); }
case UINT32_C(0x3888f): { /* jbe 0x38f99 */ tick(s,UINT32_C(0x3888f),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x38f99);return;} }
case UINT32_C(0x38895): { /* jmp 0x39217 */ tick(s,UINT32_C(0x38895),5); s->ip=UINT32_C(0x39217);return; }
case UINT32_C(0x3889a): { /* cmp al, 0x1e */ tick(s,UINT32_C(0x3889a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3889c): { /* jb 0x388b1 */ tick(s,UINT32_C(0x3889c),2); if((s->flags&CF)){s->ip=UINT32_C(0x388b1);return;} }
case UINT32_C(0x3889e): { /* jbe 0x38a88 */ tick(s,UINT32_C(0x3889e),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x38a88);return;} }
case UINT32_C(0x388a4): { /* cmp al, 0x1f */ tick(s,UINT32_C(0x388a4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,2,a,b,8); }
case UINT32_C(0x388a6): { /* jbe 0x38ce0 */ tick(s,UINT32_C(0x388a6),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x38ce0);return;} }
case UINT32_C(0x388ac): { /* jmp 0x38c1e */ tick(s,UINT32_C(0x388ac),5); s->ip=UINT32_C(0x38c1e);return; }
case UINT32_C(0x388b1): { /* cmp al, 0x1d */ tick(s,UINT32_C(0x388b1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x388b3): { /* jne 0x387de */ tick(s,UINT32_C(0x388b3),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x387de);return;} }
case UINT32_C(0x388b9): { /* cmp dword ptr [ebp - 0x18], 0xc */ tick(s,UINT32_C(0x388b9),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32),b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x388bd): { /* jne 0x388d7 */ tick(s,UINT32_C(0x388bd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x388d7);return;} }
case UINT32_C(0x388bf): { /* mov dword ptr [ebp - 0xc], 0x76 */ tick(s,UINT32_C(0x388bf),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),UINT32_C(0x76),32); }
case UINT32_C(0x388c6): { /* mov al, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x388c6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x388c9): { /* mov byte ptr [esi], al */ tick(s,UINT32_C(0x388c9),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x388cb): { /* mov dword ptr [ebp - 0x10], 0x64 */ tick(s,UINT32_C(0x388cb),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),UINT32_C(0x64),32); }
case UINT32_C(0x388d2): { /* jmp 0x38946 */ tick(s,UINT32_C(0x388d2),5); s->ip=UINT32_C(0x38946);return; }
case UINT32_C(0x388d7): { /* mov eax, edi */ tick(s,UINT32_C(0x388d7),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x388d9): { /* cmp byte ptr [eax], 0x9f */ tick(s,UINT32_C(0x388d9),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x9f),v=alu(s,2,a,b,8); }
case UINT32_C(0x388dc): { /* jne 0x388e3 */ tick(s,UINT32_C(0x388dc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x388e3);return;} }
case UINT32_C(0x388de): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x388de),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x388e1): { /* jmp 0x388d9 */ tick(s,UINT32_C(0x388e1),2); s->ip=UINT32_C(0x388d9);return; }
case UINT32_C(0x388e3): { /* xor edx, edx */ tick(s,UINT32_C(0x388e3),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x388e5): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x388e5),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x388e7): { /* test byte ptr [edx + 0x6a3b8], 8 */ tick(s,UINT32_C(0x388e7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[2])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x388ee): { /* je 0x388fd */ tick(s,UINT32_C(0x388ee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x388fd);return;} }
case UINT32_C(0x388f0): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x388f0),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x388f3): { /* cmp byte ptr [edx + 1], 7 */ tick(s,UINT32_C(0x388f3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x388f7): { /* ja 0x388fd */ tick(s,UINT32_C(0x388f7),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x388fd);return;} }
case UINT32_C(0x388f9): { /* mov eax, edx */ tick(s,UINT32_C(0x388f9),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x388fb): { /* jmp 0x388d9 */ tick(s,UINT32_C(0x388fb),2); s->ip=UINT32_C(0x388d9);return; }
case UINT32_C(0x388fd): { /* cmp byte ptr [eax], 0x1d */ tick(s,UINT32_C(0x388fd),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x38900): { /* jne 0x38946 */ tick(s,UINT32_C(0x38900),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38946);return;} }
case UINT32_C(0x38902): { /* mov edx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x38902),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x38905): { /* cmp byte ptr [edx], 3 */ tick(s,UINT32_C(0x38905),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x38908): { /* jne 0x38946 */ tick(s,UINT32_C(0x38908),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38946);return;} }
case UINT32_C(0x3890a): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x3890a),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x3890d): { /* test edx, edx */ tick(s,UINT32_C(0x3890d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x3890f): { /* jne 0x38946 */ tick(s,UINT32_C(0x3890f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38946);return;} }
case UINT32_C(0x38911): { /* mov eax, 4 */ tick(s,UINT32_C(0x38911),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x38916): { /* call 0x182e0 */ tick(s,UINT32_C(0x38916),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x3891b),32);s->ip=target;return; }
case UINT32_C(0x3891b): { /* mov ebx, esi */ tick(s,UINT32_C(0x3891b),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x3891d): { /* mov ecx, edi */ tick(s,UINT32_C(0x3891d),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x3891f): { /* xor edx, edx */ tick(s,UINT32_C(0x3891f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x38921): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x38921),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x38924): { /* mov eax, 0x9f */ tick(s,UINT32_C(0x38924),5); s->r[0]=(UINT32_C(0x9f)); }
case UINT32_C(0x38929): { /* mov dl, byte ptr [edi + 1] */ tick(s,UINT32_C(0x38929),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3892c): { /* call 0x18228 */ tick(s,UINT32_C(0x3892c),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x38931),32);s->ip=target;return; }
case UINT32_C(0x38931): { /* mov esi, eax */ tick(s,UINT32_C(0x38931),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x38933): { /* test esi, esi */ tick(s,UINT32_C(0x38933),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x38935): { /* jne 0x37ce4 */ tick(s,UINT32_C(0x38935),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37ce4);return;} }
case UINT32_C(0x3893b): { /* xor eax, eax */ tick(s,UINT32_C(0x3893b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3893d): { /* mov esp, ebp */ tick(s,UINT32_C(0x3893d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3893f): { /* pop ebp */ tick(s,UINT32_C(0x3893f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x38940): { /* pop edi */ tick(s,UINT32_C(0x38940),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x38941): { /* pop esi */ tick(s,UINT32_C(0x38941),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x38942): { /* pop edx */ tick(s,UINT32_C(0x38942),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x38943): { /* pop ecx */ tick(s,UINT32_C(0x38943),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x38944): { /* pop ebx */ tick(s,UINT32_C(0x38944),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x38945): { /* ret  */ tick(s,UINT32_C(0x38945),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38946): { /* xor eax, eax */ tick(s,UINT32_C(0x38946),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x38948): { /* mov al, byte ptr [edi] */ tick(s,UINT32_C(0x38948),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3894a): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x3894a),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3894d): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3894d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38950): { /* call 0x3b490 */ tick(s,UINT32_C(0x38950),5); uint32_t target=UINT32_C(0x3b490);push(s,UINT32_C(0x38955),32);s->ip=target;return; }
case UINT32_C(0x38955): { /* test eax, eax */ tick(s,UINT32_C(0x38955),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x38957): { /* jne 0x39441 */ tick(s,UINT32_C(0x38957),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x3895d): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3895d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38960): { /* mov al, byte ptr [eax + 2] */ tick(s,UINT32_C(0x38960),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38963): { /* and al, 7 */ tick(s,UINT32_C(0x38963),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38965): { /* cmp al, 1 */ tick(s,UINT32_C(0x38965),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x38967): { /* je 0x39441 */ tick(s,UINT32_C(0x38967),6); if((s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x3896d): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3896d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38970): { /* mov edx, edi */ tick(s,UINT32_C(0x38970),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x38972): { /* call 0x3b434 */ tick(s,UINT32_C(0x38972),5); uint32_t target=UINT32_C(0x3b434);push(s,UINT32_C(0x38977),32);s->ip=target;return; }
case UINT32_C(0x38977): { /* cmp eax, 1 */ tick(s,UINT32_C(0x38977),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3897a): { /* jb 0x3898c */ tick(s,UINT32_C(0x3897a),2); if((s->flags&CF)){s->ip=UINT32_C(0x3898c);return;} }
case UINT32_C(0x3897c): { /* jbe 0x389a0 */ tick(s,UINT32_C(0x3897c),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x389a0);return;} }
case UINT32_C(0x3897e): { /* cmp eax, 2 */ tick(s,UINT32_C(0x3897e),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x38981): { /* je 0x38a3e */ tick(s,UINT32_C(0x38981),6); if((s->flags&ZF)){s->ip=UINT32_C(0x38a3e);return;} }
case UINT32_C(0x38987): { /* jmp 0x38a5c */ tick(s,UINT32_C(0x38987),5); s->ip=UINT32_C(0x38a5c);return; }
case UINT32_C(0x3898c): { /* test eax, eax */ tick(s,UINT32_C(0x3898c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3898e): { /* jne 0x38a5c */ tick(s,UINT32_C(0x3898e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38a5c);return;} }
case UINT32_C(0x38994): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38994),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38997): { /* mov esp, ebp */ tick(s,UINT32_C(0x38997),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x38999): { /* pop ebp */ tick(s,UINT32_C(0x38999),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3899a): { /* pop edi */ tick(s,UINT32_C(0x3899a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3899b): { /* pop esi */ tick(s,UINT32_C(0x3899b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3899c): { /* pop edx */ tick(s,UINT32_C(0x3899c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3899d): { /* pop ecx */ tick(s,UINT32_C(0x3899d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3899e): { /* pop ebx */ tick(s,UINT32_C(0x3899e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3899f): { /* ret  */ tick(s,UINT32_C(0x3899f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x389a0): { /* mov edx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x389a0),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x389a3): { /* cmp edx, 0xc */ tick(s,UINT32_C(0x389a3),3); uint32_t a=s->r[2],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x389a6): { /* je 0x38a5c */ tick(s,UINT32_C(0x389a6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x38a5c);return;} }
case UINT32_C(0x389ac): { /* test byte ptr [edx + 0x6a3b8], 1 */ tick(s,UINT32_C(0x389ac),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[2])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x389b3): { /* je 0x389c0 */ tick(s,UINT32_C(0x389b3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x389c0);return;} }
case UINT32_C(0x389b5): { /* mov eax, edi */ tick(s,UINT32_C(0x389b5),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x389b7): { /* mov esp, ebp */ tick(s,UINT32_C(0x389b7),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x389b9): { /* pop ebp */ tick(s,UINT32_C(0x389b9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x389ba): { /* pop edi */ tick(s,UINT32_C(0x389ba),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x389bb): { /* pop esi */ tick(s,UINT32_C(0x389bb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x389bc): { /* pop edx */ tick(s,UINT32_C(0x389bc),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x389bd): { /* pop ecx */ tick(s,UINT32_C(0x389bd),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x389be): { /* pop ebx */ tick(s,UINT32_C(0x389be),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x389bf): { /* ret  */ tick(s,UINT32_C(0x389bf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x389c0): { /* mov ebx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x389c0),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x389c3): { /* cmp ebx, 0x1e */ tick(s,UINT32_C(0x389c3),3); uint32_t a=s->r[3],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x389c6): { /* jl 0x389cd */ tick(s,UINT32_C(0x389c6),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x389cd);return;} }
case UINT32_C(0x389c8): { /* cmp ebx, 0x32 */ tick(s,UINT32_C(0x389c8),3); uint32_t a=s->r[3],b=UINT32_C(0x32),v=alu(s,2,a,b,32); }
case UINT32_C(0x389cb): { /* jle 0x389ed */ tick(s,UINT32_C(0x389cb),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x389ed);return;} }
case UINT32_C(0x389cd): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x389cd),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x389d0): { /* cmp eax, 0x64 */ tick(s,UINT32_C(0x389d0),3); uint32_t a=s->r[0],b=UINT32_C(0x64),v=alu(s,2,a,b,32); }
case UINT32_C(0x389d3): { /* jl 0x389da */ tick(s,UINT32_C(0x389d3),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x389da);return;} }
case UINT32_C(0x389d5): { /* cmp eax, 0x6e */ tick(s,UINT32_C(0x389d5),3); uint32_t a=s->r[0],b=UINT32_C(0x6e),v=alu(s,2,a,b,32); }
case UINT32_C(0x389d8): { /* jle 0x389ed */ tick(s,UINT32_C(0x389d8),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x389ed);return;} }
case UINT32_C(0x389da): { /* mov ebx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x389da),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x389dd): { /* cmp ebx, 0x80 */ tick(s,UINT32_C(0x389dd),6); uint32_t a=s->r[3],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x389e3): { /* jl 0x38a09 */ tick(s,UINT32_C(0x389e3),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x38a09);return;} }
case UINT32_C(0x389e5): { /* cmp ebx, 0x86 */ tick(s,UINT32_C(0x389e5),6); uint32_t a=s->r[3],b=UINT32_C(0x86),v=alu(s,2,a,b,32); }
case UINT32_C(0x389eb): { /* jg 0x38a09 */ tick(s,UINT32_C(0x389eb),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x38a09);return;} }
case UINT32_C(0x389ed): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x389ed),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x389f0): { /* inc eax */ tick(s,UINT32_C(0x389f0),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x389f1): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x389f1),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x389f4): { /* mov al, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x389f4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x389f7): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x389f7),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x389f9): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x389f9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x389fc): { /* mov esi, edi */ tick(s,UINT32_C(0x389fc),2); s->r[6]=(s->r[7]); }
case UINT32_C(0x389fe): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x389fe),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x38a01): { /* mov edi, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x38a01),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x38a04): { /* jmp 0x38723 */ tick(s,UINT32_C(0x38a04),5); s->ip=UINT32_C(0x38723);return; }
case UINT32_C(0x38a09): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x38a09),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x38a0c): { /* cmp eax, 0x15 */ tick(s,UINT32_C(0x38a0c),3); uint32_t a=s->r[0],b=UINT32_C(0x15),v=alu(s,2,a,b,32); }
case UINT32_C(0x38a0f): { /* jl 0x38a16 */ tick(s,UINT32_C(0x38a0f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x38a16);return;} }
case UINT32_C(0x38a11): { /* cmp eax, 0x17 */ tick(s,UINT32_C(0x38a11),3); uint32_t a=s->r[0],b=UINT32_C(0x17),v=alu(s,2,a,b,32); }
case UINT32_C(0x38a14): { /* jle 0x38a1c */ tick(s,UINT32_C(0x38a14),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x38a1c);return;} }
case UINT32_C(0x38a16): { /* cmp dword ptr [ebp - 0x14], 0x78 */ tick(s,UINT32_C(0x38a16),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),b=UINT32_C(0x78),v=alu(s,2,a,b,32); }
case UINT32_C(0x38a1a): { /* jne 0x38a5c */ tick(s,UINT32_C(0x38a1a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38a5c);return;} }
case UINT32_C(0x38a1c): { /* mov ecx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x38a1c),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x38a1f): { /* cmp ecx, 0x78 */ tick(s,UINT32_C(0x38a1f),3); uint32_t a=s->r[1],b=UINT32_C(0x78),v=alu(s,2,a,b,32); }
case UINT32_C(0x38a22): { /* jne 0x38a2b */ tick(s,UINT32_C(0x38a22),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38a2b);return;} }
case UINT32_C(0x38a24): { /* mov eax, 0x74 */ tick(s,UINT32_C(0x38a24),5); s->r[0]=(UINT32_C(0x74)); }
case UINT32_C(0x38a29): { /* jmp 0x38a2e */ tick(s,UINT32_C(0x38a29),2); s->ip=UINT32_C(0x38a2e);return; }
case UINT32_C(0x38a2b): { /* lea eax, [ecx + 0x5b] */ tick(s,UINT32_C(0x38a2b),3); s->r[0]=((UINT32_C(0x5b) + s->r[1])); }
case UINT32_C(0x38a2e): { /* mov byte ptr [esi], al */ tick(s,UINT32_C(0x38a2e),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x38a30): { /* xor eax, eax */ tick(s,UINT32_C(0x38a30),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x38a32): { /* mov dword ptr [esi + 0xc], 0 */ tick(s,UINT32_C(0x38a32),7); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),UINT32_C(0x0),32); }
case UINT32_C(0x38a39): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x38a39),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x38a3c): { /* jmp 0x38a5c */ tick(s,UINT32_C(0x38a3c),2); s->ip=UINT32_C(0x38a5c);return; }
case UINT32_C(0x38a3e): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x38a3e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x38a41): { /* mov al, byte ptr [eax + 0x6a3b8] */ tick(s,UINT32_C(0x38a41),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38a47): { /* and al, 0x24 */ tick(s,UINT32_C(0x38a47),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x24),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38a49): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x38a49),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x38a4b): { /* jne 0x38a5c */ tick(s,UINT32_C(0x38a4b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38a5c);return;} }
case UINT32_C(0x38a4d): { /* mov al, byte ptr [ebp - 0x14] */ tick(s,UINT32_C(0x38a4d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38a50): { /* inc al */ tick(s,UINT32_C(0x38a50),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38a52): { /* mov byte ptr [esi], al */ tick(s,UINT32_C(0x38a52),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x38a54): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x38a54),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x38a57): { /* mov edi, eax */ tick(s,UINT32_C(0x38a57),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x38a59): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x38a59),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x38a5c): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x38a5c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x38a63): { /* je 0x39441 */ tick(s,UINT32_C(0x38a63),6); if((s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x38a69): { /* cmp byte ptr [edi], 0x1e */ tick(s,UINT32_C(0x38a69),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x38a6c): { /* jne 0x39441 */ tick(s,UINT32_C(0x38a6c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x38a72): { /* cmp dword ptr [ebp - 0x18], 0x20 */ tick(s,UINT32_C(0x38a72),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32),b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x38a76): { /* jne 0x39441 */ tick(s,UINT32_C(0x38a76),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x38a7c): { /* mov eax, edi */ tick(s,UINT32_C(0x38a7c),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x38a7e): { /* call 0x3aee0 */ tick(s,UINT32_C(0x38a7e),5); uint32_t target=UINT32_C(0x3aee0);push(s,UINT32_C(0x38a83),32);s->ip=target;return; }
case UINT32_C(0x38a83): { /* jmp 0x39441 */ tick(s,UINT32_C(0x38a83),5); s->ip=UINT32_C(0x39441);return; }
case UINT32_C(0x38a88): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38a88),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38a8b): { /* mov bh, byte ptr [eax] */ tick(s,UINT32_C(0x38a8b),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x38a8d): { /* cmp bh, 0x16 */ tick(s,UINT32_C(0x38a8d),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x16),v=alu(s,2,a,b,8); }
case UINT32_C(0x38a90): { /* jne 0x38aad */ tick(s,UINT32_C(0x38a90),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38aad);return;} }
case UINT32_C(0x38a92): { /* mov cl, byte ptr [edi] */ tick(s,UINT32_C(0x38a92),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38a94): { /* cmp cl, bh */ tick(s,UINT32_C(0x38a94),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x38a96): { /* je 0x38aad */ tick(s,UINT32_C(0x38a96),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38aad);return;} }
case UINT32_C(0x38a98): { /* cmp cl, 0xc */ tick(s,UINT32_C(0x38a98),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x38a9b): { /* je 0x38aad */ tick(s,UINT32_C(0x38a9b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38aad);return;} }
case UINT32_C(0x38a9d): { /* mov dword ptr [esi + 8], edi */ tick(s,UINT32_C(0x38a9d),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[7],32); }
case UINT32_C(0x38aa0): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x38aa0),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x38aa3): { /* mov edi, eax */ tick(s,UINT32_C(0x38aa3),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x38aa5): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x38aa5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x38aa8): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x38aa8),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x38aab): { /* jmp 0x38b0c */ tick(s,UINT32_C(0x38aab),2); s->ip=UINT32_C(0x38b0c);return; }
case UINT32_C(0x38aad): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38aad),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38ab0): { /* cmp byte ptr [eax], 0x1e */ tick(s,UINT32_C(0x38ab0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x38ab3): { /* jne 0x38b0c */ tick(s,UINT32_C(0x38ab3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38b0c);return;} }
case UINT32_C(0x38ab5): { /* cmp byte ptr [edi], 0xc */ tick(s,UINT32_C(0x38ab5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x38ab8): { /* je 0x38b0c */ tick(s,UINT32_C(0x38ab8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38b0c);return;} }
case UINT32_C(0x38aba): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x38aba),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x38abd): { /* cmp byte ptr [eax], 0xc */ tick(s,UINT32_C(0x38abd),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x38ac0): { /* jne 0x38b0c */ tick(s,UINT32_C(0x38ac0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38b0c);return;} }
case UINT32_C(0x38ac2): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x38ac2),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x38ac5): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38ac5),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38ac8): { /* mov dword ptr [eax + 0xc], edi */ tick(s,UINT32_C(0x38ac8),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),s->r[7],32); }
case UINT32_C(0x38acb): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x38acb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x38ace): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38ace),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38ad1): { /* mov al, byte ptr [eax + 1] */ tick(s,UINT32_C(0x38ad1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38ad4): { /* mov byte ptr [edx + 1], al */ tick(s,UINT32_C(0x38ad4),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x38ad7): { /* cmp al, 2 */ tick(s,UINT32_C(0x38ad7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x38ad9): { /* jne 0x3812e */ tick(s,UINT32_C(0x38ad9),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3812e);return;} }
case UINT32_C(0x38adf): { /* cmp byte ptr [edi + 1], 4 */ tick(s,UINT32_C(0x38adf),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x38ae3): { /* jb 0x3812e */ tick(s,UINT32_C(0x38ae3),6); if((s->flags&CF)){s->ip=UINT32_C(0x3812e);return;} }
case UINT32_C(0x38ae9): { /* mov eax, 0x4a */ tick(s,UINT32_C(0x38ae9),5); s->r[0]=(UINT32_C(0x4a)); }
case UINT32_C(0x38aee): { /* mov edx, 2 */ tick(s,UINT32_C(0x38aee),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x38af3): { /* mov ebx, edi */ tick(s,UINT32_C(0x38af3),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x38af5): { /* xor ecx, ecx */ tick(s,UINT32_C(0x38af5),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x38af7): { /* call 0x18228 */ tick(s,UINT32_C(0x38af7),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x38afc),32);s->ip=target;return; }
case UINT32_C(0x38afc): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38afc),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38aff): { /* call 0x39574 */ tick(s,UINT32_C(0x38aff),5); uint32_t target=UINT32_C(0x39574);push(s,UINT32_C(0x38b04),32);s->ip=target;return; }
case UINT32_C(0x38b04): { /* mov dword ptr [edx + 0xc], eax */ tick(s,UINT32_C(0x38b04),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),s->r[0],32); }
case UINT32_C(0x38b07): { /* jmp 0x3812e */ tick(s,UINT32_C(0x38b07),5); s->ip=UINT32_C(0x3812e);return; }
case UINT32_C(0x38b0c): { /* cmp dword ptr [ebp - 0x18], 0x20 */ tick(s,UINT32_C(0x38b0c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32),b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x38b10): { /* jne 0x38beb */ tick(s,UINT32_C(0x38b10),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38beb);return;} }
case UINT32_C(0x38b16): { /* cmp byte ptr [edi], 0xc */ tick(s,UINT32_C(0x38b16),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x38b19): { /* jne 0x38beb */ tick(s,UINT32_C(0x38b19),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38beb);return;} }
case UINT32_C(0x38b1f): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38b1f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38b22): { /* mov dl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x38b22),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38b25): { /* cmp dl, 4 */ tick(s,UINT32_C(0x38b25),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x38b28): { /* je 0x38b33 */ tick(s,UINT32_C(0x38b28),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38b33);return;} }
case UINT32_C(0x38b2a): { /* cmp dl, 5 */ tick(s,UINT32_C(0x38b2a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x38b2d): { /* jne 0x38beb */ tick(s,UINT32_C(0x38b2d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38beb);return;} }
case UINT32_C(0x38b33): { /* mov edx, dword ptr [edi + 8] */ tick(s,UINT32_C(0x38b33),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x38b36): { /* cmp byte ptr [edx], 2 */ tick(s,UINT32_C(0x38b36),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x38b39): { /* jne 0x38beb */ tick(s,UINT32_C(0x38b39),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38beb);return;} }
case UINT32_C(0x38b3f): { /* cmp byte ptr [edx + 3], 0xd */ tick(s,UINT32_C(0x38b3f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x38b43): { /* ja 0x38beb */ tick(s,UINT32_C(0x38b43),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x38beb);return;} }
case UINT32_C(0x38b49): { /* cmp byte ptr [esi + 3], 0 */ tick(s,UINT32_C(0x38b49),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x38b4d): { /* jne 0x39441 */ tick(s,UINT32_C(0x38b4d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x38b53): { /* mov ecx, dword ptr [0x6a68c] */ tick(s,UINT32_C(0x38b53),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6a68c))),32)); }
case UINT32_C(0x38b59): { /* test ecx, ecx */ tick(s,UINT32_C(0x38b59),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x38b5b): { /* je 0x39441 */ tick(s,UINT32_C(0x38b5b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x38b61): { /* je 0x38b6b */ tick(s,UINT32_C(0x38b61),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38b6b);return;} }
case UINT32_C(0x38b63): { /* lea eax, [ecx - 1] */ tick(s,UINT32_C(0x38b63),3); s->r[0]=((UINT32_C(0xffffffff) + s->r[1])); }
case UINT32_C(0x38b66): { /* mov dword ptr [0x6a68c], eax */ tick(s,UINT32_C(0x38b66),5); wr(s,(sb(s,3)+(UINT32_C(0x6a68c))),s->r[0],32); }
case UINT32_C(0x38b6b): { /* mov edi, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x38b6b),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x38b6e): { /* mov eax, edi */ tick(s,UINT32_C(0x38b6e),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x38b70): { /* call 0x17df8 */ tick(s,UINT32_C(0x38b70),5); uint32_t target=UINT32_C(0x17df8);push(s,UINT32_C(0x38b75),32);s->ip=target;return; }
case UINT32_C(0x38b75): { /* mov ecx, eax */ tick(s,UINT32_C(0x38b75),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x38b77): { /* mov ebx, eax */ tick(s,UINT32_C(0x38b77),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x38b79): { /* cmp eax, 4 */ tick(s,UINT32_C(0x38b79),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x38b7c): { /* jle 0x39441 */ tick(s,UINT32_C(0x38b7c),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x38b82): { /* cmp eax, 0x7fff */ tick(s,UINT32_C(0x38b82),5); uint32_t a=s->r[0],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x38b87): { /* jge 0x39441 */ tick(s,UINT32_C(0x38b87),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x38b8d): { /* cmp byte ptr [edx + 3], 0xb */ tick(s,UINT32_C(0x38b8d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x38b91): { /* je 0x38b97 */ tick(s,UINT32_C(0x38b91),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38b97);return;} }
case UINT32_C(0x38b93): { /* xor eax, eax */ tick(s,UINT32_C(0x38b93),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x38b95): { /* jmp 0x38b9a */ tick(s,UINT32_C(0x38b95),2); s->ip=UINT32_C(0x38b9a);return; }
case UINT32_C(0x38b97): { /* mov eax, dword ptr [edi + 0x10] */ tick(s,UINT32_C(0x38b97),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),32)); }
case UINT32_C(0x38b9a): { /* mov edx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x38b9a),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x38b9d): { /* cmp eax, edx */ tick(s,UINT32_C(0x38b9d),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x38b9f): { /* je 0x38bb9 */ tick(s,UINT32_C(0x38b9f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38bb9);return;} }
case UINT32_C(0x38ba1): { /* test eax, eax */ tick(s,UINT32_C(0x38ba1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x38ba3): { /* jl 0x38ba9 */ tick(s,UINT32_C(0x38ba3),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x38ba9);return;} }
case UINT32_C(0x38ba5): { /* sub ebx, edx */ tick(s,UINT32_C(0x38ba5),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x38ba7): { /* jmp 0x38bad */ tick(s,UINT32_C(0x38ba7),2); s->ip=UINT32_C(0x38bad);return; }
case UINT32_C(0x38ba9): { /* add ebx, edx */ tick(s,UINT32_C(0x38ba9),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x38bab): { /* sub ebx, eax */ tick(s,UINT32_C(0x38bab),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x38bad): { /* cmp ebx, 0x7fff */ tick(s,UINT32_C(0x38bad),6); uint32_t a=s->r[3],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x38bb3): { /* jge 0x39441 */ tick(s,UINT32_C(0x38bb3),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x38bb9): { /* mov eax, 0x4a */ tick(s,UINT32_C(0x38bb9),5); s->r[0]=(UINT32_C(0x4a)); }
case UINT32_C(0x38bbe): { /* mov edx, 2 */ tick(s,UINT32_C(0x38bbe),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x38bc3): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38bc3),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38bc6): { /* xor ecx, ecx */ tick(s,UINT32_C(0x38bc6),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x38bc8): { /* call 0x18228 */ tick(s,UINT32_C(0x38bc8),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x38bcd),32);s->ip=target;return; }
case UINT32_C(0x38bcd): { /* call 0x39574 */ tick(s,UINT32_C(0x38bcd),5); uint32_t target=UINT32_C(0x39574);push(s,UINT32_C(0x38bd2),32);s->ip=target;return; }
case UINT32_C(0x38bd2): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x38bd2),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x38bd5): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x38bd5),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x38bd8): { /* test edx, edx */ tick(s,UINT32_C(0x38bd8),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x38bda): { /* jne 0x39441 */ tick(s,UINT32_C(0x38bda),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x38be0): { /* lea ebx, [edx + 1] */ tick(s,UINT32_C(0x38be0),3); s->r[3]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x38be3): { /* mov dword ptr [ebp - 0x10], ebx */ tick(s,UINT32_C(0x38be3),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[3],32); }
case UINT32_C(0x38be6): { /* jmp 0x39441 */ tick(s,UINT32_C(0x38be6),5); s->ip=UINT32_C(0x39441);return; }
case UINT32_C(0x38beb): { /* mov ecx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x38beb),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x38bee): { /* cmp ecx, 4 */ tick(s,UINT32_C(0x38bee),3); uint32_t a=s->r[1],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x38bf1): { /* je 0x38bf8 */ tick(s,UINT32_C(0x38bf1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38bf8);return;} }
case UINT32_C(0x38bf3): { /* cmp ecx, 5 */ tick(s,UINT32_C(0x38bf3),3); uint32_t a=s->r[1],b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x38bf6): { /* jne 0x38c1e */ tick(s,UINT32_C(0x38bf6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38c1e);return;} }
case UINT32_C(0x38bf8): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38bf8),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38bfb): { /* cmp byte ptr [eax + 1], 4 */ tick(s,UINT32_C(0x38bfb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x38bff): { /* jae 0x38c0c */ tick(s,UINT32_C(0x38bff),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x38c0c);return;} }
case UINT32_C(0x38c01): { /* call 0x37068 */ tick(s,UINT32_C(0x38c01),5); uint32_t target=UINT32_C(0x37068);push(s,UINT32_C(0x38c06),32);s->ip=target;return; }
case UINT32_C(0x38c06): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x38c06),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x38c09): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x38c09),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x38c0c): { /* cmp byte ptr [edi + 1], 4 */ tick(s,UINT32_C(0x38c0c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x38c10): { /* jae 0x38c1e */ tick(s,UINT32_C(0x38c10),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x38c1e);return;} }
case UINT32_C(0x38c12): { /* mov eax, edi */ tick(s,UINT32_C(0x38c12),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x38c14): { /* call 0x37068 */ tick(s,UINT32_C(0x38c14),5); uint32_t target=UINT32_C(0x37068);push(s,UINT32_C(0x38c19),32);s->ip=target;return; }
case UINT32_C(0x38c19): { /* mov edi, eax */ tick(s,UINT32_C(0x38c19),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x38c1b): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x38c1b),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x38c1e): { /* cmp dword ptr [ebp - 0xc], 0x20 */ tick(s,UINT32_C(0x38c1e),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x38c22): { /* jne 0x38cb2 */ tick(s,UINT32_C(0x38c22),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38cb2);return;} }
case UINT32_C(0x38c28): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38c28),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38c2b): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x38c2b),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38c2d): { /* cmp bl, 0xc */ tick(s,UINT32_C(0x38c2d),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x38c30): { /* jne 0x38cb2 */ tick(s,UINT32_C(0x38c30),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38cb2);return;} }
case UINT32_C(0x38c36): { /* cmp bl, byte ptr [edi] */ tick(s,UINT32_C(0x38c36),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x38c38): { /* jne 0x38c6b */ tick(s,UINT32_C(0x38c38),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38c6b);return;} }
case UINT32_C(0x38c3a): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x38c3a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x38c3d): { /* mov edi, dword ptr [edi + 8] */ tick(s,UINT32_C(0x38c3d),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x38c40): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x38c40),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x38c43): { /* mov ebx, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x38c43),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x38c46): { /* cmp ebx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x38c46),3); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x38c49): { /* jne 0x39441 */ tick(s,UINT32_C(0x38c49),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x38c4f): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38c4f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38c52): { /* mov byte ptr [esi], 3 */ tick(s,UINT32_C(0x38c52),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x3),8); }
case UINT32_C(0x38c55): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x38c55),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x38c58): { /* mov ecx, dword ptr [edi + 8] */ tick(s,UINT32_C(0x38c58),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x38c5b): { /* sub eax, ecx */ tick(s,UINT32_C(0x38c5b),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x38c5d): { /* mov dword ptr [esi + 4], eax */ tick(s,UINT32_C(0x38c5d),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[0],32); }
case UINT32_C(0x38c60): { /* mov eax, esi */ tick(s,UINT32_C(0x38c60),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x38c62): { /* mov esp, ebp */ tick(s,UINT32_C(0x38c62),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x38c64): { /* pop ebp */ tick(s,UINT32_C(0x38c64),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x38c65): { /* pop edi */ tick(s,UINT32_C(0x38c65),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x38c66): { /* pop esi */ tick(s,UINT32_C(0x38c66),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x38c67): { /* pop edx */ tick(s,UINT32_C(0x38c67),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x38c68): { /* pop ecx */ tick(s,UINT32_C(0x38c68),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x38c69): { /* pop ebx */ tick(s,UINT32_C(0x38c69),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x38c6a): { /* ret  */ tick(s,UINT32_C(0x38c6a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38c6b): { /* test byte ptr [ebp - 0x18], 0x20 */ tick(s,UINT32_C(0x38c6b),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x38c6f): { /* je 0x38cb2 */ tick(s,UINT32_C(0x38c6f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38cb2);return;} }
case UINT32_C(0x38c71): { /* cmp byte ptr [edi + 1], 4 */ tick(s,UINT32_C(0x38c71),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x38c75): { /* jae 0x38c80 */ tick(s,UINT32_C(0x38c75),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x38c80);return;} }
case UINT32_C(0x38c77): { /* mov eax, edi */ tick(s,UINT32_C(0x38c77),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x38c79): { /* call 0x37068 */ tick(s,UINT32_C(0x38c79),5); uint32_t target=UINT32_C(0x37068);push(s,UINT32_C(0x38c7e),32);s->ip=target;return; }
case UINT32_C(0x38c7e): { /* mov edi, eax */ tick(s,UINT32_C(0x38c7e),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x38c80): { /* mov eax, 0x16 */ tick(s,UINT32_C(0x38c80),5); s->r[0]=(UINT32_C(0x16)); }
case UINT32_C(0x38c85): { /* mov edx, 4 */ tick(s,UINT32_C(0x38c85),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x38c8a): { /* mov ebx, edi */ tick(s,UINT32_C(0x38c8a),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x38c8c): { /* xor ecx, ecx */ tick(s,UINT32_C(0x38c8c),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x38c8e): { /* call 0x18228 */ tick(s,UINT32_C(0x38c8e),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x38c93),32);s->ip=target;return; }
case UINT32_C(0x38c93): { /* call 0x39574 */ tick(s,UINT32_C(0x38c93),5); uint32_t target=UINT32_C(0x39574);push(s,UINT32_C(0x38c98),32);s->ip=target;return; }
case UINT32_C(0x38c98): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x38c98),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x38c9b): { /* mov edi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38c9b),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38c9e): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x38c9e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x38ca1): { /* mov byte ptr [esi], 0x1e */ tick(s,UINT32_C(0x38ca1),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x1e),8); }
case UINT32_C(0x38ca4): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x38ca4),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x38ca7): { /* mov eax, 0x1e */ tick(s,UINT32_C(0x38ca7),5); s->r[0]=(UINT32_C(0x1e)); }
case UINT32_C(0x38cac): { /* mov dword ptr [esi + 0xc], edi */ tick(s,UINT32_C(0x38cac),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[7],32); }
case UINT32_C(0x38caf): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x38caf),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x38cb2): { /* cmp dword ptr [ebp - 0x18], 4 */ tick(s,UINT32_C(0x38cb2),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32),b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x38cb6): { /* je 0x38cbe */ tick(s,UINT32_C(0x38cb6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38cbe);return;} }
case UINT32_C(0x38cb8): { /* cmp dword ptr [ebp - 0xc], 0x20 */ tick(s,UINT32_C(0x38cb8),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x38cbc): { /* jne 0x38ce0 */ tick(s,UINT32_C(0x38cbc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38ce0);return;} }
case UINT32_C(0x38cbe): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38cbe),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38cc1): { /* cmp byte ptr [eax + 1], 0x20 */ tick(s,UINT32_C(0x38cc1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x38cc5): { /* jne 0x38ce0 */ tick(s,UINT32_C(0x38cc5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38ce0);return;} }
case UINT32_C(0x38cc7): { /* mov dh, byte ptr [edi + 1] */ tick(s,UINT32_C(0x38cc7),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x38cca): { /* cmp dh, 2 */ tick(s,UINT32_C(0x38cca),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x38ccd): { /* je 0x38cd4 */ tick(s,UINT32_C(0x38ccd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38cd4);return;} }
case UINT32_C(0x38ccf): { /* cmp dh, 3 */ tick(s,UINT32_C(0x38ccf),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x38cd2): { /* jne 0x38ce0 */ tick(s,UINT32_C(0x38cd2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38ce0);return;} }
case UINT32_C(0x38cd4): { /* mov eax, edi */ tick(s,UINT32_C(0x38cd4),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x38cd6): { /* call 0x37068 */ tick(s,UINT32_C(0x38cd6),5); uint32_t target=UINT32_C(0x37068);push(s,UINT32_C(0x38cdb),32);s->ip=target;return; }
case UINT32_C(0x38cdb): { /* mov edi, eax */ tick(s,UINT32_C(0x38cdb),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x38cdd): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x38cdd),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x38ce0): { /* cmp byte ptr [edi], 0x16 */ tick(s,UINT32_C(0x38ce0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x16),v=alu(s,2,a,b,8); }
case UINT32_C(0x38ce3): { /* jne 0x39441 */ tick(s,UINT32_C(0x38ce3),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x38ce9): { /* mov edi, dword ptr [edi + 8] */ tick(s,UINT32_C(0x38ce9),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x38cec): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x38cec),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x38cef): { /* mov dword ptr [esi + 0xc], edi */ tick(s,UINT32_C(0x38cef),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[7],32); }
case UINT32_C(0x38cf2): { /* cmp ecx, 0x20 */ tick(s,UINT32_C(0x38cf2),3); uint32_t a=s->r[1],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x38cf5): { /* jl 0x38cfe */ tick(s,UINT32_C(0x38cf5),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x38cfe);return;} }
case UINT32_C(0x38cf7): { /* mov edx, 0xfffffffe */ tick(s,UINT32_C(0x38cf7),5); s->r[2]=(UINT32_C(0xfffffffe)); }
case UINT32_C(0x38cfc): { /* jmp 0x38d03 */ tick(s,UINT32_C(0x38cfc),2); s->ip=UINT32_C(0x38d03);return; }
case UINT32_C(0x38cfe): { /* mov edx, 2 */ tick(s,UINT32_C(0x38cfe),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x38d03): { /* xor eax, eax */ tick(s,UINT32_C(0x38d03),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x38d05): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x38d05),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38d07): { /* add eax, edx */ tick(s,UINT32_C(0x38d07),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x38d09): { /* mov byte ptr [esi], al */ tick(s,UINT32_C(0x38d09),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x38d0b): { /* jmp 0x39441 */ tick(s,UINT32_C(0x38d0b),5); s->ip=UINT32_C(0x39441);return; }
case UINT32_C(0x38d10): { /* mov eax, esi */ tick(s,UINT32_C(0x38d10),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x38d12): { /* call 0x1840c */ tick(s,UINT32_C(0x38d12),5); uint32_t target=UINT32_C(0x1840c);push(s,UINT32_C(0x38d17),32);s->ip=target;return; }
case UINT32_C(0x38d17): { /* mov edx, eax */ tick(s,UINT32_C(0x38d17),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x38d19): { /* mov eax, edi */ tick(s,UINT32_C(0x38d19),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x38d1b): { /* call 0x1840c */ tick(s,UINT32_C(0x38d1b),5); uint32_t target=UINT32_C(0x1840c);push(s,UINT32_C(0x38d20),32);s->ip=target;return; }
case UINT32_C(0x38d20): { /* cmp edx, eax */ tick(s,UINT32_C(0x38d20),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x38d22): { /* jle 0x38db3 */ tick(s,UINT32_C(0x38d22),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x38db3);return;} }
case UINT32_C(0x38d28): { /* mov cl, byte ptr [edi + 1] */ tick(s,UINT32_C(0x38d28),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38d2b): { /* cmp cl, 2 */ tick(s,UINT32_C(0x38d2b),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x38d2e): { /* je 0x38d35 */ tick(s,UINT32_C(0x38d2e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38d35);return;} }
case UINT32_C(0x38d30): { /* cmp cl, 3 */ tick(s,UINT32_C(0x38d30),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x38d33): { /* jne 0x38d51 */ tick(s,UINT32_C(0x38d33),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38d51);return;} }
case UINT32_C(0x38d35): { /* mov edx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x38d35),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x38d38): { /* mov ebx, edi */ tick(s,UINT32_C(0x38d38),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x38d3a): { /* mov al, byte ptr [edi + 1] */ tick(s,UINT32_C(0x38d3a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38d3d): { /* xor ecx, ecx */ tick(s,UINT32_C(0x38d3d),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x38d3f): { /* cmp al, 2 */ tick(s,UINT32_C(0x38d3f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x38d41): { /* jne 0x38d4a */ tick(s,UINT32_C(0x38d41),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38d4a);return;} }
case UINT32_C(0x38d43): { /* mov eax, 0x4c */ tick(s,UINT32_C(0x38d43),5); s->r[0]=(UINT32_C(0x4c)); }
case UINT32_C(0x38d48): { /* jmp 0x38da6 */ tick(s,UINT32_C(0x38d48),2); s->ip=UINT32_C(0x38da6);return; }
case UINT32_C(0x38d4a): { /* mov eax, 0x51 */ tick(s,UINT32_C(0x38d4a),5); s->r[0]=(UINT32_C(0x51)); }
case UINT32_C(0x38d4f): { /* jmp 0x38da6 */ tick(s,UINT32_C(0x38d4f),2); s->ip=UINT32_C(0x38da6);return; }
case UINT32_C(0x38d51): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x38d51),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x38d54): { /* cmp eax, 4 */ tick(s,UINT32_C(0x38d54),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x38d57): { /* je 0x38d5e */ tick(s,UINT32_C(0x38d57),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38d5e);return;} }
case UINT32_C(0x38d59): { /* cmp eax, 5 */ tick(s,UINT32_C(0x38d59),3); uint32_t a=s->r[0],b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x38d5c): { /* jne 0x38d90 */ tick(s,UINT32_C(0x38d5c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38d90);return;} }
case UINT32_C(0x38d5e): { /* mov edx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x38d5e),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x38d61): { /* mov ebx, edi */ tick(s,UINT32_C(0x38d61),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x38d63): { /* mov ah, byte ptr [edi + 1] */ tick(s,UINT32_C(0x38d63),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x38d66): { /* xor ecx, ecx */ tick(s,UINT32_C(0x38d66),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x38d68): { /* test ah, ah */ tick(s,UINT32_C(0x38d68),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x38d6a): { /* jne 0x38d7e */ tick(s,UINT32_C(0x38d6a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38d7e);return;} }
case UINT32_C(0x38d6c): { /* mov eax, 0x4b */ tick(s,UINT32_C(0x38d6c),5); s->r[0]=(UINT32_C(0x4b)); }
case UINT32_C(0x38d71): { /* call 0x18228 */ tick(s,UINT32_C(0x38d71),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x38d76),32);s->ip=target;return; }
case UINT32_C(0x38d76): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x38d76),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x38d79): { /* jmp 0x3812e */ tick(s,UINT32_C(0x38d79),5); s->ip=UINT32_C(0x3812e);return; }
case UINT32_C(0x38d7e): { /* mov eax, 0x50 */ tick(s,UINT32_C(0x38d7e),5); s->r[0]=(UINT32_C(0x50)); }
case UINT32_C(0x38d83): { /* call 0x18228 */ tick(s,UINT32_C(0x38d83),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x38d88),32);s->ip=target;return; }
case UINT32_C(0x38d88): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x38d88),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x38d8b): { /* jmp 0x3812e */ tick(s,UINT32_C(0x38d8b),5); s->ip=UINT32_C(0x3812e);return; }
case UINT32_C(0x38d90): { /* mov ebx, edi */ tick(s,UINT32_C(0x38d90),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x38d92): { /* mov edx, eax */ tick(s,UINT32_C(0x38d92),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x38d94): { /* mov ah, byte ptr [edi + 1] */ tick(s,UINT32_C(0x38d94),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x38d97): { /* xor ecx, ecx */ tick(s,UINT32_C(0x38d97),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x38d99): { /* test ah, ah */ tick(s,UINT32_C(0x38d99),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x38d9b): { /* setne al */ tick(s,UINT32_C(0x38d9b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38d9e): { /* and eax, 0xff */ tick(s,UINT32_C(0x38d9e),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x38da3): { /* add eax, 0x48 */ tick(s,UINT32_C(0x38da3),3); uint32_t a=s->r[0],b=UINT32_C(0x48),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x38da6): { /* call 0x18228 */ tick(s,UINT32_C(0x38da6),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x38dab),32);s->ip=target;return; }
case UINT32_C(0x38dab): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x38dab),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x38dae): { /* jmp 0x3812e */ tick(s,UINT32_C(0x38dae),5); s->ip=UINT32_C(0x3812e);return; }
case UINT32_C(0x38db3): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38db3),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38db6): { /* mov dl, byte ptr [edi] */ tick(s,UINT32_C(0x38db6),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38db8): { /* cmp dl, byte ptr [eax] */ tick(s,UINT32_C(0x38db8),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x38dba): { /* jne 0x39441 */ tick(s,UINT32_C(0x38dba),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x38dc0): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38dc0),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38dc3): { /* mov dh, byte ptr [eax] */ tick(s,UINT32_C(0x38dc3),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x38dc5): { /* cmp dh, 0x4b */ tick(s,UINT32_C(0x38dc5),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4b),v=alu(s,2,a,b,8); }
case UINT32_C(0x38dc8): { /* je 0x38de7 */ tick(s,UINT32_C(0x38dc8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38de7);return;} }
case UINT32_C(0x38dca): { /* cmp dh, 0x50 */ tick(s,UINT32_C(0x38dca),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x38dcd): { /* je 0x38de7 */ tick(s,UINT32_C(0x38dcd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38de7);return;} }
case UINT32_C(0x38dcf): { /* cmp dh, 0x48 */ tick(s,UINT32_C(0x38dcf),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x48),v=alu(s,2,a,b,8); }
case UINT32_C(0x38dd2): { /* je 0x38de7 */ tick(s,UINT32_C(0x38dd2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38de7);return;} }
case UINT32_C(0x38dd4): { /* cmp dh, 0x49 */ tick(s,UINT32_C(0x38dd4),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x49),v=alu(s,2,a,b,8); }
case UINT32_C(0x38dd7): { /* je 0x38de7 */ tick(s,UINT32_C(0x38dd7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38de7);return;} }
case UINT32_C(0x38dd9): { /* cmp dh, 0x4c */ tick(s,UINT32_C(0x38dd9),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x38ddc): { /* je 0x38de7 */ tick(s,UINT32_C(0x38ddc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38de7);return;} }
case UINT32_C(0x38dde): { /* cmp dh, 0x51 */ tick(s,UINT32_C(0x38dde),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x51),v=alu(s,2,a,b,8); }
case UINT32_C(0x38de1): { /* jne 0x39441 */ tick(s,UINT32_C(0x38de1),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x38de7): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38de7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38dea): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x38dea),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x38ded): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x38ded),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x38df0): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x38df0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x38df3): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x38df3),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x38df6): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38df6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38df9): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x38df9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x38dfc): { /* mov al, byte ptr [eax + 1] */ tick(s,UINT32_C(0x38dfc),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38dff): { /* mov byte ptr [esi + 1], al */ tick(s,UINT32_C(0x38dff),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x38e02): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38e02),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38e05): { /* mov dword ptr [eax + 8], esi */ tick(s,UINT32_C(0x38e05),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),s->r[6],32); }
case UINT32_C(0x38e08): { /* call 0x39574 */ tick(s,UINT32_C(0x38e08),5); uint32_t target=UINT32_C(0x39574);push(s,UINT32_C(0x38e0d),32);s->ip=target;return; }
case UINT32_C(0x38e0d): { /* mov esp, ebp */ tick(s,UINT32_C(0x38e0d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x38e0f): { /* pop ebp */ tick(s,UINT32_C(0x38e0f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x38e10): { /* pop edi */ tick(s,UINT32_C(0x38e10),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x38e11): { /* pop esi */ tick(s,UINT32_C(0x38e11),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x38e12): { /* pop edx */ tick(s,UINT32_C(0x38e12),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x38e13): { /* pop ecx */ tick(s,UINT32_C(0x38e13),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x38e14): { /* pop ebx */ tick(s,UINT32_C(0x38e14),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x38e15): { /* ret  */ tick(s,UINT32_C(0x38e15),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38e16): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38e16),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38e19): { /* mov ebx, 0x3c */ tick(s,UINT32_C(0x38e19),5); s->r[3]=(UINT32_C(0x3c)); }
case UINT32_C(0x38e1e): { /* call 0x3b490 */ tick(s,UINT32_C(0x38e1e),5); uint32_t target=UINT32_C(0x3b490);push(s,UINT32_C(0x38e23),32);s->ip=target;return; }
case UINT32_C(0x38e23): { /* mov dword ptr [ebp - 0x14], ebx */ tick(s,UINT32_C(0x38e23),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[3],32); }
case UINT32_C(0x38e26): { /* test eax, eax */ tick(s,UINT32_C(0x38e26),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x38e28): { /* jne 0x39441 */ tick(s,UINT32_C(0x38e28),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x38e2e): { /* mov eax, edi */ tick(s,UINT32_C(0x38e2e),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x38e30): { /* call 0x3b490 */ tick(s,UINT32_C(0x38e30),5); uint32_t target=UINT32_C(0x3b490);push(s,UINT32_C(0x38e35),32);s->ip=target;return; }
case UINT32_C(0x38e35): { /* test eax, eax */ tick(s,UINT32_C(0x38e35),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x38e37): { /* jne 0x39441 */ tick(s,UINT32_C(0x38e37),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x38e3d): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38e3d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38e40): { /* mov edx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x38e40),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x38e43): { /* call 0x3b244 */ tick(s,UINT32_C(0x38e43),5); uint32_t target=UINT32_C(0x3b244);push(s,UINT32_C(0x38e48),32);s->ip=target;return; }
case UINT32_C(0x38e48): { /* test eax, eax */ tick(s,UINT32_C(0x38e48),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x38e4a): { /* je 0x39441 */ tick(s,UINT32_C(0x38e4a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x38e50): { /* mov edx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x38e50),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x38e53): { /* mov eax, edi */ tick(s,UINT32_C(0x38e53),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x38e55): { /* call 0x3b244 */ tick(s,UINT32_C(0x38e55),5); uint32_t target=UINT32_C(0x3b244);push(s,UINT32_C(0x38e5a),32);s->ip=target;return; }
case UINT32_C(0x38e5a): { /* test eax, eax */ tick(s,UINT32_C(0x38e5a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x38e5c): { /* je 0x39441 */ tick(s,UINT32_C(0x38e5c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x38e62): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38e62),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38e65): { /* call 0x1840c */ tick(s,UINT32_C(0x38e65),5); uint32_t target=UINT32_C(0x1840c);push(s,UINT32_C(0x38e6a),32);s->ip=target;return; }
case UINT32_C(0x38e6a): { /* mov edx, eax */ tick(s,UINT32_C(0x38e6a),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x38e6c): { /* mov eax, edi */ tick(s,UINT32_C(0x38e6c),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x38e6e): { /* call 0x1840c */ tick(s,UINT32_C(0x38e6e),5); uint32_t target=UINT32_C(0x1840c);push(s,UINT32_C(0x38e73),32);s->ip=target;return; }
case UINT32_C(0x38e73): { /* cmp edx, eax */ tick(s,UINT32_C(0x38e73),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x38e75): { /* jne 0x39441 */ tick(s,UINT32_C(0x38e75),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x38e7b): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38e7b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38e7e): { /* mov dh, byte ptr [eax + 1] */ tick(s,UINT32_C(0x38e7e),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x38e81): { /* cmp dh, 8 */ tick(s,UINT32_C(0x38e81),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x38e84): { /* je 0x39441 */ tick(s,UINT32_C(0x38e84),6); if((s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x38e8a): { /* cmp dh, 9 */ tick(s,UINT32_C(0x38e8a),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x38e8d): { /* je 0x39441 */ tick(s,UINT32_C(0x38e8d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x38e93): { /* mov byte ptr [eax], 0x30 */ tick(s,UINT32_C(0x38e93),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x30),8); }
case UINT32_C(0x38e96): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x38e96),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x38e99): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38e99),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38e9c): { /* mov al, byte ptr [eax + 1] */ tick(s,UINT32_C(0x38e9c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38e9f): { /* mov byte ptr [edx + 1], al */ tick(s,UINT32_C(0x38e9f),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x38ea2): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x38ea2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x38ea5): { /* mov byte ptr [edx + 3], 1 */ tick(s,UINT32_C(0x38ea5),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),UINT32_C(0x1),8); }
case UINT32_C(0x38ea9): { /* mov dword ptr [edx + 0xc], eax */ tick(s,UINT32_C(0x38ea9),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),s->r[0],32); }
case UINT32_C(0x38eac): { /* mov al, byte ptr [ebp - 0x14] */ tick(s,UINT32_C(0x38eac),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38eaf): { /* mov dword ptr [esi + 8], edx */ tick(s,UINT32_C(0x38eaf),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[2],32); }
case UINT32_C(0x38eb2): { /* xor edx, edx */ tick(s,UINT32_C(0x38eb2),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x38eb4): { /* mov byte ptr [esi], al */ tick(s,UINT32_C(0x38eb4),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x38eb6): { /* mov eax, 4 */ tick(s,UINT32_C(0x38eb6),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x38ebb): { /* call 0x182e0 */ tick(s,UINT32_C(0x38ebb),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x38ec0),32);s->ip=target;return; }
case UINT32_C(0x38ec0): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x38ec0),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x38ec3): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38ec3),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38ec6): { /* mov al, byte ptr [eax + 3] */ tick(s,UINT32_C(0x38ec6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38ec9): { /* mov byte ptr [esi + 3], al */ tick(s,UINT32_C(0x38ec9),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x38ecc): { /* mov eax, esi */ tick(s,UINT32_C(0x38ecc),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x38ece): { /* mov esp, ebp */ tick(s,UINT32_C(0x38ece),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x38ed0): { /* pop ebp */ tick(s,UINT32_C(0x38ed0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x38ed1): { /* pop edi */ tick(s,UINT32_C(0x38ed1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x38ed2): { /* pop esi */ tick(s,UINT32_C(0x38ed2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x38ed3): { /* pop edx */ tick(s,UINT32_C(0x38ed3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x38ed4): { /* pop ecx */ tick(s,UINT32_C(0x38ed4),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x38ed5): { /* pop ebx */ tick(s,UINT32_C(0x38ed5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x38ed6): { /* ret  */ tick(s,UINT32_C(0x38ed6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38ed7): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38ed7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38eda): { /* mov ecx, 0x3d */ tick(s,UINT32_C(0x38eda),5); s->r[1]=(UINT32_C(0x3d)); }
case UINT32_C(0x38edf): { /* call 0x3b490 */ tick(s,UINT32_C(0x38edf),5); uint32_t target=UINT32_C(0x3b490);push(s,UINT32_C(0x38ee4),32);s->ip=target;return; }
case UINT32_C(0x38ee4): { /* mov dword ptr [ebp - 0x14], ecx */ tick(s,UINT32_C(0x38ee4),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[1],32); }
case UINT32_C(0x38ee7): { /* test eax, eax */ tick(s,UINT32_C(0x38ee7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x38ee9): { /* jne 0x39441 */ tick(s,UINT32_C(0x38ee9),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x38eef): { /* mov eax, edi */ tick(s,UINT32_C(0x38eef),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x38ef1): { /* call 0x3b490 */ tick(s,UINT32_C(0x38ef1),5); uint32_t target=UINT32_C(0x3b490);push(s,UINT32_C(0x38ef6),32);s->ip=target;return; }
case UINT32_C(0x38ef6): { /* test eax, eax */ tick(s,UINT32_C(0x38ef6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x38ef8): { /* jne 0x39441 */ tick(s,UINT32_C(0x38ef8),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x38efe): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38efe),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38f01): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x38f01),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x38f04): { /* jne 0x38f49 */ tick(s,UINT32_C(0x38f04),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38f49);return;} }
case UINT32_C(0x38f06): { /* mov cl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x38f06),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38f09): { /* cmp cl, 8 */ tick(s,UINT32_C(0x38f09),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x38f0c): { /* jb 0x38f13 */ tick(s,UINT32_C(0x38f0c),2); if((s->flags&CF)){s->ip=UINT32_C(0x38f13);return;} }
case UINT32_C(0x38f0e): { /* cmp cl, 0xa */ tick(s,UINT32_C(0x38f0e),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x38f11): { /* jbe 0x38f1a */ tick(s,UINT32_C(0x38f11),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x38f1a);return;} }
case UINT32_C(0x38f13): { /* mov eax, 1 */ tick(s,UINT32_C(0x38f13),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x38f18): { /* jmp 0x38f1c */ tick(s,UINT32_C(0x38f18),2); s->ip=UINT32_C(0x38f1c);return; }
case UINT32_C(0x38f1a): { /* xor eax, eax */ tick(s,UINT32_C(0x38f1a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x38f1c): { /* test eax, eax */ tick(s,UINT32_C(0x38f1c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x38f1e): { /* je 0x38f49 */ tick(s,UINT32_C(0x38f1e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38f49);return;} }
case UINT32_C(0x38f20): { /* mov eax, 4 */ tick(s,UINT32_C(0x38f20),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x38f25): { /* xor edx, edx */ tick(s,UINT32_C(0x38f25),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x38f27): { /* call 0x182e0 */ tick(s,UINT32_C(0x38f27),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x38f2c),32);s->ip=target;return; }
case UINT32_C(0x38f2c): { /* mov ecx, eax */ tick(s,UINT32_C(0x38f2c),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x38f2e): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38f2e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38f31): { /* xor edx, edx */ tick(s,UINT32_C(0x38f31),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x38f33): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38f33),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38f36): { /* mov dl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x38f36),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38f39): { /* mov eax, 0x3d */ tick(s,UINT32_C(0x38f39),5); s->r[0]=(UINT32_C(0x3d)); }
case UINT32_C(0x38f3e): { /* call 0x18228 */ tick(s,UINT32_C(0x38f3e),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x38f43),32);s->ip=target;return; }
case UINT32_C(0x38f43): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x38f43),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x38f46): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x38f46),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x38f49): { /* cmp byte ptr [edi], 2 */ tick(s,UINT32_C(0x38f49),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x38f4c): { /* jne 0x38e3d */ tick(s,UINT32_C(0x38f4c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38e3d);return;} }
case UINT32_C(0x38f52): { /* mov ah, byte ptr [edi + 1] */ tick(s,UINT32_C(0x38f52),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x38f55): { /* cmp ah, 8 */ tick(s,UINT32_C(0x38f55),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x38f58): { /* jb 0x38f5f */ tick(s,UINT32_C(0x38f58),2); if((s->flags&CF)){s->ip=UINT32_C(0x38f5f);return;} }
case UINT32_C(0x38f5a): { /* cmp ah, 0xa */ tick(s,UINT32_C(0x38f5a),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x38f5d): { /* jbe 0x38f66 */ tick(s,UINT32_C(0x38f5d),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x38f66);return;} }
case UINT32_C(0x38f5f): { /* mov eax, 1 */ tick(s,UINT32_C(0x38f5f),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x38f64): { /* jmp 0x38f68 */ tick(s,UINT32_C(0x38f64),2); s->ip=UINT32_C(0x38f68);return; }
case UINT32_C(0x38f66): { /* xor eax, eax */ tick(s,UINT32_C(0x38f66),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x38f68): { /* test eax, eax */ tick(s,UINT32_C(0x38f68),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x38f6a): { /* je 0x38e3d */ tick(s,UINT32_C(0x38f6a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x38e3d);return;} }
case UINT32_C(0x38f70): { /* mov eax, 4 */ tick(s,UINT32_C(0x38f70),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x38f75): { /* xor edx, edx */ tick(s,UINT32_C(0x38f75),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x38f77): { /* call 0x182e0 */ tick(s,UINT32_C(0x38f77),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x38f7c),32);s->ip=target;return; }
case UINT32_C(0x38f7c): { /* mov ebx, edi */ tick(s,UINT32_C(0x38f7c),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x38f7e): { /* mov ecx, eax */ tick(s,UINT32_C(0x38f7e),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x38f80): { /* xor edx, edx */ tick(s,UINT32_C(0x38f80),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x38f82): { /* mov eax, 0x3d */ tick(s,UINT32_C(0x38f82),5); s->r[0]=(UINT32_C(0x3d)); }
case UINT32_C(0x38f87): { /* mov dl, byte ptr [edi + 1] */ tick(s,UINT32_C(0x38f87),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38f8a): { /* call 0x18228 */ tick(s,UINT32_C(0x38f8a),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x38f8f),32);s->ip=target;return; }
case UINT32_C(0x38f8f): { /* mov edi, eax */ tick(s,UINT32_C(0x38f8f),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x38f91): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x38f91),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x38f94): { /* jmp 0x38e3d */ tick(s,UINT32_C(0x38f94),5); s->ip=UINT32_C(0x38e3d);return; }
case UINT32_C(0x38f99): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x38f99),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x38f9c): { /* cmp eax, 1 */ tick(s,UINT32_C(0x38f9c),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x38f9f): { /* jg 0x39026 */ tick(s,UINT32_C(0x38f9f),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x39026);return;} }
case UINT32_C(0x38fa5): { /* test eax, eax */ tick(s,UINT32_C(0x38fa5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x38fa7): { /* setne al */ tick(s,UINT32_C(0x38fa7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38faa): { /* and eax, 0xff */ tick(s,UINT32_C(0x38faa),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x38faf): { /* add eax, 0x48 */ tick(s,UINT32_C(0x38faf),3); uint32_t a=s->r[0],b=UINT32_C(0x48),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x38fb2): { /* mov ebx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x38fb2),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x38fb5): { /* mov dh, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x38fb5),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x38fb8): { /* add ebx, 2 */ tick(s,UINT32_C(0x38fb8),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x38fbb): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x38fbb),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x38fbe): { /* mov dword ptr [ebp - 0x18], ebx */ tick(s,UINT32_C(0x38fbe),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[3],32); }
case UINT32_C(0x38fc1): { /* test dh, 0x10 */ tick(s,UINT32_C(0x38fc1),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x38fc4): { /* jne 0x38fec */ tick(s,UINT32_C(0x38fc4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38fec);return;} }
case UINT32_C(0x38fc6): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38fc6),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38fc9): { /* xor edx, edx */ tick(s,UINT32_C(0x38fc9),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x38fcb): { /* mov dl, byte ptr [ebx] */ tick(s,UINT32_C(0x38fcb),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38fcd): { /* cmp edx, eax */ tick(s,UINT32_C(0x38fcd),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x38fcf): { /* je 0x38fec */ tick(s,UINT32_C(0x38fcf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38fec);return;} }
case UINT32_C(0x38fd1): { /* cmp byte ptr [ebx + 1], 1 */ tick(s,UINT32_C(0x38fd1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x38fd5): { /* ja 0x38fec */ tick(s,UINT32_C(0x38fd5),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x38fec);return;} }
case UINT32_C(0x38fd7): { /* mov edx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x38fd7),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x38fda): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x38fda),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x38fdd): { /* xor ecx, ecx */ tick(s,UINT32_C(0x38fdd),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x38fdf): { /* call 0x18228 */ tick(s,UINT32_C(0x38fdf),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x38fe4),32);s->ip=target;return; }
case UINT32_C(0x38fe4): { /* call 0x39574 */ tick(s,UINT32_C(0x38fe4),5); uint32_t target=UINT32_C(0x39574);push(s,UINT32_C(0x38fe9),32);s->ip=target;return; }
case UINT32_C(0x38fe9): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x38fe9),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x38fec): { /* xor eax, eax */ tick(s,UINT32_C(0x38fec),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x38fee): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x38fee),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x38ff1): { /* mov al, byte ptr [edi] */ tick(s,UINT32_C(0x38ff1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38ff3): { /* cmp eax, ecx */ tick(s,UINT32_C(0x38ff3),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x38ff5): { /* je 0x394bf */ tick(s,UINT32_C(0x38ff5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x394bf);return;} }
case UINT32_C(0x38ffb): { /* cmp byte ptr [edi + 1], 1 */ tick(s,UINT32_C(0x38ffb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x38fff): { /* ja 0x394bf */ tick(s,UINT32_C(0x38fff),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x394bf);return;} }
s->ip=UINT32_C(0x39005);return;
default: fail(s,"untranslated instruction address"); }}
