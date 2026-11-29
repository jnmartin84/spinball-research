static void page_38(CPU *s) { switch(s->ip) {
case UINT32_C(0x38000): { /* je 0x3800d */ tick(s,UINT32_C(0x38000),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3800d);return;} }
case UINT32_C(0x38002): { /* test ebx, ebx */ tick(s,UINT32_C(0x38002),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x38004): { /* je 0x3800d */ tick(s,UINT32_C(0x38004),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3800d);return;} }
case UINT32_C(0x38006): { /* test bl, 1 */ tick(s,UINT32_C(0x38006),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x38009): { /* jne 0x3800d */ tick(s,UINT32_C(0x38009),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3800d);return;} }
case UINT32_C(0x3800b): { /* mov ebx, eax */ tick(s,UINT32_C(0x3800b),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3800d): { /* mov dword ptr [ebp + 0xc], ebx */ tick(s,UINT32_C(0x3800d),3); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x38010): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x38010),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x38014): { /* call 0x16880 */ tick(s,UINT32_C(0x38014),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x38019),32);s->ip=target;return; }
case UINT32_C(0x38019): { /* add esp, 4 */ tick(s,UINT32_C(0x38019),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3801c): { /* add ebx, eax */ tick(s,UINT32_C(0x3801c),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3801e): { /* movzx eax, word ptr [esi + 0x14] */ tick(s,UINT32_C(0x3801e),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),16)); }
case UINT32_C(0x38022): { /* cmp eax, edi */ tick(s,UINT32_C(0x38022),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x38024): { /* jge 0x38028 */ tick(s,UINT32_C(0x38024),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x38028);return;} }
case UINT32_C(0x38026): { /* mov eax, edi */ tick(s,UINT32_C(0x38026),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x38028): { /* mov word ptr [esi + 0x14], ax */ tick(s,UINT32_C(0x38028),4); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3802c): { /* cmp byte ptr [0x66d82], 0 */ tick(s,UINT32_C(0x3802c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d82))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x38033): { /* je 0x3827e */ tick(s,UINT32_C(0x38033),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3827e);return;} }
case UINT32_C(0x38039): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x38039),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x3803d): { /* call 0x16ac8 */ tick(s,UINT32_C(0x3803d),5); uint32_t target=UINT32_C(0x16ac8);push(s,UINT32_C(0x38042),32);s->ip=target;return; }
case UINT32_C(0x38042): { /* mov ecx, eax */ tick(s,UINT32_C(0x38042),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x38044): { /* add esp, 4 */ tick(s,UINT32_C(0x38044),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38047): { /* xor edx, edx */ tick(s,UINT32_C(0x38047),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x38049): { /* mov eax, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x38049),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x3804c): { /* div ecx */ tick(s,UINT32_C(0x3804c),2); divide_guest(s,s->r[1],32,0); }
case UINT32_C(0x3804e): { /* test edx, edx */ tick(s,UINT32_C(0x3804e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x38050): { /* je 0x3806c */ tick(s,UINT32_C(0x38050),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3806c);return;} }
case UINT32_C(0x38052): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x38052),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x38056): { /* call 0x16ac8 */ tick(s,UINT32_C(0x38056),5); uint32_t target=UINT32_C(0x16ac8);push(s,UINT32_C(0x3805b),32);s->ip=target;return; }
case UINT32_C(0x3805b): { /* add esp, 4 */ tick(s,UINT32_C(0x3805b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3805e): { /* push eax */ tick(s,UINT32_C(0x3805e),1); push(s,s->r[0],32); }
case UINT32_C(0x3805f): { /* movzx eax, word ptr [ebp + 4] */ tick(s,UINT32_C(0x3805f),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[5])),16)); }
case UINT32_C(0x38063): { /* push eax */ tick(s,UINT32_C(0x38063),1); push(s,s->r[0],32); }
case UINT32_C(0x38064): { /* call 0x2f4c4 */ tick(s,UINT32_C(0x38064),5); uint32_t target=UINT32_C(0x2f4c4);push(s,UINT32_C(0x38069),32);s->ip=target;return; }
case UINT32_C(0x38069): { /* add esp, 8 */ tick(s,UINT32_C(0x38069),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3806c): { /* cmp byte ptr [esp + 0x28], 0 */ tick(s,UINT32_C(0x3806c),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x38071): { /* je 0x3827e */ tick(s,UINT32_C(0x38071),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3827e);return;} }
case UINT32_C(0x38077): { /* push ebp */ tick(s,UINT32_C(0x38077),1); push(s,s->r[5],32); }
case UINT32_C(0x38078): { /* call 0x16a54 */ tick(s,UINT32_C(0x38078),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x3807d),32);s->ip=target;return; }
case UINT32_C(0x3807d): { /* add esp, 4 */ tick(s,UINT32_C(0x3807d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38080): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x38080),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38083): { /* cmp ax, 8 */ tick(s,UINT32_C(0x38083),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x38087): { /* jb 0x3827e */ tick(s,UINT32_C(0x38087),6); if((s->flags&CF)){s->ip=UINT32_C(0x3827e);return;} }
case UINT32_C(0x3808d): { /* cmp ax, 9 */ tick(s,UINT32_C(0x3808d),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x38091): { /* ja 0x3827e */ tick(s,UINT32_C(0x38091),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3827e);return;} }
case UINT32_C(0x38097): { /* push ebp */ tick(s,UINT32_C(0x38097),1); push(s,s->r[5],32); }
case UINT32_C(0x38098): { /* call 0x16a54 */ tick(s,UINT32_C(0x38098),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x3809d),32);s->ip=target;return; }
case UINT32_C(0x3809d): { /* add esp, 4 */ tick(s,UINT32_C(0x3809d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x380a0): { /* cmp byte ptr [eax + 0x16], 0 */ tick(s,UINT32_C(0x380a0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x16) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x380a4): { /* jne 0x3827e */ tick(s,UINT32_C(0x380a4),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3827e);return;} }
case UINT32_C(0x380aa): { /* movzx eax, word ptr [esi] */ tick(s,UINT32_C(0x380aa),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16)); }
case UINT32_C(0x380ad): { /* push eax */ tick(s,UINT32_C(0x380ad),1); push(s,s->r[0],32); }
case UINT32_C(0x380ae): { /* push ebp */ tick(s,UINT32_C(0x380ae),1); push(s,s->r[5],32); }
case UINT32_C(0x380af): { /* call 0x16a54 */ tick(s,UINT32_C(0x380af),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x380b4),32);s->ip=target;return; }
case UINT32_C(0x380b4): { /* add esp, 4 */ tick(s,UINT32_C(0x380b4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x380b7): { /* movzx eax, word ptr [eax] */ tick(s,UINT32_C(0x380b7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x380ba): { /* push eax */ tick(s,UINT32_C(0x380ba),1); push(s,s->r[0],32); }
case UINT32_C(0x380bb): { /* movzx eax, word ptr [ebp + 4] */ tick(s,UINT32_C(0x380bb),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[5])),16)); }
case UINT32_C(0x380bf): { /* push eax */ tick(s,UINT32_C(0x380bf),1); push(s,s->r[0],32); }
case UINT32_C(0x380c0): { /* call 0x2f518 */ tick(s,UINT32_C(0x380c0),5); uint32_t target=UINT32_C(0x2f518);push(s,UINT32_C(0x380c5),32);s->ip=target;return; }
case UINT32_C(0x380c5): { /* add esp, 0xc */ tick(s,UINT32_C(0x380c5),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x380c8): { /* jmp 0x3827e */ tick(s,UINT32_C(0x380c8),5); s->ip=UINT32_C(0x3827e);return; }
case UINT32_C(0x380cd): { /* mov eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x380cd),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x380d1): { /* mov dword ptr [esp + 0x14], eax */ tick(s,UINT32_C(0x380d1),4); wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),s->r[0],32); }
case UINT32_C(0x380d5): { /* xor edi, edi */ tick(s,UINT32_C(0x380d5),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x380d7): { /* push dword ptr [eax + 8] */ tick(s,UINT32_C(0x380d7),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),32); }
case UINT32_C(0x380da): { /* call 0x16880 */ tick(s,UINT32_C(0x380da),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x380df),32);s->ip=target;return; }
case UINT32_C(0x380df): { /* mov edx, eax */ tick(s,UINT32_C(0x380df),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x380e1): { /* add esp, 4 */ tick(s,UINT32_C(0x380e1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x380e4): { /* movzx eax, word ptr [esp + 0x24] */ tick(s,UINT32_C(0x380e4),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),16)); }
case UINT32_C(0x380e9): { /* cmp eax, edx */ tick(s,UINT32_C(0x380e9),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x380eb): { /* je 0x3810a */ tick(s,UINT32_C(0x380eb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3810a);return;} }
case UINT32_C(0x380ed): { /* add ebx, eax */ tick(s,UINT32_C(0x380ed),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x380ef): { /* mov eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x380ef),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x380f3): { /* push dword ptr [eax + 8] */ tick(s,UINT32_C(0x380f3),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),32); }
case UINT32_C(0x380f6): { /* call 0x16880 */ tick(s,UINT32_C(0x380f6),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x380fb),32);s->ip=target;return; }
case UINT32_C(0x380fb): { /* add esp, 4 */ tick(s,UINT32_C(0x380fb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x380fe): { /* mov dword ptr [esp + 0x24], eax */ tick(s,UINT32_C(0x380fe),4); wr(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),s->r[0],32); }
case UINT32_C(0x38102): { /* mov dword ptr [esp + 0x1c], 0 */ tick(s,UINT32_C(0x38102),8); wr(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x3810a): { /* cmp word ptr [esp + 0x1c], 0 */ tick(s,UINT32_C(0x3810a),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x38110): { /* jne 0x38156 */ tick(s,UINT32_C(0x38110),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38156);return;} }
case UINT32_C(0x38112): { /* cmp byte ptr [esp + 0x28], 0 */ tick(s,UINT32_C(0x38112),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x38117): { /* je 0x38120 */ tick(s,UINT32_C(0x38117),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38120);return;} }
case UINT32_C(0x38119): { /* mov eax, 1 */ tick(s,UINT32_C(0x38119),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x3811e): { /* jmp 0x3812f */ tick(s,UINT32_C(0x3811e),2); s->ip=UINT32_C(0x3812f);return; }
case UINT32_C(0x38120): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x38120),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x38124): { /* push dword ptr [eax + 8] */ tick(s,UINT32_C(0x38124),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),32); }
case UINT32_C(0x38127): { /* call 0x16ac8 */ tick(s,UINT32_C(0x38127),5); uint32_t target=UINT32_C(0x16ac8);push(s,UINT32_C(0x3812c),32);s->ip=target;return; }
case UINT32_C(0x3812c): { /* add esp, 4 */ tick(s,UINT32_C(0x3812c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3812f): { /* mov edi, eax */ tick(s,UINT32_C(0x3812f),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x38131): { /* xor edx, edx */ tick(s,UINT32_C(0x38131),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x38133): { /* mov eax, ebx */ tick(s,UINT32_C(0x38133),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x38135): { /* div edi */ tick(s,UINT32_C(0x38135),2); divide_guest(s,s->r[7],32,0); }
case UINT32_C(0x38137): { /* lea eax, [ebx + 1] */ tick(s,UINT32_C(0x38137),3); s->r[0]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x3813a): { /* test edx, edx */ tick(s,UINT32_C(0x3813a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x3813c): { /* je 0x38142 */ tick(s,UINT32_C(0x3813c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38142);return;} }
case UINT32_C(0x3813e): { /* mov ebx, eax */ tick(s,UINT32_C(0x3813e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x38140): { /* jmp 0x38131 */ tick(s,UINT32_C(0x38140),2); s->ip=UINT32_C(0x38131);return; }
case UINT32_C(0x38142): { /* cmp byte ptr [0x66eab], 0 */ tick(s,UINT32_C(0x38142),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66eab))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x38149): { /* je 0x38156 */ tick(s,UINT32_C(0x38149),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38156);return;} }
case UINT32_C(0x3814b): { /* test ebx, ebx */ tick(s,UINT32_C(0x3814b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3814d): { /* je 0x38156 */ tick(s,UINT32_C(0x3814d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38156);return;} }
case UINT32_C(0x3814f): { /* test bl, 1 */ tick(s,UINT32_C(0x3814f),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x38152): { /* jne 0x38156 */ tick(s,UINT32_C(0x38152),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38156);return;} }
case UINT32_C(0x38154): { /* mov ebx, eax */ tick(s,UINT32_C(0x38154),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x38156): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x38156),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x3815a): { /* cmp word ptr [eax + 6], 0 */ tick(s,UINT32_C(0x3815a),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3815f): { /* jne 0x38196 */ tick(s,UINT32_C(0x3815f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38196);return;} }
case UINT32_C(0x38161): { /* mov eax, dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x38161),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32)); }
case UINT32_C(0x38165): { /* shl eax, 3 */ tick(s,UINT32_C(0x38165),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x38168): { /* mov dword ptr [esp + 0x20], eax */ tick(s,UINT32_C(0x38168),4); wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3816c): { /* movzx edx, word ptr [esp + 0x1c] */ tick(s,UINT32_C(0x3816c),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16)); }
case UINT32_C(0x38171): { /* movzx ecx, ax */ tick(s,UINT32_C(0x38171),3); s->r[1]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x38174): { /* mov eax, edx */ tick(s,UINT32_C(0x38174),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x38176): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x38176),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x38179): { /* idiv ecx */ tick(s,UINT32_C(0x38179),2); divide_guest(s,s->r[1],32,1); }
case UINT32_C(0x3817b): { /* sub ecx, edx */ tick(s,UINT32_C(0x3817b),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3817d): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3817d),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x38181): { /* mov word ptr [eax + 6], cx */ tick(s,UINT32_C(0x38181),4); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x38185): { /* xor edx, edx */ tick(s,UINT32_C(0x38185),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x38187): { /* mov eax, ecx */ tick(s,UINT32_C(0x38187),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x38189): { /* div word ptr [esp + 0x20] */ tick(s,UINT32_C(0x38189),5); divide_guest(s,rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16),16,0); }
case UINT32_C(0x3818e): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3818e),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x38192): { /* mov word ptr [eax + 6], dx */ tick(s,UINT32_C(0x38192),4); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x38196): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x38196),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x3819a): { /* movzx eax, word ptr [eax + 6] */ tick(s,UINT32_C(0x3819a),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),16)); }
case UINT32_C(0x3819e): { /* movzx edx, word ptr [esp + 0x1c] */ tick(s,UINT32_C(0x3819e),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16)); }
case UINT32_C(0x381a3): { /* lea ecx, [edx + eax] */ tick(s,UINT32_C(0x381a3),3); s->r[1]=((UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))); }
case UINT32_C(0x381a6): { /* mov dword ptr [esp], ecx */ tick(s,UINT32_C(0x381a6),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[1],32); }
case UINT32_C(0x381a9): { /* movzx ecx, word ptr [esp + 0x24] */ tick(s,UINT32_C(0x381a9),5); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),16)); }
case UINT32_C(0x381ae): { /* lea ecx, [ecx*8] */ tick(s,UINT32_C(0x381ae),7); s->r[1]=((UINT32_C(0x0) + (s->r[1] * 8u))); }
case UINT32_C(0x381b5): { /* mov dword ptr [esp + 0x18], ecx */ tick(s,UINT32_C(0x381b5),4); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),s->r[1],32); }
case UINT32_C(0x381b9): { /* mov ecx, dword ptr [esp] */ tick(s,UINT32_C(0x381b9),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x381bc): { /* cmp ecx, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x381bc),4); uint32_t a=s->r[1],b=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x381c0): { /* jle 0x38259 */ tick(s,UINT32_C(0x381c0),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x38259);return;} }
case UINT32_C(0x381c6): { /* cmp byte ptr [esp + 0x28], 0 */ tick(s,UINT32_C(0x381c6),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x381cb): { /* je 0x3824a */ tick(s,UINT32_C(0x381cb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3824a);return;} }
case UINT32_C(0x381d1): { /* movsx ecx, byte ptr [0x66cde] */ tick(s,UINT32_C(0x381d1),7); s->r[1]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66cde))),8),8)); }
case UINT32_C(0x381d8): { /* mov dword ptr [esp + 8], ecx */ tick(s,UINT32_C(0x381d8),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[1],32); }
case UINT32_C(0x381dc): { /* lea ecx, [ecx*8] */ tick(s,UINT32_C(0x381dc),7); s->r[1]=((UINT32_C(0x0) + (s->r[1] * 8u))); }
case UINT32_C(0x381e3): { /* sub ecx, 8 */ tick(s,UINT32_C(0x381e3),3); uint32_t a=s->r[1],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x381e6): { /* cmp eax, ecx */ tick(s,UINT32_C(0x381e6),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x381e8): { /* jle 0x3821b */ tick(s,UINT32_C(0x381e8),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3821b);return;} }
case UINT32_C(0x381ea): { /* sub eax, ecx */ tick(s,UINT32_C(0x381ea),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x381ec): { /* mov dword ptr [esp + 0x18], eax */ tick(s,UINT32_C(0x381ec),4); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),s->r[0],32); }
case UINT32_C(0x381f0): { /* mov ecx, 8 */ tick(s,UINT32_C(0x381f0),5); s->r[1]=(UINT32_C(0x8)); }
case UINT32_C(0x381f5): { /* mov eax, edx */ tick(s,UINT32_C(0x381f5),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x381f7): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x381f7),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x381fa): { /* idiv ecx */ tick(s,UINT32_C(0x381fa),2); divide_guest(s,s->r[1],32,1); }
case UINT32_C(0x381fc): { /* mov eax, ecx */ tick(s,UINT32_C(0x381fc),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x381fe): { /* sub eax, edx */ tick(s,UINT32_C(0x381fe),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x38200): { /* cmp eax, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x38200),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x38204): { /* jge 0x3821b */ tick(s,UINT32_C(0x38204),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x3821b);return;} }
case UINT32_C(0x38206): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x38206),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x3820a): { /* inc eax */ tick(s,UINT32_C(0x3820a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3820b): { /* push eax */ tick(s,UINT32_C(0x3820b),1); push(s,s->r[0],32); }
case UINT32_C(0x3820c): { /* movzx eax, word ptr [ebp + 4] */ tick(s,UINT32_C(0x3820c),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[5])),16)); }
case UINT32_C(0x38210): { /* push eax */ tick(s,UINT32_C(0x38210),1); push(s,s->r[0],32); }
case UINT32_C(0x38211): { /* call 0x2f65c */ tick(s,UINT32_C(0x38211),5); uint32_t target=UINT32_C(0x2f65c);push(s,UINT32_C(0x38216),32);s->ip=target;return; }
case UINT32_C(0x38216): { /* add esp, 8 */ tick(s,UINT32_C(0x38216),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38219): { /* jmp 0x3824a */ tick(s,UINT32_C(0x38219),2); s->ip=UINT32_C(0x3824a);return; }
case UINT32_C(0x3821b): { /* movzx ecx, word ptr [esp + 0x1c] */ tick(s,UINT32_C(0x3821b),5); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16)); }
case UINT32_C(0x38220): { /* mov eax, ecx */ tick(s,UINT32_C(0x38220),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x38222): { /* mov edx, ecx */ tick(s,UINT32_C(0x38222),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x38224): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x38224),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x38227): { /* shl edx, 3 */ tick(s,UINT32_C(0x38227),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x3),32);s->r[2]=(v); }
case UINT32_C(0x3822a): { /* sbb eax, edx */ tick(s,UINT32_C(0x3822a),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3822c): { /* sar eax, 3 */ tick(s,UINT32_C(0x3822c),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x3822f): { /* add ebx, eax */ tick(s,UINT32_C(0x3822f),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x38231): { /* mov dword ptr [esp + 0x18], 8 */ tick(s,UINT32_C(0x38231),8); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),UINT32_C(0x8),32); }
case UINT32_C(0x38239): { /* mov eax, ecx */ tick(s,UINT32_C(0x38239),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x3823b): { /* mov edx, ecx */ tick(s,UINT32_C(0x3823b),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x3823d): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x3823d),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x38240): { /* idiv dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x38240),4); divide_guest(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32,1); }
case UINT32_C(0x38244): { /* mov dword ptr [esp + 0x1c], edx */ tick(s,UINT32_C(0x38244),4); wr(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),s->r[2],32); }
case UINT32_C(0x38248): { /* jmp 0x38259 */ tick(s,UINT32_C(0x38248),2); s->ip=UINT32_C(0x38259);return; }
case UINT32_C(0x3824a): { /* movzx eax, word ptr [esp + 0x24] */ tick(s,UINT32_C(0x3824a),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),16)); }
case UINT32_C(0x3824f): { /* add ebx, eax */ tick(s,UINT32_C(0x3824f),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x38251): { /* mov dword ptr [esp + 0x1c], 0 */ tick(s,UINT32_C(0x38251),8); wr(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x38259): { /* mov dword ptr [ebp + 0xc], ebx */ tick(s,UINT32_C(0x38259),3); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x3825c): { /* mov eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x3825c),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x38260): { /* mov edx, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x38260),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x38264): { /* mov word ptr [edx + 4], ax */ tick(s,UINT32_C(0x38264),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x38268): { /* mov ax, word ptr [edx + 6] */ tick(s,UINT32_C(0x38268),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3826c): { /* add dword ptr [esp + 0x1c], eax */ tick(s,UINT32_C(0x3826c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),v,32); }
case UINT32_C(0x38270): { /* movzx eax, word ptr [esi + 0x14] */ tick(s,UINT32_C(0x38270),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),16)); }
case UINT32_C(0x38274): { /* cmp eax, edi */ tick(s,UINT32_C(0x38274),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x38276): { /* jl 0x3827a */ tick(s,UINT32_C(0x38276),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3827a);return;} }
case UINT32_C(0x38278): { /* mov edi, eax */ tick(s,UINT32_C(0x38278),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3827a): { /* mov word ptr [esi + 0x14], di */ tick(s,UINT32_C(0x3827a),4); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3827e): { /* mov ax, word ptr [esi] */ tick(s,UINT32_C(0x3827e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38281): { /* cmp ax, 8 */ tick(s,UINT32_C(0x38281),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x38285): { /* jb 0x382cb */ tick(s,UINT32_C(0x38285),2); if((s->flags&CF)){s->ip=UINT32_C(0x382cb);return;} }
case UINT32_C(0x38287): { /* jbe 0x38291 */ tick(s,UINT32_C(0x38287),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x38291);return;} }
case UINT32_C(0x38289): { /* cmp ax, 9 */ tick(s,UINT32_C(0x38289),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x3828d): { /* je 0x38296 */ tick(s,UINT32_C(0x3828d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38296);return;} }
case UINT32_C(0x3828f): { /* jmp 0x382cb */ tick(s,UINT32_C(0x3828f),2); s->ip=UINT32_C(0x382cb);return; }
case UINT32_C(0x38291): { /* mov dword ptr [esi + 0x10], ebx */ tick(s,UINT32_C(0x38291),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),s->r[3],32); }
case UINT32_C(0x38294): { /* jmp 0x382cb */ tick(s,UINT32_C(0x38294),2); s->ip=UINT32_C(0x382cb);return; }
case UINT32_C(0x38296): { /* movzx eax, word ptr [esp + 0x24] */ tick(s,UINT32_C(0x38296),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),16)); }
case UINT32_C(0x3829b): { /* cmp ebx, eax */ tick(s,UINT32_C(0x3829b),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x3829d): { /* jb 0x382a1 */ tick(s,UINT32_C(0x3829d),2); if((s->flags&CF)){s->ip=UINT32_C(0x382a1);return;} }
case UINT32_C(0x3829f): { /* mov eax, ebx */ tick(s,UINT32_C(0x3829f),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x382a1): { /* cmp eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x382a1),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x382a4): { /* jbe 0x382b3 */ tick(s,UINT32_C(0x382a4),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x382b3);return;} }
case UINT32_C(0x382a6): { /* movzx eax, word ptr [esp + 0x24] */ tick(s,UINT32_C(0x382a6),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),16)); }
case UINT32_C(0x382ab): { /* cmp ebx, eax */ tick(s,UINT32_C(0x382ab),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x382ad): { /* jae 0x382b6 */ tick(s,UINT32_C(0x382ad),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x382b6);return;} }
case UINT32_C(0x382af): { /* mov ebx, eax */ tick(s,UINT32_C(0x382af),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x382b1): { /* jmp 0x382b6 */ tick(s,UINT32_C(0x382b1),2); s->ip=UINT32_C(0x382b6);return; }
case UINT32_C(0x382b3): { /* mov ebx, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x382b3),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x382b6): { /* mov dword ptr [esi + 0x10], ebx */ tick(s,UINT32_C(0x382b6),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),s->r[3],32); }
case UINT32_C(0x382b9): { /* mov dword ptr [esp + 0x24], 0 */ tick(s,UINT32_C(0x382b9),8); wr(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x382c1): { /* mov dword ptr [esp + 0x1c], 0 */ tick(s,UINT32_C(0x382c1),8); wr(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x382c9): { /* xor ebx, ebx */ tick(s,UINT32_C(0x382c9),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x382cb): { /* mov ebp, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x382cb),3); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x382ce): { /* jmp 0x37f85 */ tick(s,UINT32_C(0x382ce),5); s->ip=UINT32_C(0x37f85);return; }
case UINT32_C(0x382d3): { /* lea ebx, [esi + 0x10] */ tick(s,UINT32_C(0x382d3),3); s->r[3]=((UINT32_C(0x10) + s->r[6])); }
case UINT32_C(0x382d6): { /* cmp byte ptr [esp + 0x28], 0 */ tick(s,UINT32_C(0x382d6),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x382db): { /* je 0x38310 */ tick(s,UINT32_C(0x382db),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38310);return;} }
case UINT32_C(0x382dd): { /* movzx edx, word ptr [esp + 0x1c] */ tick(s,UINT32_C(0x382dd),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16)); }
case UINT32_C(0x382e2): { /* mov ecx, 8 */ tick(s,UINT32_C(0x382e2),5); s->r[1]=(UINT32_C(0x8)); }
case UINT32_C(0x382e7): { /* mov eax, edx */ tick(s,UINT32_C(0x382e7),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x382e9): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x382e9),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x382ec): { /* idiv ecx */ tick(s,UINT32_C(0x382ec),2); divide_guest(s,s->r[1],32,1); }
case UINT32_C(0x382ee): { /* test edx, edx */ tick(s,UINT32_C(0x382ee),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x382f0): { /* setne al */ tick(s,UINT32_C(0x382f0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x382f3): { /* movzx eax, al */ tick(s,UINT32_C(0x382f3),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x382f6): { /* mov ecx, eax */ tick(s,UINT32_C(0x382f6),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x382f8): { /* movzx edx, word ptr [esp + 0x1c] */ tick(s,UINT32_C(0x382f8),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16)); }
case UINT32_C(0x382fd): { /* mov eax, edx */ tick(s,UINT32_C(0x382fd),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x382ff): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x382ff),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x38302): { /* shl edx, 3 */ tick(s,UINT32_C(0x38302),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x3),32);s->r[2]=(v); }
case UINT32_C(0x38305): { /* sbb eax, edx */ tick(s,UINT32_C(0x38305),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x38307): { /* sar eax, 3 */ tick(s,UINT32_C(0x38307),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x3830a): { /* add eax, ecx */ tick(s,UINT32_C(0x3830a),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3830c): { /* add dword ptr [ebx], eax */ tick(s,UINT32_C(0x3830c),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x3830e): { /* jmp 0x38325 */ tick(s,UINT32_C(0x3830e),2); s->ip=UINT32_C(0x38325);return; }
case UINT32_C(0x38310): { /* mov eax, ebx */ tick(s,UINT32_C(0x38310),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x38312): { /* cmp word ptr [esp + 0x1c], 0 */ tick(s,UINT32_C(0x38312),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x38318): { /* je 0x38321 */ tick(s,UINT32_C(0x38318),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38321);return;} }
case UINT32_C(0x3831a): { /* movzx edx, word ptr [esp + 0x24] */ tick(s,UINT32_C(0x3831a),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),16)); }
case UINT32_C(0x3831f): { /* jmp 0x38323 */ tick(s,UINT32_C(0x3831f),2); s->ip=UINT32_C(0x38323);return; }
case UINT32_C(0x38321): { /* xor edx, edx */ tick(s,UINT32_C(0x38321),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x38323): { /* add dword ptr [eax], edx */ tick(s,UINT32_C(0x38323),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[2],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x38325): { /* cmp byte ptr [esi + 0x16], 0 */ tick(s,UINT32_C(0x38325),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x16) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x38329): { /* je 0x3833e */ tick(s,UINT32_C(0x38329),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3833e);return;} }
case UINT32_C(0x3832b): { /* movzx eax, word ptr [esi + 0x14] */ tick(s,UINT32_C(0x3832b),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),16)); }
case UINT32_C(0x3832f): { /* cmp eax, dword ptr [0x66e9a] */ tick(s,UINT32_C(0x3832f),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66e9a))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x38335): { /* jge 0x38350 */ tick(s,UINT32_C(0x38335),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x38350);return;} }
case UINT32_C(0x38337): { /* mov eax, dword ptr [0x66e9a] */ tick(s,UINT32_C(0x38337),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e9a))),32)); }
case UINT32_C(0x3833c): { /* jmp 0x38350 */ tick(s,UINT32_C(0x3833c),2); s->ip=UINT32_C(0x38350);return; }
case UINT32_C(0x3833e): { /* cmp word ptr [esi + 0x14], 2 */ tick(s,UINT32_C(0x3833e),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x38343): { /* jae 0x3834c */ tick(s,UINT32_C(0x38343),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x3834c);return;} }
case UINT32_C(0x38345): { /* mov eax, 2 */ tick(s,UINT32_C(0x38345),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x3834a): { /* jmp 0x38350 */ tick(s,UINT32_C(0x3834a),2); s->ip=UINT32_C(0x38350);return; }
case UINT32_C(0x3834c): { /* movzx eax, word ptr [esi + 0x14] */ tick(s,UINT32_C(0x3834c),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),16)); }
case UINT32_C(0x38350): { /* mov word ptr [esi + 0x14], ax */ tick(s,UINT32_C(0x38350),4); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x38354): { /* movzx ebx, word ptr [esi + 0x14] */ tick(s,UINT32_C(0x38354),4); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),16)); }
case UINT32_C(0x38358): { /* xor edx, edx */ tick(s,UINT32_C(0x38358),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3835a): { /* mov eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x3835a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x3835d): { /* div ebx */ tick(s,UINT32_C(0x3835d),2); divide_guest(s,s->r[3],32,0); }
case UINT32_C(0x3835f): { /* test edx, edx */ tick(s,UINT32_C(0x3835f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x38361): { /* je 0x3836c */ tick(s,UINT32_C(0x38361),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3836c);return;} }
case UINT32_C(0x38363): { /* inc dword ptr [esp + 4] */ tick(s,UINT32_C(0x38363),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),v,32); }
case UINT32_C(0x38367): { /* inc dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x38367),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),v,32); }
case UINT32_C(0x3836a): { /* jmp 0x38354 */ tick(s,UINT32_C(0x3836a),2); s->ip=UINT32_C(0x38354);return; }
case UINT32_C(0x3836c): { /* cmp byte ptr [esp + 0x28], 0 */ tick(s,UINT32_C(0x3836c),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x38371): { /* je 0x38389 */ tick(s,UINT32_C(0x38371),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38389);return;} }
case UINT32_C(0x38373): { /* cmp dword ptr [esp + 4], 0 */ tick(s,UINT32_C(0x38373),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x38378): { /* je 0x38389 */ tick(s,UINT32_C(0x38378),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38389);return;} }
case UINT32_C(0x3837a): { /* push dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x3837a),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32),32); }
case UINT32_C(0x3837d): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x3837d),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x38381): { /* call 0x2f598 */ tick(s,UINT32_C(0x38381),5); uint32_t target=UINT32_C(0x2f598);push(s,UINT32_C(0x38386),32);s->ip=target;return; }
case UINT32_C(0x38386): { /* add esp, 8 */ tick(s,UINT32_C(0x38386),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38389): { /* mov eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x38389),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x3838c): { /* cmp eax, dword ptr [0x66d29] */ tick(s,UINT32_C(0x3838c),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66d29))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x38392): { /* jbe 0x383aa */ tick(s,UINT32_C(0x38392),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x383aa);return;} }
case UINT32_C(0x38394): { /* push dword ptr [0x66d29] */ tick(s,UINT32_C(0x38394),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d29))),32),32); }
case UINT32_C(0x3839a): { /* call 0x2f62c */ tick(s,UINT32_C(0x3839a),5); uint32_t target=UINT32_C(0x2f62c);push(s,UINT32_C(0x3839f),32);s->ip=target;return; }
case UINT32_C(0x3839f): { /* add esp, 4 */ tick(s,UINT32_C(0x3839f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x383a2): { /* mov eax, dword ptr [0x66d29] */ tick(s,UINT32_C(0x383a2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66d29))),32)); }
case UINT32_C(0x383a7): { /* mov dword ptr [esi + 0x10], eax */ tick(s,UINT32_C(0x383a7),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),s->r[0],32); }
case UINT32_C(0x383aa): { /* add esp, 0x2c */ tick(s,UINT32_C(0x383aa),3); uint32_t a=s->r[4],b=UINT32_C(0x2c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x383ad): { /* pop ebp */ tick(s,UINT32_C(0x383ad),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x383ae): { /* pop edi */ tick(s,UINT32_C(0x383ae),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x383af): { /* pop esi */ tick(s,UINT32_C(0x383af),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x383b0): { /* pop ebx */ tick(s,UINT32_C(0x383b0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x383b1): { /* ret  */ tick(s,UINT32_C(0x383b1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x383b4): { /* push ebx */ tick(s,UINT32_C(0x383b4),1); push(s,s->r[3],32); }
case UINT32_C(0x383b5): { /* push esi */ tick(s,UINT32_C(0x383b5),1); push(s,s->r[6],32); }
case UINT32_C(0x383b6): { /* push edi */ tick(s,UINT32_C(0x383b6),1); push(s,s->r[7],32); }
case UINT32_C(0x383b7): { /* push ebp */ tick(s,UINT32_C(0x383b7),1); push(s,s->r[5],32); }
case UINT32_C(0x383b8): { /* sub esp, 0x58 */ tick(s,UINT32_C(0x383b8),3); uint32_t a=s->r[4],b=UINT32_C(0x58),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x383bb): { /* movzx eax, word ptr [esp + 0x6c] */ tick(s,UINT32_C(0x383bb),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x6c) + s->r[4])),16)); }
case UINT32_C(0x383c0): { /* shl eax, 4 */ tick(s,UINT32_C(0x383c0),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x383c3): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x383c3),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x383c9): { /* movzx edx, word ptr [edx + eax + 4] */ tick(s,UINT32_C(0x383c9),5); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x383ce): { /* mov eax, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x383ce),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x383d3): { /* cmp word ptr [eax + edx*2], 0x40 */ tick(s,UINT32_C(0x383d3),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 2u))),16),b=UINT32_C(0x40),v=alu(s,2,a,b,16); }
case UINT32_C(0x383d8): { /* sete al */ tick(s,UINT32_C(0x383d8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x383db): { /* mov byte ptr [esp + 0x4c], al */ tick(s,UINT32_C(0x383db),4); wr(s,(sb(s,2)+(UINT32_C(0x4c) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x383df): { /* movzx eax, word ptr [esp + 0x6c] */ tick(s,UINT32_C(0x383df),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x6c) + s->r[4])),16)); }
case UINT32_C(0x383e4): { /* shl eax, 4 */ tick(s,UINT32_C(0x383e4),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x383e7): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x383e7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x383ed): { /* add eax, edx */ tick(s,UINT32_C(0x383ed),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x383ef): { /* cmp word ptr [eax + 2], 2 */ tick(s,UINT32_C(0x383ef),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x383f4): { /* jne 0x38412 */ tick(s,UINT32_C(0x383f4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38412);return;} }
case UINT32_C(0x383f6): { /* movzx ebx, word ptr [eax] */ tick(s,UINT32_C(0x383f6),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x383f9): { /* shl ebx, 4 */ tick(s,UINT32_C(0x383f9),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x383fc): { /* mov dx, word ptr [edx + ebx + 0x10] */ tick(s,UINT32_C(0x383fc),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2] + (s->r[3] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38401): { /* mov dword ptr [esp + 0x44], edx */ tick(s,UINT32_C(0x38401),4); wr(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),s->r[2],32); }
case UINT32_C(0x38405): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x38405),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38408): { /* add dx, word ptr [eax + 2] */ tick(s,UINT32_C(0x38408),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3840c): { /* mov dword ptr [esp + 0x40], edx */ tick(s,UINT32_C(0x3840c),4); wr(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),s->r[2],32); }
case UINT32_C(0x38410): { /* jmp 0x3844e */ tick(s,UINT32_C(0x38410),2); s->ip=UINT32_C(0x3844e);return; }
case UINT32_C(0x38412): { /* movzx ebx, word ptr [eax] */ tick(s,UINT32_C(0x38412),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x38415): { /* shl ebx, 4 */ tick(s,UINT32_C(0x38415),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x38418): { /* add edx, ebx */ tick(s,UINT32_C(0x38418),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3841a): { /* movzx ebx, word ptr [edx + 0x14] */ tick(s,UINT32_C(0x3841a),4); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),16)); }
case UINT32_C(0x3841e): { /* mov ecx, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x3841e),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x38424): { /* cmp word ptr [ecx + ebx*2], 0x85 */ tick(s,UINT32_C(0x38424),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[3] * 2u))),16),b=UINT32_C(0x85),v=alu(s,2,a,b,16); }
case UINT32_C(0x3842a): { /* jne 0x3843e */ tick(s,UINT32_C(0x3842a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3843e);return;} }
case UINT32_C(0x3842c): { /* mov dword ptr [esp + 0x44], 0 */ tick(s,UINT32_C(0x3842c),8); wr(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x38434): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x38434),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38437): { /* inc eax */ tick(s,UINT32_C(0x38437),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x38438): { /* mov dword ptr [esp + 0x40], eax */ tick(s,UINT32_C(0x38438),4); wr(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3843c): { /* jmp 0x3844e */ tick(s,UINT32_C(0x3843c),2); s->ip=UINT32_C(0x3844e);return; }
case UINT32_C(0x3843e): { /* mov ax, word ptr [edx + 0x10] */ tick(s,UINT32_C(0x3843e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38442): { /* mov dword ptr [esp + 0x44], eax */ tick(s,UINT32_C(0x38442),4); wr(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),s->r[0],32); }
case UINT32_C(0x38446): { /* mov dword ptr [esp + 0x40], 0 */ tick(s,UINT32_C(0x38446),8); wr(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x3844e): { /* cmp word ptr [esp + 0x44], 0 */ tick(s,UINT32_C(0x3844e),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x38454): { /* je 0x3851d */ tick(s,UINT32_C(0x38454),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3851d);return;} }
case UINT32_C(0x3845a): { /* mov byte ptr [esp + 0x50], 0 */ tick(s,UINT32_C(0x3845a),5); wr(s,(sb(s,2)+(UINT32_C(0x50) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x3845f): { /* push 2 */ tick(s,UINT32_C(0x3845f),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x38461): { /* movzx eax, word ptr [esp + 0x48] */ tick(s,UINT32_C(0x38461),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x48) + s->r[4])),16)); }
case UINT32_C(0x38466): { /* push eax */ tick(s,UINT32_C(0x38466),1); push(s,s->r[0],32); }
case UINT32_C(0x38467): { /* call 0x16514 */ tick(s,UINT32_C(0x38467),5); uint32_t target=UINT32_C(0x16514);push(s,UINT32_C(0x3846c),32);s->ip=target;return; }
case UINT32_C(0x3846c): { /* add esp, 8 */ tick(s,UINT32_C(0x3846c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3846f): { /* test eax, eax */ tick(s,UINT32_C(0x3846f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x38471): { /* jne 0x3847a */ tick(s,UINT32_C(0x38471),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3847a);return;} }
case UINT32_C(0x38473): { /* mov byte ptr [esp + 0x50], 1 */ tick(s,UINT32_C(0x38473),5); wr(s,(sb(s,2)+(UINT32_C(0x50) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x38478): { /* jmp 0x384ae */ tick(s,UINT32_C(0x38478),2); s->ip=UINT32_C(0x384ae);return; }
case UINT32_C(0x3847a): { /* movzx ebx, word ptr [eax + 2] */ tick(s,UINT32_C(0x3847a),4); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16)); }
case UINT32_C(0x3847e): { /* call 0x165c0 */ tick(s,UINT32_C(0x3847e),5); uint32_t target=UINT32_C(0x165c0);push(s,UINT32_C(0x38483),32);s->ip=target;return; }
case UINT32_C(0x38483): { /* cmp eax, ebx */ tick(s,UINT32_C(0x38483),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x38485): { /* jne 0x384ae */ tick(s,UINT32_C(0x38485),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x384ae);return;} }
case UINT32_C(0x38487): { /* call 0x12c80 */ tick(s,UINT32_C(0x38487),5); uint32_t target=UINT32_C(0x12c80);push(s,UINT32_C(0x3848c),32);s->ip=target;return; }
case UINT32_C(0x3848c): { /* test eax, eax */ tick(s,UINT32_C(0x3848c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3848e): { /* je 0x3849a */ tick(s,UINT32_C(0x3848e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3849a);return;} }
case UINT32_C(0x38490): { /* cmp word ptr [esp + 0x40], 0 */ tick(s,UINT32_C(0x38490),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x38496): { /* jne 0x38473 */ tick(s,UINT32_C(0x38496),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38473);return;} }
case UINT32_C(0x38498): { /* jmp 0x384a9 */ tick(s,UINT32_C(0x38498),2); s->ip=UINT32_C(0x384a9);return; }
case UINT32_C(0x3849a): { /* cmp word ptr [esp + 0x40], 0 */ tick(s,UINT32_C(0x3849a),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x384a0): { /* jne 0x384a9 */ tick(s,UINT32_C(0x384a0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x384a9);return;} }
case UINT32_C(0x384a2): { /* mov byte ptr [esp + 0x50], 1 */ tick(s,UINT32_C(0x384a2),5); wr(s,(sb(s,2)+(UINT32_C(0x50) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x384a7): { /* jmp 0x384ae */ tick(s,UINT32_C(0x384a7),2); s->ip=UINT32_C(0x384ae);return; }
case UINT32_C(0x384a9): { /* mov byte ptr [esp + 0x50], 0 */ tick(s,UINT32_C(0x384a9),5); wr(s,(sb(s,2)+(UINT32_C(0x50) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x384ae): { /* cmp byte ptr [esp + 0x50], 0 */ tick(s,UINT32_C(0x384ae),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x50) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x384b3): { /* je 0x3851d */ tick(s,UINT32_C(0x384b3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3851d);return;} }
case UINT32_C(0x384b5): { /* mov word ptr [0x6ff24], 7 */ tick(s,UINT32_C(0x384b5),9); wr(s,(sb(s,3)+(UINT32_C(0x6ff24))),UINT32_C(0x7),16); }
case UINT32_C(0x384be): { /* mov eax, dword ptr [esp + 0x44] */ tick(s,UINT32_C(0x384be),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),32)); }
case UINT32_C(0x384c2): { /* mov word ptr [0x6ff2e], ax */ tick(s,UINT32_C(0x384c2),6); wr(s,(sb(s,3)+(UINT32_C(0x6ff2e))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x384c8): { /* mov eax, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x384c8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x384cd): { /* mov dword ptr [0x6ff30], eax */ tick(s,UINT32_C(0x384cd),5); wr(s,(sb(s,3)+(UINT32_C(0x6ff30))),s->r[0],32); }
case UINT32_C(0x384d2): { /* mov al, byte ptr [esp + 0x4c] */ tick(s,UINT32_C(0x384d2),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4c) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x384d6): { /* mov byte ptr [0x6ff38], al */ tick(s,UINT32_C(0x384d6),5); wr(s,(sb(s,3)+(UINT32_C(0x6ff38))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x384db): { /* push 0x6ff24 */ tick(s,UINT32_C(0x384db),5); push(s,UINT32_C(0x6ff24),32); }
case UINT32_C(0x384e0): { /* call 0x16424 */ tick(s,UINT32_C(0x384e0),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x384e5),32);s->ip=target;return; }
case UINT32_C(0x384e5): { /* add esp, 4 */ tick(s,UINT32_C(0x384e5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x384e8): { /* mov dword ptr [0x6ff20], eax */ tick(s,UINT32_C(0x384e8),5); wr(s,(sb(s,3)+(UINT32_C(0x6ff20))),s->r[0],32); }
case UINT32_C(0x384ed): { /* push eax */ tick(s,UINT32_C(0x384ed),1); push(s,s->r[0],32); }
case UINT32_C(0x384ee): { /* movzx ebx, word ptr [esp + 0x48] */ tick(s,UINT32_C(0x384ee),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x48) + s->r[4])),16)); }
case UINT32_C(0x384f3): { /* push ebx */ tick(s,UINT32_C(0x384f3),1); push(s,s->r[3],32); }
case UINT32_C(0x384f4): { /* call 0x1649c */ tick(s,UINT32_C(0x384f4),5); uint32_t target=UINT32_C(0x1649c);push(s,UINT32_C(0x384f9),32);s->ip=target;return; }
case UINT32_C(0x384f9): { /* add esp, 8 */ tick(s,UINT32_C(0x384f9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x384fc): { /* push 2 */ tick(s,UINT32_C(0x384fc),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x384fe): { /* push ebx */ tick(s,UINT32_C(0x384fe),1); push(s,s->r[3],32); }
case UINT32_C(0x384ff): { /* call 0x16514 */ tick(s,UINT32_C(0x384ff),5); uint32_t target=UINT32_C(0x16514);push(s,UINT32_C(0x38504),32);s->ip=target;return; }
case UINT32_C(0x38504): { /* add esp, 8 */ tick(s,UINT32_C(0x38504),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38507): { /* cmp word ptr [eax], 7 */ tick(s,UINT32_C(0x38507),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x3850b): { /* jne 0x38886 */ tick(s,UINT32_C(0x3850b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38886);return;} }
case UINT32_C(0x38511): { /* mov eax, dword ptr [0x6ff20] */ tick(s,UINT32_C(0x38511),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ff20))),32)); }
case UINT32_C(0x38516): { /* mov al, byte ptr [eax + 0x14] */ tick(s,UINT32_C(0x38516),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38519): { /* mov byte ptr [esp + 0x4c], al */ tick(s,UINT32_C(0x38519),4); wr(s,(sb(s,2)+(UINT32_C(0x4c) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3851d): { /* cmp word ptr [esp + 0x40], 0 */ tick(s,UINT32_C(0x3851d),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x38523): { /* je 0x3885b */ tick(s,UINT32_C(0x38523),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3885b);return;} }
case UINT32_C(0x38529): { /* mov word ptr [esp + 0x1c], 7 */ tick(s,UINT32_C(0x38529),7); wr(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),UINT32_C(0x7),16); }
case UINT32_C(0x38530): { /* mov eax, dword ptr [esp + 0x44] */ tick(s,UINT32_C(0x38530),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),32)); }
case UINT32_C(0x38534): { /* mov word ptr [esp + 0x26], ax */ tick(s,UINT32_C(0x38534),5); wr(s,(sb(s,2)+(UINT32_C(0x26) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x38539): { /* mov eax, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x38539),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x3853e): { /* mov dword ptr [esp + 0x28], eax */ tick(s,UINT32_C(0x3853e),4); wr(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),s->r[0],32); }
case UINT32_C(0x38542): { /* mov al, byte ptr [esp + 0x4c] */ tick(s,UINT32_C(0x38542),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4c) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38546): { /* mov byte ptr [esp + 0x30], al */ tick(s,UINT32_C(0x38546),4); wr(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3854a): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3854a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3854c): { /* movzx edx, word ptr [esp + 0x40] */ tick(s,UINT32_C(0x3854c),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),16)); }
case UINT32_C(0x38551): { /* shl edx, 4 */ tick(s,UINT32_C(0x38551),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x38554): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x38554),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x38559): { /* mov si, word ptr [edx + eax] */ tick(s,UINT32_C(0x38559),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3855d): { /* add si, word ptr [edx + eax + 2] */ tick(s,UINT32_C(0x3855d),5); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2] + (s->r[0] * 1u))),16),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38562): { /* jmp 0x385e6 */ tick(s,UINT32_C(0x38562),5); s->ip=UINT32_C(0x385e6);return; }
case UINT32_C(0x38567): { /* shl edi, 4 */ tick(s,UINT32_C(0x38567),3); uint32_t v=shift(s,0,s->r[7],UINT32_C(0x4),32);s->r[7]=(v); }
case UINT32_C(0x3856a): { /* mov eax, dword ptr [edi + ebp + 6] */ tick(s,UINT32_C(0x3856a),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[7] + (s->r[5] * 1u))),32)); }
case UINT32_C(0x3856e): { /* mov dword ptr [esp + 0x16], eax */ tick(s,UINT32_C(0x3856e),4); wr(s,(sb(s,2)+(UINT32_C(0x16) + s->r[4])),s->r[0],32); }
case UINT32_C(0x38572): { /* mov word ptr [esp], 0x10 */ tick(s,UINT32_C(0x38572),6); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x10),16); }
case UINT32_C(0x38578): { /* mov word ptr [0x6c000], si */ tick(s,UINT32_C(0x38578),7); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3857f): { /* movzx eax, word ptr [edi + ebp] */ tick(s,UINT32_C(0x3857f),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[5] * 1u))),16)); }
case UINT32_C(0x38583): { /* shl eax, 4 */ tick(s,UINT32_C(0x38583),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x38586): { /* mov ax, word ptr [eax + ebp + 0x10] */ tick(s,UINT32_C(0x38586),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0] + (s->r[5] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3858b): { /* mov word ptr [esp + 8], ax */ tick(s,UINT32_C(0x3858b),5); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x38590): { /* mov dword ptr [esp + 0x12], ebx */ tick(s,UINT32_C(0x38590),4); wr(s,(sb(s,2)+(UINT32_C(0x12) + s->r[4])),s->r[3],32); }
case UINT32_C(0x38594): { /* lea eax, [esp + 0x1c] */ tick(s,UINT32_C(0x38594),4); s->r[0]=((UINT32_C(0x1c) + s->r[4])); }
case UINT32_C(0x38598): { /* mov dword ptr [esp + 0xe], eax */ tick(s,UINT32_C(0x38598),4); wr(s,(sb(s,2)+(UINT32_C(0xe) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3859c): { /* test ebx, ebx */ tick(s,UINT32_C(0x3859c),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3859e): { /* je 0x385c9 */ tick(s,UINT32_C(0x3859e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x385c9);return;} }
case UINT32_C(0x385a0): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x385a0),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x385a4): { /* cmp ax, word ptr [ebx + 8] */ tick(s,UINT32_C(0x385a4),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x385a8): { /* jne 0x385c4 */ tick(s,UINT32_C(0x385a8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x385c4);return;} }
case UINT32_C(0x385aa): { /* movzx eax, ax */ tick(s,UINT32_C(0x385aa),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x385ad): { /* push eax */ tick(s,UINT32_C(0x385ad),1); push(s,s->r[0],32); }
case UINT32_C(0x385ae): { /* movzx eax, si */ tick(s,UINT32_C(0x385ae),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x385b1): { /* push eax */ tick(s,UINT32_C(0x385b1),1); push(s,s->r[0],32); }
case UINT32_C(0x385b2): { /* call 0x2fd7c */ tick(s,UINT32_C(0x385b2),5); uint32_t target=UINT32_C(0x2fd7c);push(s,UINT32_C(0x385b7),32);s->ip=target;return; }
case UINT32_C(0x385b7): { /* add esp, 8 */ tick(s,UINT32_C(0x385b7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x385ba): { /* call 0x35460 */ tick(s,UINT32_C(0x385ba),5); uint32_t target=UINT32_C(0x35460);push(s,UINT32_C(0x385bf),32);s->ip=target;return; }
case UINT32_C(0x385bf): { /* mov word ptr [esp + 8], ax */ tick(s,UINT32_C(0x385bf),5); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x385c4): { /* mov ebx, dword ptr [ebx + 0x12] */ tick(s,UINT32_C(0x385c4),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[3])),32)); }
case UINT32_C(0x385c7): { /* jmp 0x3859c */ tick(s,UINT32_C(0x385c7),2); s->ip=UINT32_C(0x3859c);return; }
case UINT32_C(0x385c9): { /* mov eax, esp */ tick(s,UINT32_C(0x385c9),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x385cb): { /* push eax */ tick(s,UINT32_C(0x385cb),1); push(s,s->r[0],32); }
case UINT32_C(0x385cc): { /* call 0x16424 */ tick(s,UINT32_C(0x385cc),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x385d1),32);s->ip=target;return; }
case UINT32_C(0x385d1): { /* add esp, 4 */ tick(s,UINT32_C(0x385d1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x385d4): { /* mov ebx, eax */ tick(s,UINT32_C(0x385d4),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x385d6): { /* push eax */ tick(s,UINT32_C(0x385d6),1); push(s,s->r[0],32); }
case UINT32_C(0x385d7): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x385d7),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x385dc): { /* push eax */ tick(s,UINT32_C(0x385dc),1); push(s,s->r[0],32); }
case UINT32_C(0x385dd): { /* call 0x1649c */ tick(s,UINT32_C(0x385dd),5); uint32_t target=UINT32_C(0x1649c);push(s,UINT32_C(0x385e2),32);s->ip=target;return; }
case UINT32_C(0x385e2): { /* add esp, 8 */ tick(s,UINT32_C(0x385e2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x385e5): { /* dec esi */ tick(s,UINT32_C(0x385e5),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x385e6): { /* movzx eax, word ptr [esp + 0x40] */ tick(s,UINT32_C(0x385e6),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),16)); }
case UINT32_C(0x385eb): { /* shl eax, 4 */ tick(s,UINT32_C(0x385eb),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x385ee): { /* mov ebp, dword ptr [0x66990] */ tick(s,UINT32_C(0x385ee),6); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x385f4): { /* add eax, ebp */ tick(s,UINT32_C(0x385f4),2); uint32_t a=s->r[0],b=s->r[5],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x385f6): { /* movzx edx, word ptr [eax] */ tick(s,UINT32_C(0x385f6),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x385f9): { /* movzx edi, si */ tick(s,UINT32_C(0x385f9),3); s->r[7]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x385fc): { /* inc edx */ tick(s,UINT32_C(0x385fc),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x385fd): { /* cmp edi, edx */ tick(s,UINT32_C(0x385fd),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x385ff): { /* jge 0x38567 */ tick(s,UINT32_C(0x385ff),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x38567);return;} }
case UINT32_C(0x38605): { /* mov byte ptr [esp + 0x54], 0 */ tick(s,UINT32_C(0x38605),5); wr(s,(sb(s,2)+(UINT32_C(0x54) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x3860a): { /* mov si, word ptr [eax] */ tick(s,UINT32_C(0x3860a),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3860d): { /* inc esi */ tick(s,UINT32_C(0x3860d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x3860e): { /* mov edi, ebx */ tick(s,UINT32_C(0x3860e),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x38610): { /* mov ebp, 0xffffffff */ tick(s,UINT32_C(0x38610),5); s->r[5]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x38615): { /* jmp 0x38707 */ tick(s,UINT32_C(0x38615),5); s->ip=UINT32_C(0x38707);return; }
case UINT32_C(0x3861a): { /* mov eax, edx */ tick(s,UINT32_C(0x3861a),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3861c): { /* shl eax, 4 */ tick(s,UINT32_C(0x3861c),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x3861f): { /* add eax, ecx */ tick(s,UINT32_C(0x3861f),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x38621): { /* mov cx, word ptr [eax] */ tick(s,UINT32_C(0x38621),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38624): { /* mov dword ptr [esp + 0x3c], ecx */ tick(s,UINT32_C(0x38624),4); wr(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),s->r[1],32); }
case UINT32_C(0x38628): { /* mov ax, word ptr [eax + 2] */ tick(s,UINT32_C(0x38628),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3862c): { /* add dword ptr [esp + 0x3c], eax */ tick(s,UINT32_C(0x3862c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),v,32); }
case UINT32_C(0x38630): { /* mov eax, dword ptr [esp + 0x3c] */ tick(s,UINT32_C(0x38630),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),32)); }
case UINT32_C(0x38634): { /* mov dword ptr [esp + 0x48], eax */ tick(s,UINT32_C(0x38634),4); wr(s,(sb(s,2)+(UINT32_C(0x48) + s->r[4])),s->r[0],32); }
case UINT32_C(0x38638): { /* mov word ptr [0x6c000], si */ tick(s,UINT32_C(0x38638),7); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3863f): { /* inc ebp */ tick(s,UINT32_C(0x3863f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[5],1,32);s->flags=(s->flags&~CF)|c;s->r[5]=(v); }
case UINT32_C(0x38640): { /* mov dword ptr [edi + 0xa], ebp */ tick(s,UINT32_C(0x38640),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[7])),s->r[5],32); }
case UINT32_C(0x38643): { /* movzx eax, ax */ tick(s,UINT32_C(0x38643),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x38646): { /* mov dword ptr [esp + 0x38], eax */ tick(s,UINT32_C(0x38646),4); wr(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3864a): { /* shl eax, 4 */ tick(s,UINT32_C(0x3864a),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x3864d): { /* mov ecx, dword ptr [0x66990] */ tick(s,UINT32_C(0x3864d),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x38653): { /* add eax, ecx */ tick(s,UINT32_C(0x38653),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x38655): { /* movzx eax, word ptr [eax + 4] */ tick(s,UINT32_C(0x38655),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)); }
case UINT32_C(0x38659): { /* add eax, eax */ tick(s,UINT32_C(0x38659),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3865b): { /* mov dword ptr [esp + 0x34], eax */ tick(s,UINT32_C(0x3865b),4); wr(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3865f): { /* mov eax, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x3865f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x38664): { /* add eax, dword ptr [esp + 0x34] */ tick(s,UINT32_C(0x38664),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x38668): { /* cmp word ptr [eax], 0x83 */ tick(s,UINT32_C(0x38668),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x83),v=alu(s,2,a,b,16); }
case UINT32_C(0x3866d): { /* je 0x386ec */ tick(s,UINT32_C(0x3866d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x386ec);return;} }
case UINT32_C(0x38673): { /* push dword ptr [esp + 0x38] */ tick(s,UINT32_C(0x38673),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),32),32); }
case UINT32_C(0x38677): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x38677),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x3867c),32);s->ip=target;return; }
case UINT32_C(0x3867c): { /* add esp, 4 */ tick(s,UINT32_C(0x3867c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3867f): { /* mov ebp, eax */ tick(s,UINT32_C(0x3867f),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x38681): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x38681),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38684): { /* cmp ax, 0x13 */ tick(s,UINT32_C(0x38684),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x13),v=alu(s,2,a,b,16); }
case UINT32_C(0x38688): { /* jb 0x386d2 */ tick(s,UINT32_C(0x38688),2); if((s->flags&CF)){s->ip=UINT32_C(0x386d2);return;} }
case UINT32_C(0x3868a): { /* jbe 0x386af */ tick(s,UINT32_C(0x3868a),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x386af);return;} }
case UINT32_C(0x3868c): { /* cmp ax, 0x14 */ tick(s,UINT32_C(0x3868c),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x14),v=alu(s,2,a,b,16); }
case UINT32_C(0x38690): { /* jne 0x386d2 */ tick(s,UINT32_C(0x38690),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x386d2);return;} }
case UINT32_C(0x38692): { /* push dword ptr [esp + 0x38] */ tick(s,UINT32_C(0x38692),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),32),32); }
case UINT32_C(0x38696): { /* call 0x31144 */ tick(s,UINT32_C(0x38696),5); uint32_t target=UINT32_C(0x31144);push(s,UINT32_C(0x3869b),32);s->ip=target;return; }
case UINT32_C(0x3869b): { /* add esp, 4 */ tick(s,UINT32_C(0x3869b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3869e): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x3869e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x386a4): { /* push ebp */ tick(s,UINT32_C(0x386a4),1); push(s,s->r[5],32); }
case UINT32_C(0x386a5): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x386a5),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x386aa),32);s->ip=target;return; }
case UINT32_C(0x386aa): { /* add esp, 8 */ tick(s,UINT32_C(0x386aa),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x386ad): { /* mov ebp, eax */ tick(s,UINT32_C(0x386ad),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x386af): { /* mov eax, dword ptr [ebp + 8] */ tick(s,UINT32_C(0x386af),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32)); }
case UINT32_C(0x386b2): { /* mov dword ptr [edi + 0xa], eax */ tick(s,UINT32_C(0x386b2),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[7])),s->r[0],32); }
case UINT32_C(0x386b5): { /* cmp byte ptr [esp + 0x4c], 0 */ tick(s,UINT32_C(0x386b5),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4c) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x386ba): { /* je 0x386e7 */ tick(s,UINT32_C(0x386ba),2); if((s->flags&ZF)){s->ip=UINT32_C(0x386e7);return;} }
case UINT32_C(0x386bc): { /* push dword ptr [ebp + 4] */ tick(s,UINT32_C(0x386bc),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[5])),32),32); }
case UINT32_C(0x386bf): { /* call 0x48fc4 */ tick(s,UINT32_C(0x386bf),5); uint32_t target=UINT32_C(0x48fc4);push(s,UINT32_C(0x386c4),32);s->ip=target;return; }
case UINT32_C(0x386c4): { /* add esp, 4 */ tick(s,UINT32_C(0x386c4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x386c7): { /* test al, al */ tick(s,UINT32_C(0x386c7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x386c9): { /* jne 0x386e7 */ tick(s,UINT32_C(0x386c9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x386e7);return;} }
case UINT32_C(0x386cb): { /* mov byte ptr [esp + 0x54], 1 */ tick(s,UINT32_C(0x386cb),5); wr(s,(sb(s,2)+(UINT32_C(0x54) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x386d0): { /* jmp 0x386e7 */ tick(s,UINT32_C(0x386d0),2); s->ip=UINT32_C(0x386e7);return; }
case UINT32_C(0x386d2): { /* movzx eax, word ptr [esp + 0x48] */ tick(s,UINT32_C(0x386d2),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x48) + s->r[4])),16)); }
case UINT32_C(0x386d7): { /* push eax */ tick(s,UINT32_C(0x386d7),1); push(s,s->r[0],32); }
case UINT32_C(0x386d8): { /* call 0x2fb88 */ tick(s,UINT32_C(0x386d8),5); uint32_t target=UINT32_C(0x2fb88);push(s,UINT32_C(0x386dd),32);s->ip=target;return; }
case UINT32_C(0x386dd): { /* add esp, 4 */ tick(s,UINT32_C(0x386dd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x386e0): { /* mov dword ptr [edi + 0xa], 0x63 */ tick(s,UINT32_C(0x386e0),7); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[7])),UINT32_C(0x63),32); }
case UINT32_C(0x386e7): { /* mov ebp, dword ptr [edi + 0xa] */ tick(s,UINT32_C(0x386e7),3); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[7])),32)); }
case UINT32_C(0x386ea): { /* jmp 0x38703 */ tick(s,UINT32_C(0x386ea),2); s->ip=UINT32_C(0x38703);return; }
case UINT32_C(0x386ec): { /* cmp byte ptr [esp + 0x4c], 0 */ tick(s,UINT32_C(0x386ec),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4c) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x386f1): { /* jne 0x38703 */ tick(s,UINT32_C(0x386f1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38703);return;} }
case UINT32_C(0x386f3): { /* lea eax, [ebp - 1] */ tick(s,UINT32_C(0x386f3),3); s->r[0]=((UINT32_C(0xffffffff) + s->r[5])); }
case UINT32_C(0x386f6): { /* cmp ebp, eax */ tick(s,UINT32_C(0x386f6),2); uint32_t a=s->r[5],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x386f8): { /* jge 0x38703 */ tick(s,UINT32_C(0x386f8),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x38703);return;} }
case UINT32_C(0x386fa): { /* push edx */ tick(s,UINT32_C(0x386fa),1); push(s,s->r[2],32); }
case UINT32_C(0x386fb): { /* call 0x2fb88 */ tick(s,UINT32_C(0x386fb),5); uint32_t target=UINT32_C(0x2fb88);push(s,UINT32_C(0x38700),32);s->ip=target;return; }
case UINT32_C(0x38700): { /* add esp, 4 */ tick(s,UINT32_C(0x38700),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38703): { /* mov edi, dword ptr [edi + 0x12] */ tick(s,UINT32_C(0x38703),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[7])),32)); }
case UINT32_C(0x38706): { /* inc esi */ tick(s,UINT32_C(0x38706),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x38707): { /* movzx eax, word ptr [esp + 0x40] */ tick(s,UINT32_C(0x38707),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),16)); }
case UINT32_C(0x3870c): { /* shl eax, 4 */ tick(s,UINT32_C(0x3870c),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x3870f): { /* mov ecx, dword ptr [0x66990] */ tick(s,UINT32_C(0x3870f),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x38715): { /* movzx edx, word ptr [ecx + eax + 2] */ tick(s,UINT32_C(0x38715),5); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[1] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x3871a): { /* movzx eax, word ptr [ecx + eax] */ tick(s,UINT32_C(0x3871a),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x3871e): { /* add eax, edx */ tick(s,UINT32_C(0x3871e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x38720): { /* movzx edx, si */ tick(s,UINT32_C(0x38720),3); s->r[2]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x38723): { /* cmp edx, eax */ tick(s,UINT32_C(0x38723),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x38725): { /* jle 0x3861a */ tick(s,UINT32_C(0x38725),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3861a);return;} }
case UINT32_C(0x3872b): { /* mov dword ptr [esp + 0x2c], ebx */ tick(s,UINT32_C(0x3872b),4); wr(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),s->r[3],32); }
case UINT32_C(0x3872f): { /* cmp byte ptr [esp + 0x4c], 0 */ tick(s,UINT32_C(0x3872f),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4c) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x38734): { /* je 0x387f2 */ tick(s,UINT32_C(0x38734),6); if((s->flags&ZF)){s->ip=UINT32_C(0x387f2);return;} }
case UINT32_C(0x3873a): { /* cmp byte ptr [esp + 0x54], 0 */ tick(s,UINT32_C(0x3873a),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x54) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3873f): { /* je 0x38795 */ tick(s,UINT32_C(0x3873f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38795);return;} }
case UINT32_C(0x38741): { /* mov ebp, dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x38741),3); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32)); }
case UINT32_C(0x38744): { /* test ebx, ebx */ tick(s,UINT32_C(0x38744),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x38746): { /* je 0x38755 */ tick(s,UINT32_C(0x38746),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38755);return;} }
case UINT32_C(0x38748): { /* cmp ebp, dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x38748),3); uint32_t a=s->r[5],b=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3874b): { /* jae 0x38750 */ tick(s,UINT32_C(0x3874b),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x38750);return;} }
case UINT32_C(0x3874d): { /* mov ebp, dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x3874d),3); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32)); }
case UINT32_C(0x38750): { /* mov ebx, dword ptr [ebx + 0x12] */ tick(s,UINT32_C(0x38750),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[3])),32)); }
case UINT32_C(0x38753): { /* jmp 0x38744 */ tick(s,UINT32_C(0x38753),2); s->ip=UINT32_C(0x38744);return; }
case UINT32_C(0x38755): { /* cmp ebp, 0xff */ tick(s,UINT32_C(0x38755),6); uint32_t a=s->r[5],b=UINT32_C(0xff),v=alu(s,2,a,b,32); }
case UINT32_C(0x3875b): { /* ja 0x38767 */ tick(s,UINT32_C(0x3875b),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x38767);return;} }
case UINT32_C(0x3875d): { /* mov eax, dword ptr [0x6ccf4] */ tick(s,UINT32_C(0x3875d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccf4))),32)); }
case UINT32_C(0x38762): { /* jmp 0x387f7 */ tick(s,UINT32_C(0x38762),5); s->ip=UINT32_C(0x387f7);return; }
case UINT32_C(0x38767): { /* cmp ebp, dword ptr [0x66d0a] */ tick(s,UINT32_C(0x38767),6); uint32_t a=s->r[5],b=rd(s,(sb(s,3)+(UINT32_C(0x66d0a))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3876d): { /* ja 0x38779 */ tick(s,UINT32_C(0x3876d),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x38779);return;} }
case UINT32_C(0x3876f): { /* mov eax, dword ptr [0x6cd08] */ tick(s,UINT32_C(0x3876f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd08))),32)); }
case UINT32_C(0x38774): { /* jmp 0x387f7 */ tick(s,UINT32_C(0x38774),5); s->ip=UINT32_C(0x387f7);return; }
case UINT32_C(0x38779): { /* cmp ebp, dword ptr [0x66d0e] */ tick(s,UINT32_C(0x38779),6); uint32_t a=s->r[5],b=rd(s,(sb(s,3)+(UINT32_C(0x66d0e))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3877f): { /* ja 0x3878b */ tick(s,UINT32_C(0x3877f),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3878b);return;} }
case UINT32_C(0x38781): { /* mov eax, dword ptr [0x6cce8] */ tick(s,UINT32_C(0x38781),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce8))),32)); }
case UINT32_C(0x38786): { /* jmp 0x387f7 */ tick(s,UINT32_C(0x38786),5); s->ip=UINT32_C(0x387f7);return; }
case UINT32_C(0x3878b): { /* mov eax, dword ptr [0x6ccfc] */ tick(s,UINT32_C(0x3878b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccfc))),32)); }
case UINT32_C(0x38790): { /* jmp 0x387f7 */ tick(s,UINT32_C(0x38790),5); s->ip=UINT32_C(0x387f7);return; }
case UINT32_C(0x38795): { /* mov ebp, dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x38795),3); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32)); }
case UINT32_C(0x38798): { /* mov edx, ebp */ tick(s,UINT32_C(0x38798),2); s->r[2]=(s->r[5]); }
case UINT32_C(0x3879a): { /* test ebx, ebx */ tick(s,UINT32_C(0x3879a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3879c): { /* je 0x387b3 */ tick(s,UINT32_C(0x3879c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x387b3);return;} }
case UINT32_C(0x3879e): { /* cmp edx, dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x3879e),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x387a1): { /* jle 0x387a6 */ tick(s,UINT32_C(0x387a1),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x387a6);return;} }
case UINT32_C(0x387a3): { /* mov edx, dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x387a3),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32)); }
case UINT32_C(0x387a6): { /* cmp ebp, dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x387a6),3); uint32_t a=s->r[5],b=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x387a9): { /* jge 0x387ae */ tick(s,UINT32_C(0x387a9),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x387ae);return;} }
case UINT32_C(0x387ab): { /* mov ebp, dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x387ab),3); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32)); }
case UINT32_C(0x387ae): { /* mov ebx, dword ptr [ebx + 0x12] */ tick(s,UINT32_C(0x387ae),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[3])),32)); }
case UINT32_C(0x387b1): { /* jmp 0x3879a */ tick(s,UINT32_C(0x387b1),2); s->ip=UINT32_C(0x3879a);return; }
case UINT32_C(0x387b3): { /* cmp edx, -0x80 */ tick(s,UINT32_C(0x387b3),3); uint32_t a=s->r[2],b=UINT32_C(0xffffff80),v=alu(s,2,a,b,32); }
case UINT32_C(0x387b6): { /* jl 0x387c4 */ tick(s,UINT32_C(0x387b6),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x387c4);return;} }
case UINT32_C(0x387b8): { /* cmp ebp, 0x7f */ tick(s,UINT32_C(0x387b8),3); uint32_t a=s->r[5],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x387bb): { /* jg 0x387c4 */ tick(s,UINT32_C(0x387bb),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x387c4);return;} }
case UINT32_C(0x387bd): { /* mov eax, dword ptr [0x6ccf0] */ tick(s,UINT32_C(0x387bd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccf0))),32)); }
case UINT32_C(0x387c2): { /* jmp 0x387f7 */ tick(s,UINT32_C(0x387c2),2); s->ip=UINT32_C(0x387f7);return; }
case UINT32_C(0x387c4): { /* cmp edx, dword ptr [0x66cf2] */ tick(s,UINT32_C(0x387c4),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x66cf2))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x387ca): { /* jl 0x387db */ tick(s,UINT32_C(0x387ca),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x387db);return;} }
case UINT32_C(0x387cc): { /* cmp ebp, dword ptr [0x66cf6] */ tick(s,UINT32_C(0x387cc),6); uint32_t a=s->r[5],b=rd(s,(sb(s,3)+(UINT32_C(0x66cf6))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x387d2): { /* jg 0x387db */ tick(s,UINT32_C(0x387d2),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x387db);return;} }
case UINT32_C(0x387d4): { /* mov eax, dword ptr [0x6cd04] */ tick(s,UINT32_C(0x387d4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd04))),32)); }
case UINT32_C(0x387d9): { /* jmp 0x387f7 */ tick(s,UINT32_C(0x387d9),2); s->ip=UINT32_C(0x387f7);return; }
case UINT32_C(0x387db): { /* cmp edx, dword ptr [0x66cfa] */ tick(s,UINT32_C(0x387db),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x66cfa))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x387e1): { /* jl 0x387eb */ tick(s,UINT32_C(0x387e1),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x387eb);return;} }
case UINT32_C(0x387e3): { /* cmp ebp, dword ptr [0x66cfe] */ tick(s,UINT32_C(0x387e3),6); uint32_t a=s->r[5],b=rd(s,(sb(s,3)+(UINT32_C(0x66cfe))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x387e9): { /* jle 0x387f2 */ tick(s,UINT32_C(0x387e9),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x387f2);return;} }
case UINT32_C(0x387eb): { /* mov eax, dword ptr [0x6ccf8] */ tick(s,UINT32_C(0x387eb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccf8))),32)); }
case UINT32_C(0x387f0): { /* jmp 0x387f7 */ tick(s,UINT32_C(0x387f0),2); s->ip=UINT32_C(0x387f7);return; }
case UINT32_C(0x387f2): { /* mov eax, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x387f2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x387f7): { /* mov dword ptr [esp + 0x28], eax */ tick(s,UINT32_C(0x387f7),4); wr(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),s->r[0],32); }
case UINT32_C(0x387fb): { /* mov eax, dword ptr [esp + 0x44] */ tick(s,UINT32_C(0x387fb),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),32)); }
case UINT32_C(0x387ff): { /* mov word ptr [esp + 0x26], ax */ tick(s,UINT32_C(0x387ff),5); wr(s,(sb(s,2)+(UINT32_C(0x26) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x38804): { /* test ax, ax */ tick(s,UINT32_C(0x38804),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x38807): { /* je 0x38832 */ tick(s,UINT32_C(0x38807),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38832);return;} }
case UINT32_C(0x38809): { /* lea eax, [esp + 0x1c] */ tick(s,UINT32_C(0x38809),4); s->r[0]=((UINT32_C(0x1c) + s->r[4])); }
case UINT32_C(0x3880d): { /* push eax */ tick(s,UINT32_C(0x3880d),1); push(s,s->r[0],32); }
case UINT32_C(0x3880e): { /* call 0x16424 */ tick(s,UINT32_C(0x3880e),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x38813),32);s->ip=target;return; }
case UINT32_C(0x38813): { /* add esp, 4 */ tick(s,UINT32_C(0x38813),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38816): { /* push eax */ tick(s,UINT32_C(0x38816),1); push(s,s->r[0],32); }
case UINT32_C(0x38817): { /* movzx ebx, word ptr [esp + 0x48] */ tick(s,UINT32_C(0x38817),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x48) + s->r[4])),16)); }
case UINT32_C(0x3881c): { /* push ebx */ tick(s,UINT32_C(0x3881c),1); push(s,s->r[3],32); }
case UINT32_C(0x3881d): { /* call 0x1649c */ tick(s,UINT32_C(0x3881d),5); uint32_t target=UINT32_C(0x1649c);push(s,UINT32_C(0x38822),32);s->ip=target;return; }
case UINT32_C(0x38822): { /* add esp, 8 */ tick(s,UINT32_C(0x38822),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38825): { /* push 2 */ tick(s,UINT32_C(0x38825),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x38827): { /* push ebx */ tick(s,UINT32_C(0x38827),1); push(s,s->r[3],32); }
case UINT32_C(0x38828): { /* call 0x16514 */ tick(s,UINT32_C(0x38828),5); uint32_t target=UINT32_C(0x16514);push(s,UINT32_C(0x3882d),32);s->ip=target;return; }
case UINT32_C(0x3882d): { /* add esp, 8 */ tick(s,UINT32_C(0x3882d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38830): { /* jmp 0x3883f */ tick(s,UINT32_C(0x38830),2); s->ip=UINT32_C(0x3883f);return; }
case UINT32_C(0x38832): { /* lea eax, [esp + 0x1c] */ tick(s,UINT32_C(0x38832),4); s->r[0]=((UINT32_C(0x1c) + s->r[4])); }
case UINT32_C(0x38836): { /* push eax */ tick(s,UINT32_C(0x38836),1); push(s,s->r[0],32); }
case UINT32_C(0x38837): { /* call 0x16424 */ tick(s,UINT32_C(0x38837),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x3883c),32);s->ip=target;return; }
case UINT32_C(0x3883c): { /* add esp, 4 */ tick(s,UINT32_C(0x3883c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3883f): { /* mov ebx, dword ptr [esp + 0x2c] */ tick(s,UINT32_C(0x3883f),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),32)); }
case UINT32_C(0x38843): { /* test ebx, ebx */ tick(s,UINT32_C(0x38843),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x38845): { /* je 0x3884f */ tick(s,UINT32_C(0x38845),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3884f);return;} }
case UINT32_C(0x38847): { /* mov dword ptr [ebx + 0xe], eax */ tick(s,UINT32_C(0x38847),3); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),s->r[0],32); }
case UINT32_C(0x3884a): { /* mov ebx, dword ptr [ebx + 0x12] */ tick(s,UINT32_C(0x3884a),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[3])),32)); }
case UINT32_C(0x3884d): { /* jmp 0x38843 */ tick(s,UINT32_C(0x3884d),2); s->ip=UINT32_C(0x38843);return; }
case UINT32_C(0x3884f): { /* mov ebp, eax */ tick(s,UINT32_C(0x3884f),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x38851): { /* mov eax, ebp */ tick(s,UINT32_C(0x38851),2); s->r[0]=(s->r[5]); }
case UINT32_C(0x38853): { /* add esp, 0x58 */ tick(s,UINT32_C(0x38853),3); uint32_t a=s->r[4],b=UINT32_C(0x58),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38856): { /* pop ebp */ tick(s,UINT32_C(0x38856),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x38857): { /* pop edi */ tick(s,UINT32_C(0x38857),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x38858): { /* pop esi */ tick(s,UINT32_C(0x38858),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x38859): { /* pop ebx */ tick(s,UINT32_C(0x38859),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3885a): { /* ret  */ tick(s,UINT32_C(0x3885a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3885b): { /* push 2 */ tick(s,UINT32_C(0x3885b),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x3885d): { /* movzx ebx, word ptr [esp + 0x48] */ tick(s,UINT32_C(0x3885d),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x48) + s->r[4])),16)); }
case UINT32_C(0x38862): { /* push ebx */ tick(s,UINT32_C(0x38862),1); push(s,s->r[3],32); }
case UINT32_C(0x38863): { /* call 0x16514 */ tick(s,UINT32_C(0x38863),5); uint32_t target=UINT32_C(0x16514);push(s,UINT32_C(0x38868),32);s->ip=target;return; }
case UINT32_C(0x38868): { /* add esp, 8 */ tick(s,UINT32_C(0x38868),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3886b): { /* mov ebp, eax */ tick(s,UINT32_C(0x3886b),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x3886d): { /* cmp word ptr [esp + 0x44], 0 */ tick(s,UINT32_C(0x3886d),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x38873): { /* je 0x3888c */ tick(s,UINT32_C(0x38873),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3888c);return;} }
case UINT32_C(0x38875): { /* push 2 */ tick(s,UINT32_C(0x38875),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x38877): { /* push ebx */ tick(s,UINT32_C(0x38877),1); push(s,s->r[3],32); }
case UINT32_C(0x38878): { /* call 0x16514 */ tick(s,UINT32_C(0x38878),5); uint32_t target=UINT32_C(0x16514);push(s,UINT32_C(0x3887d),32);s->ip=target;return; }
case UINT32_C(0x3887d): { /* add esp, 8 */ tick(s,UINT32_C(0x3887d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38880): { /* cmp word ptr [eax], 7 */ tick(s,UINT32_C(0x38880),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x38884): { /* je 0x3888c */ tick(s,UINT32_C(0x38884),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3888c);return;} }
case UINT32_C(0x38886): { /* mov ebp, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x38886),6); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x3888c): { /* mov eax, ebp */ tick(s,UINT32_C(0x3888c),2); s->r[0]=(s->r[5]); }
case UINT32_C(0x3888e): { /* add esp, 0x58 */ tick(s,UINT32_C(0x3888e),3); uint32_t a=s->r[4],b=UINT32_C(0x58),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38891): { /* pop ebp */ tick(s,UINT32_C(0x38891),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x38892): { /* pop edi */ tick(s,UINT32_C(0x38892),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x38893): { /* pop esi */ tick(s,UINT32_C(0x38893),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x38894): { /* pop ebx */ tick(s,UINT32_C(0x38894),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x38895): { /* ret  */ tick(s,UINT32_C(0x38895),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38898): { /* sbb al, 0x89 */ tick(s,UINT32_C(0x38898),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x89),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3889a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3889a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3889c): { /* sbb al, 0x89 */ tick(s,UINT32_C(0x3889c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x89),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3889e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3889e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x388a0): { /* sbb al, 0x89 */ tick(s,UINT32_C(0x388a0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x89),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x388a2): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x388a2),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x388a4): { /* sbb al, 0x89 */ tick(s,UINT32_C(0x388a4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x89),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x388a6): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x388a6),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x388a8): { /* sbb al, 0x89 */ tick(s,UINT32_C(0x388a8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x89),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x388aa): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x388aa),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x388ac): { /* sbb al, 0x89 */ tick(s,UINT32_C(0x388ac),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x89),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x388ae): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x388ae),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x388b0): { /* pop edi */ tick(s,UINT32_C(0x388b0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x388b1): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x388b1),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x388b3): { /* add byte ptr [edi - 0x77], bl */ tick(s,UINT32_C(0x388b3),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xffffff89) + s->r[7])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xffffff89) + s->r[7])),v,8); }
case UINT32_C(0x388b6): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x388b6),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x388b8): { /* pop edi */ tick(s,UINT32_C(0x388b8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x388b9): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x388b9),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x388bb): { /* add byte ptr [ebx + 0x56], dl */ tick(s,UINT32_C(0x388bb),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x56) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x56) + s->r[3])),v,8); }
s->ip=UINT32_C(0x388be);return;
case UINT32_C(0x388bc): { /* push ebx */ tick(s,UINT32_C(0x388bc),1); push(s,s->r[3],32); }
case UINT32_C(0x388bd): { /* push esi */ tick(s,UINT32_C(0x388bd),1); push(s,s->r[6],32); }
case UINT32_C(0x388be): { /* mov esi, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x388be),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x388c2): { /* movzx eax, si */ tick(s,UINT32_C(0x388c2),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x388c5): { /* shl eax, 4 */ tick(s,UINT32_C(0x388c5),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x388c8): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x388c8),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x388ce): { /* mov cx, word ptr [edx + eax] */ tick(s,UINT32_C(0x388ce),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x388d2): { /* inc ecx */ tick(s,UINT32_C(0x388d2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x388d3): { /* movzx eax, si */ tick(s,UINT32_C(0x388d3),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x388d6): { /* shl eax, 4 */ tick(s,UINT32_C(0x388d6),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x388d9): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x388d9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x388df): { /* movzx ebx, word ptr [edx + eax + 2] */ tick(s,UINT32_C(0x388df),5); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x388e4): { /* movzx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x388e4),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x388e8): { /* add ebx, eax */ tick(s,UINT32_C(0x388e8),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x388ea): { /* movzx eax, cx */ tick(s,UINT32_C(0x388ea),3); s->r[0]=(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x388ed): { /* cmp eax, ebx */ tick(s,UINT32_C(0x388ed),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x388ef): { /* jle 0x388f6 */ tick(s,UINT32_C(0x388ef),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x388f6);return;} }
case UINT32_C(0x388f1): { /* mov al, 1 */ tick(s,UINT32_C(0x388f1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x388f3): { /* pop esi */ tick(s,UINT32_C(0x388f3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x388f4): { /* pop ebx */ tick(s,UINT32_C(0x388f4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x388f5): { /* ret  */ tick(s,UINT32_C(0x388f5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x388f6): { /* shl eax, 4 */ tick(s,UINT32_C(0x388f6),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x388f9): { /* movzx eax, word ptr [edx + eax + 4] */ tick(s,UINT32_C(0x388f9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x388fe): { /* mov edx, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x388fe),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x38904): { /* mov ax, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x38904),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38908): { /* sub eax, 0x3a */ tick(s,UINT32_C(0x38908),3); uint32_t a=s->r[0],b=UINT32_C(0x3a),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3890b): { /* cmp ax, 8 */ tick(s,UINT32_C(0x3890b),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x3890f): { /* ja 0x388d2 */ tick(s,UINT32_C(0x3890f),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x388d2);return;} }
case UINT32_C(0x38911): { /* movzx eax, ax */ tick(s,UINT32_C(0x38911),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x38914): { /* jmp dword ptr cs:[eax*4 + 0x38898] */ tick(s,UINT32_C(0x38914),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x38898) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x3891c): { /* movzx eax, cx */ tick(s,UINT32_C(0x3891c),3); s->r[0]=(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3891f): { /* shl eax, 4 */ tick(s,UINT32_C(0x3891f),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x38922): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x38922),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x38928): { /* movzx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x38928),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x3892c): { /* shl eax, 4 */ tick(s,UINT32_C(0x3892c),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x3892f): { /* movzx eax, word ptr [edx + eax + 0x14] */ tick(s,UINT32_C(0x3892f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x38934): { /* lea edx, [eax*2] */ tick(s,UINT32_C(0x38934),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 2u))); }
case UINT32_C(0x3893b): { /* mov eax, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x3893b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x38940): { /* add eax, edx */ tick(s,UINT32_C(0x38940),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x38942): { /* cmp word ptr [eax], 0x44 */ tick(s,UINT32_C(0x38942),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x44),v=alu(s,2,a,b,16); }
case UINT32_C(0x38946): { /* je 0x38955 */ tick(s,UINT32_C(0x38946),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38955);return;} }
case UINT32_C(0x38948): { /* cmp word ptr [eax], 0x43 */ tick(s,UINT32_C(0x38948),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x43),v=alu(s,2,a,b,16); }
case UINT32_C(0x3894c): { /* je 0x38955 */ tick(s,UINT32_C(0x3894c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38955);return;} }
case UINT32_C(0x3894e): { /* mov eax, 1 */ tick(s,UINT32_C(0x3894e),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x38953): { /* jmp 0x38957 */ tick(s,UINT32_C(0x38953),2); s->ip=UINT32_C(0x38957);return; }
case UINT32_C(0x38955): { /* xor eax, eax */ tick(s,UINT32_C(0x38955),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x38957): { /* test eax, eax */ tick(s,UINT32_C(0x38957),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x38959): { /* setne al */ tick(s,UINT32_C(0x38959),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3895c): { /* pop esi */ tick(s,UINT32_C(0x3895c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3895d): { /* pop ebx */ tick(s,UINT32_C(0x3895d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3895e): { /* ret  */ tick(s,UINT32_C(0x3895e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3895f): { /* xor al, al */ tick(s,UINT32_C(0x3895f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38961): { /* pop esi */ tick(s,UINT32_C(0x38961),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x38962): { /* pop ebx */ tick(s,UINT32_C(0x38962),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x38963): { /* ret  */ tick(s,UINT32_C(0x38963),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38964): { /* push ebx */ tick(s,UINT32_C(0x38964),1); push(s,s->r[3],32); }
case UINT32_C(0x38965): { /* push esi */ tick(s,UINT32_C(0x38965),1); push(s,s->r[6],32); }
case UINT32_C(0x38966): { /* push edi */ tick(s,UINT32_C(0x38966),1); push(s,s->r[7],32); }
case UINT32_C(0x38967): { /* push ebp */ tick(s,UINT32_C(0x38967),1); push(s,s->r[5],32); }
case UINT32_C(0x38968): { /* sub esp, 0x24 */ tick(s,UINT32_C(0x38968),3); uint32_t a=s->r[4],b=UINT32_C(0x24),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3896b): { /* push dword ptr [esp + 0x38] */ tick(s,UINT32_C(0x3896b),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),32),32); }
case UINT32_C(0x3896f): { /* call 0x16a54 */ tick(s,UINT32_C(0x3896f),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x38974),32);s->ip=target;return; }
case UINT32_C(0x38974): { /* add esp, 4 */ tick(s,UINT32_C(0x38974),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38977): { /* mov ebp, eax */ tick(s,UINT32_C(0x38977),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x38979): { /* cmp byte ptr [eax + 0xe], 0 */ tick(s,UINT32_C(0x38979),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3897d): { /* je 0x389a9 */ tick(s,UINT32_C(0x3897d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x389a9);return;} }
case UINT32_C(0x3897f): { /* movzx eax, word ptr [esp + 0x3c] */ tick(s,UINT32_C(0x3897f),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),16)); }
case UINT32_C(0x38984): { /* mov edx, eax */ tick(s,UINT32_C(0x38984),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x38986): { /* shl edx, 4 */ tick(s,UINT32_C(0x38986),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x38989): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x38989),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3898f): { /* cmp word ptr [edx + ebx + 2], 0 */ tick(s,UINT32_C(0x3898f),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2] + (s->r[3] * 1u))),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x38995): { /* je 0x38b39 */ tick(s,UINT32_C(0x38995),6); if((s->flags&ZF)){s->ip=UINT32_C(0x38b39);return;} }
case UINT32_C(0x3899b): { /* push eax */ tick(s,UINT32_C(0x3899b),1); push(s,s->r[0],32); }
case UINT32_C(0x3899c): { /* call 0x2fe1c */ tick(s,UINT32_C(0x3899c),5); uint32_t target=UINT32_C(0x2fe1c);push(s,UINT32_C(0x389a1),32);s->ip=target;return; }
case UINT32_C(0x389a1): { /* add esp, 4 */ tick(s,UINT32_C(0x389a1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x389a4): { /* jmp 0x38b39 */ tick(s,UINT32_C(0x389a4),5); s->ip=UINT32_C(0x38b39);return; }
case UINT32_C(0x389a9): { /* mov byte ptr [eax + 0xf], 0 */ tick(s,UINT32_C(0x389a9),4); wr(s,(sb(s,3)+(UINT32_C(0xf) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x389ad): { /* mov edx, dword ptr [eax + 6] */ tick(s,UINT32_C(0x389ad),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32)); }
case UINT32_C(0x389b0): { /* cmp edx, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x389b0),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x389b6): { /* jne 0x389bf */ tick(s,UINT32_C(0x389b6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x389bf);return;} }
case UINT32_C(0x389b8): { /* mov dword ptr [eax + 6], 0 */ tick(s,UINT32_C(0x389b8),7); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x389bf): { /* movzx eax, word ptr [esp + 0x3c] */ tick(s,UINT32_C(0x389bf),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),16)); }
case UINT32_C(0x389c4): { /* shl eax, 4 */ tick(s,UINT32_C(0x389c4),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x389c7): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x389c7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x389cd): { /* mov ax, word ptr [edx + eax] */ tick(s,UINT32_C(0x389cd),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x389d1): { /* inc eax */ tick(s,UINT32_C(0x389d1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x389d2): { /* mov dword ptr [esp + 0x20], eax */ tick(s,UINT32_C(0x389d2),4); wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),s->r[0],32); }
case UINT32_C(0x389d6): { /* jmp 0x38ae5 */ tick(s,UINT32_C(0x389d6),5); s->ip=UINT32_C(0x38ae5);return; }
case UINT32_C(0x389db): { /* mov eax, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x389db),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x389df): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x389df),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x389e5): { /* shl ebx, 4 */ tick(s,UINT32_C(0x389e5),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x389e8): { /* mov ax, word ptr [esi + ebx] */ tick(s,UINT32_C(0x389e8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[3] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x389ec): { /* inc eax */ tick(s,UINT32_C(0x389ec),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x389ed): { /* movzx eax, ax */ tick(s,UINT32_C(0x389ed),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x389f0): { /* push eax */ tick(s,UINT32_C(0x389f0),1); push(s,s->r[0],32); }
case UINT32_C(0x389f1): { /* lea esi, [esp + 0x1c] */ tick(s,UINT32_C(0x389f1),4); s->r[6]=((UINT32_C(0x1c) + s->r[4])); }
case UINT32_C(0x389f5): { /* call 0x35d98 */ tick(s,UINT32_C(0x389f5),5); uint32_t target=UINT32_C(0x35d98);push(s,UINT32_C(0x389fa),32);s->ip=target;return; }
case UINT32_C(0x389fa): { /* add esp, 4 */ tick(s,UINT32_C(0x389fa),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x389fd): { /* lea edi, [esp + 0x10] */ tick(s,UINT32_C(0x389fd),4); s->r[7]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x38a01): { /* lea esi, [esp + 0x18] */ tick(s,UINT32_C(0x38a01),4); s->r[6]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x38a05): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x38a05),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x38a06): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x38a06),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x38a07): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x38a07),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x38a0c): { /* add eax, ebx */ tick(s,UINT32_C(0x38a0c),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x38a0e): { /* cmp word ptr [eax + 2], 1 */ tick(s,UINT32_C(0x38a0e),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x38a13): { /* jne 0x38a1f */ tick(s,UINT32_C(0x38a13),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38a1f);return;} }
case UINT32_C(0x38a15): { /* call 0x2ff54 */ tick(s,UINT32_C(0x38a15),5); uint32_t target=UINT32_C(0x2ff54);push(s,UINT32_C(0x38a1a),32);s->ip=target;return; }
case UINT32_C(0x38a1a): { /* jmp 0x38ae1 */ tick(s,UINT32_C(0x38a1a),5); s->ip=UINT32_C(0x38ae1);return; }
case UINT32_C(0x38a1f): { /* mov bx, word ptr [eax] */ tick(s,UINT32_C(0x38a1f),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38a22): { /* add ebx, 2 */ tick(s,UINT32_C(0x38a22),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x38a25): { /* jmp 0x38abd */ tick(s,UINT32_C(0x38a25),5); s->ip=UINT32_C(0x38abd);return; }
case UINT32_C(0x38a2a): { /* push 0 */ tick(s,UINT32_C(0x38a2a),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x38a2c): { /* shl eax, 4 */ tick(s,UINT32_C(0x38a2c),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x38a2f): { /* movzx eax, word ptr [esi + eax] */ tick(s,UINT32_C(0x38a2f),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x38a33): { /* shl eax, 4 */ tick(s,UINT32_C(0x38a33),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x38a36): { /* mov ax, word ptr [esi + eax + 0x10] */ tick(s,UINT32_C(0x38a36),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38a3b): { /* inc eax */ tick(s,UINT32_C(0x38a3b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x38a3c): { /* movzx eax, ax */ tick(s,UINT32_C(0x38a3c),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x38a3f): { /* push eax */ tick(s,UINT32_C(0x38a3f),1); push(s,s->r[0],32); }
case UINT32_C(0x38a40): { /* push dword ptr [esp + 0x19] */ tick(s,UINT32_C(0x38a40),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),32),32); }
case UINT32_C(0x38a44): { /* lea esi, [esp + 0x14] */ tick(s,UINT32_C(0x38a44),4); s->r[6]=((UINT32_C(0x14) + s->r[4])); }
case UINT32_C(0x38a48): { /* call 0x36af4 */ tick(s,UINT32_C(0x38a48),5); uint32_t target=UINT32_C(0x36af4);push(s,UINT32_C(0x38a4d),32);s->ip=target;return; }
case UINT32_C(0x38a4d): { /* add esp, 0xc */ tick(s,UINT32_C(0x38a4d),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38a50): { /* mov edi, esp */ tick(s,UINT32_C(0x38a50),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x38a52): { /* lea esi, [esp + 8] */ tick(s,UINT32_C(0x38a52),4); s->r[6]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x38a56): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x38a56),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x38a57): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x38a57),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x38a59): { /* mov esi, dword ptr [ebp + 6] */ tick(s,UINT32_C(0x38a59),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x6) + s->r[5])),32)); }
case UINT32_C(0x38a5c): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x38a5c),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x38a60): { /* test esi, esi */ tick(s,UINT32_C(0x38a60),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x38a62): { /* je 0x38a9e */ tick(s,UINT32_C(0x38a62),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38a9e);return;} }
case UINT32_C(0x38a64): { /* cmp esi, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x38a64),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x38a6a): { /* je 0x38a9e */ tick(s,UINT32_C(0x38a6a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38a9e);return;} }
case UINT32_C(0x38a6c): { /* cmp ax, word ptr [esi + 0xa] */ tick(s,UINT32_C(0x38a6c),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x38a70): { /* jne 0x38a99 */ tick(s,UINT32_C(0x38a70),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38a99);return;} }
case UINT32_C(0x38a72): { /* cmp dword ptr [esi + 0x10], 0 */ tick(s,UINT32_C(0x38a72),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x38a76): { /* je 0x38a8a */ tick(s,UINT32_C(0x38a76),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38a8a);return;} }
case UINT32_C(0x38a78): { /* movzx eax, ax */ tick(s,UINT32_C(0x38a78),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x38a7b): { /* push eax */ tick(s,UINT32_C(0x38a7b),1); push(s,s->r[0],32); }
case UINT32_C(0x38a7c): { /* movzx eax, bx */ tick(s,UINT32_C(0x38a7c),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x38a7f): { /* push eax */ tick(s,UINT32_C(0x38a7f),1); push(s,s->r[0],32); }
case UINT32_C(0x38a80): { /* call 0x2fee8 */ tick(s,UINT32_C(0x38a80),5); uint32_t target=UINT32_C(0x2fee8);push(s,UINT32_C(0x38a85),32);s->ip=target;return; }
case UINT32_C(0x38a85): { /* add esp, 8 */ tick(s,UINT32_C(0x38a85),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38a88): { /* jmp 0x38a9e */ tick(s,UINT32_C(0x38a88),2); s->ip=UINT32_C(0x38a9e);return; }
case UINT32_C(0x38a8a): { /* mov al, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x38a8a),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38a8e): { /* mov byte ptr [esi + 0x18], al */ tick(s,UINT32_C(0x38a8e),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x38a91): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x38a91),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x38a94): { /* mov dword ptr [esi + 0x10], eax */ tick(s,UINT32_C(0x38a94),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),s->r[0],32); }
case UINT32_C(0x38a97): { /* jmp 0x38a9e */ tick(s,UINT32_C(0x38a97),2); s->ip=UINT32_C(0x38a9e);return; }
case UINT32_C(0x38a99): { /* mov esi, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x38a99),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x38a9c): { /* jmp 0x38a60 */ tick(s,UINT32_C(0x38a9c),2); s->ip=UINT32_C(0x38a60);return; }
case UINT32_C(0x38a9e): { /* test esi, esi */ tick(s,UINT32_C(0x38a9e),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x38aa0): { /* je 0x38aaa */ tick(s,UINT32_C(0x38aa0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38aaa);return;} }
case UINT32_C(0x38aa2): { /* cmp esi, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x38aa2),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x38aa8): { /* jne 0x38abc */ tick(s,UINT32_C(0x38aa8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38abc);return;} }
case UINT32_C(0x38aaa): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x38aaa),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x38aaf): { /* push eax */ tick(s,UINT32_C(0x38aaf),1); push(s,s->r[0],32); }
case UINT32_C(0x38ab0): { /* movzx eax, bx */ tick(s,UINT32_C(0x38ab0),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x38ab3): { /* push eax */ tick(s,UINT32_C(0x38ab3),1); push(s,s->r[0],32); }
case UINT32_C(0x38ab4): { /* call 0x2feb4 */ tick(s,UINT32_C(0x38ab4),5); uint32_t target=UINT32_C(0x2feb4);push(s,UINT32_C(0x38ab9),32);s->ip=target;return; }
case UINT32_C(0x38ab9): { /* add esp, 8 */ tick(s,UINT32_C(0x38ab9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38abc): { /* inc ebx */ tick(s,UINT32_C(0x38abc),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x38abd): { /* movzx eax, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x38abd),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x38ac2): { /* shl eax, 4 */ tick(s,UINT32_C(0x38ac2),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x38ac5): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x38ac5),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x38acb): { /* movzx edx, word ptr [esi + eax + 2] */ tick(s,UINT32_C(0x38acb),5); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x38ad0): { /* movzx eax, word ptr [esi + eax] */ tick(s,UINT32_C(0x38ad0),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x38ad4): { /* add edx, eax */ tick(s,UINT32_C(0x38ad4),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x38ad6): { /* movzx eax, bx */ tick(s,UINT32_C(0x38ad6),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x38ad9): { /* cmp eax, edx */ tick(s,UINT32_C(0x38ad9),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x38adb): { /* jle 0x38a2a */ tick(s,UINT32_C(0x38adb),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x38a2a);return;} }
case UINT32_C(0x38ae1): { /* inc dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x38ae1),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),v,32); }
case UINT32_C(0x38ae5): { /* movzx eax, word ptr [esp + 0x3c] */ tick(s,UINT32_C(0x38ae5),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),16)); }
case UINT32_C(0x38aea): { /* shl eax, 4 */ tick(s,UINT32_C(0x38aea),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x38aed): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x38aed),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x38af3): { /* movzx edx, word ptr [esi + eax + 2] */ tick(s,UINT32_C(0x38af3),5); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x38af8): { /* movzx eax, word ptr [esi + eax] */ tick(s,UINT32_C(0x38af8),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x38afc): { /* add edx, eax */ tick(s,UINT32_C(0x38afc),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x38afe): { /* movzx ebx, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x38afe),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x38b03): { /* cmp ebx, edx */ tick(s,UINT32_C(0x38b03),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x38b05): { /* jle 0x389db */ tick(s,UINT32_C(0x38b05),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x389db);return;} }
case UINT32_C(0x38b0b): { /* mov esi, dword ptr [ebp + 6] */ tick(s,UINT32_C(0x38b0b),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x6) + s->r[5])),32)); }
case UINT32_C(0x38b0e): { /* test esi, esi */ tick(s,UINT32_C(0x38b0e),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x38b10): { /* je 0x38b2d */ tick(s,UINT32_C(0x38b10),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38b2d);return;} }
case UINT32_C(0x38b12): { /* cmp esi, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x38b12),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x38b18): { /* je 0x38b2d */ tick(s,UINT32_C(0x38b18),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38b2d);return;} }
case UINT32_C(0x38b1a): { /* cmp dword ptr [esi + 0x10], 0 */ tick(s,UINT32_C(0x38b1a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x38b1e): { /* jne 0x38b28 */ tick(s,UINT32_C(0x38b1e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38b28);return;} }
case UINT32_C(0x38b20): { /* mov eax, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x38b20),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x38b25): { /* mov dword ptr [esi + 0x10], eax */ tick(s,UINT32_C(0x38b25),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),s->r[0],32); }
case UINT32_C(0x38b28): { /* mov esi, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x38b28),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x38b2b): { /* jmp 0x38b0e */ tick(s,UINT32_C(0x38b2b),2); s->ip=UINT32_C(0x38b0e);return; }
case UINT32_C(0x38b2d): { /* cmp esi, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x38b2d),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x38b33): { /* jne 0x38b39 */ tick(s,UINT32_C(0x38b33),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38b39);return;} }
case UINT32_C(0x38b35): { /* mov byte ptr [ebp + 0xf], 1 */ tick(s,UINT32_C(0x38b35),4); wr(s,(sb(s,2)+(UINT32_C(0xf) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x38b39): { /* add esp, 0x24 */ tick(s,UINT32_C(0x38b39),3); uint32_t a=s->r[4],b=UINT32_C(0x24),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38b3c): { /* pop ebp */ tick(s,UINT32_C(0x38b3c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x38b3d): { /* pop edi */ tick(s,UINT32_C(0x38b3d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x38b3e): { /* pop esi */ tick(s,UINT32_C(0x38b3e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x38b3f): { /* pop ebx */ tick(s,UINT32_C(0x38b3f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x38b40): { /* ret  */ tick(s,UINT32_C(0x38b40),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38b44): { /* cmc  */ tick(s,UINT32_C(0x38b44),1); s->flags^=CF; }
case UINT32_C(0x38b45): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x38b45),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x38b47): { /* add byte ptr [ebx], al */ tick(s,UINT32_C(0x38b47),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,8); }
case UINT32_C(0x38b49): { /* mov word ptr [ebx], es */ tick(s,UINT32_C(0x38b49),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->seg[0],16); }
case UINT32_C(0x38b4b): { /* add byte ptr [ecx - 0x74], bl */ tick(s,UINT32_C(0x38b4b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xffffff8c) + s->r[1])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xffffff8c) + s->r[1])),v,8); }
case UINT32_C(0x38b4e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x38b4e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x38b50): { /* xor cl, byte ptr [ebx + eax + 0x38c5900] */ tick(s,UINT32_C(0x38b50),7); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x38c5900) + s->r[3] + (s->r[0] * 1u))),8),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38b57): { /* add byte ptr [ecx - 0x74], bl */ tick(s,UINT32_C(0x38b57),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xffffff8c) + s->r[1])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xffffff8c) + s->r[1])),v,8); }
case UINT32_C(0x38b5a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x38b5a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x38b5c): { /* pop ecx */ tick(s,UINT32_C(0x38b5c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x38b5d): { /* mov word ptr [ebx], es */ tick(s,UINT32_C(0x38b5d),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->seg[0],16); }
case UINT32_C(0x38b5f): { /* add byte ptr [ecx - 0x74], bl */ tick(s,UINT32_C(0x38b5f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xffffff8c) + s->r[1])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xffffff8c) + s->r[1])),v,8); }
case UINT32_C(0x38b62): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x38b62),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x38b64): { /* ror byte ptr [ebx - 0x746ffffd], 3 */ tick(s,UINT32_C(0x38b64),7); uint32_t v=shift(s,4,rd(s,(sb(s,3)+(UINT32_C(0x8b900003) + s->r[3])),8),UINT32_C(0x3),8);wr(s,(sb(s,3)+(UINT32_C(0x8b900003) + s->r[3])),v,8); }
case UINT32_C(0x38b6b): { /* add byte ptr [esi + 0x57], dl */ tick(s,UINT32_C(0x38b6b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x57) + s->r[6])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x57) + s->r[6])),v,8); }
s->ip=UINT32_C(0x38b6e);return;
case UINT32_C(0x38b6c): { /* push esi */ tick(s,UINT32_C(0x38b6c),1); push(s,s->r[6],32); }
case UINT32_C(0x38b6d): { /* push edi */ tick(s,UINT32_C(0x38b6d),1); push(s,s->r[7],32); }
case UINT32_C(0x38b6e): { /* sub esp, 0x48 */ tick(s,UINT32_C(0x38b6e),3); uint32_t a=s->r[4],b=UINT32_C(0x48),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38b71): { /* mov eax, dword ptr [esp + 0x54] */ tick(s,UINT32_C(0x38b71),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x54) + s->r[4])),32)); }
case UINT32_C(0x38b75): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x38b75),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38b78): { /* sub edx, 3 */ tick(s,UINT32_C(0x38b78),3); uint32_t a=s->r[2],b=UINT32_C(0x3),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x38b7b): { /* cmp dx, 9 */ tick(s,UINT32_C(0x38b7b),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x38b7f): { /* ja 0x38c59 */ tick(s,UINT32_C(0x38b7f),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x38c59);return;} }
case UINT32_C(0x38b85): { /* movzx edx, dx */ tick(s,UINT32_C(0x38b85),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x38b88): { /* jmp dword ptr cs:[edx*4 + 0x38b44] */ tick(s,UINT32_C(0x38b88),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x38b44) + (s->r[2] * 4u))),32);return; }
case UINT32_C(0x38b90): { /* lea edi, [esp + 0x3c] */ tick(s,UINT32_C(0x38b90),4); s->r[7]=((UINT32_C(0x3c) + s->r[4])); }
case UINT32_C(0x38b94): { /* mov esi, eax */ tick(s,UINT32_C(0x38b94),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x38b96): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x38b96),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x38b97): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x38b97),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x38b98): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x38b98),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x38b99): { /* push dword ptr [esp + 0x44] */ tick(s,UINT32_C(0x38b99),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),32),32); }
case UINT32_C(0x38b9d): { /* call 0x38b6c */ tick(s,UINT32_C(0x38b9d),5); uint32_t target=UINT32_C(0x38b6c);push(s,UINT32_C(0x38ba2),32);s->ip=target;return; }
case UINT32_C(0x38ba2): { /* add esp, 4 */ tick(s,UINT32_C(0x38ba2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38ba5): { /* mov dword ptr [esp + 0x44], eax */ tick(s,UINT32_C(0x38ba5),4); wr(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),s->r[0],32); }
case UINT32_C(0x38ba9): { /* lea eax, [esp + 0x3c] */ tick(s,UINT32_C(0x38ba9),4); s->r[0]=((UINT32_C(0x3c) + s->r[4])); }
case UINT32_C(0x38bad): { /* push eax */ tick(s,UINT32_C(0x38bad),1); push(s,s->r[0],32); }
case UINT32_C(0x38bae): { /* call 0x16424 */ tick(s,UINT32_C(0x38bae),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x38bb3),32);s->ip=target;return; }
case UINT32_C(0x38bb3): { /* add esp, 4 */ tick(s,UINT32_C(0x38bb3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38bb6): { /* mov esi, eax */ tick(s,UINT32_C(0x38bb6),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x38bb8): { /* mov eax, esi */ tick(s,UINT32_C(0x38bb8),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x38bba): { /* add esp, 0x48 */ tick(s,UINT32_C(0x38bba),3); uint32_t a=s->r[4],b=UINT32_C(0x48),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38bbd): { /* pop edi */ tick(s,UINT32_C(0x38bbd),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x38bbe): { /* pop esi */ tick(s,UINT32_C(0x38bbe),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x38bbf): { /* ret  */ tick(s,UINT32_C(0x38bbf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38bc0): { /* mov ecx, 4 */ tick(s,UINT32_C(0x38bc0),5); s->r[1]=(UINT32_C(0x4)); }
case UINT32_C(0x38bc5): { /* lea edi, [esp + 0x28] */ tick(s,UINT32_C(0x38bc5),4); s->r[7]=((UINT32_C(0x28) + s->r[4])); }
case UINT32_C(0x38bc9): { /* mov esi, eax */ tick(s,UINT32_C(0x38bc9),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x38bcb): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x38bcb),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x38bcd): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x38bcd),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x38bce): { /* push dword ptr [esp + 0x30] */ tick(s,UINT32_C(0x38bce),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),32),32); }
case UINT32_C(0x38bd2): { /* call 0x38b6c */ tick(s,UINT32_C(0x38bd2),5); uint32_t target=UINT32_C(0x38b6c);push(s,UINT32_C(0x38bd7),32);s->ip=target;return; }
case UINT32_C(0x38bd7): { /* add esp, 4 */ tick(s,UINT32_C(0x38bd7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38bda): { /* mov dword ptr [esp + 0x30], eax */ tick(s,UINT32_C(0x38bda),4); wr(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),s->r[0],32); }
case UINT32_C(0x38bde): { /* lea eax, [esp + 0x28] */ tick(s,UINT32_C(0x38bde),4); s->r[0]=((UINT32_C(0x28) + s->r[4])); }
case UINT32_C(0x38be2): { /* push eax */ tick(s,UINT32_C(0x38be2),1); push(s,s->r[0],32); }
case UINT32_C(0x38be3): { /* call 0x16424 */ tick(s,UINT32_C(0x38be3),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x38be8),32);s->ip=target;return; }
case UINT32_C(0x38be8): { /* add esp, 4 */ tick(s,UINT32_C(0x38be8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38beb): { /* mov esi, eax */ tick(s,UINT32_C(0x38beb),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x38bed): { /* mov eax, esi */ tick(s,UINT32_C(0x38bed),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x38bef): { /* add esp, 0x48 */ tick(s,UINT32_C(0x38bef),3); uint32_t a=s->r[4],b=UINT32_C(0x48),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38bf2): { /* pop edi */ tick(s,UINT32_C(0x38bf2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x38bf3): { /* pop esi */ tick(s,UINT32_C(0x38bf3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x38bf4): { /* ret  */ tick(s,UINT32_C(0x38bf4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38bf5): { /* cmp byte ptr [eax + 6], 4 */ tick(s,UINT32_C(0x38bf5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x38bf9): { /* jne 0x38c57 */ tick(s,UINT32_C(0x38bf9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38c57);return;} }
case UINT32_C(0x38bfb): { /* mov esi, dword ptr [0x6ccd0] */ tick(s,UINT32_C(0x38bfb),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccd0))),32)); }
case UINT32_C(0x38c01): { /* jmp 0x38c59 */ tick(s,UINT32_C(0x38c01),2); s->ip=UINT32_C(0x38c59);return; }
case UINT32_C(0x38c03): { /* mov word ptr [esp], 5 */ tick(s,UINT32_C(0x38c03),6); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x5),16); }
case UINT32_C(0x38c09): { /* mov eax, dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x38c09),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32)); }
case UINT32_C(0x38c0c): { /* mov dword ptr [esp + 0xa], eax */ tick(s,UINT32_C(0x38c0c),4); wr(s,(sb(s,2)+(UINT32_C(0xa) + s->r[4])),s->r[0],32); }
case UINT32_C(0x38c10): { /* push eax */ tick(s,UINT32_C(0x38c10),1); push(s,s->r[0],32); }
case UINT32_C(0x38c11): { /* call 0x34cb8 */ tick(s,UINT32_C(0x38c11),5); uint32_t target=UINT32_C(0x34cb8);push(s,UINT32_C(0x38c16),32);s->ip=target;return; }
case UINT32_C(0x38c16): { /* add esp, 4 */ tick(s,UINT32_C(0x38c16),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38c19): { /* mov dword ptr [esp + 0xe], eax */ tick(s,UINT32_C(0x38c19),4); wr(s,(sb(s,2)+(UINT32_C(0xe) + s->r[4])),s->r[0],32); }
case UINT32_C(0x38c1d): { /* mov eax, esp */ tick(s,UINT32_C(0x38c1d),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x38c1f): { /* push eax */ tick(s,UINT32_C(0x38c1f),1); push(s,s->r[0],32); }
case UINT32_C(0x38c20): { /* call 0x16424 */ tick(s,UINT32_C(0x38c20),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x38c25),32);s->ip=target;return; }
case UINT32_C(0x38c25): { /* add esp, 4 */ tick(s,UINT32_C(0x38c25),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38c28): { /* mov esi, eax */ tick(s,UINT32_C(0x38c28),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x38c2a): { /* mov eax, esi */ tick(s,UINT32_C(0x38c2a),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x38c2c): { /* add esp, 0x48 */ tick(s,UINT32_C(0x38c2c),3); uint32_t a=s->r[4],b=UINT32_C(0x48),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38c2f): { /* pop edi */ tick(s,UINT32_C(0x38c2f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x38c30): { /* pop esi */ tick(s,UINT32_C(0x38c30),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x38c31): { /* ret  */ tick(s,UINT32_C(0x38c31),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38c32): { /* mov word ptr [esp + 0x14], 5 */ tick(s,UINT32_C(0x38c32),7); wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),UINT32_C(0x5),16); }
case UINT32_C(0x38c39): { /* mov dword ptr [esp + 0x1e], eax */ tick(s,UINT32_C(0x38c39),4); wr(s,(sb(s,2)+(UINT32_C(0x1e) + s->r[4])),s->r[0],32); }
case UINT32_C(0x38c3d): { /* push eax */ tick(s,UINT32_C(0x38c3d),1); push(s,s->r[0],32); }
case UINT32_C(0x38c3e): { /* call 0x34cb8 */ tick(s,UINT32_C(0x38c3e),5); uint32_t target=UINT32_C(0x34cb8);push(s,UINT32_C(0x38c43),32);s->ip=target;return; }
case UINT32_C(0x38c43): { /* add esp, 4 */ tick(s,UINT32_C(0x38c43),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38c46): { /* mov dword ptr [esp + 0x22], eax */ tick(s,UINT32_C(0x38c46),4); wr(s,(sb(s,2)+(UINT32_C(0x22) + s->r[4])),s->r[0],32); }
case UINT32_C(0x38c4a): { /* lea eax, [esp + 0x14] */ tick(s,UINT32_C(0x38c4a),4); s->r[0]=((UINT32_C(0x14) + s->r[4])); }
case UINT32_C(0x38c4e): { /* push eax */ tick(s,UINT32_C(0x38c4e),1); push(s,s->r[0],32); }
case UINT32_C(0x38c4f): { /* call 0x16424 */ tick(s,UINT32_C(0x38c4f),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x38c54),32);s->ip=target;return; }
case UINT32_C(0x38c54): { /* add esp, 4 */ tick(s,UINT32_C(0x38c54),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38c57): { /* mov esi, eax */ tick(s,UINT32_C(0x38c57),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x38c59): { /* mov eax, esi */ tick(s,UINT32_C(0x38c59),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x38c5b): { /* add esp, 0x48 */ tick(s,UINT32_C(0x38c5b),3); uint32_t a=s->r[4],b=UINT32_C(0x48),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38c5e): { /* pop edi */ tick(s,UINT32_C(0x38c5e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x38c5f): { /* pop esi */ tick(s,UINT32_C(0x38c5f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x38c60): { /* ret  */ tick(s,UINT32_C(0x38c60),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38c64): { /* push ebx */ tick(s,UINT32_C(0x38c64),1); push(s,s->r[3],32); }
case UINT32_C(0x38c65): { /* push esi */ tick(s,UINT32_C(0x38c65),1); push(s,s->r[6],32); }
case UINT32_C(0x38c66): { /* push edi */ tick(s,UINT32_C(0x38c66),1); push(s,s->r[7],32); }
case UINT32_C(0x38c67): { /* mov edi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x38c67),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x38c6b): { /* cmp dword ptr [edi + 6], 0 */ tick(s,UINT32_C(0x38c6b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[7])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x38c6f): { /* je 0x38c86 */ tick(s,UINT32_C(0x38c6f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38c86);return;} }
case UINT32_C(0x38c71): { /* mov eax, dword ptr [edi + 6] */ tick(s,UINT32_C(0x38c71),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[7])),32)); }
case UINT32_C(0x38c74): { /* cmp dword ptr [eax + 0x10], 0 */ tick(s,UINT32_C(0x38c74),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x38c78): { /* jne 0x38c86 */ tick(s,UINT32_C(0x38c78),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38c86);return;} }
case UINT32_C(0x38c7a): { /* call 0x2ff2c */ tick(s,UINT32_C(0x38c7a),5); uint32_t target=UINT32_C(0x2ff2c);push(s,UINT32_C(0x38c7f),32);s->ip=target;return; }
case UINT32_C(0x38c7f): { /* mov dword ptr [edi + 6], 0 */ tick(s,UINT32_C(0x38c7f),7); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[7])),UINT32_C(0x0),32); }
case UINT32_C(0x38c86): { /* cmp byte ptr [edi + 0x11], 0 */ tick(s,UINT32_C(0x38c86),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x11) + s->r[7])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x38c8a): { /* je 0x38cc5 */ tick(s,UINT32_C(0x38c8a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38cc5);return;} }
case UINT32_C(0x38c8c): { /* push dword ptr [edi + 0xa] */ tick(s,UINT32_C(0x38c8c),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[7])),32),32); }
case UINT32_C(0x38c8f): { /* call 0x48f34 */ tick(s,UINT32_C(0x38c8f),5); uint32_t target=UINT32_C(0x48f34);push(s,UINT32_C(0x38c94),32);s->ip=target;return; }
case UINT32_C(0x38c94): { /* add esp, 4 */ tick(s,UINT32_C(0x38c94),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38c97): { /* test al, al */ tick(s,UINT32_C(0x38c97),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x38c99): { /* jne 0x38ca0 */ tick(s,UINT32_C(0x38c99),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38ca0);return;} }
case UINT32_C(0x38c9b): { /* call 0x2f764 */ tick(s,UINT32_C(0x38c9b),5); uint32_t target=UINT32_C(0x2f764);push(s,UINT32_C(0x38ca0),32);s->ip=target;return; }
case UINT32_C(0x38ca0): { /* cmp dword ptr [edi + 6], 0 */ tick(s,UINT32_C(0x38ca0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[7])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x38ca4): { /* je 0x38cc5 */ tick(s,UINT32_C(0x38ca4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38cc5);return;} }
case UINT32_C(0x38ca6): { /* push dword ptr [edi + 6] */ tick(s,UINT32_C(0x38ca6),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[7])),32),32); }
case UINT32_C(0x38ca9): { /* call 0x48f34 */ tick(s,UINT32_C(0x38ca9),5); uint32_t target=UINT32_C(0x48f34);push(s,UINT32_C(0x38cae),32);s->ip=target;return; }
case UINT32_C(0x38cae): { /* add esp, 4 */ tick(s,UINT32_C(0x38cae),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38cb1): { /* test al, al */ tick(s,UINT32_C(0x38cb1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x38cb3): { /* jne 0x38cc5 */ tick(s,UINT32_C(0x38cb3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38cc5);return;} }
case UINT32_C(0x38cb5): { /* mov eax, dword ptr [edi + 6] */ tick(s,UINT32_C(0x38cb5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[7])),32)); }
case UINT32_C(0x38cb8): { /* cmp eax, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x38cb8),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x38cbe): { /* je 0x38cc5 */ tick(s,UINT32_C(0x38cbe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38cc5);return;} }
case UINT32_C(0x38cc0): { /* call 0x2f78c */ tick(s,UINT32_C(0x38cc0),5); uint32_t target=UINT32_C(0x2f78c);push(s,UINT32_C(0x38cc5),32);s->ip=target;return; }
case UINT32_C(0x38cc5): { /* cmp dword ptr [edi + 6], 0 */ tick(s,UINT32_C(0x38cc5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[7])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x38cc9): { /* je 0x38d0a */ tick(s,UINT32_C(0x38cc9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38d0a);return;} }
case UINT32_C(0x38ccb): { /* push dword ptr [edi + 6] */ tick(s,UINT32_C(0x38ccb),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[7])),32),32); }
case UINT32_C(0x38cce): { /* call 0x48f34 */ tick(s,UINT32_C(0x38cce),5); uint32_t target=UINT32_C(0x48f34);push(s,UINT32_C(0x38cd3),32);s->ip=target;return; }
case UINT32_C(0x38cd3): { /* add esp, 4 */ tick(s,UINT32_C(0x38cd3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38cd6): { /* test al, al */ tick(s,UINT32_C(0x38cd6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x38cd8): { /* je 0x38d0a */ tick(s,UINT32_C(0x38cd8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38d0a);return;} }
case UINT32_C(0x38cda): { /* mov eax, dword ptr [edi + 6] */ tick(s,UINT32_C(0x38cda),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[7])),32)); }
case UINT32_C(0x38cdd): { /* cmp word ptr [eax + 0xa], 0 */ tick(s,UINT32_C(0x38cdd),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x38ce2): { /* je 0x38cf1 */ tick(s,UINT32_C(0x38ce2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38cf1);return;} }
case UINT32_C(0x38ce4): { /* movzx eax, word ptr [eax + 0xa] */ tick(s,UINT32_C(0x38ce4),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),16)); }
case UINT32_C(0x38ce8): { /* push eax */ tick(s,UINT32_C(0x38ce8),1); push(s,s->r[0],32); }
case UINT32_C(0x38ce9): { /* call 0x2f880 */ tick(s,UINT32_C(0x38ce9),5); uint32_t target=UINT32_C(0x2f880);push(s,UINT32_C(0x38cee),32);s->ip=target;return; }
case UINT32_C(0x38cee): { /* add esp, 4 */ tick(s,UINT32_C(0x38cee),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38cf1): { /* mov eax, dword ptr [edi + 6] */ tick(s,UINT32_C(0x38cf1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[7])),32)); }
case UINT32_C(0x38cf4): { /* cmp dword ptr [eax + 0x14], 0 */ tick(s,UINT32_C(0x38cf4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x38cf8): { /* je 0x38cff */ tick(s,UINT32_C(0x38cf8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38cff);return;} }
case UINT32_C(0x38cfa): { /* call 0x2ffd8 */ tick(s,UINT32_C(0x38cfa),5); uint32_t target=UINT32_C(0x2ffd8);push(s,UINT32_C(0x38cff),32);s->ip=target;return; }
case UINT32_C(0x38cff): { /* mov dword ptr [edi + 6], 0 */ tick(s,UINT32_C(0x38cff),7); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[7])),UINT32_C(0x0),32); }
case UINT32_C(0x38d06): { /* pop edi */ tick(s,UINT32_C(0x38d06),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x38d07): { /* pop esi */ tick(s,UINT32_C(0x38d07),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x38d08): { /* pop ebx */ tick(s,UINT32_C(0x38d08),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x38d09): { /* ret  */ tick(s,UINT32_C(0x38d09),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38d0a): { /* cmp byte ptr [0x66d2f], 0 */ tick(s,UINT32_C(0x38d0a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d2f))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x38d11): { /* jne 0x38d3a */ tick(s,UINT32_C(0x38d11),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38d3a);return;} }
case UINT32_C(0x38d13): { /* push dword ptr [edi + 0xa] */ tick(s,UINT32_C(0x38d13),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[7])),32),32); }
case UINT32_C(0x38d16): { /* call 0x16a54 */ tick(s,UINT32_C(0x38d16),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x38d1b),32);s->ip=target;return; }
case UINT32_C(0x38d1b): { /* add esp, 4 */ tick(s,UINT32_C(0x38d1b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38d1e): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x38d1e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38d21): { /* cmp ax, 8 */ tick(s,UINT32_C(0x38d21),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x38d25): { /* jb 0x38d3a */ tick(s,UINT32_C(0x38d25),2); if((s->flags&CF)){s->ip=UINT32_C(0x38d3a);return;} }
case UINT32_C(0x38d27): { /* cmp ax, 9 */ tick(s,UINT32_C(0x38d27),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x38d2b): { /* ja 0x38d3a */ tick(s,UINT32_C(0x38d2b),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x38d3a);return;} }
case UINT32_C(0x38d2d): { /* call 0x2f3a8 */ tick(s,UINT32_C(0x38d2d),5); uint32_t target=UINT32_C(0x2f3a8);push(s,UINT32_C(0x38d32),32);s->ip=target;return; }
case UINT32_C(0x38d32): { /* mov eax, dword ptr [0x6ccc4] */ tick(s,UINT32_C(0x38d32),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccc4))),32)); }
case UINT32_C(0x38d37): { /* mov dword ptr [edi + 0xa], eax */ tick(s,UINT32_C(0x38d37),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[7])),s->r[0],32); }
case UINT32_C(0x38d3a): { /* mov ebx, dword ptr [edi + 6] */ tick(s,UINT32_C(0x38d3a),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[7])),32)); }
case UINT32_C(0x38d3d): { /* test ebx, ebx */ tick(s,UINT32_C(0x38d3d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x38d3f): { /* je 0x38b3d */ tick(s,UINT32_C(0x38d3f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x38b3d);return;} }
case UINT32_C(0x38d45): { /* cmp ebx, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x38d45),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x38d4b): { /* je 0x38b3d */ tick(s,UINT32_C(0x38d4b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x38b3d);return;} }
case UINT32_C(0x38d51): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x38d51),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x38d54): { /* call 0x48f34 */ tick(s,UINT32_C(0x38d54),5); uint32_t target=UINT32_C(0x48f34);push(s,UINT32_C(0x38d59),32);s->ip=target;return; }
case UINT32_C(0x38d59): { /* add esp, 4 */ tick(s,UINT32_C(0x38d59),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38d5c): { /* test al, al */ tick(s,UINT32_C(0x38d5c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x38d5e): { /* je 0x38d75 */ tick(s,UINT32_C(0x38d5e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38d75);return;} }
case UINT32_C(0x38d60): { /* movzx eax, word ptr [ebx + 0xa] */ tick(s,UINT32_C(0x38d60),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16)); }
case UINT32_C(0x38d64): { /* push eax */ tick(s,UINT32_C(0x38d64),1); push(s,s->r[0],32); }
case UINT32_C(0x38d65): { /* call 0x2f880 */ tick(s,UINT32_C(0x38d65),5); uint32_t target=UINT32_C(0x2f880);push(s,UINT32_C(0x38d6a),32);s->ip=target;return; }
case UINT32_C(0x38d6a): { /* add esp, 4 */ tick(s,UINT32_C(0x38d6a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38d6d): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x38d6d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x38d72): { /* mov dword ptr [ebx + 0x10], eax */ tick(s,UINT32_C(0x38d72),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),s->r[0],32); }
case UINT32_C(0x38d75): { /* mov al, byte ptr [ebx + 0x18] */ tick(s,UINT32_C(0x38d75),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x38d78): { /* cmp al, 4 */ tick(s,UINT32_C(0x38d78),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x38d7a): { /* jb 0x38d80 */ tick(s,UINT32_C(0x38d7a),2); if((s->flags&CF)){s->ip=UINT32_C(0x38d80);return;} }
case UINT32_C(0x38d7c): { /* jbe 0x38d9a */ tick(s,UINT32_C(0x38d7c),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x38d9a);return;} }
case UINT32_C(0x38d7e): { /* jmp 0x38d84 */ tick(s,UINT32_C(0x38d7e),2); s->ip=UINT32_C(0x38d84);return; }
case UINT32_C(0x38d80): { /* test al, al */ tick(s,UINT32_C(0x38d80),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x38d82): { /* je 0x38d9a */ tick(s,UINT32_C(0x38d82),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38d9a);return;} }
case UINT32_C(0x38d84): { /* movzx eax, byte ptr [ebx + 0x18] */ tick(s,UINT32_C(0x38d84),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),8)); }
case UINT32_C(0x38d88): { /* push eax */ tick(s,UINT32_C(0x38d88),1); push(s,s->r[0],32); }
case UINT32_C(0x38d89): { /* movzx eax, word ptr [ebx + 0xa] */ tick(s,UINT32_C(0x38d89),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16)); }
case UINT32_C(0x38d8d): { /* push eax */ tick(s,UINT32_C(0x38d8d),1); push(s,s->r[0],32); }
case UINT32_C(0x38d8e): { /* call 0x30014 */ tick(s,UINT32_C(0x38d8e),5); uint32_t target=UINT32_C(0x30014);push(s,UINT32_C(0x38d93),32);s->ip=target;return; }
case UINT32_C(0x38d93): { /* add esp, 8 */ tick(s,UINT32_C(0x38d93),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38d96): { /* mov byte ptr [ebx + 0x18], 0 */ tick(s,UINT32_C(0x38d96),4); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x38d9a): { /* mov esi, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x38d9a),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32)); }
case UINT32_C(0x38d9d): { /* test esi, esi */ tick(s,UINT32_C(0x38d9d),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x38d9f): { /* je 0x38dd4 */ tick(s,UINT32_C(0x38d9f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38dd4);return;} }
case UINT32_C(0x38da1): { /* cmp esi, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x38da1),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x38da7): { /* je 0x38dd4 */ tick(s,UINT32_C(0x38da7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38dd4);return;} }
case UINT32_C(0x38da9): { /* cmp word ptr [ebx + 0xa], 0 */ tick(s,UINT32_C(0x38da9),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x38dae): { /* je 0x38dcf */ tick(s,UINT32_C(0x38dae),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38dcf);return;} }
case UINT32_C(0x38db0): { /* mov ax, word ptr [ebx + 0xa] */ tick(s,UINT32_C(0x38db0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38db4): { /* cmp ax, word ptr [esi + 0xa] */ tick(s,UINT32_C(0x38db4),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x38db8): { /* jne 0x38dcf */ tick(s,UINT32_C(0x38db8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38dcf);return;} }
case UINT32_C(0x38dba): { /* movzx eax, ax */ tick(s,UINT32_C(0x38dba),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x38dbd): { /* push eax */ tick(s,UINT32_C(0x38dbd),1); push(s,s->r[0],32); }
case UINT32_C(0x38dbe): { /* call 0x2fdb0 */ tick(s,UINT32_C(0x38dbe),5); uint32_t target=UINT32_C(0x2fdb0);push(s,UINT32_C(0x38dc3),32);s->ip=target;return; }
case UINT32_C(0x38dc3): { /* add esp, 4 */ tick(s,UINT32_C(0x38dc3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38dc6): { /* call 0x35460 */ tick(s,UINT32_C(0x38dc6),5); uint32_t target=UINT32_C(0x35460);push(s,UINT32_C(0x38dcb),32);s->ip=target;return; }
case UINT32_C(0x38dcb): { /* mov word ptr [ebx + 0xa], ax */ tick(s,UINT32_C(0x38dcb),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x38dcf): { /* mov esi, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x38dcf),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x38dd2): { /* jmp 0x38d9d */ tick(s,UINT32_C(0x38dd2),2); s->ip=UINT32_C(0x38d9d);return; }
case UINT32_C(0x38dd4): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x38dd4),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x38dd7): { /* call 0x16a54 */ tick(s,UINT32_C(0x38dd7),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x38ddc),32);s->ip=target;return; }
case UINT32_C(0x38ddc): { /* add esp, 4 */ tick(s,UINT32_C(0x38ddc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38ddf): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x38ddf),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38de2): { /* cmp ax, 4 */ tick(s,UINT32_C(0x38de2),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x38de6): { /* jb 0x38df2 */ tick(s,UINT32_C(0x38de6),2); if((s->flags&CF)){s->ip=UINT32_C(0x38df2);return;} }
case UINT32_C(0x38de8): { /* jbe 0x38dfe */ tick(s,UINT32_C(0x38de8),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x38dfe);return;} }
case UINT32_C(0x38dea): { /* cmp ax, 6 */ tick(s,UINT32_C(0x38dea),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x38dee): { /* je 0x38dfe */ tick(s,UINT32_C(0x38dee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38dfe);return;} }
case UINT32_C(0x38df0): { /* jmp 0x38e0c */ tick(s,UINT32_C(0x38df0),2); s->ip=UINT32_C(0x38e0c);return; }
case UINT32_C(0x38df2): { /* cmp ax, 3 */ tick(s,UINT32_C(0x38df2),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x38df6): { /* jne 0x38e0c */ tick(s,UINT32_C(0x38df6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38e0c);return;} }
case UINT32_C(0x38df8): { /* cmp byte ptr [edi + 0xe], 0 */ tick(s,UINT32_C(0x38df8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[7])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x38dfc): { /* jne 0x38e0c */ tick(s,UINT32_C(0x38dfc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38e0c);return;} }
case UINT32_C(0x38dfe): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x38dfe),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x38e01): { /* call 0x38b6c */ tick(s,UINT32_C(0x38e01),5); uint32_t target=UINT32_C(0x38b6c);push(s,UINT32_C(0x38e06),32);s->ip=target;return; }
case UINT32_C(0x38e05): { /* inc dword ptr [ebx + 0x438904c4] */ tick(s,UINT32_C(0x38e05),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x438904c4) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x438904c4) + s->r[3])),v,32); }
s->ip=UINT32_C(0x38e0b);return;
case UINT32_C(0x38e06): { /* add esp, 4 */ tick(s,UINT32_C(0x38e06),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38e09): { /* mov dword ptr [ebx + 0x10], eax */ tick(s,UINT32_C(0x38e09),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),s->r[0],32); }
s->ip=UINT32_C(0x38e0c);return;
case UINT32_C(0x38e0b): { /* adc byte ptr [eax + 0x66d2f3d], al */ tick(s,UINT32_C(0x38e0b),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d2f3d) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,1,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x66d2f3d) + s->r[0])),v,8); }
s->ip=UINT32_C(0x38e11);return;
case UINT32_C(0x38e0c): { /* cmp byte ptr [0x66d2f], 0 */ tick(s,UINT32_C(0x38e0c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d2f))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x38e13);return;
case UINT32_C(0x38e11): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x38e11),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x38e13): { /* jne 0x38e3c */ tick(s,UINT32_C(0x38e13),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38e3c);return;} }
case UINT32_C(0x38e15): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x38e15),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x38e18): { /* call 0x16a54 */ tick(s,UINT32_C(0x38e18),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x38e1d),32);s->ip=target;return; }
case UINT32_C(0x38e1d): { /* add esp, 4 */ tick(s,UINT32_C(0x38e1d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38e20): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x38e20),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38e23): { /* cmp ax, 8 */ tick(s,UINT32_C(0x38e23),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x38e27): { /* jb 0x38e3c */ tick(s,UINT32_C(0x38e27),2); if((s->flags&CF)){s->ip=UINT32_C(0x38e3c);return;} }
case UINT32_C(0x38e29): { /* cmp ax, 9 */ tick(s,UINT32_C(0x38e29),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x38e2d): { /* ja 0x38e3c */ tick(s,UINT32_C(0x38e2d),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x38e3c);return;} }
case UINT32_C(0x38e2f): { /* call 0x2f3a8 */ tick(s,UINT32_C(0x38e2f),5); uint32_t target=UINT32_C(0x2f3a8);push(s,UINT32_C(0x38e34),32);s->ip=target;return; }
case UINT32_C(0x38e34): { /* mov eax, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x38e34),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x38e39): { /* mov dword ptr [ebx + 0x10], eax */ tick(s,UINT32_C(0x38e39),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),s->r[0],32); }
case UINT32_C(0x38e3c): { /* mov ebx, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x38e3c),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32)); }
case UINT32_C(0x38e3f): { /* jmp 0x38d3d */ tick(s,UINT32_C(0x38e3f),5); s->ip=UINT32_C(0x38d3d);return; }
case UINT32_C(0x38e44): { /* mov ah, 0x8e */ tick(s,UINT32_C(0x38e44),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x8e)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x38e46): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x38e46),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x38e48): { /* mov edi, 0xbf00038e */ tick(s,UINT32_C(0x38e48),5); s->r[7]=(UINT32_C(0xbf00038e)); }
case UINT32_C(0x38e4d): { /* mov es, word ptr [ebx] */ tick(s,UINT32_C(0x38e4d),2); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)); }
case UINT32_C(0x38e4f): { /* add byte ptr [edi - 0x40fffc72], bh */ tick(s,UINT32_C(0x38e4f),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xbf00038e) + s->r[7])),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xbf00038e) + s->r[7])),v,8); }
case UINT32_C(0x38e55): { /* mov es, word ptr [ebx] */ tick(s,UINT32_C(0x38e55),2); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)); }
case UINT32_C(0x38e57): { /* add byte ptr [edx - 0x43fffc72], ch */ tick(s,UINT32_C(0x38e57),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xbc00038e) + s->r[2])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xbc00038e) + s->r[2])),v,8); }
case UINT32_C(0x38e5d): { /* mov es, word ptr [ebx] */ tick(s,UINT32_C(0x38e5d),2); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)); }
case UINT32_C(0x38e5f): { /* add byte ptr [edi - 0x9fffc72], ch */ tick(s,UINT32_C(0x38e5f),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xf600038e) + s->r[7])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xf600038e) + s->r[7])),v,8); }
s->ip=UINT32_C(0x38e65);return;
case UINT32_C(0x38e64): { /* test byte ptr [esi - 0x70eafffd], 3 */ tick(s,UINT32_C(0x38e64),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8f150003) + s->r[6])),8),b=UINT32_C(0x3),v=alu(s,4,a,b,8); }
s->ip=UINT32_C(0x38e6b);return;
case UINT32_C(0x38e65): { /* mov es, word ptr [ebx] */ tick(s,UINT32_C(0x38e65),2); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)); }
case UINT32_C(0x38e67): { /* add byte ptr [0x3400038f], dl */ tick(s,UINT32_C(0x38e67),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3400038f))),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x3400038f))),v,8); }
s->ip=UINT32_C(0x38e6d);return;
case UINT32_C(0x38e6b): { /* add byte ptr [edi + ecx*4], dh */ tick(s,UINT32_C(0x38e6b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[1] * 4u))),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[1] * 4u))),v,8); }
s->ip=UINT32_C(0x38e6e);return;
case UINT32_C(0x38e6d): { /* pop dword ptr [ebx] */ tick(s,UINT32_C(0x38e6d),2); uint32_t v=pop(s,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
s->ip=UINT32_C(0x38e6f);return;
case UINT32_C(0x38e6e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x38e6e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x38e70);return;
case UINT32_C(0x38e6f): { /* add byte ptr [ebx - 0x71], dl */ tick(s,UINT32_C(0x38e6f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xffffff8f) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xffffff8f) + s->r[3])),v,8); }
s->ip=UINT32_C(0x38e72);return;
case UINT32_C(0x38e70): { /* push ebx */ tick(s,UINT32_C(0x38e70),1); push(s,s->r[3],32); }
case UINT32_C(0x38e71): { /* pop dword ptr [ebx] */ tick(s,UINT32_C(0x38e71),2); uint32_t v=pop(s,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
s->ip=UINT32_C(0x38e73);return;
case UINT32_C(0x38e72): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x38e72),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x38e74);return;
case UINT32_C(0x38e73): { /* add byte ptr [edx - 0x71], dh */ tick(s,UINT32_C(0x38e73),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xffffff8f) + s->r[2])),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xffffff8f) + s->r[2])),v,8); }
s->ip=UINT32_C(0x38e76);return;
case UINT32_C(0x38e74): { /* jb 0x38e05 */ tick(s,UINT32_C(0x38e74),2); if((s->flags&CF)){s->ip=UINT32_C(0x38e05);return;} }
case UINT32_C(0x38e76): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x38e76),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x38e78): { /* mov al, byte ptr [0x5300038f] */ tick(s,UINT32_C(0x38e78),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x5300038f))),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x38e7d);return;
case UINT32_C(0x38e7c): { /* push ebx */ tick(s,UINT32_C(0x38e7c),1); push(s,s->r[3],32); }
case UINT32_C(0x38e7d): { /* mov ecx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x38e7d),4); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x38e81): { /* cmp word ptr [ecx], 0xc */ tick(s,UINT32_C(0x38e81),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),16),b=UINT32_C(0xc),v=alu(s,2,a,b,16); }
case UINT32_C(0x38e85): { /* jne 0x38e8b */ tick(s,UINT32_C(0x38e85),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38e8b);return;} }
case UINT32_C(0x38e87): { /* mov ebx, ecx */ tick(s,UINT32_C(0x38e87),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x38e89): { /* jmp 0x38eda */ tick(s,UINT32_C(0x38e89),2); s->ip=UINT32_C(0x38eda);return; }
case UINT32_C(0x38e8b): { /* mov eax, ecx */ tick(s,UINT32_C(0x38e8b),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x38e8d): { /* mov ebx, dword ptr [0x6ff3c] */ tick(s,UINT32_C(0x38e8d),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ff3c))),32)); }
case UINT32_C(0x38e93): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x38e93),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38e96): { /* sub edx, 6 */ tick(s,UINT32_C(0x38e96),3); uint32_t a=s->r[2],b=UINT32_C(0x6),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x38e99): { /* cmp dx, 7 */ tick(s,UINT32_C(0x38e99),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x38e9d): { /* ja 0x38ebf */ tick(s,UINT32_C(0x38e9d),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x38ebf);return;} }
case UINT32_C(0x38e9f): { /* movzx edx, dx */ tick(s,UINT32_C(0x38e9f),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x38ea2): { /* jmp dword ptr cs:[edx*4 + 0x38e44] */ tick(s,UINT32_C(0x38ea2),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x38e44) + (s->r[2] * 4u))),32);return; }
case UINT32_C(0x38eaa): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x38eaa),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x38ead): { /* jmp 0x38e93 */ tick(s,UINT32_C(0x38ead),2); s->ip=UINT32_C(0x38e93);return; }
case UINT32_C(0x38eaf): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x38eaf),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x38eb2): { /* jmp 0x38e93 */ tick(s,UINT32_C(0x38eb2),2); s->ip=UINT32_C(0x38e93);return; }
case UINT32_C(0x38eb4): { /* mov eax, dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x38eb4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32)); }
case UINT32_C(0x38eb7): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x38eb7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x38eba): { /* jmp 0x38e93 */ tick(s,UINT32_C(0x38eba),2); s->ip=UINT32_C(0x38e93);return; }
case UINT32_C(0x38ebc): { /* mov ebx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x38ebc),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x38ebf): { /* mov dword ptr [0x6c0d4], ebx */ tick(s,UINT32_C(0x38ebf),6); wr(s,(sb(s,3)+(UINT32_C(0x6c0d4))),s->r[3],32); }
case UINT32_C(0x38ec5): { /* mov dword ptr [0x6c0d8], ecx */ tick(s,UINT32_C(0x38ec5),6); wr(s,(sb(s,3)+(UINT32_C(0x6c0d8))),s->r[1],32); }
case UINT32_C(0x38ecb): { /* push 0x6c0d0 */ tick(s,UINT32_C(0x38ecb),5); push(s,UINT32_C(0x6c0d0),32); }
case UINT32_C(0x38ed0): { /* call 0x16424 */ tick(s,UINT32_C(0x38ed0),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x38ed5),32);s->ip=target;return; }
case UINT32_C(0x38ed5): { /* add esp, 4 */ tick(s,UINT32_C(0x38ed5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38ed8): { /* mov ebx, eax */ tick(s,UINT32_C(0x38ed8),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x38eda): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x38eda),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x38ede): { /* sub eax, 0x34 */ tick(s,UINT32_C(0x38ede),3); uint32_t a=s->r[0],b=UINT32_C(0x34),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x38ee1): { /* cmp ax, 5 */ tick(s,UINT32_C(0x38ee1),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x38ee5): { /* ja 0x38fca */ tick(s,UINT32_C(0x38ee5),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x38fca);return;} }
case UINT32_C(0x38eeb): { /* movzx eax, ax */ tick(s,UINT32_C(0x38eeb),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x38eee): { /* jmp dword ptr cs:[eax*4 + 0x38e64] */ tick(s,UINT32_C(0x38eee),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x38e64) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x38ef6): { /* test byte ptr [ebx + 4], 1 */ tick(s,UINT32_C(0x38ef6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x38efa): { /* je 0x38f0d */ tick(s,UINT32_C(0x38efa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38f0d);return;} }
case UINT32_C(0x38efc): { /* push 0x641dc */ tick(s,UINT32_C(0x38efc),5); push(s,UINT32_C(0x641dc),32); }
case UINT32_C(0x38f01): { /* call 0x2fa3c */ tick(s,UINT32_C(0x38f01),5); uint32_t target=UINT32_C(0x2fa3c);push(s,UINT32_C(0x38f06),32);s->ip=target;return; }
case UINT32_C(0x38f06): { /* add esp, 4 */ tick(s,UINT32_C(0x38f06),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38f09): { /* mov eax, ebx */ tick(s,UINT32_C(0x38f09),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x38f0b): { /* pop ebx */ tick(s,UINT32_C(0x38f0b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x38f0c): { /* ret  */ tick(s,UINT32_C(0x38f0c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38f0d): { /* or byte ptr [ebx + 4], 1 */ tick(s,UINT32_C(0x38f0d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,8); }
case UINT32_C(0x38f11): { /* mov eax, ebx */ tick(s,UINT32_C(0x38f11),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x38f13): { /* pop ebx */ tick(s,UINT32_C(0x38f13),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x38f14): { /* ret  */ tick(s,UINT32_C(0x38f14),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38f15): { /* test byte ptr [ebx + 4], 2 */ tick(s,UINT32_C(0x38f15),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x38f19): { /* je 0x38f2c */ tick(s,UINT32_C(0x38f19),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38f2c);return;} }
case UINT32_C(0x38f1b): { /* push 0x641e4 */ tick(s,UINT32_C(0x38f1b),5); push(s,UINT32_C(0x641e4),32); }
case UINT32_C(0x38f20): { /* call 0x2fa3c */ tick(s,UINT32_C(0x38f20),5); uint32_t target=UINT32_C(0x2fa3c);push(s,UINT32_C(0x38f25),32);s->ip=target;return; }
case UINT32_C(0x38f25): { /* add esp, 4 */ tick(s,UINT32_C(0x38f25),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38f28): { /* mov eax, ebx */ tick(s,UINT32_C(0x38f28),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x38f2a): { /* pop ebx */ tick(s,UINT32_C(0x38f2a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x38f2b): { /* ret  */ tick(s,UINT32_C(0x38f2b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38f2c): { /* or byte ptr [ebx + 4], 2 */ tick(s,UINT32_C(0x38f2c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,8); }
case UINT32_C(0x38f30): { /* mov eax, ebx */ tick(s,UINT32_C(0x38f30),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x38f32): { /* pop ebx */ tick(s,UINT32_C(0x38f32),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x38f33): { /* ret  */ tick(s,UINT32_C(0x38f33),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38f34): { /* test byte ptr [ebx + 4], 4 */ tick(s,UINT32_C(0x38f34),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x38f38): { /* je 0x38f4b */ tick(s,UINT32_C(0x38f38),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38f4b);return;} }
case UINT32_C(0x38f3a): { /* push 0x641f0 */ tick(s,UINT32_C(0x38f3a),5); push(s,UINT32_C(0x641f0),32); }
case UINT32_C(0x38f3f): { /* call 0x2fa3c */ tick(s,UINT32_C(0x38f3f),5); uint32_t target=UINT32_C(0x2fa3c);push(s,UINT32_C(0x38f44),32);s->ip=target;return; }
case UINT32_C(0x38f44): { /* add esp, 4 */ tick(s,UINT32_C(0x38f44),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38f47): { /* mov eax, ebx */ tick(s,UINT32_C(0x38f47),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x38f49): { /* pop ebx */ tick(s,UINT32_C(0x38f49),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x38f4a): { /* ret  */ tick(s,UINT32_C(0x38f4a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38f4b): { /* or byte ptr [ebx + 4], 4 */ tick(s,UINT32_C(0x38f4b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,8); }
case UINT32_C(0x38f4f): { /* mov eax, ebx */ tick(s,UINT32_C(0x38f4f),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x38f51): { /* pop ebx */ tick(s,UINT32_C(0x38f51),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x38f52): { /* ret  */ tick(s,UINT32_C(0x38f52),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38f53): { /* test byte ptr [ebx + 4], 8 */ tick(s,UINT32_C(0x38f53),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x38f57): { /* je 0x38f6a */ tick(s,UINT32_C(0x38f57),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38f6a);return;} }
case UINT32_C(0x38f59): { /* push 0x641f8 */ tick(s,UINT32_C(0x38f59),5); push(s,UINT32_C(0x641f8),32); }
case UINT32_C(0x38f5e): { /* call 0x2fa3c */ tick(s,UINT32_C(0x38f5e),5); uint32_t target=UINT32_C(0x2fa3c);push(s,UINT32_C(0x38f63),32);s->ip=target;return; }
case UINT32_C(0x38f63): { /* add esp, 4 */ tick(s,UINT32_C(0x38f63),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38f66): { /* mov eax, ebx */ tick(s,UINT32_C(0x38f66),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x38f68): { /* pop ebx */ tick(s,UINT32_C(0x38f68),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x38f69): { /* ret  */ tick(s,UINT32_C(0x38f69),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38f6a): { /* or byte ptr [ebx + 4], 8 */ tick(s,UINT32_C(0x38f6a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8),b=UINT32_C(0x8),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,8); }
case UINT32_C(0x38f6e): { /* mov eax, ebx */ tick(s,UINT32_C(0x38f6e),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x38f70): { /* pop ebx */ tick(s,UINT32_C(0x38f70),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x38f71): { /* ret  */ tick(s,UINT32_C(0x38f71),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38f72): { /* test byte ptr [ebx + 4], 0x10 */ tick(s,UINT32_C(0x38f72),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x38f76): { /* je 0x38f89 */ tick(s,UINT32_C(0x38f76),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38f89);return;} }
case UINT32_C(0x38f78): { /* push 0x64204 */ tick(s,UINT32_C(0x38f78),5); push(s,UINT32_C(0x64204),32); }
case UINT32_C(0x38f7d): { /* call 0x2fa3c */ tick(s,UINT32_C(0x38f7d),5); uint32_t target=UINT32_C(0x2fa3c);push(s,UINT32_C(0x38f82),32);s->ip=target;return; }
case UINT32_C(0x38f82): { /* add esp, 4 */ tick(s,UINT32_C(0x38f82),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38f85): { /* mov eax, ebx */ tick(s,UINT32_C(0x38f85),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x38f87): { /* pop ebx */ tick(s,UINT32_C(0x38f87),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x38f88): { /* ret  */ tick(s,UINT32_C(0x38f88),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38f89): { /* test byte ptr [ebx + 4], 0x20 */ tick(s,UINT32_C(0x38f89),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x38f8d): { /* je 0x38f98 */ tick(s,UINT32_C(0x38f8d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38f98);return;} }
case UINT32_C(0x38f8f): { /* call 0x2fac0 */ tick(s,UINT32_C(0x38f8f),5); uint32_t target=UINT32_C(0x2fac0);push(s,UINT32_C(0x38f94),32);s->ip=target;return; }
case UINT32_C(0x38f94): { /* mov eax, ebx */ tick(s,UINT32_C(0x38f94),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x38f96): { /* pop ebx */ tick(s,UINT32_C(0x38f96),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x38f97): { /* ret  */ tick(s,UINT32_C(0x38f97),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38f98): { /* or byte ptr [ebx + 4], 0x10 */ tick(s,UINT32_C(0x38f98),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,8); }
case UINT32_C(0x38f9c): { /* mov eax, ebx */ tick(s,UINT32_C(0x38f9c),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x38f9e): { /* pop ebx */ tick(s,UINT32_C(0x38f9e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x38f9f): { /* ret  */ tick(s,UINT32_C(0x38f9f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38fa0): { /* test byte ptr [ebx + 4], 0x20 */ tick(s,UINT32_C(0x38fa0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x38fa4): { /* je 0x38fb7 */ tick(s,UINT32_C(0x38fa4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38fb7);return;} }
case UINT32_C(0x38fa6): { /* push 0x6420c */ tick(s,UINT32_C(0x38fa6),5); push(s,UINT32_C(0x6420c),32); }
case UINT32_C(0x38fab): { /* call 0x2fa3c */ tick(s,UINT32_C(0x38fab),5); uint32_t target=UINT32_C(0x2fa3c);push(s,UINT32_C(0x38fb0),32);s->ip=target;return; }
case UINT32_C(0x38fb0): { /* add esp, 4 */ tick(s,UINT32_C(0x38fb0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38fb3): { /* mov eax, ebx */ tick(s,UINT32_C(0x38fb3),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x38fb5): { /* pop ebx */ tick(s,UINT32_C(0x38fb5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x38fb6): { /* ret  */ tick(s,UINT32_C(0x38fb6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38fb7): { /* test byte ptr [ebx + 4], 0x10 */ tick(s,UINT32_C(0x38fb7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x38fbb): { /* je 0x38fc6 */ tick(s,UINT32_C(0x38fbb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38fc6);return;} }
case UINT32_C(0x38fbd): { /* call 0x2fac0 */ tick(s,UINT32_C(0x38fbd),5); uint32_t target=UINT32_C(0x2fac0);push(s,UINT32_C(0x38fc2),32);s->ip=target;return; }
case UINT32_C(0x38fc2): { /* mov eax, ebx */ tick(s,UINT32_C(0x38fc2),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x38fc4): { /* pop ebx */ tick(s,UINT32_C(0x38fc4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x38fc5): { /* ret  */ tick(s,UINT32_C(0x38fc5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38fc6): { /* or byte ptr [ebx + 4], 0x20 */ tick(s,UINT32_C(0x38fc6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,8); }
case UINT32_C(0x38fca): { /* mov eax, ebx */ tick(s,UINT32_C(0x38fca),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x38fcc): { /* pop ebx */ tick(s,UINT32_C(0x38fcc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x38fcd): { /* ret  */ tick(s,UINT32_C(0x38fcd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x38fd0): { /* push ebx */ tick(s,UINT32_C(0x38fd0),1); push(s,s->r[3],32); }
case UINT32_C(0x38fd1): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x38fd1),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x38fd5): { /* cmp byte ptr [0x6cc04], 0 */ tick(s,UINT32_C(0x38fd5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x38fdc): { /* je 0x39019 */ tick(s,UINT32_C(0x38fdc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39019);return;} }
case UINT32_C(0x38fde): { /* push ebx */ tick(s,UINT32_C(0x38fde),1); push(s,s->r[3],32); }
case UINT32_C(0x38fdf): { /* call 0x16ba8 */ tick(s,UINT32_C(0x38fdf),5); uint32_t target=UINT32_C(0x16ba8);push(s,UINT32_C(0x38fe4),32);s->ip=target;return; }
case UINT32_C(0x38fe4): { /* add esp, 4 */ tick(s,UINT32_C(0x38fe4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38fe7): { /* test al, 0x10 */ tick(s,UINT32_C(0x38fe7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x38fe9): { /* je 0x39001 */ tick(s,UINT32_C(0x38fe9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39001);return;} }
case UINT32_C(0x38feb): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x38feb),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x38ff0): { /* push eax */ tick(s,UINT32_C(0x38ff0),1); push(s,s->r[0],32); }
case UINT32_C(0x38ff1): { /* push 0x38 */ tick(s,UINT32_C(0x38ff1),2); push(s,UINT32_C(0x38),32); }
case UINT32_C(0x38ff3): { /* call 0x2f6c0 */ tick(s,UINT32_C(0x38ff3),5); uint32_t target=UINT32_C(0x2f6c0);push(s,UINT32_C(0x38ff8),32);s->ip=target;return; }
case UINT32_C(0x38ff8): { /* add esp, 8 */ tick(s,UINT32_C(0x38ff8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x38ffb): { /* and byte ptr [ebx + 4], 0xef */ tick(s,UINT32_C(0x38ffb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8),b=UINT32_C(0xef),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,8); }
case UINT32_C(0x38fff): { /* pop ebx */ tick(s,UINT32_C(0x38fff),1); uint32_t v=pop(s,32);s->r[3]=(v); }
s->ip=UINT32_C(0x39000);return;
default: fail(s,"untranslated instruction address"); }}
