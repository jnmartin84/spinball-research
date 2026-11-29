static void page_39(CPU *s) { switch(s->ip) {
case UINT32_C(0x39005): { /* mov edx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x39005),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x39008): { /* mov eax, ecx */ tick(s,UINT32_C(0x39008),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x3900a): { /* mov ebx, edi */ tick(s,UINT32_C(0x3900a),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x3900c): { /* xor ecx, ecx */ tick(s,UINT32_C(0x3900c),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3900e): { /* call 0x18228 */ tick(s,UINT32_C(0x3900e),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x39013),32);s->ip=target;return; }
case UINT32_C(0x39013): { /* call 0x39574 */ tick(s,UINT32_C(0x39013),5); uint32_t target=UINT32_C(0x39574);push(s,UINT32_C(0x39018),32);s->ip=target;return; }
case UINT32_C(0x39018): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x39018),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3901b): { /* mov eax, esi */ tick(s,UINT32_C(0x3901b),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3901d): { /* mov esp, ebp */ tick(s,UINT32_C(0x3901d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3901f): { /* pop ebp */ tick(s,UINT32_C(0x3901f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x39020): { /* pop edi */ tick(s,UINT32_C(0x39020),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x39021): { /* pop esi */ tick(s,UINT32_C(0x39021),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39022): { /* pop edx */ tick(s,UINT32_C(0x39022),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x39023): { /* pop ecx */ tick(s,UINT32_C(0x39023),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39024): { /* pop ebx */ tick(s,UINT32_C(0x39024),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39025): { /* ret  */ tick(s,UINT32_C(0x39025),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39026): { /* cmp byte ptr [0x699b3], 0 */ tick(s,UINT32_C(0x39026),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x699b3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3902d): { /* je 0x39089 */ tick(s,UINT32_C(0x3902d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39089);return;} }
case UINT32_C(0x3902f): { /* mov ch, byte ptr [esi] */ tick(s,UINT32_C(0x3902f),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x39031): { /* cmp ch, 0x22 */ tick(s,UINT32_C(0x39031),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x39034): { /* je 0x39042 */ tick(s,UINT32_C(0x39034),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39042);return;} }
case UINT32_C(0x39036): { /* cmp ch, 0x23 */ tick(s,UINT32_C(0x39036),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x23),v=alu(s,2,a,b,8); }
case UINT32_C(0x39039): { /* je 0x39042 */ tick(s,UINT32_C(0x39039),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39042);return;} }
case UINT32_C(0x3903b): { /* mov eax, 1 */ tick(s,UINT32_C(0x3903b),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x39040): { /* jmp 0x39044 */ tick(s,UINT32_C(0x39040),2); s->ip=UINT32_C(0x39044);return; }
case UINT32_C(0x39042): { /* xor eax, eax */ tick(s,UINT32_C(0x39042),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x39044): { /* test eax, eax */ tick(s,UINT32_C(0x39044),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x39046): { /* je 0x39089 */ tick(s,UINT32_C(0x39046),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39089);return;} }
case UINT32_C(0x39048): { /* mov eax, esi */ tick(s,UINT32_C(0x39048),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3904a): { /* call 0x3ab20 */ tick(s,UINT32_C(0x3904a),5); uint32_t target=UINT32_C(0x3ab20);push(s,UINT32_C(0x3904f),32);s->ip=target;return; }
case UINT32_C(0x3904f): { /* test eax, eax */ tick(s,UINT32_C(0x3904f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x39051): { /* je 0x39089 */ tick(s,UINT32_C(0x39051),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39089);return;} }
case UINT32_C(0x39053): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x39053),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x39056): { /* test eax, eax */ tick(s,UINT32_C(0x39056),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x39058): { /* je 0x3919a */ tick(s,UINT32_C(0x39058),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3919a);return;} }
case UINT32_C(0x3905e): { /* cmp eax, 1 */ tick(s,UINT32_C(0x3905e),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x39061): { /* je 0x3919a */ tick(s,UINT32_C(0x39061),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3919a);return;} }
case UINT32_C(0x39067): { /* cmp eax, 2 */ tick(s,UINT32_C(0x39067),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x3906a): { /* je 0x3919a */ tick(s,UINT32_C(0x3906a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3919a);return;} }
case UINT32_C(0x39070): { /* cmp eax, 3 */ tick(s,UINT32_C(0x39070),3); uint32_t a=s->r[0],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x39073): { /* je 0x3919a */ tick(s,UINT32_C(0x39073),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3919a);return;} }
case UINT32_C(0x39079): { /* mov eax, esi */ tick(s,UINT32_C(0x39079),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3907b): { /* call 0x37068 */ tick(s,UINT32_C(0x3907b),5); uint32_t target=UINT32_C(0x37068);push(s,UINT32_C(0x39080),32);s->ip=target;return; }
case UINT32_C(0x39080): { /* mov esp, ebp */ tick(s,UINT32_C(0x39080),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x39082): { /* pop ebp */ tick(s,UINT32_C(0x39082),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x39083): { /* pop edi */ tick(s,UINT32_C(0x39083),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x39084): { /* pop esi */ tick(s,UINT32_C(0x39084),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39085): { /* pop edx */ tick(s,UINT32_C(0x39085),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x39086): { /* pop ecx */ tick(s,UINT32_C(0x39086),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39087): { /* pop ebx */ tick(s,UINT32_C(0x39087),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39088): { /* ret  */ tick(s,UINT32_C(0x39088),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39089): { /* cmp byte ptr [0x699b3], 0 */ tick(s,UINT32_C(0x39089),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x699b3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39090): { /* je 0x390f5 */ tick(s,UINT32_C(0x39090),2); if((s->flags&ZF)){s->ip=UINT32_C(0x390f5);return;} }
case UINT32_C(0x39092): { /* mov dl, byte ptr [esi] */ tick(s,UINT32_C(0x39092),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39094): { /* cmp dl, 0x22 */ tick(s,UINT32_C(0x39094),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x39097): { /* je 0x3909e */ tick(s,UINT32_C(0x39097),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3909e);return;} }
case UINT32_C(0x39099): { /* cmp dl, 0x23 */ tick(s,UINT32_C(0x39099),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x23),v=alu(s,2,a,b,8); }
case UINT32_C(0x3909c): { /* jne 0x390f5 */ tick(s,UINT32_C(0x3909c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x390f5);return;} }
case UINT32_C(0x3909e): { /* mov eax, esi */ tick(s,UINT32_C(0x3909e),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x390a0): { /* call 0x3aa10 */ tick(s,UINT32_C(0x390a0),5); uint32_t target=UINT32_C(0x3aa10);push(s,UINT32_C(0x390a5),32);s->ip=target;return; }
case UINT32_C(0x390a5): { /* test al, al */ tick(s,UINT32_C(0x390a5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x390a7): { /* je 0x390f5 */ tick(s,UINT32_C(0x390a7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x390f5);return;} }
case UINT32_C(0x390a9): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x390a9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x390ac): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x390ac),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x390af): { /* call 0x3b0f0 */ tick(s,UINT32_C(0x390af),5); uint32_t target=UINT32_C(0x3b0f0);push(s,UINT32_C(0x390b4),32);s->ip=target;return; }
case UINT32_C(0x390b4): { /* cmp eax, edx */ tick(s,UINT32_C(0x390b4),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x390b6): { /* jne 0x3812e */ tick(s,UINT32_C(0x390b6),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3812e);return;} }
case UINT32_C(0x390bc): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x390bc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x390bf): { /* mov ebx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x390bf),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x390c2): { /* call 0x3b0f0 */ tick(s,UINT32_C(0x390c2),5); uint32_t target=UINT32_C(0x3b0f0);push(s,UINT32_C(0x390c7),32);s->ip=target;return; }
case UINT32_C(0x390c7): { /* cmp eax, ebx */ tick(s,UINT32_C(0x390c7),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x390c9): { /* jne 0x3812e */ tick(s,UINT32_C(0x390c9),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3812e);return;} }
case UINT32_C(0x390cf): { /* cmp edx, ebx */ tick(s,UINT32_C(0x390cf),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x390d1): { /* jne 0x3919a */ tick(s,UINT32_C(0x390d1),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3919a);return;} }
case UINT32_C(0x390d7): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x390d7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x390da): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x390da),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390dc): { /* cmp bl, 0xd */ tick(s,UINT32_C(0x390dc),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x390df): { /* jne 0x3919a */ tick(s,UINT32_C(0x390df),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3919a);return;} }
case UINT32_C(0x390e5): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x390e5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x390e8): { /* cmp bl, byte ptr [eax] */ tick(s,UINT32_C(0x390e8),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x390ea): { /* jne 0x3812e */ tick(s,UINT32_C(0x390ea),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3812e);return;} }
case UINT32_C(0x390f0): { /* jmp 0x3919a */ tick(s,UINT32_C(0x390f0),5); s->ip=UINT32_C(0x3919a);return; }
case UINT32_C(0x390f5): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x390f5),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x390f8): { /* cmp eax, 4 */ tick(s,UINT32_C(0x390f8),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x390fb): { /* je 0x3910b */ tick(s,UINT32_C(0x390fb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3910b);return;} }
case UINT32_C(0x390fd): { /* cmp eax, 5 */ tick(s,UINT32_C(0x390fd),3); uint32_t a=s->r[0],b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x39100): { /* je 0x3910b */ tick(s,UINT32_C(0x39100),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3910b);return;} }
case UINT32_C(0x39102): { /* cmp eax, 0x20 */ tick(s,UINT32_C(0x39102),3); uint32_t a=s->r[0],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x39105): { /* jne 0x3919a */ tick(s,UINT32_C(0x39105),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3919a);return;} }
case UINT32_C(0x3910b): { /* mov cl, byte ptr [esi] */ tick(s,UINT32_C(0x3910b),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3910d): { /* cmp cl, 0x22 */ tick(s,UINT32_C(0x3910d),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x39110): { /* jne 0x39119 */ tick(s,UINT32_C(0x39110),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39119);return;} }
case UINT32_C(0x39112): { /* mov eax, 0x64 */ tick(s,UINT32_C(0x39112),5); s->r[0]=(UINT32_C(0x64)); }
case UINT32_C(0x39117): { /* jmp 0x39159 */ tick(s,UINT32_C(0x39117),2); s->ip=UINT32_C(0x39159);return; }
case UINT32_C(0x39119): { /* cmp cl, 0x23 */ tick(s,UINT32_C(0x39119),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x23),v=alu(s,2,a,b,8); }
case UINT32_C(0x3911c): { /* jne 0x39125 */ tick(s,UINT32_C(0x3911c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39125);return;} }
case UINT32_C(0x3911e): { /* mov eax, 0x65 */ tick(s,UINT32_C(0x3911e),5); s->r[0]=(UINT32_C(0x65)); }
case UINT32_C(0x39123): { /* jmp 0x39159 */ tick(s,UINT32_C(0x39123),2); s->ip=UINT32_C(0x39159);return; }
case UINT32_C(0x39125): { /* cmp cl, 0x24 */ tick(s,UINT32_C(0x39125),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x24),v=alu(s,2,a,b,8); }
case UINT32_C(0x39128): { /* jne 0x39131 */ tick(s,UINT32_C(0x39128),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39131);return;} }
case UINT32_C(0x3912a): { /* mov eax, 0x66 */ tick(s,UINT32_C(0x3912a),5); s->r[0]=(UINT32_C(0x66)); }
case UINT32_C(0x3912f): { /* jmp 0x39159 */ tick(s,UINT32_C(0x3912f),2); s->ip=UINT32_C(0x39159);return; }
case UINT32_C(0x39131): { /* cmp cl, 0x25 */ tick(s,UINT32_C(0x39131),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x25),v=alu(s,2,a,b,8); }
case UINT32_C(0x39134): { /* jne 0x3913d */ tick(s,UINT32_C(0x39134),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3913d);return;} }
case UINT32_C(0x39136): { /* mov eax, 0x67 */ tick(s,UINT32_C(0x39136),5); s->r[0]=(UINT32_C(0x67)); }
case UINT32_C(0x3913b): { /* jmp 0x39159 */ tick(s,UINT32_C(0x3913b),2); s->ip=UINT32_C(0x39159);return; }
case UINT32_C(0x3913d): { /* cmp cl, 0x26 */ tick(s,UINT32_C(0x3913d),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x26),v=alu(s,2,a,b,8); }
case UINT32_C(0x39140): { /* jne 0x39149 */ tick(s,UINT32_C(0x39140),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39149);return;} }
case UINT32_C(0x39142): { /* mov eax, 0x68 */ tick(s,UINT32_C(0x39142),5); s->r[0]=(UINT32_C(0x68)); }
case UINT32_C(0x39147): { /* jmp 0x39159 */ tick(s,UINT32_C(0x39147),2); s->ip=UINT32_C(0x39159);return; }
case UINT32_C(0x39149): { /* cmp cl, 0x27 */ tick(s,UINT32_C(0x39149),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x27),v=alu(s,2,a,b,8); }
case UINT32_C(0x3914c): { /* jne 0x39155 */ tick(s,UINT32_C(0x3914c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39155);return;} }
case UINT32_C(0x3914e): { /* mov eax, 0x69 */ tick(s,UINT32_C(0x3914e),5); s->r[0]=(UINT32_C(0x69)); }
case UINT32_C(0x39153): { /* jmp 0x39159 */ tick(s,UINT32_C(0x39153),2); s->ip=UINT32_C(0x39159);return; }
case UINT32_C(0x39155): { /* xor eax, eax */ tick(s,UINT32_C(0x39155),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x39157): { /* mov al, cl */ tick(s,UINT32_C(0x39157),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39159): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x39159),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x3915c): { /* mov byte ptr [esi], al */ tick(s,UINT32_C(0x3915c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3915e): { /* cmp ecx, 0x24 */ tick(s,UINT32_C(0x3915e),3); uint32_t a=s->r[1],b=UINT32_C(0x24),v=alu(s,2,a,b,32); }
case UINT32_C(0x39161): { /* je 0x39168 */ tick(s,UINT32_C(0x39161),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39168);return;} }
case UINT32_C(0x39163): { /* cmp ecx, 0x25 */ tick(s,UINT32_C(0x39163),3); uint32_t a=s->r[1],b=UINT32_C(0x25),v=alu(s,2,a,b,32); }
case UINT32_C(0x39166): { /* jne 0x39182 */ tick(s,UINT32_C(0x39166),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39182);return;} }
case UINT32_C(0x39168): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x39168),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3916b): { /* cmp byte ptr [eax + 1], 4 */ tick(s,UINT32_C(0x3916b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x3916f): { /* jne 0x39182 */ tick(s,UINT32_C(0x3916f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39182);return;} }
case UINT32_C(0x39171): { /* cmp byte ptr [edi], 3 */ tick(s,UINT32_C(0x39171),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x39174): { /* jne 0x39182 */ tick(s,UINT32_C(0x39174),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39182);return;} }
case UINT32_C(0x39176): { /* mov eax, dword ptr [edi + 4] */ tick(s,UINT32_C(0x39176),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x39179): { /* call 0x3b274 */ tick(s,UINT32_C(0x39179),5); uint32_t target=UINT32_C(0x3b274);push(s,UINT32_C(0x3917e),32);s->ip=target;return; }
case UINT32_C(0x3917e): { /* test eax, eax */ tick(s,UINT32_C(0x3917e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x39180): { /* jne 0x3919a */ tick(s,UINT32_C(0x39180),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3919a);return;} }
case UINT32_C(0x39182): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x39182),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39189): { /* jne 0x3919a */ tick(s,UINT32_C(0x39189),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3919a);return;} }
case UINT32_C(0x3918b): { /* mov eax, esi */ tick(s,UINT32_C(0x3918b),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3918d): { /* mov byte ptr [esi + 3], 0x64 */ tick(s,UINT32_C(0x3918d),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),UINT32_C(0x64),8); }
case UINT32_C(0x39191): { /* mov esp, ebp */ tick(s,UINT32_C(0x39191),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x39193): { /* pop ebp */ tick(s,UINT32_C(0x39193),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x39194): { /* pop edi */ tick(s,UINT32_C(0x39194),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x39195): { /* pop esi */ tick(s,UINT32_C(0x39195),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39196): { /* pop edx */ tick(s,UINT32_C(0x39196),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x39197): { /* pop ecx */ tick(s,UINT32_C(0x39197),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39198): { /* pop ebx */ tick(s,UINT32_C(0x39198),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39199): { /* ret  */ tick(s,UINT32_C(0x39199),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3919a): { /* cmp byte ptr [edi], 3 */ tick(s,UINT32_C(0x3919a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3919d): { /* jne 0x391a6 */ tick(s,UINT32_C(0x3919d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x391a6);return;} }
case UINT32_C(0x3919f): { /* mov dword ptr [ebp - 0x1c], 1 */ tick(s,UINT32_C(0x3919f),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),UINT32_C(0x1),32); }
case UINT32_C(0x391a6): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x391a6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x391a9): { /* mov ebx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x391a9),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x391ac): { /* cmp eax, ebx */ tick(s,UINT32_C(0x391ac),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x391ae): { /* jne 0x391b6 */ tick(s,UINT32_C(0x391ae),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x391b6);return;} }
case UINT32_C(0x391b0): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x391b0),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x391b3): { /* inc eax */ tick(s,UINT32_C(0x391b3),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x391b4): { /* jmp 0x391bd */ tick(s,UINT32_C(0x391b4),2); s->ip=UINT32_C(0x391bd);return; }
case UINT32_C(0x391b6): { /* mov edx, ebx */ tick(s,UINT32_C(0x391b6),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x391b8): { /* call 0x3b030 */ tick(s,UINT32_C(0x391b8),5); uint32_t target=UINT32_C(0x3b030);push(s,UINT32_C(0x391bd),32);s->ip=target;return; }
case UINT32_C(0x391bd): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x391bd),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x391c0): { /* cmp eax, 2 */ tick(s,UINT32_C(0x391c0),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x391c3): { /* jg 0x391de */ tick(s,UINT32_C(0x391c3),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x391de);return;} }
case UINT32_C(0x391c5): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x391c5),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x391c7): { /* cmp al, 0x24 */ tick(s,UINT32_C(0x391c7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x24),v=alu(s,2,a,b,8); }
case UINT32_C(0x391c9): { /* je 0x391cf */ tick(s,UINT32_C(0x391c9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x391cf);return;} }
case UINT32_C(0x391cb): { /* cmp al, 0x25 */ tick(s,UINT32_C(0x391cb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x25),v=alu(s,2,a,b,8); }
case UINT32_C(0x391cd): { /* jne 0x391d6 */ tick(s,UINT32_C(0x391cd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x391d6);return;} }
case UINT32_C(0x391cf): { /* mov eax, 1 */ tick(s,UINT32_C(0x391cf),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x391d4): { /* jmp 0x391db */ tick(s,UINT32_C(0x391d4),2); s->ip=UINT32_C(0x391db);return; }
case UINT32_C(0x391d6): { /* mov eax, 2 */ tick(s,UINT32_C(0x391d6),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x391db): { /* add dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x391db),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),v,32); }
case UINT32_C(0x391de): { /* mov al, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x391de),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x391e1): { /* mov byte ptr [esi + 3], al */ tick(s,UINT32_C(0x391e1),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x391e4): { /* mov eax, esi */ tick(s,UINT32_C(0x391e4),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x391e6): { /* mov esp, ebp */ tick(s,UINT32_C(0x391e6),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x391e8): { /* pop ebp */ tick(s,UINT32_C(0x391e8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x391e9): { /* pop edi */ tick(s,UINT32_C(0x391e9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x391ea): { /* pop esi */ tick(s,UINT32_C(0x391ea),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x391eb): { /* pop edx */ tick(s,UINT32_C(0x391eb),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x391ec): { /* pop ecx */ tick(s,UINT32_C(0x391ec),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x391ed): { /* pop ebx */ tick(s,UINT32_C(0x391ed),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x391ee): { /* ret  */ tick(s,UINT32_C(0x391ee),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x391ef): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x391ef),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x391f2): { /* xor eax, eax */ tick(s,UINT32_C(0x391f2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x391f4): { /* mov al, byte ptr [edx + 1] */ tick(s,UINT32_C(0x391f4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x391f7): { /* call 0x3b1c4 */ tick(s,UINT32_C(0x391f7),5); uint32_t target=UINT32_C(0x3b1c4);push(s,UINT32_C(0x391fc),32);s->ip=target;return; }
case UINT32_C(0x391fc): { /* test eax, eax */ tick(s,UINT32_C(0x391fc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x391fe): { /* je 0x39217 */ tick(s,UINT32_C(0x391fe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39217);return;} }
case UINT32_C(0x39200): { /* add byte ptr [esi], 2 */ tick(s,UINT32_C(0x39200),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,8); }
case UINT32_C(0x39203): { /* cmp byte ptr [edi], 3 */ tick(s,UINT32_C(0x39203),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x39206): { /* jne 0x39217 */ tick(s,UINT32_C(0x39206),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39217);return;} }
case UINT32_C(0x39208): { /* mov eax, esi */ tick(s,UINT32_C(0x39208),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3920a): { /* call 0x3b664 */ tick(s,UINT32_C(0x3920a),5); uint32_t target=UINT32_C(0x3b664);push(s,UINT32_C(0x3920f),32);s->ip=target;return; }
case UINT32_C(0x3920f): { /* test eax, eax */ tick(s,UINT32_C(0x3920f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x39211): { /* jne 0x394c1 */ tick(s,UINT32_C(0x39211),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x394c1);return;} }
case UINT32_C(0x39217): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x39217),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x3921a): { /* test eax, eax */ tick(s,UINT32_C(0x3921a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3921c): { /* jne 0x3922a */ tick(s,UINT32_C(0x3921c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3922a);return;} }
case UINT32_C(0x3921e): { /* test byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x3921e),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x39222): { /* jne 0x3922a */ tick(s,UINT32_C(0x39222),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3922a);return;} }
case UINT32_C(0x39224): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x39224),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x39227): { /* mov dword ptr [ebp - 0x10], edx */ tick(s,UINT32_C(0x39227),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[2],32); }
case UINT32_C(0x3922a): { /* mov eax, edi */ tick(s,UINT32_C(0x3922a),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3922c): { /* call 0x3b0f0 */ tick(s,UINT32_C(0x3922c),5); uint32_t target=UINT32_C(0x3b0f0);push(s,UINT32_C(0x39231),32);s->ip=target;return; }
case UINT32_C(0x39231): { /* mov bh, byte ptr [edi] */ tick(s,UINT32_C(0x39231),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x39233): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x39233),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x39236): { /* cmp bh, 3 */ tick(s,UINT32_C(0x39236),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x39239): { /* jne 0x39258 */ tick(s,UINT32_C(0x39239),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39258);return;} }
case UINT32_C(0x3923b): { /* mov eax, dword ptr [edi + 4] */ tick(s,UINT32_C(0x3923b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x3923e): { /* test eax, eax */ tick(s,UINT32_C(0x3923e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x39240): { /* jle 0x39258 */ tick(s,UINT32_C(0x39240),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x39258);return;} }
case UINT32_C(0x39242): { /* cmp eax, 2 */ tick(s,UINT32_C(0x39242),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x39245): { /* jle 0x3924a */ tick(s,UINT32_C(0x39245),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3924a);return;} }
case UINT32_C(0x39247): { /* inc dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x39247),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),v,32); }
case UINT32_C(0x3924a): { /* cmp eax, 8 */ tick(s,UINT32_C(0x3924a),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x3924d): { /* jle 0x39263 */ tick(s,UINT32_C(0x3924d),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x39263);return;} }
case UINT32_C(0x3924f): { /* mov dword ptr [ebp - 0x1c], 1 */ tick(s,UINT32_C(0x3924f),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),UINT32_C(0x1),32); }
case UINT32_C(0x39256): { /* jmp 0x39263 */ tick(s,UINT32_C(0x39256),2); s->ip=UINT32_C(0x39263);return; }
case UINT32_C(0x39258): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x39258),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x3925b): { /* cmp eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x3925b),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3925e): { /* jg 0x39263 */ tick(s,UINT32_C(0x3925e),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x39263);return;} }
case UINT32_C(0x39260): { /* inc dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x39260),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),v,32); }
case UINT32_C(0x39263): { /* cmp byte ptr [edi], 3 */ tick(s,UINT32_C(0x39263),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x39266): { /* je 0x39441 */ tick(s,UINT32_C(0x39266),6); if((s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x3926c): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x3926c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x3926f): { /* mov edx, 4 */ tick(s,UINT32_C(0x3926f),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x39274): { /* call 0x3b030 */ tick(s,UINT32_C(0x39274),5); uint32_t target=UINT32_C(0x3b030);push(s,UINT32_C(0x39279),32);s->ip=target;return; }
case UINT32_C(0x39279): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x39279),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3927c): { /* jmp 0x39441 */ tick(s,UINT32_C(0x3927c),5); s->ip=UINT32_C(0x39441);return; }
case UINT32_C(0x39281): { /* cmp byte ptr [edi], 6 */ tick(s,UINT32_C(0x39281),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x39284): { /* jne 0x39441 */ tick(s,UINT32_C(0x39284),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x3928a): { /* mov eax, edi */ tick(s,UINT32_C(0x3928a),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3928c): { /* call 0x3b228 */ tick(s,UINT32_C(0x3928c),5); uint32_t target=UINT32_C(0x3b228);push(s,UINT32_C(0x39291),32);s->ip=target;return; }
case UINT32_C(0x39291): { /* test eax, eax */ tick(s,UINT32_C(0x39291),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x39293): { /* je 0x39441 */ tick(s,UINT32_C(0x39293),6); if((s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x39299): { /* cmp dword ptr [ebp - 0xc], 0x81 */ tick(s,UINT32_C(0x39299),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x81),v=alu(s,2,a,b,32); }
case UINT32_C(0x392a0): { /* setne al */ tick(s,UINT32_C(0x392a0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x392a3): { /* and eax, 0xff */ tick(s,UINT32_C(0x392a3),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x392a8): { /* add eax, 0x7a */ tick(s,UINT32_C(0x392a8),3); uint32_t a=s->r[0],b=UINT32_C(0x7a),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x392ab): { /* mov edx, 1 */ tick(s,UINT32_C(0x392ab),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x392b0): { /* mov byte ptr [esi], al */ tick(s,UINT32_C(0x392b0),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x392b2): { /* mov eax, 4 */ tick(s,UINT32_C(0x392b2),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x392b7): { /* call 0x182e0 */ tick(s,UINT32_C(0x392b7),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x392bc),32);s->ip=target;return; }
case UINT32_C(0x392bc): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x392bc),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x392bf): { /* jmp 0x39441 */ tick(s,UINT32_C(0x392bf),5); s->ip=UINT32_C(0x39441);return; }
case UINT32_C(0x392c4): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x392c4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x392cb): { /* je 0x39441 */ tick(s,UINT32_C(0x392cb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x392d1): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x392d1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x392d4): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x392d4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x392d7): { /* ja 0x39441 */ tick(s,UINT32_C(0x392d7),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x392dd): { /* cmp byte ptr [eax + 3], 0xe */ tick(s,UINT32_C(0x392dd),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x392e1): { /* je 0x39441 */ tick(s,UINT32_C(0x392e1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x392e7): { /* mov eax, esi */ tick(s,UINT32_C(0x392e7),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x392e9): { /* mov byte ptr [esi + 3], 2 */ tick(s,UINT32_C(0x392e9),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),UINT32_C(0x2),8); }
case UINT32_C(0x392ed): { /* mov esp, ebp */ tick(s,UINT32_C(0x392ed),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x392ef): { /* pop ebp */ tick(s,UINT32_C(0x392ef),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x392f0): { /* pop edi */ tick(s,UINT32_C(0x392f0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x392f1): { /* pop esi */ tick(s,UINT32_C(0x392f1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x392f2): { /* pop edx */ tick(s,UINT32_C(0x392f2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x392f3): { /* pop ecx */ tick(s,UINT32_C(0x392f3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x392f4): { /* pop ebx */ tick(s,UINT32_C(0x392f4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x392f5): { /* ret  */ tick(s,UINT32_C(0x392f5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x392f6): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x392f6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x392f9): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x392f9),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x392fb): { /* cmp bl, 3 */ tick(s,UINT32_C(0x392fb),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x392fe): { /* jne 0x3931e */ tick(s,UINT32_C(0x392fe),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3931e);return;} }
case UINT32_C(0x39300): { /* cmp dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x39300),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x39304): { /* jne 0x39312 */ tick(s,UINT32_C(0x39304),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39312);return;} }
case UINT32_C(0x39306): { /* mov eax, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x39306),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x39309): { /* mov esp, ebp */ tick(s,UINT32_C(0x39309),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3930b): { /* pop ebp */ tick(s,UINT32_C(0x3930b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3930c): { /* pop edi */ tick(s,UINT32_C(0x3930c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3930d): { /* pop esi */ tick(s,UINT32_C(0x3930d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3930e): { /* pop edx */ tick(s,UINT32_C(0x3930e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3930f): { /* pop ecx */ tick(s,UINT32_C(0x3930f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39310): { /* pop ebx */ tick(s,UINT32_C(0x39310),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39311): { /* ret  */ tick(s,UINT32_C(0x39311),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39312): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x39312),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x39315): { /* mov esp, ebp */ tick(s,UINT32_C(0x39315),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x39317): { /* pop ebp */ tick(s,UINT32_C(0x39317),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x39318): { /* pop edi */ tick(s,UINT32_C(0x39318),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x39319): { /* pop esi */ tick(s,UINT32_C(0x39319),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3931a): { /* pop edx */ tick(s,UINT32_C(0x3931a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3931b): { /* pop ecx */ tick(s,UINT32_C(0x3931b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3931c): { /* pop ebx */ tick(s,UINT32_C(0x3931c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3931d): { /* ret  */ tick(s,UINT32_C(0x3931d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3931e): { /* cmp bl, 4 */ tick(s,UINT32_C(0x3931e),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x39321): { /* jne 0x39335 */ tick(s,UINT32_C(0x39321),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39335);return;} }
case UINT32_C(0x39323): { /* cmp dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x39323),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x39327): { /* jne 0x39312 */ tick(s,UINT32_C(0x39327),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39312);return;} }
case UINT32_C(0x39329): { /* mov eax, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x39329),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x3932c): { /* mov esp, ebp */ tick(s,UINT32_C(0x3932c),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3932e): { /* pop ebp */ tick(s,UINT32_C(0x3932e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3932f): { /* pop edi */ tick(s,UINT32_C(0x3932f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x39330): { /* pop esi */ tick(s,UINT32_C(0x39330),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39331): { /* pop edx */ tick(s,UINT32_C(0x39331),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x39332): { /* pop ecx */ tick(s,UINT32_C(0x39332),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39333): { /* pop ebx */ tick(s,UINT32_C(0x39333),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39334): { /* ret  */ tick(s,UINT32_C(0x39334),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39335): { /* cmp bl, 6 */ tick(s,UINT32_C(0x39335),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x39338): { /* jne 0x3934f */ tick(s,UINT32_C(0x39338),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3934f);return;} }
case UINT32_C(0x3933a): { /* call 0x3b20c */ tick(s,UINT32_C(0x3933a),5); uint32_t target=UINT32_C(0x3b20c);push(s,UINT32_C(0x3933f),32);s->ip=target;return; }
case UINT32_C(0x3933f): { /* test eax, eax */ tick(s,UINT32_C(0x3933f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x39341): { /* je 0x39312 */ tick(s,UINT32_C(0x39341),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39312);return;} }
case UINT32_C(0x39343): { /* mov eax, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x39343),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x39346): { /* mov esp, ebp */ tick(s,UINT32_C(0x39346),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x39348): { /* pop ebp */ tick(s,UINT32_C(0x39348),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x39349): { /* pop edi */ tick(s,UINT32_C(0x39349),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3934a): { /* pop esi */ tick(s,UINT32_C(0x3934a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3934b): { /* pop edx */ tick(s,UINT32_C(0x3934b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3934c): { /* pop ecx */ tick(s,UINT32_C(0x3934c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3934d): { /* pop ebx */ tick(s,UINT32_C(0x3934d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3934e): { /* ret  */ tick(s,UINT32_C(0x3934e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3934f): { /* cmp byte ptr [edi + 1], 0xc */ tick(s,UINT32_C(0x3934f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x39353): { /* jne 0x39441 */ tick(s,UINT32_C(0x39353),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x39359): { /* mov ebx, dword ptr [edi + 0x10] */ tick(s,UINT32_C(0x39359),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),32)); }
case UINT32_C(0x3935c): { /* cmp ebx, 4 */ tick(s,UINT32_C(0x3935c),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x3935f): { /* jg 0x3936a */ tick(s,UINT32_C(0x3935f),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3936a);return;} }
case UINT32_C(0x39361): { /* cmp ebx, 3 */ tick(s,UINT32_C(0x39361),3); uint32_t a=s->r[3],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x39364): { /* jne 0x39441 */ tick(s,UINT32_C(0x39364),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x3936a): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x3936a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x3936d): { /* call 0x3b594 */ tick(s,UINT32_C(0x3936d),5); uint32_t target=UINT32_C(0x3b594);push(s,UINT32_C(0x39372),32);s->ip=target;return; }
case UINT32_C(0x39372): { /* mov eax, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x39372),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x39375): { /* call 0x3b594 */ tick(s,UINT32_C(0x39375),5); uint32_t target=UINT32_C(0x3b594);push(s,UINT32_C(0x3937a),32);s->ip=target;return; }
case UINT32_C(0x3937a): { /* jmp 0x39441 */ tick(s,UINT32_C(0x3937a),5); s->ip=UINT32_C(0x39441);return; }
case UINT32_C(0x3937f): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3937f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x39382): { /* call 0x3b490 */ tick(s,UINT32_C(0x39382),5); uint32_t target=UINT32_C(0x3b490);push(s,UINT32_C(0x39387),32);s->ip=target;return; }
case UINT32_C(0x39387): { /* test eax, eax */ tick(s,UINT32_C(0x39387),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x39389): { /* jne 0x39396 */ tick(s,UINT32_C(0x39389),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39396);return;} }
case UINT32_C(0x3938b): { /* mov eax, edi */ tick(s,UINT32_C(0x3938b),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3938d): { /* mov esp, ebp */ tick(s,UINT32_C(0x3938d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3938f): { /* pop ebp */ tick(s,UINT32_C(0x3938f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x39390): { /* pop edi */ tick(s,UINT32_C(0x39390),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x39391): { /* pop esi */ tick(s,UINT32_C(0x39391),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39392): { /* pop edx */ tick(s,UINT32_C(0x39392),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x39393): { /* pop ecx */ tick(s,UINT32_C(0x39393),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39394): { /* pop ebx */ tick(s,UINT32_C(0x39394),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39395): { /* ret  */ tick(s,UINT32_C(0x39395),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39396): { /* mov al, byte ptr [edi + 1] */ tick(s,UINT32_C(0x39396),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39399): { /* mov byte ptr [esi + 1], al */ tick(s,UINT32_C(0x39399),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3939c): { /* jmp 0x39441 */ tick(s,UINT32_C(0x3939c),5); s->ip=UINT32_C(0x39441);return; }
case UINT32_C(0x393a1): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x393a1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x393a8): { /* je 0x39441 */ tick(s,UINT32_C(0x393a8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x393ae): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x393ae),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x393b1): { /* cmp byte ptr [eax], 0x1e */ tick(s,UINT32_C(0x393b1),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x393b4): { /* jne 0x393bb */ tick(s,UINT32_C(0x393b4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x393bb);return;} }
case UINT32_C(0x393b6): { /* call 0x3aee0 */ tick(s,UINT32_C(0x393b6),5); uint32_t target=UINT32_C(0x3aee0);push(s,UINT32_C(0x393bb),32);s->ip=target;return; }
case UINT32_C(0x393bb): { /* cmp byte ptr [edi], 0x1e */ tick(s,UINT32_C(0x393bb),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x393be): { /* jne 0x39441 */ tick(s,UINT32_C(0x393be),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x393c4): { /* mov eax, edi */ tick(s,UINT32_C(0x393c4),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x393c6): { /* call 0x3aee0 */ tick(s,UINT32_C(0x393c6),5); uint32_t target=UINT32_C(0x3aee0);push(s,UINT32_C(0x393cb),32);s->ip=target;return; }
case UINT32_C(0x393cb): { /* jmp 0x39441 */ tick(s,UINT32_C(0x393cb),5); s->ip=UINT32_C(0x39441);return; }
case UINT32_C(0x393d0): { /* test dl, dl */ tick(s,UINT32_C(0x393d0),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x393d2): { /* jne 0x3812e */ tick(s,UINT32_C(0x393d2),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3812e);return;} }
case UINT32_C(0x393d8): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x393d8),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x393db): { /* cmp eax, 0x3e */ tick(s,UINT32_C(0x393db),3); uint32_t a=s->r[0],b=UINT32_C(0x3e),v=alu(s,2,a,b,32); }
case UINT32_C(0x393de): { /* jl 0x39405 */ tick(s,UINT32_C(0x393de),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x39405);return;} }
case UINT32_C(0x393e0): { /* cmp eax, 0x41 */ tick(s,UINT32_C(0x393e0),3); uint32_t a=s->r[0],b=UINT32_C(0x41),v=alu(s,2,a,b,32); }
case UINT32_C(0x393e3): { /* jg 0x39405 */ tick(s,UINT32_C(0x393e3),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x39405);return;} }
case UINT32_C(0x393e5): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x393e5),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x393e8): { /* xor eax, eax */ tick(s,UINT32_C(0x393e8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x393ea): { /* mov al, byte ptr [edx + 1] */ tick(s,UINT32_C(0x393ea),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x393ed): { /* call 0x3b1c4 */ tick(s,UINT32_C(0x393ed),5); uint32_t target=UINT32_C(0x3b1c4);push(s,UINT32_C(0x393f2),32);s->ip=target;return; }
case UINT32_C(0x393f2): { /* test eax, eax */ tick(s,UINT32_C(0x393f2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x393f4): { /* jne 0x39402 */ tick(s,UINT32_C(0x393f4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39402);return;} }
case UINT32_C(0x393f6): { /* mov al, byte ptr [edi + 1] */ tick(s,UINT32_C(0x393f6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x393f9): { /* call 0x3b1c4 */ tick(s,UINT32_C(0x393f9),5); uint32_t target=UINT32_C(0x3b1c4);push(s,UINT32_C(0x393fe),32);s->ip=target;return; }
case UINT32_C(0x393fe): { /* test eax, eax */ tick(s,UINT32_C(0x393fe),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x39400): { /* je 0x39405 */ tick(s,UINT32_C(0x39400),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39405);return;} }
case UINT32_C(0x39402): { /* add byte ptr [esi], 4 */ tick(s,UINT32_C(0x39402),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,8); }
case UINT32_C(0x39405): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x39405),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x39408): { /* mov cl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x39408),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3940b): { /* cmp cl, 8 */ tick(s,UINT32_C(0x3940b),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3940e): { /* je 0x39415 */ tick(s,UINT32_C(0x3940e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39415);return;} }
case UINT32_C(0x39410): { /* cmp cl, 9 */ tick(s,UINT32_C(0x39410),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x39413): { /* jne 0x39441 */ tick(s,UINT32_C(0x39413),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x39415): { /* cmp dword ptr [ebp - 0xc], 0x88 */ tick(s,UINT32_C(0x39415),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x88),v=alu(s,2,a,b,32); }
case UINT32_C(0x3941c): { /* jge 0x39421 */ tick(s,UINT32_C(0x3941c),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x39421);return;} }
case UINT32_C(0x3941e): { /* add byte ptr [esi], 0x4c */ tick(s,UINT32_C(0x3941e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x4c),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,8); }
case UINT32_C(0x39421): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x39421),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39428): { /* jne 0x39431 */ tick(s,UINT32_C(0x39428),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39431);return;} }
case UINT32_C(0x3942a): { /* mov dword ptr [ebp - 0x10], 0x64 */ tick(s,UINT32_C(0x3942a),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),UINT32_C(0x64),32); }
case UINT32_C(0x39431): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x39431),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39438): { /* jne 0x39441 */ tick(s,UINT32_C(0x39438),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39441);return;} }
case UINT32_C(0x3943a): { /* mov byte ptr [0x6985d], 1 */ tick(s,UINT32_C(0x3943a),7); wr(s,(sb(s,3)+(UINT32_C(0x6985d))),UINT32_C(0x1),8); }
case UINT32_C(0x39441): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x39441),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x39444): { /* mov edi, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x39444),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x39447): { /* cmp eax, edi */ tick(s,UINT32_C(0x39447),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x39449): { /* jne 0x39483 */ tick(s,UINT32_C(0x39449),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39483);return;} }
case UINT32_C(0x3944b): { /* cmp dword ptr [ebp - 0x10], 0x64 */ tick(s,UINT32_C(0x3944b),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),b=UINT32_C(0x64),v=alu(s,2,a,b,32); }
case UINT32_C(0x3944f): { /* jge 0x39472 */ tick(s,UINT32_C(0x3944f),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x39472);return;} }
case UINT32_C(0x39451): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x39451),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x39454): { /* cmp edx, 0x35 */ tick(s,UINT32_C(0x39454),3); uint32_t a=s->r[2],b=UINT32_C(0x35),v=alu(s,2,a,b,32); }
case UINT32_C(0x39457): { /* je 0x39472 */ tick(s,UINT32_C(0x39457),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39472);return;} }
case UINT32_C(0x39459): { /* cmp edx, 0x34 */ tick(s,UINT32_C(0x39459),3); uint32_t a=s->r[2],b=UINT32_C(0x34),v=alu(s,2,a,b,32); }
case UINT32_C(0x3945c): { /* je 0x39472 */ tick(s,UINT32_C(0x3945c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39472);return;} }
case UINT32_C(0x3945e): { /* cmp edx, 0x9d */ tick(s,UINT32_C(0x3945e),6); uint32_t a=s->r[2],b=UINT32_C(0x9d),v=alu(s,2,a,b,32); }
case UINT32_C(0x39464): { /* je 0x39472 */ tick(s,UINT32_C(0x39464),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39472);return;} }
case UINT32_C(0x39466): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x39466),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x39469): { /* mov edi, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x39469),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x3946c): { /* inc eax */ tick(s,UINT32_C(0x3946c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3946d): { /* add edi, eax */ tick(s,UINT32_C(0x3946d),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3946f): { /* mov dword ptr [ebp - 0x10], edi */ tick(s,UINT32_C(0x3946f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[7],32); }
case UINT32_C(0x39472): { /* mov al, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x39472),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39475): { /* mov byte ptr [esi + 3], al */ tick(s,UINT32_C(0x39475),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39478): { /* mov eax, esi */ tick(s,UINT32_C(0x39478),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3947a): { /* mov esp, ebp */ tick(s,UINT32_C(0x3947a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3947c): { /* pop ebp */ tick(s,UINT32_C(0x3947c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3947d): { /* pop edi */ tick(s,UINT32_C(0x3947d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3947e): { /* pop esi */ tick(s,UINT32_C(0x3947e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3947f): { /* pop edx */ tick(s,UINT32_C(0x3947f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x39480): { /* pop ecx */ tick(s,UINT32_C(0x39480),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39481): { /* pop ebx */ tick(s,UINT32_C(0x39481),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39482): { /* ret  */ tick(s,UINT32_C(0x39482),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39483): { /* test eax, eax */ tick(s,UINT32_C(0x39483),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x39485): { /* jne 0x394b1 */ tick(s,UINT32_C(0x39485),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x394b1);return;} }
case UINT32_C(0x39487): { /* cmp edi, 1 */ tick(s,UINT32_C(0x39487),3); uint32_t a=s->r[7],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3948a): { /* jne 0x394b1 */ tick(s,UINT32_C(0x3948a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x394b1);return;} }
case UINT32_C(0x3948c): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x3948c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x3948f): { /* test byte ptr [eax + 0x6a3b8], 0x20 */ tick(s,UINT32_C(0x3948f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x39496): { /* jne 0x394b1 */ tick(s,UINT32_C(0x39496),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x394b1);return;} }
case UINT32_C(0x39498): { /* cmp eax, 0x1d */ tick(s,UINT32_C(0x39498),3); uint32_t a=s->r[0],b=UINT32_C(0x1d),v=alu(s,2,a,b,32); }
case UINT32_C(0x3949b): { /* je 0x394b1 */ tick(s,UINT32_C(0x3949b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x394b1);return;} }
case UINT32_C(0x3949d): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x3949d),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x394a0): { /* je 0x394b1 */ tick(s,UINT32_C(0x394a0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x394b1);return;} }
case UINT32_C(0x394a2): { /* mov byte ptr [esi + 3], 2 */ tick(s,UINT32_C(0x394a2),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),UINT32_C(0x2),8); }
case UINT32_C(0x394a6): { /* mov eax, esi */ tick(s,UINT32_C(0x394a6),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x394a8): { /* mov esp, ebp */ tick(s,UINT32_C(0x394a8),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x394aa): { /* pop ebp */ tick(s,UINT32_C(0x394aa),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x394ab): { /* pop edi */ tick(s,UINT32_C(0x394ab),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x394ac): { /* pop esi */ tick(s,UINT32_C(0x394ac),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x394ad): { /* pop edx */ tick(s,UINT32_C(0x394ad),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x394ae): { /* pop ecx */ tick(s,UINT32_C(0x394ae),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x394af): { /* pop ebx */ tick(s,UINT32_C(0x394af),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x394b0): { /* ret  */ tick(s,UINT32_C(0x394b0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x394b1): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x394b1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x394b4): { /* mov edx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x394b4),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x394b7): { /* call 0x3b030 */ tick(s,UINT32_C(0x394b7),5); uint32_t target=UINT32_C(0x3b030);push(s,UINT32_C(0x394bc),32);s->ip=target;return; }
case UINT32_C(0x394bc): { /* mov byte ptr [esi + 3], al */ tick(s,UINT32_C(0x394bc),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x394bf): { /* mov eax, esi */ tick(s,UINT32_C(0x394bf),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x394c1): { /* mov esp, ebp */ tick(s,UINT32_C(0x394c1),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x394c3): { /* pop ebp */ tick(s,UINT32_C(0x394c3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x394c4): { /* pop edi */ tick(s,UINT32_C(0x394c4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x394c5): { /* pop esi */ tick(s,UINT32_C(0x394c5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x394c6): { /* pop edx */ tick(s,UINT32_C(0x394c6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x394c7): { /* pop ecx */ tick(s,UINT32_C(0x394c7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x394c8): { /* pop ebx */ tick(s,UINT32_C(0x394c8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x394c9): { /* ret  */ tick(s,UINT32_C(0x394c9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x394cc): { /* push ebx */ tick(s,UINT32_C(0x394cc),1); push(s,s->r[3],32); }
case UINT32_C(0x394cd): { /* push ecx */ tick(s,UINT32_C(0x394cd),1); push(s,s->r[1],32); }
case UINT32_C(0x394ce): { /* push ebp */ tick(s,UINT32_C(0x394ce),1); push(s,s->r[5],32); }
case UINT32_C(0x394cf): { /* mov ebp, esp */ tick(s,UINT32_C(0x394cf),2); s->r[5]=(s->r[4]); }
s->ip=UINT32_C(0x394d1);return;
case UINT32_C(0x394d0): { /* in eax, 0x89 */ tick(s,UINT32_C(0x394d0),2); fail(s,"unsupported in"); }
case UINT32_C(0x394d1): { /* mov ebx, eax */ tick(s,UINT32_C(0x394d1),2); s->r[3]=(s->r[0]); }
s->ip=UINT32_C(0x394d3);return;
case UINT32_C(0x394d2): { /* ret  */ tick(s,UINT32_C(0x394d2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x394d3): { /* cmp edx, 8 */ tick(s,UINT32_C(0x394d3),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x394d6): { /* jg 0x394df */ tick(s,UINT32_C(0x394d6),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x394df);return;} }
case UINT32_C(0x394d8): { /* mov edx, 8 */ tick(s,UINT32_C(0x394d8),5); s->r[2]=(UINT32_C(0x8)); }
case UINT32_C(0x394dd): { /* jmp 0x394f0 */ tick(s,UINT32_C(0x394dd),2); s->ip=UINT32_C(0x394f0);return; }
case UINT32_C(0x394df): { /* cmp edx, 0x10 */ tick(s,UINT32_C(0x394df),3); uint32_t a=s->r[2],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x394e2): { /* jg 0x394eb */ tick(s,UINT32_C(0x394e2),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x394eb);return;} }
case UINT32_C(0x394e4): { /* mov edx, 0x10 */ tick(s,UINT32_C(0x394e4),5); s->r[2]=(UINT32_C(0x10)); }
s->ip=UINT32_C(0x394e9);return;
case UINT32_C(0x394e8): { /* add bl, ch */ tick(s,UINT32_C(0x394e8),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x394ea);return;
case UINT32_C(0x394e9): { /* jmp 0x394f0 */ tick(s,UINT32_C(0x394e9),2); s->ip=UINT32_C(0x394f0);return; }
case UINT32_C(0x394ea): { /* add eax, 0x20ba */ tick(s,UINT32_C(0x394ea),5); uint32_t a=s->r[0],b=UINT32_C(0x20ba),v=alu(s,0,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x394ef);return;
case UINT32_C(0x394eb): { /* mov edx, 0x20 */ tick(s,UINT32_C(0x394eb),5); s->r[2]=(UINT32_C(0x20)); }
s->ip=UINT32_C(0x394f0);return;
case UINT32_C(0x394ef): { /* add byte ptr [edx - 0x78], cl */ tick(s,UINT32_C(0x394ef),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xffffff88) + s->r[2])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xffffff88) + s->r[2])),v,8); }
s->ip=UINT32_C(0x394f2);return;
case UINT32_C(0x394f0): { /* dec edx */ tick(s,UINT32_C(0x394f0),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x394f1): { /* mov cl, dl */ tick(s,UINT32_C(0x394f1),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x394f3);return;
case UINT32_C(0x394f2): { /* sar dword ptr [edx + 1], 1 */ tick(s,UINT32_C(0x394f2),6); uint32_t v=shift(s,2,rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),32),UINT32_C(0x1),32);wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),v,32); }
s->ip=UINT32_C(0x394f8);return;
case UINT32_C(0x394f3): { /* mov edx, 1 */ tick(s,UINT32_C(0x394f3),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x394f8): { /* xor eax, eax */ tick(s,UINT32_C(0x394f8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x394fa): { /* shl edx, cl */ tick(s,UINT32_C(0x394fa),2); uint32_t v=shift(s,0,s->r[2],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[2]=(v); }
case UINT32_C(0x394fc): { /* test ebx, edx */ tick(s,UINT32_C(0x394fc),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x394fe): { /* je 0x39505 */ tick(s,UINT32_C(0x394fe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39505);return;} }
case UINT32_C(0x39500): { /* sar edx, 1 */ tick(s,UINT32_C(0x39500),2); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1),32);s->r[2]=(v); }
case UINT32_C(0x39502): { /* inc eax */ tick(s,UINT32_C(0x39502),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x39503): { /* jmp 0x394fc */ tick(s,UINT32_C(0x39503),2); s->ip=UINT32_C(0x394fc);return; }
case UINT32_C(0x39505): { /* pop ebp */ tick(s,UINT32_C(0x39505),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x39506): { /* pop ecx */ tick(s,UINT32_C(0x39506),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39507): { /* pop ebx */ tick(s,UINT32_C(0x39507),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39508): { /* ret  */ tick(s,UINT32_C(0x39508),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3950c): { /* push ebp */ tick(s,UINT32_C(0x3950c),1); push(s,s->r[5],32); }
case UINT32_C(0x3950d): { /* cdq  */ tick(s,UINT32_C(0x3950d),1); s->r[EDX]=(s->r[EAX]&0x80000000u)?UINT32_MAX:0; }
case UINT32_C(0x3950e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3950e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x39510): { /* xor dword ptr [ecx - 0x67cafffd], ebx */ tick(s,UINT32_C(0x39510),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x98350003) + s->r[1])),32),b=s->r[3],v=alu(s,6,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x98350003) + s->r[1])),v,32); }
case UINT32_C(0x39516): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x39516),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x39518): { /* xor eax, 0xaf000398 */ tick(s,UINT32_C(0x39518),5); uint32_t a=s->r[0],b=UINT32_C(0xaf000398),v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3951d): { /* cdq  */ tick(s,UINT32_C(0x3951d),1); s->r[EDX]=(s->r[EAX]&0x80000000u)?UINT32_MAX:0; }
case UINT32_C(0x3951e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3951e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x39520): { /* xchg edi, eax */ tick(s,UINT32_C(0x39520),2); uint32_t a=s->r[7],b=s->r[0];s->r[7]=(b);s->r[0]=(a); }
case UINT32_C(0x39522): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x39522),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x39524): { /* leave  */ tick(s,UINT32_C(0x39524),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x39525): { /* cwde  */ tick(s,UINT32_C(0x39525),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x39526): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x39526),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x39528): { /* jb 0x394c4 */ tick(s,UINT32_C(0x39528),2); if((s->flags&CF)){s->ip=UINT32_C(0x394c4);return;} }
case UINT32_C(0x3952a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3952a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3952c): { /* jg 0x394cc */ tick(s,UINT32_C(0x3952c),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x394cc);return;} }
case UINT32_C(0x3952e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3952e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x39530): { /* jg 0x394d0 */ tick(s,UINT32_C(0x39530),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x394d0);return;} }
case UINT32_C(0x39532): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x39532),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x39534): { /* xor eax, 0xc9000398 */ tick(s,UINT32_C(0x39534),5); uint32_t a=s->r[0],b=UINT32_C(0xc9000398),v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x39539): { /* cwde  */ tick(s,UINT32_C(0x39539),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x3953a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3953a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3953c): { /* leave  */ tick(s,UINT32_C(0x3953c),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x3953d): { /* cwde  */ tick(s,UINT32_C(0x3953d),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x3953e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3953e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x39540): { /* leave  */ tick(s,UINT32_C(0x39540),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x39541): { /* cwde  */ tick(s,UINT32_C(0x39541),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x39542): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x39542),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x39544): { /* jg 0x394e4 */ tick(s,UINT32_C(0x39544),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x394e4);return;} }
case UINT32_C(0x39546): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x39546),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x39548): { /* jg 0x394e8 */ tick(s,UINT32_C(0x39548),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x394e8);return;} }
case UINT32_C(0x3954a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3954a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3954c): { /* xor dword ptr [ebp - 0x628cfffd], ebx */ tick(s,UINT32_C(0x3954c),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x9d730003) + s->r[5])),32),b=s->r[3],v=alu(s,6,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0x9d730003) + s->r[5])),v,32); }
case UINT32_C(0x39552): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x39552),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x39554);return;
case UINT32_C(0x39574): { /* push ebx */ tick(s,UINT32_C(0x39574),1); push(s,s->r[3],32); }
case UINT32_C(0x39575): { /* push ecx */ tick(s,UINT32_C(0x39575),1); push(s,s->r[1],32); }
case UINT32_C(0x39576): { /* push edx */ tick(s,UINT32_C(0x39576),1); push(s,s->r[2],32); }
case UINT32_C(0x39577): { /* push esi */ tick(s,UINT32_C(0x39577),1); push(s,s->r[6],32); }
case UINT32_C(0x39578): { /* push edi */ tick(s,UINT32_C(0x39578),1); push(s,s->r[7],32); }
case UINT32_C(0x39579): { /* push ebp */ tick(s,UINT32_C(0x39579),1); push(s,s->r[5],32); }
case UINT32_C(0x3957a): { /* mov ebp, esp */ tick(s,UINT32_C(0x3957a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3957c): { /* sub esp, 0x14 */ tick(s,UINT32_C(0x3957c),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3957f): { /* mov edi, eax */ tick(s,UINT32_C(0x3957f),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x39581): { /* test edi, edi */ tick(s,UINT32_C(0x39581),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x39583): { /* jne 0x3958c */ tick(s,UINT32_C(0x39583),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3958c);return;} }
case UINT32_C(0x39585): { /* xor eax, eax */ tick(s,UINT32_C(0x39585),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x39587): { /* jmp 0x3a1df */ tick(s,UINT32_C(0x39587),5); s->ip=UINT32_C(0x3a1df);return; }
case UINT32_C(0x3958c): { /* xor eax, eax */ tick(s,UINT32_C(0x3958c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3958e): { /* mov al, byte ptr [edi] */ tick(s,UINT32_C(0x3958e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39590): { /* mov esi, dword ptr [edi + 8] */ tick(s,UINT32_C(0x39590),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x39593): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x39593),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x39596): { /* cmp eax, 0xc */ tick(s,UINT32_C(0x39596),3); uint32_t a=s->r[0],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x39599): { /* jne 0x395a4 */ tick(s,UINT32_C(0x39599),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x395a4);return;} }
case UINT32_C(0x3959b): { /* cmp byte ptr [esi], 0xd */ tick(s,UINT32_C(0x3959b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x3959e): { /* je 0x39604 */ tick(s,UINT32_C(0x3959e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x39604);return;} }
case UINT32_C(0x395a4): { /* cmp dword ptr [ebp - 0xc], 0x46 */ tick(s,UINT32_C(0x395a4),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x46),v=alu(s,2,a,b,32); }
case UINT32_C(0x395a8): { /* jne 0x395d0 */ tick(s,UINT32_C(0x395a8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x395d0);return;} }
case UINT32_C(0x395aa): { /* cmp byte ptr [esi], 0x4c */ tick(s,UINT32_C(0x395aa),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x395ad): { /* jne 0x395d0 */ tick(s,UINT32_C(0x395ad),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x395d0);return;} }
case UINT32_C(0x395af): { /* mov ecx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x395af),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x395b2): { /* test ecx, ecx */ tick(s,UINT32_C(0x395b2),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x395b4): { /* je 0x395c3 */ tick(s,UINT32_C(0x395b4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x395c3);return;} }
case UINT32_C(0x395b6): { /* cmp byte ptr [ecx], 0x48 */ tick(s,UINT32_C(0x395b6),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x48),v=alu(s,2,a,b,8); }
case UINT32_C(0x395b9): { /* sete al */ tick(s,UINT32_C(0x395b9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x395bc): { /* and eax, 0xff */ tick(s,UINT32_C(0x395bc),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x395c1): { /* jmp 0x395c5 */ tick(s,UINT32_C(0x395c1),2); s->ip=UINT32_C(0x395c5);return; }
case UINT32_C(0x395c3): { /* xor eax, eax */ tick(s,UINT32_C(0x395c3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x395c5): { /* je 0x395cc */ tick(s,UINT32_C(0x395c5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x395cc);return;} }
case UINT32_C(0x395c7): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x395c7),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x395ca): { /* mov eax, esi */ tick(s,UINT32_C(0x395ca),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x395cc): { /* test eax, eax */ tick(s,UINT32_C(0x395cc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x395ce): { /* jne 0x39604 */ tick(s,UINT32_C(0x395ce),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39604);return;} }
case UINT32_C(0x395d0): { /* cmp dword ptr [ebp - 0xc], 0x46 */ tick(s,UINT32_C(0x395d0),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x46),v=alu(s,2,a,b,32); }
case UINT32_C(0x395d4): { /* jne 0x395e2 */ tick(s,UINT32_C(0x395d4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x395e2);return;} }
case UINT32_C(0x395d6): { /* mov bl, byte ptr [esi] */ tick(s,UINT32_C(0x395d6),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x395d8): { /* cmp bl, 0x4b */ tick(s,UINT32_C(0x395d8),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4b),v=alu(s,2,a,b,8); }
case UINT32_C(0x395db): { /* je 0x39604 */ tick(s,UINT32_C(0x395db),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39604);return;} }
case UINT32_C(0x395dd): { /* cmp bl, 0x50 */ tick(s,UINT32_C(0x395dd),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x395e0): { /* je 0x39604 */ tick(s,UINT32_C(0x395e0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39604);return;} }
case UINT32_C(0x395e2): { /* cmp dword ptr [ebp - 0xc], 0x4a */ tick(s,UINT32_C(0x395e2),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x4a),v=alu(s,2,a,b,32); }
case UINT32_C(0x395e6): { /* jne 0x395f4 */ tick(s,UINT32_C(0x395e6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x395f4);return;} }
case UINT32_C(0x395e8): { /* mov cl, byte ptr [esi] */ tick(s,UINT32_C(0x395e8),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x395ea): { /* cmp cl, 0x4c */ tick(s,UINT32_C(0x395ea),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x395ed): { /* je 0x39604 */ tick(s,UINT32_C(0x395ed),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39604);return;} }
case UINT32_C(0x395ef): { /* cmp cl, 0x51 */ tick(s,UINT32_C(0x395ef),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x51),v=alu(s,2,a,b,8); }
case UINT32_C(0x395f2): { /* je 0x39604 */ tick(s,UINT32_C(0x395f2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39604);return;} }
case UINT32_C(0x395f4): { /* cmp dword ptr [ebp - 0xc], 0x47 */ tick(s,UINT32_C(0x395f4),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x47),v=alu(s,2,a,b,32); }
case UINT32_C(0x395f8): { /* jne 0x39633 */ tick(s,UINT32_C(0x395f8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39633);return;} }
case UINT32_C(0x395fa): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x395fa),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x395fc): { /* cmp al, 0x48 */ tick(s,UINT32_C(0x395fc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x48),v=alu(s,2,a,b,8); }
case UINT32_C(0x395fe): { /* je 0x39604 */ tick(s,UINT32_C(0x395fe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39604);return;} }
case UINT32_C(0x39600): { /* cmp al, 0x49 */ tick(s,UINT32_C(0x39600),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x49),v=alu(s,2,a,b,8); }
case UINT32_C(0x39602): { /* jne 0x39633 */ tick(s,UINT32_C(0x39602),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39633);return;} }
case UINT32_C(0x39604): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x39604),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x39607): { /* mov eax, esi */ tick(s,UINT32_C(0x39607),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x39609): { /* call 0x18314 */ tick(s,UINT32_C(0x39609),5); uint32_t target=UINT32_C(0x18314);push(s,UINT32_C(0x3960e),32);s->ip=target;return; }
case UINT32_C(0x3960e): { /* test al, al */ tick(s,UINT32_C(0x3960e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x39610): { /* jne 0x39623 */ tick(s,UINT32_C(0x39610),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39623);return;} }
case UINT32_C(0x39612): { /* mov eax, esi */ tick(s,UINT32_C(0x39612),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x39614): { /* call 0x1833c */ tick(s,UINT32_C(0x39614),5); uint32_t target=UINT32_C(0x1833c);push(s,UINT32_C(0x39619),32);s->ip=target;return; }
case UINT32_C(0x39619): { /* test al, al */ tick(s,UINT32_C(0x39619),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3961b): { /* jne 0x39623 */ tick(s,UINT32_C(0x3961b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39623);return;} }
case UINT32_C(0x3961d): { /* mov al, byte ptr [edi + 1] */ tick(s,UINT32_C(0x3961d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39620): { /* mov byte ptr [esi + 1], al */ tick(s,UINT32_C(0x39620),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39623): { /* mov eax, esi */ tick(s,UINT32_C(0x39623),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x39625): { /* call 0x37ccc */ tick(s,UINT32_C(0x39625),5); uint32_t target=UINT32_C(0x37ccc);push(s,UINT32_C(0x3962a),32);s->ip=target;return; }
case UINT32_C(0x3962a): { /* mov esp, ebp */ tick(s,UINT32_C(0x3962a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3962c): { /* pop ebp */ tick(s,UINT32_C(0x3962c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3962d): { /* pop edi */ tick(s,UINT32_C(0x3962d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3962e): { /* pop esi */ tick(s,UINT32_C(0x3962e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3962f): { /* pop edx */ tick(s,UINT32_C(0x3962f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x39630): { /* pop ecx */ tick(s,UINT32_C(0x39630),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39631): { /* pop ebx */ tick(s,UINT32_C(0x39631),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39632): { /* ret  */ tick(s,UINT32_C(0x39632),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39633): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x39633),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x39636): { /* cmp ecx, 0x62 */ tick(s,UINT32_C(0x39636),3); uint32_t a=s->r[1],b=UINT32_C(0x62),v=alu(s,2,a,b,32); }
case UINT32_C(0x39639): { /* jne 0x396fb */ tick(s,UINT32_C(0x39639),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x396fb);return;} }
case UINT32_C(0x3963f): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x3963f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39642): { /* xor ebx, ebx */ tick(s,UINT32_C(0x39642),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x39644): { /* and al, 0x1f */ tick(s,UINT32_C(0x39644),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39646): { /* mov bl, al */ tick(s,UINT32_C(0x39646),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39648): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x39648),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3964b): { /* xor ecx, ecx */ tick(s,UINT32_C(0x3964b),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3964d): { /* and al, 0x40 */ tick(s,UINT32_C(0x3964d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3964f): { /* mov dl, byte ptr [esi] */ tick(s,UINT32_C(0x3964f),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39651): { /* mov cl, al */ tick(s,UINT32_C(0x39651),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39653): { /* cmp dl, 0x8e */ tick(s,UINT32_C(0x39653),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8e),v=alu(s,2,a,b,8); }
case UINT32_C(0x39656): { /* jb 0x39669 */ tick(s,UINT32_C(0x39656),2); if((s->flags&CF)){s->ip=UINT32_C(0x39669);return;} }
case UINT32_C(0x39658): { /* cmp dl, 0x97 */ tick(s,UINT32_C(0x39658),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x97),v=alu(s,2,a,b,8); }
case UINT32_C(0x3965b): { /* ja 0x39669 */ tick(s,UINT32_C(0x3965b),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x39669);return;} }
case UINT32_C(0x3965d): { /* mov edx, ebx */ tick(s,UINT32_C(0x3965d),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x3965f): { /* mov eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x3965f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x39662): { /* call 0x394cc */ tick(s,UINT32_C(0x39662),5); uint32_t target=UINT32_C(0x394cc);push(s,UINT32_C(0x39667),32);s->ip=target;return; }
case UINT32_C(0x39667): { /* jmp 0x39672 */ tick(s,UINT32_C(0x39667),2); s->ip=UINT32_C(0x39672);return; }
case UINT32_C(0x39669): { /* mov eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x39669),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x3966c): { /* sar eax, 6 */ tick(s,UINT32_C(0x3966c),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x6),32);s->r[0]=(v); }
case UINT32_C(0x3966f): { /* and eax, 0x3f */ tick(s,UINT32_C(0x3966f),3); uint32_t a=s->r[0],b=UINT32_C(0x3f),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x39672): { /* xor edx, edx */ tick(s,UINT32_C(0x39672),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x39674): { /* mov dl, byte ptr [edi + 1] */ tick(s,UINT32_C(0x39674),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39677): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x39677),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3967a): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x3967a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x3967d): { /* test eax, eax */ tick(s,UINT32_C(0x3967d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3967f): { /* jne 0x396e5 */ tick(s,UINT32_C(0x3967f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x396e5);return;} }
case UINT32_C(0x39685): { /* cmp ebx, 8 */ tick(s,UINT32_C(0x39685),3); uint32_t a=s->r[3],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x39688): { /* jne 0x396e5 */ tick(s,UINT32_C(0x39688),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x396e5);return;} }
case UINT32_C(0x3968a): { /* cmp edx, 5 */ tick(s,UINT32_C(0x3968a),3); uint32_t a=s->r[2],b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x3968d): { /* jg 0x396e5 */ tick(s,UINT32_C(0x3968d),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x396e5);return;} }
case UINT32_C(0x3968f): { /* mov dl, byte ptr [esi] */ tick(s,UINT32_C(0x3968f),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39691): { /* mov eax, esi */ tick(s,UINT32_C(0x39691),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x39693): { /* cmp dl, 0xd */ tick(s,UINT32_C(0x39693),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x39696): { /* je 0x396a0 */ tick(s,UINT32_C(0x39696),2); if((s->flags&ZF)){s->ip=UINT32_C(0x396a0);return;} }
case UINT32_C(0x39698): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x39698),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3969b): { /* cmp byte ptr [eax], 0xd */ tick(s,UINT32_C(0x3969b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x3969e): { /* jne 0x396e5 */ tick(s,UINT32_C(0x3969e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x396e5);return;} }
case UINT32_C(0x396a0): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x396a0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x396a3): { /* cmp byte ptr [eax], 8 */ tick(s,UINT32_C(0x396a3),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x396a6): { /* je 0x396e5 */ tick(s,UINT32_C(0x396a6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x396e5);return;} }
case UINT32_C(0x396a8): { /* xor eax, eax */ tick(s,UINT32_C(0x396a8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x396aa): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x396aa),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x396ac): { /* test byte ptr [eax + 0x6a3b8], 0x10 */ tick(s,UINT32_C(0x396ac),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x396b3): { /* jne 0x396e5 */ tick(s,UINT32_C(0x396b3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x396e5);return;} }
case UINT32_C(0x396b5): { /* test ecx, ecx */ tick(s,UINT32_C(0x396b5),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x396b7): { /* je 0x396c0 */ tick(s,UINT32_C(0x396b7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x396c0);return;} }
case UINT32_C(0x396b9): { /* mov eax, 0x50 */ tick(s,UINT32_C(0x396b9),5); s->r[0]=(UINT32_C(0x50)); }
case UINT32_C(0x396be): { /* jmp 0x396c5 */ tick(s,UINT32_C(0x396be),2); s->ip=UINT32_C(0x396c5);return; }
case UINT32_C(0x396c0): { /* mov eax, 0x4b */ tick(s,UINT32_C(0x396c0),5); s->r[0]=(UINT32_C(0x4b)); }
case UINT32_C(0x396c5): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x396c5),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x396c7): { /* setne al */ tick(s,UINT32_C(0x396c7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x396ca): { /* and eax, 0xff */ tick(s,UINT32_C(0x396ca),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x396cf): { /* mov byte ptr [esi + 1], al */ tick(s,UINT32_C(0x396cf),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x396d2): { /* test edi, edi */ tick(s,UINT32_C(0x396d2),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x396d4): { /* jne 0x3958c */ tick(s,UINT32_C(0x396d4),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3958c);return;} }
case UINT32_C(0x396da): { /* xor eax, eax */ tick(s,UINT32_C(0x396da),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x396dc): { /* mov esp, ebp */ tick(s,UINT32_C(0x396dc),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x396de): { /* pop ebp */ tick(s,UINT32_C(0x396de),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x396df): { /* pop edi */ tick(s,UINT32_C(0x396df),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x396e0): { /* pop esi */ tick(s,UINT32_C(0x396e0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x396e1): { /* pop edx */ tick(s,UINT32_C(0x396e1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x396e2): { /* pop ecx */ tick(s,UINT32_C(0x396e2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x396e3): { /* pop ebx */ tick(s,UINT32_C(0x396e3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x396e4): { /* ret  */ tick(s,UINT32_C(0x396e4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x396e5): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x396e5),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x396e8): { /* mov ecx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x396e8),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x396eb): { /* mov eax, esi */ tick(s,UINT32_C(0x396eb),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x396ed): { /* call 0x370e4 */ tick(s,UINT32_C(0x396ed),5); uint32_t target=UINT32_C(0x370e4);push(s,UINT32_C(0x396f2),32);s->ip=target;return; }
case UINT32_C(0x396f2): { /* mov esp, ebp */ tick(s,UINT32_C(0x396f2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x396f4): { /* pop ebp */ tick(s,UINT32_C(0x396f4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x396f5): { /* pop edi */ tick(s,UINT32_C(0x396f5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x396f6): { /* pop esi */ tick(s,UINT32_C(0x396f6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x396f7): { /* pop edx */ tick(s,UINT32_C(0x396f7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x396f8): { /* pop ecx */ tick(s,UINT32_C(0x396f8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x396f9): { /* pop ebx */ tick(s,UINT32_C(0x396f9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x396fa): { /* ret  */ tick(s,UINT32_C(0x396fa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x396fb): { /* xor edx, edx */ tick(s,UINT32_C(0x396fb),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x396fd): { /* mov dl, byte ptr [esi] */ tick(s,UINT32_C(0x396fd),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x396ff): { /* cmp ecx, 0xd */ tick(s,UINT32_C(0x396ff),3); uint32_t a=s->r[1],b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x39702): { /* jne 0x3973e */ tick(s,UINT32_C(0x39702),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3973e);return;} }
case UINT32_C(0x39704): { /* cmp byte ptr [edi + 1], 0xc */ tick(s,UINT32_C(0x39704),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x39708): { /* jne 0x3973e */ tick(s,UINT32_C(0x39708),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3973e);return;} }
case UINT32_C(0x3970a): { /* cmp dl, 0x1e */ tick(s,UINT32_C(0x3970a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3970d): { /* jne 0x3973e */ tick(s,UINT32_C(0x3970d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3973e);return;} }
case UINT32_C(0x3970f): { /* mov eax, dword ptr [edi + 0x10] */ tick(s,UINT32_C(0x3970f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),32)); }
case UINT32_C(0x39712): { /* cmp eax, 3 */ tick(s,UINT32_C(0x39712),3); uint32_t a=s->r[0],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x39715): { /* je 0x3971c */ tick(s,UINT32_C(0x39715),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3971c);return;} }
case UINT32_C(0x39717): { /* cmp eax, 4 */ tick(s,UINT32_C(0x39717),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x3971a): { /* jle 0x3973e */ tick(s,UINT32_C(0x3971a),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3973e);return;} }
case UINT32_C(0x3971c): { /* cmp byte ptr [esi + 3], 0 */ tick(s,UINT32_C(0x3971c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39720): { /* jne 0x3974e */ tick(s,UINT32_C(0x39720),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3974e);return;} }
case UINT32_C(0x39722): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x39722),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x39725): { /* cmp byte ptr [eax], 0xc */ tick(s,UINT32_C(0x39725),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x39728): { /* jne 0x3974e */ tick(s,UINT32_C(0x39728),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3974e);return;} }
case UINT32_C(0x3972a): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x3972a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x3972d): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x3972d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x39730): { /* jne 0x3974e */ tick(s,UINT32_C(0x39730),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3974e);return;} }
case UINT32_C(0x39732): { /* cmp byte ptr [eax + 3], 0xb */ tick(s,UINT32_C(0x39732),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x39736): { /* je 0x3974e */ tick(s,UINT32_C(0x39736),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3974e);return;} }
case UINT32_C(0x39738): { /* mov byte ptr [esi + 3], 1 */ tick(s,UINT32_C(0x39738),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),UINT32_C(0x1),8); }
case UINT32_C(0x3973c): { /* jmp 0x3975f */ tick(s,UINT32_C(0x3973c),2); s->ip=UINT32_C(0x3975f);return; }
case UINT32_C(0x3973e): { /* cmp dword ptr [ebp - 0xc], 0xd */ tick(s,UINT32_C(0x3973e),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x39742): { /* jne 0x3975f */ tick(s,UINT32_C(0x39742),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3975f);return;} }
case UINT32_C(0x39744): { /* cmp edx, 0x1e */ tick(s,UINT32_C(0x39744),3); uint32_t a=s->r[2],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x39747): { /* je 0x3974e */ tick(s,UINT32_C(0x39747),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3974e);return;} }
case UINT32_C(0x39749): { /* cmp edx, 0x1d */ tick(s,UINT32_C(0x39749),3); uint32_t a=s->r[2],b=UINT32_C(0x1d),v=alu(s,2,a,b,32); }
case UINT32_C(0x3974c): { /* jne 0x3975f */ tick(s,UINT32_C(0x3974c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3975f);return;} }
case UINT32_C(0x3974e): { /* mov eax, esi */ tick(s,UINT32_C(0x3974e),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x39750): { /* call 0x37bac */ tick(s,UINT32_C(0x39750),5); uint32_t target=UINT32_C(0x37bac);push(s,UINT32_C(0x39755),32);s->ip=target;return; }
case UINT32_C(0x39755): { /* test eax, eax */ tick(s,UINT32_C(0x39755),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x39757): { /* je 0x3975f */ tick(s,UINT32_C(0x39757),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3975f);return;} }
case UINT32_C(0x39759): { /* inc dword ptr [0x6a68c] */ tick(s,UINT32_C(0x39759),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6a68c))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6a68c))),v,32); }
case UINT32_C(0x3975f): { /* cmp dword ptr [ebp - 0xc], 0x17 */ tick(s,UINT32_C(0x3975f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x17),v=alu(s,2,a,b,32); }
case UINT32_C(0x39763): { /* jne 0x39773 */ tick(s,UINT32_C(0x39763),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39773);return;} }
case UINT32_C(0x39765): { /* cmp byte ptr [esi], 0x92 */ tick(s,UINT32_C(0x39765),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x92),v=alu(s,2,a,b,8); }
case UINT32_C(0x39768): { /* jne 0x39773 */ tick(s,UINT32_C(0x39768),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39773);return;} }
case UINT32_C(0x3976a): { /* mov eax, esi */ tick(s,UINT32_C(0x3976a),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3976c): { /* call 0x3a6dc */ tick(s,UINT32_C(0x3976c),5); uint32_t target=UINT32_C(0x3a6dc);push(s,UINT32_C(0x39771),32);s->ip=target;return; }
case UINT32_C(0x39771): { /* mov esi, eax */ tick(s,UINT32_C(0x39771),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x39773): { /* mov eax, esi */ tick(s,UINT32_C(0x39773),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x39775): { /* call 0x37ccc */ tick(s,UINT32_C(0x39775),5); uint32_t target=UINT32_C(0x37ccc);push(s,UINT32_C(0x3977a),32);s->ip=target;return; }
case UINT32_C(0x3977a): { /* mov ebx, eax */ tick(s,UINT32_C(0x3977a),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3977c): { /* mov esi, eax */ tick(s,UINT32_C(0x3977c),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3977e): { /* mov dword ptr [edi + 8], eax */ tick(s,UINT32_C(0x3977e),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),s->r[0],32); }
case UINT32_C(0x39781): { /* cmp dword ptr [ebp - 0xc], 0xd */ tick(s,UINT32_C(0x39781),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x39785): { /* jne 0x397a4 */ tick(s,UINT32_C(0x39785),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x397a4);return;} }
case UINT32_C(0x39787): { /* cmp edx, 0x1e */ tick(s,UINT32_C(0x39787),3); uint32_t a=s->r[2],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x3978a): { /* jne 0x397a4 */ tick(s,UINT32_C(0x3978a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x397a4);return;} }
case UINT32_C(0x3978c): { /* cmp byte ptr [ebx], 0xc */ tick(s,UINT32_C(0x3978c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x3978f): { /* jne 0x397a4 */ tick(s,UINT32_C(0x3978f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x397a4);return;} }
case UINT32_C(0x39791): { /* mov edx, dword ptr [0x6a68c] */ tick(s,UINT32_C(0x39791),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6a68c))),32)); }
case UINT32_C(0x39797): { /* test edx, edx */ tick(s,UINT32_C(0x39797),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x39799): { /* je 0x397a4 */ tick(s,UINT32_C(0x39799),2); if((s->flags&ZF)){s->ip=UINT32_C(0x397a4);return;} }
case UINT32_C(0x3979b): { /* lea ebx, [edx - 1] */ tick(s,UINT32_C(0x3979b),3); s->r[3]=((UINT32_C(0xffffffff) + s->r[2])); }
case UINT32_C(0x3979e): { /* mov dword ptr [0x6a68c], ebx */ tick(s,UINT32_C(0x3979e),6); wr(s,(sb(s,3)+(UINT32_C(0x6a68c))),s->r[3],32); }
case UINT32_C(0x397a4): { /* xor eax, eax */ tick(s,UINT32_C(0x397a4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x397a6): { /* mov al, byte ptr [edi + 1] */ tick(s,UINT32_C(0x397a6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x397a9): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x397a9),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x397ac): { /* mov eax, esi */ tick(s,UINT32_C(0x397ac),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x397ae): { /* call 0x3b0f0 */ tick(s,UINT32_C(0x397ae),5); uint32_t target=UINT32_C(0x3b0f0);push(s,UINT32_C(0x397b3),32);s->ip=target;return; }
case UINT32_C(0x397b3): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x397b3),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x397b6): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x397b6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x397b9): { /* test byte ptr [eax + 0x6a3b8], 8 */ tick(s,UINT32_C(0x397b9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x397c0): { /* je 0x39ec8 */ tick(s,UINT32_C(0x397c0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x39ec8);return;} }
case UINT32_C(0x397c6): { /* mov ecx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x397c6),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x397c9): { /* test ecx, ecx */ tick(s,UINT32_C(0x397c9),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x397cb): { /* jne 0x397d3 */ tick(s,UINT32_C(0x397cb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x397d3);return;} }
case UINT32_C(0x397cd): { /* lea eax, [ecx + 1] */ tick(s,UINT32_C(0x397cd),3); s->r[0]=((UINT32_C(0x1) + s->r[1])); }
case UINT32_C(0x397d0): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x397d0),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x397d3): { /* mov al, byte ptr [ebp - 0x14] */ tick(s,UINT32_C(0x397d3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x397d6): { /* mov byte ptr [edi + 3], al */ tick(s,UINT32_C(0x397d6),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x397d9): { /* mov al, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x397d9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x397dc): { /* sub al, 0x46 */ tick(s,UINT32_C(0x397dc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x46),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x397de): { /* cmp al, 0x19 */ tick(s,UINT32_C(0x397de),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x397e0): { /* ja 0x3a1c7 */ tick(s,UINT32_C(0x397e0),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3a1c7);return;} }
case UINT32_C(0x397e6): { /* and eax, 0xff */ tick(s,UINT32_C(0x397e6),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x397eb): { /* jmp dword ptr cs:[eax*4 + 0x3950c] */ tick(s,UINT32_C(0x397eb),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3950c) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x397f3): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x397f3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x397fa): { /* jne 0x39835 */ tick(s,UINT32_C(0x397fa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39835);return;} }
case UINT32_C(0x397fc): { /* cmp byte ptr [esi], 3 */ tick(s,UINT32_C(0x397fc),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x397ff): { /* jne 0x3980a */ tick(s,UINT32_C(0x397ff),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3980a);return;} }
case UINT32_C(0x39801): { /* cmp byte ptr [0x6996f], 0 */ tick(s,UINT32_C(0x39801),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6996f))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39808): { /* jne 0x39835 */ tick(s,UINT32_C(0x39808),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39835);return;} }
case UINT32_C(0x3980a): { /* mov eax, 0x48 */ tick(s,UINT32_C(0x3980a),5); s->r[0]=(UINT32_C(0x48)); }
case UINT32_C(0x3980f): { /* mov edx, 2 */ tick(s,UINT32_C(0x3980f),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x39814): { /* mov ebx, esi */ tick(s,UINT32_C(0x39814),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x39816): { /* xor ecx, ecx */ tick(s,UINT32_C(0x39816),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x39818): { /* call 0x18228 */ tick(s,UINT32_C(0x39818),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x3981d),32);s->ip=target;return; }
case UINT32_C(0x3981d): { /* mov ebx, 0x4c */ tick(s,UINT32_C(0x3981d),5); s->r[3]=(UINT32_C(0x4c)); }
case UINT32_C(0x39822): { /* mov edx, eax */ tick(s,UINT32_C(0x39822),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x39824): { /* mov byte ptr [edi], 0x4c */ tick(s,UINT32_C(0x39824),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x4c),8); }
case UINT32_C(0x39827): { /* mov esi, eax */ tick(s,UINT32_C(0x39827),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x39829): { /* mov dword ptr [edi + 8], eax */ tick(s,UINT32_C(0x39829),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),s->r[0],32); }
case UINT32_C(0x3982c): { /* mov al, byte ptr [ebp - 0x14] */ tick(s,UINT32_C(0x3982c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3982f): { /* mov dword ptr [ebp - 0xc], ebx */ tick(s,UINT32_C(0x3982f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[3],32); }
case UINT32_C(0x39832): { /* mov byte ptr [edx + 3], al */ tick(s,UINT32_C(0x39832),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39835): { /* mov cl, byte ptr [esi] */ tick(s,UINT32_C(0x39835),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39837): { /* cmp cl, 3 */ tick(s,UINT32_C(0x39837),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3983a): { /* je 0x39847 */ tick(s,UINT32_C(0x3983a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39847);return;} }
case UINT32_C(0x3983c): { /* xor eax, eax */ tick(s,UINT32_C(0x3983c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3983e): { /* mov al, cl */ tick(s,UINT32_C(0x3983e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39840): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x39840),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x39843): { /* cmp eax, ecx */ tick(s,UINT32_C(0x39843),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x39845): { /* jne 0x39877 */ tick(s,UINT32_C(0x39845),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39877);return;} }
case UINT32_C(0x39847): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x39847),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x3984a): { /* cmp eax, 0x4b */ tick(s,UINT32_C(0x3984a),3); uint32_t a=s->r[0],b=UINT32_C(0x4b),v=alu(s,2,a,b,32); }
case UINT32_C(0x3984d): { /* jne 0x39857 */ tick(s,UINT32_C(0x3984d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39857);return;} }
case UINT32_C(0x3984f): { /* mov eax, dword ptr [esi + 1] */ tick(s,UINT32_C(0x3984f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),32)); }
case UINT32_C(0x39852): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x39852),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x39855): { /* jmp 0x3986c */ tick(s,UINT32_C(0x39855),2); s->ip=UINT32_C(0x3986c);return; }
case UINT32_C(0x39857): { /* cmp eax, 0x48 */ tick(s,UINT32_C(0x39857),3); uint32_t a=s->r[0],b=UINT32_C(0x48),v=alu(s,2,a,b,32); }
case UINT32_C(0x3985a): { /* jne 0x39864 */ tick(s,UINT32_C(0x3985a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39864);return;} }
case UINT32_C(0x3985c): { /* movsx ax, byte ptr [esi + 4] */ tick(s,UINT32_C(0x3985c),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),8),8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39861): { /* cwde  */ tick(s,UINT32_C(0x39861),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x39862): { /* jmp 0x3986c */ tick(s,UINT32_C(0x39862),2); s->ip=UINT32_C(0x3986c);return; }
case UINT32_C(0x39864): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x39864),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x39867): { /* and eax, 0xff */ tick(s,UINT32_C(0x39867),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3986c): { /* mov byte ptr [edi], 3 */ tick(s,UINT32_C(0x3986c),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x3),8); }
case UINT32_C(0x3986f): { /* mov dword ptr [edi + 4], eax */ tick(s,UINT32_C(0x3986f),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[0],32); }
case UINT32_C(0x39872): { /* jmp 0x3a1dd */ tick(s,UINT32_C(0x39872),5); s->ip=UINT32_C(0x3a1dd);return; }
case UINT32_C(0x39877): { /* cmp ecx, 0x50 */ tick(s,UINT32_C(0x39877),3); uint32_t a=s->r[1],b=UINT32_C(0x50),v=alu(s,2,a,b,32); }
case UINT32_C(0x3987a): { /* je 0x39885 */ tick(s,UINT32_C(0x3987a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39885);return;} }
case UINT32_C(0x3987c): { /* cmp ecx, 0x49 */ tick(s,UINT32_C(0x3987c),3); uint32_t a=s->r[1],b=UINT32_C(0x49),v=alu(s,2,a,b,32); }
case UINT32_C(0x3987f): { /* jne 0x3a1dd */ tick(s,UINT32_C(0x3987f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a1dd);return;} }
case UINT32_C(0x39885): { /* mov ch, byte ptr [esi] */ tick(s,UINT32_C(0x39885),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x39887): { /* cmp ch, 0x46 */ tick(s,UINT32_C(0x39887),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x3988a): { /* je 0x3989a */ tick(s,UINT32_C(0x3988a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3989a);return;} }
case UINT32_C(0x3988c): { /* cmp ch, 0x47 */ tick(s,UINT32_C(0x3988c),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x47),v=alu(s,2,a,b,8); }
case UINT32_C(0x3988f): { /* je 0x3989a */ tick(s,UINT32_C(0x3988f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3989a);return;} }
case UINT32_C(0x39891): { /* cmp ch, 0x4a */ tick(s,UINT32_C(0x39891),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4a),v=alu(s,2,a,b,8); }
case UINT32_C(0x39894): { /* jne 0x3a1dd */ tick(s,UINT32_C(0x39894),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a1dd);return;} }
case UINT32_C(0x3989a): { /* mov eax, 4 */ tick(s,UINT32_C(0x3989a),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x3989f): { /* mov edx, 0xff */ tick(s,UINT32_C(0x3989f),5); s->r[2]=(UINT32_C(0xff)); }
case UINT32_C(0x398a4): { /* call 0x182e0 */ tick(s,UINT32_C(0x398a4),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x398a9),32);s->ip=target;return; }
case UINT32_C(0x398a9): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x398a9),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x398ac): { /* mov ecx, eax */ tick(s,UINT32_C(0x398ac),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x398ae): { /* mov ebx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x398ae),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x398b1): { /* mov eax, 0x2e */ tick(s,UINT32_C(0x398b1),5); s->r[0]=(UINT32_C(0x2e)); }
case UINT32_C(0x398b6): { /* call 0x18228 */ tick(s,UINT32_C(0x398b6),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x398bb),32);s->ip=target;return; }
case UINT32_C(0x398bb): { /* call 0x37ccc */ tick(s,UINT32_C(0x398bb),5); uint32_t target=UINT32_C(0x37ccc);push(s,UINT32_C(0x398c0),32);s->ip=target;return; }
case UINT32_C(0x398c0): { /* mov esp, ebp */ tick(s,UINT32_C(0x398c0),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x398c2): { /* pop ebp */ tick(s,UINT32_C(0x398c2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x398c3): { /* pop edi */ tick(s,UINT32_C(0x398c3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x398c4): { /* pop esi */ tick(s,UINT32_C(0x398c4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x398c5): { /* pop edx */ tick(s,UINT32_C(0x398c5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x398c6): { /* pop ecx */ tick(s,UINT32_C(0x398c6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x398c7): { /* pop ebx */ tick(s,UINT32_C(0x398c7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x398c8): { /* ret  */ tick(s,UINT32_C(0x398c8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x398c9): { /* cmp byte ptr [esi], 3 */ tick(s,UINT32_C(0x398c9),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x398cc): { /* jne 0x3a1c7 */ tick(s,UINT32_C(0x398cc),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a1c7);return;} }
case UINT32_C(0x398d2): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x398d2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x398d5): { /* cmp eax, 0x51 */ tick(s,UINT32_C(0x398d5),3); uint32_t a=s->r[0],b=UINT32_C(0x51),v=alu(s,2,a,b,32); }
case UINT32_C(0x398d8): { /* je 0x398ef */ tick(s,UINT32_C(0x398d8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x398ef);return;} }
case UINT32_C(0x398da): { /* cmp eax, 0x4c */ tick(s,UINT32_C(0x398da),3); uint32_t a=s->r[0],b=UINT32_C(0x4c),v=alu(s,2,a,b,32); }
case UINT32_C(0x398dd): { /* je 0x398ef */ tick(s,UINT32_C(0x398dd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x398ef);return;} }
case UINT32_C(0x398df): { /* cmp dword ptr [esi + 4], 0 */ tick(s,UINT32_C(0x398df),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x398e3): { /* jl 0x398ef */ tick(s,UINT32_C(0x398e3),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x398ef);return;} }
case UINT32_C(0x398e5): { /* cmp dword ptr [ebp - 4], 0x22 */ tick(s,UINT32_C(0x398e5),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x22),v=alu(s,2,a,b,32); }
case UINT32_C(0x398e9): { /* jne 0x3a1dd */ tick(s,UINT32_C(0x398e9),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a1dd);return;} }
case UINT32_C(0x398ef): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x398ef),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x398f2): { /* cmp eax, 0x4c */ tick(s,UINT32_C(0x398f2),3); uint32_t a=s->r[0],b=UINT32_C(0x4c),v=alu(s,2,a,b,32); }
case UINT32_C(0x398f5): { /* jne 0x398ff */ tick(s,UINT32_C(0x398f5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x398ff);return;} }
case UINT32_C(0x398f7): { /* mov eax, dword ptr [esi + 2] */ tick(s,UINT32_C(0x398f7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),32)); }
case UINT32_C(0x398fa): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x398fa),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x398fd): { /* jmp 0x39920 */ tick(s,UINT32_C(0x398fd),2); s->ip=UINT32_C(0x39920);return; }
case UINT32_C(0x398ff): { /* cmp eax, 0x52 */ tick(s,UINT32_C(0x398ff),3); uint32_t a=s->r[0],b=UINT32_C(0x52),v=alu(s,2,a,b,32); }
case UINT32_C(0x39902): { /* jne 0x39918 */ tick(s,UINT32_C(0x39902),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39918);return;} }
case UINT32_C(0x39904): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x39904),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x39907): { /* mov byte ptr [edi], 3 */ tick(s,UINT32_C(0x39907),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x3),8); }
case UINT32_C(0x3990a): { /* mov dword ptr [edi + 4], eax */ tick(s,UINT32_C(0x3990a),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[0],32); }
case UINT32_C(0x3990d): { /* mov eax, edi */ tick(s,UINT32_C(0x3990d),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3990f): { /* mov esp, ebp */ tick(s,UINT32_C(0x3990f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x39911): { /* pop ebp */ tick(s,UINT32_C(0x39911),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x39912): { /* pop edi */ tick(s,UINT32_C(0x39912),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x39913): { /* pop esi */ tick(s,UINT32_C(0x39913),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39914): { /* pop edx */ tick(s,UINT32_C(0x39914),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x39915): { /* pop ecx */ tick(s,UINT32_C(0x39915),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39916): { /* pop ebx */ tick(s,UINT32_C(0x39916),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39917): { /* ret  */ tick(s,UINT32_C(0x39917),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39918): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x39918),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x3991b): { /* and eax, 0xffff */ tick(s,UINT32_C(0x3991b),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x39920): { /* mov byte ptr [edi], 3 */ tick(s,UINT32_C(0x39920),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x3),8); }
case UINT32_C(0x39923): { /* mov dword ptr [edi + 4], eax */ tick(s,UINT32_C(0x39923),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[0],32); }
case UINT32_C(0x39926): { /* mov eax, edi */ tick(s,UINT32_C(0x39926),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x39928): { /* mov esp, ebp */ tick(s,UINT32_C(0x39928),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3992a): { /* pop ebp */ tick(s,UINT32_C(0x3992a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3992b): { /* pop edi */ tick(s,UINT32_C(0x3992b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3992c): { /* pop esi */ tick(s,UINT32_C(0x3992c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3992d): { /* pop edx */ tick(s,UINT32_C(0x3992d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3992e): { /* pop ecx */ tick(s,UINT32_C(0x3992e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3992f): { /* pop ebx */ tick(s,UINT32_C(0x3992f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39930): { /* ret  */ tick(s,UINT32_C(0x39930),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39931): { /* cmp byte ptr [esi], 0x4a */ tick(s,UINT32_C(0x39931),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x4a),v=alu(s,2,a,b,8); }
case UINT32_C(0x39934): { /* jne 0x39955 */ tick(s,UINT32_C(0x39934),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39955);return;} }
case UINT32_C(0x39936): { /* mov eax, 0x46 */ tick(s,UINT32_C(0x39936),5); s->r[0]=(UINT32_C(0x46)); }
case UINT32_C(0x3993b): { /* mov ebx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3993b),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3993e): { /* xor edx, edx */ tick(s,UINT32_C(0x3993e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x39940): { /* xor ecx, ecx */ tick(s,UINT32_C(0x39940),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x39942): { /* call 0x18228 */ tick(s,UINT32_C(0x39942),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x39947),32);s->ip=target;return; }
case UINT32_C(0x39947): { /* call 0x37ccc */ tick(s,UINT32_C(0x39947),5); uint32_t target=UINT32_C(0x37ccc);push(s,UINT32_C(0x3994c),32);s->ip=target;return; }
case UINT32_C(0x3994c): { /* mov esp, ebp */ tick(s,UINT32_C(0x3994c),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3994e): { /* pop ebp */ tick(s,UINT32_C(0x3994e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3994f): { /* pop edi */ tick(s,UINT32_C(0x3994f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x39950): { /* pop esi */ tick(s,UINT32_C(0x39950),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39951): { /* pop edx */ tick(s,UINT32_C(0x39951),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x39952): { /* pop ecx */ tick(s,UINT32_C(0x39952),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39953): { /* pop ebx */ tick(s,UINT32_C(0x39953),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39954): { /* ret  */ tick(s,UINT32_C(0x39954),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39955): { /* cmp dword ptr [ebp - 0xc], 0x46 */ tick(s,UINT32_C(0x39955),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x46),v=alu(s,2,a,b,32); }
case UINT32_C(0x39959): { /* jne 0x3996e */ tick(s,UINT32_C(0x39959),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3996e);return;} }
case UINT32_C(0x3995b): { /* mov bl, byte ptr [esi] */ tick(s,UINT32_C(0x3995b),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3995d): { /* cmp bl, 0x4c */ tick(s,UINT32_C(0x3995d),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x39960): { /* je 0x39967 */ tick(s,UINT32_C(0x39960),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39967);return;} }
case UINT32_C(0x39962): { /* cmp bl, 0x51 */ tick(s,UINT32_C(0x39962),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x51),v=alu(s,2,a,b,8); }
case UINT32_C(0x39965): { /* jne 0x3996e */ tick(s,UINT32_C(0x39965),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3996e);return;} }
case UINT32_C(0x39967): { /* mov eax, 0x47 */ tick(s,UINT32_C(0x39967),5); s->r[0]=(UINT32_C(0x47)); }
case UINT32_C(0x3996c): { /* jmp 0x3993b */ tick(s,UINT32_C(0x3996c),2); s->ip=UINT32_C(0x3993b);return; }
case UINT32_C(0x3996e): { /* cmp dword ptr [ebp - 0xc], 0x46 */ tick(s,UINT32_C(0x3996e),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x46),v=alu(s,2,a,b,32); }
case UINT32_C(0x39972): { /* jne 0x399af */ tick(s,UINT32_C(0x39972),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x399af);return;} }
case UINT32_C(0x39974): { /* cmp byte ptr [esi], 2 */ tick(s,UINT32_C(0x39974),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x39977): { /* jne 0x399af */ tick(s,UINT32_C(0x39977),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x399af);return;} }
case UINT32_C(0x39979): { /* cmp byte ptr [esi + 3], 0xe */ tick(s,UINT32_C(0x39979),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x3997d): { /* jne 0x399af */ tick(s,UINT32_C(0x3997d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x399af);return;} }
case UINT32_C(0x3997f): { /* cmp byte ptr [esi + 4], 8 */ tick(s,UINT32_C(0x3997f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x39983): { /* ja 0x399af */ tick(s,UINT32_C(0x39983),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x399af);return;} }
case UINT32_C(0x39985): { /* mov eax, 0x4a */ tick(s,UINT32_C(0x39985),5); s->r[0]=(UINT32_C(0x4a)); }
case UINT32_C(0x3998a): { /* mov edx, 2 */ tick(s,UINT32_C(0x3998a),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x3998f): { /* mov ebx, esi */ tick(s,UINT32_C(0x3998f),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x39991): { /* xor ecx, ecx */ tick(s,UINT32_C(0x39991),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x39993): { /* call 0x18228 */ tick(s,UINT32_C(0x39993),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x39998),32);s->ip=target;return; }
case UINT32_C(0x39998): { /* mov byte ptr [edi], 0x47 */ tick(s,UINT32_C(0x39998),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x47),8); }
case UINT32_C(0x3999b): { /* mov dl, byte ptr [ebp - 0x14] */ tick(s,UINT32_C(0x3999b),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3999e): { /* mov dword ptr [edi + 8], eax */ tick(s,UINT32_C(0x3999e),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),s->r[0],32); }
case UINT32_C(0x399a1): { /* mov byte ptr [eax + 3], dl */ tick(s,UINT32_C(0x399a1),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x399a4): { /* mov eax, edi */ tick(s,UINT32_C(0x399a4),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x399a6): { /* mov esp, ebp */ tick(s,UINT32_C(0x399a6),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x399a8): { /* pop ebp */ tick(s,UINT32_C(0x399a8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x399a9): { /* pop edi */ tick(s,UINT32_C(0x399a9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x399aa): { /* pop esi */ tick(s,UINT32_C(0x399aa),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x399ab): { /* pop edx */ tick(s,UINT32_C(0x399ab),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x399ac): { /* pop ecx */ tick(s,UINT32_C(0x399ac),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x399ad): { /* pop ebx */ tick(s,UINT32_C(0x399ad),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x399ae): { /* ret  */ tick(s,UINT32_C(0x399ae),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x399af): { /* mov al, byte ptr [esi + 2] */ tick(s,UINT32_C(0x399af),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x399b2): { /* and al, 7 */ tick(s,UINT32_C(0x399b2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x399b4): { /* cmp al, 1 */ tick(s,UINT32_C(0x399b4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x399b6): { /* je 0x3a1dd */ tick(s,UINT32_C(0x399b6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3a1dd);return;} }
case UINT32_C(0x399bc): { /* cmp dword ptr [ebp - 0xc], 0x4a */ tick(s,UINT32_C(0x399bc),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x4a),v=alu(s,2,a,b,32); }
case UINT32_C(0x399c0): { /* jne 0x399ef */ tick(s,UINT32_C(0x399c0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x399ef);return;} }
case UINT32_C(0x399c2): { /* mov ah, byte ptr [esi] */ tick(s,UINT32_C(0x399c2),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x399c4): { /* cmp ah, 0x4b */ tick(s,UINT32_C(0x399c4),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4b),v=alu(s,2,a,b,8); }
case UINT32_C(0x399c7): { /* je 0x399ce */ tick(s,UINT32_C(0x399c7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x399ce);return;} }
case UINT32_C(0x399c9): { /* cmp ah, 0x50 */ tick(s,UINT32_C(0x399c9),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x399cc): { /* jne 0x399ef */ tick(s,UINT32_C(0x399cc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x399ef);return;} }
case UINT32_C(0x399ce): { /* cmp byte ptr [esi], 0x4b */ tick(s,UINT32_C(0x399ce),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x4b),v=alu(s,2,a,b,8); }
case UINT32_C(0x399d1): { /* setne al */ tick(s,UINT32_C(0x399d1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x399d4): { /* and eax, 0xff */ tick(s,UINT32_C(0x399d4),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x399d9): { /* add eax, 0x48 */ tick(s,UINT32_C(0x399d9),3); uint32_t a=s->r[0],b=UINT32_C(0x48),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x399dc): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x399dc),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x399de): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x399de),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x399e1): { /* mov dword ptr [edi + 8], eax */ tick(s,UINT32_C(0x399e1),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),s->r[0],32); }
case UINT32_C(0x399e4): { /* mov eax, edi */ tick(s,UINT32_C(0x399e4),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x399e6): { /* mov esp, ebp */ tick(s,UINT32_C(0x399e6),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x399e8): { /* pop ebp */ tick(s,UINT32_C(0x399e8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x399e9): { /* pop edi */ tick(s,UINT32_C(0x399e9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x399ea): { /* pop esi */ tick(s,UINT32_C(0x399ea),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x399eb): { /* pop edx */ tick(s,UINT32_C(0x399eb),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x399ec): { /* pop ecx */ tick(s,UINT32_C(0x399ec),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x399ed): { /* pop ebx */ tick(s,UINT32_C(0x399ed),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x399ee): { /* ret  */ tick(s,UINT32_C(0x399ee),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x399ef): { /* mov bl, byte ptr [esi] */ tick(s,UINT32_C(0x399ef),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x399f1): { /* cmp bl, 3 */ tick(s,UINT32_C(0x399f1),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x399f4): { /* jne 0x39a1e */ tick(s,UINT32_C(0x399f4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39a1e);return;} }
case UINT32_C(0x399f6): { /* cmp dword ptr [ebp - 0xc], 0x4a */ tick(s,UINT32_C(0x399f6),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x4a),v=alu(s,2,a,b,32); }
case UINT32_C(0x399fa): { /* jne 0x39a03 */ tick(s,UINT32_C(0x399fa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39a03);return;} }
case UINT32_C(0x399fc): { /* mov edx, 0xffff */ tick(s,UINT32_C(0x399fc),5); s->r[2]=(UINT32_C(0xffff)); }
case UINT32_C(0x39a01): { /* jmp 0x39a08 */ tick(s,UINT32_C(0x39a01),2); s->ip=UINT32_C(0x39a08);return; }
case UINT32_C(0x39a03): { /* mov edx, 0xff */ tick(s,UINT32_C(0x39a03),5); s->r[2]=(UINT32_C(0xff)); }
case UINT32_C(0x39a08): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x39a08),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x39a0b): { /* mov byte ptr [edi], 3 */ tick(s,UINT32_C(0x39a0b),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x3),8); }
case UINT32_C(0x39a0e): { /* and eax, edx */ tick(s,UINT32_C(0x39a0e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x39a10): { /* mov dword ptr [edi + 4], eax */ tick(s,UINT32_C(0x39a10),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[0],32); }
case UINT32_C(0x39a13): { /* mov eax, edi */ tick(s,UINT32_C(0x39a13),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x39a15): { /* mov esp, ebp */ tick(s,UINT32_C(0x39a15),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x39a17): { /* pop ebp */ tick(s,UINT32_C(0x39a17),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x39a18): { /* pop edi */ tick(s,UINT32_C(0x39a18),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x39a19): { /* pop esi */ tick(s,UINT32_C(0x39a19),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39a1a): { /* pop edx */ tick(s,UINT32_C(0x39a1a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x39a1b): { /* pop ecx */ tick(s,UINT32_C(0x39a1b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39a1c): { /* pop ebx */ tick(s,UINT32_C(0x39a1c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39a1d): { /* ret  */ tick(s,UINT32_C(0x39a1d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39a1e): { /* cmp bl, 2 */ tick(s,UINT32_C(0x39a1e),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x39a21): { /* jne 0x39a42 */ tick(s,UINT32_C(0x39a21),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39a42);return;} }
case UINT32_C(0x39a23): { /* cmp byte ptr [0x6997f], 0 */ tick(s,UINT32_C(0x39a23),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6997f))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39a2a): { /* je 0x39a32 */ tick(s,UINT32_C(0x39a2a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39a32);return;} }
case UINT32_C(0x39a2c): { /* cmp byte ptr [esi + 3], 0xe */ tick(s,UINT32_C(0x39a2c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x39a30): { /* je 0x39a42 */ tick(s,UINT32_C(0x39a30),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39a42);return;} }
case UINT32_C(0x39a32): { /* xor edx, edx */ tick(s,UINT32_C(0x39a32),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x39a34): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x39a34),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x39a37): { /* mov dl, byte ptr [esi + 1] */ tick(s,UINT32_C(0x39a37),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39a3a): { /* call 0x3af84 */ tick(s,UINT32_C(0x39a3a),5); uint32_t target=UINT32_C(0x3af84);push(s,UINT32_C(0x39a3f),32);s->ip=target;return; }
case UINT32_C(0x39a3f): { /* add dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x39a3f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),v,32); }
case UINT32_C(0x39a42): { /* cmp byte ptr [esi], 0xd */ tick(s,UINT32_C(0x39a42),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x39a45): { /* jne 0x39a72 */ tick(s,UINT32_C(0x39a45),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39a72);return;} }
case UINT32_C(0x39a47): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x39a47),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x39a4a): { /* cmp byte ptr [eax], 0x1e */ tick(s,UINT32_C(0x39a4a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x39a4d): { /* jne 0x3a1dd */ tick(s,UINT32_C(0x39a4d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a1dd);return;} }
case UINT32_C(0x39a53): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x39a53),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x39a56): { /* cmp byte ptr [eax], 0xc */ tick(s,UINT32_C(0x39a56),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x39a59): { /* jne 0x3a1dd */ tick(s,UINT32_C(0x39a59),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a1dd);return;} }
case UINT32_C(0x39a5f): { /* mov ebx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x39a5f),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x39a62): { /* xor edx, edx */ tick(s,UINT32_C(0x39a62),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x39a64): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x39a64),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x39a67): { /* mov dl, byte ptr [esi + 1] */ tick(s,UINT32_C(0x39a67),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39a6a): { /* call 0x3af84 */ tick(s,UINT32_C(0x39a6a),5); uint32_t target=UINT32_C(0x3af84);push(s,UINT32_C(0x39a6f),32);s->ip=target;return; }
case UINT32_C(0x39a6f): { /* add dword ptr [ebx + 8], eax */ tick(s,UINT32_C(0x39a6f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),v,32); }
case UINT32_C(0x39a72): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x39a72),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39a74): { /* cmp al, 0x30 */ tick(s,UINT32_C(0x39a74),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x39a76): { /* jb 0x39ae0 */ tick(s,UINT32_C(0x39a76),2); if((s->flags&CF)){s->ip=UINT32_C(0x39ae0);return;} }
case UINT32_C(0x39a78): { /* jbe 0x39ca0 */ tick(s,UINT32_C(0x39a78),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x39ca0);return;} }
case UINT32_C(0x39a7e): { /* cmp al, 0x66 */ tick(s,UINT32_C(0x39a7e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x66),v=alu(s,2,a,b,8); }
case UINT32_C(0x39a80): { /* jb 0x39aba */ tick(s,UINT32_C(0x39a80),2); if((s->flags&CF)){s->ip=UINT32_C(0x39aba);return;} }
case UINT32_C(0x39a82): { /* jbe 0x39c09 */ tick(s,UINT32_C(0x39a82),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x39c09);return;} }
case UINT32_C(0x39a88): { /* cmp al, 0x6a */ tick(s,UINT32_C(0x39a88),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6a),v=alu(s,2,a,b,8); }
case UINT32_C(0x39a8a): { /* jb 0x39aad */ tick(s,UINT32_C(0x39a8a),2); if((s->flags&CF)){s->ip=UINT32_C(0x39aad);return;} }
case UINT32_C(0x39a8c): { /* jbe 0x39c9d */ tick(s,UINT32_C(0x39a8c),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x39c9d);return;} }
case UINT32_C(0x39a92): { /* cmp al, 0x9d */ tick(s,UINT32_C(0x39a92),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9d),v=alu(s,2,a,b,8); }
case UINT32_C(0x39a94): { /* jb 0x3a1c7 */ tick(s,UINT32_C(0x39a94),6); if((s->flags&CF)){s->ip=UINT32_C(0x3a1c7);return;} }
case UINT32_C(0x39a9a): { /* jbe 0x39cea */ tick(s,UINT32_C(0x39a9a),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x39cea);return;} }
case UINT32_C(0x39aa0): { /* cmp al, 0x9f */ tick(s,UINT32_C(0x39aa0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9f),v=alu(s,2,a,b,8); }
case UINT32_C(0x39aa2): { /* je 0x39ca0 */ tick(s,UINT32_C(0x39aa2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x39ca0);return;} }
case UINT32_C(0x39aa8): { /* jmp 0x3a1c7 */ tick(s,UINT32_C(0x39aa8),5); s->ip=UINT32_C(0x3a1c7);return; }
case UINT32_C(0x39aad): { /* cmp al, 0x68 */ tick(s,UINT32_C(0x39aad),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x68),v=alu(s,2,a,b,8); }
case UINT32_C(0x39aaf): { /* je 0x39c09 */ tick(s,UINT32_C(0x39aaf),6); if((s->flags&ZF)){s->ip=UINT32_C(0x39c09);return;} }
case UINT32_C(0x39ab5): { /* jmp 0x3a1c7 */ tick(s,UINT32_C(0x39ab5),5); s->ip=UINT32_C(0x3a1c7);return; }
case UINT32_C(0x39aba): { /* cmp al, 0x52 */ tick(s,UINT32_C(0x39aba),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x52),v=alu(s,2,a,b,8); }
case UINT32_C(0x39abc): { /* jb 0x39ad3 */ tick(s,UINT32_C(0x39abc),2); if((s->flags&CF)){s->ip=UINT32_C(0x39ad3);return;} }
case UINT32_C(0x39abe): { /* cmp al, 0x53 */ tick(s,UINT32_C(0x39abe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x39ac0): { /* jbe 0x39b36 */ tick(s,UINT32_C(0x39ac0),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x39b36);return;} }
case UINT32_C(0x39ac6): { /* cmp al, 0x64 */ tick(s,UINT32_C(0x39ac6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x39ac8): { /* je 0x39c09 */ tick(s,UINT32_C(0x39ac8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x39c09);return;} }
case UINT32_C(0x39ace): { /* jmp 0x3a1c7 */ tick(s,UINT32_C(0x39ace),5); s->ip=UINT32_C(0x3a1c7);return; }
case UINT32_C(0x39ad3): { /* cmp al, 0x32 */ tick(s,UINT32_C(0x39ad3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x32),v=alu(s,2,a,b,8); }
case UINT32_C(0x39ad5): { /* je 0x39ca0 */ tick(s,UINT32_C(0x39ad5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x39ca0);return;} }
case UINT32_C(0x39adb): { /* jmp 0x3a1c7 */ tick(s,UINT32_C(0x39adb),5); s->ip=UINT32_C(0x3a1c7);return; }
case UINT32_C(0x39ae0): { /* cmp al, 0x15 */ tick(s,UINT32_C(0x39ae0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x15),v=alu(s,2,a,b,8); }
case UINT32_C(0x39ae2): { /* jb 0x39b1e */ tick(s,UINT32_C(0x39ae2),2); if((s->flags&CF)){s->ip=UINT32_C(0x39b1e);return;} }
case UINT32_C(0x39ae4): { /* cmp al, 0x16 */ tick(s,UINT32_C(0x39ae4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x16),v=alu(s,2,a,b,8); }
case UINT32_C(0x39ae6): { /* jbe 0x39cbc */ tick(s,UINT32_C(0x39ae6),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x39cbc);return;} }
case UINT32_C(0x39aec): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x39aec),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x39aee): { /* jb 0x39b11 */ tick(s,UINT32_C(0x39aee),2); if((s->flags&CF)){s->ip=UINT32_C(0x39b11);return;} }
case UINT32_C(0x39af0): { /* jbe 0x39bb3 */ tick(s,UINT32_C(0x39af0),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x39bb3);return;} }
case UINT32_C(0x39af6): { /* cmp al, 0x28 */ tick(s,UINT32_C(0x39af6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x28),v=alu(s,2,a,b,8); }
case UINT32_C(0x39af8): { /* jb 0x3a1c7 */ tick(s,UINT32_C(0x39af8),6); if((s->flags&CF)){s->ip=UINT32_C(0x3a1c7);return;} }
case UINT32_C(0x39afe): { /* jbe 0x39b98 */ tick(s,UINT32_C(0x39afe),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x39b98);return;} }
case UINT32_C(0x39b04): { /* cmp al, 0x2e */ tick(s,UINT32_C(0x39b04),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x39b06): { /* je 0x39ca0 */ tick(s,UINT32_C(0x39b06),6); if((s->flags&ZF)){s->ip=UINT32_C(0x39ca0);return;} }
case UINT32_C(0x39b0c): { /* jmp 0x3a1c7 */ tick(s,UINT32_C(0x39b0c),5); s->ip=UINT32_C(0x3a1c7);return; }
case UINT32_C(0x39b11): { /* cmp al, 0x1e */ tick(s,UINT32_C(0x39b11),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x39b13): { /* je 0x39ca0 */ tick(s,UINT32_C(0x39b13),6); if((s->flags&ZF)){s->ip=UINT32_C(0x39ca0);return;} }
case UINT32_C(0x39b19): { /* jmp 0x3a1c7 */ tick(s,UINT32_C(0x39b19),5); s->ip=UINT32_C(0x3a1c7);return; }
case UINT32_C(0x39b1e): { /* cmp al, 3 */ tick(s,UINT32_C(0x39b1e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x39b20): { /* jb 0x39b2d */ tick(s,UINT32_C(0x39b20),2); if((s->flags&CF)){s->ip=UINT32_C(0x39b2d);return;} }
case UINT32_C(0x39b22): { /* jbe 0x39b4a */ tick(s,UINT32_C(0x39b22),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x39b4a);return;} }
case UINT32_C(0x39b24): { /* cmp al, 0xd */ tick(s,UINT32_C(0x39b24),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x39b26): { /* je 0x39b5e */ tick(s,UINT32_C(0x39b26),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39b5e);return;} }
case UINT32_C(0x39b28): { /* jmp 0x3a1c7 */ tick(s,UINT32_C(0x39b28),5); s->ip=UINT32_C(0x3a1c7);return; }
case UINT32_C(0x39b2d): { /* cmp al, 2 */ tick(s,UINT32_C(0x39b2d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x39b2f): { /* je 0x39b6a */ tick(s,UINT32_C(0x39b2f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39b6a);return;} }
case UINT32_C(0x39b31): { /* jmp 0x3a1c7 */ tick(s,UINT32_C(0x39b31),5); s->ip=UINT32_C(0x3a1c7);return; }
case UINT32_C(0x39b36): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x39b36),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x39b39): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x39b39),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39b3c): { /* mov byte ptr [esi + 1], al */ tick(s,UINT32_C(0x39b3c),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39b3f): { /* mov eax, esi */ tick(s,UINT32_C(0x39b3f),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x39b41): { /* mov esp, ebp */ tick(s,UINT32_C(0x39b41),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x39b43): { /* pop ebp */ tick(s,UINT32_C(0x39b43),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x39b44): { /* pop edi */ tick(s,UINT32_C(0x39b44),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x39b45): { /* pop esi */ tick(s,UINT32_C(0x39b45),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39b46): { /* pop edx */ tick(s,UINT32_C(0x39b46),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x39b47): { /* pop ecx */ tick(s,UINT32_C(0x39b47),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39b48): { /* pop ebx */ tick(s,UINT32_C(0x39b48),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39b49): { /* ret  */ tick(s,UINT32_C(0x39b49),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39b4a): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x39b4a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x39b4d): { /* mov byte ptr [edi], 3 */ tick(s,UINT32_C(0x39b4d),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x3),8); }
case UINT32_C(0x39b50): { /* mov dword ptr [edi + 4], eax */ tick(s,UINT32_C(0x39b50),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[0],32); }
case UINT32_C(0x39b53): { /* mov eax, edi */ tick(s,UINT32_C(0x39b53),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x39b55): { /* mov esp, ebp */ tick(s,UINT32_C(0x39b55),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x39b57): { /* pop ebp */ tick(s,UINT32_C(0x39b57),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x39b58): { /* pop edi */ tick(s,UINT32_C(0x39b58),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x39b59): { /* pop esi */ tick(s,UINT32_C(0x39b59),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39b5a): { /* pop edx */ tick(s,UINT32_C(0x39b5a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x39b5b): { /* pop ecx */ tick(s,UINT32_C(0x39b5b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39b5c): { /* pop ebx */ tick(s,UINT32_C(0x39b5c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39b5d): { /* ret  */ tick(s,UINT32_C(0x39b5d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39b5e): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x39b5e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x39b61): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x39b61),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x39b64): { /* je 0x3a1dd */ tick(s,UINT32_C(0x39b64),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3a1dd);return;} }
case UINT32_C(0x39b6a): { /* xor eax, eax */ tick(s,UINT32_C(0x39b6a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x39b6c): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x39b6c),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x39b6f): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x39b6f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39b72): { /* cmp eax, ebx */ tick(s,UINT32_C(0x39b72),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x39b74): { /* jle 0x39b8d */ tick(s,UINT32_C(0x39b74),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x39b8d);return;} }
case UINT32_C(0x39b76): { /* mov al, byte ptr [esi + 2] */ tick(s,UINT32_C(0x39b76),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39b79): { /* and al, 7 */ tick(s,UINT32_C(0x39b79),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39b7b): { /* cmp al, 1 */ tick(s,UINT32_C(0x39b7b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x39b7d): { /* setne al */ tick(s,UINT32_C(0x39b7d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39b80): { /* and eax, 0xff */ tick(s,UINT32_C(0x39b80),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x39b85): { /* je 0x39b8d */ tick(s,UINT32_C(0x39b85),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39b8d);return;} }
case UINT32_C(0x39b87): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x39b87),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39b8a): { /* mov byte ptr [esi + 1], al */ tick(s,UINT32_C(0x39b8a),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39b8d): { /* mov eax, esi */ tick(s,UINT32_C(0x39b8d),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x39b8f): { /* mov esp, ebp */ tick(s,UINT32_C(0x39b8f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x39b91): { /* pop ebp */ tick(s,UINT32_C(0x39b91),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x39b92): { /* pop edi */ tick(s,UINT32_C(0x39b92),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x39b93): { /* pop esi */ tick(s,UINT32_C(0x39b93),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39b94): { /* pop edx */ tick(s,UINT32_C(0x39b94),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x39b95): { /* pop ecx */ tick(s,UINT32_C(0x39b95),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39b96): { /* pop ebx */ tick(s,UINT32_C(0x39b96),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39b97): { /* ret  */ tick(s,UINT32_C(0x39b97),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39b98): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x39b98),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x39b9b): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x39b9b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x39b9e): { /* jne 0x39ca0 */ tick(s,UINT32_C(0x39b9e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39ca0);return;} }
case UINT32_C(0x39ba4): { /* cmp dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x39ba4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x39ba8): { /* jl 0x3a1c7 */ tick(s,UINT32_C(0x39ba8),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3a1c7);return;} }
case UINT32_C(0x39bae): { /* jmp 0x39ca0 */ tick(s,UINT32_C(0x39bae),5); s->ip=UINT32_C(0x39ca0);return; }
case UINT32_C(0x39bb3): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x39bb3),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x39bb6): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x39bb6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x39bb9): { /* test edx, edx */ tick(s,UINT32_C(0x39bb9),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x39bbb): { /* je 0x39bc6 */ tick(s,UINT32_C(0x39bbb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39bc6);return;} }
case UINT32_C(0x39bbd): { /* cmp edx, 1 */ tick(s,UINT32_C(0x39bbd),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x39bc0): { /* jne 0x39ca0 */ tick(s,UINT32_C(0x39bc0),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39ca0);return;} }
case UINT32_C(0x39bc6): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x39bc6),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x39bc9): { /* jne 0x39bde */ tick(s,UINT32_C(0x39bc9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39bde);return;} }
case UINT32_C(0x39bcb): { /* cmp byte ptr [eax + 3], 0xe */ tick(s,UINT32_C(0x39bcb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x39bcf): { /* jne 0x39bde */ tick(s,UINT32_C(0x39bcf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39bde);return;} }
case UINT32_C(0x39bd1): { /* mov dl, byte ptr [eax + 4] */ tick(s,UINT32_C(0x39bd1),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39bd4): { /* cmp dl, 1 */ tick(s,UINT32_C(0x39bd4),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x39bd7): { /* jb 0x39bde */ tick(s,UINT32_C(0x39bd7),2); if((s->flags&CF)){s->ip=UINT32_C(0x39bde);return;} }
case UINT32_C(0x39bd9): { /* cmp dl, 8 */ tick(s,UINT32_C(0x39bd9),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x39bdc): { /* jbe 0x39c09 */ tick(s,UINT32_C(0x39bdc),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x39c09);return;} }
case UINT32_C(0x39bde): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x39bde),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x39be1): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x39be1),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x39be4): { /* jne 0x39ca0 */ tick(s,UINT32_C(0x39be4),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39ca0);return;} }
case UINT32_C(0x39bea): { /* cmp byte ptr [eax + 3], 0xe */ tick(s,UINT32_C(0x39bea),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x39bee): { /* jne 0x39ca0 */ tick(s,UINT32_C(0x39bee),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39ca0);return;} }
case UINT32_C(0x39bf4): { /* mov cl, byte ptr [eax + 4] */ tick(s,UINT32_C(0x39bf4),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39bf7): { /* cmp cl, 1 */ tick(s,UINT32_C(0x39bf7),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x39bfa): { /* jb 0x39ca0 */ tick(s,UINT32_C(0x39bfa),6); if((s->flags&CF)){s->ip=UINT32_C(0x39ca0);return;} }
case UINT32_C(0x39c00): { /* cmp cl, 8 */ tick(s,UINT32_C(0x39c00),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x39c03): { /* ja 0x39ca0 */ tick(s,UINT32_C(0x39c03),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x39ca0);return;} }
case UINT32_C(0x39c09): { /* cmp byte ptr [0x699b3], 0 */ tick(s,UINT32_C(0x39c09),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x699b3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39c10): { /* jne 0x39c26 */ tick(s,UINT32_C(0x39c10),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39c26);return;} }
case UINT32_C(0x39c12): { /* mov ah, byte ptr [esi] */ tick(s,UINT32_C(0x39c12),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x39c14): { /* cmp ah, 0x66 */ tick(s,UINT32_C(0x39c14),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x66),v=alu(s,2,a,b,8); }
case UINT32_C(0x39c17): { /* je 0x3a1c7 */ tick(s,UINT32_C(0x39c17),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3a1c7);return;} }
case UINT32_C(0x39c1d): { /* cmp ah, 0x68 */ tick(s,UINT32_C(0x39c1d),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x68),v=alu(s,2,a,b,8); }
case UINT32_C(0x39c20): { /* je 0x3a1c7 */ tick(s,UINT32_C(0x39c20),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3a1c7);return;} }
case UINT32_C(0x39c26): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x39c26),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x39c29): { /* cmp ecx, 0x47 */ tick(s,UINT32_C(0x39c29),3); uint32_t a=s->r[1],b=UINT32_C(0x47),v=alu(s,2,a,b,32); }
case UINT32_C(0x39c2c): { /* je 0x3a1c7 */ tick(s,UINT32_C(0x39c2c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3a1c7);return;} }
case UINT32_C(0x39c32): { /* cmp ecx, 0x46 */ tick(s,UINT32_C(0x39c32),3); uint32_t a=s->r[1],b=UINT32_C(0x46),v=alu(s,2,a,b,32); }
case UINT32_C(0x39c35): { /* jne 0x39c81 */ tick(s,UINT32_C(0x39c35),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39c81);return;} }
case UINT32_C(0x39c37): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x39c37),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x39c3a): { /* mov ebx, dword ptr [edi + 8] */ tick(s,UINT32_C(0x39c3a),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x39c3d): { /* call 0x3b1c4 */ tick(s,UINT32_C(0x39c3d),5); uint32_t target=UINT32_C(0x3b1c4);push(s,UINT32_C(0x39c42),32);s->ip=target;return; }
case UINT32_C(0x39c42): { /* xor ecx, ecx */ tick(s,UINT32_C(0x39c42),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x39c44): { /* xor edx, edx */ tick(s,UINT32_C(0x39c44),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x39c46): { /* test eax, eax */ tick(s,UINT32_C(0x39c46),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x39c48): { /* setne al */ tick(s,UINT32_C(0x39c48),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39c4b): { /* mov dl, al */ tick(s,UINT32_C(0x39c4b),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39c4d): { /* add edx, 2 */ tick(s,UINT32_C(0x39c4d),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x39c50): { /* mov eax, 0x4a */ tick(s,UINT32_C(0x39c50),5); s->r[0]=(UINT32_C(0x4a)); }
case UINT32_C(0x39c55): { /* call 0x18228 */ tick(s,UINT32_C(0x39c55),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x39c5a),32);s->ip=target;return; }
case UINT32_C(0x39c5a): { /* call 0x39574 */ tick(s,UINT32_C(0x39c5a),5); uint32_t target=UINT32_C(0x39574);push(s,UINT32_C(0x39c5f),32);s->ip=target;return; }
case UINT32_C(0x39c5f): { /* cmp byte ptr [eax], 0x4a */ tick(s,UINT32_C(0x39c5f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x4a),v=alu(s,2,a,b,8); }
case UINT32_C(0x39c62): { /* je 0x3a1c7 */ tick(s,UINT32_C(0x39c62),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3a1c7);return;} }
case UINT32_C(0x39c68): { /* mov byte ptr [edi], 0x47 */ tick(s,UINT32_C(0x39c68),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x47),8); }
case UINT32_C(0x39c6b): { /* mov dword ptr [edi + 8], eax */ tick(s,UINT32_C(0x39c6b),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),s->r[0],32); }
case UINT32_C(0x39c6e): { /* test edi, edi */ tick(s,UINT32_C(0x39c6e),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x39c70): { /* jne 0x3958c */ tick(s,UINT32_C(0x39c70),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3958c);return;} }
case UINT32_C(0x39c76): { /* xor eax, eax */ tick(s,UINT32_C(0x39c76),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x39c78): { /* mov esp, ebp */ tick(s,UINT32_C(0x39c78),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x39c7a): { /* pop ebp */ tick(s,UINT32_C(0x39c7a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x39c7b): { /* pop edi */ tick(s,UINT32_C(0x39c7b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x39c7c): { /* pop esi */ tick(s,UINT32_C(0x39c7c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39c7d): { /* pop edx */ tick(s,UINT32_C(0x39c7d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x39c7e): { /* pop ecx */ tick(s,UINT32_C(0x39c7e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39c7f): { /* pop ebx */ tick(s,UINT32_C(0x39c7f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39c80): { /* ret  */ tick(s,UINT32_C(0x39c80),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39c81): { /* mov bl, byte ptr [esi] */ tick(s,UINT32_C(0x39c81),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39c83): { /* cmp bl, 0x66 */ tick(s,UINT32_C(0x39c83),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x66),v=alu(s,2,a,b,8); }
case UINT32_C(0x39c86): { /* je 0x39c8d */ tick(s,UINT32_C(0x39c86),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39c8d);return;} }
case UINT32_C(0x39c88): { /* cmp bl, 0x68 */ tick(s,UINT32_C(0x39c88),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x68),v=alu(s,2,a,b,8); }
case UINT32_C(0x39c8b): { /* jne 0x39c9d */ tick(s,UINT32_C(0x39c8b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39c9d);return;} }
case UINT32_C(0x39c8d): { /* mov eax, edi */ tick(s,UINT32_C(0x39c8d),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x39c8f): { /* call 0x3ab20 */ tick(s,UINT32_C(0x39c8f),5); uint32_t target=UINT32_C(0x3ab20);push(s,UINT32_C(0x39c94),32);s->ip=target;return; }
case UINT32_C(0x39c94): { /* mov esp, ebp */ tick(s,UINT32_C(0x39c94),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x39c96): { /* pop ebp */ tick(s,UINT32_C(0x39c96),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x39c97): { /* pop edi */ tick(s,UINT32_C(0x39c97),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x39c98): { /* pop esi */ tick(s,UINT32_C(0x39c98),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39c99): { /* pop edx */ tick(s,UINT32_C(0x39c99),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x39c9a): { /* pop ecx */ tick(s,UINT32_C(0x39c9a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39c9b): { /* pop ebx */ tick(s,UINT32_C(0x39c9b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39c9c): { /* ret  */ tick(s,UINT32_C(0x39c9c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39c9d): { /* sub byte ptr [esi], 0x42 */ tick(s,UINT32_C(0x39c9d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x42),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,8); }
case UINT32_C(0x39ca0): { /* mov ebx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x39ca0),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x39ca3): { /* cmp byte ptr [ebx], 0xc */ tick(s,UINT32_C(0x39ca3),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x39ca6): { /* je 0x3a1c7 */ tick(s,UINT32_C(0x39ca6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3a1c7);return;} }
case UINT32_C(0x39cac): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x39cac),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x39caf): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x39caf),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x39cb2): { /* xor ecx, ecx */ tick(s,UINT32_C(0x39cb2),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x39cb4): { /* call 0x18228 */ tick(s,UINT32_C(0x39cb4),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x39cb9),32);s->ip=target;return; }
case UINT32_C(0x39cb9): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x39cb9),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x39cbc): { /* mov ebx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x39cbc),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x39cbf): { /* cmp byte ptr [ebx], 0xc */ tick(s,UINT32_C(0x39cbf),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x39cc2): { /* je 0x39cda */ tick(s,UINT32_C(0x39cc2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39cda);return;} }
case UINT32_C(0x39cc4): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x39cc4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x39cc7): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x39cc7),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x39cca): { /* xor ecx, ecx */ tick(s,UINT32_C(0x39cca),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x39ccc): { /* call 0x18228 */ tick(s,UINT32_C(0x39ccc),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x39cd1),32);s->ip=target;return; }
case UINT32_C(0x39cd1): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x39cd1),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x39cd4): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x39cd4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39cd7): { /* mov byte ptr [esi + 1], al */ tick(s,UINT32_C(0x39cd7),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39cda): { /* mov eax, esi */ tick(s,UINT32_C(0x39cda),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x39cdc): { /* call 0x37ccc */ tick(s,UINT32_C(0x39cdc),5); uint32_t target=UINT32_C(0x37ccc);push(s,UINT32_C(0x39ce1),32);s->ip=target;return; }
case UINT32_C(0x39ce1): { /* mov esp, ebp */ tick(s,UINT32_C(0x39ce1),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x39ce3): { /* pop ebp */ tick(s,UINT32_C(0x39ce3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x39ce4): { /* pop edi */ tick(s,UINT32_C(0x39ce4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x39ce5): { /* pop esi */ tick(s,UINT32_C(0x39ce5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39ce6): { /* pop edx */ tick(s,UINT32_C(0x39ce6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x39ce7): { /* pop ecx */ tick(s,UINT32_C(0x39ce7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39ce8): { /* pop ebx */ tick(s,UINT32_C(0x39ce8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39ce9): { /* ret  */ tick(s,UINT32_C(0x39ce9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39cea): { /* mov edi, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x39cea),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x39ced): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x39ced),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39cf0): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x39cf0),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x39cf3): { /* mov byte ptr [edi + 1], al */ tick(s,UINT32_C(0x39cf3),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39cf6): { /* xor ecx, ecx */ tick(s,UINT32_C(0x39cf6),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x39cf8): { /* mov byte ptr [esi + 1], al */ tick(s,UINT32_C(0x39cf8),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39cfb): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x39cfb),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x39cfe): { /* mov ebx, dword ptr [edi + 8] */ tick(s,UINT32_C(0x39cfe),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x39d01): { /* call 0x18228 */ tick(s,UINT32_C(0x39d01),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x39d06),32);s->ip=target;return; }
case UINT32_C(0x39d06): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x39d06),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x39d09): { /* mov ebx, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x39d09),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x39d0c): { /* xor ecx, ecx */ tick(s,UINT32_C(0x39d0c),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x39d0e): { /* mov dword ptr [edi + 8], eax */ tick(s,UINT32_C(0x39d0e),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),s->r[0],32); }
case UINT32_C(0x39d11): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x39d11),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x39d14): { /* call 0x18228 */ tick(s,UINT32_C(0x39d14),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x39d19),32);s->ip=target;return; }
case UINT32_C(0x39d19): { /* mov dword ptr [edi + 0xc], eax */ tick(s,UINT32_C(0x39d19),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),s->r[0],32); }
case UINT32_C(0x39d1c): { /* mov eax, edi */ tick(s,UINT32_C(0x39d1c),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x39d1e): { /* call 0x37ccc */ tick(s,UINT32_C(0x39d1e),5); uint32_t target=UINT32_C(0x37ccc);push(s,UINT32_C(0x39d23),32);s->ip=target;return; }
case UINT32_C(0x39d23): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x39d23),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x39d26): { /* mov eax, esi */ tick(s,UINT32_C(0x39d26),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x39d28): { /* mov esp, ebp */ tick(s,UINT32_C(0x39d28),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x39d2a): { /* pop ebp */ tick(s,UINT32_C(0x39d2a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x39d2b): { /* pop edi */ tick(s,UINT32_C(0x39d2b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x39d2c): { /* pop esi */ tick(s,UINT32_C(0x39d2c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39d2d): { /* pop edx */ tick(s,UINT32_C(0x39d2d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x39d2e): { /* pop ecx */ tick(s,UINT32_C(0x39d2e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39d2f): { /* pop ebx */ tick(s,UINT32_C(0x39d2f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39d30): { /* ret  */ tick(s,UINT32_C(0x39d30),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39d31): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x39d31),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39d38): { /* je 0x39d50 */ tick(s,UINT32_C(0x39d38),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39d50);return;} }
case UINT32_C(0x39d3a): { /* cmp byte ptr [esi], 0x4c */ tick(s,UINT32_C(0x39d3a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x39d3d): { /* jne 0x39d50 */ tick(s,UINT32_C(0x39d3d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39d50);return;} }
case UINT32_C(0x39d3f): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x39d3f),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x39d42): { /* mov dword ptr [edi + 8], esi */ tick(s,UINT32_C(0x39d42),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),s->r[6],32); }
case UINT32_C(0x39d45): { /* cmp byte ptr [esi], 0x48 */ tick(s,UINT32_C(0x39d45),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x48),v=alu(s,2,a,b,8); }
case UINT32_C(0x39d48): { /* jne 0x39d50 */ tick(s,UINT32_C(0x39d48),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39d50);return;} }
case UINT32_C(0x39d4a): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x39d4a),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x39d4d): { /* mov dword ptr [edi + 8], esi */ tick(s,UINT32_C(0x39d4d),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),s->r[6],32); }
case UINT32_C(0x39d50): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x39d50),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39d57): { /* je 0x39d5d */ tick(s,UINT32_C(0x39d57),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39d5d);return;} }
case UINT32_C(0x39d59): { /* xor eax, eax */ tick(s,UINT32_C(0x39d59),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x39d5b): { /* jmp 0x39d62 */ tick(s,UINT32_C(0x39d5b),2); s->ip=UINT32_C(0x39d62);return; }
case UINT32_C(0x39d5d): { /* mov eax, 0x64 */ tick(s,UINT32_C(0x39d5d),5); s->r[0]=(UINT32_C(0x64)); }
case UINT32_C(0x39d62): { /* add eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x39d62),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x39d65): { /* mov byte ptr [edi + 3], al */ tick(s,UINT32_C(0x39d65),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39d68): { /* mov eax, edi */ tick(s,UINT32_C(0x39d68),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x39d6a): { /* mov esp, ebp */ tick(s,UINT32_C(0x39d6a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x39d6c): { /* pop ebp */ tick(s,UINT32_C(0x39d6c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x39d6d): { /* pop edi */ tick(s,UINT32_C(0x39d6d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x39d6e): { /* pop esi */ tick(s,UINT32_C(0x39d6e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39d6f): { /* pop edx */ tick(s,UINT32_C(0x39d6f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x39d70): { /* pop ecx */ tick(s,UINT32_C(0x39d70),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39d71): { /* pop ebx */ tick(s,UINT32_C(0x39d71),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39d72): { /* ret  */ tick(s,UINT32_C(0x39d72),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39d73): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x39d73),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39d7a): { /* je 0x39d80 */ tick(s,UINT32_C(0x39d7a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39d80);return;} }
case UINT32_C(0x39d7c): { /* xor eax, eax */ tick(s,UINT32_C(0x39d7c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x39d7e): { /* jmp 0x39d85 */ tick(s,UINT32_C(0x39d7e),2); s->ip=UINT32_C(0x39d85);return; }
case UINT32_C(0x39d80): { /* mov eax, 0x64 */ tick(s,UINT32_C(0x39d80),5); s->r[0]=(UINT32_C(0x64)); }
case UINT32_C(0x39d85): { /* add eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x39d85),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x39d88): { /* mov byte ptr [edi + 3], al */ tick(s,UINT32_C(0x39d88),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39d8b): { /* mov eax, edi */ tick(s,UINT32_C(0x39d8b),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x39d8d): { /* mov esp, ebp */ tick(s,UINT32_C(0x39d8d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x39d8f): { /* pop ebp */ tick(s,UINT32_C(0x39d8f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x39d90): { /* pop edi */ tick(s,UINT32_C(0x39d90),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x39d91): { /* pop esi */ tick(s,UINT32_C(0x39d91),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39d92): { /* pop edx */ tick(s,UINT32_C(0x39d92),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x39d93): { /* pop ecx */ tick(s,UINT32_C(0x39d93),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39d94): { /* pop ebx */ tick(s,UINT32_C(0x39d94),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39d95): { /* ret  */ tick(s,UINT32_C(0x39d95),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39d96): { /* cmp byte ptr [esi], 0x5a */ tick(s,UINT32_C(0x39d96),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x5a),v=alu(s,2,a,b,8); }
case UINT32_C(0x39d99): { /* jne 0x3a1dd */ tick(s,UINT32_C(0x39d99),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a1dd);return;} }
case UINT32_C(0x39d9f): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x39d9f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39da2): { /* mov byte ptr [esi], 0x77 */ tick(s,UINT32_C(0x39da2),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x77),8); }
case UINT32_C(0x39da5): { /* mov byte ptr [esi + 1], al */ tick(s,UINT32_C(0x39da5),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39da8): { /* mov eax, esi */ tick(s,UINT32_C(0x39da8),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x39daa): { /* mov esp, ebp */ tick(s,UINT32_C(0x39daa),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x39dac): { /* pop ebp */ tick(s,UINT32_C(0x39dac),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x39dad): { /* pop edi */ tick(s,UINT32_C(0x39dad),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x39dae): { /* pop esi */ tick(s,UINT32_C(0x39dae),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39daf): { /* pop edx */ tick(s,UINT32_C(0x39daf),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x39db0): { /* pop ecx */ tick(s,UINT32_C(0x39db0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39db1): { /* pop ebx */ tick(s,UINT32_C(0x39db1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39db2): { /* ret  */ tick(s,UINT32_C(0x39db2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39db3): { /* mov ch, byte ptr [esi] */ tick(s,UINT32_C(0x39db3),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x39db5): { /* cmp ch, 6 */ tick(s,UINT32_C(0x39db5),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x39db8): { /* jne 0x39dd3 */ tick(s,UINT32_C(0x39db8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39dd3);return;} }
case UINT32_C(0x39dba): { /* lea edx, [esi + 3] */ tick(s,UINT32_C(0x39dba),3); s->r[2]=((UINT32_C(0x3) + s->r[6])); }
case UINT32_C(0x39dbd): { /* mov eax, edx */ tick(s,UINT32_C(0x39dbd),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x39dbf): { /* mov byte ptr [esi + 1], 8 */ tick(s,UINT32_C(0x39dbf),4); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),UINT32_C(0x8),8); }
case UINT32_C(0x39dc3): { /* call 0x3c4e8 */ tick(s,UINT32_C(0x39dc3),5); uint32_t target=UINT32_C(0x3c4e8);push(s,UINT32_C(0x39dc8),32);s->ip=target;return; }
case UINT32_C(0x39dc8): { /* mov eax, esi */ tick(s,UINT32_C(0x39dc8),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x39dca): { /* mov esp, ebp */ tick(s,UINT32_C(0x39dca),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x39dcc): { /* pop ebp */ tick(s,UINT32_C(0x39dcc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x39dcd): { /* pop edi */ tick(s,UINT32_C(0x39dcd),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x39dce): { /* pop esi */ tick(s,UINT32_C(0x39dce),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39dcf): { /* pop edx */ tick(s,UINT32_C(0x39dcf),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x39dd0): { /* pop ecx */ tick(s,UINT32_C(0x39dd0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39dd1): { /* pop ebx */ tick(s,UINT32_C(0x39dd1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39dd2): { /* ret  */ tick(s,UINT32_C(0x39dd2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39dd3): { /* cmp ch, 0x5f */ tick(s,UINT32_C(0x39dd3),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x39dd6): { /* jne 0x39de4 */ tick(s,UINT32_C(0x39dd6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39de4);return;} }
case UINT32_C(0x39dd8): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x39dd8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x39ddb): { /* mov esp, ebp */ tick(s,UINT32_C(0x39ddb),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x39ddd): { /* pop ebp */ tick(s,UINT32_C(0x39ddd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x39dde): { /* pop edi */ tick(s,UINT32_C(0x39dde),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x39ddf): { /* pop esi */ tick(s,UINT32_C(0x39ddf),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39de0): { /* pop edx */ tick(s,UINT32_C(0x39de0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x39de1): { /* pop ecx */ tick(s,UINT32_C(0x39de1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39de2): { /* pop ebx */ tick(s,UINT32_C(0x39de2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39de3): { /* ret  */ tick(s,UINT32_C(0x39de3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39de4): { /* cmp ch, 0x74 */ tick(s,UINT32_C(0x39de4),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x74),v=alu(s,2,a,b,8); }
case UINT32_C(0x39de7): { /* jb 0x3a1dd */ tick(s,UINT32_C(0x39de7),6); if((s->flags&CF)){s->ip=UINT32_C(0x3a1dd);return;} }
case UINT32_C(0x39ded): { /* cmp ch, 0x87 */ tick(s,UINT32_C(0x39ded),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x87),v=alu(s,2,a,b,8); }
case UINT32_C(0x39df0): { /* ja 0x3a1dd */ tick(s,UINT32_C(0x39df0),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3a1dd);return;} }
case UINT32_C(0x39df6): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x39df6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x39df9): { /* mov dh, byte ptr [eax] */ tick(s,UINT32_C(0x39df9),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x39dfb): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x39dfb),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x39dfe): { /* cmp dh, 0x5f */ tick(s,UINT32_C(0x39dfe),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x39e01): { /* je 0x39e16 */ tick(s,UINT32_C(0x39e01),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39e16);return;} }
case UINT32_C(0x39e03): { /* cmp dh, 2 */ tick(s,UINT32_C(0x39e03),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x39e06): { /* jne 0x3a1dd */ tick(s,UINT32_C(0x39e06),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a1dd);return;} }
case UINT32_C(0x39e0c): { /* cmp byte ptr [eax + 3], 0xe */ tick(s,UINT32_C(0x39e0c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x39e10): { /* jne 0x3a1dd */ tick(s,UINT32_C(0x39e10),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a1dd);return;} }
case UINT32_C(0x39e16): { /* xor eax, eax */ tick(s,UINT32_C(0x39e16),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x39e18): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x39e18),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39e1a): { /* test byte ptr [eax + 0x6a3b8], 2 */ tick(s,UINT32_C(0x39e1a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x39e21): { /* je 0x39e54 */ tick(s,UINT32_C(0x39e21),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39e54);return;} }
case UINT32_C(0x39e23): { /* mov ebx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x39e23),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x39e26): { /* mov ch, byte ptr [ebx] */ tick(s,UINT32_C(0x39e26),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x39e28): { /* cmp ch, 0x5f */ tick(s,UINT32_C(0x39e28),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x39e2b): { /* je 0x39e40 */ tick(s,UINT32_C(0x39e2b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39e40);return;} }
case UINT32_C(0x39e2d): { /* cmp ch, 2 */ tick(s,UINT32_C(0x39e2d),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x39e30): { /* jne 0x3a1dd */ tick(s,UINT32_C(0x39e30),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a1dd);return;} }
case UINT32_C(0x39e36): { /* cmp byte ptr [ebx + 3], 0xe */ tick(s,UINT32_C(0x39e36),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x39e3a): { /* jne 0x3a1dd */ tick(s,UINT32_C(0x39e3a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a1dd);return;} }
case UINT32_C(0x39e40): { /* mov eax, 0x5a */ tick(s,UINT32_C(0x39e40),5); s->r[0]=(UINT32_C(0x5a)); }
case UINT32_C(0x39e45): { /* mov edx, 8 */ tick(s,UINT32_C(0x39e45),5); s->r[2]=(UINT32_C(0x8)); }
case UINT32_C(0x39e4a): { /* xor ecx, ecx */ tick(s,UINT32_C(0x39e4a),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x39e4c): { /* call 0x18228 */ tick(s,UINT32_C(0x39e4c),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x39e51),32);s->ip=target;return; }
case UINT32_C(0x39e51): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x39e51),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x39e54): { /* mov eax, 0x5a */ tick(s,UINT32_C(0x39e54),5); s->r[0]=(UINT32_C(0x5a)); }
case UINT32_C(0x39e59): { /* mov edx, 8 */ tick(s,UINT32_C(0x39e59),5); s->r[2]=(UINT32_C(0x8)); }
case UINT32_C(0x39e5e): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x39e5e),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x39e61): { /* xor ecx, ecx */ tick(s,UINT32_C(0x39e61),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x39e63): { /* call 0x18228 */ tick(s,UINT32_C(0x39e63),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x39e68),32);s->ip=target;return; }
case UINT32_C(0x39e68): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x39e68),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x39e6b): { /* mov eax, esi */ tick(s,UINT32_C(0x39e6b),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x39e6d): { /* mov byte ptr [esi + 1], 8 */ tick(s,UINT32_C(0x39e6d),4); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),UINT32_C(0x8),8); }
case UINT32_C(0x39e71): { /* call 0x37ccc */ tick(s,UINT32_C(0x39e71),5); uint32_t target=UINT32_C(0x37ccc);push(s,UINT32_C(0x39e76),32);s->ip=target;return; }
case UINT32_C(0x39e76): { /* mov esp, ebp */ tick(s,UINT32_C(0x39e76),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x39e78): { /* pop ebp */ tick(s,UINT32_C(0x39e78),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x39e79): { /* pop edi */ tick(s,UINT32_C(0x39e79),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x39e7a): { /* pop esi */ tick(s,UINT32_C(0x39e7a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39e7b): { /* pop edx */ tick(s,UINT32_C(0x39e7b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x39e7c): { /* pop ecx */ tick(s,UINT32_C(0x39e7c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39e7d): { /* pop ebx */ tick(s,UINT32_C(0x39e7d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39e7e): { /* ret  */ tick(s,UINT32_C(0x39e7e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39e7f): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x39e7f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x39e82): { /* call 0x3b1c4 */ tick(s,UINT32_C(0x39e82),5); uint32_t target=UINT32_C(0x3b1c4);push(s,UINT32_C(0x39e87),32);s->ip=target;return; }
case UINT32_C(0x39e87): { /* test eax, eax */ tick(s,UINT32_C(0x39e87),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x39e89): { /* je 0x39e92 */ tick(s,UINT32_C(0x39e89),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39e92);return;} }
case UINT32_C(0x39e8b): { /* mov dword ptr [ebp - 0x14], 0x64 */ tick(s,UINT32_C(0x39e8b),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),UINT32_C(0x64),32); }
case UINT32_C(0x39e92): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x39e92),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39e99): { /* je 0x39eb5 */ tick(s,UINT32_C(0x39e99),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39eb5);return;} }
case UINT32_C(0x39e9b): { /* cmp byte ptr [0x6bb17], 0 */ tick(s,UINT32_C(0x39e9b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb17))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39ea2): { /* jne 0x39eb5 */ tick(s,UINT32_C(0x39ea2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39eb5);return;} }
case UINT32_C(0x39ea4): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x39ea4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x39ea7): { /* mov byte ptr [edi + 3], al */ tick(s,UINT32_C(0x39ea7),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39eaa): { /* mov eax, edi */ tick(s,UINT32_C(0x39eaa),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x39eac): { /* mov esp, ebp */ tick(s,UINT32_C(0x39eac),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x39eae): { /* pop ebp */ tick(s,UINT32_C(0x39eae),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x39eaf): { /* pop edi */ tick(s,UINT32_C(0x39eaf),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x39eb0): { /* pop esi */ tick(s,UINT32_C(0x39eb0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39eb1): { /* pop edx */ tick(s,UINT32_C(0x39eb1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x39eb2): { /* pop ecx */ tick(s,UINT32_C(0x39eb2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39eb3): { /* pop ebx */ tick(s,UINT32_C(0x39eb3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39eb4): { /* ret  */ tick(s,UINT32_C(0x39eb4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39eb5): { /* mov eax, 0x64 */ tick(s,UINT32_C(0x39eb5),5); s->r[0]=(UINT32_C(0x64)); }
case UINT32_C(0x39eba): { /* mov byte ptr [edi + 3], al */ tick(s,UINT32_C(0x39eba),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39ebd): { /* mov eax, edi */ tick(s,UINT32_C(0x39ebd),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x39ebf): { /* mov esp, ebp */ tick(s,UINT32_C(0x39ebf),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x39ec1): { /* pop ebp */ tick(s,UINT32_C(0x39ec1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x39ec2): { /* pop edi */ tick(s,UINT32_C(0x39ec2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x39ec3): { /* pop esi */ tick(s,UINT32_C(0x39ec3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39ec4): { /* pop edx */ tick(s,UINT32_C(0x39ec4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x39ec5): { /* pop ecx */ tick(s,UINT32_C(0x39ec5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39ec6): { /* pop ebx */ tick(s,UINT32_C(0x39ec6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39ec7): { /* ret  */ tick(s,UINT32_C(0x39ec7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39ec8): { /* mov al, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x39ec8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39ecb): { /* cmp al, 0x15 */ tick(s,UINT32_C(0x39ecb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x15),v=alu(s,2,a,b,8); }
case UINT32_C(0x39ecd): { /* jb 0x39eec */ tick(s,UINT32_C(0x39ecd),2); if((s->flags&CF)){s->ip=UINT32_C(0x39eec);return;} }
case UINT32_C(0x39ecf): { /* jbe 0x39fd9 */ tick(s,UINT32_C(0x39ecf),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x39fd9);return;} }
case UINT32_C(0x39ed5): { /* cmp al, 0x17 */ tick(s,UINT32_C(0x39ed5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x17),v=alu(s,2,a,b,8); }
case UINT32_C(0x39ed7): { /* jb 0x39f07 */ tick(s,UINT32_C(0x39ed7),2); if((s->flags&CF)){s->ip=UINT32_C(0x39f07);return;} }
case UINT32_C(0x39ed9): { /* jbe 0x3a086 */ tick(s,UINT32_C(0x39ed9),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3a086);return;} }
case UINT32_C(0x39edf): { /* cmp al, 0x78 */ tick(s,UINT32_C(0x39edf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x78),v=alu(s,2,a,b,8); }
case UINT32_C(0x39ee1): { /* je 0x39fa1 */ tick(s,UINT32_C(0x39ee1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x39fa1);return;} }
case UINT32_C(0x39ee7): { /* jmp 0x3a1c7 */ tick(s,UINT32_C(0x39ee7),5); s->ip=UINT32_C(0x3a1c7);return; }
case UINT32_C(0x39eec): { /* cmp al, 0xc */ tick(s,UINT32_C(0x39eec),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x39eee): { /* jb 0x3a1c7 */ tick(s,UINT32_C(0x39eee),6); if((s->flags&CF)){s->ip=UINT32_C(0x3a1c7);return;} }
case UINT32_C(0x39ef4): { /* jbe 0x3a1e8 */ tick(s,UINT32_C(0x39ef4),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3a1e8);return;} }
case UINT32_C(0x39efa): { /* cmp al, 0xd */ tick(s,UINT32_C(0x39efa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x39efc): { /* je 0x3a1f9 */ tick(s,UINT32_C(0x39efc),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3a1f9);return;} }
case UINT32_C(0x39f02): { /* jmp 0x3a1c7 */ tick(s,UINT32_C(0x39f02),5); s->ip=UINT32_C(0x3a1c7);return; }
case UINT32_C(0x39f07): { /* mov ah, byte ptr [esi] */ tick(s,UINT32_C(0x39f07),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x39f09): { /* cmp ah, 0x16 */ tick(s,UINT32_C(0x39f09),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x16),v=alu(s,2,a,b,8); }
case UINT32_C(0x39f0c): { /* jne 0x39f1a */ tick(s,UINT32_C(0x39f0c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39f1a);return;} }
case UINT32_C(0x39f0e): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x39f0e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x39f11): { /* mov esp, ebp */ tick(s,UINT32_C(0x39f11),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x39f13): { /* pop ebp */ tick(s,UINT32_C(0x39f13),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x39f14): { /* pop edi */ tick(s,UINT32_C(0x39f14),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x39f15): { /* pop esi */ tick(s,UINT32_C(0x39f15),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39f16): { /* pop edx */ tick(s,UINT32_C(0x39f16),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x39f17): { /* pop ecx */ tick(s,UINT32_C(0x39f17),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39f18): { /* pop ebx */ tick(s,UINT32_C(0x39f18),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39f19): { /* ret  */ tick(s,UINT32_C(0x39f19),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39f1a): { /* cmp ah, 3 */ tick(s,UINT32_C(0x39f1a),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x39f1d): { /* jne 0x39f4e */ tick(s,UINT32_C(0x39f1d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39f4e);return;} }
case UINT32_C(0x39f1f): { /* cmp dword ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x39f1f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x39f23): { /* jg 0x39f38 */ tick(s,UINT32_C(0x39f23),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x39f38);return;} }
case UINT32_C(0x39f25): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x39f25),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x39f28): { /* mov edx, 0x100 */ tick(s,UINT32_C(0x39f28),5); s->r[2]=(UINT32_C(0x100)); }
case UINT32_C(0x39f2d): { /* and eax, 0xff */ tick(s,UINT32_C(0x39f2d),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x39f32): { /* sub edx, eax */ tick(s,UINT32_C(0x39f32),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x39f34): { /* mov eax, edx */ tick(s,UINT32_C(0x39f34),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x39f36): { /* jmp 0x39f3d */ tick(s,UINT32_C(0x39f36),2); s->ip=UINT32_C(0x39f3d);return; }
case UINT32_C(0x39f38): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x39f38),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x39f3b): { /* neg eax */ tick(s,UINT32_C(0x39f3b),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x39f3d): { /* mov byte ptr [edi], 3 */ tick(s,UINT32_C(0x39f3d),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x3),8); }
case UINT32_C(0x39f40): { /* mov dword ptr [edi + 4], eax */ tick(s,UINT32_C(0x39f40),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[0],32); }
case UINT32_C(0x39f43): { /* mov eax, edi */ tick(s,UINT32_C(0x39f43),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x39f45): { /* mov esp, ebp */ tick(s,UINT32_C(0x39f45),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x39f47): { /* pop ebp */ tick(s,UINT32_C(0x39f47),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x39f48): { /* pop edi */ tick(s,UINT32_C(0x39f48),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x39f49): { /* pop esi */ tick(s,UINT32_C(0x39f49),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39f4a): { /* pop edx */ tick(s,UINT32_C(0x39f4a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x39f4b): { /* pop ecx */ tick(s,UINT32_C(0x39f4b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39f4c): { /* pop ebx */ tick(s,UINT32_C(0x39f4c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39f4d): { /* ret  */ tick(s,UINT32_C(0x39f4d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39f4e): { /* cmp ah, 4 */ tick(s,UINT32_C(0x39f4e),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x39f51): { /* jne 0x39f6e */ tick(s,UINT32_C(0x39f51),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39f6e);return;} }
case UINT32_C(0x39f53): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x39f53),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x39f56): { /* mov byte ptr [edi], 4 */ tick(s,UINT32_C(0x39f56),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x4),8); }
case UINT32_C(0x39f59): { /* mov edx, eax */ tick(s,UINT32_C(0x39f59),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x39f5b): { /* mov dword ptr [edi + 4], eax */ tick(s,UINT32_C(0x39f5b),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[0],32); }
case UINT32_C(0x39f5e): { /* neg edx */ tick(s,UINT32_C(0x39f5e),2); uint32_t v=alu(s,2,0,s->r[2],32);s->r[2]=(v); }
case UINT32_C(0x39f60): { /* mov eax, edi */ tick(s,UINT32_C(0x39f60),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x39f62): { /* mov dword ptr [edi + 4], edx */ tick(s,UINT32_C(0x39f62),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[2],32); }
case UINT32_C(0x39f65): { /* mov esp, ebp */ tick(s,UINT32_C(0x39f65),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x39f67): { /* pop ebp */ tick(s,UINT32_C(0x39f67),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x39f68): { /* pop edi */ tick(s,UINT32_C(0x39f68),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x39f69): { /* pop esi */ tick(s,UINT32_C(0x39f69),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39f6a): { /* pop edx */ tick(s,UINT32_C(0x39f6a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x39f6b): { /* pop ecx */ tick(s,UINT32_C(0x39f6b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39f6c): { /* pop ebx */ tick(s,UINT32_C(0x39f6c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39f6d): { /* ret  */ tick(s,UINT32_C(0x39f6d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39f6e): { /* cmp ah, 0x52 */ tick(s,UINT32_C(0x39f6e),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x52),v=alu(s,2,a,b,8); }
case UINT32_C(0x39f71): { /* je 0x39f7c */ tick(s,UINT32_C(0x39f71),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39f7c);return;} }
case UINT32_C(0x39f73): { /* cmp ah, 0x53 */ tick(s,UINT32_C(0x39f73),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x39f76): { /* jne 0x3a1c7 */ tick(s,UINT32_C(0x39f76),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a1c7);return;} }
case UINT32_C(0x39f7c): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x39f7c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x39f7f): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x39f7f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x39f82): { /* jne 0x3a1c7 */ tick(s,UINT32_C(0x39f82),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a1c7);return;} }
case UINT32_C(0x39f88): { /* cmp byte ptr [esi], 0x52 */ tick(s,UINT32_C(0x39f88),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x52),v=alu(s,2,a,b,8); }
case UINT32_C(0x39f8b): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x39f8b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x39f8e): { /* neg eax */ tick(s,UINT32_C(0x39f8e),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x39f90): { /* mov byte ptr [edi], 4 */ tick(s,UINT32_C(0x39f90),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x4),8); }
case UINT32_C(0x39f93): { /* mov dword ptr [edi + 4], eax */ tick(s,UINT32_C(0x39f93),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[0],32); }
case UINT32_C(0x39f96): { /* mov eax, edi */ tick(s,UINT32_C(0x39f96),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x39f98): { /* mov esp, ebp */ tick(s,UINT32_C(0x39f98),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x39f9a): { /* pop ebp */ tick(s,UINT32_C(0x39f9a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x39f9b): { /* pop edi */ tick(s,UINT32_C(0x39f9b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x39f9c): { /* pop esi */ tick(s,UINT32_C(0x39f9c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39f9d): { /* pop edx */ tick(s,UINT32_C(0x39f9d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x39f9e): { /* pop ecx */ tick(s,UINT32_C(0x39f9e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39f9f): { /* pop ebx */ tick(s,UINT32_C(0x39f9f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39fa0): { /* ret  */ tick(s,UINT32_C(0x39fa0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39fa1): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x39fa1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39fa3): { /* cmp al, 0x78 */ tick(s,UINT32_C(0x39fa3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x78),v=alu(s,2,a,b,8); }
case UINT32_C(0x39fa5): { /* jne 0x39fb3 */ tick(s,UINT32_C(0x39fa5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39fb3);return;} }
case UINT32_C(0x39fa7): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x39fa7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x39faa): { /* mov esp, ebp */ tick(s,UINT32_C(0x39faa),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x39fac): { /* pop ebp */ tick(s,UINT32_C(0x39fac),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x39fad): { /* pop edi */ tick(s,UINT32_C(0x39fad),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x39fae): { /* pop esi */ tick(s,UINT32_C(0x39fae),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39faf): { /* pop edx */ tick(s,UINT32_C(0x39faf),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x39fb0): { /* pop ecx */ tick(s,UINT32_C(0x39fb0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39fb1): { /* pop ebx */ tick(s,UINT32_C(0x39fb1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39fb2): { /* ret  */ tick(s,UINT32_C(0x39fb2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39fb3): { /* cmp al, 6 */ tick(s,UINT32_C(0x39fb3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x39fb5): { /* jne 0x3a1c7 */ tick(s,UINT32_C(0x39fb5),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a1c7);return;} }
case UINT32_C(0x39fbb): { /* cmp byte ptr [esi + 1], 9 */ tick(s,UINT32_C(0x39fbb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x39fbf): { /* sete al */ tick(s,UINT32_C(0x39fbf),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39fc2): { /* xor edx, edx */ tick(s,UINT32_C(0x39fc2),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x39fc4): { /* mov dl, al */ tick(s,UINT32_C(0x39fc4),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39fc6): { /* lea eax, [esi + 3] */ tick(s,UINT32_C(0x39fc6),3); s->r[0]=((UINT32_C(0x3) + s->r[6])); }
case UINT32_C(0x39fc9): { /* call 0x3c5d8 */ tick(s,UINT32_C(0x39fc9),5); uint32_t target=UINT32_C(0x3c5d8);push(s,UINT32_C(0x39fce),32);s->ip=target;return; }
case UINT32_C(0x39fce): { /* mov eax, esi */ tick(s,UINT32_C(0x39fce),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x39fd0): { /* mov esp, ebp */ tick(s,UINT32_C(0x39fd0),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x39fd2): { /* pop ebp */ tick(s,UINT32_C(0x39fd2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x39fd3): { /* pop edi */ tick(s,UINT32_C(0x39fd3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x39fd4): { /* pop esi */ tick(s,UINT32_C(0x39fd4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39fd5): { /* pop edx */ tick(s,UINT32_C(0x39fd5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x39fd6): { /* pop ecx */ tick(s,UINT32_C(0x39fd6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39fd7): { /* pop ebx */ tick(s,UINT32_C(0x39fd7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39fd8): { /* ret  */ tick(s,UINT32_C(0x39fd8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39fd9): { /* mov dh, byte ptr [esi] */ tick(s,UINT32_C(0x39fd9),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x39fdb): { /* cmp dh, 0x15 */ tick(s,UINT32_C(0x39fdb),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x15),v=alu(s,2,a,b,8); }
case UINT32_C(0x39fde): { /* jne 0x39fec */ tick(s,UINT32_C(0x39fde),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39fec);return;} }
case UINT32_C(0x39fe0): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x39fe0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x39fe3): { /* mov esp, ebp */ tick(s,UINT32_C(0x39fe3),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x39fe5): { /* pop ebp */ tick(s,UINT32_C(0x39fe5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x39fe6): { /* pop edi */ tick(s,UINT32_C(0x39fe6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x39fe7): { /* pop esi */ tick(s,UINT32_C(0x39fe7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39fe8): { /* pop edx */ tick(s,UINT32_C(0x39fe8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x39fe9): { /* pop ecx */ tick(s,UINT32_C(0x39fe9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x39fea): { /* pop ebx */ tick(s,UINT32_C(0x39fea),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39feb): { /* ret  */ tick(s,UINT32_C(0x39feb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39fec): { /* cmp dh, 3 */ tick(s,UINT32_C(0x39fec),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x39fef): { /* jne 0x3a00b */ tick(s,UINT32_C(0x39fef),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a00b);return;} }
case UINT32_C(0x39ff1): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x39ff1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x39ff4): { /* mov dword ptr [edi + 4], eax */ tick(s,UINT32_C(0x39ff4),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[0],32); }
case UINT32_C(0x39ff7): { /* mov ebx, eax */ tick(s,UINT32_C(0x39ff7),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x39ff9): { /* mov byte ptr [edi], dh */ tick(s,UINT32_C(0x39ff9),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x39ffb): { /* not ebx */ tick(s,UINT32_C(0x39ffb),2); s->r[3]=(~(s->r[3])); }
case UINT32_C(0x39ffd): { /* mov eax, edi */ tick(s,UINT32_C(0x39ffd),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x39fff): { /* mov dword ptr [edi + 4], ebx */ tick(s,UINT32_C(0x39fff),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[3],32); }
s->ip=UINT32_C(0x3a002);return;
default: fail(s,"untranslated instruction address"); }}
