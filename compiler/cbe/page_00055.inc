static void page_55(CPU *s) { switch(s->ip) {
case UINT32_C(0x55001): { /* cmp dword ptr [ecx + 0x10], 0 */ tick(s,UINT32_C(0x55001),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x55005): { /* jne 0x55025 */ tick(s,UINT32_C(0x55005),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x55025);return;} }
case UINT32_C(0x55007): { /* mov dword ptr [ecx + 4], 0 */ tick(s,UINT32_C(0x55007),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),UINT32_C(0x0),32); }
case UINT32_C(0x5500e): { /* call 0x573a9 */ tick(s,UINT32_C(0x5500e),5); uint32_t target=UINT32_C(0x573a9);push(s,UINT32_C(0x55013),32);s->ip=target;return; }
case UINT32_C(0x55013): { /* cmp eax, -1 */ tick(s,UINT32_C(0x55013),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x55016): { /* je 0x55042 */ tick(s,UINT32_C(0x55016),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55042);return;} }
case UINT32_C(0x55018): { /* mov edx, dword ptr [ecx] */ tick(s,UINT32_C(0x55018),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x5501a): { /* mov byte ptr [edx], al */ tick(s,UINT32_C(0x5501a),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x5501c): { /* mov dword ptr [ecx + 4], 1 */ tick(s,UINT32_C(0x5501c),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),UINT32_C(0x1),32); }
case UINT32_C(0x55023): { /* jmp 0x55042 */ tick(s,UINT32_C(0x55023),2); s->ip=UINT32_C(0x55042);return; }
case UINT32_C(0x55025): { /* test byte ptr [ecx + 0xd], 4 */ tick(s,UINT32_C(0x55025),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[1])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x55029): { /* je 0x55032 */ tick(s,UINT32_C(0x55029),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55032);return;} }
case UINT32_C(0x5502b): { /* mov ebx, 1 */ tick(s,UINT32_C(0x5502b),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x55030): { /* jmp 0x55035 */ tick(s,UINT32_C(0x55030),2); s->ip=UINT32_C(0x55035);return; }
case UINT32_C(0x55032): { /* mov ebx, dword ptr [ecx + 0x14] */ tick(s,UINT32_C(0x55032),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),32)); }
case UINT32_C(0x55035): { /* mov edx, dword ptr [ecx] */ tick(s,UINT32_C(0x55035),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x55037): { /* mov eax, dword ptr [ecx + 0x10] */ tick(s,UINT32_C(0x55037),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),32)); }
case UINT32_C(0x5503a): { /* call 0x573c4 */ tick(s,UINT32_C(0x5503a),5); uint32_t target=UINT32_C(0x573c4);push(s,UINT32_C(0x5503f),32);s->ip=target;return; }
case UINT32_C(0x5503f): { /* mov dword ptr [ecx + 4], eax */ tick(s,UINT32_C(0x5503f),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),s->r[0],32); }
case UINT32_C(0x55042): { /* cmp dword ptr [ecx + 4], 0 */ tick(s,UINT32_C(0x55042),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x55046): { /* jg 0x5505b */ tick(s,UINT32_C(0x55046),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x5505b);return;} }
case UINT32_C(0x55048): { /* jne 0x55050 */ tick(s,UINT32_C(0x55048),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x55050);return;} }
case UINT32_C(0x5504a): { /* or byte ptr [ecx + 0xc], 0x10 */ tick(s,UINT32_C(0x5504a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),v,8); }
case UINT32_C(0x5504e): { /* jmp 0x5505b */ tick(s,UINT32_C(0x5504e),2); s->ip=UINT32_C(0x5505b);return; }
case UINT32_C(0x55050): { /* or byte ptr [ecx + 0xc], 0x20 */ tick(s,UINT32_C(0x55050),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),v,8); }
case UINT32_C(0x55054): { /* mov dword ptr [ecx + 4], 0 */ tick(s,UINT32_C(0x55054),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),UINT32_C(0x0),32); }
case UINT32_C(0x5505b): { /* mov eax, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x5505b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x5505e): { /* pop edx */ tick(s,UINT32_C(0x5505e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x5505f): { /* pop ecx */ tick(s,UINT32_C(0x5505f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x55060): { /* pop ebx */ tick(s,UINT32_C(0x55060),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x55061): { /* ret  */ tick(s,UINT32_C(0x55061),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x55062): { /* push ecx */ tick(s,UINT32_C(0x55062),1); push(s,s->r[1],32); }
case UINT32_C(0x55063): { /* push edi */ tick(s,UINT32_C(0x55063),1); push(s,s->r[7],32); }
case UINT32_C(0x55064): { /* push ebp */ tick(s,UINT32_C(0x55064),1); push(s,s->r[5],32); }
case UINT32_C(0x55065): { /* mov ebp, esp */ tick(s,UINT32_C(0x55065),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x55067): { /* sub esp, 4 */ tick(s,UINT32_C(0x55067),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x5506a): { /* mov ecx, eax */ tick(s,UINT32_C(0x5506a),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x5506c): { /* mov eax, ebx */ tick(s,UINT32_C(0x5506c),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x5506e): { /* lea edi, [ebp - 4] */ tick(s,UINT32_C(0x5506e),3); s->r[7]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x55071): { /* mov bx, cx */ tick(s,UINT32_C(0x55071),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x55074): { /* mov ah, 0x42 */ tick(s,UINT32_C(0x55074),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x42)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x55076): { /* mov ecx, edx */ tick(s,UINT32_C(0x55076),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x55078): { /* shr ecx, 0x10 */ tick(s,UINT32_C(0x55078),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x5507b): { /* int 0x21 */ tick(s,UINT32_C(0x5507b),2); interrupt_guest(s,rd(s,UINT32_C(0x5507c),8));if(s->halted)return; }
case UINT32_C(0x5507d): { /* mov word ptr ss:[edi], ax */ tick(s,UINT32_C(0x5507d),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x55081): { /* mov word ptr ss:[edi + 2], dx */ tick(s,UINT32_C(0x55081),5); wr(s,(sb(s,2)+(UINT32_C(0x2) + s->r[7])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x55086): { /* rcl eax, 1 */ tick(s,UINT32_C(0x55086),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x55088): { /* ror eax, 1 */ tick(s,UINT32_C(0x55088),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x5508a): { /* test eax, eax */ tick(s,UINT32_C(0x5508a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x5508c): { /* jge 0x5509d */ tick(s,UINT32_C(0x5508c),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x5509d);return;} }
case UINT32_C(0x5508e): { /* movzx eax, ax */ tick(s,UINT32_C(0x5508e),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x55091): { /* call 0x55d8a */ tick(s,UINT32_C(0x55091),5); uint32_t target=UINT32_C(0x55d8a);push(s,UINT32_C(0x55096),32);s->ip=target;return; }
case UINT32_C(0x55096): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x55096),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x5509b): { /* jmp 0x550a0 */ tick(s,UINT32_C(0x5509b),2); s->ip=UINT32_C(0x550a0);return; }
case UINT32_C(0x5509d): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x5509d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x550a0): { /* leave  */ tick(s,UINT32_C(0x550a0),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x550a1): { /* pop edi */ tick(s,UINT32_C(0x550a1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x550a2): { /* pop ecx */ tick(s,UINT32_C(0x550a2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x550a3): { /* ret  */ tick(s,UINT32_C(0x550a3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x550a4): { /* push ecx */ tick(s,UINT32_C(0x550a4),1); push(s,s->r[1],32); }
case UINT32_C(0x550a5): { /* push esi */ tick(s,UINT32_C(0x550a5),1); push(s,s->r[6],32); }
case UINT32_C(0x550a6): { /* push edi */ tick(s,UINT32_C(0x550a6),1); push(s,s->r[7],32); }
case UINT32_C(0x550a7): { /* push ebp */ tick(s,UINT32_C(0x550a7),1); push(s,s->r[5],32); }
case UINT32_C(0x550a8): { /* mov ebp, esp */ tick(s,UINT32_C(0x550a8),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x550aa): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x550aa),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x550ad): { /* push eax */ tick(s,UINT32_C(0x550ad),1); push(s,s->r[0],32); }
case UINT32_C(0x550ae): { /* mov edi, edx */ tick(s,UINT32_C(0x550ae),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x550b0): { /* mov ecx, ebx */ tick(s,UINT32_C(0x550b0),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x550b2): { /* call 0x573e2 */ tick(s,UINT32_C(0x550b2),5); uint32_t target=UINT32_C(0x573e2);push(s,UINT32_C(0x550b7),32);s->ip=target;return; }
case UINT32_C(0x550b7): { /* mov edx, eax */ tick(s,UINT32_C(0x550b7),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x550b9): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x550b9),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x550bc): { /* test eax, eax */ tick(s,UINT32_C(0x550bc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x550be): { /* jne 0x550d5 */ tick(s,UINT32_C(0x550be),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x550d5);return;} }
case UINT32_C(0x550c0): { /* call 0x551ff */ tick(s,UINT32_C(0x550c0),5); uint32_t target=UINT32_C(0x551ff);push(s,UINT32_C(0x550c5),32);s->ip=target;return; }
case UINT32_C(0x550c5): { /* mov dword ptr [eax], 4 */ tick(s,UINT32_C(0x550c5),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x4),32); }
case UINT32_C(0x550cb): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x550cb),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x550d0): { /* jmp 0x5516f */ tick(s,UINT32_C(0x550d0),5); s->ip=UINT32_C(0x5516f);return; }
case UINT32_C(0x550d5): { /* test dl, 1 */ tick(s,UINT32_C(0x550d5),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x550d8): { /* jne 0x550e7 */ tick(s,UINT32_C(0x550d8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x550e7);return;} }
case UINT32_C(0x550da): { /* call 0x551ff */ tick(s,UINT32_C(0x550da),5); uint32_t target=UINT32_C(0x551ff);push(s,UINT32_C(0x550df),32);s->ip=target;return; }
case UINT32_C(0x550df): { /* mov dword ptr [eax], 6 */ tick(s,UINT32_C(0x550df),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x6),32); }
case UINT32_C(0x550e5): { /* jmp 0x550cb */ tick(s,UINT32_C(0x550e5),2); s->ip=UINT32_C(0x550cb);return; }
case UINT32_C(0x550e7): { /* test dl, 0x40 */ tick(s,UINT32_C(0x550e7),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x550ea): { /* je 0x55113 */ tick(s,UINT32_C(0x550ea),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55113);return;} }
case UINT32_C(0x550ec): { /* mov bx, word ptr [ebp - 0x14] */ tick(s,UINT32_C(0x550ec),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x550f0): { /* mov edx, edi */ tick(s,UINT32_C(0x550f0),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x550f2): { /* mov ah, 0x3f */ tick(s,UINT32_C(0x550f2),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3f)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x550f4): { /* int 0x21 */ tick(s,UINT32_C(0x550f4),2); interrupt_guest(s,rd(s,UINT32_C(0x550f5),8));if(s->halted)return; }
case UINT32_C(0x550f6): { /* rcl eax, 1 */ tick(s,UINT32_C(0x550f6),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x550f8): { /* ror eax, 1 */ tick(s,UINT32_C(0x550f8),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x550fa): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x550fa),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x550fd): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x550fd),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x55100): { /* test eax, eax */ tick(s,UINT32_C(0x55100),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x55102): { /* jge 0x5516c */ tick(s,UINT32_C(0x55102),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x5516c);return;} }
case UINT32_C(0x55108): { /* movzx eax, word ptr [ebp - 0x10] */ tick(s,UINT32_C(0x55108),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),16)); }
case UINT32_C(0x5510c): { /* call 0x55d8a */ tick(s,UINT32_C(0x5510c),5); uint32_t target=UINT32_C(0x55d8a);push(s,UINT32_C(0x55111),32);s->ip=target;return; }
case UINT32_C(0x55111): { /* jmp 0x5516f */ tick(s,UINT32_C(0x55111),2); s->ip=UINT32_C(0x5516f);return; }
case UINT32_C(0x55113): { /* mov dword ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x55113),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0x0),32); }
case UINT32_C(0x5511a): { /* mov dword ptr [ebp - 4], ebx */ tick(s,UINT32_C(0x5511a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x5511d): { /* mov bx, word ptr [ebp - 0x14] */ tick(s,UINT32_C(0x5511d),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x55121): { /* mov ecx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x55121),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x55124): { /* mov edx, edi */ tick(s,UINT32_C(0x55124),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x55126): { /* mov ah, 0x3f */ tick(s,UINT32_C(0x55126),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3f)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x55128): { /* int 0x21 */ tick(s,UINT32_C(0x55128),2); interrupt_guest(s,rd(s,UINT32_C(0x55129),8));if(s->halted)return; }
case UINT32_C(0x5512a): { /* rcl eax, 1 */ tick(s,UINT32_C(0x5512a),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x5512c): { /* ror eax, 1 */ tick(s,UINT32_C(0x5512c),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x5512e): { /* mov esi, eax */ tick(s,UINT32_C(0x5512e),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x55130): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x55130),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x55133): { /* test eax, eax */ tick(s,UINT32_C(0x55133),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x55135): { /* jl 0x55108 */ tick(s,UINT32_C(0x55135),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x55108);return;} }
case UINT32_C(0x55137): { /* je 0x5516c */ tick(s,UINT32_C(0x55137),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5516c);return;} }
case UINT32_C(0x55139): { /* mov eax, edi */ tick(s,UINT32_C(0x55139),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x5513b): { /* mov edx, edi */ tick(s,UINT32_C(0x5513b),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x5513d): { /* xor ebx, ebx */ tick(s,UINT32_C(0x5513d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x5513f): { /* add esi, edi */ tick(s,UINT32_C(0x5513f),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x55141): { /* jmp 0x55154 */ tick(s,UINT32_C(0x55141),2); s->ip=UINT32_C(0x55154);return; }
case UINT32_C(0x55143): { /* cmp byte ptr [eax], 0x1a */ tick(s,UINT32_C(0x55143),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x55146): { /* je 0x55158 */ tick(s,UINT32_C(0x55146),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55158);return;} }
case UINT32_C(0x55148): { /* cmp byte ptr [eax], 0xd */ tick(s,UINT32_C(0x55148),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x5514b): { /* je 0x55153 */ tick(s,UINT32_C(0x5514b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55153);return;} }
case UINT32_C(0x5514d): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x5514d),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5514f): { /* inc ebx */ tick(s,UINT32_C(0x5514f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x55150): { /* mov byte ptr [edx], cl */ tick(s,UINT32_C(0x55150),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x55152): { /* inc edx */ tick(s,UINT32_C(0x55152),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x55153): { /* inc eax */ tick(s,UINT32_C(0x55153),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x55154): { /* cmp eax, esi */ tick(s,UINT32_C(0x55154),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x55156): { /* jb 0x55143 */ tick(s,UINT32_C(0x55156),2); if((s->flags&CF)){s->ip=UINT32_C(0x55143);return;} }
case UINT32_C(0x55158): { /* add dword ptr [ebp - 8], ebx */ tick(s,UINT32_C(0x55158),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=s->r[3],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),v,32); }
case UINT32_C(0x5515b): { /* sub dword ptr [ebp - 4], ebx */ tick(s,UINT32_C(0x5515b),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=s->r[3],v=alu(s,2,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,32); }
case UINT32_C(0x5515e): { /* add edi, ebx */ tick(s,UINT32_C(0x5515e),2); uint32_t a=s->r[7],b=s->r[3],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x55160): { /* test byte ptr [ebp - 0xb], 0x20 */ tick(s,UINT32_C(0x55160),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff5) + s->r[5])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x55164): { /* jne 0x5516c */ tick(s,UINT32_C(0x55164),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5516c);return;} }
case UINT32_C(0x55166): { /* cmp dword ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x55166),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x5516a): { /* jne 0x5511d */ tick(s,UINT32_C(0x5516a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5511d);return;} }
case UINT32_C(0x5516c): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x5516c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x5516f): { /* leave  */ tick(s,UINT32_C(0x5516f),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x55170): { /* pop edi */ tick(s,UINT32_C(0x55170),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x55171): { /* pop esi */ tick(s,UINT32_C(0x55171),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x55172): { /* pop ecx */ tick(s,UINT32_C(0x55172),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x55173): { /* ret  */ tick(s,UINT32_C(0x55173),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x55174): { /* test eax, eax */ tick(s,UINT32_C(0x55174),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x55176): { /* jge 0x5517a */ tick(s,UINT32_C(0x55176),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x5517a);return;} }
case UINT32_C(0x55178): { /* neg eax */ tick(s,UINT32_C(0x55178),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x5517a): { /* ret  */ tick(s,UINT32_C(0x5517a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5517b): { /* push ebx */ tick(s,UINT32_C(0x5517b),1); push(s,s->r[3],32); }
case UINT32_C(0x5517c): { /* mov ebx, eax */ tick(s,UINT32_C(0x5517c),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x5517e): { /* mov eax, edx */ tick(s,UINT32_C(0x5517e),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x55180): { /* mov edx, dword ptr [ebx] */ tick(s,UINT32_C(0x55180),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x55182): { /* call 0x53b02 */ tick(s,UINT32_C(0x55182),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x55187),32);s->ip=target;return; }
case UINT32_C(0x55187): { /* inc dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x55187),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),v,32); }
case UINT32_C(0x5518a): { /* pop ebx */ tick(s,UINT32_C(0x5518a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x5518b): { /* ret  */ tick(s,UINT32_C(0x5518b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5518c): { /* push ecx */ tick(s,UINT32_C(0x5518c),1); push(s,s->r[1],32); }
case UINT32_C(0x5518d): { /* push esi */ tick(s,UINT32_C(0x5518d),1); push(s,s->r[6],32); }
case UINT32_C(0x5518e): { /* push edi */ tick(s,UINT32_C(0x5518e),1); push(s,s->r[7],32); }
case UINT32_C(0x5518f): { /* push ebp */ tick(s,UINT32_C(0x5518f),1); push(s,s->r[5],32); }
case UINT32_C(0x55190): { /* mov ebp, esp */ tick(s,UINT32_C(0x55190),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x55192): { /* sub esp, 4 */ tick(s,UINT32_C(0x55192),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x55195): { /* mov esi, eax */ tick(s,UINT32_C(0x55195),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x55197): { /* mov edi, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x55197),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x5519a): { /* and edi, 0x30 */ tick(s,UINT32_C(0x5519a),3); uint32_t a=s->r[7],b=UINT32_C(0x30),v=alu(s,4,a,b,32);s->r[7]=(v); }
case UINT32_C(0x5519d): { /* and byte ptr [eax + 0xc], 0xcf */ tick(s,UINT32_C(0x5519d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8),b=UINT32_C(0xcf),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),v,8); }
case UINT32_C(0x551a1): { /* mov dword ptr [ebp - 4], edi */ tick(s,UINT32_C(0x551a1),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[7],32); }
case UINT32_C(0x551a4): { /* cmp dword ptr [eax + 8], 0 */ tick(s,UINT32_C(0x551a4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x551a8): { /* jne 0x551af */ tick(s,UINT32_C(0x551a8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x551af);return;} }
case UINT32_C(0x551aa): { /* call 0x5520b */ tick(s,UINT32_C(0x551aa),5); uint32_t target=UINT32_C(0x5520b);push(s,UINT32_C(0x551af),32);s->ip=target;return; }
case UINT32_C(0x551af): { /* xor edi, edi */ tick(s,UINT32_C(0x551af),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x551b1): { /* test byte ptr [esi + 0xd], 4 */ tick(s,UINT32_C(0x551b1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[6])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x551b5): { /* je 0x551c4 */ tick(s,UINT32_C(0x551b5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x551c4);return;} }
case UINT32_C(0x551b7): { /* and byte ptr [esi + 0xd], 0xfb */ tick(s,UINT32_C(0x551b7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[6])),8),b=UINT32_C(0xfb),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[6])),v,8); }
case UINT32_C(0x551bb): { /* mov edi, 1 */ tick(s,UINT32_C(0x551bb),5); s->r[7]=(UINT32_C(0x1)); }
case UINT32_C(0x551c0): { /* or byte ptr [esi + 0xd], 1 */ tick(s,UINT32_C(0x551c0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[6])),v,8); }
case UINT32_C(0x551c4): { /* mov ecx, 0x5517b */ tick(s,UINT32_C(0x551c4),5); s->r[1]=(UINT32_C(0x5517b)); }
case UINT32_C(0x551c9): { /* mov eax, esi */ tick(s,UINT32_C(0x551c9),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x551cb): { /* call 0x55df5 */ tick(s,UINT32_C(0x551cb),5); uint32_t target=UINT32_C(0x55df5);push(s,UINT32_C(0x551d0),32);s->ip=target;return; }
case UINT32_C(0x551d0): { /* mov edx, eax */ tick(s,UINT32_C(0x551d0),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x551d2): { /* test edi, edi */ tick(s,UINT32_C(0x551d2),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x551d4): { /* je 0x551e5 */ tick(s,UINT32_C(0x551d4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x551e5);return;} }
case UINT32_C(0x551d6): { /* and byte ptr [esi + 0xd], 0xfe */ tick(s,UINT32_C(0x551d6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[6])),8),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[6])),v,8); }
case UINT32_C(0x551da): { /* mov eax, esi */ tick(s,UINT32_C(0x551da),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x551dc): { /* or byte ptr [esi + 0xd], 4 */ tick(s,UINT32_C(0x551dc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[6])),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[6])),v,8); }
case UINT32_C(0x551e0): { /* call 0x55276 */ tick(s,UINT32_C(0x551e0),5); uint32_t target=UINT32_C(0x55276);push(s,UINT32_C(0x551e5),32);s->ip=target;return; }
case UINT32_C(0x551e5): { /* test byte ptr [esi + 0xc], 0x20 */ tick(s,UINT32_C(0x551e5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x551e9): { /* je 0x551f0 */ tick(s,UINT32_C(0x551e9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x551f0);return;} }
case UINT32_C(0x551eb): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x551eb),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x551f0): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x551f0),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x551f3): { /* mov eax, edx */ tick(s,UINT32_C(0x551f3),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x551f5): { /* or dword ptr [esi + 0xc], ebx */ tick(s,UINT32_C(0x551f5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32),b=s->r[3],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),v,32); }
case UINT32_C(0x551f8): { /* mov esp, ebp */ tick(s,UINT32_C(0x551f8),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x551fa): { /* pop ebp */ tick(s,UINT32_C(0x551fa),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x551fb): { /* pop edi */ tick(s,UINT32_C(0x551fb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x551fc): { /* pop esi */ tick(s,UINT32_C(0x551fc),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x551fd): { /* pop ecx */ tick(s,UINT32_C(0x551fd),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x551fe): { /* ret  */ tick(s,UINT32_C(0x551fe),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x551ff): { /* mov eax, 0x71354 */ tick(s,UINT32_C(0x551ff),5); s->r[0]=(UINT32_C(0x71354)); }
case UINT32_C(0x55204): { /* ret  */ tick(s,UINT32_C(0x55204),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x55205): { /* mov eax, 0x71358 */ tick(s,UINT32_C(0x55205),5); s->r[0]=(UINT32_C(0x71358)); }
case UINT32_C(0x5520a): { /* ret  */ tick(s,UINT32_C(0x5520a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5520b): { /* push edx */ tick(s,UINT32_C(0x5520b),1); push(s,s->r[2],32); }
case UINT32_C(0x5520c): { /* mov edx, eax */ tick(s,UINT32_C(0x5520c),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x5520e): { /* call 0x55d0a */ tick(s,UINT32_C(0x5520e),5); uint32_t target=UINT32_C(0x55d0a);push(s,UINT32_C(0x55213),32);s->ip=target;return; }
case UINT32_C(0x55213): { /* cmp dword ptr [edx + 0x14], 0 */ tick(s,UINT32_C(0x55213),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x55217): { /* jne 0x5523e */ tick(s,UINT32_C(0x55217),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5523e);return;} }
case UINT32_C(0x55219): { /* test byte ptr [edx + 0xd], 2 */ tick(s,UINT32_C(0x55219),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x5521d): { /* je 0x55228 */ tick(s,UINT32_C(0x5521d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55228);return;} }
case UINT32_C(0x5521f): { /* mov dword ptr [edx + 0x14], 0x86 */ tick(s,UINT32_C(0x5521f),7); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),UINT32_C(0x86),32); }
case UINT32_C(0x55226): { /* jmp 0x5523e */ tick(s,UINT32_C(0x55226),2); s->ip=UINT32_C(0x5523e);return; }
case UINT32_C(0x55228): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x55228),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x5522c): { /* je 0x55237 */ tick(s,UINT32_C(0x5522c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55237);return;} }
case UINT32_C(0x5522e): { /* mov dword ptr [edx + 0x14], 1 */ tick(s,UINT32_C(0x5522e),7); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),UINT32_C(0x1),32); }
case UINT32_C(0x55235): { /* jmp 0x5523e */ tick(s,UINT32_C(0x55235),2); s->ip=UINT32_C(0x5523e);return; }
case UINT32_C(0x55237): { /* mov dword ptr [edx + 0x14], 0x1000 */ tick(s,UINT32_C(0x55237),7); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),UINT32_C(0x1000),32); }
case UINT32_C(0x5523e): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x5523e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x55241): { /* call 0x53e4e */ tick(s,UINT32_C(0x55241),5); uint32_t target=UINT32_C(0x53e4e);push(s,UINT32_C(0x55246),32);s->ip=target;return; }
case UINT32_C(0x55246): { /* mov dword ptr [edx + 8], eax */ tick(s,UINT32_C(0x55246),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[0],32); }
case UINT32_C(0x55249): { /* test eax, eax */ tick(s,UINT32_C(0x55249),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x5524b): { /* jne 0x55264 */ tick(s,UINT32_C(0x5524b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x55264);return;} }
case UINT32_C(0x5524d): { /* and byte ptr [edx + 0xd], 0xf8 */ tick(s,UINT32_C(0x5524d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0xf8),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),v,8); }
case UINT32_C(0x55251): { /* lea eax, [edx + 0x18] */ tick(s,UINT32_C(0x55251),3); s->r[0]=((UINT32_C(0x18) + s->r[2])); }
case UINT32_C(0x55254): { /* or byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x55254),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),v,8); }
case UINT32_C(0x55258): { /* mov dword ptr [edx + 8], eax */ tick(s,UINT32_C(0x55258),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[0],32); }
case UINT32_C(0x5525b): { /* mov dword ptr [edx + 0x14], 1 */ tick(s,UINT32_C(0x5525b),7); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),UINT32_C(0x1),32); }
case UINT32_C(0x55262): { /* jmp 0x55268 */ tick(s,UINT32_C(0x55262),2); s->ip=UINT32_C(0x55268);return; }
case UINT32_C(0x55264): { /* or byte ptr [edx + 0xc], 8 */ tick(s,UINT32_C(0x55264),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),8),b=UINT32_C(0x8),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),v,8); }
case UINT32_C(0x55268): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x55268),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x5526b): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x5526b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x5526d): { /* mov dword ptr [edx + 4], 0 */ tick(s,UINT32_C(0x5526d),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),UINT32_C(0x0),32); }
case UINT32_C(0x55274): { /* pop edx */ tick(s,UINT32_C(0x55274),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x55275): { /* ret  */ tick(s,UINT32_C(0x55275),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x55276): { /* push ebx */ tick(s,UINT32_C(0x55276),1); push(s,s->r[3],32); }
case UINT32_C(0x55277): { /* push ecx */ tick(s,UINT32_C(0x55277),1); push(s,s->r[1],32); }
case UINT32_C(0x55278): { /* push edx */ tick(s,UINT32_C(0x55278),1); push(s,s->r[2],32); }
case UINT32_C(0x55279): { /* push esi */ tick(s,UINT32_C(0x55279),1); push(s,s->r[6],32); }
case UINT32_C(0x5527a): { /* mov ecx, eax */ tick(s,UINT32_C(0x5527a),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x5527c): { /* xor esi, esi */ tick(s,UINT32_C(0x5527c),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x5527e): { /* test byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x5527e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x55282): { /* je 0x552ca */ tick(s,UINT32_C(0x55282),2); if((s->flags&ZF)){s->ip=UINT32_C(0x552ca);return;} }
case UINT32_C(0x55284): { /* and byte ptr [eax + 0xd], 0xef */ tick(s,UINT32_C(0x55284),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0xef),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x55288): { /* test byte ptr [eax + 0xc], 2 */ tick(s,UINT32_C(0x55288),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x5528c): { /* je 0x552fd */ tick(s,UINT32_C(0x5528c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x552fd);return;} }
case UINT32_C(0x55292): { /* cmp dword ptr [eax + 8], 0 */ tick(s,UINT32_C(0x55292),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x55296): { /* je 0x552fd */ tick(s,UINT32_C(0x55296),6); if((s->flags&ZF)){s->ip=UINT32_C(0x552fd);return;} }
case UINT32_C(0x5529c): { /* mov ebx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x5529c),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x5529f): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x5529f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x552a2): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x552a2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x552a5): { /* call 0x5743e */ tick(s,UINT32_C(0x552a5),5); uint32_t target=UINT32_C(0x5743e);push(s,UINT32_C(0x552aa),32);s->ip=target;return; }
case UINT32_C(0x552aa): { /* cmp eax, -1 */ tick(s,UINT32_C(0x552aa),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x552ad): { /* jne 0x552b3 */ tick(s,UINT32_C(0x552ad),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x552b3);return;} }
case UINT32_C(0x552af): { /* mov esi, eax */ tick(s,UINT32_C(0x552af),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x552b1): { /* jmp 0x552f9 */ tick(s,UINT32_C(0x552b1),2); s->ip=UINT32_C(0x552f9);return; }
case UINT32_C(0x552b3): { /* cmp eax, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x552b3),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x552b6): { /* je 0x552fd */ tick(s,UINT32_C(0x552b6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x552fd);return;} }
case UINT32_C(0x552b8): { /* call 0x551ff */ tick(s,UINT32_C(0x552b8),5); uint32_t target=UINT32_C(0x551ff);push(s,UINT32_C(0x552bd),32);s->ip=target;return; }
case UINT32_C(0x552bd): { /* mov dword ptr [eax], 0xc */ tick(s,UINT32_C(0x552bd),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xc),32); }
case UINT32_C(0x552c3): { /* mov esi, 0xffffffff */ tick(s,UINT32_C(0x552c3),5); s->r[6]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x552c8): { /* jmp 0x552f9 */ tick(s,UINT32_C(0x552c8),2); s->ip=UINT32_C(0x552f9);return; }
case UINT32_C(0x552ca): { /* cmp dword ptr [eax + 8], 0 */ tick(s,UINT32_C(0x552ca),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x552ce): { /* je 0x552fd */ tick(s,UINT32_C(0x552ce),2); if((s->flags&ZF)){s->ip=UINT32_C(0x552fd);return;} }
case UINT32_C(0x552d0): { /* and byte ptr [eax + 0xc], 0xef */ tick(s,UINT32_C(0x552d0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8),b=UINT32_C(0xef),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),v,8); }
case UINT32_C(0x552d4): { /* test byte ptr [eax + 0xd], 0x20 */ tick(s,UINT32_C(0x552d4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x552d8): { /* jne 0x552fd */ tick(s,UINT32_C(0x552d8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x552fd);return;} }
case UINT32_C(0x552da): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x552da),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x552dd): { /* test eax, eax */ tick(s,UINT32_C(0x552dd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x552df): { /* je 0x552f2 */ tick(s,UINT32_C(0x552df),2); if((s->flags&ZF)){s->ip=UINT32_C(0x552f2);return;} }
case UINT32_C(0x552e1): { /* mov edx, eax */ tick(s,UINT32_C(0x552e1),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x552e3): { /* mov ebx, 1 */ tick(s,UINT32_C(0x552e3),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x552e8): { /* neg edx */ tick(s,UINT32_C(0x552e8),2); uint32_t v=alu(s,2,0,s->r[2],32);s->r[2]=(v); }
case UINT32_C(0x552ea): { /* mov eax, dword ptr [ecx + 0x10] */ tick(s,UINT32_C(0x552ea),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),32)); }
case UINT32_C(0x552ed): { /* call 0x55062 */ tick(s,UINT32_C(0x552ed),5); uint32_t target=UINT32_C(0x55062);push(s,UINT32_C(0x552f2),32);s->ip=target;return; }
case UINT32_C(0x552f2): { /* cmp eax, -1 */ tick(s,UINT32_C(0x552f2),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x552f5): { /* jne 0x552fd */ tick(s,UINT32_C(0x552f5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x552fd);return;} }
case UINT32_C(0x552f7): { /* mov esi, eax */ tick(s,UINT32_C(0x552f7),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x552f9): { /* or byte ptr [ecx + 0xc], 0x20 */ tick(s,UINT32_C(0x552f9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),v,8); }
case UINT32_C(0x552fd): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x552fd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x55300): { /* mov dword ptr [ecx], eax */ tick(s,UINT32_C(0x55300),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),s->r[0],32); }
case UINT32_C(0x55302): { /* mov eax, esi */ tick(s,UINT32_C(0x55302),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x55304): { /* mov dword ptr [ecx + 4], 0 */ tick(s,UINT32_C(0x55304),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),UINT32_C(0x0),32); }
case UINT32_C(0x5530b): { /* pop esi */ tick(s,UINT32_C(0x5530b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x5530c): { /* pop edx */ tick(s,UINT32_C(0x5530c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x5530d): { /* pop ecx */ tick(s,UINT32_C(0x5530d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x5530e): { /* pop ebx */ tick(s,UINT32_C(0x5530e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x5530f): { /* ret  */ tick(s,UINT32_C(0x5530f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x55310): { /* mov eax, dword ptr [eax - 4] */ tick(s,UINT32_C(0x55310),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),32)); }
case UINT32_C(0x55313): { /* and al, 0xfe */ tick(s,UINT32_C(0x55313),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55315): { /* sub eax, 4 */ tick(s,UINT32_C(0x55315),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x55318): { /* ret  */ tick(s,UINT32_C(0x55318),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x55319): { /* push ebx */ tick(s,UINT32_C(0x55319),1); push(s,s->r[3],32); }
case UINT32_C(0x5531a): { /* push ecx */ tick(s,UINT32_C(0x5531a),1); push(s,s->r[1],32); }
case UINT32_C(0x5531b): { /* push esi */ tick(s,UINT32_C(0x5531b),1); push(s,s->r[6],32); }
case UINT32_C(0x5531c): { /* push edi */ tick(s,UINT32_C(0x5531c),1); push(s,s->r[7],32); }
case UINT32_C(0x5531d): { /* push ebp */ tick(s,UINT32_C(0x5531d),1); push(s,s->r[5],32); }
case UINT32_C(0x5531e): { /* mov ebp, esp */ tick(s,UINT32_C(0x5531e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x55320): { /* sub esp, 8 */ tick(s,UINT32_C(0x55320),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x55323): { /* push eax */ tick(s,UINT32_C(0x55323),1); push(s,s->r[0],32); }
case UINT32_C(0x55324): { /* lea ebx, [edx + 7] */ tick(s,UINT32_C(0x55324),3); s->r[3]=((UINT32_C(0x7) + s->r[2])); }
case UINT32_C(0x55327): { /* and bl, 0xfc */ tick(s,UINT32_C(0x55327),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfc),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5532a): { /* cmp ebx, edx */ tick(s,UINT32_C(0x5532a),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x5532c): { /* jae 0x55333 */ tick(s,UINT32_C(0x5532c),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x55333);return;} }
case UINT32_C(0x5532e): { /* mov ebx, 0xffffffff */ tick(s,UINT32_C(0x5532e),5); s->r[3]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x55333): { /* cmp ebx, 0xc */ tick(s,UINT32_C(0x55333),3); uint32_t a=s->r[3],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x55336): { /* jae 0x5533d */ tick(s,UINT32_C(0x55336),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x5533d);return;} }
case UINT32_C(0x55338): { /* mov ebx, 0xc */ tick(s,UINT32_C(0x55338),5); s->r[3]=(UINT32_C(0xc)); }
case UINT32_C(0x5533d): { /* mov esi, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x5533d),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x55340): { /* sub esi, 4 */ tick(s,UINT32_C(0x55340),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x55343): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x55343),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x55345): { /* and al, 0xfe */ tick(s,UINT32_C(0x55345),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55347): { /* cmp ebx, eax */ tick(s,UINT32_C(0x55347),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x55349): { /* jbe 0x553f6 */ tick(s,UINT32_C(0x55349),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x553f6);return;} }
case UINT32_C(0x5534f): { /* and byte ptr [ebp - 4], 0xfe */ tick(s,UINT32_C(0x5534f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,8); }
case UINT32_C(0x55353): { /* lea edx, [esi + eax] */ tick(s,UINT32_C(0x55353),3); s->r[2]=((UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))); }
case UINT32_C(0x55356): { /* sub ebx, eax */ tick(s,UINT32_C(0x55356),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x55358): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x55358),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x5535a): { /* cmp eax, -1 */ tick(s,UINT32_C(0x5535a),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x5535d): { /* jne 0x5537e */ tick(s,UINT32_C(0x5535d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5537e);return;} }
case UINT32_C(0x5535f): { /* test byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x5535f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x55363): { /* jne 0x553f2 */ tick(s,UINT32_C(0x55363),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x553f2);return;} }
case UINT32_C(0x55369): { /* mov eax, ebx */ tick(s,UINT32_C(0x55369),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x5536b): { /* call 0x556a5 */ tick(s,UINT32_C(0x5536b),5); uint32_t target=UINT32_C(0x556a5);push(s,UINT32_C(0x55370),32);s->ip=target;return; }
case UINT32_C(0x55370): { /* test eax, eax */ tick(s,UINT32_C(0x55370),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x55372): { /* je 0x553f2 */ tick(s,UINT32_C(0x55372),6); if((s->flags&ZF)){s->ip=UINT32_C(0x553f2);return;} }
case UINT32_C(0x55378): { /* or byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x55378),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,8); }
case UINT32_C(0x5537c): { /* jmp 0x55358 */ tick(s,UINT32_C(0x5537c),2); s->ip=UINT32_C(0x55358);return; }
case UINT32_C(0x5537e): { /* test al, 1 */ tick(s,UINT32_C(0x5537e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x55380): { /* jne 0x553f2 */ tick(s,UINT32_C(0x55380),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x553f2);return;} }
case UINT32_C(0x55386): { /* mov ecx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x55386),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x55389): { /* mov dword ptr [ebp - 8], ecx */ tick(s,UINT32_C(0x55389),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[1],32); }
case UINT32_C(0x5538c): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x5538c),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x5538f): { /* cmp edx, dword ptr [0x6b0a8] */ tick(s,UINT32_C(0x5538f),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x6b0a8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x55395): { /* jne 0x5539d */ tick(s,UINT32_C(0x55395),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5539d);return;} }
case UINT32_C(0x55397): { /* mov dword ptr [0x6b0a8], ecx */ tick(s,UINT32_C(0x55397),6); wr(s,(sb(s,3)+(UINT32_C(0x6b0a8))),s->r[1],32); }
case UINT32_C(0x5539d): { /* cmp eax, ebx */ tick(s,UINT32_C(0x5539d),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x5539f): { /* jb 0x553aa */ tick(s,UINT32_C(0x5539f),2); if((s->flags&CF)){s->ip=UINT32_C(0x553aa);return;} }
case UINT32_C(0x553a1): { /* mov edi, eax */ tick(s,UINT32_C(0x553a1),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x553a3): { /* sub edi, ebx */ tick(s,UINT32_C(0x553a3),2); uint32_t a=s->r[7],b=s->r[3],v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x553a5): { /* cmp edi, 0xc */ tick(s,UINT32_C(0x553a5),3); uint32_t a=s->r[7],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x553a8): { /* jae 0x553c8 */ tick(s,UINT32_C(0x553a8),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x553c8);return;} }
case UINT32_C(0x553aa): { /* mov edi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x553aa),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x553ad): { /* mov dword ptr [ecx + 8], edi */ tick(s,UINT32_C(0x553ad),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),s->r[7],32); }
case UINT32_C(0x553b0): { /* mov dword ptr [edi + 4], ecx */ tick(s,UINT32_C(0x553b0),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[1],32); }
case UINT32_C(0x553b3): { /* add dword ptr [esi], eax */ tick(s,UINT32_C(0x553b3),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,32); }
case UINT32_C(0x553b5): { /* mov byte ptr [0x7135c], 0 */ tick(s,UINT32_C(0x553b5),7); wr(s,(sb(s,3)+(UINT32_C(0x7135c))),UINT32_C(0x0),8); }
case UINT32_C(0x553bc): { /* dec dword ptr [0x6b0b8] */ tick(s,UINT32_C(0x553bc),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6b0b8))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6b0b8))),v,32); }
case UINT32_C(0x553c2): { /* cmp eax, ebx */ tick(s,UINT32_C(0x553c2),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x553c4): { /* jb 0x553e9 */ tick(s,UINT32_C(0x553c4),2); if((s->flags&CF)){s->ip=UINT32_C(0x553e9);return;} }
case UINT32_C(0x553c6): { /* jmp 0x55418 */ tick(s,UINT32_C(0x553c6),2); s->ip=UINT32_C(0x55418);return; }
case UINT32_C(0x553c8): { /* add edx, ebx */ tick(s,UINT32_C(0x553c8),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x553ca): { /* mov dword ptr [edx], edi */ tick(s,UINT32_C(0x553ca),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[7],32); }
case UINT32_C(0x553cc): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x553cc),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x553cf): { /* mov dword ptr [edx + 4], ecx */ tick(s,UINT32_C(0x553cf),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[1],32); }
case UINT32_C(0x553d2): { /* mov dword ptr [edx + 8], eax */ tick(s,UINT32_C(0x553d2),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[0],32); }
case UINT32_C(0x553d5): { /* mov dword ptr [ecx + 8], edx */ tick(s,UINT32_C(0x553d5),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),s->r[2],32); }
case UINT32_C(0x553d8): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x553d8),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x553db): { /* add dword ptr [esi], ebx */ tick(s,UINT32_C(0x553db),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),b=s->r[3],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,32); }
case UINT32_C(0x553dd): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x553dd),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x553e0): { /* mov byte ptr [0x7135c], 0 */ tick(s,UINT32_C(0x553e0),7); wr(s,(sb(s,3)+(UINT32_C(0x7135c))),UINT32_C(0x0),8); }
case UINT32_C(0x553e7): { /* jmp 0x5541b */ tick(s,UINT32_C(0x553e7),2); s->ip=UINT32_C(0x5541b);return; }
case UINT32_C(0x553e9): { /* sub ebx, eax */ tick(s,UINT32_C(0x553e9),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x553eb): { /* add edx, eax */ tick(s,UINT32_C(0x553eb),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x553ed): { /* jmp 0x55358 */ tick(s,UINT32_C(0x553ed),5); s->ip=UINT32_C(0x55358);return; }
case UINT32_C(0x553f2): { /* xor eax, eax */ tick(s,UINT32_C(0x553f2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x553f4): { /* jmp 0x5541b */ tick(s,UINT32_C(0x553f4),2); s->ip=UINT32_C(0x5541b);return; }
case UINT32_C(0x553f6): { /* sub eax, ebx */ tick(s,UINT32_C(0x553f6),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x553f8): { /* cmp eax, 0xc */ tick(s,UINT32_C(0x553f8),3); uint32_t a=s->r[0],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x553fb): { /* jb 0x55418 */ tick(s,UINT32_C(0x553fb),2); if((s->flags&CF)){s->ip=UINT32_C(0x55418);return;} }
case UINT32_C(0x553fd): { /* mov edx, ebx */ tick(s,UINT32_C(0x553fd),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x553ff): { /* or dl, 1 */ tick(s,UINT32_C(0x553ff),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55402): { /* mov dword ptr [esi], edx */ tick(s,UINT32_C(0x55402),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[2],32); }
case UINT32_C(0x55404): { /* add esi, ebx */ tick(s,UINT32_C(0x55404),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x55406): { /* or al, 1 */ tick(s,UINT32_C(0x55406),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55408): { /* mov dword ptr [esi], eax */ tick(s,UINT32_C(0x55408),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x5540a): { /* lea eax, [esi + 4] */ tick(s,UINT32_C(0x5540a),3); s->r[0]=((UINT32_C(0x4) + s->r[6])); }
case UINT32_C(0x5540d): { /* inc dword ptr [0x6b0b4] */ tick(s,UINT32_C(0x5540d),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6b0b4))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6b0b4))),v,32); }
case UINT32_C(0x55413): { /* call 0x53eb9 */ tick(s,UINT32_C(0x55413),5); uint32_t target=UINT32_C(0x53eb9);push(s,UINT32_C(0x55418),32);s->ip=target;return; }
case UINT32_C(0x55418): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x55418),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x5541b): { /* leave  */ tick(s,UINT32_C(0x5541b),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x5541c): { /* pop edi */ tick(s,UINT32_C(0x5541c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x5541d): { /* pop esi */ tick(s,UINT32_C(0x5541d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x5541e): { /* pop ecx */ tick(s,UINT32_C(0x5541e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x5541f): { /* pop ebx */ tick(s,UINT32_C(0x5541f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x55420): { /* ret  */ tick(s,UINT32_C(0x55420),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x55424): { /* push esi */ tick(s,UINT32_C(0x55424),1); push(s,s->r[6],32); }
case UINT32_C(0x55425): { /* push edi */ tick(s,UINT32_C(0x55425),1); push(s,s->r[7],32); }
case UINT32_C(0x55426): { /* push ecx */ tick(s,UINT32_C(0x55426),1); push(s,s->r[1],32); }
case UINT32_C(0x55427): { /* push ds */ tick(s,UINT32_C(0x55427),1); push(s,s->seg[3],32); }
case UINT32_C(0x55428): { /* mov ds, edx */ tick(s,UINT32_C(0x55428),2); s->seg[3]=(uint16_t)(s->r[2]); }
case UINT32_C(0x5542a): { /* or eax, eax */ tick(s,UINT32_C(0x5542a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5542c): { /* je 0x55479 */ tick(s,UINT32_C(0x5542c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55479);return;} }
case UINT32_C(0x5542e): { /* add eax, 7 */ tick(s,UINT32_C(0x5542e),5); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x55433): { /* jb 0x55479 */ tick(s,UINT32_C(0x55433),2); if((s->flags&CF)){s->ip=UINT32_C(0x55479);return;} }
case UINT32_C(0x55435): { /* and al, 0xfc */ tick(s,UINT32_C(0x55435),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfc),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55437): { /* mov edx, 0xc */ tick(s,UINT32_C(0x55437),5); s->r[2]=(UINT32_C(0xc)); }
case UINT32_C(0x5543c): { /* sub eax, edx */ tick(s,UINT32_C(0x5543c),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5543e): { /* cmc  */ tick(s,UINT32_C(0x5543e),1); s->flags^=CF; }
case UINT32_C(0x5543f): { /* sbb ecx, ecx */ tick(s,UINT32_C(0x5543f),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,3,a,b,32);s->r[1]=(v); }
case UINT32_C(0x55441): { /* and eax, ecx */ tick(s,UINT32_C(0x55441),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x55443): { /* add eax, edx */ tick(s,UINT32_C(0x55443),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x55445): { /* cmp eax, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x55445),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x55448): { /* ja 0x55479 */ tick(s,UINT32_C(0x55448),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x55479);return;} }
case UINT32_C(0x5544a): { /* mov esi, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x5544a),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x5544d): { /* mov edi, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x5544d),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x55450): { /* cmp eax, edi */ tick(s,UINT32_C(0x55450),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x55452): { /* ja 0x55459 */ tick(s,UINT32_C(0x55452),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x55459);return;} }
case UINT32_C(0x55454): { /* mov esi, dword ptr [ebx + 0x24] */ tick(s,UINT32_C(0x55454),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x24) + s->r[3])),32)); }
case UINT32_C(0x55457): { /* sub edi, edi */ tick(s,UINT32_C(0x55457),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x55459): { /* mov edx, dword ptr [esi] */ tick(s,UINT32_C(0x55459),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x5545b): { /* cmp eax, edx */ tick(s,UINT32_C(0x5545b),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x5545d): { /* jbe 0x5547d */ tick(s,UINT32_C(0x5545d),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x5547d);return;} }
case UINT32_C(0x55463): { /* sub edi, edx */ tick(s,UINT32_C(0x55463),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x55465): { /* cmc  */ tick(s,UINT32_C(0x55465),1); s->flags^=CF; }
case UINT32_C(0x55466): { /* sbb ecx, ecx */ tick(s,UINT32_C(0x55466),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,3,a,b,32);s->r[1]=(v); }
case UINT32_C(0x55468): { /* and edi, ecx */ tick(s,UINT32_C(0x55468),2); uint32_t a=s->r[7],b=s->r[1],v=alu(s,4,a,b,32);s->r[7]=(v); }
case UINT32_C(0x5546a): { /* add edi, edx */ tick(s,UINT32_C(0x5546a),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x5546c): { /* lea edx, [ebx + 0x1c] */ tick(s,UINT32_C(0x5546c),3); s->r[2]=((UINT32_C(0x1c) + s->r[3])); }
case UINT32_C(0x5546f): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x5546f),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x55472): { /* cmp esi, edx */ tick(s,UINT32_C(0x55472),2); uint32_t a=s->r[6],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x55474): { /* jne 0x55459 */ tick(s,UINT32_C(0x55474),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x55459);return;} }
case UINT32_C(0x55476): { /* mov dword ptr [ebx + 0x10], edi */ tick(s,UINT32_C(0x55476),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),s->r[7],32); }
case UINT32_C(0x55479): { /* sub eax, eax */ tick(s,UINT32_C(0x55479),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5547b): { /* jmp 0x554ca */ tick(s,UINT32_C(0x5547b),2); s->ip=UINT32_C(0x554ca);return; }
case UINT32_C(0x5547d): { /* sub edx, eax */ tick(s,UINT32_C(0x5547d),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5547f): { /* mov dword ptr [ebx + 0xc], edi */ tick(s,UINT32_C(0x5547f),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[7],32); }
case UINT32_C(0x55482): { /* inc dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x55482),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),v,32); }
case UINT32_C(0x55485): { /* mov ecx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x55485),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x55488): { /* cmp edx, 0xc */ tick(s,UINT32_C(0x55488),3); uint32_t a=s->r[2],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x5548b): { /* jb 0x554ab */ tick(s,UINT32_C(0x5548b),2); if((s->flags&CF)){s->ip=UINT32_C(0x554ab);return;} }
case UINT32_C(0x5548d): { /* mov edi, esi */ tick(s,UINT32_C(0x5548d),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x5548f): { /* add edi, eax */ tick(s,UINT32_C(0x5548f),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x55491): { /* mov dword ptr [ebx + 8], edi */ tick(s,UINT32_C(0x55491),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[7],32); }
case UINT32_C(0x55494): { /* mov dword ptr [edi], edx */ tick(s,UINT32_C(0x55494),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),s->r[2],32); }
case UINT32_C(0x55496): { /* mov dword ptr [esi], eax */ tick(s,UINT32_C(0x55496),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x55498): { /* mov ebx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x55498),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x5549b): { /* mov dword ptr [edi + 4], ebx */ tick(s,UINT32_C(0x5549b),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[3],32); }
case UINT32_C(0x5549e): { /* mov dword ptr [edi + 8], ecx */ tick(s,UINT32_C(0x5549e),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),s->r[1],32); }
case UINT32_C(0x554a1): { /* mov dword ptr [ebx + 8], edi */ tick(s,UINT32_C(0x554a1),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[7],32); }
case UINT32_C(0x554a4): { /* mov ebx, ecx */ tick(s,UINT32_C(0x554a4),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x554a6): { /* mov dword ptr [ebx + 4], edi */ tick(s,UINT32_C(0x554a6),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[7],32); }
case UINT32_C(0x554a9): { /* jmp 0x554c0 */ tick(s,UINT32_C(0x554a9),2); s->ip=UINT32_C(0x554c0);return; }
case UINT32_C(0x554ab): { /* dec dword ptr [ebx + 0x18] */ tick(s,UINT32_C(0x554ab),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),v,32); }
case UINT32_C(0x554ae): { /* mov eax, esi */ tick(s,UINT32_C(0x554ae),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x554b0): { /* mov edi, ecx */ tick(s,UINT32_C(0x554b0),2); s->r[7]=(s->r[1]); }
case UINT32_C(0x554b2): { /* mov esi, dword ptr [esi + 4] */ tick(s,UINT32_C(0x554b2),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x554b5): { /* mov dword ptr [esi + 8], edi */ tick(s,UINT32_C(0x554b5),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[7],32); }
case UINT32_C(0x554b8): { /* mov dword ptr [edi + 4], esi */ tick(s,UINT32_C(0x554b8),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[6],32); }
case UINT32_C(0x554bb): { /* mov dword ptr [ebx + 8], esi */ tick(s,UINT32_C(0x554bb),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[6],32); }
case UINT32_C(0x554be): { /* mov esi, eax */ tick(s,UINT32_C(0x554be),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x554c0): { /* or dword ptr [esi], 1 */ tick(s,UINT32_C(0x554c0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),b=UINT32_C(0x1),v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,32); }
case UINT32_C(0x554c3): { /* mov eax, esi */ tick(s,UINT32_C(0x554c3),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x554c5): { /* add eax, 4 */ tick(s,UINT32_C(0x554c5),5); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x554ca): { /* pop ds */ tick(s,UINT32_C(0x554ca),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x554cb): { /* pop ecx */ tick(s,UINT32_C(0x554cb),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x554cc): { /* pop edi */ tick(s,UINT32_C(0x554cc),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x554cd): { /* pop esi */ tick(s,UINT32_C(0x554cd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x554ce): { /* ret  */ tick(s,UINT32_C(0x554ce),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x554cf): { /* jmp 0x555da */ tick(s,UINT32_C(0x554cf),5); s->ip=UINT32_C(0x555da);return; }
case UINT32_C(0x554d4): { /* push esi */ tick(s,UINT32_C(0x554d4),1); push(s,s->r[6],32); }
case UINT32_C(0x554d5): { /* push edi */ tick(s,UINT32_C(0x554d5),1); push(s,s->r[7],32); }
case UINT32_C(0x554d6): { /* push ecx */ tick(s,UINT32_C(0x554d6),1); push(s,s->r[1],32); }
case UINT32_C(0x554d7): { /* push ds */ tick(s,UINT32_C(0x554d7),1); push(s,s->seg[3],32); }
case UINT32_C(0x554d8): { /* mov ds, edx */ tick(s,UINT32_C(0x554d8),2); s->seg[3]=(uint16_t)(s->r[2]); }
case UINT32_C(0x554da): { /* or eax, eax */ tick(s,UINT32_C(0x554da),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x554dc): { /* je 0x554cf */ tick(s,UINT32_C(0x554dc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x554cf);return;} }
case UINT32_C(0x554de): { /* mov esi, eax */ tick(s,UINT32_C(0x554de),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x554e0): { /* sub esi, 4 */ tick(s,UINT32_C(0x554e0),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x554e3): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x554e3),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x554e5): { /* test al, 1 */ tick(s,UINT32_C(0x554e5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x554e7): { /* je 0x554cf */ tick(s,UINT32_C(0x554e7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x554cf);return;} }
case UINT32_C(0x554e9): { /* and al, 0xfe */ tick(s,UINT32_C(0x554e9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x554eb): { /* mov edi, esi */ tick(s,UINT32_C(0x554eb),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x554ed): { /* add edi, eax */ tick(s,UINT32_C(0x554ed),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x554ef): { /* test dword ptr [edi], 1 */ tick(s,UINT32_C(0x554ef),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32),b=UINT32_C(0x1),v=alu(s,4,a,b,32); }
case UINT32_C(0x554f5): { /* jne 0x55516 */ tick(s,UINT32_C(0x554f5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x55516);return;} }
case UINT32_C(0x554f7): { /* cmp edi, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x554f7),3); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x554fa): { /* jne 0x554ff */ tick(s,UINT32_C(0x554fa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x554ff);return;} }
case UINT32_C(0x554fc): { /* mov dword ptr [ebx + 8], esi */ tick(s,UINT32_C(0x554fc),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[6],32); }
case UINT32_C(0x554ff): { /* add eax, dword ptr [edi] */ tick(s,UINT32_C(0x554ff),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x55501): { /* mov dword ptr [esi], eax */ tick(s,UINT32_C(0x55501),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x55503): { /* push ebx */ tick(s,UINT32_C(0x55503),1); push(s,s->r[3],32); }
case UINT32_C(0x55504): { /* mov ebx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x55504),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x55507): { /* mov edi, dword ptr [edi + 8] */ tick(s,UINT32_C(0x55507),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x5550a): { /* mov dword ptr [ebx + 8], edi */ tick(s,UINT32_C(0x5550a),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[7],32); }
case UINT32_C(0x5550d): { /* mov dword ptr [edi + 4], ebx */ tick(s,UINT32_C(0x5550d),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[3],32); }
case UINT32_C(0x55510): { /* pop ebx */ tick(s,UINT32_C(0x55510),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x55511): { /* dec dword ptr [ebx + 0x18] */ tick(s,UINT32_C(0x55511),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),v,32); }
case UINT32_C(0x55514): { /* jmp 0x55592 */ tick(s,UINT32_C(0x55514),2); s->ip=UINT32_C(0x55592);return; }
case UINT32_C(0x55516): { /* mov dword ptr [esi], eax */ tick(s,UINT32_C(0x55516),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x55518): { /* mov edi, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x55518),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x5551b): { /* cmp esi, edi */ tick(s,UINT32_C(0x5551b),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x5551d): { /* jae 0x5552d */ tick(s,UINT32_C(0x5551d),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x5552d);return;} }
case UINT32_C(0x5551f): { /* cmp esi, dword ptr [edi + 4] */ tick(s,UINT32_C(0x5551f),3); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x55522): { /* ja 0x55592 */ tick(s,UINT32_C(0x55522),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x55592);return;} }
case UINT32_C(0x55524): { /* mov edi, dword ptr [ebx + 0x24] */ tick(s,UINT32_C(0x55524),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x24) + s->r[3])),32)); }
case UINT32_C(0x55527): { /* cmp esi, edi */ tick(s,UINT32_C(0x55527),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x55529): { /* jb 0x55592 */ tick(s,UINT32_C(0x55529),2); if((s->flags&CF)){s->ip=UINT32_C(0x55592);return;} }
case UINT32_C(0x5552b): { /* jmp 0x5553c */ tick(s,UINT32_C(0x5552b),2); s->ip=UINT32_C(0x5553c);return; }
case UINT32_C(0x5552d): { /* mov edi, dword ptr [edi + 8] */ tick(s,UINT32_C(0x5552d),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x55530): { /* cmp esi, edi */ tick(s,UINT32_C(0x55530),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x55532): { /* jb 0x55592 */ tick(s,UINT32_C(0x55532),2); if((s->flags&CF)){s->ip=UINT32_C(0x55592);return;} }
case UINT32_C(0x55534): { /* lea edi, [ebx + 0x1c] */ tick(s,UINT32_C(0x55534),3); s->r[7]=((UINT32_C(0x1c) + s->r[3])); }
case UINT32_C(0x55537): { /* cmp esi, dword ptr [ebx + 0x20] */ tick(s,UINT32_C(0x55537),3); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x5553a): { /* ja 0x55592 */ tick(s,UINT32_C(0x5553a),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x55592);return;} }
case UINT32_C(0x5553c): { /* sub edx, edx */ tick(s,UINT32_C(0x5553c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5553e): { /* mov eax, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x5553e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32)); }
case UINT32_C(0x55541): { /* mov ecx, dword ptr [ebx + 0x18] */ tick(s,UINT32_C(0x55541),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),32)); }
case UINT32_C(0x55544): { /* inc ecx */ tick(s,UINT32_C(0x55544),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x55545): { /* div ecx */ tick(s,UINT32_C(0x55545),2); divide_guest(s,s->r[1],32,0); }
case UINT32_C(0x55547): { /* dec ecx */ tick(s,UINT32_C(0x55547),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x55548): { /* cmp eax, ecx */ tick(s,UINT32_C(0x55548),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x5554a): { /* jae 0x55571 */ tick(s,UINT32_C(0x5554a),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x55571);return;} }
case UINT32_C(0x5554c): { /* mov edx, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x5554c),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32)); }
case UINT32_C(0x5554f): { /* sub edx, ecx */ tick(s,UINT32_C(0x5554f),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x55551): { /* add eax, eax */ tick(s,UINT32_C(0x55551),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x55553): { /* cmp edx, ecx */ tick(s,UINT32_C(0x55553),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x55555): { /* ja 0x55559 */ tick(s,UINT32_C(0x55555),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x55559);return;} }
case UINT32_C(0x55557): { /* sub eax, eax */ tick(s,UINT32_C(0x55557),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x55559): { /* mov edi, esi */ tick(s,UINT32_C(0x55559),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x5555b): { /* add edi, dword ptr [esi] */ tick(s,UINT32_C(0x5555b),2); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x5555d): { /* mov edx, dword ptr [edi] */ tick(s,UINT32_C(0x5555d),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x5555f): { /* test dl, 1 */ tick(s,UINT32_C(0x5555f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x55562): { /* je 0x55592 */ tick(s,UINT32_C(0x55562),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55592);return;} }
case UINT32_C(0x55564): { /* cmp edx, -1 */ tick(s,UINT32_C(0x55564),3); uint32_t a=s->r[2],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x55567): { /* je 0x55571 */ tick(s,UINT32_C(0x55567),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55571);return;} }
case UINT32_C(0x55569): { /* and dl, 0xfe */ tick(s,UINT32_C(0x55569),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5556c): { /* add edi, edx */ tick(s,UINT32_C(0x5556c),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x5556e): { /* dec eax */ tick(s,UINT32_C(0x5556e),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x5556f): { /* jne 0x5555d */ tick(s,UINT32_C(0x5556f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5555d);return;} }
case UINT32_C(0x55571): { /* mov edi, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x55571),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x55574): { /* cmp esi, edi */ tick(s,UINT32_C(0x55574),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x55576): { /* jae 0x5557b */ tick(s,UINT32_C(0x55576),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x5557b);return;} }
case UINT32_C(0x55578): { /* mov edi, dword ptr [ebx + 0x24] */ tick(s,UINT32_C(0x55578),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x24) + s->r[3])),32)); }
case UINT32_C(0x5557b): { /* cmp esi, edi */ tick(s,UINT32_C(0x5557b),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x5557d): { /* jb 0x55592 */ tick(s,UINT32_C(0x5557d),2); if((s->flags&CF)){s->ip=UINT32_C(0x55592);return;} }
case UINT32_C(0x5557f): { /* mov edi, dword ptr [edi + 8] */ tick(s,UINT32_C(0x5557f),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x55582): { /* cmp esi, edi */ tick(s,UINT32_C(0x55582),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x55584): { /* jb 0x55592 */ tick(s,UINT32_C(0x55584),2); if((s->flags&CF)){s->ip=UINT32_C(0x55592);return;} }
case UINT32_C(0x55586): { /* mov edi, dword ptr [edi + 8] */ tick(s,UINT32_C(0x55586),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x55589): { /* cmp esi, edi */ tick(s,UINT32_C(0x55589),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x5558b): { /* jb 0x55592 */ tick(s,UINT32_C(0x5558b),2); if((s->flags&CF)){s->ip=UINT32_C(0x55592);return;} }
case UINT32_C(0x5558d): { /* mov edi, dword ptr [edi + 8] */ tick(s,UINT32_C(0x5558d),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x55590): { /* jmp 0x5557b */ tick(s,UINT32_C(0x55590),2); s->ip=UINT32_C(0x5557b);return; }
case UINT32_C(0x55592): { /* mov edx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x55592),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x55595): { /* mov ecx, dword ptr [esi] */ tick(s,UINT32_C(0x55595),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x55597): { /* xchg edi, edx */ tick(s,UINT32_C(0x55597),2); uint32_t a=s->r[7],b=s->r[2];s->r[7]=(b);s->r[2]=(a); }
case UINT32_C(0x55599): { /* mov eax, edi */ tick(s,UINT32_C(0x55599),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x5559b): { /* add eax, dword ptr [edi] */ tick(s,UINT32_C(0x5559b),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5559d): { /* cmp eax, esi */ tick(s,UINT32_C(0x5559d),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x5559f): { /* jne 0x555b1 */ tick(s,UINT32_C(0x5559f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x555b1);return;} }
case UINT32_C(0x555a1): { /* add ecx, dword ptr [edi] */ tick(s,UINT32_C(0x555a1),2); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x555a3): { /* mov dword ptr [edi], ecx */ tick(s,UINT32_C(0x555a3),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),s->r[1],32); }
case UINT32_C(0x555a5): { /* cmp esi, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x555a5),3); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x555a8): { /* jne 0x555ad */ tick(s,UINT32_C(0x555a8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x555ad);return;} }
case UINT32_C(0x555aa): { /* mov dword ptr [ebx + 8], edi */ tick(s,UINT32_C(0x555aa),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[7],32); }
case UINT32_C(0x555ad): { /* mov esi, edi */ tick(s,UINT32_C(0x555ad),2); s->r[6]=(s->r[7]); }
case UINT32_C(0x555af): { /* jmp 0x555c2 */ tick(s,UINT32_C(0x555af),2); s->ip=UINT32_C(0x555c2);return; }
case UINT32_C(0x555b1): { /* inc dword ptr [ebx + 0x18] */ tick(s,UINT32_C(0x555b1),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),v,32); }
case UINT32_C(0x555b4): { /* mov dword ptr [esi + 8], edx */ tick(s,UINT32_C(0x555b4),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[2],32); }
case UINT32_C(0x555b7): { /* mov dword ptr [esi + 4], edi */ tick(s,UINT32_C(0x555b7),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[7],32); }
case UINT32_C(0x555ba): { /* mov dword ptr [edi + 8], esi */ tick(s,UINT32_C(0x555ba),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),s->r[6],32); }
case UINT32_C(0x555bd): { /* mov edi, edx */ tick(s,UINT32_C(0x555bd),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x555bf): { /* mov dword ptr [edi + 4], esi */ tick(s,UINT32_C(0x555bf),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[6],32); }
case UINT32_C(0x555c2): { /* dec dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x555c2),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),v,32); }
case UINT32_C(0x555c5): { /* cmp esi, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x555c5),3); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x555c8): { /* jae 0x555d2 */ tick(s,UINT32_C(0x555c8),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x555d2);return;} }
case UINT32_C(0x555ca): { /* cmp ecx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x555ca),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x555cd): { /* jbe 0x555d2 */ tick(s,UINT32_C(0x555cd),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x555d2);return;} }
case UINT32_C(0x555cf): { /* mov dword ptr [ebx + 0xc], ecx */ tick(s,UINT32_C(0x555cf),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[1],32); }
case UINT32_C(0x555d2): { /* cmp ecx, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x555d2),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x555d5): { /* jbe 0x555da */ tick(s,UINT32_C(0x555d5),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x555da);return;} }
case UINT32_C(0x555d7): { /* mov dword ptr [ebx + 0x10], ecx */ tick(s,UINT32_C(0x555d7),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),s->r[1],32); }
case UINT32_C(0x555da): { /* pop ds */ tick(s,UINT32_C(0x555da),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x555db): { /* pop ecx */ tick(s,UINT32_C(0x555db),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x555dc): { /* pop edi */ tick(s,UINT32_C(0x555dc),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x555dd): { /* pop esi */ tick(s,UINT32_C(0x555dd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x555de): { /* ret  */ tick(s,UINT32_C(0x555de),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x555df): { /* push edx */ tick(s,UINT32_C(0x555df),1); push(s,s->r[2],32); }
case UINT32_C(0x555e0): { /* cmp dword ptr [0x6b098], 0 */ tick(s,UINT32_C(0x555e0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b098))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x555e7): { /* je 0x55601 */ tick(s,UINT32_C(0x555e7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55601);return;} }
case UINT32_C(0x555e9): { /* mov eax, dword ptr [0x6b0c0] */ tick(s,UINT32_C(0x555e9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b0c0))),32)); }
case UINT32_C(0x555ee): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x555ee),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x555f0): { /* add edx, eax */ tick(s,UINT32_C(0x555f0),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x555f2): { /* add edx, 8 */ tick(s,UINT32_C(0x555f2),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x555f5): { /* cmp edx, dword ptr [0x6b3f0] */ tick(s,UINT32_C(0x555f5),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x6b3f0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x555fb): { /* jne 0x55601 */ tick(s,UINT32_C(0x555fb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x55601);return;} }
case UINT32_C(0x555fd): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x555fd),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x555ff): { /* jmp 0x55603 */ tick(s,UINT32_C(0x555ff),2); s->ip=UINT32_C(0x55603);return; }
case UINT32_C(0x55601): { /* xor eax, eax */ tick(s,UINT32_C(0x55601),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x55603): { /* pop edx */ tick(s,UINT32_C(0x55603),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x55604): { /* ret  */ tick(s,UINT32_C(0x55604),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x55605): { /* push ebx */ tick(s,UINT32_C(0x55605),1); push(s,s->r[3],32); }
case UINT32_C(0x55606): { /* push ecx */ tick(s,UINT32_C(0x55606),1); push(s,s->r[1],32); }
case UINT32_C(0x55607): { /* push edx */ tick(s,UINT32_C(0x55607),1); push(s,s->r[2],32); }
case UINT32_C(0x55608): { /* push esi */ tick(s,UINT32_C(0x55608),1); push(s,s->r[6],32); }
case UINT32_C(0x55609): { /* push edi */ tick(s,UINT32_C(0x55609),1); push(s,s->r[7],32); }
case UINT32_C(0x5560a): { /* mov edx, eax */ tick(s,UINT32_C(0x5560a),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x5560c): { /* shr eax, 0x10 */ tick(s,UINT32_C(0x5560c),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x5560f): { /* mov cx, dx */ tick(s,UINT32_C(0x5560f),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x55612): { /* mov bx, ax */ tick(s,UINT32_C(0x55612),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x55615): { /* mov ah, 5 */ tick(s,UINT32_C(0x55615),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x5)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x55617): { /* mov al, 1 */ tick(s,UINT32_C(0x55617),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55619): { /* int 0x31 */ tick(s,UINT32_C(0x55619),2); interrupt_guest(s,rd(s,UINT32_C(0x5561a),8));if(s->halted)return; }
case UINT32_C(0x5561b): { /* sbb eax, eax */ tick(s,UINT32_C(0x5561b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5561d): { /* not eax */ tick(s,UINT32_C(0x5561d),2); s->r[0]=(~(s->r[0])); }
case UINT32_C(0x5561f): { /* jne 0x5562a */ tick(s,UINT32_C(0x5561f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5562a);return;} }
case UINT32_C(0x55621): { /* mov ax, bx */ tick(s,UINT32_C(0x55621),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x55624): { /* shl eax, 0x10 */ tick(s,UINT32_C(0x55624),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x55627): { /* mov ax, cx */ tick(s,UINT32_C(0x55627),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5562a): { /* test eax, eax */ tick(s,UINT32_C(0x5562a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x5562c): { /* jne 0x5569f */ tick(s,UINT32_C(0x5562c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5569f);return;} }
case UINT32_C(0x55632): { /* test word ptr [0x7138a], 0xfff0 */ tick(s,UINT32_C(0x55632),9); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x7138a))),16),b=UINT32_C(0xfff0),v=alu(s,4,a,b,16); }
case UINT32_C(0x5563b): { /* je 0x55647 */ tick(s,UINT32_C(0x5563b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55647);return;} }
case UINT32_C(0x5563d): { /* mov dword ptr [0x71388], 0xfffff */ tick(s,UINT32_C(0x5563d),10); wr(s,(sb(s,3)+(UINT32_C(0x71388))),UINT32_C(0xfffff),32); }
case UINT32_C(0x55647): { /* cmp edx, 0x10000 */ tick(s,UINT32_C(0x55647),6); uint32_t a=s->r[2],b=UINT32_C(0x10000),v=alu(s,2,a,b,32); }
case UINT32_C(0x5564d): { /* ja 0x5569d */ tick(s,UINT32_C(0x5564d),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x5569d);return;} }
case UINT32_C(0x5564f): { /* mov ebx, dword ptr [0x71388] */ tick(s,UINT32_C(0x5564f),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x71388))),32)); }
case UINT32_C(0x55655): { /* shr ebx, 4 */ tick(s,UINT32_C(0x55655),3); uint32_t v=shift(s,1,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x55658): { /* or bl, 1 */ tick(s,UINT32_C(0x55658),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5565b): { /* mov ah, 0x48 */ tick(s,UINT32_C(0x5565b),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x48)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5565d): { /* int 0x21 */ tick(s,UINT32_C(0x5565d),2); interrupt_guest(s,rd(s,UINT32_C(0x5565e),8));if(s->halted)return; }
case UINT32_C(0x5565f): { /* rcl eax, 1 */ tick(s,UINT32_C(0x5565f),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x55661): { /* ror eax, 1 */ tick(s,UINT32_C(0x55661),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x55663): { /* mov ecx, eax */ tick(s,UINT32_C(0x55663),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x55665): { /* test eax, eax */ tick(s,UINT32_C(0x55665),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x55667): { /* jl 0x5569d */ tick(s,UINT32_C(0x55667),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x5569d);return;} }
case UINT32_C(0x55669): { /* mov ebx, edx */ tick(s,UINT32_C(0x55669),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x5566b): { /* shr ebx, 4 */ tick(s,UINT32_C(0x5566b),3); uint32_t v=shift(s,1,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x5566e): { /* mov ah, 0x48 */ tick(s,UINT32_C(0x5566e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x48)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x55670): { /* int 0x21 */ tick(s,UINT32_C(0x55670),2); interrupt_guest(s,rd(s,UINT32_C(0x55671),8));if(s->halted)return; }
case UINT32_C(0x55672): { /* rcl eax, 1 */ tick(s,UINT32_C(0x55672),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x55674): { /* ror eax, 1 */ tick(s,UINT32_C(0x55674),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x55676): { /* mov ebx, eax */ tick(s,UINT32_C(0x55676),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x55678): { /* mov edx, eax */ tick(s,UINT32_C(0x55678),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x5567a): { /* mov eax, ecx */ tick(s,UINT32_C(0x5567a),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x5567c): { /* push es */ tick(s,UINT32_C(0x5567c),1); push(s,s->seg[0],32); }
case UINT32_C(0x5567d): { /* mov es, eax */ tick(s,UINT32_C(0x5567d),2); s->seg[0]=(uint16_t)(s->r[0]); }
case UINT32_C(0x5567f): { /* mov ah, 0x49 */ tick(s,UINT32_C(0x5567f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x49)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x55681): { /* int 0x21 */ tick(s,UINT32_C(0x55681),2); interrupt_guest(s,rd(s,UINT32_C(0x55682),8));if(s->halted)return; }
case UINT32_C(0x55683): { /* rcl eax, 1 */ tick(s,UINT32_C(0x55683),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x55685): { /* ror eax, 1 */ tick(s,UINT32_C(0x55685),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x55687): { /* pop es */ tick(s,UINT32_C(0x55687),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x55688): { /* test ebx, ebx */ tick(s,UINT32_C(0x55688),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x5568a): { /* jl 0x5569d */ tick(s,UINT32_C(0x5568a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x5569d);return;} }
case UINT32_C(0x5568c): { /* mov ah, 0 */ tick(s,UINT32_C(0x5568c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5568e): { /* mov al, 6 */ tick(s,UINT32_C(0x5568e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x6)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55690): { /* int 0x31 */ tick(s,UINT32_C(0x55690),2); interrupt_guest(s,rd(s,UINT32_C(0x55691),8));if(s->halted)return; }
case UINT32_C(0x55692): { /* mov ax, cx */ tick(s,UINT32_C(0x55692),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x55695): { /* shl eax, 0x10 */ tick(s,UINT32_C(0x55695),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x55698): { /* mov ax, dx */ tick(s,UINT32_C(0x55698),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5569b): { /* jmp 0x5569f */ tick(s,UINT32_C(0x5569b),2); s->ip=UINT32_C(0x5569f);return; }
case UINT32_C(0x5569d): { /* xor eax, eax */ tick(s,UINT32_C(0x5569d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5569f): { /* pop edi */ tick(s,UINT32_C(0x5569f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x556a0): { /* pop esi */ tick(s,UINT32_C(0x556a0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x556a1): { /* pop edx */ tick(s,UINT32_C(0x556a1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x556a2): { /* pop ecx */ tick(s,UINT32_C(0x556a2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x556a3): { /* pop ebx */ tick(s,UINT32_C(0x556a3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x556a4): { /* ret  */ tick(s,UINT32_C(0x556a4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x556a5): { /* push ebx */ tick(s,UINT32_C(0x556a5),1); push(s,s->r[3],32); }
case UINT32_C(0x556a6): { /* push ecx */ tick(s,UINT32_C(0x556a6),1); push(s,s->r[1],32); }
case UINT32_C(0x556a7): { /* push edx */ tick(s,UINT32_C(0x556a7),1); push(s,s->r[2],32); }
case UINT32_C(0x556a8): { /* push esi */ tick(s,UINT32_C(0x556a8),1); push(s,s->r[6],32); }
case UINT32_C(0x556a9): { /* mov edx, eax */ tick(s,UINT32_C(0x556a9),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x556ab): { /* cmp dword ptr [0x6b484], 0 */ tick(s,UINT32_C(0x556ab),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b484))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x556b2): { /* jne 0x556bb */ tick(s,UINT32_C(0x556b2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x556bb);return;} }
case UINT32_C(0x556b4): { /* xor eax, eax */ tick(s,UINT32_C(0x556b4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x556b6): { /* jmp 0x55894 */ tick(s,UINT32_C(0x556b6),5); s->ip=UINT32_C(0x55894);return; }
case UINT32_C(0x556bb): { /* cmp dword ptr [0x6b3f0], -2 */ tick(s,UINT32_C(0x556bb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b3f0))),32),b=UINT32_C(0xfffffffe),v=alu(s,2,a,b,32); }
case UINT32_C(0x556c2): { /* je 0x556b4 */ tick(s,UINT32_C(0x556c2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x556b4);return;} }
case UINT32_C(0x556c4): { /* lea edx, [eax + 3] */ tick(s,UINT32_C(0x556c4),3); s->r[2]=((UINT32_C(0x3) + s->r[0])); }
case UINT32_C(0x556c7): { /* and dl, 0xfc */ tick(s,UINT32_C(0x556c7),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfc),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x556ca): { /* test edx, edx */ tick(s,UINT32_C(0x556ca),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x556cc): { /* je 0x556b4 */ tick(s,UINT32_C(0x556cc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x556b4);return;} }
case UINT32_C(0x556ce): { /* cmp byte ptr [0x6b41e], 1 */ tick(s,UINT32_C(0x556ce),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b41e))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x556d5): { /* je 0x556e0 */ tick(s,UINT32_C(0x556d5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x556e0);return;} }
case UINT32_C(0x556d7): { /* cmp byte ptr [0x6b41e], 9 */ tick(s,UINT32_C(0x556d7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b41e))),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x556de): { /* jne 0x556e5 */ tick(s,UINT32_C(0x556de),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x556e5);return;} }
case UINT32_C(0x556e0): { /* add edx, 8 */ tick(s,UINT32_C(0x556e0),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x556e3): { /* jmp 0x556ec */ tick(s,UINT32_C(0x556e3),2); s->ip=UINT32_C(0x556ec);return; }
case UINT32_C(0x556e5): { /* call 0x555df */ tick(s,UINT32_C(0x556e5),5); uint32_t target=UINT32_C(0x555df);push(s,UINT32_C(0x556ea),32);s->ip=target;return; }
case UINT32_C(0x556ea): { /* sub edx, eax */ tick(s,UINT32_C(0x556ea),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x556ec): { /* lea eax, [edx + 0x20] */ tick(s,UINT32_C(0x556ec),3); s->r[0]=((UINT32_C(0x20) + s->r[2])); }
case UINT32_C(0x556ef): { /* cmp eax, edx */ tick(s,UINT32_C(0x556ef),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x556f1): { /* jb 0x556b4 */ tick(s,UINT32_C(0x556f1),2); if((s->flags&CF)){s->ip=UINT32_C(0x556b4);return;} }
case UINT32_C(0x556f3): { /* mov edx, eax */ tick(s,UINT32_C(0x556f3),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x556f5): { /* cmp eax, dword ptr [0x6b488] */ tick(s,UINT32_C(0x556f5),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6b488))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x556fb): { /* jae 0x55706 */ tick(s,UINT32_C(0x556fb),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x55706);return;} }
case UINT32_C(0x556fd): { /* mov edx, dword ptr [0x6b488] */ tick(s,UINT32_C(0x556fd),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b488))),32)); }
case UINT32_C(0x55703): { /* and dl, 0xfe */ tick(s,UINT32_C(0x55703),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55706): { /* cmp byte ptr [0x6b41e], 1 */ tick(s,UINT32_C(0x55706),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b41e))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x5570d): { /* je 0x55718 */ tick(s,UINT32_C(0x5570d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55718);return;} }
case UINT32_C(0x5570f): { /* cmp byte ptr [0x6b41e], 9 */ tick(s,UINT32_C(0x5570f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b41e))),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x55716): { /* jne 0x55761 */ tick(s,UINT32_C(0x55716),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x55761);return;} }
case UINT32_C(0x55718): { /* add edx, 0xfff */ tick(s,UINT32_C(0x55718),6); uint32_t a=s->r[2],b=UINT32_C(0xfff),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5571e): { /* and dh, 0xf0 */ tick(s,UINT32_C(0x5571e),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x55721): { /* xor dl, dl */ tick(s,UINT32_C(0x55721),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55723): { /* cmp byte ptr [0x6b41e], 1 */ tick(s,UINT32_C(0x55723),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b41e))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x5572a): { /* jne 0x55735 */ tick(s,UINT32_C(0x5572a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x55735);return;} }
case UINT32_C(0x5572c): { /* mov eax, edx */ tick(s,UINT32_C(0x5572c),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x5572e): { /* call 0x55605 */ tick(s,UINT32_C(0x5572e),5); uint32_t target=UINT32_C(0x55605);push(s,UINT32_C(0x55733),32);s->ip=target;return; }
case UINT32_C(0x55733): { /* jmp 0x55744 */ tick(s,UINT32_C(0x55733),2); s->ip=UINT32_C(0x55744);return; }
case UINT32_C(0x55735): { /* mov ebx, edx */ tick(s,UINT32_C(0x55735),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x55737): { /* mov eax, 0x80004800 */ tick(s,UINT32_C(0x55737),5); s->r[0]=(UINT32_C(0x80004800)); }
case UINT32_C(0x5573c): { /* int 0x21 */ tick(s,UINT32_C(0x5573c),2); interrupt_guest(s,rd(s,UINT32_C(0x5573d),8));if(s->halted)return; }
case UINT32_C(0x5573e): { /* sbb ebx, ebx */ tick(s,UINT32_C(0x5573e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,3,a,b,32);s->r[3]=(v); }
case UINT32_C(0x55740): { /* not ebx */ tick(s,UINT32_C(0x55740),2); s->r[3]=(~(s->r[3])); }
case UINT32_C(0x55742): { /* and eax, ebx */ tick(s,UINT32_C(0x55742),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x55744): { /* test eax, eax */ tick(s,UINT32_C(0x55744),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x55746): { /* je 0x55894 */ tick(s,UINT32_C(0x55746),6); if((s->flags&ZF)){s->ip=UINT32_C(0x55894);return;} }
case UINT32_C(0x5574c): { /* lea ecx, [eax + 8] */ tick(s,UINT32_C(0x5574c),3); s->r[1]=((UINT32_C(0x8) + s->r[0])); }
case UINT32_C(0x5574f): { /* mov dword ptr [eax], 0 */ tick(s,UINT32_C(0x5574f),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x55755): { /* sub edx, 8 */ tick(s,UINT32_C(0x55755),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x55758): { /* mov dword ptr [eax + 4], 1 */ tick(s,UINT32_C(0x55758),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x1),32); }
case UINT32_C(0x5575f): { /* jmp 0x55799 */ tick(s,UINT32_C(0x5575f),2); s->ip=UINT32_C(0x55799);return; }
case UINT32_C(0x55761): { /* add edx, dword ptr [0x6b3f0] */ tick(s,UINT32_C(0x55761),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x6b3f0))),32),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x55767): { /* cmp edx, dword ptr [0x6b3f0] */ tick(s,UINT32_C(0x55767),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x6b3f0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x5576d): { /* jae 0x55774 */ tick(s,UINT32_C(0x5576d),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x55774);return;} }
case UINT32_C(0x5576f): { /* mov edx, 0xfffffffe */ tick(s,UINT32_C(0x5576f),5); s->r[2]=(UINT32_C(0xfffffffe)); }
case UINT32_C(0x55774): { /* mov eax, edx */ tick(s,UINT32_C(0x55774),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x55776): { /* call 0x57561 */ tick(s,UINT32_C(0x55776),5); uint32_t target=UINT32_C(0x57561);push(s,UINT32_C(0x5577b),32);s->ip=target;return; }
case UINT32_C(0x5577b): { /* cmp eax, -1 */ tick(s,UINT32_C(0x5577b),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x5577e): { /* je 0x556b4 */ tick(s,UINT32_C(0x5577e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x556b4);return;} }
case UINT32_C(0x55784): { /* mov ecx, eax */ tick(s,UINT32_C(0x55784),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x55786): { /* cmp eax, -8 */ tick(s,UINT32_C(0x55786),3); uint32_t a=s->r[0],b=UINT32_C(0xfffffff8),v=alu(s,2,a,b,32); }
case UINT32_C(0x55789): { /* ja 0x556b4 */ tick(s,UINT32_C(0x55789),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x556b4);return;} }
case UINT32_C(0x5578f): { /* cmp edx, eax */ tick(s,UINT32_C(0x5578f),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x55791): { /* jbe 0x556b4 */ tick(s,UINT32_C(0x55791),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x556b4);return;} }
case UINT32_C(0x55797): { /* sub edx, eax */ tick(s,UINT32_C(0x55797),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x55799): { /* lea eax, [edx - 8] */ tick(s,UINT32_C(0x55799),3); s->r[0]=((UINT32_C(0xfffffff8) + s->r[2])); }
case UINT32_C(0x5579c): { /* cmp eax, edx */ tick(s,UINT32_C(0x5579c),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x5579e): { /* ja 0x556b4 */ tick(s,UINT32_C(0x5579e),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x556b4);return;} }
case UINT32_C(0x557a4): { /* mov ebx, eax */ tick(s,UINT32_C(0x557a4),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x557a6): { /* cmp dword ptr [0x6b098], 0 */ tick(s,UINT32_C(0x557a6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b098))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x557ad): { /* je 0x557d2 */ tick(s,UINT32_C(0x557ad),2); if((s->flags&ZF)){s->ip=UINT32_C(0x557d2);return;} }
case UINT32_C(0x557af): { /* mov edx, dword ptr [0x6b098] */ tick(s,UINT32_C(0x557af),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b098))),32)); }
case UINT32_C(0x557b5): { /* mov esi, edx */ tick(s,UINT32_C(0x557b5),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x557b7): { /* add esi, dword ptr [edx] */ tick(s,UINT32_C(0x557b7),2); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x557b9): { /* lea edx, [ecx - 8] */ tick(s,UINT32_C(0x557b9),3); s->r[2]=((UINT32_C(0xfffffff8) + s->r[1])); }
case UINT32_C(0x557bc): { /* cmp edx, esi */ tick(s,UINT32_C(0x557bc),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x557be): { /* jne 0x557d2 */ tick(s,UINT32_C(0x557be),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x557d2);return;} }
case UINT32_C(0x557c0): { /* mov ecx, dword ptr [0x6b098] */ tick(s,UINT32_C(0x557c0),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6b098))),32)); }
case UINT32_C(0x557c6): { /* lea ebx, [eax + 8] */ tick(s,UINT32_C(0x557c6),3); s->r[3]=((UINT32_C(0x8) + s->r[0])); }
case UINT32_C(0x557c9): { /* xor esi, esi */ tick(s,UINT32_C(0x557c9),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x557cb): { /* add dword ptr [ecx], ebx */ tick(s,UINT32_C(0x557cb),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),b=s->r[3],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,32); }
case UINT32_C(0x557cd): { /* jmp 0x55866 */ tick(s,UINT32_C(0x557cd),5); s->ip=UINT32_C(0x55866);return; }
case UINT32_C(0x557d2): { /* cmp ebx, 0x18 */ tick(s,UINT32_C(0x557d2),3); uint32_t a=s->r[3],b=UINT32_C(0x18),v=alu(s,2,a,b,32); }
case UINT32_C(0x557d5): { /* jb 0x556b4 */ tick(s,UINT32_C(0x557d5),6); if((s->flags&CF)){s->ip=UINT32_C(0x556b4);return;} }
case UINT32_C(0x557db): { /* mov dword ptr [ecx], ebx */ tick(s,UINT32_C(0x557db),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),s->r[3],32); }
case UINT32_C(0x557dd): { /* mov edx, ecx */ tick(s,UINT32_C(0x557dd),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x557df): { /* mov eax, dword ptr [0x6b098] */ tick(s,UINT32_C(0x557df),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b098))),32)); }
case UINT32_C(0x557e4): { /* jmp 0x557ed */ tick(s,UINT32_C(0x557e4),2); s->ip=UINT32_C(0x557ed);return; }
case UINT32_C(0x557e6): { /* cmp eax, edx */ tick(s,UINT32_C(0x557e6),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x557e8): { /* jb 0x557f1 */ tick(s,UINT32_C(0x557e8),2); if((s->flags&CF)){s->ip=UINT32_C(0x557f1);return;} }
case UINT32_C(0x557ea): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x557ea),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x557ed): { /* test eax, eax */ tick(s,UINT32_C(0x557ed),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x557ef): { /* jne 0x557e6 */ tick(s,UINT32_C(0x557ef),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x557e6);return;} }
case UINT32_C(0x557f1): { /* test eax, eax */ tick(s,UINT32_C(0x557f1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x557f3): { /* jne 0x55822 */ tick(s,UINT32_C(0x557f3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x55822);return;} }
case UINT32_C(0x557f5): { /* mov dword ptr [edx + 8], eax */ tick(s,UINT32_C(0x557f5),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[0],32); }
case UINT32_C(0x557f8): { /* mov eax, dword ptr [0x6b09c] */ tick(s,UINT32_C(0x557f8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b09c))),32)); }
case UINT32_C(0x557fd): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x557fd),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x55800): { /* test eax, eax */ tick(s,UINT32_C(0x55800),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x55802): { /* je 0x55812 */ tick(s,UINT32_C(0x55802),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55812);return;} }
case UINT32_C(0x55804): { /* mov dword ptr [eax + 8], edx */ tick(s,UINT32_C(0x55804),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),s->r[2],32); }
case UINT32_C(0x55807): { /* mov esi, dword ptr [0x6b09c] */ tick(s,UINT32_C(0x55807),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6b09c))),32)); }
case UINT32_C(0x5580d): { /* add esi, 0xc */ tick(s,UINT32_C(0x5580d),3); uint32_t a=s->r[6],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x55810): { /* jmp 0x5581a */ tick(s,UINT32_C(0x55810),2); s->ip=UINT32_C(0x5581a);return; }
case UINT32_C(0x55812): { /* mov dword ptr [0x6b098], edx */ tick(s,UINT32_C(0x55812),6); wr(s,(sb(s,3)+(UINT32_C(0x6b098))),s->r[2],32); }
case UINT32_C(0x55818): { /* xor esi, esi */ tick(s,UINT32_C(0x55818),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x5581a): { /* mov dword ptr [0x6b09c], edx */ tick(s,UINT32_C(0x5581a),6); wr(s,(sb(s,3)+(UINT32_C(0x6b09c))),s->r[2],32); }
case UINT32_C(0x55820): { /* jmp 0x5584a */ tick(s,UINT32_C(0x55820),2); s->ip=UINT32_C(0x5584a);return; }
case UINT32_C(0x55822): { /* mov ecx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x55822),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x55825): { /* test ecx, ecx */ tick(s,UINT32_C(0x55825),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x55827): { /* je 0x55831 */ tick(s,UINT32_C(0x55827),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55831);return;} }
case UINT32_C(0x55829): { /* lea esi, [ecx + 0xc] */ tick(s,UINT32_C(0x55829),3); s->r[6]=((UINT32_C(0xc) + s->r[1])); }
case UINT32_C(0x5582c): { /* mov dword ptr [ecx + 8], edx */ tick(s,UINT32_C(0x5582c),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),s->r[2],32); }
case UINT32_C(0x5582f): { /* jmp 0x55839 */ tick(s,UINT32_C(0x5582f),2); s->ip=UINT32_C(0x55839);return; }
case UINT32_C(0x55831): { /* mov dword ptr [0x6b098], edx */ tick(s,UINT32_C(0x55831),6); wr(s,(sb(s,3)+(UINT32_C(0x6b098))),s->r[2],32); }
case UINT32_C(0x55837): { /* xor esi, esi */ tick(s,UINT32_C(0x55837),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x55839): { /* mov dword ptr [edx + 4], ecx */ tick(s,UINT32_C(0x55839),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[1],32); }
case UINT32_C(0x5583c): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x5583c),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x5583f): { /* mov dword ptr [edx + 8], eax */ tick(s,UINT32_C(0x5583f),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[0],32); }
case UINT32_C(0x55842): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x55842),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x55844): { /* lea ecx, [edx + 0xc] */ tick(s,UINT32_C(0x55844),3); s->r[1]=((UINT32_C(0xc) + s->r[2])); }
case UINT32_C(0x55847): { /* mov dword ptr [eax + 4], ecx */ tick(s,UINT32_C(0x55847),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[1],32); }
case UINT32_C(0x5584a): { /* add edx, 0xc */ tick(s,UINT32_C(0x5584a),3); uint32_t a=s->r[2],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5584d): { /* sub ebx, 0xc */ tick(s,UINT32_C(0x5584d),3); uint32_t a=s->r[3],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x55850): { /* cmp edx, dword ptr [0x6b0a8] */ tick(s,UINT32_C(0x55850),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x6b0a8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x55856): { /* ja 0x55866 */ tick(s,UINT32_C(0x55856),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x55866);return;} }
case UINT32_C(0x55858): { /* cmp ebx, dword ptr [0x6b0ac] */ tick(s,UINT32_C(0x55858),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6b0ac))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x5585e): { /* jbe 0x55866 */ tick(s,UINT32_C(0x5585e),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x55866);return;} }
case UINT32_C(0x55860): { /* mov dword ptr [0x6b0ac], ebx */ tick(s,UINT32_C(0x55860),6); wr(s,(sb(s,3)+(UINT32_C(0x6b0ac))),s->r[3],32); }
case UINT32_C(0x55866): { /* lea eax, [edx + ebx] */ tick(s,UINT32_C(0x55866),3); s->r[0]=((UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))); }
case UINT32_C(0x55869): { /* mov dword ptr [eax], 0xffffffff */ tick(s,UINT32_C(0x55869),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xffffffff),32); }
case UINT32_C(0x5586f): { /* or bl, 1 */ tick(s,UINT32_C(0x5586f),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55872): { /* mov dword ptr [eax + 4], esi */ tick(s,UINT32_C(0x55872),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[6],32); }
case UINT32_C(0x55875): { /* mov dword ptr [edx], ebx */ tick(s,UINT32_C(0x55875),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[3],32); }
case UINT32_C(0x55877): { /* lea eax, [edx + 4] */ tick(s,UINT32_C(0x55877),3); s->r[0]=((UINT32_C(0x4) + s->r[2])); }
case UINT32_C(0x5587a): { /* mov dword ptr [0x6b0b0], 0xffffffff */ tick(s,UINT32_C(0x5587a),10); wr(s,(sb(s,3)+(UINT32_C(0x6b0b0))),UINT32_C(0xffffffff),32); }
case UINT32_C(0x55884): { /* inc dword ptr [0x6b0b4] */ tick(s,UINT32_C(0x55884),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6b0b4))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6b0b4))),v,32); }
case UINT32_C(0x5588a): { /* call 0x53eb9 */ tick(s,UINT32_C(0x5588a),5); uint32_t target=UINT32_C(0x53eb9);push(s,UINT32_C(0x5588f),32);s->ip=target;return; }
case UINT32_C(0x5588f): { /* mov eax, 1 */ tick(s,UINT32_C(0x5588f),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x55894): { /* pop esi */ tick(s,UINT32_C(0x55894),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x55895): { /* pop edx */ tick(s,UINT32_C(0x55895),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x55896): { /* pop ecx */ tick(s,UINT32_C(0x55896),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x55897): { /* pop ebx */ tick(s,UINT32_C(0x55897),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x55898): { /* ret  */ tick(s,UINT32_C(0x55898),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x55899): { /* xor eax, eax */ tick(s,UINT32_C(0x55899),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5589b): { /* ret  */ tick(s,UINT32_C(0x5589b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5589c): { /* mov eax, 0x66838 */ tick(s,UINT32_C(0x5589c),5); s->r[0]=(UINT32_C(0x66838)); }
case UINT32_C(0x558a1): { /* mov edx, 0xff */ tick(s,UINT32_C(0x558a1),5); s->r[2]=(UINT32_C(0xff)); }
case UINT32_C(0x558a6): { /* jmp 0x54b2b */ tick(s,UINT32_C(0x558a6),5); s->ip=UINT32_C(0x54b2b);return; }
case UINT32_C(0x558b3): { /* pushal  */ tick(s,UINT32_C(0x558b3),1); uint32_t old=s->r[ESP];push(s,s->r[0],32);push(s,s->r[1],32);push(s,s->r[2],32);push(s,s->r[3],32);push(s,old,32);push(s,s->r[5],32);push(s,s->r[6],32);push(s,s->r[7],32); }
case UINT32_C(0x558b4): { /* push ds */ tick(s,UINT32_C(0x558b4),1); push(s,s->seg[3],32); }
case UINT32_C(0x558b5): { /* push es */ tick(s,UINT32_C(0x558b5),1); push(s,s->seg[0],32); }
case UINT32_C(0x558b6): { /* push fs */ tick(s,UINT32_C(0x558b6),2); push(s,s->seg[4],32); }
case UINT32_C(0x558b8): { /* push gs */ tick(s,UINT32_C(0x558b8),2); push(s,s->seg[5],32); }
case UINT32_C(0x558ba): { /* mov ebp, esp */ tick(s,UINT32_C(0x558ba),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x558bc): { /* cld  */ tick(s,UINT32_C(0x558bc),1); s->flags&=~DF; }
case UINT32_C(0x558bd): { /* call 0x54b5c */ tick(s,UINT32_C(0x558bd),5); uint32_t target=UINT32_C(0x54b5c);push(s,UINT32_C(0x558c2),32);s->ip=target;return; }
case UINT32_C(0x558c2): { /* cmp dword ptr [0x6b418], 0 */ tick(s,UINT32_C(0x558c2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b418))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x558c9): { /* jne 0x558e8 */ tick(s,UINT32_C(0x558c9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x558e8);return;} }
case UINT32_C(0x558cb): { /* cmp dword ptr [0x6b2e0], 0x53edd */ tick(s,UINT32_C(0x558cb),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b2e0))),32),b=UINT32_C(0x53edd),v=alu(s,2,a,b,32); }
case UINT32_C(0x558d5): { /* je 0x558e8 */ tick(s,UINT32_C(0x558d5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x558e8);return;} }
case UINT32_C(0x558d7): { /* call 0x576ab */ tick(s,UINT32_C(0x558d7),5); uint32_t target=UINT32_C(0x576ab);push(s,UINT32_C(0x558dc),32);s->ip=target;return; }
case UINT32_C(0x558dc): { /* mov eax, 4 */ tick(s,UINT32_C(0x558dc),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x558e1): { /* call 0x53f77 */ tick(s,UINT32_C(0x558e1),5); uint32_t target=UINT32_C(0x53f77);push(s,UINT32_C(0x558e6),32);s->ip=target;return; }
case UINT32_C(0x558e6): { /* jmp 0x558f9 */ tick(s,UINT32_C(0x558e6),2); s->ip=UINT32_C(0x558f9);return; }
case UINT32_C(0x558e8): { /* mov dx, word ptr [0x6b338] */ tick(s,UINT32_C(0x558e8),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6b338))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x558ef): { /* mov eax, dword ptr [0x6b334] */ tick(s,UINT32_C(0x558ef),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b334))),32)); }
case UINT32_C(0x558f4): { /* call 0x576ae */ tick(s,UINT32_C(0x558f4),5); uint32_t target=UINT32_C(0x576ae);push(s,UINT32_C(0x558f9),32);s->ip=target;return; }
case UINT32_C(0x558f9): { /* pop gs */ tick(s,UINT32_C(0x558f9),2); uint32_t v=pop(s,32);s->seg[5]=(uint16_t)(v); }
case UINT32_C(0x558fb): { /* pop fs */ tick(s,UINT32_C(0x558fb),2); uint32_t v=pop(s,32);s->seg[4]=(uint16_t)(v); }
case UINT32_C(0x558fd): { /* pop es */ tick(s,UINT32_C(0x558fd),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x558fe): { /* pop ds */ tick(s,UINT32_C(0x558fe),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x558ff): { /* popal  */ tick(s,UINT32_C(0x558ff),1); {uint32_t v=pop(s,32);s->r[7]=(s->r[7]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[6]=(s->r[6]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[5]=(s->r[5]&~maskw(32))|v;}{uint32_t v=pop(s,32);}{uint32_t v=pop(s,32);s->r[3]=(s->r[3]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[2]=(s->r[2]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[1]=(s->r[1]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[0]=(s->r[0]&~maskw(32))|v;} }
case UINT32_C(0x55900): { /* iretd  */ tick(s,UINT32_C(0x55900),1); fail(s,"unsupported iretd"); }
case UINT32_C(0x55901): { /* push ecx */ tick(s,UINT32_C(0x55901),1); push(s,s->r[1],32); }
case UINT32_C(0x55902): { /* push edx */ tick(s,UINT32_C(0x55902),1); push(s,s->r[2],32); }
case UINT32_C(0x55903): { /* cmp dword ptr [0x6b334], 0 */ tick(s,UINT32_C(0x55903),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b334))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x5590a): { /* jne 0x55916 */ tick(s,UINT32_C(0x5590a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x55916);return;} }
case UINT32_C(0x5590c): { /* cmp word ptr [0x6b338], 0 */ tick(s,UINT32_C(0x5590c),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b338))),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x55914): { /* je 0x55973 */ tick(s,UINT32_C(0x55914),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55973);return;} }
case UINT32_C(0x55916): { /* mov dword ptr [0x6b2e0], 0x53edd */ tick(s,UINT32_C(0x55916),10); wr(s,(sb(s,3)+(UINT32_C(0x6b2e0))),UINT32_C(0x53edd),32); }
case UINT32_C(0x55920): { /* cmp byte ptr [0x6b41e], 2 */ tick(s,UINT32_C(0x55920),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b41e))),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x55927): { /* jb 0x5594f */ tick(s,UINT32_C(0x55927),2); if((s->flags&CF)){s->ip=UINT32_C(0x5594f);return;} }
case UINT32_C(0x55929): { /* cmp byte ptr [0x6b41e], 8 */ tick(s,UINT32_C(0x55929),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b41e))),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x55930): { /* ja 0x5594f */ tick(s,UINT32_C(0x55930),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x5594f);return;} }
case UINT32_C(0x55932): { /* mov al, 0x23 */ tick(s,UINT32_C(0x55932),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x23)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55934): { /* mov cx, word ptr [0x6b338] */ tick(s,UINT32_C(0x55934),7); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6b338))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5593b): { /* mov edx, dword ptr [0x6b334] */ tick(s,UINT32_C(0x5593b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b334))),32)); }
case UINT32_C(0x55941): { /* push ds */ tick(s,UINT32_C(0x55941),1); push(s,s->seg[3],32); }
case UINT32_C(0x55942): { /* mov ds, ecx */ tick(s,UINT32_C(0x55942),2); s->seg[3]=(uint16_t)(s->r[1]); }
case UINT32_C(0x55944): { /* mov cl, al */ tick(s,UINT32_C(0x55944),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55946): { /* mov al, 6 */ tick(s,UINT32_C(0x55946),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x6)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55948): { /* mov ah, 0x25 */ tick(s,UINT32_C(0x55948),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x25)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5594a): { /* int 0x21 */ tick(s,UINT32_C(0x5594a),2); interrupt_guest(s,rd(s,UINT32_C(0x5594b),8));if(s->halted)return; }
case UINT32_C(0x5594c): { /* pop ds */ tick(s,UINT32_C(0x5594c),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x5594d): { /* jmp 0x55966 */ tick(s,UINT32_C(0x5594d),2); s->ip=UINT32_C(0x55966);return; }
case UINT32_C(0x5594f): { /* mov al, 0x23 */ tick(s,UINT32_C(0x5594f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x23)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55951): { /* mov cx, word ptr [0x6b338] */ tick(s,UINT32_C(0x55951),7); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6b338))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x55958): { /* mov edx, dword ptr [0x6b334] */ tick(s,UINT32_C(0x55958),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b334))),32)); }
case UINT32_C(0x5595e): { /* push ds */ tick(s,UINT32_C(0x5595e),1); push(s,s->seg[3],32); }
case UINT32_C(0x5595f): { /* mov ds, ecx */ tick(s,UINT32_C(0x5595f),2); s->seg[3]=(uint16_t)(s->r[1]); }
case UINT32_C(0x55961): { /* mov ah, 0x25 */ tick(s,UINT32_C(0x55961),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x25)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x55963): { /* int 0x21 */ tick(s,UINT32_C(0x55963),2); interrupt_guest(s,rd(s,UINT32_C(0x55964),8));if(s->halted)return; }
case UINT32_C(0x55965): { /* pop ds */ tick(s,UINT32_C(0x55965),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x55966): { /* xor eax, eax */ tick(s,UINT32_C(0x55966),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x55968): { /* mov word ptr [0x6b338], ax */ tick(s,UINT32_C(0x55968),6); wr(s,(sb(s,3)+(UINT32_C(0x6b338))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5596e): { /* mov dword ptr [0x6b334], eax */ tick(s,UINT32_C(0x5596e),5); wr(s,(sb(s,3)+(UINT32_C(0x6b334))),s->r[0],32); }
case UINT32_C(0x55973): { /* pop edx */ tick(s,UINT32_C(0x55973),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x55974): { /* pop ecx */ tick(s,UINT32_C(0x55974),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x55975): { /* ret  */ tick(s,UINT32_C(0x55975),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x55976): { /* push ecx */ tick(s,UINT32_C(0x55976),1); push(s,s->r[1],32); }
case UINT32_C(0x55977): { /* push edx */ tick(s,UINT32_C(0x55977),1); push(s,s->r[2],32); }
case UINT32_C(0x55978): { /* cmp dword ptr [0x6b334], 0 */ tick(s,UINT32_C(0x55978),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b334))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x5597f): { /* jne 0x559e5 */ tick(s,UINT32_C(0x5597f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x559e5);return;} }
case UINT32_C(0x55981): { /* cmp word ptr [0x6b338], 0 */ tick(s,UINT32_C(0x55981),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b338))),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x55989): { /* jne 0x559e5 */ tick(s,UINT32_C(0x55989),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x559e5);return;} }
case UINT32_C(0x5598b): { /* mov eax, 0x23 */ tick(s,UINT32_C(0x5598b),5); s->r[0]=(UINT32_C(0x23)); }
case UINT32_C(0x55990): { /* call 0x576c7 */ tick(s,UINT32_C(0x55990),5); uint32_t target=UINT32_C(0x576c7);push(s,UINT32_C(0x55995),32);s->ip=target;return; }
case UINT32_C(0x55995): { /* mov word ptr [0x6b338], dx */ tick(s,UINT32_C(0x55995),7); wr(s,(sb(s,3)+(UINT32_C(0x6b338))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5599c): { /* mov dword ptr [0x6b334], eax */ tick(s,UINT32_C(0x5599c),5); wr(s,(sb(s,3)+(UINT32_C(0x6b334))),s->r[0],32); }
case UINT32_C(0x559a1): { /* cmp byte ptr [0x6b41e], 2 */ tick(s,UINT32_C(0x559a1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b41e))),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x559a8): { /* jb 0x559ca */ tick(s,UINT32_C(0x559a8),2); if((s->flags&CF)){s->ip=UINT32_C(0x559ca);return;} }
case UINT32_C(0x559aa): { /* cmp byte ptr [0x6b41e], 8 */ tick(s,UINT32_C(0x559aa),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b41e))),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x559b1): { /* ja 0x559ca */ tick(s,UINT32_C(0x559b1),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x559ca);return;} }
case UINT32_C(0x559b3): { /* mov al, 0x23 */ tick(s,UINT32_C(0x559b3),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x23)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x559b5): { /* mov edx, 0x558b3 */ tick(s,UINT32_C(0x559b5),5); s->r[2]=(UINT32_C(0x558b3)); }
case UINT32_C(0x559ba): { /* mov ecx, cs */ tick(s,UINT32_C(0x559ba),2); s->r[1]=(s->seg[1]); }
case UINT32_C(0x559bc): { /* push ds */ tick(s,UINT32_C(0x559bc),1); push(s,s->seg[3],32); }
case UINT32_C(0x559bd): { /* mov ds, ecx */ tick(s,UINT32_C(0x559bd),2); s->seg[3]=(uint16_t)(s->r[1]); }
case UINT32_C(0x559bf): { /* mov cl, al */ tick(s,UINT32_C(0x559bf),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x559c1): { /* mov al, 6 */ tick(s,UINT32_C(0x559c1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x6)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x559c3): { /* mov ah, 0x25 */ tick(s,UINT32_C(0x559c3),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x25)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x559c5): { /* int 0x21 */ tick(s,UINT32_C(0x559c5),2); interrupt_guest(s,rd(s,UINT32_C(0x559c6),8));if(s->halted)return; }
case UINT32_C(0x559c7): { /* pop ds */ tick(s,UINT32_C(0x559c7),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x559c8): { /* jmp 0x559db */ tick(s,UINT32_C(0x559c8),2); s->ip=UINT32_C(0x559db);return; }
case UINT32_C(0x559ca): { /* mov al, 0x23 */ tick(s,UINT32_C(0x559ca),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x23)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x559cc): { /* mov edx, 0x558b3 */ tick(s,UINT32_C(0x559cc),5); s->r[2]=(UINT32_C(0x558b3)); }
case UINT32_C(0x559d1): { /* mov ecx, cs */ tick(s,UINT32_C(0x559d1),2); s->r[1]=(s->seg[1]); }
case UINT32_C(0x559d3): { /* push ds */ tick(s,UINT32_C(0x559d3),1); push(s,s->seg[3],32); }
case UINT32_C(0x559d4): { /* mov ds, ecx */ tick(s,UINT32_C(0x559d4),2); s->seg[3]=(uint16_t)(s->r[1]); }
case UINT32_C(0x559d6): { /* mov ah, 0x25 */ tick(s,UINT32_C(0x559d6),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x25)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x559d8): { /* int 0x21 */ tick(s,UINT32_C(0x559d8),2); interrupt_guest(s,rd(s,UINT32_C(0x559d9),8));if(s->halted)return; }
case UINT32_C(0x559da): { /* pop ds */ tick(s,UINT32_C(0x559da),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x559db): { /* mov dword ptr [0x6b2e0], 0x55901 */ tick(s,UINT32_C(0x559db),10); wr(s,(sb(s,3)+(UINT32_C(0x6b2e0))),UINT32_C(0x55901),32); }
case UINT32_C(0x559e5): { /* pop edx */ tick(s,UINT32_C(0x559e5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x559e6): { /* pop ecx */ tick(s,UINT32_C(0x559e6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x559e7): { /* ret  */ tick(s,UINT32_C(0x559e7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x559e8): { /* jmp 0x576fe */ tick(s,UINT32_C(0x559e8),5); s->ip=UINT32_C(0x576fe);return; }
case UINT32_C(0x559ed): { /* cmp eax, 0x41 */ tick(s,UINT32_C(0x559ed),3); uint32_t a=s->r[0],b=UINT32_C(0x41),v=alu(s,2,a,b,32); }
case UINT32_C(0x559f0): { /* jl 0x559fa */ tick(s,UINT32_C(0x559f0),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x559fa);return;} }
case UINT32_C(0x559f2): { /* cmp eax, 0x5a */ tick(s,UINT32_C(0x559f2),3); uint32_t a=s->r[0],b=UINT32_C(0x5a),v=alu(s,2,a,b,32); }
case UINT32_C(0x559f5): { /* jg 0x559fa */ tick(s,UINT32_C(0x559f5),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x559fa);return;} }
case UINT32_C(0x559f7): { /* add eax, 0x20 */ tick(s,UINT32_C(0x559f7),3); uint32_t a=s->r[0],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x559fa): { /* ret  */ tick(s,UINT32_C(0x559fa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x55a1a): { /* push ebx */ tick(s,UINT32_C(0x55a1a),1); push(s,s->r[3],32); }
case UINT32_C(0x55a1b): { /* push ecx */ tick(s,UINT32_C(0x55a1b),1); push(s,s->r[1],32); }
case UINT32_C(0x55a1c): { /* push edx */ tick(s,UINT32_C(0x55a1c),1); push(s,s->r[2],32); }
case UINT32_C(0x55a1d): { /* push esi */ tick(s,UINT32_C(0x55a1d),1); push(s,s->r[6],32); }
case UINT32_C(0x55a1e): { /* push edi */ tick(s,UINT32_C(0x55a1e),1); push(s,s->r[7],32); }
case UINT32_C(0x55a1f): { /* push ebp */ tick(s,UINT32_C(0x55a1f),1); push(s,s->r[5],32); }
case UINT32_C(0x55a20): { /* mov ebp, esp */ tick(s,UINT32_C(0x55a20),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x55a22): { /* sub esp, 0xc */ tick(s,UINT32_C(0x55a22),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x55a25): { /* mov esi, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x55a25),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x55a28): { /* cmp byte ptr [esi], 0x20 */ tick(s,UINT32_C(0x55a28),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x55a2b): { /* jne 0x55a30 */ tick(s,UINT32_C(0x55a2b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x55a30);return;} }
case UINT32_C(0x55a2d): { /* inc esi */ tick(s,UINT32_C(0x55a2d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x55a2e): { /* jmp 0x55a28 */ tick(s,UINT32_C(0x55a2e),2); s->ip=UINT32_C(0x55a28);return; }
case UINT32_C(0x55a30): { /* mov eax, dword ptr [ebp + 0x20] */ tick(s,UINT32_C(0x55a30),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[5])),32)); }
case UINT32_C(0x55a33): { /* and eax, 0x83 */ tick(s,UINT32_C(0x55a33),5); uint32_t a=s->r[0],b=UINT32_C(0x83),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x55a38): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x55a38),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x55a3b): { /* mov al, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x55a3b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55a3e): { /* mov edx, esi */ tick(s,UINT32_C(0x55a3e),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x55a40): { /* or al, byte ptr [ebp + 0x24] */ tick(s,UINT32_C(0x55a40),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[5])),8),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55a43): { /* mov edi, 0xffffffff */ tick(s,UINT32_C(0x55a43),5); s->r[7]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x55a48): { /* mov ah, 0x3d */ tick(s,UINT32_C(0x55a48),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3d)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x55a4a): { /* int 0x21 */ tick(s,UINT32_C(0x55a4a),2); interrupt_guest(s,rd(s,UINT32_C(0x55a4b),8));if(s->halted)return; }
case UINT32_C(0x55a4c): { /* rcl eax, 1 */ tick(s,UINT32_C(0x55a4c),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x55a4e): { /* ror eax, 1 */ tick(s,UINT32_C(0x55a4e),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x55a50): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x55a50),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x55a53): { /* test eax, eax */ tick(s,UINT32_C(0x55a53),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x55a55): { /* jl 0x55a5b */ tick(s,UINT32_C(0x55a55),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x55a5b);return;} }
case UINT32_C(0x55a57): { /* movzx edi, word ptr [ebp - 0xc] */ tick(s,UINT32_C(0x55a57),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),16)); }
case UINT32_C(0x55a5b): { /* test byte ptr [ebp + 0x20], 3 */ tick(s,UINT32_C(0x55a5b),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[5])),8),b=UINT32_C(0x3),v=alu(s,4,a,b,8); }
case UINT32_C(0x55a5f): { /* je 0x55ad1 */ tick(s,UINT32_C(0x55a5f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x55ad1);return;} }
case UINT32_C(0x55a65): { /* cmp edi, -1 */ tick(s,UINT32_C(0x55a65),3); uint32_t a=s->r[7],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x55a68): { /* je 0x55ad1 */ tick(s,UINT32_C(0x55a68),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55ad1);return;} }
case UINT32_C(0x55a6a): { /* mov eax, edi */ tick(s,UINT32_C(0x55a6a),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x55a6c): { /* call 0x5772c */ tick(s,UINT32_C(0x55a6c),5); uint32_t target=UINT32_C(0x5772c);push(s,UINT32_C(0x55a71),32);s->ip=target;return; }
case UINT32_C(0x55a71): { /* test eax, eax */ tick(s,UINT32_C(0x55a71),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x55a73): { /* jne 0x55ad1 */ tick(s,UINT32_C(0x55a73),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x55ad1);return;} }
case UINT32_C(0x55a75): { /* test byte ptr [ebp + 0x21], 4 */ tick(s,UINT32_C(0x55a75),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x21) + s->r[5])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x55a79): { /* je 0x55a9b */ tick(s,UINT32_C(0x55a79),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55a9b);return;} }
case UINT32_C(0x55a7b): { /* mov bx, di */ tick(s,UINT32_C(0x55a7b),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x55a7e): { /* mov ah, 0x3e */ tick(s,UINT32_C(0x55a7e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3e)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x55a80): { /* int 0x21 */ tick(s,UINT32_C(0x55a80),2); interrupt_guest(s,rd(s,UINT32_C(0x55a81),8));if(s->halted)return; }
case UINT32_C(0x55a82): { /* rcl eax, 1 */ tick(s,UINT32_C(0x55a82),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x55a84): { /* ror eax, 1 */ tick(s,UINT32_C(0x55a84),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x55a86): { /* call 0x551ff */ tick(s,UINT32_C(0x55a86),5); uint32_t target=UINT32_C(0x551ff);push(s,UINT32_C(0x55a8b),32);s->ip=target;return; }
case UINT32_C(0x55a8b): { /* mov dword ptr [eax], 7 */ tick(s,UINT32_C(0x55a8b),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x7),32); }
case UINT32_C(0x55a91): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x55a91),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x55a96): { /* jmp 0x55bbd */ tick(s,UINT32_C(0x55a96),5); s->ip=UINT32_C(0x55bbd);return; }
case UINT32_C(0x55a9b): { /* test byte ptr [ebp + 0x20], 0x40 */ tick(s,UINT32_C(0x55a9b),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[5])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x55a9f): { /* je 0x55ad1 */ tick(s,UINT32_C(0x55a9f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55ad1);return;} }
case UINT32_C(0x55aa1): { /* lea edx, [ebp - 4] */ tick(s,UINT32_C(0x55aa1),3); s->r[2]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x55aa4): { /* mov bx, di */ tick(s,UINT32_C(0x55aa4),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x55aa7): { /* xor ecx, ecx */ tick(s,UINT32_C(0x55aa7),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x55aa9): { /* mov ah, 0x40 */ tick(s,UINT32_C(0x55aa9),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x40)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x55aab): { /* int 0x21 */ tick(s,UINT32_C(0x55aab),2); interrupt_guest(s,rd(s,UINT32_C(0x55aac),8));if(s->halted)return; }
case UINT32_C(0x55aad): { /* rcl eax, 1 */ tick(s,UINT32_C(0x55aad),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x55aaf): { /* ror eax, 1 */ tick(s,UINT32_C(0x55aaf),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x55ab1): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x55ab1),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x55ab4): { /* test eax, eax */ tick(s,UINT32_C(0x55ab4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x55ab6): { /* jge 0x55ad1 */ tick(s,UINT32_C(0x55ab6),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x55ad1);return;} }
case UINT32_C(0x55ab8): { /* mov bx, di */ tick(s,UINT32_C(0x55ab8),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x55abb): { /* mov ah, 0x3e */ tick(s,UINT32_C(0x55abb),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3e)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x55abd): { /* int 0x21 */ tick(s,UINT32_C(0x55abd),2); interrupt_guest(s,rd(s,UINT32_C(0x55abe),8));if(s->halted)return; }
case UINT32_C(0x55abf): { /* rcl eax, 1 */ tick(s,UINT32_C(0x55abf),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x55ac1): { /* ror eax, 1 */ tick(s,UINT32_C(0x55ac1),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x55ac3): { /* movzx eax, word ptr [ebp - 0xc] */ tick(s,UINT32_C(0x55ac3),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),16)); }
case UINT32_C(0x55ac7): { /* call 0x55d8a */ tick(s,UINT32_C(0x55ac7),5); uint32_t target=UINT32_C(0x55d8a);push(s,UINT32_C(0x55acc),32);s->ip=target;return; }
case UINT32_C(0x55acc): { /* jmp 0x55bbd */ tick(s,UINT32_C(0x55acc),5); s->ip=UINT32_C(0x55bbd);return; }
case UINT32_C(0x55ad1): { /* cmp edi, -1 */ tick(s,UINT32_C(0x55ad1),3); uint32_t a=s->r[7],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x55ad4): { /* jne 0x55b53 */ tick(s,UINT32_C(0x55ad4),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x55b53);return;} }
case UINT32_C(0x55ada): { /* test byte ptr [ebp + 0x20], 0x20 */ tick(s,UINT32_C(0x55ada),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[5])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x55ade): { /* je 0x55ac3 */ tick(s,UINT32_C(0x55ade),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55ac3);return;} }
case UINT32_C(0x55ae0): { /* cmp word ptr [ebp - 0xc], 2 */ tick(s,UINT32_C(0x55ae0),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x55ae5): { /* jne 0x55ac3 */ tick(s,UINT32_C(0x55ae5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x55ac3);return;} }
case UINT32_C(0x55ae7): { /* lea eax, [ebp + 0x28] */ tick(s,UINT32_C(0x55ae7),3); s->r[0]=((UINT32_C(0x28) + s->r[5])); }
case UINT32_C(0x55aea): { /* add eax, 4 */ tick(s,UINT32_C(0x55aea),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x55aed): { /* mov eax, dword ptr [eax - 4] */ tick(s,UINT32_C(0x55aed),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),32)); }
case UINT32_C(0x55af0): { /* test eax, eax */ tick(s,UINT32_C(0x55af0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x55af2): { /* jne 0x55af9 */ tick(s,UINT32_C(0x55af2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x55af9);return;} }
case UINT32_C(0x55af4): { /* mov eax, 0x180 */ tick(s,UINT32_C(0x55af4),5); s->r[0]=(UINT32_C(0x180)); }
case UINT32_C(0x55af9): { /* xor eax, dword ptr [0x6b48c] */ tick(s,UINT32_C(0x55af9),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6b48c))),32),v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x55aff): { /* xor ecx, ecx */ tick(s,UINT32_C(0x55aff),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x55b01): { /* test al, 0x80 */ tick(s,UINT32_C(0x55b01),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x55b03): { /* jne 0x55b0a */ tick(s,UINT32_C(0x55b03),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x55b0a);return;} }
case UINT32_C(0x55b05): { /* mov ecx, 1 */ tick(s,UINT32_C(0x55b05),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x55b0a): { /* mov edx, esi */ tick(s,UINT32_C(0x55b0a),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x55b0c): { /* movzx ecx, cl */ tick(s,UINT32_C(0x55b0c),3); s->r[1]=(((s->r[1] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x55b0f): { /* mov ah, 0x3c */ tick(s,UINT32_C(0x55b0f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3c)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x55b11): { /* int 0x21 */ tick(s,UINT32_C(0x55b11),2); interrupt_guest(s,rd(s,UINT32_C(0x55b12),8));if(s->halted)return; }
case UINT32_C(0x55b13): { /* rcl eax, 1 */ tick(s,UINT32_C(0x55b13),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x55b15): { /* ror eax, 1 */ tick(s,UINT32_C(0x55b15),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x55b17): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x55b17),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x55b1a): { /* test eax, eax */ tick(s,UINT32_C(0x55b1a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x55b1c): { /* jl 0x55ac3 */ tick(s,UINT32_C(0x55b1c),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x55ac3);return;} }
case UINT32_C(0x55b1e): { /* movzx eax, word ptr [ebp - 0xc] */ tick(s,UINT32_C(0x55b1e),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),16)); }
case UINT32_C(0x55b22): { /* mov bx, ax */ tick(s,UINT32_C(0x55b22),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x55b25): { /* mov ah, 0x3e */ tick(s,UINT32_C(0x55b25),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3e)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x55b27): { /* int 0x21 */ tick(s,UINT32_C(0x55b27),2); interrupt_guest(s,rd(s,UINT32_C(0x55b28),8));if(s->halted)return; }
case UINT32_C(0x55b29): { /* rcl eax, 1 */ tick(s,UINT32_C(0x55b29),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x55b2b): { /* ror eax, 1 */ tick(s,UINT32_C(0x55b2b),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x55b2d): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x55b2d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x55b30): { /* test eax, eax */ tick(s,UINT32_C(0x55b30),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x55b32): { /* jl 0x55ac3 */ tick(s,UINT32_C(0x55b32),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x55ac3);return;} }
case UINT32_C(0x55b34): { /* mov al, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x55b34),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55b37): { /* mov edx, esi */ tick(s,UINT32_C(0x55b37),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x55b39): { /* or al, byte ptr [ebp + 0x24] */ tick(s,UINT32_C(0x55b39),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[5])),8),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55b3c): { /* mov ah, 0x3d */ tick(s,UINT32_C(0x55b3c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3d)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x55b3e): { /* int 0x21 */ tick(s,UINT32_C(0x55b3e),2); interrupt_guest(s,rd(s,UINT32_C(0x55b3f),8));if(s->halted)return; }
case UINT32_C(0x55b40): { /* rcl eax, 1 */ tick(s,UINT32_C(0x55b40),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x55b42): { /* ror eax, 1 */ tick(s,UINT32_C(0x55b42),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x55b44): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x55b44),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x55b47): { /* test eax, eax */ tick(s,UINT32_C(0x55b47),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x55b49): { /* jl 0x55ac3 */ tick(s,UINT32_C(0x55b49),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x55ac3);return;} }
case UINT32_C(0x55b4f): { /* movzx edi, word ptr [ebp - 0xc] */ tick(s,UINT32_C(0x55b4f),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),16)); }
case UINT32_C(0x55b53): { /* mov eax, edi */ tick(s,UINT32_C(0x55b53),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x55b55): { /* call 0x573e2 */ tick(s,UINT32_C(0x55b55),5); uint32_t target=UINT32_C(0x573e2);push(s,UINT32_C(0x55b5a),32);s->ip=target;return; }
case UINT32_C(0x55b5a): { /* and al, 0x3c */ tick(s,UINT32_C(0x55b5a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3c),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55b5c): { /* mov edx, eax */ tick(s,UINT32_C(0x55b5c),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x55b5e): { /* mov eax, edi */ tick(s,UINT32_C(0x55b5e),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x55b60): { /* call 0x5772c */ tick(s,UINT32_C(0x55b60),5); uint32_t target=UINT32_C(0x5772c);push(s,UINT32_C(0x55b65),32);s->ip=target;return; }
case UINT32_C(0x55b65): { /* test eax, eax */ tick(s,UINT32_C(0x55b65),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x55b67): { /* je 0x55b6c */ tick(s,UINT32_C(0x55b67),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55b6c);return;} }
case UINT32_C(0x55b69): { /* or dh, 0x20 */ tick(s,UINT32_C(0x55b69),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x55b6c): { /* and byte ptr [ebp - 8], 0x7f */ tick(s,UINT32_C(0x55b6c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8),b=UINT32_C(0x7f),v=alu(s,4,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),v,8); }
case UINT32_C(0x55b70): { /* cmp dword ptr [ebp - 8], 2 */ tick(s,UINT32_C(0x55b70),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x55b74): { /* jne 0x55b79 */ tick(s,UINT32_C(0x55b74),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x55b79);return;} }
case UINT32_C(0x55b76): { /* or dl, 3 */ tick(s,UINT32_C(0x55b76),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55b79): { /* cmp dword ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x55b79),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x55b7d): { /* jne 0x55b82 */ tick(s,UINT32_C(0x55b7d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x55b82);return;} }
case UINT32_C(0x55b7f): { /* or dl, 1 */ tick(s,UINT32_C(0x55b7f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55b82): { /* cmp dword ptr [ebp - 8], 1 */ tick(s,UINT32_C(0x55b82),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x55b86): { /* jne 0x55b8b */ tick(s,UINT32_C(0x55b86),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x55b8b);return;} }
case UINT32_C(0x55b88): { /* or dl, 2 */ tick(s,UINT32_C(0x55b88),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55b8b): { /* test byte ptr [ebp + 0x20], 0x10 */ tick(s,UINT32_C(0x55b8b),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[5])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x55b8f): { /* je 0x55b94 */ tick(s,UINT32_C(0x55b8f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55b94);return;} }
case UINT32_C(0x55b91): { /* or dl, 0x80 */ tick(s,UINT32_C(0x55b91),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55b94): { /* mov eax, edx */ tick(s,UINT32_C(0x55b94),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x55b96): { /* or al, 0x40 */ tick(s,UINT32_C(0x55b96),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55b98): { /* test byte ptr [ebp + 0x21], 3 */ tick(s,UINT32_C(0x55b98),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x21) + s->r[5])),8),b=UINT32_C(0x3),v=alu(s,4,a,b,8); }
case UINT32_C(0x55b9c): { /* je 0x55ba6 */ tick(s,UINT32_C(0x55b9c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55ba6);return;} }
case UINT32_C(0x55b9e): { /* test byte ptr [ebp + 0x21], 2 */ tick(s,UINT32_C(0x55b9e),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x21) + s->r[5])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x55ba2): { /* je 0x55bb4 */ tick(s,UINT32_C(0x55ba2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55bb4);return;} }
case UINT32_C(0x55ba4): { /* jmp 0x55bb2 */ tick(s,UINT32_C(0x55ba4),2); s->ip=UINT32_C(0x55bb2);return; }
case UINT32_C(0x55ba6): { /* cmp dword ptr [0x6b2d1], 0x200 */ tick(s,UINT32_C(0x55ba6),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b2d1))),32),b=UINT32_C(0x200),v=alu(s,2,a,b,32); }
case UINT32_C(0x55bb0): { /* jne 0x55bb4 */ tick(s,UINT32_C(0x55bb0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x55bb4);return;} }
case UINT32_C(0x55bb2): { /* mov edx, eax */ tick(s,UINT32_C(0x55bb2),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x55bb4): { /* mov eax, edi */ tick(s,UINT32_C(0x55bb4),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x55bb6): { /* call 0x5742d */ tick(s,UINT32_C(0x55bb6),5); uint32_t target=UINT32_C(0x5742d);push(s,UINT32_C(0x55bbb),32);s->ip=target;return; }
case UINT32_C(0x55bbb): { /* mov eax, edi */ tick(s,UINT32_C(0x55bbb),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x55bbd): { /* leave  */ tick(s,UINT32_C(0x55bbd),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x55bbe): { /* pop edi */ tick(s,UINT32_C(0x55bbe),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x55bbf): { /* pop esi */ tick(s,UINT32_C(0x55bbf),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x55bc0): { /* pop edx */ tick(s,UINT32_C(0x55bc0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x55bc1): { /* pop ecx */ tick(s,UINT32_C(0x55bc1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x55bc2): { /* pop ebx */ tick(s,UINT32_C(0x55bc2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x55bc3): { /* ret  */ tick(s,UINT32_C(0x55bc3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x55c2a): { /* push ebx */ tick(s,UINT32_C(0x55c2a),1); push(s,s->r[3],32); }
case UINT32_C(0x55c2b): { /* push edx */ tick(s,UINT32_C(0x55c2b),1); push(s,s->r[2],32); }
case UINT32_C(0x55c2c): { /* mov eax, dword ptr [0x71310] */ tick(s,UINT32_C(0x55c2c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x71310))),32)); }
case UINT32_C(0x55c31): { /* test eax, eax */ tick(s,UINT32_C(0x55c31),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x55c33): { /* je 0x55c4e */ tick(s,UINT32_C(0x55c33),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55c4e);return;} }
case UINT32_C(0x55c35): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x55c35),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x55c37): { /* mov dword ptr [0x71310], edx */ tick(s,UINT32_C(0x55c37),6); wr(s,(sb(s,3)+(UINT32_C(0x71310))),s->r[2],32); }
case UINT32_C(0x55c3d): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x55c3d),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x55c40): { /* mov ebx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x55c40),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x55c43): { /* and ebx, 0x4003 */ tick(s,UINT32_C(0x55c43),6); uint32_t a=s->r[3],b=UINT32_C(0x4003),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x55c49): { /* or bl, 3 */ tick(s,UINT32_C(0x55c49),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55c4c): { /* jmp 0x55c93 */ tick(s,UINT32_C(0x55c4c),2); s->ip=UINT32_C(0x55c93);return; }
case UINT32_C(0x55c4e): { /* mov edx, 0x6b0c8 */ tick(s,UINT32_C(0x55c4e),5); s->r[2]=(UINT32_C(0x6b0c8)); }
case UINT32_C(0x55c53): { /* jmp 0x55c73 */ tick(s,UINT32_C(0x55c53),2); s->ip=UINT32_C(0x55c73);return; }
case UINT32_C(0x55c55): { /* test byte ptr [edx + 0xc], 3 */ tick(s,UINT32_C(0x55c55),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),8),b=UINT32_C(0x3),v=alu(s,4,a,b,8); }
case UINT32_C(0x55c59): { /* jne 0x55c70 */ tick(s,UINT32_C(0x55c59),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x55c70);return;} }
case UINT32_C(0x55c5b): { /* mov eax, 8 */ tick(s,UINT32_C(0x55c5b),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x55c60): { /* call 0x53e4e */ tick(s,UINT32_C(0x55c60),5); uint32_t target=UINT32_C(0x53e4e);push(s,UINT32_C(0x55c65),32);s->ip=target;return; }
case UINT32_C(0x55c65): { /* test eax, eax */ tick(s,UINT32_C(0x55c65),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x55c67): { /* je 0x55caa */ tick(s,UINT32_C(0x55c67),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55caa);return;} }
case UINT32_C(0x55c69): { /* mov ebx, 3 */ tick(s,UINT32_C(0x55c69),5); s->r[3]=(UINT32_C(0x3)); }
case UINT32_C(0x55c6e): { /* jmp 0x55c93 */ tick(s,UINT32_C(0x55c6e),2); s->ip=UINT32_C(0x55c93);return; }
case UINT32_C(0x55c70): { /* add edx, 0x1a */ tick(s,UINT32_C(0x55c70),3); uint32_t a=s->r[2],b=UINT32_C(0x1a),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x55c73): { /* cmp edx, 0x6b2d0 */ tick(s,UINT32_C(0x55c73),6); uint32_t a=s->r[2],b=UINT32_C(0x6b2d0),v=alu(s,2,a,b,32); }
case UINT32_C(0x55c79): { /* jb 0x55c55 */ tick(s,UINT32_C(0x55c79),2); if((s->flags&CF)){s->ip=UINT32_C(0x55c55);return;} }
case UINT32_C(0x55c7b): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x55c7b),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x55c80): { /* mov ebx, 0x4003 */ tick(s,UINT32_C(0x55c80),5); s->r[3]=(UINT32_C(0x4003)); }
case UINT32_C(0x55c85): { /* call 0x53e4e */ tick(s,UINT32_C(0x55c85),5); uint32_t target=UINT32_C(0x53e4e);push(s,UINT32_C(0x55c8a),32);s->ip=target;return; }
case UINT32_C(0x55c8a): { /* mov edx, eax */ tick(s,UINT32_C(0x55c8a),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x55c8c): { /* test eax, eax */ tick(s,UINT32_C(0x55c8c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x55c8e): { /* je 0x55caa */ tick(s,UINT32_C(0x55c8e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55caa);return;} }
case UINT32_C(0x55c90): { /* lea edx, [eax + 8] */ tick(s,UINT32_C(0x55c90),3); s->r[2]=((UINT32_C(0x8) + s->r[0])); }
case UINT32_C(0x55c93): { /* mov dword ptr [edx + 0xc], ebx */ tick(s,UINT32_C(0x55c93),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),s->r[3],32); }
case UINT32_C(0x55c96): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x55c96),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x55c99): { /* mov ebx, dword ptr [0x7135e] */ tick(s,UINT32_C(0x55c99),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x7135e))),32)); }
case UINT32_C(0x55c9f): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x55c9f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x55ca1): { /* mov dword ptr [0x7135e], eax */ tick(s,UINT32_C(0x55ca1),5); wr(s,(sb(s,3)+(UINT32_C(0x7135e))),s->r[0],32); }
case UINT32_C(0x55ca6): { /* mov eax, edx */ tick(s,UINT32_C(0x55ca6),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x55ca8): { /* jmp 0x55cb7 */ tick(s,UINT32_C(0x55ca8),2); s->ip=UINT32_C(0x55cb7);return; }
case UINT32_C(0x55caa): { /* call 0x551ff */ tick(s,UINT32_C(0x55caa),5); uint32_t target=UINT32_C(0x551ff);push(s,UINT32_C(0x55caf),32);s->ip=target;return; }
case UINT32_C(0x55caf): { /* mov dword ptr [eax], 5 */ tick(s,UINT32_C(0x55caf),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x5),32); }
case UINT32_C(0x55cb5): { /* xor eax, eax */ tick(s,UINT32_C(0x55cb5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x55cb7): { /* pop edx */ tick(s,UINT32_C(0x55cb7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x55cb8): { /* pop ebx */ tick(s,UINT32_C(0x55cb8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x55cb9): { /* ret  */ tick(s,UINT32_C(0x55cb9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x55cba): { /* push ebx */ tick(s,UINT32_C(0x55cba),1); push(s,s->r[3],32); }
case UINT32_C(0x55cbb): { /* push edx */ tick(s,UINT32_C(0x55cbb),1); push(s,s->r[2],32); }
case UINT32_C(0x55cbc): { /* mov ebx, eax */ tick(s,UINT32_C(0x55cbc),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x55cbe): { /* mov edx, 0x7135e */ tick(s,UINT32_C(0x55cbe),5); s->r[2]=(UINT32_C(0x7135e)); }
case UINT32_C(0x55cc3): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x55cc3),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x55cc5): { /* test eax, eax */ tick(s,UINT32_C(0x55cc5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x55cc7): { /* je 0x55ce7 */ tick(s,UINT32_C(0x55cc7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55ce7);return;} }
case UINT32_C(0x55cc9): { /* cmp ebx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x55cc9),3); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x55ccc): { /* je 0x55cd2 */ tick(s,UINT32_C(0x55ccc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55cd2);return;} }
case UINT32_C(0x55cce): { /* mov edx, eax */ tick(s,UINT32_C(0x55cce),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x55cd0): { /* jmp 0x55cc3 */ tick(s,UINT32_C(0x55cd0),2); s->ip=UINT32_C(0x55cc3);return; }
case UINT32_C(0x55cd2): { /* or byte ptr [ebx + 0xc], 3 */ tick(s,UINT32_C(0x55cd2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x3),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),v,8); }
case UINT32_C(0x55cd6): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x55cd6),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x55cd8): { /* mov dword ptr [edx], ebx */ tick(s,UINT32_C(0x55cd8),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[3],32); }
case UINT32_C(0x55cda): { /* mov edx, dword ptr [0x71310] */ tick(s,UINT32_C(0x55cda),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x71310))),32)); }
case UINT32_C(0x55ce0): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x55ce0),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x55ce2): { /* mov dword ptr [0x71310], eax */ tick(s,UINT32_C(0x55ce2),5); wr(s,(sb(s,3)+(UINT32_C(0x71310))),s->r[0],32); }
case UINT32_C(0x55ce7): { /* pop edx */ tick(s,UINT32_C(0x55ce7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x55ce8): { /* pop ebx */ tick(s,UINT32_C(0x55ce8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x55ce9): { /* ret  */ tick(s,UINT32_C(0x55ce9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x55cea): { /* push edx */ tick(s,UINT32_C(0x55cea),1); push(s,s->r[2],32); }
case UINT32_C(0x55ceb): { /* cmp dword ptr [0x71310], 0 */ tick(s,UINT32_C(0x55ceb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x71310))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x55cf2): { /* je 0x55d08 */ tick(s,UINT32_C(0x55cf2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55d08);return;} }
case UINT32_C(0x55cf4): { /* mov eax, dword ptr [0x71310] */ tick(s,UINT32_C(0x55cf4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x71310))),32)); }
case UINT32_C(0x55cf9): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x55cf9),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x55cfb): { /* call 0x53eb9 */ tick(s,UINT32_C(0x55cfb),5); uint32_t target=UINT32_C(0x53eb9);push(s,UINT32_C(0x55d00),32);s->ip=target;return; }
case UINT32_C(0x55d00): { /* mov dword ptr [0x71310], edx */ tick(s,UINT32_C(0x55d00),6); wr(s,(sb(s,3)+(UINT32_C(0x71310))),s->r[2],32); }
case UINT32_C(0x55d06): { /* jmp 0x55ceb */ tick(s,UINT32_C(0x55d06),2); s->ip=UINT32_C(0x55ceb);return; }
case UINT32_C(0x55d08): { /* pop edx */ tick(s,UINT32_C(0x55d08),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x55d09): { /* ret  */ tick(s,UINT32_C(0x55d09),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x55d0a): { /* push edx */ tick(s,UINT32_C(0x55d0a),1); push(s,s->r[2],32); }
case UINT32_C(0x55d0b): { /* mov edx, eax */ tick(s,UINT32_C(0x55d0b),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x55d0d): { /* test byte ptr [eax + 0xd], 0x20 */ tick(s,UINT32_C(0x55d0d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x55d11): { /* jne 0x55d2d */ tick(s,UINT32_C(0x55d11),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x55d2d);return;} }
case UINT32_C(0x55d13): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x55d13),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x55d16): { /* call 0x5772c */ tick(s,UINT32_C(0x55d16),5); uint32_t target=UINT32_C(0x5772c);push(s,UINT32_C(0x55d1b),32);s->ip=target;return; }
case UINT32_C(0x55d1b): { /* test eax, eax */ tick(s,UINT32_C(0x55d1b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x55d1d): { /* je 0x55d2d */ tick(s,UINT32_C(0x55d1d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55d2d);return;} }
case UINT32_C(0x55d1f): { /* or byte ptr [edx + 0xd], 0x20 */ tick(s,UINT32_C(0x55d1f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),v,8); }
case UINT32_C(0x55d23): { /* test byte ptr [edx + 0xd], 7 */ tick(s,UINT32_C(0x55d23),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x7),v=alu(s,4,a,b,8); }
case UINT32_C(0x55d27): { /* jne 0x55d2d */ tick(s,UINT32_C(0x55d27),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x55d2d);return;} }
case UINT32_C(0x55d29): { /* or byte ptr [edx + 0xd], 2 */ tick(s,UINT32_C(0x55d29),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),v,8); }
case UINT32_C(0x55d2d): { /* pop edx */ tick(s,UINT32_C(0x55d2d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x55d2e): { /* ret  */ tick(s,UINT32_C(0x55d2e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x55d2f): { /* mov eax, dword ptr [0x6b3fc] */ tick(s,UINT32_C(0x55d2f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b3fc))),32)); }
case UINT32_C(0x55d34): { /* ret  */ tick(s,UINT32_C(0x55d34),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x55d35): { /* push ebx */ tick(s,UINT32_C(0x55d35),1); push(s,s->r[3],32); }
case UINT32_C(0x55d36): { /* push edx */ tick(s,UINT32_C(0x55d36),1); push(s,s->r[2],32); }
case UINT32_C(0x55d37): { /* mov edx, eax */ tick(s,UINT32_C(0x55d37),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x55d39): { /* mov bx, ax */ tick(s,UINT32_C(0x55d39),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x55d3c): { /* mov ah, 0x3e */ tick(s,UINT32_C(0x55d3c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3e)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x55d3e): { /* int 0x21 */ tick(s,UINT32_C(0x55d3e),2); interrupt_guest(s,rd(s,UINT32_C(0x55d3f),8));if(s->halted)return; }
case UINT32_C(0x55d40): { /* rcl eax, 1 */ tick(s,UINT32_C(0x55d40),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x55d42): { /* ror eax, 1 */ tick(s,UINT32_C(0x55d42),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x55d44): { /* test eax, eax */ tick(s,UINT32_C(0x55d44),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x55d46): { /* jl 0x55d55 */ tick(s,UINT32_C(0x55d46),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x55d55);return;} }
case UINT32_C(0x55d48): { /* mov eax, edx */ tick(s,UINT32_C(0x55d48),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x55d4a): { /* xor edx, edx */ tick(s,UINT32_C(0x55d4a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x55d4c): { /* call 0x5742d */ tick(s,UINT32_C(0x55d4c),5); uint32_t target=UINT32_C(0x5742d);push(s,UINT32_C(0x55d51),32);s->ip=target;return; }
case UINT32_C(0x55d51): { /* xor eax, eax */ tick(s,UINT32_C(0x55d51),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x55d53): { /* jmp 0x55d65 */ tick(s,UINT32_C(0x55d53),2); s->ip=UINT32_C(0x55d65);return; }
case UINT32_C(0x55d55): { /* call 0x551ff */ tick(s,UINT32_C(0x55d55),5); uint32_t target=UINT32_C(0x551ff);push(s,UINT32_C(0x55d5a),32);s->ip=target;return; }
case UINT32_C(0x55d5a): { /* mov dword ptr [eax], 4 */ tick(s,UINT32_C(0x55d5a),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x4),32); }
case UINT32_C(0x55d60): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x55d60),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x55d65): { /* pop edx */ tick(s,UINT32_C(0x55d65),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x55d66): { /* pop ebx */ tick(s,UINT32_C(0x55d66),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x55d67): { /* ret  */ tick(s,UINT32_C(0x55d67),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x55d68): { /* jmp 0x5447c */ tick(s,UINT32_C(0x55d68),5); s->ip=UINT32_C(0x5447c);return; }
case UINT32_C(0x55d8a): { /* push ebx */ tick(s,UINT32_C(0x55d8a),1); push(s,s->r[3],32); }
case UINT32_C(0x55d8b): { /* push ecx */ tick(s,UINT32_C(0x55d8b),1); push(s,s->r[1],32); }
case UINT32_C(0x55d8c): { /* push edx */ tick(s,UINT32_C(0x55d8c),1); push(s,s->r[2],32); }
case UINT32_C(0x55d8d): { /* mov edx, eax */ tick(s,UINT32_C(0x55d8d),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x55d8f): { /* mov bl, al */ tick(s,UINT32_C(0x55d8f),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55d91): { /* movzx ecx, al */ tick(s,UINT32_C(0x55d91),3); s->r[1]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x55d94): { /* call 0x55205 */ tick(s,UINT32_C(0x55d94),5); uint32_t target=UINT32_C(0x55205);push(s,UINT32_C(0x55d99),32);s->ip=target;return; }
case UINT32_C(0x55d99): { /* mov dword ptr [eax], ecx */ tick(s,UINT32_C(0x55d99),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[1],32); }
case UINT32_C(0x55d9b): { /* cmp edx, 0x100 */ tick(s,UINT32_C(0x55d9b),6); uint32_t a=s->r[2],b=UINT32_C(0x100),v=alu(s,2,a,b,32); }
case UINT32_C(0x55da1): { /* jae 0x55ddc */ tick(s,UINT32_C(0x55da1),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x55ddc);return;} }
case UINT32_C(0x55da3): { /* cmp byte ptr [0x6b426], 3 */ tick(s,UINT32_C(0x55da3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b426))),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x55daa): { /* jb 0x55dc5 */ tick(s,UINT32_C(0x55daa),2); if((s->flags&CF)){s->ip=UINT32_C(0x55dc5);return;} }
case UINT32_C(0x55dac): { /* cmp dl, 0x50 */ tick(s,UINT32_C(0x55dac),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x55daf): { /* jne 0x55db5 */ tick(s,UINT32_C(0x55daf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x55db5);return;} }
case UINT32_C(0x55db1): { /* mov bl, 0xe */ tick(s,UINT32_C(0x55db1),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0xe)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55db3): { /* jmp 0x55dc5 */ tick(s,UINT32_C(0x55db3),2); s->ip=UINT32_C(0x55dc5);return; }
case UINT32_C(0x55db5): { /* cmp dl, 0x22 */ tick(s,UINT32_C(0x55db5),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x55db8): { /* jb 0x55dbe */ tick(s,UINT32_C(0x55db8),2); if((s->flags&CF)){s->ip=UINT32_C(0x55dbe);return;} }
case UINT32_C(0x55dba): { /* mov bl, 0x13 */ tick(s,UINT32_C(0x55dba),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x13)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55dbc): { /* jmp 0x55dc5 */ tick(s,UINT32_C(0x55dbc),2); s->ip=UINT32_C(0x55dc5);return; }
case UINT32_C(0x55dbe): { /* cmp dl, 0x20 */ tick(s,UINT32_C(0x55dbe),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x55dc1): { /* jb 0x55dc5 */ tick(s,UINT32_C(0x55dc1),2); if((s->flags&CF)){s->ip=UINT32_C(0x55dc5);return;} }
case UINT32_C(0x55dc3): { /* mov bl, 5 */ tick(s,UINT32_C(0x55dc3),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x5)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55dc5): { /* cmp bl, 0x13 */ tick(s,UINT32_C(0x55dc5),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x55dc8): { /* jbe 0x55dcc */ tick(s,UINT32_C(0x55dc8),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x55dcc);return;} }
case UINT32_C(0x55dca): { /* mov bl, 0x13 */ tick(s,UINT32_C(0x55dca),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x13)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55dcc): { /* movzx eax, bl */ tick(s,UINT32_C(0x55dcc),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x55dcf): { /* movsx ax, byte ptr [eax + 0x6b33c] */ tick(s,UINT32_C(0x55dcf),8); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6b33c) + s->r[0])),8),8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x55dd7): { /* movsx edx, ax */ tick(s,UINT32_C(0x55dd7),3); s->r[2]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x55dda): { /* jmp 0x55de5 */ tick(s,UINT32_C(0x55dda),2); s->ip=UINT32_C(0x55de5);return; }
case UINT32_C(0x55ddc): { /* shr edx, 8 */ tick(s,UINT32_C(0x55ddc),3); uint32_t v=shift(s,1,s->r[2],UINT32_C(0x8),32);s->r[2]=(v); }
case UINT32_C(0x55ddf): { /* and edx, 0xff */ tick(s,UINT32_C(0x55ddf),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x55de5): { /* call 0x551ff */ tick(s,UINT32_C(0x55de5),5); uint32_t target=UINT32_C(0x551ff);push(s,UINT32_C(0x55dea),32);s->ip=target;return; }
case UINT32_C(0x55dea): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x55dea),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x55dec): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x55dec),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x55df1): { /* pop edx */ tick(s,UINT32_C(0x55df1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x55df2): { /* pop ecx */ tick(s,UINT32_C(0x55df2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x55df3): { /* pop ebx */ tick(s,UINT32_C(0x55df3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x55df4): { /* ret  */ tick(s,UINT32_C(0x55df4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x55df5): { /* push esi */ tick(s,UINT32_C(0x55df5),1); push(s,s->r[6],32); }
case UINT32_C(0x55df6): { /* push edi */ tick(s,UINT32_C(0x55df6),1); push(s,s->r[7],32); }
case UINT32_C(0x55df7): { /* push es */ tick(s,UINT32_C(0x55df7),1); push(s,s->seg[0],32); }
case UINT32_C(0x55df8): { /* push ebp */ tick(s,UINT32_C(0x55df8),1); push(s,s->r[5],32); }
case UINT32_C(0x55df9): { /* mov ebp, esp */ tick(s,UINT32_C(0x55df9),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x55dfb): { /* sub esp, 0x4c */ tick(s,UINT32_C(0x55dfb),3); uint32_t a=s->r[4],b=UINT32_C(0x4c),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x55dfe): { /* mov esi, ebx */ tick(s,UINT32_C(0x55dfe),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x55e00): { /* mov edi, ecx */ tick(s,UINT32_C(0x55e00),2); s->r[7]=(s->r[1]); }
case UINT32_C(0x55e02): { /* mov dword ptr [ebp - 0x24], eax */ tick(s,UINT32_C(0x55e02),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x55e05): { /* xor ebx, ebx */ tick(s,UINT32_C(0x55e05),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x55e07): { /* mov dword ptr [ebp - 8], edx */ tick(s,UINT32_C(0x55e07),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x55e0a): { /* mov byte ptr [ebp - 4], bl */ tick(s,UINT32_C(0x55e0a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x55e0d): { /* mov byte ptr [ebp - 0x10], bl */ tick(s,UINT32_C(0x55e0d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x55e10): { /* mov dword ptr [ebp - 0x14], ebx */ tick(s,UINT32_C(0x55e10),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[3],32); }
case UINT32_C(0x55e13): { /* jmp 0x55e67 */ tick(s,UINT32_C(0x55e13),2); s->ip=UINT32_C(0x55e67);return; }
case UINT32_C(0x55e15): { /* lea ebx, [ebp - 0x24] */ tick(s,UINT32_C(0x55e15),3); s->r[3]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x55e18): { /* mov edx, esi */ tick(s,UINT32_C(0x55e18),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x55e1a): { /* call 0x55fdd */ tick(s,UINT32_C(0x55e1a),5); uint32_t target=UINT32_C(0x55fdd);push(s,UINT32_C(0x55e1f),32);s->ip=target;return; }
case UINT32_C(0x55e1f): { /* mov ebx, eax */ tick(s,UINT32_C(0x55e1f),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x55e21): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x55e21),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55e23): { /* inc ebx */ tick(s,UINT32_C(0x55e23),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x55e24): { /* mov byte ptr [ebp - 0xf], al */ tick(s,UINT32_C(0x55e24),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff1) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x55e27): { /* mov dword ptr [ebp - 8], ebx */ tick(s,UINT32_C(0x55e27),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[3],32); }
case UINT32_C(0x55e2a): { /* test al, al */ tick(s,UINT32_C(0x55e2a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x55e2c): { /* je 0x55fd3 */ tick(s,UINT32_C(0x55e2c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x55fd3);return;} }
case UINT32_C(0x55e32): { /* cmp al, 0x6e */ tick(s,UINT32_C(0x55e32),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6e),v=alu(s,2,a,b,8); }
case UINT32_C(0x55e34): { /* jne 0x55ecc */ tick(s,UINT32_C(0x55e34),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x55ecc);return;} }
case UINT32_C(0x55e3a): { /* test byte ptr [ebp - 0x10], 0x20 */ tick(s,UINT32_C(0x55e3a),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x55e3e): { /* je 0x55e8d */ tick(s,UINT32_C(0x55e3e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55e8d);return;} }
case UINT32_C(0x55e40): { /* test byte ptr [ebp - 0x10], 0x80 */ tick(s,UINT32_C(0x55e40),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x55e44): { /* je 0x55e56 */ tick(s,UINT32_C(0x55e44),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55e56);return;} }
case UINT32_C(0x55e46): { /* add dword ptr [esi], 8 */ tick(s,UINT32_C(0x55e46),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),b=UINT32_C(0x8),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,32); }
case UINT32_C(0x55e49): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x55e49),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x55e4b): { /* les edx, ptr [eax - 8] */ tick(s,UINT32_C(0x55e4b),3); uint32_t a=(sb(s,3)+(UINT32_C(0xfffffff8) + s->r[0])),v=rd(s,a,32);uint16_t sel=(uint16_t)rd(s,a+4,16);s->r[2]=(v);s->seg[0]=sel; }
case UINT32_C(0x55e4e): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x55e4e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x55e51): { /* mov dword ptr es:[edx], eax */ tick(s,UINT32_C(0x55e51),3); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x55e54): { /* jmp 0x55e67 */ tick(s,UINT32_C(0x55e54),2); s->ip=UINT32_C(0x55e67);return; }
case UINT32_C(0x55e56): { /* test byte ptr [ebp - 0x10], 0x40 */ tick(s,UINT32_C(0x55e56),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x55e5a): { /* add dword ptr [esi], 4 */ tick(s,UINT32_C(0x55e5a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,32); }
case UINT32_C(0x55e5d): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x55e5d),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x55e5f): { /* mov edx, dword ptr [eax - 4] */ tick(s,UINT32_C(0x55e5f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),32)); }
case UINT32_C(0x55e62): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x55e62),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x55e65): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x55e65),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x55e67): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x55e67),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x55e6a): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x55e6a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x55e6d): { /* je 0x55fd3 */ tick(s,UINT32_C(0x55e6d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x55fd3);return;} }
case UINT32_C(0x55e73): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x55e73),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x55e76): { /* inc eax */ tick(s,UINT32_C(0x55e76),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x55e77): { /* cmp byte ptr [edx], 0x25 */ tick(s,UINT32_C(0x55e77),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x25),v=alu(s,2,a,b,8); }
case UINT32_C(0x55e7a): { /* je 0x55e15 */ tick(s,UINT32_C(0x55e7a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55e15);return;} }
case UINT32_C(0x55e7c): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x55e7c),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x55e7f): { /* xor edx, edx */ tick(s,UINT32_C(0x55e7f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x55e81): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x55e81),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x55e84): { /* mov dl, byte ptr [ebx] */ tick(s,UINT32_C(0x55e84),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55e86): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x55e86),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x55e89): { /* call edi */ tick(s,UINT32_C(0x55e89),2); uint32_t target=s->r[7];push(s,UINT32_C(0x55e8b),32);s->ip=target;return; }
case UINT32_C(0x55e8b): { /* jmp 0x55e67 */ tick(s,UINT32_C(0x55e8b),2); s->ip=UINT32_C(0x55e67);return; }
case UINT32_C(0x55e8d): { /* test byte ptr [ebp - 0x10], 0x10 */ tick(s,UINT32_C(0x55e8d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x55e91): { /* je 0x55ec0 */ tick(s,UINT32_C(0x55e91),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55ec0);return;} }
case UINT32_C(0x55e93): { /* test byte ptr [ebp - 0x10], 0x80 */ tick(s,UINT32_C(0x55e93),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x55e97): { /* je 0x55eab */ tick(s,UINT32_C(0x55e97),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55eab);return;} }
case UINT32_C(0x55e99): { /* add dword ptr [esi], 8 */ tick(s,UINT32_C(0x55e99),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),b=UINT32_C(0x8),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,32); }
case UINT32_C(0x55e9c): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x55e9c),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x55e9e): { /* les edx, ptr [eax - 8] */ tick(s,UINT32_C(0x55e9e),3); uint32_t a=(sb(s,3)+(UINT32_C(0xfffffff8) + s->r[0])),v=rd(s,a,32);uint16_t sel=(uint16_t)rd(s,a+4,16);s->r[2]=(v);s->seg[0]=sel; }
case UINT32_C(0x55ea1): { /* mov ax, word ptr [ebp - 0x14] */ tick(s,UINT32_C(0x55ea1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x55ea5): { /* mov word ptr es:[edx], ax */ tick(s,UINT32_C(0x55ea5),4); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x55ea9): { /* jmp 0x55e67 */ tick(s,UINT32_C(0x55ea9),2); s->ip=UINT32_C(0x55e67);return; }
case UINT32_C(0x55eab): { /* test byte ptr [ebp - 0x10], 0x40 */ tick(s,UINT32_C(0x55eab),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x55eaf): { /* add dword ptr [esi], 4 */ tick(s,UINT32_C(0x55eaf),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,32); }
case UINT32_C(0x55eb2): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x55eb2),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x55eb4): { /* mov edx, dword ptr [eax - 4] */ tick(s,UINT32_C(0x55eb4),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),32)); }
case UINT32_C(0x55eb7): { /* mov ax, word ptr [ebp - 0x14] */ tick(s,UINT32_C(0x55eb7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x55ebb): { /* mov word ptr [edx], ax */ tick(s,UINT32_C(0x55ebb),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x55ebe): { /* jmp 0x55e67 */ tick(s,UINT32_C(0x55ebe),2); s->ip=UINT32_C(0x55e67);return; }
case UINT32_C(0x55ec0): { /* test byte ptr [ebp - 0x10], 0x80 */ tick(s,UINT32_C(0x55ec0),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x55ec4): { /* jne 0x55e46 */ tick(s,UINT32_C(0x55ec4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x55e46);return;} }
case UINT32_C(0x55ec6): { /* test byte ptr [ebp - 0x10], 0x40 */ tick(s,UINT32_C(0x55ec6),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x55eca): { /* jmp 0x55e5a */ tick(s,UINT32_C(0x55eca),2); s->ip=UINT32_C(0x55e5a);return; }
case UINT32_C(0x55ecc): { /* lea eax, [ebp - 0x4c] */ tick(s,UINT32_C(0x55ecc),3); s->r[0]=((UINT32_C(0xffffffb4) + s->r[5])); }
case UINT32_C(0x55ecf): { /* lea ebx, [ebp - 0x24] */ tick(s,UINT32_C(0x55ecf),3); s->r[3]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x55ed2): { /* lea ecx, [ebp - 4] */ tick(s,UINT32_C(0x55ed2),3); s->r[1]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x55ed5): { /* mov edx, esi */ tick(s,UINT32_C(0x55ed5),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x55ed7): { /* call 0x5628f */ tick(s,UINT32_C(0x55ed7),5); uint32_t target=UINT32_C(0x5628f);push(s,UINT32_C(0x55edc),32);s->ip=target;return; }
case UINT32_C(0x55edc): { /* mov es, edx */ tick(s,UINT32_C(0x55edc),2); s->seg[0]=(uint16_t)(s->r[2]); }
case UINT32_C(0x55ede): { /* mov ebx, eax */ tick(s,UINT32_C(0x55ede),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x55ee0): { /* test byte ptr [ebp - 0x10], 8 */ tick(s,UINT32_C(0x55ee0),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x55ee4): { /* jne 0x55f01 */ tick(s,UINT32_C(0x55ee4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x55f01);return;} }
case UINT32_C(0x55ee6): { /* cmp byte ptr [ebp - 0xe], 0x20 */ tick(s,UINT32_C(0x55ee6),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff2) + s->r[5])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x55eea): { /* jne 0x55f01 */ tick(s,UINT32_C(0x55eea),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x55f01);return;} }
case UINT32_C(0x55eec): { /* dec dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x55eec),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),v,32); }
case UINT32_C(0x55eef): { /* cmp dword ptr [ebp - 0x20], 0 */ tick(s,UINT32_C(0x55eef),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x55ef3): { /* jl 0x55f01 */ tick(s,UINT32_C(0x55ef3),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x55f01);return;} }
case UINT32_C(0x55ef5): { /* xor edx, edx */ tick(s,UINT32_C(0x55ef5),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x55ef7): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x55ef7),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x55efa): { /* mov dl, byte ptr [ebp - 0xe] */ tick(s,UINT32_C(0x55efa),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff2) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55efd): { /* call edi */ tick(s,UINT32_C(0x55efd),2); uint32_t target=s->r[7];push(s,UINT32_C(0x55eff),32);s->ip=target;return; }
case UINT32_C(0x55eff): { /* jmp 0x55eec */ tick(s,UINT32_C(0x55eff),2); s->ip=UINT32_C(0x55eec);return; }
case UINT32_C(0x55f01): { /* lea ecx, [ebp - 0xd] */ tick(s,UINT32_C(0x55f01),3); s->r[1]=((UINT32_C(0xfffffff3) + s->r[5])); }
case UINT32_C(0x55f04): { /* cmp byte ptr [ecx], 0 */ tick(s,UINT32_C(0x55f04),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x55f07): { /* je 0x55f15 */ tick(s,UINT32_C(0x55f07),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55f15);return;} }
case UINT32_C(0x55f09): { /* xor edx, edx */ tick(s,UINT32_C(0x55f09),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x55f0b): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x55f0b),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x55f0e): { /* mov dl, byte ptr [ecx] */ tick(s,UINT32_C(0x55f0e),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55f10): { /* call edi */ tick(s,UINT32_C(0x55f10),2); uint32_t target=s->r[7];push(s,UINT32_C(0x55f12),32);s->ip=target;return; }
case UINT32_C(0x55f12): { /* inc ecx */ tick(s,UINT32_C(0x55f12),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x55f13): { /* jmp 0x55f04 */ tick(s,UINT32_C(0x55f13),2); s->ip=UINT32_C(0x55f04);return; }
case UINT32_C(0x55f15): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x55f15),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x55f18): { /* dec dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x55f18),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),v,32); }
case UINT32_C(0x55f1b): { /* test eax, eax */ tick(s,UINT32_C(0x55f1b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x55f1d): { /* je 0x55f2b */ tick(s,UINT32_C(0x55f1d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55f2b);return;} }
case UINT32_C(0x55f1f): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x55f1f),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x55f22): { /* mov edx, 0x30 */ tick(s,UINT32_C(0x55f22),5); s->r[2]=(UINT32_C(0x30)); }
case UINT32_C(0x55f27): { /* call edi */ tick(s,UINT32_C(0x55f27),2); uint32_t target=s->r[7];push(s,UINT32_C(0x55f29),32);s->ip=target;return; }
case UINT32_C(0x55f29): { /* jmp 0x55f15 */ tick(s,UINT32_C(0x55f29),2); s->ip=UINT32_C(0x55f15);return; }
case UINT32_C(0x55f2b): { /* test byte ptr [ebp - 0x10], 8 */ tick(s,UINT32_C(0x55f2b),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x55f2f): { /* jne 0x55f4c */ tick(s,UINT32_C(0x55f2f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x55f4c);return;} }
case UINT32_C(0x55f31): { /* cmp byte ptr [ebp - 0xe], 0x20 */ tick(s,UINT32_C(0x55f31),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff2) + s->r[5])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x55f35): { /* je 0x55f4c */ tick(s,UINT32_C(0x55f35),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55f4c);return;} }
case UINT32_C(0x55f37): { /* dec dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x55f37),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),v,32); }
case UINT32_C(0x55f3a): { /* cmp dword ptr [ebp - 0x20], 0 */ tick(s,UINT32_C(0x55f3a),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x55f3e): { /* jl 0x55f4c */ tick(s,UINT32_C(0x55f3e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x55f4c);return;} }
case UINT32_C(0x55f40): { /* xor edx, edx */ tick(s,UINT32_C(0x55f40),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x55f42): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x55f42),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x55f45): { /* mov dl, byte ptr [ebp - 0xe] */ tick(s,UINT32_C(0x55f45),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff2) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55f48): { /* call edi */ tick(s,UINT32_C(0x55f48),2); uint32_t target=s->r[7];push(s,UINT32_C(0x55f4a),32);s->ip=target;return; }
case UINT32_C(0x55f4a): { /* jmp 0x55f37 */ tick(s,UINT32_C(0x55f4a),2); s->ip=UINT32_C(0x55f37);return; }
case UINT32_C(0x55f4c): { /* cmp byte ptr [ebp - 0xf], 0x73 */ tick(s,UINT32_C(0x55f4c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff1) + s->r[5])),8),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x55f50): { /* je 0x55f58 */ tick(s,UINT32_C(0x55f50),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55f58);return;} }
case UINT32_C(0x55f52): { /* cmp byte ptr [ebp - 0xf], 0x53 */ tick(s,UINT32_C(0x55f52),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff1) + s->r[5])),8),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x55f56): { /* jne 0x55f8e */ tick(s,UINT32_C(0x55f56),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x55f8e);return;} }
case UINT32_C(0x55f58): { /* test byte ptr [ebp - 0x10], 0x20 */ tick(s,UINT32_C(0x55f58),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x55f5c): { /* je 0x55f77 */ tick(s,UINT32_C(0x55f5c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55f77);return;} }
case UINT32_C(0x55f5e): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x55f5e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x55f61): { /* dec dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x55f61),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),v,32); }
case UINT32_C(0x55f64): { /* test eax, eax */ tick(s,UINT32_C(0x55f64),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x55f66): { /* je 0x55fa5 */ tick(s,UINT32_C(0x55f66),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55fa5);return;} }
case UINT32_C(0x55f68): { /* xor edx, edx */ tick(s,UINT32_C(0x55f68),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x55f6a): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x55f6a),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x55f6d): { /* mov dl, byte ptr es:[ebx] */ tick(s,UINT32_C(0x55f6d),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55f70): { /* call edi */ tick(s,UINT32_C(0x55f70),2); uint32_t target=s->r[7];push(s,UINT32_C(0x55f72),32);s->ip=target;return; }
case UINT32_C(0x55f72): { /* add ebx, 2 */ tick(s,UINT32_C(0x55f72),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x55f75): { /* jmp 0x55f5e */ tick(s,UINT32_C(0x55f75),2); s->ip=UINT32_C(0x55f5e);return; }
case UINT32_C(0x55f77): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x55f77),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x55f7a): { /* dec dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x55f7a),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),v,32); }
case UINT32_C(0x55f7d): { /* test eax, eax */ tick(s,UINT32_C(0x55f7d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x55f7f): { /* je 0x55fa5 */ tick(s,UINT32_C(0x55f7f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55fa5);return;} }
case UINT32_C(0x55f81): { /* xor edx, edx */ tick(s,UINT32_C(0x55f81),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x55f83): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x55f83),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x55f86): { /* mov dl, byte ptr es:[ebx] */ tick(s,UINT32_C(0x55f86),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55f89): { /* call edi */ tick(s,UINT32_C(0x55f89),2); uint32_t target=s->r[7];push(s,UINT32_C(0x55f8b),32);s->ip=target;return; }
case UINT32_C(0x55f8b): { /* inc ebx */ tick(s,UINT32_C(0x55f8b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x55f8c): { /* jmp 0x55f77 */ tick(s,UINT32_C(0x55f8c),2); s->ip=UINT32_C(0x55f77);return; }
case UINT32_C(0x55f8e): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x55f8e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x55f91): { /* dec dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x55f91),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),v,32); }
case UINT32_C(0x55f94): { /* test eax, eax */ tick(s,UINT32_C(0x55f94),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x55f96): { /* je 0x55fa5 */ tick(s,UINT32_C(0x55f96),2); if((s->flags&ZF)){s->ip=UINT32_C(0x55fa5);return;} }
case UINT32_C(0x55f98): { /* xor edx, edx */ tick(s,UINT32_C(0x55f98),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x55f9a): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x55f9a),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x55f9d): { /* mov dl, byte ptr es:[ebx] */ tick(s,UINT32_C(0x55f9d),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x55fa0): { /* call edi */ tick(s,UINT32_C(0x55fa0),2); uint32_t target=s->r[7];push(s,UINT32_C(0x55fa2),32);s->ip=target;return; }
case UINT32_C(0x55fa2): { /* inc ebx */ tick(s,UINT32_C(0x55fa2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x55fa3): { /* jmp 0x55f8e */ tick(s,UINT32_C(0x55fa3),2); s->ip=UINT32_C(0x55f8e);return; }
case UINT32_C(0x55fa5): { /* test byte ptr [ebp - 0x10], 8 */ tick(s,UINT32_C(0x55fa5),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x55fa9): { /* je 0x55e67 */ tick(s,UINT32_C(0x55fa9),6); if((s->flags&ZF)){s->ip=UINT32_C(0x55e67);return;} }
case UINT32_C(0x55faf): { /* cmp dword ptr [ebp - 0x20], 0 */ tick(s,UINT32_C(0x55faf),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x55fb3): { /* jle 0x55e67 */ tick(s,UINT32_C(0x55fb3),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x55e67);return;} }
case UINT32_C(0x55fb9): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x55fb9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x55fbc): { /* dec dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x55fbc),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),v,32); }
case UINT32_C(0x55fbf): { /* test eax, eax */ tick(s,UINT32_C(0x55fbf),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x55fc1): { /* je 0x55e67 */ tick(s,UINT32_C(0x55fc1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x55e67);return;} }
case UINT32_C(0x55fc7): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x55fc7),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x55fca): { /* mov edx, 0x20 */ tick(s,UINT32_C(0x55fca),5); s->r[2]=(UINT32_C(0x20)); }
case UINT32_C(0x55fcf): { /* call edi */ tick(s,UINT32_C(0x55fcf),2); uint32_t target=s->r[7];push(s,UINT32_C(0x55fd1),32);s->ip=target;return; }
case UINT32_C(0x55fd1): { /* jmp 0x55fb9 */ tick(s,UINT32_C(0x55fd1),2); s->ip=UINT32_C(0x55fb9);return; }
case UINT32_C(0x55fd3): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x55fd3),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x55fd6): { /* mov esp, ebp */ tick(s,UINT32_C(0x55fd6),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x55fd8): { /* pop ebp */ tick(s,UINT32_C(0x55fd8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x55fd9): { /* pop es */ tick(s,UINT32_C(0x55fd9),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x55fda): { /* pop edi */ tick(s,UINT32_C(0x55fda),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x55fdb): { /* pop esi */ tick(s,UINT32_C(0x55fdb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x55fdc): { /* ret  */ tick(s,UINT32_C(0x55fdc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x55fdd): { /* push ecx */ tick(s,UINT32_C(0x55fdd),1); push(s,s->r[1],32); }
case UINT32_C(0x55fde): { /* push esi */ tick(s,UINT32_C(0x55fde),1); push(s,s->r[6],32); }
case UINT32_C(0x55fdf): { /* mov esi, edx */ tick(s,UINT32_C(0x55fdf),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x55fe1): { /* xor ecx, ecx */ tick(s,UINT32_C(0x55fe1),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x55fe3): { /* mov byte ptr [ebx + 0x17], cl */ tick(s,UINT32_C(0x55fe3),3); wr(s,(sb(s,3)+(UINT32_C(0x17) + s->r[3])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x55fe6): { /* mov edx, ebx */ tick(s,UINT32_C(0x55fe6),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x55fe8): { /* mov byte ptr [ebx + 0x16], 0x20 */ tick(s,UINT32_C(0x55fe8),4); wr(s,(sb(s,3)+(UINT32_C(0x16) + s->r[3])),UINT32_C(0x20),8); }
case UINT32_C(0x55fec): { /* call 0x560d7 */ tick(s,UINT32_C(0x55fec),5); uint32_t target=UINT32_C(0x560d7);push(s,UINT32_C(0x55ff1),32);s->ip=target;return; }
case UINT32_C(0x55ff1): { /* mov dword ptr [ebx + 4], ecx */ tick(s,UINT32_C(0x55ff1),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[1],32); }
case UINT32_C(0x55ff4): { /* mov edx, eax */ tick(s,UINT32_C(0x55ff4),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x55ff6): { /* cmp byte ptr [eax], 0x30 */ tick(s,UINT32_C(0x55ff6),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x55ff9): { /* jb 0x5601d */ tick(s,UINT32_C(0x55ff9),2); if((s->flags&CF)){s->ip=UINT32_C(0x5601d);return;} }
case UINT32_C(0x55ffb): { /* cmp byte ptr [eax], 0x39 */ tick(s,UINT32_C(0x55ffb),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x55ffe): { /* ja 0x5601d */ tick(s,UINT32_C(0x55ffe),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x5601d);return;} }
s->ip=UINT32_C(0x56000);return;
default: fail(s,"untranslated instruction address"); }}
