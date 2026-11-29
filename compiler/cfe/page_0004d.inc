static void page_4d(CPU *s) { switch(s->ip) {
case UINT32_C(0x4d000): { /* cmp eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4d000),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4d003): { /* jge 0x4d032 */ tick(s,UINT32_C(0x4d003),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4d032);return;} }
case UINT32_C(0x4d005): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4d005),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4d008): { /* sub eax, dword ptr [ebx] */ tick(s,UINT32_C(0x4d008),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4d00a): { /* cmp eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4d00a),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4d00d): { /* jg 0x4d032 */ tick(s,UINT32_C(0x4d00d),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x4d032);return;} }
case UINT32_C(0x4d00f): { /* cmp edi, 2 */ tick(s,UINT32_C(0x4d00f),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4d012): { /* jne 0x4d028 */ tick(s,UINT32_C(0x4d012),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d028);return;} }
case UINT32_C(0x4d014): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4d014),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4d017): { /* push 0 */ tick(s,UINT32_C(0x4d017),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4d019): { /* add eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4d019),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4d01c): { /* push eax */ tick(s,UINT32_C(0x4d01c),1); push(s,s->r[0],32); }
case UINT32_C(0x4d01d): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x4d01d),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x4d020): { /* call 0x4d183 */ tick(s,UINT32_C(0x4d020),5); uint32_t target=UINT32_C(0x4d183);push(s,UINT32_C(0x4d025),32);s->ip=target;return; }
case UINT32_C(0x4d025): { /* add esp, 0xc */ tick(s,UINT32_C(0x4d025),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d028): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4d028),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4d02b): { /* add dword ptr [ebx], eax */ tick(s,UINT32_C(0x4d02b),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x4d02d): { /* sub dword ptr [ebx + 4], eax */ tick(s,UINT32_C(0x4d02d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),b=s->r[0],v=alu(s,2,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,32); }
case UINT32_C(0x4d030): { /* jmp 0x4d05f */ tick(s,UINT32_C(0x4d030),2); s->ip=UINT32_C(0x4d05f);return; }
case UINT32_C(0x4d032): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4d032),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4d035): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x4d035),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4d037): { /* mov dword ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x4d037),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x4d03e): { /* cmp edi, 2 */ tick(s,UINT32_C(0x4d03e),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4d041): { /* jne 0x4d049 */ tick(s,UINT32_C(0x4d041),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d049);return;} }
case UINT32_C(0x4d043): { /* test byte ptr [ebx + 0xc], 4 */ tick(s,UINT32_C(0x4d043),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d047): { /* je 0x4d05f */ tick(s,UINT32_C(0x4d047),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d05f);return;} }
case UINT32_C(0x4d049): { /* push edi */ tick(s,UINT32_C(0x4d049),1); push(s,s->r[7],32); }
case UINT32_C(0x4d04a): { /* push esi */ tick(s,UINT32_C(0x4d04a),1); push(s,s->r[6],32); }
case UINT32_C(0x4d04b): { /* and byte ptr [ebx + 0xc], 0xfb */ tick(s,UINT32_C(0x4d04b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0xfb),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),v,8); }
case UINT32_C(0x4d04f): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x4d04f),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x4d052): { /* call 0x4d183 */ tick(s,UINT32_C(0x4d052),5); uint32_t target=UINT32_C(0x4d183);push(s,UINT32_C(0x4d057),32);s->ip=target;return; }
case UINT32_C(0x4d057): { /* add esp, 0xc */ tick(s,UINT32_C(0x4d057),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d05a): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4d05a),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4d05d): { /* je 0x4d061 */ tick(s,UINT32_C(0x4d05d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d061);return;} }
case UINT32_C(0x4d05f): { /* xor eax, eax */ tick(s,UINT32_C(0x4d05f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4d061): { /* leave  */ tick(s,UINT32_C(0x4d061),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4d062): { /* pop edi */ tick(s,UINT32_C(0x4d062),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4d063): { /* pop esi */ tick(s,UINT32_C(0x4d063),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4d064): { /* pop ebx */ tick(s,UINT32_C(0x4d064),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4d065): { /* ret  */ tick(s,UINT32_C(0x4d065),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d066): { /* push ebx */ tick(s,UINT32_C(0x4d066),1); push(s,s->r[3],32); }
case UINT32_C(0x4d067): { /* push esi */ tick(s,UINT32_C(0x4d067),1); push(s,s->r[6],32); }
case UINT32_C(0x4d068): { /* push ebp */ tick(s,UINT32_C(0x4d068),1); push(s,s->r[5],32); }
case UINT32_C(0x4d069): { /* mov ebp, esp */ tick(s,UINT32_C(0x4d069),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4d06b): { /* mov eax, dword ptr [0x71504] */ tick(s,UINT32_C(0x4d06b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x71504))),32)); }
case UINT32_C(0x4d070): { /* test eax, eax */ tick(s,UINT32_C(0x4d070),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d072): { /* je 0x4d08e */ tick(s,UINT32_C(0x4d072),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d08e);return;} }
case UINT32_C(0x4d074): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x4d074),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4d076): { /* mov dword ptr [0x71504], edx */ tick(s,UINT32_C(0x4d076),6); wr(s,(sb(s,3)+(UINT32_C(0x71504))),s->r[2],32); }
case UINT32_C(0x4d07c): { /* mov ebx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4d07c),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4d07f): { /* mov esi, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4d07f),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4d082): { /* and esi, 0x4003 */ tick(s,UINT32_C(0x4d082),6); uint32_t a=s->r[6],b=UINT32_C(0x4003),v=alu(s,4,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4d088): { /* or si, 3 */ tick(s,UINT32_C(0x4d088),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d08c): { /* jmp 0x4d0d3 */ tick(s,UINT32_C(0x4d08c),2); s->ip=UINT32_C(0x4d0d3);return; }
case UINT32_C(0x4d08e): { /* mov ebx, 0x6c418 */ tick(s,UINT32_C(0x4d08e),5); s->r[3]=(UINT32_C(0x6c418)); }
case UINT32_C(0x4d093): { /* jmp 0x4d0b3 */ tick(s,UINT32_C(0x4d093),2); s->ip=UINT32_C(0x4d0b3);return; }
case UINT32_C(0x4d095): { /* test byte ptr [ebx + 0xc], 3 */ tick(s,UINT32_C(0x4d095),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x3),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d099): { /* jne 0x4d0b0 */ tick(s,UINT32_C(0x4d099),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d0b0);return;} }
case UINT32_C(0x4d09b): { /* push 8 */ tick(s,UINT32_C(0x4d09b),2); push(s,UINT32_C(0x8),32); }
case UINT32_C(0x4d09d): { /* call 0x4a49e */ tick(s,UINT32_C(0x4d09d),5); uint32_t target=UINT32_C(0x4a49e);push(s,UINT32_C(0x4d0a2),32);s->ip=target;return; }
case UINT32_C(0x4d0a2): { /* add esp, 4 */ tick(s,UINT32_C(0x4d0a2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d0a5): { /* test eax, eax */ tick(s,UINT32_C(0x4d0a5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d0a7): { /* je 0x4d0ea */ tick(s,UINT32_C(0x4d0a7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d0ea);return;} }
case UINT32_C(0x4d0a9): { /* mov esi, 3 */ tick(s,UINT32_C(0x4d0a9),5); s->r[6]=(UINT32_C(0x3)); }
case UINT32_C(0x4d0ae): { /* jmp 0x4d0d3 */ tick(s,UINT32_C(0x4d0ae),2); s->ip=UINT32_C(0x4d0d3);return; }
case UINT32_C(0x4d0b0): { /* add ebx, 0x1a */ tick(s,UINT32_C(0x4d0b0),3); uint32_t a=s->r[3],b=UINT32_C(0x1a),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4d0b3): { /* cmp ebx, 0x6c620 */ tick(s,UINT32_C(0x4d0b3),6); uint32_t a=s->r[3],b=UINT32_C(0x6c620),v=alu(s,2,a,b,32); }
case UINT32_C(0x4d0b9): { /* jb 0x4d095 */ tick(s,UINT32_C(0x4d0b9),2); if((s->flags&CF)){s->ip=UINT32_C(0x4d095);return;} }
case UINT32_C(0x4d0bb): { /* push 0x22 */ tick(s,UINT32_C(0x4d0bb),2); push(s,UINT32_C(0x22),32); }
case UINT32_C(0x4d0bd): { /* mov esi, 0x4003 */ tick(s,UINT32_C(0x4d0bd),5); s->r[6]=(UINT32_C(0x4003)); }
case UINT32_C(0x4d0c2): { /* call 0x4a49e */ tick(s,UINT32_C(0x4d0c2),5); uint32_t target=UINT32_C(0x4a49e);push(s,UINT32_C(0x4d0c7),32);s->ip=target;return; }
case UINT32_C(0x4d0c7): { /* mov ebx, eax */ tick(s,UINT32_C(0x4d0c7),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4d0c9): { /* add esp, 4 */ tick(s,UINT32_C(0x4d0c9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d0cc): { /* test eax, eax */ tick(s,UINT32_C(0x4d0cc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d0ce): { /* je 0x4d0ea */ tick(s,UINT32_C(0x4d0ce),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d0ea);return;} }
case UINT32_C(0x4d0d0): { /* lea ebx, [eax + 8] */ tick(s,UINT32_C(0x4d0d0),3); s->r[3]=((UINT32_C(0x8) + s->r[0])); }
case UINT32_C(0x4d0d3): { /* mov dword ptr [ebx + 0xc], esi */ tick(s,UINT32_C(0x4d0d3),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[6],32); }
case UINT32_C(0x4d0d6): { /* mov dword ptr [eax + 4], ebx */ tick(s,UINT32_C(0x4d0d6),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[3],32); }
case UINT32_C(0x4d0d9): { /* mov edx, dword ptr [0x7153e] */ tick(s,UINT32_C(0x4d0d9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x7153e))),32)); }
case UINT32_C(0x4d0df): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x4d0df),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4d0e1): { /* mov dword ptr [0x7153e], eax */ tick(s,UINT32_C(0x4d0e1),5); wr(s,(sb(s,3)+(UINT32_C(0x7153e))),s->r[0],32); }
case UINT32_C(0x4d0e6): { /* mov eax, ebx */ tick(s,UINT32_C(0x4d0e6),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4d0e8): { /* jmp 0x4d0f7 */ tick(s,UINT32_C(0x4d0e8),2); s->ip=UINT32_C(0x4d0f7);return; }
case UINT32_C(0x4d0ea): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x4d0ea),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x4d0ef),32);s->ip=target;return; }
case UINT32_C(0x4d0ef): { /* mov dword ptr [eax], 5 */ tick(s,UINT32_C(0x4d0ef),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x5),32); }
case UINT32_C(0x4d0f5): { /* xor eax, eax */ tick(s,UINT32_C(0x4d0f5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4d0f7): { /* pop ebp */ tick(s,UINT32_C(0x4d0f7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4d0f8): { /* pop esi */ tick(s,UINT32_C(0x4d0f8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4d0f9): { /* pop ebx */ tick(s,UINT32_C(0x4d0f9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4d0fa): { /* ret  */ tick(s,UINT32_C(0x4d0fa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d0fb): { /* push ebx */ tick(s,UINT32_C(0x4d0fb),1); push(s,s->r[3],32); }
case UINT32_C(0x4d0fc): { /* push ebp */ tick(s,UINT32_C(0x4d0fc),1); push(s,s->r[5],32); }
case UINT32_C(0x4d0fd): { /* mov ebp, esp */ tick(s,UINT32_C(0x4d0fd),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4d0ff): { /* mov ebx, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4d0ff),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4d102): { /* mov edx, 0x7153e */ tick(s,UINT32_C(0x4d102),5); s->r[2]=(UINT32_C(0x7153e)); }
case UINT32_C(0x4d107): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x4d107),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x4d109): { /* test eax, eax */ tick(s,UINT32_C(0x4d109),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d10b): { /* je 0x4d12b */ tick(s,UINT32_C(0x4d10b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d12b);return;} }
case UINT32_C(0x4d10d): { /* cmp ebx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4d10d),3); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4d110): { /* je 0x4d116 */ tick(s,UINT32_C(0x4d110),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d116);return;} }
case UINT32_C(0x4d112): { /* mov edx, eax */ tick(s,UINT32_C(0x4d112),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4d114): { /* jmp 0x4d107 */ tick(s,UINT32_C(0x4d114),2); s->ip=UINT32_C(0x4d107);return; }
case UINT32_C(0x4d116): { /* or byte ptr [ebx + 0xc], 3 */ tick(s,UINT32_C(0x4d116),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x3),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),v,8); }
case UINT32_C(0x4d11a): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x4d11a),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4d11c): { /* mov dword ptr [edx], ebx */ tick(s,UINT32_C(0x4d11c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[3],32); }
case UINT32_C(0x4d11e): { /* mov edx, dword ptr [0x71504] */ tick(s,UINT32_C(0x4d11e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x71504))),32)); }
case UINT32_C(0x4d124): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x4d124),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4d126): { /* mov dword ptr [0x71504], eax */ tick(s,UINT32_C(0x4d126),5); wr(s,(sb(s,3)+(UINT32_C(0x71504))),s->r[0],32); }
case UINT32_C(0x4d12b): { /* pop ebp */ tick(s,UINT32_C(0x4d12b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4d12c): { /* pop ebx */ tick(s,UINT32_C(0x4d12c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4d12d): { /* ret  */ tick(s,UINT32_C(0x4d12d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d12e): { /* push ebx */ tick(s,UINT32_C(0x4d12e),1); push(s,s->r[3],32); }
case UINT32_C(0x4d12f): { /* cmp dword ptr [0x71504], 0 */ tick(s,UINT32_C(0x4d12f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x71504))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4d136): { /* je 0x4d12c */ tick(s,UINT32_C(0x4d136),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d12c);return;} }
case UINT32_C(0x4d138): { /* mov eax, dword ptr [0x71504] */ tick(s,UINT32_C(0x4d138),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x71504))),32)); }
case UINT32_C(0x4d13d): { /* push eax */ tick(s,UINT32_C(0x4d13d),1); push(s,s->r[0],32); }
case UINT32_C(0x4d13e): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x4d13e),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4d140): { /* call 0x4a2a5 */ tick(s,UINT32_C(0x4d140),5); uint32_t target=UINT32_C(0x4a2a5);push(s,UINT32_C(0x4d145),32);s->ip=target;return; }
case UINT32_C(0x4d145): { /* add esp, 4 */ tick(s,UINT32_C(0x4d145),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d148): { /* mov dword ptr [0x71504], ebx */ tick(s,UINT32_C(0x4d148),6); wr(s,(sb(s,3)+(UINT32_C(0x71504))),s->r[3],32); }
case UINT32_C(0x4d14e): { /* jmp 0x4d12f */ tick(s,UINT32_C(0x4d14e),2); s->ip=UINT32_C(0x4d12f);return; }
case UINT32_C(0x4d150): { /* push ebx */ tick(s,UINT32_C(0x4d150),1); push(s,s->r[3],32); }
case UINT32_C(0x4d151): { /* push ebp */ tick(s,UINT32_C(0x4d151),1); push(s,s->r[5],32); }
case UINT32_C(0x4d152): { /* mov ebp, esp */ tick(s,UINT32_C(0x4d152),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4d154): { /* mov ebx, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4d154),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4d157): { /* test byte ptr [ebx + 0xd], 0x20 */ tick(s,UINT32_C(0x4d157),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d15b): { /* jne 0x4d17a */ tick(s,UINT32_C(0x4d15b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d17a);return;} }
case UINT32_C(0x4d15d): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x4d15d),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x4d160): { /* call 0x4ebeb */ tick(s,UINT32_C(0x4d160),5); uint32_t target=UINT32_C(0x4ebeb);push(s,UINT32_C(0x4d165),32);s->ip=target;return; }
case UINT32_C(0x4d165): { /* add esp, 4 */ tick(s,UINT32_C(0x4d165),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d168): { /* test eax, eax */ tick(s,UINT32_C(0x4d168),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d16a): { /* je 0x4d17a */ tick(s,UINT32_C(0x4d16a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d17a);return;} }
case UINT32_C(0x4d16c): { /* or byte ptr [ebx + 0xd], 0x20 */ tick(s,UINT32_C(0x4d16c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),v,8); }
case UINT32_C(0x4d170): { /* test byte ptr [ebx + 0xd], 7 */ tick(s,UINT32_C(0x4d170),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x7),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d174): { /* jne 0x4d17a */ tick(s,UINT32_C(0x4d174),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d17a);return;} }
case UINT32_C(0x4d176): { /* or byte ptr [ebx + 0xd], 2 */ tick(s,UINT32_C(0x4d176),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),v,8); }
case UINT32_C(0x4d17a): { /* pop ebp */ tick(s,UINT32_C(0x4d17a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4d17b): { /* pop ebx */ tick(s,UINT32_C(0x4d17b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4d17c): { /* ret  */ tick(s,UINT32_C(0x4d17c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d17d): { /* mov eax, dword ptr [0x6c6e8] */ tick(s,UINT32_C(0x4d17d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c6e8))),32)); }
case UINT32_C(0x4d182): { /* ret  */ tick(s,UINT32_C(0x4d182),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d183): { /* push ebx */ tick(s,UINT32_C(0x4d183),1); push(s,s->r[3],32); }
case UINT32_C(0x4d184): { /* push edi */ tick(s,UINT32_C(0x4d184),1); push(s,s->r[7],32); }
case UINT32_C(0x4d185): { /* push ebp */ tick(s,UINT32_C(0x4d185),1); push(s,s->r[5],32); }
case UINT32_C(0x4d186): { /* mov ebp, esp */ tick(s,UINT32_C(0x4d186),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4d188): { /* sub esp, 4 */ tick(s,UINT32_C(0x4d188),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d18b): { /* mov edi, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4d18b),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4d18e): { /* mov edx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4d18e),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4d191): { /* mov eax, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4d191),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4d194): { /* mov bx, di */ tick(s,UINT32_C(0x4d194),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d197): { /* lea edi, [ebp - 4] */ tick(s,UINT32_C(0x4d197),3); s->r[7]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x4d19a): { /* mov ah, 0x42 */ tick(s,UINT32_C(0x4d19a),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x42)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d19c): { /* mov ecx, edx */ tick(s,UINT32_C(0x4d19c),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x4d19e): { /* shr ecx, 0x10 */ tick(s,UINT32_C(0x4d19e),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x4d1a1): { /* int 0x21 */ tick(s,UINT32_C(0x4d1a1),2); interrupt_guest(s,rd(s,UINT32_C(0x4d1a2),8));if(s->halted)return; }
case UINT32_C(0x4d1a3): { /* mov word ptr ss:[edi], ax */ tick(s,UINT32_C(0x4d1a3),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d1a7): { /* mov word ptr ss:[edi + 2], dx */ tick(s,UINT32_C(0x4d1a7),5); wr(s,(sb(s,2)+(UINT32_C(0x2) + s->r[7])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d1ac): { /* rcl eax, 1 */ tick(s,UINT32_C(0x4d1ac),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4d1ae): { /* ror eax, 1 */ tick(s,UINT32_C(0x4d1ae),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4d1b0): { /* test eax, eax */ tick(s,UINT32_C(0x4d1b0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d1b2): { /* jge 0x4d1c7 */ tick(s,UINT32_C(0x4d1b2),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4d1c7);return;} }
case UINT32_C(0x4d1b4): { /* movzx eax, ax */ tick(s,UINT32_C(0x4d1b4),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4d1b7): { /* push eax */ tick(s,UINT32_C(0x4d1b7),1); push(s,s->r[0],32); }
case UINT32_C(0x4d1b8): { /* call 0x4d258 */ tick(s,UINT32_C(0x4d1b8),5); uint32_t target=UINT32_C(0x4d258);push(s,UINT32_C(0x4d1bd),32);s->ip=target;return; }
case UINT32_C(0x4d1bd): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x4d1bd),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4d1c2): { /* add esp, 4 */ tick(s,UINT32_C(0x4d1c2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d1c5): { /* jmp 0x4d1ca */ tick(s,UINT32_C(0x4d1c5),2); s->ip=UINT32_C(0x4d1ca);return; }
case UINT32_C(0x4d1c7): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4d1c7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4d1ca): { /* leave  */ tick(s,UINT32_C(0x4d1ca),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4d1cb): { /* pop edi */ tick(s,UINT32_C(0x4d1cb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4d1cc): { /* pop ebx */ tick(s,UINT32_C(0x4d1cc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4d1cd): { /* ret  */ tick(s,UINT32_C(0x4d1cd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d1ce): { /* push ebx */ tick(s,UINT32_C(0x4d1ce),1); push(s,s->r[3],32); }
case UINT32_C(0x4d1cf): { /* push esi */ tick(s,UINT32_C(0x4d1cf),1); push(s,s->r[6],32); }
case UINT32_C(0x4d1d0): { /* push ebp */ tick(s,UINT32_C(0x4d1d0),1); push(s,s->r[5],32); }
case UINT32_C(0x4d1d1): { /* mov ebp, esp */ tick(s,UINT32_C(0x4d1d1),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4d1d3): { /* mov esi, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4d1d3),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4d1d6): { /* mov bx, si */ tick(s,UINT32_C(0x4d1d6),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d1d9): { /* mov ah, 0x3e */ tick(s,UINT32_C(0x4d1d9),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3e)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d1db): { /* int 0x21 */ tick(s,UINT32_C(0x4d1db),2); interrupt_guest(s,rd(s,UINT32_C(0x4d1dc),8));if(s->halted)return; }
case UINT32_C(0x4d1dd): { /* rcl eax, 1 */ tick(s,UINT32_C(0x4d1dd),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4d1df): { /* ror eax, 1 */ tick(s,UINT32_C(0x4d1df),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4d1e1): { /* test eax, eax */ tick(s,UINT32_C(0x4d1e1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d1e3): { /* jl 0x4d1f4 */ tick(s,UINT32_C(0x4d1e3),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4d1f4);return;} }
case UINT32_C(0x4d1e5): { /* push 0 */ tick(s,UINT32_C(0x4d1e5),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4d1e7): { /* push esi */ tick(s,UINT32_C(0x4d1e7),1); push(s,s->r[6],32); }
case UINT32_C(0x4d1e8): { /* call 0x4e6c5 */ tick(s,UINT32_C(0x4d1e8),5); uint32_t target=UINT32_C(0x4e6c5);push(s,UINT32_C(0x4d1ed),32);s->ip=target;return; }
case UINT32_C(0x4d1ed): { /* add esp, 8 */ tick(s,UINT32_C(0x4d1ed),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d1f0): { /* xor eax, eax */ tick(s,UINT32_C(0x4d1f0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4d1f2): { /* jmp 0x4d204 */ tick(s,UINT32_C(0x4d1f2),2); s->ip=UINT32_C(0x4d204);return; }
case UINT32_C(0x4d1f4): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x4d1f4),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x4d1f9),32);s->ip=target;return; }
case UINT32_C(0x4d1f9): { /* mov dword ptr [eax], 4 */ tick(s,UINT32_C(0x4d1f9),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x4),32); }
case UINT32_C(0x4d1ff): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x4d1ff),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4d204): { /* pop ebp */ tick(s,UINT32_C(0x4d204),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4d205): { /* pop esi */ tick(s,UINT32_C(0x4d205),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4d206): { /* pop ebx */ tick(s,UINT32_C(0x4d206),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4d207): { /* ret  */ tick(s,UINT32_C(0x4d207),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d208): { /* push ebp */ tick(s,UINT32_C(0x4d208),1); push(s,s->r[5],32); }
case UINT32_C(0x4d209): { /* mov ebp, esp */ tick(s,UINT32_C(0x4d209),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4d20b): { /* push dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4d20b),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32),32); }
case UINT32_C(0x4d20e): { /* call 0x4ab0f */ tick(s,UINT32_C(0x4d20e),5); uint32_t target=UINT32_C(0x4ab0f);push(s,UINT32_C(0x4d213),32);s->ip=target;return; }
case UINT32_C(0x4d213): { /* add esp, 4 */ tick(s,UINT32_C(0x4d213),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d216): { /* pop ebp */ tick(s,UINT32_C(0x4d216),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4d217): { /* ret  */ tick(s,UINT32_C(0x4d217),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d218): { /* push ebp */ tick(s,UINT32_C(0x4d218),1); push(s,s->r[5],32); }
case UINT32_C(0x4d219): { /* mov ebp, esp */ tick(s,UINT32_C(0x4d219),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4d21b): { /* mov eax, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4d21b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4d21e): { /* test eax, eax */ tick(s,UINT32_C(0x4d21e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d220): { /* je 0x4d22e */ tick(s,UINT32_C(0x4d220),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d22e);return;} }
case UINT32_C(0x4d222): { /* push eax */ tick(s,UINT32_C(0x4d222),1); push(s,s->r[0],32); }
case UINT32_C(0x4d223): { /* push dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4d223),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32),32); }
case UINT32_C(0x4d226): { /* call 0x4d230 */ tick(s,UINT32_C(0x4d226),5); uint32_t target=UINT32_C(0x4d230);push(s,UINT32_C(0x4d22b),32);s->ip=target;return; }
case UINT32_C(0x4d22b): { /* add esp, 8 */ tick(s,UINT32_C(0x4d22b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d22e): { /* pop ebp */ tick(s,UINT32_C(0x4d22e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4d22f): { /* ret  */ tick(s,UINT32_C(0x4d22f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d230): { /* push ebp */ tick(s,UINT32_C(0x4d230),1); push(s,s->r[5],32); }
case UINT32_C(0x4d231): { /* mov ebp, esp */ tick(s,UINT32_C(0x4d231),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4d233): { /* mov eax, dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4d233),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32)); }
case UINT32_C(0x4d236): { /* cmp dword ptr [ebp + 0xc], 0 */ tick(s,UINT32_C(0x4d236),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4d23a): { /* je 0x4d245 */ tick(s,UINT32_C(0x4d23a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d245);return;} }
case UINT32_C(0x4d23c): { /* push eax */ tick(s,UINT32_C(0x4d23c),1); push(s,s->r[0],32); }
case UINT32_C(0x4d23d): { /* call 0x4d258 */ tick(s,UINT32_C(0x4d23d),5); uint32_t target=UINT32_C(0x4d258);push(s,UINT32_C(0x4d242),32);s->ip=target;return; }
case UINT32_C(0x4d242): { /* add esp, 4 */ tick(s,UINT32_C(0x4d242),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d245): { /* pop ebp */ tick(s,UINT32_C(0x4d245),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4d246): { /* ret  */ tick(s,UINT32_C(0x4d246),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d258): { /* push ebx */ tick(s,UINT32_C(0x4d258),1); push(s,s->r[3],32); }
case UINT32_C(0x4d259): { /* push esi */ tick(s,UINT32_C(0x4d259),1); push(s,s->r[6],32); }
case UINT32_C(0x4d25a): { /* push ebp */ tick(s,UINT32_C(0x4d25a),1); push(s,s->r[5],32); }
case UINT32_C(0x4d25b): { /* mov ebp, esp */ tick(s,UINT32_C(0x4d25b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4d25d): { /* mov bl, byte ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4d25d),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d260): { /* movzx esi, bl */ tick(s,UINT32_C(0x4d260),3); s->r[6]=(((s->r[3] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4d263): { /* call 0x4b0ca */ tick(s,UINT32_C(0x4d263),5); uint32_t target=UINT32_C(0x4b0ca);push(s,UINT32_C(0x4d268),32);s->ip=target;return; }
case UINT32_C(0x4d268): { /* mov dword ptr [eax], esi */ tick(s,UINT32_C(0x4d268),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[6],32); }
case UINT32_C(0x4d26a): { /* cmp dword ptr [ebp + 0x10], 0x100 */ tick(s,UINT32_C(0x4d26a),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32),b=UINT32_C(0x100),v=alu(s,2,a,b,32); }
case UINT32_C(0x4d271): { /* jae 0x4d2ac */ tick(s,UINT32_C(0x4d271),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x4d2ac);return;} }
case UINT32_C(0x4d273): { /* cmp byte ptr [0x6c712], 3 */ tick(s,UINT32_C(0x4d273),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c712))),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d27a): { /* jb 0x4d295 */ tick(s,UINT32_C(0x4d27a),2); if((s->flags&CF)){s->ip=UINT32_C(0x4d295);return;} }
case UINT32_C(0x4d27c): { /* cmp bl, 0x50 */ tick(s,UINT32_C(0x4d27c),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d27f): { /* jne 0x4d285 */ tick(s,UINT32_C(0x4d27f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d285);return;} }
case UINT32_C(0x4d281): { /* mov bl, 0xe */ tick(s,UINT32_C(0x4d281),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0xe)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d283): { /* jmp 0x4d295 */ tick(s,UINT32_C(0x4d283),2); s->ip=UINT32_C(0x4d295);return; }
case UINT32_C(0x4d285): { /* cmp bl, 0x22 */ tick(s,UINT32_C(0x4d285),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d288): { /* jb 0x4d28e */ tick(s,UINT32_C(0x4d288),2); if((s->flags&CF)){s->ip=UINT32_C(0x4d28e);return;} }
case UINT32_C(0x4d28a): { /* mov bl, 0x13 */ tick(s,UINT32_C(0x4d28a),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x13)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d28c): { /* jmp 0x4d295 */ tick(s,UINT32_C(0x4d28c),2); s->ip=UINT32_C(0x4d295);return; }
case UINT32_C(0x4d28e): { /* cmp bl, 0x20 */ tick(s,UINT32_C(0x4d28e),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d291): { /* jb 0x4d295 */ tick(s,UINT32_C(0x4d291),2); if((s->flags&CF)){s->ip=UINT32_C(0x4d295);return;} }
case UINT32_C(0x4d293): { /* mov bl, 5 */ tick(s,UINT32_C(0x4d293),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x5)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d295): { /* cmp bl, 0x13 */ tick(s,UINT32_C(0x4d295),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d298): { /* jbe 0x4d29c */ tick(s,UINT32_C(0x4d298),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4d29c);return;} }
case UINT32_C(0x4d29a): { /* mov bl, 0x13 */ tick(s,UINT32_C(0x4d29a),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x13)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d29c): { /* movzx eax, bl */ tick(s,UINT32_C(0x4d29c),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4d29f): { /* movsx ax, byte ptr [eax + 0x6c6c4] */ tick(s,UINT32_C(0x4d29f),8); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6c6c4) + s->r[0])),8),8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d2a7): { /* movsx ebx, ax */ tick(s,UINT32_C(0x4d2a7),3); s->r[3]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x4d2aa): { /* jmp 0x4d2b8 */ tick(s,UINT32_C(0x4d2aa),2); s->ip=UINT32_C(0x4d2b8);return; }
case UINT32_C(0x4d2ac): { /* mov ebx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4d2ac),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4d2af): { /* shr ebx, 8 */ tick(s,UINT32_C(0x4d2af),3); uint32_t v=shift(s,1,s->r[3],UINT32_C(0x8),32);s->r[3]=(v); }
case UINT32_C(0x4d2b2): { /* and ebx, 0xff */ tick(s,UINT32_C(0x4d2b2),6); uint32_t a=s->r[3],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4d2b8): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x4d2b8),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x4d2bd),32);s->ip=target;return; }
case UINT32_C(0x4d2bd): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x4d2bd),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x4d2bf): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x4d2bf),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4d2c4): { /* pop ebp */ tick(s,UINT32_C(0x4d2c4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4d2c5): { /* pop esi */ tick(s,UINT32_C(0x4d2c5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4d2c6): { /* pop ebx */ tick(s,UINT32_C(0x4d2c6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4d2c7): { /* ret  */ tick(s,UINT32_C(0x4d2c7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d2c8): { /* ret  */ tick(s,UINT32_C(0x4d2c8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d2c9): { /* push ebx */ tick(s,UINT32_C(0x4d2c9),1); push(s,s->r[3],32); }
case UINT32_C(0x4d2ca): { /* push ebp */ tick(s,UINT32_C(0x4d2ca),1); push(s,s->r[5],32); }
case UINT32_C(0x4d2cb): { /* mov ebp, esp */ tick(s,UINT32_C(0x4d2cb),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4d2cd): { /* mov ebx, dword ptr [0x6c6f4] */ tick(s,UINT32_C(0x4d2cd),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c6f4))),32)); }
case UINT32_C(0x4d2d3): { /* add ebx, 3 */ tick(s,UINT32_C(0x4d2d3),3); uint32_t a=s->r[3],b=UINT32_C(0x3),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4d2d6): { /* and bl, 0xfc */ tick(s,UINT32_C(0x4d2d6),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfc),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d2d9): { /* call 0x4e6dd */ tick(s,UINT32_C(0x4d2d9),5); uint32_t target=UINT32_C(0x4e6dd);push(s,UINT32_C(0x4d2de),32);s->ip=target;return; }
case UINT32_C(0x4d2de): { /* cmp ebx, eax */ tick(s,UINT32_C(0x4d2de),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x4d2e0): { /* jae 0x4d2ea */ tick(s,UINT32_C(0x4d2e0),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x4d2ea);return;} }
case UINT32_C(0x4d2e2): { /* mov eax, ebx */ tick(s,UINT32_C(0x4d2e2),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4d2e4): { /* sub esp, eax */ tick(s,UINT32_C(0x4d2e4),2); uint32_t a=s->r[4],b=s->r[0],v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d2e6): { /* mov eax, esp */ tick(s,UINT32_C(0x4d2e6),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x4d2e8): { /* jmp 0x4d2ec */ tick(s,UINT32_C(0x4d2e8),2); s->ip=UINT32_C(0x4d2ec);return; }
case UINT32_C(0x4d2ea): { /* xor eax, eax */ tick(s,UINT32_C(0x4d2ea),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4d2ec): { /* mov ebx, dword ptr [0x6c6f4] */ tick(s,UINT32_C(0x4d2ec),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c6f4))),32)); }
case UINT32_C(0x4d2f2): { /* add eax, ebx */ tick(s,UINT32_C(0x4d2f2),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4d2f4): { /* mov dword ptr [0x6c6f8], eax */ tick(s,UINT32_C(0x4d2f4),5); wr(s,(sb(s,3)+(UINT32_C(0x6c6f8))),s->r[0],32); }
case UINT32_C(0x4d2f9): { /* call 0x4ec0b */ tick(s,UINT32_C(0x4d2f9),5); uint32_t target=UINT32_C(0x4ec0b);push(s,UINT32_C(0x4d2fe),32);s->ip=target;return; }
case UINT32_C(0x4d2fe): { /* push dword ptr [0x7156c] */ tick(s,UINT32_C(0x4d2fe),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x7156c))),32),32); }
case UINT32_C(0x4d304): { /* push dword ptr [0x71570] */ tick(s,UINT32_C(0x4d304),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x71570))),32),32); }
case UINT32_C(0x4d30a): { /* call 0x200d0 */ tick(s,UINT32_C(0x4d30a),5); uint32_t target=UINT32_C(0x200d0);push(s,UINT32_C(0x4d30f),32);s->ip=target;return; }
case UINT32_C(0x4d30f): { /* add esp, 8 */ tick(s,UINT32_C(0x4d30f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d312): { /* push eax */ tick(s,UINT32_C(0x4d312),1); push(s,s->r[0],32); }
case UINT32_C(0x4d313): { /* jmp 0x4a6df */ tick(s,UINT32_C(0x4d313),5); s->ip=UINT32_C(0x4a6df);return; }
case UINT32_C(0x4d318): { /* push esi */ tick(s,UINT32_C(0x4d318),1); push(s,s->r[6],32); }
case UINT32_C(0x4d319): { /* push edi */ tick(s,UINT32_C(0x4d319),1); push(s,s->r[7],32); }
case UINT32_C(0x4d31a): { /* push ebx */ tick(s,UINT32_C(0x4d31a),1); push(s,s->r[3],32); }
case UINT32_C(0x4d31b): { /* push es */ tick(s,UINT32_C(0x4d31b),1); push(s,s->seg[0],32); }
case UINT32_C(0x4d31c): { /* mov esi, 0x6cba0 */ tick(s,UINT32_C(0x4d31c),5); s->r[6]=(UINT32_C(0x6cba0)); }
case UINT32_C(0x4d321): { /* mov edi, 0x6cbca */ tick(s,UINT32_C(0x4d321),5); s->r[7]=(UINT32_C(0x6cbca)); }
case UINT32_C(0x4d326): { /* mov ebx, edi */ tick(s,UINT32_C(0x4d326),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x4d328): { /* mov al, 0xff */ tick(s,UINT32_C(0x4d328),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xff)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d32a): { /* cmp esi, edi */ tick(s,UINT32_C(0x4d32a),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x4d32c): { /* jae 0x4d342 */ tick(s,UINT32_C(0x4d32c),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x4d342);return;} }
case UINT32_C(0x4d32e): { /* cmp byte ptr [esi], 2 */ tick(s,UINT32_C(0x4d32e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d331): { /* je 0x4d33d */ tick(s,UINT32_C(0x4d331),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d33d);return;} }
case UINT32_C(0x4d333): { /* cmp byte ptr [esi + 1], al */ tick(s,UINT32_C(0x4d333),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d336): { /* ja 0x4d33d */ tick(s,UINT32_C(0x4d336),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x4d33d);return;} }
case UINT32_C(0x4d338): { /* mov ebx, esi */ tick(s,UINT32_C(0x4d338),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x4d33a): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x4d33a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d33d): { /* add esi, 6 */ tick(s,UINT32_C(0x4d33d),3); uint32_t a=s->r[6],b=UINT32_C(0x6),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4d340): { /* jmp 0x4d32a */ tick(s,UINT32_C(0x4d340),2); s->ip=UINT32_C(0x4d32a);return; }
case UINT32_C(0x4d342): { /* cmp ebx, edi */ tick(s,UINT32_C(0x4d342),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x4d344): { /* je 0x4d356 */ tick(s,UINT32_C(0x4d344),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d356);return;} }
case UINT32_C(0x4d346): { /* mov eax, dword ptr [ebx + 2] */ tick(s,UINT32_C(0x4d346),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),32)); }
case UINT32_C(0x4d349): { /* or eax, eax */ tick(s,UINT32_C(0x4d349),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4d34b): { /* je 0x4d351 */ tick(s,UINT32_C(0x4d34b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d351);return;} }
case UINT32_C(0x4d34d): { /* push ds */ tick(s,UINT32_C(0x4d34d),1); push(s,s->seg[3],32); }
case UINT32_C(0x4d34e): { /* pop es */ tick(s,UINT32_C(0x4d34e),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4d34f): { /* call eax */ tick(s,UINT32_C(0x4d34f),2); uint32_t target=s->r[0];push(s,UINT32_C(0x4d351),32);s->ip=target;return; }
case UINT32_C(0x4d351): { /* mov byte ptr [ebx], 2 */ tick(s,UINT32_C(0x4d351),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x2),8); }
case UINT32_C(0x4d354): { /* jmp 0x4d31c */ tick(s,UINT32_C(0x4d354),2); s->ip=UINT32_C(0x4d31c);return; }
case UINT32_C(0x4d356): { /* pop es */ tick(s,UINT32_C(0x4d356),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4d357): { /* pop ebx */ tick(s,UINT32_C(0x4d357),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4d358): { /* pop edi */ tick(s,UINT32_C(0x4d358),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4d359): { /* pop esi */ tick(s,UINT32_C(0x4d359),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4d35a): { /* ret  */ tick(s,UINT32_C(0x4d35a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d35b): { /* push esi */ tick(s,UINT32_C(0x4d35b),1); push(s,s->r[6],32); }
case UINT32_C(0x4d35c): { /* push edi */ tick(s,UINT32_C(0x4d35c),1); push(s,s->r[7],32); }
case UINT32_C(0x4d35d): { /* push ebx */ tick(s,UINT32_C(0x4d35d),1); push(s,s->r[3],32); }
case UINT32_C(0x4d35e): { /* push es */ tick(s,UINT32_C(0x4d35e),1); push(s,s->seg[0],32); }
case UINT32_C(0x4d35f): { /* mov esi, 0x6cbca */ tick(s,UINT32_C(0x4d35f),5); s->r[6]=(UINT32_C(0x6cbca)); }
case UINT32_C(0x4d364): { /* mov edi, 0x6cbd6 */ tick(s,UINT32_C(0x4d364),5); s->r[7]=(UINT32_C(0x6cbd6)); }
case UINT32_C(0x4d369): { /* mov ebx, edi */ tick(s,UINT32_C(0x4d369),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x4d36b): { /* mov al, 0 */ tick(s,UINT32_C(0x4d36b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d36d): { /* cmp esi, edi */ tick(s,UINT32_C(0x4d36d),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x4d36f): { /* jae 0x4d385 */ tick(s,UINT32_C(0x4d36f),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x4d385);return;} }
case UINT32_C(0x4d371): { /* cmp byte ptr [esi], 2 */ tick(s,UINT32_C(0x4d371),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d374): { /* je 0x4d380 */ tick(s,UINT32_C(0x4d374),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d380);return;} }
case UINT32_C(0x4d376): { /* cmp al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x4d376),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d379): { /* ja 0x4d380 */ tick(s,UINT32_C(0x4d379),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x4d380);return;} }
case UINT32_C(0x4d37b): { /* mov ebx, esi */ tick(s,UINT32_C(0x4d37b),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x4d37d): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x4d37d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d380): { /* add esi, 6 */ tick(s,UINT32_C(0x4d380),3); uint32_t a=s->r[6],b=UINT32_C(0x6),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4d383): { /* jmp 0x4d36d */ tick(s,UINT32_C(0x4d383),2); s->ip=UINT32_C(0x4d36d);return; }
case UINT32_C(0x4d385): { /* cmp ebx, edi */ tick(s,UINT32_C(0x4d385),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x4d387): { /* je 0x4d399 */ tick(s,UINT32_C(0x4d387),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d399);return;} }
case UINT32_C(0x4d389): { /* mov eax, dword ptr [ebx + 2] */ tick(s,UINT32_C(0x4d389),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),32)); }
case UINT32_C(0x4d38c): { /* or eax, eax */ tick(s,UINT32_C(0x4d38c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4d38e): { /* je 0x4d394 */ tick(s,UINT32_C(0x4d38e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d394);return;} }
case UINT32_C(0x4d390): { /* push ds */ tick(s,UINT32_C(0x4d390),1); push(s,s->seg[3],32); }
case UINT32_C(0x4d391): { /* pop es */ tick(s,UINT32_C(0x4d391),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4d392): { /* call eax */ tick(s,UINT32_C(0x4d392),2); uint32_t target=s->r[0];push(s,UINT32_C(0x4d394),32);s->ip=target;return; }
case UINT32_C(0x4d394): { /* mov byte ptr [ebx], 2 */ tick(s,UINT32_C(0x4d394),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x2),8); }
case UINT32_C(0x4d397): { /* jmp 0x4d35f */ tick(s,UINT32_C(0x4d397),2); s->ip=UINT32_C(0x4d35f);return; }
case UINT32_C(0x4d399): { /* pop es */ tick(s,UINT32_C(0x4d399),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4d39a): { /* pop ebx */ tick(s,UINT32_C(0x4d39a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4d39b): { /* pop edi */ tick(s,UINT32_C(0x4d39b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4d39c): { /* pop esi */ tick(s,UINT32_C(0x4d39c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4d39d): { /* ret  */ tick(s,UINT32_C(0x4d39d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d39e): { /* push ebx */ tick(s,UINT32_C(0x4d39e),1); push(s,s->r[3],32); }
case UINT32_C(0x4d39f): { /* push esi */ tick(s,UINT32_C(0x4d39f),1); push(s,s->r[6],32); }
case UINT32_C(0x4d3a0): { /* push edi */ tick(s,UINT32_C(0x4d3a0),1); push(s,s->r[7],32); }
case UINT32_C(0x4d3a1): { /* push ebp */ tick(s,UINT32_C(0x4d3a1),1); push(s,s->r[5],32); }
case UINT32_C(0x4d3a2): { /* mov ebp, esp */ tick(s,UINT32_C(0x4d3a2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4d3a4): { /* sub esp, 4 */ tick(s,UINT32_C(0x4d3a4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d3a7): { /* lea eax, [ebp - 4] */ tick(s,UINT32_C(0x4d3a7),3); s->r[0]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x4d3aa): { /* push eax */ tick(s,UINT32_C(0x4d3aa),1); push(s,s->r[0],32); }
case UINT32_C(0x4d3ab): { /* push 0 */ tick(s,UINT32_C(0x4d3ab),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4d3ad): { /* push dword ptr [0x6c6e0] */ tick(s,UINT32_C(0x4d3ad),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c6e0))),32),32); }
case UINT32_C(0x4d3b3): { /* call 0x4d451 */ tick(s,UINT32_C(0x4d3b3),5); uint32_t target=UINT32_C(0x4d451);push(s,UINT32_C(0x4d3b8),32);s->ip=target;return; }
case UINT32_C(0x4d3b8): { /* lea esi, [eax + 1] */ tick(s,UINT32_C(0x4d3b8),3); s->r[6]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x4d3bb): { /* mov edi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4d3bb),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4d3be): { /* mov eax, esi */ tick(s,UINT32_C(0x4d3be),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4d3c0): { /* sub edi, dword ptr [0x6c6e0] */ tick(s,UINT32_C(0x4d3c0),6); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x6c6e0))),32),v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4d3c6): { /* shl eax, 2 */ tick(s,UINT32_C(0x4d3c6),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x4d3c9): { /* inc edi */ tick(s,UINT32_C(0x4d3c9),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x4d3ca): { /* add eax, 4 */ tick(s,UINT32_C(0x4d3ca),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4d3cd): { /* add esp, 0xc */ tick(s,UINT32_C(0x4d3cd),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d3d0): { /* add eax, edi */ tick(s,UINT32_C(0x4d3d0),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4d3d2): { /* push eax */ tick(s,UINT32_C(0x4d3d2),1); push(s,s->r[0],32); }
case UINT32_C(0x4d3d3): { /* call 0x4a49e */ tick(s,UINT32_C(0x4d3d3),5); uint32_t target=UINT32_C(0x4a49e);push(s,UINT32_C(0x4d3d8),32);s->ip=target;return; }
case UINT32_C(0x4d3d8): { /* mov ebx, eax */ tick(s,UINT32_C(0x4d3d8),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4d3da): { /* add esp, 4 */ tick(s,UINT32_C(0x4d3da),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d3dd): { /* test eax, eax */ tick(s,UINT32_C(0x4d3dd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d3df): { /* je 0x4d432 */ tick(s,UINT32_C(0x4d3df),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d432);return;} }
case UINT32_C(0x4d3e1): { /* push edi */ tick(s,UINT32_C(0x4d3e1),1); push(s,s->r[7],32); }
case UINT32_C(0x4d3e2): { /* push dword ptr [0x6c6e0] */ tick(s,UINT32_C(0x4d3e2),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c6e0))),32),32); }
case UINT32_C(0x4d3e8): { /* add eax, edi */ tick(s,UINT32_C(0x4d3e8),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4d3ea): { /* push ebx */ tick(s,UINT32_C(0x4d3ea),1); push(s,s->r[3],32); }
case UINT32_C(0x4d3eb): { /* mov dword ptr [0x6c6a8], eax */ tick(s,UINT32_C(0x4d3eb),5); wr(s,(sb(s,3)+(UINT32_C(0x6c6a8))),s->r[0],32); }
case UINT32_C(0x4d3f0): { /* call 0x49d99 */ tick(s,UINT32_C(0x4d3f0),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x4d3f5),32);s->ip=target;return; }
case UINT32_C(0x4d3f5): { /* mov eax, dword ptr [0x6c6a8] */ tick(s,UINT32_C(0x4d3f5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c6a8))),32)); }
case UINT32_C(0x4d3fa): { /* mov edi, dword ptr [0x6c6e4] */ tick(s,UINT32_C(0x4d3fa),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6c6e4))),32)); }
case UINT32_C(0x4d400): { /* mov dword ptr [eax], edi */ tick(s,UINT32_C(0x4d400),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[7],32); }
case UINT32_C(0x4d402): { /* add esp, 0xc */ tick(s,UINT32_C(0x4d402),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d405): { /* lea eax, [ebp - 4] */ tick(s,UINT32_C(0x4d405),3); s->r[0]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x4d408): { /* push eax */ tick(s,UINT32_C(0x4d408),1); push(s,s->r[0],32); }
case UINT32_C(0x4d409): { /* mov eax, dword ptr [0x6c6a8] */ tick(s,UINT32_C(0x4d409),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c6a8))),32)); }
case UINT32_C(0x4d40e): { /* add eax, 4 */ tick(s,UINT32_C(0x4d40e),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4d411): { /* push eax */ tick(s,UINT32_C(0x4d411),1); push(s,s->r[0],32); }
case UINT32_C(0x4d412): { /* push ebx */ tick(s,UINT32_C(0x4d412),1); push(s,s->r[3],32); }
case UINT32_C(0x4d413): { /* call 0x4d451 */ tick(s,UINT32_C(0x4d413),5); uint32_t target=UINT32_C(0x4d451);push(s,UINT32_C(0x4d418),32);s->ip=target;return; }
case UINT32_C(0x4d418): { /* mov ebx, dword ptr [0x6c6a8] */ tick(s,UINT32_C(0x4d418),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c6a8))),32)); }
case UINT32_C(0x4d41e): { /* mov eax, esi */ tick(s,UINT32_C(0x4d41e),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4d420): { /* mov dword ptr [ebx + eax*4], 0 */ tick(s,UINT32_C(0x4d420),7); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 4u))),UINT32_C(0x0),32); }
case UINT32_C(0x4d427): { /* add esp, 0xc */ tick(s,UINT32_C(0x4d427),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d42a): { /* mov dword ptr [0x6c6a4], esi */ tick(s,UINT32_C(0x4d42a),6); wr(s,(sb(s,3)+(UINT32_C(0x6c6a4))),s->r[6],32); }
case UINT32_C(0x4d430): { /* jmp 0x4d43c */ tick(s,UINT32_C(0x4d430),2); s->ip=UINT32_C(0x4d43c);return; }
case UINT32_C(0x4d432): { /* mov dword ptr [0x6c6a8], eax */ tick(s,UINT32_C(0x4d432),5); wr(s,(sb(s,3)+(UINT32_C(0x6c6a8))),s->r[0],32); }
case UINT32_C(0x4d437): { /* mov dword ptr [0x6c6a4], eax */ tick(s,UINT32_C(0x4d437),5); wr(s,(sb(s,3)+(UINT32_C(0x6c6a4))),s->r[0],32); }
case UINT32_C(0x4d43c): { /* mov eax, dword ptr [0x6c6a8] */ tick(s,UINT32_C(0x4d43c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c6a8))),32)); }
case UINT32_C(0x4d441): { /* mov dword ptr [0x71570], esi */ tick(s,UINT32_C(0x4d441),6); wr(s,(sb(s,3)+(UINT32_C(0x71570))),s->r[6],32); }
case UINT32_C(0x4d447): { /* mov dword ptr [0x7156c], eax */ tick(s,UINT32_C(0x4d447),5); wr(s,(sb(s,3)+(UINT32_C(0x7156c))),s->r[0],32); }
case UINT32_C(0x4d44c): { /* leave  */ tick(s,UINT32_C(0x4d44c),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4d44d): { /* pop edi */ tick(s,UINT32_C(0x4d44d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4d44e): { /* pop esi */ tick(s,UINT32_C(0x4d44e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4d44f): { /* pop ebx */ tick(s,UINT32_C(0x4d44f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4d450): { /* ret  */ tick(s,UINT32_C(0x4d450),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d451): { /* push ebx */ tick(s,UINT32_C(0x4d451),1); push(s,s->r[3],32); }
case UINT32_C(0x4d452): { /* push esi */ tick(s,UINT32_C(0x4d452),1); push(s,s->r[6],32); }
case UINT32_C(0x4d453): { /* push edi */ tick(s,UINT32_C(0x4d453),1); push(s,s->r[7],32); }
case UINT32_C(0x4d454): { /* push ebp */ tick(s,UINT32_C(0x4d454),1); push(s,s->r[5],32); }
case UINT32_C(0x4d455): { /* mov ebp, esp */ tick(s,UINT32_C(0x4d455),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4d457): { /* sub esp, 8 */ tick(s,UINT32_C(0x4d457),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d45a): { /* mov eax, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4d45a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4d45d): { /* mov esi, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4d45d),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4d460): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4d460),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4d462): { /* cmp byte ptr [eax], 0x20 */ tick(s,UINT32_C(0x4d462),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d465): { /* je 0x4d46c */ tick(s,UINT32_C(0x4d465),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d46c);return;} }
case UINT32_C(0x4d467): { /* cmp byte ptr [eax], 9 */ tick(s,UINT32_C(0x4d467),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d46a): { /* jne 0x4d46f */ tick(s,UINT32_C(0x4d46a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d46f);return;} }
case UINT32_C(0x4d46c): { /* inc eax */ tick(s,UINT32_C(0x4d46c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4d46d): { /* jmp 0x4d462 */ tick(s,UINT32_C(0x4d46d),2); s->ip=UINT32_C(0x4d462);return; }
case UINT32_C(0x4d46f): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x4d46f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d472): { /* je 0x4d520 */ tick(s,UINT32_C(0x4d472),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4d520);return;} }
case UINT32_C(0x4d478): { /* cmp byte ptr [eax], 0x22 */ tick(s,UINT32_C(0x4d478),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d47b): { /* jne 0x4d4b7 */ tick(s,UINT32_C(0x4d47b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d4b7);return;} }
case UINT32_C(0x4d47d): { /* inc eax */ tick(s,UINT32_C(0x4d47d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4d47e): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x4d47e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4d481): { /* mov edx, eax */ tick(s,UINT32_C(0x4d481),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4d483): { /* cmp byte ptr [eax], 0x22 */ tick(s,UINT32_C(0x4d483),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d486): { /* je 0x4d4e7 */ tick(s,UINT32_C(0x4d486),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4d4e7);return;} }
case UINT32_C(0x4d48c): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x4d48c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d48f): { /* je 0x4d4e7 */ tick(s,UINT32_C(0x4d48f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4d4e7);return;} }
case UINT32_C(0x4d495): { /* cmp byte ptr [eax], 0x5c */ tick(s,UINT32_C(0x4d495),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d498): { /* jne 0x4d4a7 */ tick(s,UINT32_C(0x4d498),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d4a7);return;} }
case UINT32_C(0x4d49a): { /* cmp byte ptr [eax + 1], 0x22 */ tick(s,UINT32_C(0x4d49a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d49e): { /* je 0x4d4a6 */ tick(s,UINT32_C(0x4d49e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d4a6);return;} }
case UINT32_C(0x4d4a0): { /* cmp byte ptr [eax + 1], 0x5c */ tick(s,UINT32_C(0x4d4a0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d4a4): { /* jne 0x4d4a7 */ tick(s,UINT32_C(0x4d4a4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d4a7);return;} }
case UINT32_C(0x4d4a6): { /* inc eax */ tick(s,UINT32_C(0x4d4a6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4d4a7): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x4d4a7),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x4d4aa): { /* test esi, esi */ tick(s,UINT32_C(0x4d4aa),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d4ac): { /* je 0x4d4b3 */ tick(s,UINT32_C(0x4d4ac),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d4b3);return;} }
case UINT32_C(0x4d4ae): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x4d4ae),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d4b0): { /* mov byte ptr [edx], al */ tick(s,UINT32_C(0x4d4b0),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d4b2): { /* inc edx */ tick(s,UINT32_C(0x4d4b2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x4d4b3): { /* mov eax, ebx */ tick(s,UINT32_C(0x4d4b3),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4d4b5): { /* jmp 0x4d483 */ tick(s,UINT32_C(0x4d4b5),2); s->ip=UINT32_C(0x4d483);return; }
case UINT32_C(0x4d4b7): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x4d4b7),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4d4ba): { /* mov edx, eax */ tick(s,UINT32_C(0x4d4ba),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4d4bc): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x4d4bc),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d4bf): { /* je 0x4d4e7 */ tick(s,UINT32_C(0x4d4bf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d4e7);return;} }
case UINT32_C(0x4d4c1): { /* cmp byte ptr [eax], 0x20 */ tick(s,UINT32_C(0x4d4c1),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d4c4): { /* je 0x4d4e7 */ tick(s,UINT32_C(0x4d4c4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d4e7);return;} }
case UINT32_C(0x4d4c6): { /* cmp byte ptr [eax], 9 */ tick(s,UINT32_C(0x4d4c6),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d4c9): { /* je 0x4d4e7 */ tick(s,UINT32_C(0x4d4c9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d4e7);return;} }
case UINT32_C(0x4d4cb): { /* cmp byte ptr [eax], 0x5c */ tick(s,UINT32_C(0x4d4cb),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d4ce): { /* jne 0x4d4d7 */ tick(s,UINT32_C(0x4d4ce),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d4d7);return;} }
case UINT32_C(0x4d4d0): { /* cmp byte ptr [eax + 1], 0x22 */ tick(s,UINT32_C(0x4d4d0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d4d4): { /* jne 0x4d4d7 */ tick(s,UINT32_C(0x4d4d4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d4d7);return;} }
case UINT32_C(0x4d4d6): { /* inc eax */ tick(s,UINT32_C(0x4d4d6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4d4d7): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x4d4d7),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x4d4da): { /* test esi, esi */ tick(s,UINT32_C(0x4d4da),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d4dc): { /* je 0x4d4e3 */ tick(s,UINT32_C(0x4d4dc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d4e3);return;} }
case UINT32_C(0x4d4de): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x4d4de),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d4e0): { /* mov byte ptr [edx], al */ tick(s,UINT32_C(0x4d4e0),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d4e2): { /* inc edx */ tick(s,UINT32_C(0x4d4e2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x4d4e3): { /* mov eax, ebx */ tick(s,UINT32_C(0x4d4e3),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4d4e5): { /* jmp 0x4d4bc */ tick(s,UINT32_C(0x4d4e5),2); s->ip=UINT32_C(0x4d4bc);return; }
case UINT32_C(0x4d4e7): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x4d4e7),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x4d4ea): { /* mov dword ptr [ebp - 4], ebx */ tick(s,UINT32_C(0x4d4ea),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x4d4ed): { /* lea ebx, [ecx + 1] */ tick(s,UINT32_C(0x4d4ed),3); s->r[3]=((UINT32_C(0x1) + s->r[1])); }
case UINT32_C(0x4d4f0): { /* test esi, esi */ tick(s,UINT32_C(0x4d4f0),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d4f2): { /* je 0x4d511 */ tick(s,UINT32_C(0x4d4f2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d511);return;} }
case UINT32_C(0x4d4f4): { /* mov edi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4d4f4),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4d4f7): { /* mov dword ptr [esi + ecx*4], edi */ tick(s,UINT32_C(0x4d4f7),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[1] * 4u))),s->r[7],32); }
case UINT32_C(0x4d4fa): { /* mov ecx, ebx */ tick(s,UINT32_C(0x4d4fa),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x4d4fc): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x4d4fc),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d4ff): { /* jne 0x4d506 */ tick(s,UINT32_C(0x4d4ff),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d506);return;} }
case UINT32_C(0x4d501): { /* mov byte ptr [edx], 0 */ tick(s,UINT32_C(0x4d501),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),UINT32_C(0x0),8); }
case UINT32_C(0x4d504): { /* jmp 0x4d520 */ tick(s,UINT32_C(0x4d504),2); s->ip=UINT32_C(0x4d520);return; }
case UINT32_C(0x4d506): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4d506),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4d509): { /* mov byte ptr [edx], 0 */ tick(s,UINT32_C(0x4d509),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),UINT32_C(0x0),8); }
case UINT32_C(0x4d50c): { /* jmp 0x4d462 */ tick(s,UINT32_C(0x4d50c),5); s->ip=UINT32_C(0x4d462);return; }
case UINT32_C(0x4d511): { /* mov ecx, ebx */ tick(s,UINT32_C(0x4d511),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x4d513): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x4d513),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d516): { /* je 0x4d520 */ tick(s,UINT32_C(0x4d516),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d520);return;} }
case UINT32_C(0x4d518): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4d518),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4d51b): { /* jmp 0x4d462 */ tick(s,UINT32_C(0x4d51b),5); s->ip=UINT32_C(0x4d462);return; }
case UINT32_C(0x4d520): { /* mov edx, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4d520),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4d523): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x4d523),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x4d525): { /* mov eax, ecx */ tick(s,UINT32_C(0x4d525),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x4d527): { /* leave  */ tick(s,UINT32_C(0x4d527),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4d528): { /* pop edi */ tick(s,UINT32_C(0x4d528),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4d529): { /* pop esi */ tick(s,UINT32_C(0x4d529),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4d52a): { /* pop ebx */ tick(s,UINT32_C(0x4d52a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4d52b): { /* ret  */ tick(s,UINT32_C(0x4d52b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d52c): { /* push ebx */ tick(s,UINT32_C(0x4d52c),1); push(s,s->r[3],32); }
case UINT32_C(0x4d52d): { /* push esi */ tick(s,UINT32_C(0x4d52d),1); push(s,s->r[6],32); }
case UINT32_C(0x4d52e): { /* push ebp */ tick(s,UINT32_C(0x4d52e),1); push(s,s->r[5],32); }
case UINT32_C(0x4d52f): { /* mov ebp, esp */ tick(s,UINT32_C(0x4d52f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4d531): { /* sub esp, 0xc */ tick(s,UINT32_C(0x4d531),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d534): { /* mov ebx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4d534),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4d537): { /* mov ah, 0x2a */ tick(s,UINT32_C(0x4d537),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x2a)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d539): { /* int 0x21 */ tick(s,UINT32_C(0x4d539),2); interrupt_guest(s,rd(s,UINT32_C(0x4d53a),8));if(s->halted)return; }
case UINT32_C(0x4d53b): { /* sub cx, 0x76c */ tick(s,UINT32_C(0x4d53b),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x76c),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d540): { /* mov ch, al */ tick(s,UINT32_C(0x4d540),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d542): { /* shl ecx, 0x10 */ tick(s,UINT32_C(0x4d542),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x4d545): { /* mov cx, dx */ tick(s,UINT32_C(0x4d545),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d548): { /* mov dword ptr [ebp - 4], ecx */ tick(s,UINT32_C(0x4d548),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[1],32); }
case UINT32_C(0x4d54b): { /* movzx eax, byte ptr [ebp - 2] */ tick(s,UINT32_C(0x4d54b),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffe) + s->r[5])),8)); }
case UINT32_C(0x4d54f): { /* mov dword ptr [ebx + 0x14], eax */ tick(s,UINT32_C(0x4d54f),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4d552): { /* movzx eax, byte ptr [ebp - 3] */ tick(s,UINT32_C(0x4d552),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffd) + s->r[5])),8)); }
case UINT32_C(0x4d556): { /* dec eax */ tick(s,UINT32_C(0x4d556),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4d557): { /* mov dword ptr [ebx + 0x10], eax */ tick(s,UINT32_C(0x4d557),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4d55a): { /* movzx eax, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x4d55a),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)); }
case UINT32_C(0x4d55e): { /* mov dword ptr [ebx + 0xc], eax */ tick(s,UINT32_C(0x4d55e),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4d561): { /* mov ah, 0x2c */ tick(s,UINT32_C(0x4d561),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x2c)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d563): { /* int 0x21 */ tick(s,UINT32_C(0x4d563),2); interrupt_guest(s,rd(s,UINT32_C(0x4d564),8));if(s->halted)return; }
case UINT32_C(0x4d565): { /* shl ecx, 0x10 */ tick(s,UINT32_C(0x4d565),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x4d568): { /* mov cx, dx */ tick(s,UINT32_C(0x4d568),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d56b): { /* mov dword ptr [ebp - 0xc], ecx */ tick(s,UINT32_C(0x4d56b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[1],32); }
case UINT32_C(0x4d56e): { /* movzx esi, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4d56e),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)); }
case UINT32_C(0x4d572): { /* imul esi, esi, 0xa */ tick(s,UINT32_C(0x4d572),3); uint32_t a=s->r[6],b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[6]=(v); }
case UINT32_C(0x4d575): { /* movzx eax, byte ptr [ebp - 9] */ tick(s,UINT32_C(0x4d575),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff7) + s->r[5])),8)); }
case UINT32_C(0x4d579): { /* mov dword ptr [ebx + 8], eax */ tick(s,UINT32_C(0x4d579),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4d57c): { /* movzx eax, byte ptr [ebp - 0xa] */ tick(s,UINT32_C(0x4d57c),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),8)); }
case UINT32_C(0x4d580): { /* mov dword ptr [ebx + 4], eax */ tick(s,UINT32_C(0x4d580),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4d583): { /* movzx eax, byte ptr [ebp - 0xb] */ tick(s,UINT32_C(0x4d583),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff5) + s->r[5])),8)); }
case UINT32_C(0x4d587): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x4d587),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4d589): { /* mov ah, 0x2a */ tick(s,UINT32_C(0x4d589),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x2a)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d58b): { /* int 0x21 */ tick(s,UINT32_C(0x4d58b),2); interrupt_guest(s,rd(s,UINT32_C(0x4d58c),8));if(s->halted)return; }
case UINT32_C(0x4d58d): { /* sub cx, 0x76c */ tick(s,UINT32_C(0x4d58d),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x76c),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d592): { /* mov ch, al */ tick(s,UINT32_C(0x4d592),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d594): { /* shl ecx, 0x10 */ tick(s,UINT32_C(0x4d594),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x4d597): { /* mov cx, dx */ tick(s,UINT32_C(0x4d597),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d59a): { /* mov dword ptr [ebp - 8], ecx */ tick(s,UINT32_C(0x4d59a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[1],32); }
case UINT32_C(0x4d59d): { /* mov al, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x4d59d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d5a0): { /* cmp al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x4d5a0),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d5a3): { /* je 0x4d5c1 */ tick(s,UINT32_C(0x4d5a3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d5c1);return;} }
case UINT32_C(0x4d5a5): { /* cmp dword ptr [ebx + 8], 0x17 */ tick(s,UINT32_C(0x4d5a5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0x17),v=alu(s,2,a,b,32); }
case UINT32_C(0x4d5a9): { /* je 0x4d5c1 */ tick(s,UINT32_C(0x4d5a9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d5c1);return;} }
case UINT32_C(0x4d5ab): { /* movzx eax, byte ptr [ebp - 6] */ tick(s,UINT32_C(0x4d5ab),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),8)); }
case UINT32_C(0x4d5af): { /* mov dword ptr [ebx + 0x14], eax */ tick(s,UINT32_C(0x4d5af),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4d5b2): { /* movzx eax, byte ptr [ebp - 7] */ tick(s,UINT32_C(0x4d5b2),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),8)); }
case UINT32_C(0x4d5b6): { /* dec eax */ tick(s,UINT32_C(0x4d5b6),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4d5b7): { /* mov dword ptr [ebx + 0x10], eax */ tick(s,UINT32_C(0x4d5b7),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4d5ba): { /* movzx eax, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x4d5ba),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)); }
case UINT32_C(0x4d5be): { /* mov dword ptr [ebx + 0xc], eax */ tick(s,UINT32_C(0x4d5be),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4d5c1): { /* mov eax, esi */ tick(s,UINT32_C(0x4d5c1),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4d5c3): { /* mov dword ptr [ebx + 0x20], 0xffffffff */ tick(s,UINT32_C(0x4d5c3),7); wr(s,(sb(s,3)+(UINT32_C(0x20) + s->r[3])),UINT32_C(0xffffffff),32); }
case UINT32_C(0x4d5ca): { /* leave  */ tick(s,UINT32_C(0x4d5ca),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4d5cb): { /* pop esi */ tick(s,UINT32_C(0x4d5cb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4d5cc): { /* pop ebx */ tick(s,UINT32_C(0x4d5cc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4d5cd): { /* ret  */ tick(s,UINT32_C(0x4d5cd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d5ce): { /* push ebx */ tick(s,UINT32_C(0x4d5ce),1); push(s,s->r[3],32); }
case UINT32_C(0x4d5cf): { /* push esi */ tick(s,UINT32_C(0x4d5cf),1); push(s,s->r[6],32); }
case UINT32_C(0x4d5d0): { /* push edi */ tick(s,UINT32_C(0x4d5d0),1); push(s,s->r[7],32); }
case UINT32_C(0x4d5d1): { /* push ebp */ tick(s,UINT32_C(0x4d5d1),1); push(s,s->r[5],32); }
case UINT32_C(0x4d5d2): { /* mov ebp, esp */ tick(s,UINT32_C(0x4d5d2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4d5d4): { /* mov eax, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4d5d4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4d5d7): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x4d5d7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x4d5da): { /* mov ebx, 0xc */ tick(s,UINT32_C(0x4d5da),5); s->r[3]=(UINT32_C(0xc)); }
case UINT32_C(0x4d5df): { /* cdq  */ tick(s,UINT32_C(0x4d5df),1); s->r[EDX]=(s->r[EAX]&0x80000000u)?UINT32_MAX:0; }
case UINT32_C(0x4d5e0): { /* idiv ebx */ tick(s,UINT32_C(0x4d5e0),2); divide_guest(s,s->r[3],32,1); }
case UINT32_C(0x4d5e2): { /* mov eax, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4d5e2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4d5e5): { /* mov edi, 0xc */ tick(s,UINT32_C(0x4d5e5),5); s->r[7]=(UINT32_C(0xc)); }
case UINT32_C(0x4d5ea): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x4d5ea),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x4d5ed): { /* mov ebx, edx */ tick(s,UINT32_C(0x4d5ed),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x4d5ef): { /* cdq  */ tick(s,UINT32_C(0x4d5ef),1); s->r[EDX]=(s->r[EAX]&0x80000000u)?UINT32_MAX:0; }
case UINT32_C(0x4d5f0): { /* idiv edi */ tick(s,UINT32_C(0x4d5f0),2); divide_guest(s,s->r[7],32,1); }
case UINT32_C(0x4d5f2): { /* mov edx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4d5f2),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4d5f5): { /* mov edi, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x4d5f5),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x4d5f8): { /* mov esi, 0x65f78 */ tick(s,UINT32_C(0x4d5f8),5); s->r[6]=(UINT32_C(0x65f78)); }
case UINT32_C(0x4d5fd): { /* add edi, eax */ tick(s,UINT32_C(0x4d5fd),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4d5ff): { /* test ebx, ebx */ tick(s,UINT32_C(0x4d5ff),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d601): { /* jge 0x4d609 */ tick(s,UINT32_C(0x4d601),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4d609);return;} }
case UINT32_C(0x4d603): { /* add ebx, 0xc */ tick(s,UINT32_C(0x4d603),3); uint32_t a=s->r[3],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4d606): { /* dec edi */ tick(s,UINT32_C(0x4d606),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x4d607): { /* jmp 0x4d5ff */ tick(s,UINT32_C(0x4d607),2); s->ip=UINT32_C(0x4d5ff);return; }
case UINT32_C(0x4d609): { /* test edi, edi */ tick(s,UINT32_C(0x4d609),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d60b): { /* jge 0x4d617 */ tick(s,UINT32_C(0x4d60b),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4d617);return;} }
case UINT32_C(0x4d60d): { /* mov ebx, 0xffffffff */ tick(s,UINT32_C(0x4d60d),5); s->r[3]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4d612): { /* jmp 0x4d6e3 */ tick(s,UINT32_C(0x4d612),5); s->ip=UINT32_C(0x4d6e3);return; }
case UINT32_C(0x4d617): { /* lea eax, [edi + 0x76c] */ tick(s,UINT32_C(0x4d617),6); s->r[0]=((UINT32_C(0x76c) + s->r[7])); }
case UINT32_C(0x4d61d): { /* push eax */ tick(s,UINT32_C(0x4d61d),1); push(s,s->r[0],32); }
case UINT32_C(0x4d61e): { /* call 0x4ec16 */ tick(s,UINT32_C(0x4d61e),5); uint32_t target=UINT32_C(0x4ec16);push(s,UINT32_C(0x4d623),32);s->ip=target;return; }
case UINT32_C(0x4d623): { /* add esp, 4 */ tick(s,UINT32_C(0x4d623),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d626): { /* test eax, eax */ tick(s,UINT32_C(0x4d626),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d628): { /* je 0x4d62f */ tick(s,UINT32_C(0x4d628),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d62f);return;} }
case UINT32_C(0x4d62a): { /* mov esi, 0x65f92 */ tick(s,UINT32_C(0x4d62a),5); s->r[6]=(UINT32_C(0x65f92)); }
case UINT32_C(0x4d62f): { /* imul edx, edi, 0x16d */ tick(s,UINT32_C(0x4d62f),6); uint32_t a=s->r[7],b=UINT32_C(0x16d);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[2]=(v); }
case UINT32_C(0x4d635): { /* lea eax, [edi + 3] */ tick(s,UINT32_C(0x4d635),3); s->r[0]=((UINT32_C(0x3) + s->r[7])); }
case UINT32_C(0x4d638): { /* sar eax, 2 */ tick(s,UINT32_C(0x4d638),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x4d63b): { /* add eax, edx */ tick(s,UINT32_C(0x4d63b),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4d63d): { /* movsx edx, word ptr [esi + ebx*2] */ tick(s,UINT32_C(0x4d63d),4); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[3] * 2u))),16),16)); }
case UINT32_C(0x4d641): { /* add eax, edx */ tick(s,UINT32_C(0x4d641),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4d643): { /* mov edx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4d643),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4d646): { /* add eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4d646),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4d649): { /* lea esi, [eax - 1] */ tick(s,UINT32_C(0x4d649),3); s->r[6]=((UINT32_C(0xffffffff) + s->r[0])); }
case UINT32_C(0x4d64c): { /* test edi, edi */ tick(s,UINT32_C(0x4d64c),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d64e): { /* je 0x4d651 */ tick(s,UINT32_C(0x4d64e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d651);return;} }
case UINT32_C(0x4d650): { /* dec esi */ tick(s,UINT32_C(0x4d650),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4d651): { /* mov eax, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4d651),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4d654): { /* imul eax, dword ptr [eax + 8], 0x3c */ tick(s,UINT32_C(0x4d654),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),b=UINT32_C(0x3c);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x4d658): { /* mov edx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4d658),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4d65b): { /* add eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4d65b),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4d65e): { /* imul eax, eax, 0x3c */ tick(s,UINT32_C(0x4d65e),3); uint32_t a=s->r[0],b=UINT32_C(0x3c);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x4d661): { /* push edx */ tick(s,UINT32_C(0x4d661),1); push(s,s->r[2],32); }
case UINT32_C(0x4d662): { /* mov ebx, dword ptr [edx] */ tick(s,UINT32_C(0x4d662),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x4d664): { /* push 0 */ tick(s,UINT32_C(0x4d664),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4d666): { /* add ebx, eax */ tick(s,UINT32_C(0x4d666),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4d668): { /* push ebx */ tick(s,UINT32_C(0x4d668),1); push(s,s->r[3],32); }
case UINT32_C(0x4d669): { /* push esi */ tick(s,UINT32_C(0x4d669),1); push(s,s->r[6],32); }
case UINT32_C(0x4d66a): { /* call 0x4eedb */ tick(s,UINT32_C(0x4d66a),5); uint32_t target=UINT32_C(0x4eedb);push(s,UINT32_C(0x4d66f),32);s->ip=target;return; }
case UINT32_C(0x4d66f): { /* add esp, 0x10 */ tick(s,UINT32_C(0x4d66f),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d672): { /* call 0x4f043 */ tick(s,UINT32_C(0x4d672),5); uint32_t target=UINT32_C(0x4f043);push(s,UINT32_C(0x4d677),32);s->ip=target;return; }
case UINT32_C(0x4d677): { /* mov eax, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4d677),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4d67a): { /* add ebx, dword ptr [0x6c82c] */ tick(s,UINT32_C(0x4d67a),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6c82c))),32),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4d680): { /* cmp dword ptr [eax + 0x20], 0 */ tick(s,UINT32_C(0x4d680),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4d684): { /* jge 0x4d68f */ tick(s,UINT32_C(0x4d684),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4d68f);return;} }
case UINT32_C(0x4d686): { /* push eax */ tick(s,UINT32_C(0x4d686),1); push(s,s->r[0],32); }
case UINT32_C(0x4d687): { /* call 0x4ec4a */ tick(s,UINT32_C(0x4d687),5); uint32_t target=UINT32_C(0x4ec4a);push(s,UINT32_C(0x4d68c),32);s->ip=target;return; }
case UINT32_C(0x4d68c): { /* add esp, 4 */ tick(s,UINT32_C(0x4d68c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d68f): { /* mov eax, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4d68f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4d692): { /* cmp dword ptr [eax + 0x20], 0 */ tick(s,UINT32_C(0x4d692),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4d696): { /* jle 0x4d69e */ tick(s,UINT32_C(0x4d696),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4d69e);return;} }
case UINT32_C(0x4d698): { /* sub ebx, dword ptr [0x6c830] */ tick(s,UINT32_C(0x4d698),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6c830))),32),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4d69e): { /* test ebx, ebx */ tick(s,UINT32_C(0x4d69e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d6a0): { /* jge 0x4d6ab */ tick(s,UINT32_C(0x4d6a0),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4d6ab);return;} }
case UINT32_C(0x4d6a2): { /* add ebx, 0x15180 */ tick(s,UINT32_C(0x4d6a2),6); uint32_t a=s->r[3],b=UINT32_C(0x15180),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4d6a8): { /* dec esi */ tick(s,UINT32_C(0x4d6a8),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4d6a9): { /* jmp 0x4d69e */ tick(s,UINT32_C(0x4d6a9),2); s->ip=UINT32_C(0x4d69e);return; }
case UINT32_C(0x4d6ab): { /* cmp esi, 0x63de */ tick(s,UINT32_C(0x4d6ab),6); uint32_t a=s->r[6],b=UINT32_C(0x63de),v=alu(s,2,a,b,32); }
case UINT32_C(0x4d6b1): { /* jl 0x4d60d */ tick(s,UINT32_C(0x4d6b1),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4d60d);return;} }
case UINT32_C(0x4d6b7): { /* jne 0x4d6d5 */ tick(s,UINT32_C(0x4d6b7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d6d5);return;} }
case UINT32_C(0x4d6b9): { /* sub ebx, 0x15180 */ tick(s,UINT32_C(0x4d6b9),6); uint32_t a=s->r[3],b=UINT32_C(0x15180),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4d6bf): { /* cmp dword ptr [0x6c82c], 0 */ tick(s,UINT32_C(0x4d6bf),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c82c))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4d6c6): { /* jle 0x4d60d */ tick(s,UINT32_C(0x4d6c6),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4d60d);return;} }
case UINT32_C(0x4d6cc): { /* test ebx, ebx */ tick(s,UINT32_C(0x4d6cc),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d6ce): { /* jge 0x4d6e3 */ tick(s,UINT32_C(0x4d6ce),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4d6e3);return;} }
case UINT32_C(0x4d6d0): { /* jmp 0x4d60d */ tick(s,UINT32_C(0x4d6d0),5); s->ip=UINT32_C(0x4d60d);return; }
case UINT32_C(0x4d6d5): { /* sub esi, 0x63df */ tick(s,UINT32_C(0x4d6d5),6); uint32_t a=s->r[6],b=UINT32_C(0x63df),v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4d6db): { /* imul esi, esi, 0x15180 */ tick(s,UINT32_C(0x4d6db),6); uint32_t a=s->r[6],b=UINT32_C(0x15180);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[6]=(v); }
case UINT32_C(0x4d6e1): { /* add ebx, esi */ tick(s,UINT32_C(0x4d6e1),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4d6e3): { /* mov eax, ebx */ tick(s,UINT32_C(0x4d6e3),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4d6e5): { /* pop ebp */ tick(s,UINT32_C(0x4d6e5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4d6e6): { /* pop edi */ tick(s,UINT32_C(0x4d6e6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4d6e7): { /* pop esi */ tick(s,UINT32_C(0x4d6e7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4d6e8): { /* pop ebx */ tick(s,UINT32_C(0x4d6e8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4d6e9): { /* ret  */ tick(s,UINT32_C(0x4d6e9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d6ea): { /* push ebx */ tick(s,UINT32_C(0x4d6ea),1); push(s,s->r[3],32); }
case UINT32_C(0x4d6eb): { /* push edi */ tick(s,UINT32_C(0x4d6eb),1); push(s,s->r[7],32); }
case UINT32_C(0x4d6ec): { /* push es */ tick(s,UINT32_C(0x4d6ec),1); push(s,s->seg[0],32); }
case UINT32_C(0x4d6ed): { /* push ebp */ tick(s,UINT32_C(0x4d6ed),1); push(s,s->r[5],32); }
case UINT32_C(0x4d6ee): { /* mov ebp, esp */ tick(s,UINT32_C(0x4d6ee),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4d6f0): { /* sub esp, 8 */ tick(s,UINT32_C(0x4d6f0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d6f3): { /* mov ecx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4d6f3),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4d6f6): { /* mov ebx, esi */ tick(s,UINT32_C(0x4d6f6),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x4d6f8): { /* mov esi, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4d6f8),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4d6fb): { /* mov eax, ecx */ tick(s,UINT32_C(0x4d6fb),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x4d6fd): { /* cdq  */ tick(s,UINT32_C(0x4d6fd),1); s->r[EDX]=(s->r[EAX]&0x80000000u)?UINT32_MAX:0; }
case UINT32_C(0x4d6fe): { /* idiv esi */ tick(s,UINT32_C(0x4d6fe),2); divide_guest(s,s->r[6],32,1); }
case UINT32_C(0x4d700): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x4d700),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4d703): { /* mov eax, ecx */ tick(s,UINT32_C(0x4d703),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x4d705): { /* cdq  */ tick(s,UINT32_C(0x4d705),1); s->r[EDX]=(s->r[EAX]&0x80000000u)?UINT32_MAX:0; }
case UINT32_C(0x4d706): { /* idiv esi */ tick(s,UINT32_C(0x4d706),2); divide_guest(s,s->r[6],32,1); }
case UINT32_C(0x4d708): { /* mov edi, ebx */ tick(s,UINT32_C(0x4d708),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x4d70a): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x4d70a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x4d70d): { /* mov eax, ds */ tick(s,UINT32_C(0x4d70d),2); s->r[0]=(s->seg[3]); }
case UINT32_C(0x4d70f): { /* lea esi, [ebp - 8] */ tick(s,UINT32_C(0x4d70f),3); s->r[6]=((UINT32_C(0xfffffff8) + s->r[5])); }
case UINT32_C(0x4d712): { /* mov es, eax */ tick(s,UINT32_C(0x4d712),2); s->seg[0]=(uint16_t)(s->r[0]); }
case UINT32_C(0x4d714): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x4d714),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x4d715): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x4d715),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x4d716): { /* mov eax, ebx */ tick(s,UINT32_C(0x4d716),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4d718): { /* leave  */ tick(s,UINT32_C(0x4d718),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4d719): { /* pop es */ tick(s,UINT32_C(0x4d719),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4d71a): { /* pop edi */ tick(s,UINT32_C(0x4d71a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4d71b): { /* pop ebx */ tick(s,UINT32_C(0x4d71b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4d71c): { /* ret  */ tick(s,UINT32_C(0x4d71c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d71d): { /* push ebx */ tick(s,UINT32_C(0x4d71d),1); push(s,s->r[3],32); }
case UINT32_C(0x4d71e): { /* push esi */ tick(s,UINT32_C(0x4d71e),1); push(s,s->r[6],32); }
case UINT32_C(0x4d71f): { /* push ebp */ tick(s,UINT32_C(0x4d71f),1); push(s,s->r[5],32); }
case UINT32_C(0x4d720): { /* mov ebp, esp */ tick(s,UINT32_C(0x4d720),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4d722): { /* mov ebx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4d722),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4d725): { /* call 0x4f043 */ tick(s,UINT32_C(0x4d725),5); uint32_t target=UINT32_C(0x4f043);push(s,UINT32_C(0x4d72a),32);s->ip=target;return; }
case UINT32_C(0x4d72a): { /* push ebx */ tick(s,UINT32_C(0x4d72a),1); push(s,s->r[3],32); }
case UINT32_C(0x4d72b): { /* mov eax, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4d72b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4d72e): { /* push dword ptr [0x6c82c] */ tick(s,UINT32_C(0x4d72e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c82c))),32),32); }
case UINT32_C(0x4d734): { /* mov esi, dword ptr [eax] */ tick(s,UINT32_C(0x4d734),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4d736): { /* push esi */ tick(s,UINT32_C(0x4d736),1); push(s,s->r[6],32); }
case UINT32_C(0x4d737): { /* push 0x63df */ tick(s,UINT32_C(0x4d737),5); push(s,UINT32_C(0x63df),32); }
case UINT32_C(0x4d73c): { /* call 0x4eedb */ tick(s,UINT32_C(0x4d73c),5); uint32_t target=UINT32_C(0x4eedb);push(s,UINT32_C(0x4d741),32);s->ip=target;return; }
case UINT32_C(0x4d741): { /* add esp, 0x10 */ tick(s,UINT32_C(0x4d741),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d744): { /* push ebx */ tick(s,UINT32_C(0x4d744),1); push(s,s->r[3],32); }
case UINT32_C(0x4d745): { /* call 0x4ec4a */ tick(s,UINT32_C(0x4d745),5); uint32_t target=UINT32_C(0x4ec4a);push(s,UINT32_C(0x4d74a),32);s->ip=target;return; }
case UINT32_C(0x4d74a): { /* add esp, 4 */ tick(s,UINT32_C(0x4d74a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d74d): { /* test eax, eax */ tick(s,UINT32_C(0x4d74d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d74f): { /* je 0x4d76c */ tick(s,UINT32_C(0x4d74f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d76c);return;} }
case UINT32_C(0x4d751): { /* mov eax, dword ptr [0x6c82c] */ tick(s,UINT32_C(0x4d751),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c82c))),32)); }
case UINT32_C(0x4d756): { /* push ebx */ tick(s,UINT32_C(0x4d756),1); push(s,s->r[3],32); }
case UINT32_C(0x4d757): { /* sub eax, dword ptr [0x6c830] */ tick(s,UINT32_C(0x4d757),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c830))),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4d75d): { /* push eax */ tick(s,UINT32_C(0x4d75d),1); push(s,s->r[0],32); }
case UINT32_C(0x4d75e): { /* push esi */ tick(s,UINT32_C(0x4d75e),1); push(s,s->r[6],32); }
case UINT32_C(0x4d75f): { /* push 0x63df */ tick(s,UINT32_C(0x4d75f),5); push(s,UINT32_C(0x63df),32); }
case UINT32_C(0x4d764): { /* call 0x4eedb */ tick(s,UINT32_C(0x4d764),5); uint32_t target=UINT32_C(0x4eedb);push(s,UINT32_C(0x4d769),32);s->ip=target;return; }
case UINT32_C(0x4d769): { /* add esp, 0x10 */ tick(s,UINT32_C(0x4d769),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d76c): { /* mov eax, ebx */ tick(s,UINT32_C(0x4d76c),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4d76e): { /* pop ebp */ tick(s,UINT32_C(0x4d76e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4d76f): { /* pop esi */ tick(s,UINT32_C(0x4d76f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4d770): { /* pop ebx */ tick(s,UINT32_C(0x4d770),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4d771): { /* ret  */ tick(s,UINT32_C(0x4d771),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d772): { /* push ebp */ tick(s,UINT32_C(0x4d772),1); push(s,s->r[5],32); }
case UINT32_C(0x4d773): { /* mov ebp, esp */ tick(s,UINT32_C(0x4d773),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4d775): { /* push 0x71544 */ tick(s,UINT32_C(0x4d775),5); push(s,UINT32_C(0x71544),32); }
case UINT32_C(0x4d77a): { /* push dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4d77a),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32),32); }
case UINT32_C(0x4d77d): { /* call 0x4d71d */ tick(s,UINT32_C(0x4d77d),5); uint32_t target=UINT32_C(0x4d71d);push(s,UINT32_C(0x4d782),32);s->ip=target;return; }
case UINT32_C(0x4d782): { /* add esp, 8 */ tick(s,UINT32_C(0x4d782),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d785): { /* pop ebp */ tick(s,UINT32_C(0x4d785),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4d786): { /* ret  */ tick(s,UINT32_C(0x4d786),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d787): { /* mov dword ptr [0x6c7d0], 0x4f2f9 */ tick(s,UINT32_C(0x4d787),10); wr(s,(sb(s,3)+(UINT32_C(0x6c7d0))),UINT32_C(0x4f2f9),32); }
case UINT32_C(0x4d791): { /* mov dword ptr [0x6c7d4], 0x4f424 */ tick(s,UINT32_C(0x4d791),10); wr(s,(sb(s,3)+(UINT32_C(0x6c7d4))),UINT32_C(0x4f424),32); }
case UINT32_C(0x4d79b): { /* ret  */ tick(s,UINT32_C(0x4d79b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d79c): { /* push es */ tick(s,UINT32_C(0x4d79c),1); push(s,s->seg[0],32); }
case UINT32_C(0x4d79d): { /* push ecx */ tick(s,UINT32_C(0x4d79d),1); push(s,s->r[1],32); }
case UINT32_C(0x4d79e): { /* push ebx */ tick(s,UINT32_C(0x4d79e),1); push(s,s->r[3],32); }
case UINT32_C(0x4d79f): { /* push edx */ tick(s,UINT32_C(0x4d79f),1); push(s,s->r[2],32); }
case UINT32_C(0x4d7a0): { /* fninit  */ tick(s,UINT32_C(0x4d7a0),2); s->top=0;s->fp_status=0;s->fp_control=0x37f; }
case UINT32_C(0x4d7a2): { /* push eax */ tick(s,UINT32_C(0x4d7a2),1); push(s,s->r[0],32); }
case UINT32_C(0x4d7a3): { /* fnstcw word ptr [esp] */ tick(s,UINT32_C(0x4d7a3),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->fp_control,16); }
case UINT32_C(0x4d7a6): { /* pop eax */ tick(s,UINT32_C(0x4d7a6),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x4d7a7): { /* cmp ah, 3 */ tick(s,UINT32_C(0x4d7a7),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d7aa): { /* je 0x4d7ad */ tick(s,UINT32_C(0x4d7aa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d7ad);return;} }
case UINT32_C(0x4d7ac): { /* inc ebp */ tick(s,UINT32_C(0x4d7ac),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[5],1,32);s->flags=(s->flags&~CF)|c;s->r[5]=(v); }
case UINT32_C(0x4d7ad): { /* or ebp, ebp */ tick(s,UINT32_C(0x4d7ad),2); uint32_t a=s->r[5],b=s->r[5],v=alu(s,5,a,b,32);s->r[5]=(v); }
case UINT32_C(0x4d7af): { /* je 0x4d7b6 */ tick(s,UINT32_C(0x4d7af),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d7b6);return;} }
case UINT32_C(0x4d7b1): { /* call 0x4d7cd */ tick(s,UINT32_C(0x4d7b1),5); uint32_t target=UINT32_C(0x4d7cd);push(s,UINT32_C(0x4d7b6),32);s->ip=target;return; }
case UINT32_C(0x4d7b6): { /* wait  */ tick(s,UINT32_C(0x4d7b6),1);  }
case UINT32_C(0x4d7b7): { /* fninit  */ tick(s,UINT32_C(0x4d7b7),2); s->top=0;s->fp_status=0;s->fp_control=0x37f; }
case UINT32_C(0x4d7b9): { /* wait  */ tick(s,UINT32_C(0x4d7b9),1);  }
case UINT32_C(0x4d7ba): { /* fldcw word ptr [0x6c880] */ tick(s,UINT32_C(0x4d7ba),6); s->fp_control=(uint16_t)rd(s,(sb(s,3)+(UINT32_C(0x6c880))),16); }
case UINT32_C(0x4d7c0): { /* fldz  */ tick(s,UINT32_C(0x4d7c0),2); fp_push(s,0); }
case UINT32_C(0x4d7c2): { /* fldz  */ tick(s,UINT32_C(0x4d7c2),2); fp_push(s,0); }
case UINT32_C(0x4d7c4): { /* fldz  */ tick(s,UINT32_C(0x4d7c4),2); fp_push(s,0); }
case UINT32_C(0x4d7c6): { /* fldz  */ tick(s,UINT32_C(0x4d7c6),2); fp_push(s,0); }
case UINT32_C(0x4d7c8): { /* pop edx */ tick(s,UINT32_C(0x4d7c8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4d7c9): { /* pop ebx */ tick(s,UINT32_C(0x4d7c9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4d7ca): { /* pop ecx */ tick(s,UINT32_C(0x4d7ca),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4d7cb): { /* pop es */ tick(s,UINT32_C(0x4d7cb),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4d7cc): { /* ret  */ tick(s,UINT32_C(0x4d7cc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d7cd): { /* mov byte ptr [0x6c6ac], 3 */ tick(s,UINT32_C(0x4d7cd),7); wr(s,(sb(s,3)+(UINT32_C(0x6c6ac))),UINT32_C(0x3),8); }
case UINT32_C(0x4d7d4): { /* mov byte ptr [0x6c760], 1 */ tick(s,UINT32_C(0x4d7d4),7); wr(s,(sb(s,3)+(UINT32_C(0x6c760))),UINT32_C(0x1),8); }
case UINT32_C(0x4d7db): { /* smsw word ptr [0x6c75e] */ tick(s,UINT32_C(0x4d7db),7); wr(s,(sb(s,3)+(UINT32_C(0x6c75e))),0x11u,16); }
case UINT32_C(0x4d7e2): { /* and word ptr [0x6c75e], 6 */ tick(s,UINT32_C(0x4d7e2),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c75e))),16),b=UINT32_C(0x6),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x6c75e))),v,16); }
case UINT32_C(0x4d7ea): { /* sub esp, 8 */ tick(s,UINT32_C(0x4d7ea),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d7ed): { /* sidt [esp] */ tick(s,UINT32_C(0x4d7ed),4); uint32_t a=(sb(s,2)+(UINT32_C(0x0) + s->r[4]));wr(s,a,2047,16);wr(s,a+2,0x92000,32); }
case UINT32_C(0x4d7f1): { /* mov ebx, dword ptr [esp + 2] */ tick(s,UINT32_C(0x4d7f1),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x2) + s->r[4])),32)); }
case UINT32_C(0x4d7f5): { /* add ebx, 0x38 */ tick(s,UINT32_C(0x4d7f5),3); uint32_t a=s->r[3],b=UINT32_C(0x38),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4d7f8): { /* add esp, 8 */ tick(s,UINT32_C(0x4d7f8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d7fb): { /* cmp byte ptr [0x6c70b], 0 */ tick(s,UINT32_C(0x4d7fb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c70b))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d802): { /* je 0x4d81d */ tick(s,UINT32_C(0x4d802),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d81d);return;} }
case UINT32_C(0x4d804): { /* call 0x4d895 */ tick(s,UINT32_C(0x4d804),5); uint32_t target=UINT32_C(0x4d895);push(s,UINT32_C(0x4d809),32);s->ip=target;return; }
case UINT32_C(0x4d809): { /* mov es, word ptr [0x6c6a2] */ tick(s,UINT32_C(0x4d809),6); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+(UINT32_C(0x6c6a2))),16)); }
case UINT32_C(0x4d80f): { /* mov dword ptr es:[ebx], edx */ tick(s,UINT32_C(0x4d80f),3); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[3])),s->r[2],32); }
case UINT32_C(0x4d812): { /* mov dword ptr es:[ebx + 4], ecx */ tick(s,UINT32_C(0x4d812),4); wr(s,(sb(s,0)+(UINT32_C(0x4) + s->r[3])),s->r[1],32); }
case UINT32_C(0x4d816): { /* call 0x4d8fc */ tick(s,UINT32_C(0x4d816),5); uint32_t target=UINT32_C(0x4d8fc);push(s,UINT32_C(0x4d81b),32);s->ip=target;return; }
case UINT32_C(0x4d81b): { /* jmp 0x4d894 */ tick(s,UINT32_C(0x4d81b),2); s->ip=UINT32_C(0x4d894);return; }
case UINT32_C(0x4d81d): { /* cmp byte ptr [0x6c70a], 0 */ tick(s,UINT32_C(0x4d81d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c70a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d824): { /* jne 0x4d840 */ tick(s,UINT32_C(0x4d824),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d840);return;} }
case UINT32_C(0x4d826): { /* mov ax, 0x2507 */ tick(s,UINT32_C(0x4d826),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2507)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d82a): { /* push ds */ tick(s,UINT32_C(0x4d82a),1); push(s,s->seg[3],32); }
case UINT32_C(0x4d82b): { /* mov ecx, cs */ tick(s,UINT32_C(0x4d82b),2); s->r[1]=(s->seg[1]); }
case UINT32_C(0x4d82d): { /* mov ds, ecx */ tick(s,UINT32_C(0x4d82d),2); s->seg[3]=(uint16_t)(s->r[1]); }
case UINT32_C(0x4d82f): { /* lea edx, [0x4f908] */ tick(s,UINT32_C(0x4d82f),6); s->r[2]=((UINT32_C(0x4f908))); }
case UINT32_C(0x4d835): { /* int 0x21 */ tick(s,UINT32_C(0x4d835),2); interrupt_guest(s,rd(s,UINT32_C(0x4d836),8));if(s->halted)return; }
case UINT32_C(0x4d837): { /* pop ds */ tick(s,UINT32_C(0x4d837),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4d838): { /* mov al, 4 */ tick(s,UINT32_C(0x4d838),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d83a): { /* mov ah, 0xf3 */ tick(s,UINT32_C(0x4d83a),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xf3)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d83c): { /* int 0x21 */ tick(s,UINT32_C(0x4d83c),2); interrupt_guest(s,rd(s,UINT32_C(0x4d83d),8));if(s->halted)return; }
case UINT32_C(0x4d83e): { /* jmp 0x4d894 */ tick(s,UINT32_C(0x4d83e),2); s->ip=UINT32_C(0x4d894);return; }
case UINT32_C(0x4d840): { /* cmp byte ptr [0x6c70a], 9 */ tick(s,UINT32_C(0x4d840),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c70a))),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d847): { /* jne 0x4d868 */ tick(s,UINT32_C(0x4d847),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d868);return;} }
case UINT32_C(0x4d849): { /* call 0x4d895 */ tick(s,UINT32_C(0x4d849),5); uint32_t target=UINT32_C(0x4d895);push(s,UINT32_C(0x4d84e),32);s->ip=target;return; }
case UINT32_C(0x4d84e): { /* mov dword ptr [ebx], edx */ tick(s,UINT32_C(0x4d84e),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[2],32); }
case UINT32_C(0x4d850): { /* mov dword ptr [ebx + 4], ecx */ tick(s,UINT32_C(0x4d850),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[1],32); }
case UINT32_C(0x4d853): { /* mov eax, 0xe02 */ tick(s,UINT32_C(0x4d853),5); s->r[0]=(UINT32_C(0xe02)); }
case UINT32_C(0x4d858): { /* mov ebx, 4 */ tick(s,UINT32_C(0x4d858),5); s->r[3]=(UINT32_C(0x4)); }
case UINT32_C(0x4d85d): { /* mov ecx, dword ptr [0x6c69c] */ tick(s,UINT32_C(0x4d85d),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c69c))),32)); }
case UINT32_C(0x4d863): { /* call dword ptr [ecx + 0x30] */ tick(s,UINT32_C(0x4d863),3); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x30) + s->r[1])),32);push(s,UINT32_C(0x4d866),32);s->ip=target;return; }
case UINT32_C(0x4d866): { /* jmp 0x4d894 */ tick(s,UINT32_C(0x4d866),2); s->ip=UINT32_C(0x4d894);return; }
case UINT32_C(0x4d868): { /* cmp byte ptr [0x6c70a], 1 */ tick(s,UINT32_C(0x4d868),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c70a))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d86f): { /* jne 0x4d881 */ tick(s,UINT32_C(0x4d86f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d881);return;} }
case UINT32_C(0x4d871): { /* mov dx, word ptr [0x6c6a0] */ tick(s,UINT32_C(0x4d871),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c6a0))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d878): { /* sub eax, eax */ tick(s,UINT32_C(0x4d878),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4d87a): { /* call 0x4f447 */ tick(s,UINT32_C(0x4d87a),5); uint32_t target=UINT32_C(0x4f447);push(s,UINT32_C(0x4d87f),32);s->ip=target;return; }
case UINT32_C(0x4d87f): { /* jmp 0x4d894 */ tick(s,UINT32_C(0x4d87f),2); s->ip=UINT32_C(0x4d894);return; }
case UINT32_C(0x4d881): { /* sub dx, dx */ tick(s,UINT32_C(0x4d881),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d884): { /* sub eax, eax */ tick(s,UINT32_C(0x4d884),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4d886): { /* call 0x4f447 */ tick(s,UINT32_C(0x4d886),5); uint32_t target=UINT32_C(0x4f447);push(s,UINT32_C(0x4d88b),32);s->ip=target;return; }
case UINT32_C(0x4d88b): { /* cmp al, 1 */ tick(s,UINT32_C(0x4d88b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d88d): { /* je 0x4d894 */ tick(s,UINT32_C(0x4d88d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d894);return;} }
case UINT32_C(0x4d88f): { /* call 0x4d8b0 */ tick(s,UINT32_C(0x4d88f),5); uint32_t target=UINT32_C(0x4d8b0);push(s,UINT32_C(0x4d894),32);s->ip=target;return; }
case UINT32_C(0x4d894): { /* ret  */ tick(s,UINT32_C(0x4d894),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d895): { /* lea ecx, [0x4f908] */ tick(s,UINT32_C(0x4d895),6); s->r[1]=((UINT32_C(0x4f908))); }
case UINT32_C(0x4d89b): { /* mov edx, cs */ tick(s,UINT32_C(0x4d89b),2); s->r[2]=(s->seg[1]); }
case UINT32_C(0x4d89d): { /* shl edx, 0x10 */ tick(s,UINT32_C(0x4d89d),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x4d8a0): { /* mov dx, cx */ tick(s,UINT32_C(0x4d8a0),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d8a3): { /* mov ecx, cs */ tick(s,UINT32_C(0x4d8a3),2); s->r[1]=(s->seg[1]); }
case UINT32_C(0x4d8a5): { /* and cl, 3 */ tick(s,UINT32_C(0x4d8a5),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d8a8): { /* shl cx, 0xd */ tick(s,UINT32_C(0x4d8a8),4); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0xd),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d8ac): { /* or ch, 0x8e */ tick(s,UINT32_C(0x4d8ac),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8e),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d8af): { /* ret  */ tick(s,UINT32_C(0x4d8af),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d8b0): { /* mov cl, 7 */ tick(s,UINT32_C(0x4d8b0),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x7)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d8b2): { /* mov ax, 0x2502 */ tick(s,UINT32_C(0x4d8b2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2502)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d8b6): { /* int 0x21 */ tick(s,UINT32_C(0x4d8b6),2); interrupt_guest(s,rd(s,UINT32_C(0x4d8b7),8));if(s->halted)return; }
case UINT32_C(0x4d8b8): { /* mov dword ptr [0x6c758], ebx */ tick(s,UINT32_C(0x4d8b8),6); wr(s,(sb(s,3)+(UINT32_C(0x6c758))),s->r[3],32); }
case UINT32_C(0x4d8be): { /* mov word ptr [0x6c75c], es */ tick(s,UINT32_C(0x4d8be),6); wr(s,(sb(s,3)+(UINT32_C(0x6c75c))),s->seg[0],16); }
case UINT32_C(0x4d8c4): { /* cmp byte ptr [0x6c70a], 3 */ tick(s,UINT32_C(0x4d8c4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c70a))),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d8cb): { /* mov cl, 7 */ tick(s,UINT32_C(0x4d8cb),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x7)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d8cd): { /* mov ax, 0x2504 */ tick(s,UINT32_C(0x4d8cd),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2504)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d8d1): { /* push ds */ tick(s,UINT32_C(0x4d8d1),1); push(s,s->seg[3],32); }
case UINT32_C(0x4d8d2): { /* push cs */ tick(s,UINT32_C(0x4d8d2),1); push(s,s->seg[1],32); }
case UINT32_C(0x4d8d3): { /* pop ds */ tick(s,UINT32_C(0x4d8d3),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4d8d4): { /* jl 0x4d8e6 */ tick(s,UINT32_C(0x4d8d4),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4d8e6);return;} }
case UINT32_C(0x4d8d6): { /* lea edx, [0x4f8e4] */ tick(s,UINT32_C(0x4d8d6),6); s->r[2]=((UINT32_C(0x4f8e4))); }
case UINT32_C(0x4d8dc): { /* int 0x21 */ tick(s,UINT32_C(0x4d8dc),2); interrupt_guest(s,rd(s,UINT32_C(0x4d8dd),8));if(s->halted)return; }
case UINT32_C(0x4d8de): { /* pop ds */ tick(s,UINT32_C(0x4d8de),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4d8df): { /* call 0x4d8fc */ tick(s,UINT32_C(0x4d8df),5); uint32_t target=UINT32_C(0x4d8fc);push(s,UINT32_C(0x4d8e4),32);s->ip=target;return; }
case UINT32_C(0x4d8e4): { /* jmp 0x4d8fb */ tick(s,UINT32_C(0x4d8e4),2); s->ip=UINT32_C(0x4d8fb);return; }
case UINT32_C(0x4d8e6): { /* lea edx, [0x4f908] */ tick(s,UINT32_C(0x4d8e6),6); s->r[2]=((UINT32_C(0x4f908))); }
case UINT32_C(0x4d8ec): { /* int 0x21 */ tick(s,UINT32_C(0x4d8ec),2); interrupt_guest(s,rd(s,UINT32_C(0x4d8ed),8));if(s->halted)return; }
case UINT32_C(0x4d8ee): { /* pop ds */ tick(s,UINT32_C(0x4d8ee),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4d8ef): { /* mov ecx, cr0 */ tick(s,UINT32_C(0x4d8ef),3); fail(s,"unsupported mov"); }
case UINT32_C(0x4d8f2): { /* or ecx, 4 */ tick(s,UINT32_C(0x4d8f2),3); uint32_t a=s->r[1],b=UINT32_C(0x4),v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4d8f5): { /* and ecx, 0xfffffffd */ tick(s,UINT32_C(0x4d8f5),3); uint32_t a=s->r[1],b=UINT32_C(0xfffffffd),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4d8f8): { /* mov cr0, ecx */ tick(s,UINT32_C(0x4d8f8),3); fail(s,"unsupported mov"); }
case UINT32_C(0x4d8fb): { /* ret  */ tick(s,UINT32_C(0x4d8fb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d8fc): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4d8fc),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4d8fe): { /* lea edx, [0x6c718] */ tick(s,UINT32_C(0x4d8fe),6); s->r[2]=((UINT32_C(0x6c718))); }
case UINT32_C(0x4d904): { /* mov ax, 0x2535 */ tick(s,UINT32_C(0x4d904),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2535)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d908): { /* int 0x21 */ tick(s,UINT32_C(0x4d908),2); interrupt_guest(s,rd(s,UINT32_C(0x4d909),8));if(s->halted)return; }
case UINT32_C(0x4d90a): { /* or dword ptr [0x6c718], 4 */ tick(s,UINT32_C(0x4d90a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c718))),32),b=UINT32_C(0x4),v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x6c718))),v,32); }
case UINT32_C(0x4d911): { /* and dword ptr [0x6c718], 0xfffffffd */ tick(s,UINT32_C(0x4d911),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c718))),32),b=UINT32_C(0xfffffffd),v=alu(s,4,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x6c718))),v,32); }
case UINT32_C(0x4d918): { /* inc ebx */ tick(s,UINT32_C(0x4d918),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4d919): { /* int 0x21 */ tick(s,UINT32_C(0x4d919),2); interrupt_guest(s,rd(s,UINT32_C(0x4d91a),8));if(s->halted)return; }
case UINT32_C(0x4d91b): { /* ret  */ tick(s,UINT32_C(0x4d91b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d91c): { /* cmp byte ptr [0x6c760], 1 */ tick(s,UINT32_C(0x4d91c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c760))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d923): { /* je 0x4d926 */ tick(s,UINT32_C(0x4d923),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d926);return;} }
case UINT32_C(0x4d925): { /* ret  */ tick(s,UINT32_C(0x4d925),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d926): { /* push ecx */ tick(s,UINT32_C(0x4d926),1); push(s,s->r[1],32); }
case UINT32_C(0x4d927): { /* push ebx */ tick(s,UINT32_C(0x4d927),1); push(s,s->r[3],32); }
case UINT32_C(0x4d928): { /* push edx */ tick(s,UINT32_C(0x4d928),1); push(s,s->r[2],32); }
case UINT32_C(0x4d929): { /* mov al, byte ptr [0x6c70a] */ tick(s,UINT32_C(0x4d929),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c70a))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d92e): { /* cmp byte ptr [0x6c70b], 0 */ tick(s,UINT32_C(0x4d92e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c70b))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d935): { /* je 0x4d93e */ tick(s,UINT32_C(0x4d935),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d93e);return;} }
case UINT32_C(0x4d937): { /* call 0x4d9d0 */ tick(s,UINT32_C(0x4d937),5); uint32_t target=UINT32_C(0x4d9d0);push(s,UINT32_C(0x4d93c),32);s->ip=target;return; }
case UINT32_C(0x4d93c): { /* jmp 0x4d98b */ tick(s,UINT32_C(0x4d93c),2); s->ip=UINT32_C(0x4d98b);return; }
case UINT32_C(0x4d93e): { /* cmp al, 9 */ tick(s,UINT32_C(0x4d93e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d940): { /* jne 0x4d957 */ tick(s,UINT32_C(0x4d940),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d957);return;} }
case UINT32_C(0x4d942): { /* mov eax, 0xe02 */ tick(s,UINT32_C(0x4d942),5); s->r[0]=(UINT32_C(0xe02)); }
case UINT32_C(0x4d947): { /* mov ebx, 0 */ tick(s,UINT32_C(0x4d947),5); s->r[3]=(UINT32_C(0x0)); }
case UINT32_C(0x4d94c): { /* mov ecx, dword ptr [0x6c69c] */ tick(s,UINT32_C(0x4d94c),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c69c))),32)); }
case UINT32_C(0x4d952): { /* call dword ptr [ecx + 0x30] */ tick(s,UINT32_C(0x4d952),3); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x30) + s->r[1])),32);push(s,UINT32_C(0x4d955),32);s->ip=target;return; }
case UINT32_C(0x4d955): { /* jmp 0x4d98b */ tick(s,UINT32_C(0x4d955),2); s->ip=UINT32_C(0x4d98b);return; }
case UINT32_C(0x4d957): { /* cmp al, 0 */ tick(s,UINT32_C(0x4d957),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d959): { /* jne 0x4d967 */ tick(s,UINT32_C(0x4d959),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d967);return;} }
case UINT32_C(0x4d95b): { /* mov ax, word ptr [0x6c75e] */ tick(s,UINT32_C(0x4d95b),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c75e))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d961): { /* mov ah, 0xf3 */ tick(s,UINT32_C(0x4d961),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xf3)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d963): { /* int 0x21 */ tick(s,UINT32_C(0x4d963),2); interrupt_guest(s,rd(s,UINT32_C(0x4d964),8));if(s->halted)return; }
case UINT32_C(0x4d965): { /* jmp 0x4d98b */ tick(s,UINT32_C(0x4d965),2); s->ip=UINT32_C(0x4d98b);return; }
case UINT32_C(0x4d967): { /* cmp al, 1 */ tick(s,UINT32_C(0x4d967),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d969): { /* jne 0x4d97b */ tick(s,UINT32_C(0x4d969),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d97b);return;} }
case UINT32_C(0x4d96b): { /* mov dx, word ptr [0x6c6a0] */ tick(s,UINT32_C(0x4d96b),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c6a0))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d972): { /* sub eax, eax */ tick(s,UINT32_C(0x4d972),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4d974): { /* call 0x4f516 */ tick(s,UINT32_C(0x4d974),5); uint32_t target=UINT32_C(0x4f516);push(s,UINT32_C(0x4d979),32);s->ip=target;return; }
case UINT32_C(0x4d979): { /* jmp 0x4d98b */ tick(s,UINT32_C(0x4d979),2); s->ip=UINT32_C(0x4d98b);return; }
case UINT32_C(0x4d97b): { /* sub edx, edx */ tick(s,UINT32_C(0x4d97b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4d97d): { /* call 0x4f516 */ tick(s,UINT32_C(0x4d97d),5); uint32_t target=UINT32_C(0x4f516);push(s,UINT32_C(0x4d982),32);s->ip=target;return; }
case UINT32_C(0x4d982): { /* cmp al, 1 */ tick(s,UINT32_C(0x4d982),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d984): { /* je 0x4d98b */ tick(s,UINT32_C(0x4d984),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d98b);return;} }
case UINT32_C(0x4d986): { /* call 0x4d996 */ tick(s,UINT32_C(0x4d986),5); uint32_t target=UINT32_C(0x4d996);push(s,UINT32_C(0x4d98b),32);s->ip=target;return; }
case UINT32_C(0x4d98b): { /* mov byte ptr [0x6c760], 0 */ tick(s,UINT32_C(0x4d98b),7); wr(s,(sb(s,3)+(UINT32_C(0x6c760))),UINT32_C(0x0),8); }
case UINT32_C(0x4d992): { /* pop edx */ tick(s,UINT32_C(0x4d992),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4d993): { /* pop ebx */ tick(s,UINT32_C(0x4d993),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4d994): { /* pop ecx */ tick(s,UINT32_C(0x4d994),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4d995): { /* ret  */ tick(s,UINT32_C(0x4d995),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d996): { /* mov cl, 7 */ tick(s,UINT32_C(0x4d996),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x7)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d998): { /* mov ax, 0x2504 */ tick(s,UINT32_C(0x4d998),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2504)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d99c): { /* mov edx, dword ptr [0x6c758] */ tick(s,UINT32_C(0x4d99c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c758))),32)); }
case UINT32_C(0x4d9a2): { /* push ds */ tick(s,UINT32_C(0x4d9a2),1); push(s,s->seg[3],32); }
case UINT32_C(0x4d9a3): { /* mov ds, word ptr [0x6c75c] */ tick(s,UINT32_C(0x4d9a3),6); s->seg[3]=(uint16_t)(rd(s,(sb(s,3)+(UINT32_C(0x6c75c))),16)); }
case UINT32_C(0x4d9a9): { /* int 0x21 */ tick(s,UINT32_C(0x4d9a9),2); interrupt_guest(s,rd(s,UINT32_C(0x4d9aa),8));if(s->halted)return; }
case UINT32_C(0x4d9ab): { /* pop ds */ tick(s,UINT32_C(0x4d9ab),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4d9ac): { /* cmp byte ptr [0x6c70a], 3 */ tick(s,UINT32_C(0x4d9ac),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c70a))),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d9b3): { /* jl 0x4d9bc */ tick(s,UINT32_C(0x4d9b3),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4d9bc);return;} }
case UINT32_C(0x4d9b5): { /* call 0x4d9d0 */ tick(s,UINT32_C(0x4d9b5),5); uint32_t target=UINT32_C(0x4d9d0);push(s,UINT32_C(0x4d9ba),32);s->ip=target;return; }
case UINT32_C(0x4d9ba): { /* jmp 0x4d9cf */ tick(s,UINT32_C(0x4d9ba),2); s->ip=UINT32_C(0x4d9cf);return; }
case UINT32_C(0x4d9bc): { /* mov ecx, cr0 */ tick(s,UINT32_C(0x4d9bc),3); fail(s,"unsupported mov"); }
case UINT32_C(0x4d9bf): { /* and ecx, 0xfffffff9 */ tick(s,UINT32_C(0x4d9bf),3); uint32_t a=s->r[1],b=UINT32_C(0xfffffff9),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4d9c2): { /* mov dx, word ptr [0x6c75e] */ tick(s,UINT32_C(0x4d9c2),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c75e))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d9c9): { /* or cx, dx */ tick(s,UINT32_C(0x4d9c9),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d9cc): { /* mov cr0, ecx */ tick(s,UINT32_C(0x4d9cc),3); fail(s,"unsupported mov"); }
case UINT32_C(0x4d9cf): { /* ret  */ tick(s,UINT32_C(0x4d9cf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d9d0): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4d9d0),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4d9d2): { /* lea edx, [0x6c718] */ tick(s,UINT32_C(0x4d9d2),6); s->r[2]=((UINT32_C(0x6c718))); }
case UINT32_C(0x4d9d8): { /* mov ax, 0x2535 */ tick(s,UINT32_C(0x4d9d8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2535)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d9dc): { /* int 0x21 */ tick(s,UINT32_C(0x4d9dc),2); interrupt_guest(s,rd(s,UINT32_C(0x4d9dd),8));if(s->halted)return; }
case UINT32_C(0x4d9de): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4d9de),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4d9e0): { /* mov cx, word ptr [0x6c75e] */ tick(s,UINT32_C(0x4d9e0),7); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c75e))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d9e7): { /* mov dword ptr [0x6c718], ecx */ tick(s,UINT32_C(0x4d9e7),6); wr(s,(sb(s,3)+(UINT32_C(0x6c718))),s->r[1],32); }
case UINT32_C(0x4d9ed): { /* inc ebx */ tick(s,UINT32_C(0x4d9ed),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4d9ee): { /* int 0x21 */ tick(s,UINT32_C(0x4d9ee),2); interrupt_guest(s,rd(s,UINT32_C(0x4d9ef),8));if(s->halted)return; }
case UINT32_C(0x4d9f0): { /* ret  */ tick(s,UINT32_C(0x4d9f0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d9f1): { /* push ebp */ tick(s,UINT32_C(0x4d9f1),1); push(s,s->r[5],32); }
case UINT32_C(0x4d9f2): { /* mov ebp, esp */ tick(s,UINT32_C(0x4d9f2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4d9f4): { /* mov eax, dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4d9f4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32)); }
case UINT32_C(0x4d9f7): { /* wait  */ tick(s,UINT32_C(0x4d9f7),1);  }
case UINT32_C(0x4d9f8): { /* fnsave dword ptr [eax] */ tick(s,UINT32_C(0x4d9f8),2); fail(s,"unsupported fnsave"); }
case UINT32_C(0x4d9fa): { /* wait  */ tick(s,UINT32_C(0x4d9fa),1);  }
case UINT32_C(0x4d9fb): { /* pop ebp */ tick(s,UINT32_C(0x4d9fb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4d9fc): { /* ret  */ tick(s,UINT32_C(0x4d9fc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d9fd): { /* push ebp */ tick(s,UINT32_C(0x4d9fd),1); push(s,s->r[5],32); }
case UINT32_C(0x4d9fe): { /* mov ebp, esp */ tick(s,UINT32_C(0x4d9fe),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4da00): { /* mov eax, dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4da00),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32)); }
case UINT32_C(0x4da03): { /* frstor dword ptr [eax] */ tick(s,UINT32_C(0x4da03),2); fail(s,"unsupported frstor"); }
case UINT32_C(0x4da05): { /* wait  */ tick(s,UINT32_C(0x4da05),1);  }
case UINT32_C(0x4da06): { /* pop ebp */ tick(s,UINT32_C(0x4da06),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4da07): { /* ret  */ tick(s,UINT32_C(0x4da07),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4da08): { /* cmp byte ptr [0x6c6ad], 0 */ tick(s,UINT32_C(0x4da08),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c6ad))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4da0f): { /* je 0x4da25 */ tick(s,UINT32_C(0x4da0f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4da25);return;} }
case UINT32_C(0x4da11): { /* mov dword ptr [0x6c904], 0x4d9f1 */ tick(s,UINT32_C(0x4da11),10); wr(s,(sb(s,3)+(UINT32_C(0x6c904))),UINT32_C(0x4d9f1),32); }
case UINT32_C(0x4da1b): { /* mov dword ptr [0x6c908], 0x4d9fd */ tick(s,UINT32_C(0x4da1b),10); wr(s,(sb(s,3)+(UINT32_C(0x6c908))),UINT32_C(0x4d9fd),32); }
case UINT32_C(0x4da25): { /* movzx eax, word ptr [0x6c880] */ tick(s,UINT32_C(0x4da25),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c880))),16)); }
case UINT32_C(0x4da2c): { /* jmp 0x52740 */ tick(s,UINT32_C(0x4da2c),5); s->ip=UINT32_C(0x52740);return; }
case UINT32_C(0x4da3b): { /* push ebx */ tick(s,UINT32_C(0x4da3b),1); push(s,s->r[3],32); }
case UINT32_C(0x4da3c): { /* cmp byte ptr [0x6c6ac], 0 */ tick(s,UINT32_C(0x4da3c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c6ac))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4da43): { /* jne 0x4da78 */ tick(s,UINT32_C(0x4da43),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4da78);return;} }
case UINT32_C(0x4da45): { /* xor bl, bl */ tick(s,UINT32_C(0x4da45),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4da47): { /* mov byte ptr [0x6c6ad], bl */ tick(s,UINT32_C(0x4da47),6); wr(s,(sb(s,3)+(UINT32_C(0x6c6ad))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4da4d): { /* sub eax, eax */ tick(s,UINT32_C(0x4da4d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4da4f): { /* push eax */ tick(s,UINT32_C(0x4da4f),1); push(s,s->r[0],32); }
case UINT32_C(0x4da50): { /* fninit  */ tick(s,UINT32_C(0x4da50),2); s->top=0;s->fp_status=0;s->fp_control=0x37f; }
case UINT32_C(0x4da52): { /* fnstcw word ptr [esp] */ tick(s,UINT32_C(0x4da52),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->fp_control,16); }
case UINT32_C(0x4da55): { /* pop eax */ tick(s,UINT32_C(0x4da55),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x4da56): { /* mov al, ah */ tick(s,UINT32_C(0x4da56),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4da58): { /* cmp al, 3 */ tick(s,UINT32_C(0x4da58),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x4da5a): { /* jne 0x4da63 */ tick(s,UINT32_C(0x4da5a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4da63);return;} }
case UINT32_C(0x4da5c): { /* call 0x4da08 */ tick(s,UINT32_C(0x4da5c),5); uint32_t target=UINT32_C(0x4da08);push(s,UINT32_C(0x4da61),32);s->ip=target;return; }
case UINT32_C(0x4da61): { /* mov bl, al */ tick(s,UINT32_C(0x4da61),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4da63): { /* cmp byte ptr [0x6c708], 0 */ tick(s,UINT32_C(0x4da63),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c708))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4da6a): { /* jne 0x4da78 */ tick(s,UINT32_C(0x4da6a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4da78);return;} }
case UINT32_C(0x4da6c): { /* mov byte ptr [0x6c6ac], bl */ tick(s,UINT32_C(0x4da6c),6); wr(s,(sb(s,3)+(UINT32_C(0x6c6ac))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4da72): { /* mov byte ptr [0x6c6ad], bl */ tick(s,UINT32_C(0x4da72),6); wr(s,(sb(s,3)+(UINT32_C(0x6c6ad))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4da78): { /* pop ebx */ tick(s,UINT32_C(0x4da78),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4da79): { /* ret  */ tick(s,UINT32_C(0x4da79),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4da7a): { /* push ebx */ tick(s,UINT32_C(0x4da7a),1); push(s,s->r[3],32); }
case UINT32_C(0x4da7b): { /* push esi */ tick(s,UINT32_C(0x4da7b),1); push(s,s->r[6],32); }
case UINT32_C(0x4da7c): { /* push edi */ tick(s,UINT32_C(0x4da7c),1); push(s,s->r[7],32); }
case UINT32_C(0x4da7d): { /* push ebp */ tick(s,UINT32_C(0x4da7d),1); push(s,s->r[5],32); }
case UINT32_C(0x4da7e): { /* mov ebp, esp */ tick(s,UINT32_C(0x4da7e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4da80): { /* sub esp, 8 */ tick(s,UINT32_C(0x4da80),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4da83): { /* mov esi, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4da83),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4da86): { /* mov edi, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4da86),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4da89): { /* xor eax, eax */ tick(s,UINT32_C(0x4da89),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4da8b): { /* and byte ptr [esi + 0x10], 0xfd */ tick(s,UINT32_C(0x4da8b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8),b=UINT32_C(0xfd),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),v,8); }
case UINT32_C(0x4da8f): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x4da8f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4da92): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x4da92),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4da95): { /* mov ebx, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4da95),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4da98): { /* inc dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4da98),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),v,32); }
case UINT32_C(0x4da9b): { /* movzx ebx, byte ptr [ebx] */ tick(s,UINT32_C(0x4da9b),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)); }
case UINT32_C(0x4da9e): { /* test ebx, ebx */ tick(s,UINT32_C(0x4da9e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4daa0): { /* je 0x4dc66 */ tick(s,UINT32_C(0x4daa0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4dc66);return;} }
case UINT32_C(0x4daa6): { /* mov al, bl */ tick(s,UINT32_C(0x4daa6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4daa8): { /* inc al */ tick(s,UINT32_C(0x4daa8),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4daaa): { /* movzx eax, al */ tick(s,UINT32_C(0x4daaa),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4daad): { /* test byte ptr [eax + 0x65e30], 2 */ tick(s,UINT32_C(0x4daad),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4dab4): { /* je 0x4dac7 */ tick(s,UINT32_C(0x4dab4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4dac7);return;} }
case UINT32_C(0x4dab6): { /* push esi */ tick(s,UINT32_C(0x4dab6),1); push(s,s->r[6],32); }
case UINT32_C(0x4dab7): { /* call 0x4dd4e */ tick(s,UINT32_C(0x4dab7),5); uint32_t target=UINT32_C(0x4dd4e);push(s,UINT32_C(0x4dabc),32);s->ip=target;return; }
case UINT32_C(0x4dabc): { /* add esp, 4 */ tick(s,UINT32_C(0x4dabc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4dabf): { /* add dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x4dabf),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,32); }
case UINT32_C(0x4dac2): { /* jmp 0x4dc30 */ tick(s,UINT32_C(0x4dac2),5); s->ip=UINT32_C(0x4dc30);return; }
case UINT32_C(0x4dac7): { /* cmp ebx, 0x25 */ tick(s,UINT32_C(0x4dac7),3); uint32_t a=s->r[3],b=UINT32_C(0x25),v=alu(s,2,a,b,32); }
case UINT32_C(0x4daca): { /* je 0x4daf5 */ tick(s,UINT32_C(0x4daca),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4daf5);return;} }
case UINT32_C(0x4dacc): { /* push esi */ tick(s,UINT32_C(0x4dacc),1); push(s,s->r[6],32); }
case UINT32_C(0x4dacd): { /* call dword ptr [esi] */ tick(s,UINT32_C(0x4dacd),2); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32);push(s,UINT32_C(0x4dacf),32);s->ip=target;return; }
case UINT32_C(0x4dacf): { /* add esp, 4 */ tick(s,UINT32_C(0x4dacf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4dad2): { /* cmp eax, ebx */ tick(s,UINT32_C(0x4dad2),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x4dad4): { /* je 0x4daed */ tick(s,UINT32_C(0x4dad4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4daed);return;} }
case UINT32_C(0x4dad6): { /* test byte ptr [esi + 0x10], 2 */ tick(s,UINT32_C(0x4dad6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4dada): { /* jne 0x4dc66 */ tick(s,UINT32_C(0x4dada),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4dc66);return;} }
case UINT32_C(0x4dae0): { /* push esi */ tick(s,UINT32_C(0x4dae0),1); push(s,s->r[6],32); }
case UINT32_C(0x4dae1): { /* push eax */ tick(s,UINT32_C(0x4dae1),1); push(s,s->r[0],32); }
case UINT32_C(0x4dae2): { /* call dword ptr [esi + 4] */ tick(s,UINT32_C(0x4dae2),3); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32);push(s,UINT32_C(0x4dae5),32);s->ip=target;return; }
case UINT32_C(0x4dae5): { /* add esp, 8 */ tick(s,UINT32_C(0x4dae5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4dae8): { /* jmp 0x4dc66 */ tick(s,UINT32_C(0x4dae8),5); s->ip=UINT32_C(0x4dc66);return; }
case UINT32_C(0x4daed): { /* inc dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4daed),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,32); }
case UINT32_C(0x4daf0): { /* jmp 0x4dc30 */ tick(s,UINT32_C(0x4daf0),5); s->ip=UINT32_C(0x4dc30);return; }
case UINT32_C(0x4daf5): { /* push esi */ tick(s,UINT32_C(0x4daf5),1); push(s,s->r[6],32); }
case UINT32_C(0x4daf6): { /* push dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4daf6),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),32); }
case UINT32_C(0x4daf9): { /* call 0x4dc81 */ tick(s,UINT32_C(0x4daf9),5); uint32_t target=UINT32_C(0x4dc81);push(s,UINT32_C(0x4dafe),32);s->ip=target;return; }
case UINT32_C(0x4dafe): { /* mov dword ptr [ebp + 0x18], eax */ tick(s,UINT32_C(0x4dafe),3); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4db01): { /* movzx ebx, byte ptr [eax] */ tick(s,UINT32_C(0x4db01),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)); }
case UINT32_C(0x4db04): { /* add esp, 8 */ tick(s,UINT32_C(0x4db04),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4db07): { /* test ebx, ebx */ tick(s,UINT32_C(0x4db07),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4db09): { /* je 0x4db0f */ tick(s,UINT32_C(0x4db09),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4db0f);return;} }
case UINT32_C(0x4db0b): { /* inc eax */ tick(s,UINT32_C(0x4db0b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4db0c): { /* mov dword ptr [ebp + 0x18], eax */ tick(s,UINT32_C(0x4db0c),3); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4db0f): { /* cmp ebx, 0x65 */ tick(s,UINT32_C(0x4db0f),3); uint32_t a=s->r[3],b=UINT32_C(0x65),v=alu(s,2,a,b,32); }
case UINT32_C(0x4db12): { /* jb 0x4db69 */ tick(s,UINT32_C(0x4db12),2); if((s->flags&CF)){s->ip=UINT32_C(0x4db69);return;} }
case UINT32_C(0x4db14): { /* cmp ebx, 0x67 */ tick(s,UINT32_C(0x4db14),3); uint32_t a=s->r[3],b=UINT32_C(0x67),v=alu(s,2,a,b,32); }
case UINT32_C(0x4db17): { /* jbe 0x4dbd0 */ tick(s,UINT32_C(0x4db17),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4dbd0);return;} }
case UINT32_C(0x4db1d): { /* cmp ebx, 0x70 */ tick(s,UINT32_C(0x4db1d),3); uint32_t a=s->r[3],b=UINT32_C(0x70),v=alu(s,2,a,b,32); }
case UINT32_C(0x4db20): { /* jb 0x4db4f */ tick(s,UINT32_C(0x4db20),2); if((s->flags&CF)){s->ip=UINT32_C(0x4db4f);return;} }
case UINT32_C(0x4db22): { /* jbe 0x4dbca */ tick(s,UINT32_C(0x4db22),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4dbca);return;} }
case UINT32_C(0x4db28): { /* cmp ebx, 0x75 */ tick(s,UINT32_C(0x4db28),3); uint32_t a=s->r[3],b=UINT32_C(0x75),v=alu(s,2,a,b,32); }
case UINT32_C(0x4db2b): { /* jb 0x4db41 */ tick(s,UINT32_C(0x4db2b),2); if((s->flags&CF)){s->ip=UINT32_C(0x4db41);return;} }
case UINT32_C(0x4db2d): { /* jbe 0x4dbc6 */ tick(s,UINT32_C(0x4db2d),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4dbc6);return;} }
case UINT32_C(0x4db33): { /* cmp ebx, 0x78 */ tick(s,UINT32_C(0x4db33),3); uint32_t a=s->r[3],b=UINT32_C(0x78),v=alu(s,2,a,b,32); }
case UINT32_C(0x4db36): { /* je 0x4dbca */ tick(s,UINT32_C(0x4db36),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4dbca);return;} }
case UINT32_C(0x4db3c): { /* jmp 0x4dc30 */ tick(s,UINT32_C(0x4db3c),5); s->ip=UINT32_C(0x4dc30);return; }
case UINT32_C(0x4db41): { /* cmp ebx, 0x73 */ tick(s,UINT32_C(0x4db41),3); uint32_t a=s->r[3],b=UINT32_C(0x73),v=alu(s,2,a,b,32); }
case UINT32_C(0x4db44): { /* je 0x4dbdc */ tick(s,UINT32_C(0x4db44),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4dbdc);return;} }
case UINT32_C(0x4db4a): { /* jmp 0x4dc30 */ tick(s,UINT32_C(0x4db4a),5); s->ip=UINT32_C(0x4dc30);return; }
case UINT32_C(0x4db4f): { /* cmp ebx, 0x6e */ tick(s,UINT32_C(0x4db4f),3); uint32_t a=s->r[3],b=UINT32_C(0x6e),v=alu(s,2,a,b,32); }
case UINT32_C(0x4db52): { /* jb 0x4db5f */ tick(s,UINT32_C(0x4db52),2); if((s->flags&CF)){s->ip=UINT32_C(0x4db5f);return;} }
case UINT32_C(0x4db54): { /* jbe 0x4dc13 */ tick(s,UINT32_C(0x4db54),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4dc13);return;} }
case UINT32_C(0x4db5a): { /* jmp 0x4dbc0 */ tick(s,UINT32_C(0x4db5a),5); s->ip=UINT32_C(0x4dbc0);return; }
case UINT32_C(0x4db5f): { /* cmp ebx, 0x69 */ tick(s,UINT32_C(0x4db5f),3); uint32_t a=s->r[3],b=UINT32_C(0x69),v=alu(s,2,a,b,32); }
case UINT32_C(0x4db62): { /* je 0x4dbba */ tick(s,UINT32_C(0x4db62),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4dbba);return;} }
case UINT32_C(0x4db64): { /* jmp 0x4dc30 */ tick(s,UINT32_C(0x4db64),5); s->ip=UINT32_C(0x4dc30);return; }
case UINT32_C(0x4db69): { /* cmp ebx, 0x58 */ tick(s,UINT32_C(0x4db69),3); uint32_t a=s->r[3],b=UINT32_C(0x58),v=alu(s,2,a,b,32); }
case UINT32_C(0x4db6c): { /* jb 0x4db8b */ tick(s,UINT32_C(0x4db6c),2); if((s->flags&CF)){s->ip=UINT32_C(0x4db8b);return;} }
case UINT32_C(0x4db6e): { /* jbe 0x4dbca */ tick(s,UINT32_C(0x4db6e),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4dbca);return;} }
case UINT32_C(0x4db70): { /* cmp ebx, 0x63 */ tick(s,UINT32_C(0x4db70),3); uint32_t a=s->r[3],b=UINT32_C(0x63),v=alu(s,2,a,b,32); }
case UINT32_C(0x4db73): { /* jb 0x4db7d */ tick(s,UINT32_C(0x4db73),2); if((s->flags&CF)){s->ip=UINT32_C(0x4db7d);return;} }
case UINT32_C(0x4db75): { /* jbe 0x4dbf5 */ tick(s,UINT32_C(0x4db75),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4dbf5);return;} }
case UINT32_C(0x4db7b): { /* jmp 0x4dbaa */ tick(s,UINT32_C(0x4db7b),2); s->ip=UINT32_C(0x4dbaa);return; }
case UINT32_C(0x4db7d): { /* cmp ebx, 0x5b */ tick(s,UINT32_C(0x4db7d),3); uint32_t a=s->r[3],b=UINT32_C(0x5b),v=alu(s,2,a,b,32); }
case UINT32_C(0x4db80): { /* je 0x4dbe5 */ tick(s,UINT32_C(0x4db80),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4dbe5);return;} }
case UINT32_C(0x4db86): { /* jmp 0x4dc30 */ tick(s,UINT32_C(0x4db86),5); s->ip=UINT32_C(0x4dc30);return; }
case UINT32_C(0x4db8b): { /* cmp ebx, 0x45 */ tick(s,UINT32_C(0x4db8b),3); uint32_t a=s->r[3],b=UINT32_C(0x45),v=alu(s,2,a,b,32); }
case UINT32_C(0x4db8e): { /* jb 0x4db9c */ tick(s,UINT32_C(0x4db8e),2); if((s->flags&CF)){s->ip=UINT32_C(0x4db9c);return;} }
case UINT32_C(0x4db90): { /* jbe 0x4dbd0 */ tick(s,UINT32_C(0x4db90),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4dbd0);return;} }
case UINT32_C(0x4db92): { /* cmp ebx, 0x47 */ tick(s,UINT32_C(0x4db92),3); uint32_t a=s->r[3],b=UINT32_C(0x47),v=alu(s,2,a,b,32); }
case UINT32_C(0x4db95): { /* je 0x4dbd0 */ tick(s,UINT32_C(0x4db95),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4dbd0);return;} }
case UINT32_C(0x4db97): { /* jmp 0x4dc30 */ tick(s,UINT32_C(0x4db97),5); s->ip=UINT32_C(0x4dc30);return; }
case UINT32_C(0x4db9c): { /* cmp ebx, 0x25 */ tick(s,UINT32_C(0x4db9c),3); uint32_t a=s->r[3],b=UINT32_C(0x25),v=alu(s,2,a,b,32); }
case UINT32_C(0x4db9f): { /* je 0x4dc22 */ tick(s,UINT32_C(0x4db9f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4dc22);return;} }
case UINT32_C(0x4dba5): { /* jmp 0x4dc30 */ tick(s,UINT32_C(0x4dba5),5); s->ip=UINT32_C(0x4dc30);return; }
case UINT32_C(0x4dbaa): { /* push 1 */ tick(s,UINT32_C(0x4dbaa),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x4dbac): { /* push 0xa */ tick(s,UINT32_C(0x4dbac),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x4dbae): { /* push edi */ tick(s,UINT32_C(0x4dbae),1); push(s,s->r[7],32); }
case UINT32_C(0x4dbaf): { /* push esi */ tick(s,UINT32_C(0x4dbaf),1); push(s,s->r[6],32); }
case UINT32_C(0x4dbb0): { /* call 0x4e32a */ tick(s,UINT32_C(0x4dbb0),5); uint32_t target=UINT32_C(0x4e32a);push(s,UINT32_C(0x4dbb5),32);s->ip=target;return; }
case UINT32_C(0x4dbb5): { /* add esp, 0x10 */ tick(s,UINT32_C(0x4dbb5),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4dbb8): { /* jmp 0x4dbff */ tick(s,UINT32_C(0x4dbb8),2); s->ip=UINT32_C(0x4dbff);return; }
case UINT32_C(0x4dbba): { /* push 1 */ tick(s,UINT32_C(0x4dbba),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x4dbbc): { /* push 0 */ tick(s,UINT32_C(0x4dbbc),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4dbbe): { /* jmp 0x4dbae */ tick(s,UINT32_C(0x4dbbe),2); s->ip=UINT32_C(0x4dbae);return; }
case UINT32_C(0x4dbc0): { /* push 1 */ tick(s,UINT32_C(0x4dbc0),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x4dbc2): { /* push 8 */ tick(s,UINT32_C(0x4dbc2),2); push(s,UINT32_C(0x8),32); }
case UINT32_C(0x4dbc4): { /* jmp 0x4dbae */ tick(s,UINT32_C(0x4dbc4),2); s->ip=UINT32_C(0x4dbae);return; }
case UINT32_C(0x4dbc6): { /* push 0 */ tick(s,UINT32_C(0x4dbc6),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4dbc8): { /* jmp 0x4dbac */ tick(s,UINT32_C(0x4dbc8),2); s->ip=UINT32_C(0x4dbac);return; }
case UINT32_C(0x4dbca): { /* push 1 */ tick(s,UINT32_C(0x4dbca),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x4dbcc): { /* push 0x10 */ tick(s,UINT32_C(0x4dbcc),2); push(s,UINT32_C(0x10),32); }
case UINT32_C(0x4dbce): { /* jmp 0x4dbae */ tick(s,UINT32_C(0x4dbce),2); s->ip=UINT32_C(0x4dbae);return; }
case UINT32_C(0x4dbd0): { /* push edi */ tick(s,UINT32_C(0x4dbd0),1); push(s,s->r[7],32); }
case UINT32_C(0x4dbd1): { /* push esi */ tick(s,UINT32_C(0x4dbd1),1); push(s,s->r[6],32); }
case UINT32_C(0x4dbd2): { /* call 0x4e05a */ tick(s,UINT32_C(0x4dbd2),5); uint32_t target=UINT32_C(0x4e05a);push(s,UINT32_C(0x4dbd7),32);s->ip=target;return; }
case UINT32_C(0x4dbd7): { /* add esp, 8 */ tick(s,UINT32_C(0x4dbd7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4dbda): { /* jmp 0x4dbff */ tick(s,UINT32_C(0x4dbda),2); s->ip=UINT32_C(0x4dbff);return; }
case UINT32_C(0x4dbdc): { /* push edi */ tick(s,UINT32_C(0x4dbdc),1); push(s,s->r[7],32); }
case UINT32_C(0x4dbdd): { /* push esi */ tick(s,UINT32_C(0x4dbdd),1); push(s,s->r[6],32); }
case UINT32_C(0x4dbde): { /* call 0x4de06 */ tick(s,UINT32_C(0x4dbde),5); uint32_t target=UINT32_C(0x4de06);push(s,UINT32_C(0x4dbe3),32);s->ip=target;return; }
case UINT32_C(0x4dbe3): { /* jmp 0x4dbd7 */ tick(s,UINT32_C(0x4dbe3),2); s->ip=UINT32_C(0x4dbd7);return; }
case UINT32_C(0x4dbe5): { /* lea eax, [ebp + 0x18] */ tick(s,UINT32_C(0x4dbe5),3); s->r[0]=((UINT32_C(0x18) + s->r[5])); }
case UINT32_C(0x4dbe8): { /* push eax */ tick(s,UINT32_C(0x4dbe8),1); push(s,s->r[0],32); }
case UINT32_C(0x4dbe9): { /* push edi */ tick(s,UINT32_C(0x4dbe9),1); push(s,s->r[7],32); }
case UINT32_C(0x4dbea): { /* push esi */ tick(s,UINT32_C(0x4dbea),1); push(s,s->r[6],32); }
case UINT32_C(0x4dbeb): { /* call 0x4df81 */ tick(s,UINT32_C(0x4dbeb),5); uint32_t target=UINT32_C(0x4df81);push(s,UINT32_C(0x4dbf0),32);s->ip=target;return; }
case UINT32_C(0x4dbf0): { /* add esp, 0xc */ tick(s,UINT32_C(0x4dbf0),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4dbf3): { /* jmp 0x4dbff */ tick(s,UINT32_C(0x4dbf3),2); s->ip=UINT32_C(0x4dbff);return; }
case UINT32_C(0x4dbf5): { /* push edi */ tick(s,UINT32_C(0x4dbf5),1); push(s,s->r[7],32); }
case UINT32_C(0x4dbf6): { /* push esi */ tick(s,UINT32_C(0x4dbf6),1); push(s,s->r[6],32); }
case UINT32_C(0x4dbf7): { /* call 0x4dd85 */ tick(s,UINT32_C(0x4dbf7),5); uint32_t target=UINT32_C(0x4dd85);push(s,UINT32_C(0x4dbfc),32);s->ip=target;return; }
case UINT32_C(0x4dbfc): { /* add esp, 8 */ tick(s,UINT32_C(0x4dbfc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4dbff): { /* mov ebx, eax */ tick(s,UINT32_C(0x4dbff),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4dc01): { /* test ebx, ebx */ tick(s,UINT32_C(0x4dc01),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4dc03): { /* jle 0x4dc66 */ tick(s,UINT32_C(0x4dc03),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4dc66);return;} }
case UINT32_C(0x4dc05): { /* add dword ptr [ebp - 4], ebx */ tick(s,UINT32_C(0x4dc05),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=s->r[3],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,32); }
case UINT32_C(0x4dc08): { /* test byte ptr [esi + 0x10], 1 */ tick(s,UINT32_C(0x4dc08),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x4dc0c): { /* je 0x4dc30 */ tick(s,UINT32_C(0x4dc0c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4dc30);return;} }
case UINT32_C(0x4dc0e): { /* inc dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4dc0e),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),v,32); }
case UINT32_C(0x4dc11): { /* jmp 0x4dc30 */ tick(s,UINT32_C(0x4dc11),2); s->ip=UINT32_C(0x4dc30);return; }
case UINT32_C(0x4dc13): { /* push dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4dc13),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),32); }
case UINT32_C(0x4dc16): { /* push edi */ tick(s,UINT32_C(0x4dc16),1); push(s,s->r[7],32); }
case UINT32_C(0x4dc17): { /* push esi */ tick(s,UINT32_C(0x4dc17),1); push(s,s->r[6],32); }
case UINT32_C(0x4dc18): { /* call 0x4def2 */ tick(s,UINT32_C(0x4dc18),5); uint32_t target=UINT32_C(0x4def2);push(s,UINT32_C(0x4dc1d),32);s->ip=target;return; }
case UINT32_C(0x4dc1d): { /* add esp, 0xc */ tick(s,UINT32_C(0x4dc1d),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4dc20): { /* jmp 0x4dc30 */ tick(s,UINT32_C(0x4dc20),2); s->ip=UINT32_C(0x4dc30);return; }
case UINT32_C(0x4dc22): { /* push esi */ tick(s,UINT32_C(0x4dc22),1); push(s,s->r[6],32); }
case UINT32_C(0x4dc23): { /* call dword ptr [esi] */ tick(s,UINT32_C(0x4dc23),2); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32);push(s,UINT32_C(0x4dc25),32);s->ip=target;return; }
case UINT32_C(0x4dc25): { /* add esp, 4 */ tick(s,UINT32_C(0x4dc25),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4dc28): { /* cmp eax, ebx */ tick(s,UINT32_C(0x4dc28),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x4dc2a): { /* jne 0x4dad6 */ tick(s,UINT32_C(0x4dc2a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4dad6);return;} }
case UINT32_C(0x4dc30): { /* test byte ptr [esi + 0x10], 2 */ tick(s,UINT32_C(0x4dc30),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4dc34): { /* je 0x4da95 */ tick(s,UINT32_C(0x4dc34),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4da95);return;} }
case UINT32_C(0x4dc3a): { /* mov eax, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4dc3a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4dc3d): { /* cmp byte ptr [eax], 0x25 */ tick(s,UINT32_C(0x4dc3d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x25),v=alu(s,2,a,b,8); }
case UINT32_C(0x4dc40): { /* jne 0x4dc66 */ tick(s,UINT32_C(0x4dc40),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4dc66);return;} }
case UINT32_C(0x4dc42): { /* push esi */ tick(s,UINT32_C(0x4dc42),1); push(s,s->r[6],32); }
case UINT32_C(0x4dc43): { /* inc dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4dc43),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),v,32); }
case UINT32_C(0x4dc46): { /* push dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4dc46),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),32); }
case UINT32_C(0x4dc49): { /* call 0x4dc81 */ tick(s,UINT32_C(0x4dc49),5); uint32_t target=UINT32_C(0x4dc81);push(s,UINT32_C(0x4dc4e),32);s->ip=target;return; }
case UINT32_C(0x4dc4e): { /* mov dword ptr [ebp + 0x18], eax */ tick(s,UINT32_C(0x4dc4e),3); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4dc51): { /* add esp, 8 */ tick(s,UINT32_C(0x4dc51),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4dc54): { /* cmp byte ptr [eax], 0x6e */ tick(s,UINT32_C(0x4dc54),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x6e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4dc57): { /* jne 0x4dc66 */ tick(s,UINT32_C(0x4dc57),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4dc66);return;} }
case UINT32_C(0x4dc59): { /* push dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4dc59),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),32); }
case UINT32_C(0x4dc5c): { /* push edi */ tick(s,UINT32_C(0x4dc5c),1); push(s,s->r[7],32); }
case UINT32_C(0x4dc5d): { /* push esi */ tick(s,UINT32_C(0x4dc5d),1); push(s,s->r[6],32); }
case UINT32_C(0x4dc5e): { /* call 0x4def2 */ tick(s,UINT32_C(0x4dc5e),5); uint32_t target=UINT32_C(0x4def2);push(s,UINT32_C(0x4dc63),32);s->ip=target;return; }
case UINT32_C(0x4dc63): { /* add esp, 0xc */ tick(s,UINT32_C(0x4dc63),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4dc66): { /* cmp dword ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x4dc66),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4dc6a): { /* jne 0x4dc79 */ tick(s,UINT32_C(0x4dc6a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4dc79);return;} }
case UINT32_C(0x4dc6c): { /* test byte ptr [esi + 0x10], 2 */ tick(s,UINT32_C(0x4dc6c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4dc70): { /* je 0x4dc79 */ tick(s,UINT32_C(0x4dc70),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4dc79);return;} }
case UINT32_C(0x4dc72): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x4dc72),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4dc77): { /* jmp 0x4dc7c */ tick(s,UINT32_C(0x4dc77),2); s->ip=UINT32_C(0x4dc7c);return; }
case UINT32_C(0x4dc79): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4dc79),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4dc7c): { /* leave  */ tick(s,UINT32_C(0x4dc7c),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4dc7d): { /* pop edi */ tick(s,UINT32_C(0x4dc7d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4dc7e): { /* pop esi */ tick(s,UINT32_C(0x4dc7e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4dc7f): { /* pop ebx */ tick(s,UINT32_C(0x4dc7f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4dc80): { /* ret  */ tick(s,UINT32_C(0x4dc80),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4dc81): { /* push ebx */ tick(s,UINT32_C(0x4dc81),1); push(s,s->r[3],32); }
case UINT32_C(0x4dc82): { /* push ebp */ tick(s,UINT32_C(0x4dc82),1); push(s,s->r[5],32); }
case UINT32_C(0x4dc83): { /* mov ebp, esp */ tick(s,UINT32_C(0x4dc83),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4dc85): { /* sub esp, 4 */ tick(s,UINT32_C(0x4dc85),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4dc88): { /* mov eax, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4dc88),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4dc8b): { /* mov edx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4dc8b),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4dc8e): { /* or byte ptr [edx + 0x10], 1 */ tick(s,UINT32_C(0x4dc8e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),v,8); }
case UINT32_C(0x4dc92): { /* and byte ptr [edx + 0x10], 0xfb */ tick(s,UINT32_C(0x4dc92),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),8),b=UINT32_C(0xfb),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),v,8); }
case UINT32_C(0x4dc96): { /* and byte ptr [edx + 0x10], 0xf7 */ tick(s,UINT32_C(0x4dc96),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),8),b=UINT32_C(0xf7),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),v,8); }
case UINT32_C(0x4dc9a): { /* and byte ptr [edx + 0x10], 0xef */ tick(s,UINT32_C(0x4dc9a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),8),b=UINT32_C(0xef),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),v,8); }
case UINT32_C(0x4dc9e): { /* and byte ptr [edx + 0x10], 0xdf */ tick(s,UINT32_C(0x4dc9e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),8),b=UINT32_C(0xdf),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),v,8); }
case UINT32_C(0x4dca2): { /* and byte ptr [edx + 0x10], 0xbf */ tick(s,UINT32_C(0x4dca2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),8),b=UINT32_C(0xbf),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),v,8); }
case UINT32_C(0x4dca6): { /* and byte ptr [edx + 0x10], 0x7f */ tick(s,UINT32_C(0x4dca6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),8),b=UINT32_C(0x7f),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),v,8); }
case UINT32_C(0x4dcaa): { /* mov dword ptr [edx + 0xc], 0xffffffff */ tick(s,UINT32_C(0x4dcaa),7); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),UINT32_C(0xffffffff),32); }
case UINT32_C(0x4dcb1): { /* cmp byte ptr [eax], 0x2a */ tick(s,UINT32_C(0x4dcb1),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x4dcb4): { /* jne 0x4dcbb */ tick(s,UINT32_C(0x4dcb4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4dcbb);return;} }
case UINT32_C(0x4dcb6): { /* inc eax */ tick(s,UINT32_C(0x4dcb6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4dcb7): { /* and byte ptr [edx + 0x10], 0xfe */ tick(s,UINT32_C(0x4dcb7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),8),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),v,8); }
case UINT32_C(0x4dcbb): { /* movzx ebx, byte ptr [eax] */ tick(s,UINT32_C(0x4dcbb),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)); }
case UINT32_C(0x4dcbe): { /* mov dword ptr [ebp - 4], ebx */ tick(s,UINT32_C(0x4dcbe),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x4dcc1): { /* mov bl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x4dcc1),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4dcc4): { /* inc bl */ tick(s,UINT32_C(0x4dcc4),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4dcc6): { /* movzx ebx, bl */ tick(s,UINT32_C(0x4dcc6),3); s->r[3]=(((s->r[3] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4dcc9): { /* test byte ptr [ebx + 0x65e30], 0x20 */ tick(s,UINT32_C(0x4dcc9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4dcd0): { /* je 0x4dcfa */ tick(s,UINT32_C(0x4dcd0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4dcfa);return;} }
case UINT32_C(0x4dcd2): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4dcd2),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4dcd4): { /* imul ebx, ebx, 0xa */ tick(s,UINT32_C(0x4dcd4),3); uint32_t a=s->r[3],b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[3]=(v); }
case UINT32_C(0x4dcd7): { /* mov ecx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4dcd7),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4dcda): { /* sub ecx, 0x30 */ tick(s,UINT32_C(0x4dcda),3); uint32_t a=s->r[1],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4dcdd): { /* inc eax */ tick(s,UINT32_C(0x4dcdd),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4dcde): { /* add ebx, ecx */ tick(s,UINT32_C(0x4dcde),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4dce0): { /* movzx ecx, byte ptr [eax] */ tick(s,UINT32_C(0x4dce0),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)); }
case UINT32_C(0x4dce3): { /* mov dword ptr [ebp - 4], ecx */ tick(s,UINT32_C(0x4dce3),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[1],32); }
case UINT32_C(0x4dce6): { /* mov cl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x4dce6),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4dce9): { /* inc cl */ tick(s,UINT32_C(0x4dce9),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4dceb): { /* movzx ecx, cl */ tick(s,UINT32_C(0x4dceb),3); s->r[1]=(((s->r[1] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4dcee): { /* test byte ptr [ecx + 0x65e30], 0x20 */ tick(s,UINT32_C(0x4dcee),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[1])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4dcf5): { /* jne 0x4dcd4 */ tick(s,UINT32_C(0x4dcf5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4dcd4);return;} }
case UINT32_C(0x4dcf7): { /* mov dword ptr [edx + 0xc], ebx */ tick(s,UINT32_C(0x4dcf7),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),s->r[3],32); }
case UINT32_C(0x4dcfa): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x4dcfa),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x4dcfd): { /* cmp byte ptr [eax], 0x4e */ tick(s,UINT32_C(0x4dcfd),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x4e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4dd00): { /* jne 0x4dd0a */ tick(s,UINT32_C(0x4dd00),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4dd0a);return;} }
case UINT32_C(0x4dd02): { /* mov eax, ebx */ tick(s,UINT32_C(0x4dd02),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4dd04): { /* or byte ptr [edx + 0x10], 8 */ tick(s,UINT32_C(0x4dd04),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),8),b=UINT32_C(0x8),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),v,8); }
case UINT32_C(0x4dd08): { /* jmp 0x4dd15 */ tick(s,UINT32_C(0x4dd08),2); s->ip=UINT32_C(0x4dd15);return; }
case UINT32_C(0x4dd0a): { /* cmp byte ptr [eax], 0x46 */ tick(s,UINT32_C(0x4dd0a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x4dd0d): { /* jne 0x4dd15 */ tick(s,UINT32_C(0x4dd0d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4dd15);return;} }
case UINT32_C(0x4dd0f): { /* mov eax, ebx */ tick(s,UINT32_C(0x4dd0f),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4dd11): { /* or byte ptr [edx + 0x10], 4 */ tick(s,UINT32_C(0x4dd11),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),v,8); }
case UINT32_C(0x4dd15): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x4dd15),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4dd17): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x4dd17),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x4dd1a): { /* cmp cl, 0x68 */ tick(s,UINT32_C(0x4dd1a),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x68),v=alu(s,2,a,b,8); }
case UINT32_C(0x4dd1d): { /* jb 0x4dd2f */ tick(s,UINT32_C(0x4dd1d),2); if((s->flags&CF)){s->ip=UINT32_C(0x4dd2f);return;} }
case UINT32_C(0x4dd1f): { /* jbe 0x4dd36 */ tick(s,UINT32_C(0x4dd1f),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4dd36);return;} }
case UINT32_C(0x4dd21): { /* cmp cl, 0x6c */ tick(s,UINT32_C(0x4dd21),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6c),v=alu(s,2,a,b,8); }
case UINT32_C(0x4dd24): { /* jb 0x4dd4b */ tick(s,UINT32_C(0x4dd24),2); if((s->flags&CF)){s->ip=UINT32_C(0x4dd4b);return;} }
case UINT32_C(0x4dd26): { /* jbe 0x4dd3e */ tick(s,UINT32_C(0x4dd26),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4dd3e);return;} }
case UINT32_C(0x4dd28): { /* cmp cl, 0x77 */ tick(s,UINT32_C(0x4dd28),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x77),v=alu(s,2,a,b,8); }
case UINT32_C(0x4dd2b): { /* je 0x4dd3e */ tick(s,UINT32_C(0x4dd2b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4dd3e);return;} }
case UINT32_C(0x4dd2d): { /* jmp 0x4dd4b */ tick(s,UINT32_C(0x4dd2d),2); s->ip=UINT32_C(0x4dd4b);return; }
case UINT32_C(0x4dd2f): { /* cmp cl, 0x4c */ tick(s,UINT32_C(0x4dd2f),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x4dd32): { /* je 0x4dd45 */ tick(s,UINT32_C(0x4dd32),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4dd45);return;} }
case UINT32_C(0x4dd34): { /* jmp 0x4dd4b */ tick(s,UINT32_C(0x4dd34),2); s->ip=UINT32_C(0x4dd4b);return; }
case UINT32_C(0x4dd36): { /* mov eax, ebx */ tick(s,UINT32_C(0x4dd36),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4dd38): { /* or byte ptr [edx + 0x10], 0x10 */ tick(s,UINT32_C(0x4dd38),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),v,8); }
case UINT32_C(0x4dd3c): { /* jmp 0x4dd4b */ tick(s,UINT32_C(0x4dd3c),2); s->ip=UINT32_C(0x4dd4b);return; }
case UINT32_C(0x4dd3e): { /* inc eax */ tick(s,UINT32_C(0x4dd3e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4dd3f): { /* or byte ptr [edx + 0x10], 0x20 */ tick(s,UINT32_C(0x4dd3f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),v,8); }
case UINT32_C(0x4dd43): { /* jmp 0x4dd4b */ tick(s,UINT32_C(0x4dd43),2); s->ip=UINT32_C(0x4dd4b);return; }
case UINT32_C(0x4dd45): { /* mov eax, ebx */ tick(s,UINT32_C(0x4dd45),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4dd47): { /* or byte ptr [edx + 0x10], 0x40 */ tick(s,UINT32_C(0x4dd47),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),8),b=UINT32_C(0x40),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),v,8); }
case UINT32_C(0x4dd4b): { /* leave  */ tick(s,UINT32_C(0x4dd4b),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4dd4c): { /* pop ebx */ tick(s,UINT32_C(0x4dd4c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4dd4d): { /* ret  */ tick(s,UINT32_C(0x4dd4d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4dd4e): { /* push ebx */ tick(s,UINT32_C(0x4dd4e),1); push(s,s->r[3],32); }
case UINT32_C(0x4dd4f): { /* push esi */ tick(s,UINT32_C(0x4dd4f),1); push(s,s->r[6],32); }
case UINT32_C(0x4dd50): { /* push ebp */ tick(s,UINT32_C(0x4dd50),1); push(s,s->r[5],32); }
case UINT32_C(0x4dd51): { /* mov ebp, esp */ tick(s,UINT32_C(0x4dd51),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4dd53): { /* mov ebx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4dd53),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4dd56): { /* xor esi, esi */ tick(s,UINT32_C(0x4dd56),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4dd58): { /* push ebx */ tick(s,UINT32_C(0x4dd58),1); push(s,s->r[3],32); }
case UINT32_C(0x4dd59): { /* call dword ptr [ebx] */ tick(s,UINT32_C(0x4dd59),2); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32);push(s,UINT32_C(0x4dd5b),32);s->ip=target;return; }
case UINT32_C(0x4dd5b): { /* mov edx, eax */ tick(s,UINT32_C(0x4dd5b),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4dd5d): { /* inc dl */ tick(s,UINT32_C(0x4dd5d),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4dd5f): { /* movzx edx, dl */ tick(s,UINT32_C(0x4dd5f),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4dd62): { /* add esp, 4 */ tick(s,UINT32_C(0x4dd62),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4dd65): { /* test byte ptr [edx + 0x65e30], 2 */ tick(s,UINT32_C(0x4dd65),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4dd6c): { /* je 0x4dd71 */ tick(s,UINT32_C(0x4dd6c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4dd71);return;} }
case UINT32_C(0x4dd6e): { /* inc esi */ tick(s,UINT32_C(0x4dd6e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4dd6f): { /* jmp 0x4dd58 */ tick(s,UINT32_C(0x4dd6f),2); s->ip=UINT32_C(0x4dd58);return; }
case UINT32_C(0x4dd71): { /* test byte ptr [ebx + 0x10], 2 */ tick(s,UINT32_C(0x4dd71),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4dd75): { /* jne 0x4dd7f */ tick(s,UINT32_C(0x4dd75),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4dd7f);return;} }
case UINT32_C(0x4dd77): { /* push ebx */ tick(s,UINT32_C(0x4dd77),1); push(s,s->r[3],32); }
case UINT32_C(0x4dd78): { /* push eax */ tick(s,UINT32_C(0x4dd78),1); push(s,s->r[0],32); }
case UINT32_C(0x4dd79): { /* call dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4dd79),3); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32);push(s,UINT32_C(0x4dd7c),32);s->ip=target;return; }
case UINT32_C(0x4dd7c): { /* add esp, 8 */ tick(s,UINT32_C(0x4dd7c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4dd7f): { /* mov eax, esi */ tick(s,UINT32_C(0x4dd7f),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4dd81): { /* pop ebp */ tick(s,UINT32_C(0x4dd81),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4dd82): { /* pop esi */ tick(s,UINT32_C(0x4dd82),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4dd83): { /* pop ebx */ tick(s,UINT32_C(0x4dd83),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4dd84): { /* ret  */ tick(s,UINT32_C(0x4dd84),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4dd85): { /* push ebx */ tick(s,UINT32_C(0x4dd85),1); push(s,s->r[3],32); }
case UINT32_C(0x4dd86): { /* push esi */ tick(s,UINT32_C(0x4dd86),1); push(s,s->r[6],32); }
case UINT32_C(0x4dd87): { /* push edi */ tick(s,UINT32_C(0x4dd87),1); push(s,s->r[7],32); }
case UINT32_C(0x4dd88): { /* push es */ tick(s,UINT32_C(0x4dd88),1); push(s,s->seg[0],32); }
case UINT32_C(0x4dd89): { /* push ebp */ tick(s,UINT32_C(0x4dd89),1); push(s,s->r[5],32); }
case UINT32_C(0x4dd8a): { /* mov ebp, esp */ tick(s,UINT32_C(0x4dd8a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4dd8c): { /* sub esp, 4 */ tick(s,UINT32_C(0x4dd8c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4dd8f): { /* mov ebx, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4dd8f),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4dd92): { /* mov eax, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4dd92),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4dd95): { /* test byte ptr [ebx + 0x10], 1 */ tick(s,UINT32_C(0x4dd95),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x4dd99): { /* je 0x4ddbb */ tick(s,UINT32_C(0x4dd99),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ddbb);return;} }
case UINT32_C(0x4dd9b): { /* test byte ptr [ebx + 0x10], 4 */ tick(s,UINT32_C(0x4dd9b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4dd9f): { /* je 0x4ddab */ tick(s,UINT32_C(0x4dd9f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ddab);return;} }
case UINT32_C(0x4dda1): { /* add dword ptr [eax], 8 */ tick(s,UINT32_C(0x4dda1),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x8),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x4dda4): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4dda4),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4dda6): { /* les esi, ptr [eax - 8] */ tick(s,UINT32_C(0x4dda6),3); uint32_t a=(sb(s,3)+(UINT32_C(0xfffffff8) + s->r[0])),v=rd(s,a,32);uint16_t sel=(uint16_t)rd(s,a+4,16);s->r[6]=(v);s->seg[0]=sel; }
case UINT32_C(0x4dda9): { /* jmp 0x4ddbb */ tick(s,UINT32_C(0x4dda9),2); s->ip=UINT32_C(0x4ddbb);return; }
case UINT32_C(0x4ddab): { /* test byte ptr [ebx + 0x10], 8 */ tick(s,UINT32_C(0x4ddab),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x4ddaf): { /* add dword ptr [eax], 4 */ tick(s,UINT32_C(0x4ddaf),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x4ddb2): { /* mov esi, ds */ tick(s,UINT32_C(0x4ddb2),2); s->r[6]=(s->seg[3]); }
case UINT32_C(0x4ddb4): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4ddb4),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4ddb6): { /* mov es, esi */ tick(s,UINT32_C(0x4ddb6),2); s->seg[0]=(uint16_t)(s->r[6]); }
case UINT32_C(0x4ddb8): { /* mov esi, dword ptr [eax - 4] */ tick(s,UINT32_C(0x4ddb8),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),32)); }
case UINT32_C(0x4ddbb): { /* mov edi, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4ddbb),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4ddbe): { /* mov dword ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x4ddbe),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x0),32); }
case UINT32_C(0x4ddc5): { /* cmp edi, -1 */ tick(s,UINT32_C(0x4ddc5),3); uint32_t a=s->r[7],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ddc8): { /* jne 0x4ddcf */ tick(s,UINT32_C(0x4ddc8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ddcf);return;} }
case UINT32_C(0x4ddca): { /* mov edi, 1 */ tick(s,UINT32_C(0x4ddca),5); s->r[7]=(UINT32_C(0x1)); }
case UINT32_C(0x4ddcf): { /* test edi, edi */ tick(s,UINT32_C(0x4ddcf),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x4ddd1): { /* jle 0x4ddfe */ tick(s,UINT32_C(0x4ddd1),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4ddfe);return;} }
case UINT32_C(0x4ddd3): { /* push ebx */ tick(s,UINT32_C(0x4ddd3),1); push(s,s->r[3],32); }
case UINT32_C(0x4ddd4): { /* call dword ptr [ebx] */ tick(s,UINT32_C(0x4ddd4),2); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32);push(s,UINT32_C(0x4ddd6),32);s->ip=target;return; }
case UINT32_C(0x4ddd6): { /* add esp, 4 */ tick(s,UINT32_C(0x4ddd6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4ddd9): { /* test byte ptr [ebx + 0x10], 2 */ tick(s,UINT32_C(0x4ddd9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4dddd): { /* jne 0x4ddfe */ tick(s,UINT32_C(0x4dddd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ddfe);return;} }
case UINT32_C(0x4dddf): { /* inc dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4dddf),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,32); }
case UINT32_C(0x4dde2): { /* dec edi */ tick(s,UINT32_C(0x4dde2),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x4dde3): { /* test byte ptr [ebx + 0x10], 1 */ tick(s,UINT32_C(0x4dde3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x4dde7): { /* je 0x4ddcf */ tick(s,UINT32_C(0x4dde7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ddcf);return;} }
case UINT32_C(0x4dde9): { /* test byte ptr [ebx + 0x10], 0x20 */ tick(s,UINT32_C(0x4dde9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4dded): { /* je 0x4ddf8 */ tick(s,UINT32_C(0x4dded),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ddf8);return;} }
case UINT32_C(0x4ddef): { /* mov word ptr es:[esi], ax */ tick(s,UINT32_C(0x4ddef),4); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4ddf3): { /* add esi, 2 */ tick(s,UINT32_C(0x4ddf3),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4ddf6): { /* jmp 0x4ddcf */ tick(s,UINT32_C(0x4ddf6),2); s->ip=UINT32_C(0x4ddcf);return; }
case UINT32_C(0x4ddf8): { /* mov byte ptr es:[esi], al */ tick(s,UINT32_C(0x4ddf8),3); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4ddfb): { /* inc esi */ tick(s,UINT32_C(0x4ddfb),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4ddfc): { /* jmp 0x4ddcf */ tick(s,UINT32_C(0x4ddfc),2); s->ip=UINT32_C(0x4ddcf);return; }
case UINT32_C(0x4ddfe): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4ddfe),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4de01): { /* jmp 0x4deec */ tick(s,UINT32_C(0x4de01),5); s->ip=UINT32_C(0x4deec);return; }
case UINT32_C(0x4de06): { /* push ebx */ tick(s,UINT32_C(0x4de06),1); push(s,s->r[3],32); }
case UINT32_C(0x4de07): { /* push esi */ tick(s,UINT32_C(0x4de07),1); push(s,s->r[6],32); }
case UINT32_C(0x4de08): { /* push edi */ tick(s,UINT32_C(0x4de08),1); push(s,s->r[7],32); }
case UINT32_C(0x4de09): { /* push es */ tick(s,UINT32_C(0x4de09),1); push(s,s->seg[0],32); }
case UINT32_C(0x4de0a): { /* push ebp */ tick(s,UINT32_C(0x4de0a),1); push(s,s->r[5],32); }
case UINT32_C(0x4de0b): { /* mov ebp, esp */ tick(s,UINT32_C(0x4de0b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4de0d): { /* sub esp, 8 */ tick(s,UINT32_C(0x4de0d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4de10): { /* mov ebx, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4de10),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4de13): { /* mov eax, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4de13),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4de16): { /* test byte ptr [ebx + 0x10], 0x20 */ tick(s,UINT32_C(0x4de16),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4de1a): { /* je 0x4de22 */ tick(s,UINT32_C(0x4de1a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4de22);return;} }
case UINT32_C(0x4de1c): { /* mov byte ptr [ebp - 4], 2 */ tick(s,UINT32_C(0x4de1c),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x2),8); }
case UINT32_C(0x4de20): { /* jmp 0x4de2a */ tick(s,UINT32_C(0x4de20),2); s->ip=UINT32_C(0x4de2a);return; }
case UINT32_C(0x4de22): { /* test byte ptr [ebx + 0x10], 0x10 */ tick(s,UINT32_C(0x4de22),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4de26): { /* mov byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x4de26),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x4de2a): { /* test byte ptr [ebx + 0x10], 1 */ tick(s,UINT32_C(0x4de2a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x4de2e): { /* je 0x4de50 */ tick(s,UINT32_C(0x4de2e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4de50);return;} }
case UINT32_C(0x4de30): { /* test byte ptr [ebx + 0x10], 4 */ tick(s,UINT32_C(0x4de30),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4de34): { /* je 0x4de40 */ tick(s,UINT32_C(0x4de34),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4de40);return;} }
case UINT32_C(0x4de36): { /* add dword ptr [eax], 8 */ tick(s,UINT32_C(0x4de36),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x8),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x4de39): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4de39),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4de3b): { /* les esi, ptr [eax - 8] */ tick(s,UINT32_C(0x4de3b),3); uint32_t a=(sb(s,3)+(UINT32_C(0xfffffff8) + s->r[0])),v=rd(s,a,32);uint16_t sel=(uint16_t)rd(s,a+4,16);s->r[6]=(v);s->seg[0]=sel; }
case UINT32_C(0x4de3e): { /* jmp 0x4de50 */ tick(s,UINT32_C(0x4de3e),2); s->ip=UINT32_C(0x4de50);return; }
case UINT32_C(0x4de40): { /* test byte ptr [ebx + 0x10], 8 */ tick(s,UINT32_C(0x4de40),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x4de44): { /* add dword ptr [eax], 4 */ tick(s,UINT32_C(0x4de44),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x4de47): { /* mov esi, ds */ tick(s,UINT32_C(0x4de47),2); s->r[6]=(s->seg[3]); }
case UINT32_C(0x4de49): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4de49),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4de4b): { /* mov es, esi */ tick(s,UINT32_C(0x4de4b),2); s->seg[0]=(uint16_t)(s->r[6]); }
case UINT32_C(0x4de4d): { /* mov esi, dword ptr [eax - 4] */ tick(s,UINT32_C(0x4de4d),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),32)); }
case UINT32_C(0x4de50): { /* xor edi, edi */ tick(s,UINT32_C(0x4de50),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4de52): { /* push ebx */ tick(s,UINT32_C(0x4de52),1); push(s,s->r[3],32); }
case UINT32_C(0x4de53): { /* call dword ptr [ebx] */ tick(s,UINT32_C(0x4de53),2); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32);push(s,UINT32_C(0x4de55),32);s->ip=target;return; }
case UINT32_C(0x4de55): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x4de55),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4de58): { /* mov al, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x4de58),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4de5b): { /* inc al */ tick(s,UINT32_C(0x4de5b),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4de5d): { /* movzx eax, al */ tick(s,UINT32_C(0x4de5d),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4de60): { /* add esp, 4 */ tick(s,UINT32_C(0x4de60),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4de63): { /* test byte ptr [eax + 0x65e30], 2 */ tick(s,UINT32_C(0x4de63),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4de6a): { /* je 0x4de6f */ tick(s,UINT32_C(0x4de6a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4de6f);return;} }
case UINT32_C(0x4de6c): { /* inc edi */ tick(s,UINT32_C(0x4de6c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x4de6d): { /* jmp 0x4de52 */ tick(s,UINT32_C(0x4de6d),2); s->ip=UINT32_C(0x4de52);return; }
case UINT32_C(0x4de6f): { /* test byte ptr [ebx + 0x10], 2 */ tick(s,UINT32_C(0x4de6f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4de73): { /* je 0x4de79 */ tick(s,UINT32_C(0x4de73),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4de79);return;} }
case UINT32_C(0x4de75): { /* xor edi, edi */ tick(s,UINT32_C(0x4de75),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4de77): { /* jmp 0x4ded2 */ tick(s,UINT32_C(0x4de77),2); s->ip=UINT32_C(0x4ded2);return; }
case UINT32_C(0x4de79): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4de79),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4de7c): { /* dec dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4de7c),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),v,32); }
case UINT32_C(0x4de7f): { /* test eax, eax */ tick(s,UINT32_C(0x4de7f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4de81): { /* je 0x4dec8 */ tick(s,UINT32_C(0x4de81),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4dec8);return;} }
case UINT32_C(0x4de83): { /* inc edi */ tick(s,UINT32_C(0x4de83),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x4de84): { /* test byte ptr [ebx + 0x10], 1 */ tick(s,UINT32_C(0x4de84),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x4de88): { /* je 0x4dea6 */ tick(s,UINT32_C(0x4de88),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4dea6);return;} }
case UINT32_C(0x4de8a): { /* cmp byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x4de8a),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4de8e): { /* jne 0x4de98 */ tick(s,UINT32_C(0x4de8e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4de98);return;} }
case UINT32_C(0x4de90): { /* mov al, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x4de90),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4de93): { /* mov byte ptr es:[esi], al */ tick(s,UINT32_C(0x4de93),3); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4de96): { /* jmp 0x4dea0 */ tick(s,UINT32_C(0x4de96),2); s->ip=UINT32_C(0x4dea0);return; }
case UINT32_C(0x4de98): { /* mov ax, word ptr [ebp - 8] */ tick(s,UINT32_C(0x4de98),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4de9c): { /* mov word ptr es:[esi], ax */ tick(s,UINT32_C(0x4de9c),4); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4dea0): { /* movzx eax, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x4dea0),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)); }
case UINT32_C(0x4dea4): { /* add esi, eax */ tick(s,UINT32_C(0x4dea4),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4dea6): { /* push ebx */ tick(s,UINT32_C(0x4dea6),1); push(s,s->r[3],32); }
case UINT32_C(0x4dea7): { /* call 0x4e557 */ tick(s,UINT32_C(0x4dea7),5); uint32_t target=UINT32_C(0x4e557);push(s,UINT32_C(0x4deac),32);s->ip=target;return; }
case UINT32_C(0x4deac): { /* add esp, 4 */ tick(s,UINT32_C(0x4deac),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4deaf): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x4deaf),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4deb2): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4deb2),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4deb5): { /* je 0x4ded2 */ tick(s,UINT32_C(0x4deb5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ded2);return;} }
case UINT32_C(0x4deb7): { /* mov al, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x4deb7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4deba): { /* inc al */ tick(s,UINT32_C(0x4deba),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4debc): { /* movzx eax, al */ tick(s,UINT32_C(0x4debc),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4debf): { /* test byte ptr [eax + 0x65e30], 2 */ tick(s,UINT32_C(0x4debf),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4dec6): { /* je 0x4de83 */ tick(s,UINT32_C(0x4dec6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4de83);return;} }
case UINT32_C(0x4dec8): { /* push ebx */ tick(s,UINT32_C(0x4dec8),1); push(s,s->r[3],32); }
case UINT32_C(0x4dec9): { /* push dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4dec9),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),32); }
case UINT32_C(0x4decc): { /* call dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4decc),3); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32);push(s,UINT32_C(0x4decf),32);s->ip=target;return; }
case UINT32_C(0x4decf): { /* add esp, 8 */ tick(s,UINT32_C(0x4decf),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4ded2): { /* test byte ptr [ebx + 0x10], 1 */ tick(s,UINT32_C(0x4ded2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x4ded6): { /* je 0x4deea */ tick(s,UINT32_C(0x4ded6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4deea);return;} }
case UINT32_C(0x4ded8): { /* cmp byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x4ded8),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4dedc): { /* jne 0x4dee4 */ tick(s,UINT32_C(0x4dedc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4dee4);return;} }
case UINT32_C(0x4dede): { /* mov byte ptr es:[esi], 0 */ tick(s,UINT32_C(0x4dede),4); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x0),8); }
case UINT32_C(0x4dee2): { /* jmp 0x4deea */ tick(s,UINT32_C(0x4dee2),2); s->ip=UINT32_C(0x4deea);return; }
case UINT32_C(0x4dee4): { /* mov word ptr es:[esi], 0 */ tick(s,UINT32_C(0x4dee4),6); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x0),16); }
case UINT32_C(0x4deea): { /* mov eax, edi */ tick(s,UINT32_C(0x4deea),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x4deec): { /* leave  */ tick(s,UINT32_C(0x4deec),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4deed): { /* pop es */ tick(s,UINT32_C(0x4deed),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4deee): { /* pop edi */ tick(s,UINT32_C(0x4deee),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4deef): { /* pop esi */ tick(s,UINT32_C(0x4deef),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4def0): { /* pop ebx */ tick(s,UINT32_C(0x4def0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4def1): { /* ret  */ tick(s,UINT32_C(0x4def1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4def2): { /* push ebx */ tick(s,UINT32_C(0x4def2),1); push(s,s->r[3],32); }
case UINT32_C(0x4def3): { /* push es */ tick(s,UINT32_C(0x4def3),1); push(s,s->seg[0],32); }
case UINT32_C(0x4def4): { /* push ebp */ tick(s,UINT32_C(0x4def4),1); push(s,s->r[5],32); }
case UINT32_C(0x4def5): { /* mov ebp, esp */ tick(s,UINT32_C(0x4def5),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4def7): { /* mov edx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4def7),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4defa): { /* mov eax, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4defa),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4defd): { /* mov ebx, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4defd),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4df00): { /* test byte ptr [edx + 0x10], 1 */ tick(s,UINT32_C(0x4df00),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x4df04): { /* je 0x4df39 */ tick(s,UINT32_C(0x4df04),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4df39);return;} }
case UINT32_C(0x4df06): { /* test byte ptr [edx + 0x10], 4 */ tick(s,UINT32_C(0x4df06),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4df0a): { /* je 0x4df16 */ tick(s,UINT32_C(0x4df0a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4df16);return;} }
case UINT32_C(0x4df0c): { /* add dword ptr [eax], 8 */ tick(s,UINT32_C(0x4df0c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x8),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x4df0f): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4df0f),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4df11): { /* les eax, ptr [eax - 8] */ tick(s,UINT32_C(0x4df11),3); uint32_t a=(sb(s,3)+(UINT32_C(0xfffffff8) + s->r[0])),v=rd(s,a,32);uint16_t sel=(uint16_t)rd(s,a+4,16);s->r[0]=(v);s->seg[0]=sel; }
case UINT32_C(0x4df14): { /* jmp 0x4df26 */ tick(s,UINT32_C(0x4df14),2); s->ip=UINT32_C(0x4df26);return; }
case UINT32_C(0x4df16): { /* test byte ptr [edx + 0x10], 8 */ tick(s,UINT32_C(0x4df16),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x4df1a): { /* add dword ptr [eax], 4 */ tick(s,UINT32_C(0x4df1a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x4df1d): { /* mov ecx, ds */ tick(s,UINT32_C(0x4df1d),2); s->r[1]=(s->seg[3]); }
case UINT32_C(0x4df1f): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4df1f),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4df21): { /* mov es, ecx */ tick(s,UINT32_C(0x4df21),2); s->seg[0]=(uint16_t)(s->r[1]); }
case UINT32_C(0x4df23): { /* mov eax, dword ptr [eax - 4] */ tick(s,UINT32_C(0x4df23),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),32)); }
case UINT32_C(0x4df26): { /* test byte ptr [edx + 0x10], 0x10 */ tick(s,UINT32_C(0x4df26),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4df2a): { /* je 0x4df32 */ tick(s,UINT32_C(0x4df2a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4df32);return;} }
case UINT32_C(0x4df2c): { /* mov word ptr es:[eax], bx */ tick(s,UINT32_C(0x4df2c),4); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4df30): { /* jmp 0x4df39 */ tick(s,UINT32_C(0x4df30),2); s->ip=UINT32_C(0x4df39);return; }
case UINT32_C(0x4df32): { /* test byte ptr [edx + 0x10], 0x20 */ tick(s,UINT32_C(0x4df32),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4df36): { /* mov dword ptr es:[eax], ebx */ tick(s,UINT32_C(0x4df36),3); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x4df39): { /* pop ebp */ tick(s,UINT32_C(0x4df39),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4df3a): { /* pop es */ tick(s,UINT32_C(0x4df3a),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4df3b): { /* pop ebx */ tick(s,UINT32_C(0x4df3b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4df3c): { /* ret  */ tick(s,UINT32_C(0x4df3c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4df3d): { /* push ebx */ tick(s,UINT32_C(0x4df3d),1); push(s,s->r[3],32); }
case UINT32_C(0x4df3e): { /* push esi */ tick(s,UINT32_C(0x4df3e),1); push(s,s->r[6],32); }
case UINT32_C(0x4df3f): { /* push ebp */ tick(s,UINT32_C(0x4df3f),1); push(s,s->r[5],32); }
case UINT32_C(0x4df40): { /* mov ebp, esp */ tick(s,UINT32_C(0x4df40),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4df42): { /* mov ebx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4df42),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4df45): { /* mov esi, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4df45),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4df48): { /* push 0x20 */ tick(s,UINT32_C(0x4df48),2); push(s,UINT32_C(0x20),32); }
case UINT32_C(0x4df4a): { /* push 0 */ tick(s,UINT32_C(0x4df4a),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4df4c): { /* push esi */ tick(s,UINT32_C(0x4df4c),1); push(s,s->r[6],32); }
case UINT32_C(0x4df4d): { /* call 0x4a020 */ tick(s,UINT32_C(0x4df4d),5); uint32_t target=UINT32_C(0x4a020);push(s,UINT32_C(0x4df52),32);s->ip=target;return; }
case UINT32_C(0x4df52): { /* add esp, 0xc */ tick(s,UINT32_C(0x4df52),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4df55): { /* movzx eax, byte ptr [ebx] */ tick(s,UINT32_C(0x4df55),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)); }
case UINT32_C(0x4df58): { /* inc ebx */ tick(s,UINT32_C(0x4df58),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4df59): { /* test eax, eax */ tick(s,UINT32_C(0x4df59),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4df5b): { /* je 0x4df7b */ tick(s,UINT32_C(0x4df5b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4df7b);return;} }
case UINT32_C(0x4df5d): { /* mov edx, eax */ tick(s,UINT32_C(0x4df5d),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4df5f): { /* and eax, 7 */ tick(s,UINT32_C(0x4df5f),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4df62): { /* sar edx, 3 */ tick(s,UINT32_C(0x4df62),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x3),32);s->r[2]=(v); }
case UINT32_C(0x4df65): { /* mov al, byte ptr [eax + 0x65f70] */ tick(s,UINT32_C(0x4df65),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x65f70) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4df6b): { /* or byte ptr [esi + edx], al */ tick(s,UINT32_C(0x4df6b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[2] * 1u))),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[2] * 1u))),v,8); }
case UINT32_C(0x4df6e): { /* movzx eax, byte ptr [ebx] */ tick(s,UINT32_C(0x4df6e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)); }
case UINT32_C(0x4df71): { /* test eax, eax */ tick(s,UINT32_C(0x4df71),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4df73): { /* je 0x4df7b */ tick(s,UINT32_C(0x4df73),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4df7b);return;} }
case UINT32_C(0x4df75): { /* inc ebx */ tick(s,UINT32_C(0x4df75),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4df76): { /* cmp eax, 0x5d */ tick(s,UINT32_C(0x4df76),3); uint32_t a=s->r[0],b=UINT32_C(0x5d),v=alu(s,2,a,b,32); }
case UINT32_C(0x4df79): { /* jne 0x4df5d */ tick(s,UINT32_C(0x4df79),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4df5d);return;} }
case UINT32_C(0x4df7b): { /* mov eax, ebx */ tick(s,UINT32_C(0x4df7b),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4df7d): { /* pop ebp */ tick(s,UINT32_C(0x4df7d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4df7e): { /* pop esi */ tick(s,UINT32_C(0x4df7e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4df7f): { /* pop ebx */ tick(s,UINT32_C(0x4df7f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4df80): { /* ret  */ tick(s,UINT32_C(0x4df80),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4df81): { /* push ebx */ tick(s,UINT32_C(0x4df81),1); push(s,s->r[3],32); }
case UINT32_C(0x4df82): { /* push esi */ tick(s,UINT32_C(0x4df82),1); push(s,s->r[6],32); }
case UINT32_C(0x4df83): { /* push edi */ tick(s,UINT32_C(0x4df83),1); push(s,s->r[7],32); }
case UINT32_C(0x4df84): { /* push es */ tick(s,UINT32_C(0x4df84),1); push(s,s->seg[0],32); }
case UINT32_C(0x4df85): { /* push ebp */ tick(s,UINT32_C(0x4df85),1); push(s,s->r[5],32); }
case UINT32_C(0x4df86): { /* mov ebp, esp */ tick(s,UINT32_C(0x4df86),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4df88): { /* sub esp, 0x30 */ tick(s,UINT32_C(0x4df88),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4df8b): { /* mov ebx, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4df8b),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4df8e): { /* mov edi, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4df8e),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4df91): { /* mov eax, dword ptr [ebp + 0x20] */ tick(s,UINT32_C(0x4df91),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[5])),32)); }
case UINT32_C(0x4df94): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4df94),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4df96): { /* cmp byte ptr [eax], 0x5e */ tick(s,UINT32_C(0x4df96),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x5e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4df99): { /* sete al */ tick(s,UINT32_C(0x4df99),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4df9c): { /* movzx eax, al */ tick(s,UINT32_C(0x4df9c),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4df9f): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x4df9f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4dfa2): { /* test eax, eax */ tick(s,UINT32_C(0x4dfa2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4dfa4): { /* je 0x4dfab */ tick(s,UINT32_C(0x4dfa4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4dfab);return;} }
case UINT32_C(0x4dfa6): { /* mov eax, dword ptr [ebp + 0x20] */ tick(s,UINT32_C(0x4dfa6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[5])),32)); }
case UINT32_C(0x4dfa9): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x4dfa9),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x4dfab): { /* lea eax, [ebp - 0x30] */ tick(s,UINT32_C(0x4dfab),3); s->r[0]=((UINT32_C(0xffffffd0) + s->r[5])); }
case UINT32_C(0x4dfae): { /* push eax */ tick(s,UINT32_C(0x4dfae),1); push(s,s->r[0],32); }
case UINT32_C(0x4dfaf): { /* mov eax, dword ptr [ebp + 0x20] */ tick(s,UINT32_C(0x4dfaf),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[5])),32)); }
case UINT32_C(0x4dfb2): { /* push dword ptr [eax] */ tick(s,UINT32_C(0x4dfb2),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),32); }
case UINT32_C(0x4dfb4): { /* call 0x4df3d */ tick(s,UINT32_C(0x4dfb4),5); uint32_t target=UINT32_C(0x4df3d);push(s,UINT32_C(0x4dfb9),32);s->ip=target;return; }
case UINT32_C(0x4dfb9): { /* mov edx, dword ptr [ebp + 0x20] */ tick(s,UINT32_C(0x4dfb9),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[5])),32)); }
case UINT32_C(0x4dfbc): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x4dfbc),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x4dfbe): { /* add esp, 8 */ tick(s,UINT32_C(0x4dfbe),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4dfc1): { /* test byte ptr [ebx + 0x10], 1 */ tick(s,UINT32_C(0x4dfc1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x4dfc5): { /* je 0x4dfe7 */ tick(s,UINT32_C(0x4dfc5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4dfe7);return;} }
case UINT32_C(0x4dfc7): { /* test byte ptr [ebx + 0x10], 4 */ tick(s,UINT32_C(0x4dfc7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4dfcb): { /* je 0x4dfd7 */ tick(s,UINT32_C(0x4dfcb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4dfd7);return;} }
case UINT32_C(0x4dfcd): { /* add dword ptr [edi], 8 */ tick(s,UINT32_C(0x4dfcd),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32),b=UINT32_C(0x8),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),v,32); }
case UINT32_C(0x4dfd0): { /* mov eax, dword ptr [edi] */ tick(s,UINT32_C(0x4dfd0),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x4dfd2): { /* les esi, ptr [eax - 8] */ tick(s,UINT32_C(0x4dfd2),3); uint32_t a=(sb(s,3)+(UINT32_C(0xfffffff8) + s->r[0])),v=rd(s,a,32);uint16_t sel=(uint16_t)rd(s,a+4,16);s->r[6]=(v);s->seg[0]=sel; }
case UINT32_C(0x4dfd5): { /* jmp 0x4dfe7 */ tick(s,UINT32_C(0x4dfd5),2); s->ip=UINT32_C(0x4dfe7);return; }
case UINT32_C(0x4dfd7): { /* test byte ptr [ebx + 0x10], 8 */ tick(s,UINT32_C(0x4dfd7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x4dfdb): { /* add dword ptr [edi], 4 */ tick(s,UINT32_C(0x4dfdb),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),v,32); }
case UINT32_C(0x4dfde): { /* mov edx, ds */ tick(s,UINT32_C(0x4dfde),2); s->r[2]=(s->seg[3]); }
case UINT32_C(0x4dfe0): { /* mov eax, dword ptr [edi] */ tick(s,UINT32_C(0x4dfe0),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x4dfe2): { /* mov es, edx */ tick(s,UINT32_C(0x4dfe2),2); s->seg[0]=(uint16_t)(s->r[2]); }
case UINT32_C(0x4dfe4): { /* mov esi, dword ptr [eax - 4] */ tick(s,UINT32_C(0x4dfe4),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),32)); }
case UINT32_C(0x4dfe7): { /* mov dword ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x4dfe7),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0x0),32); }
case UINT32_C(0x4dfee): { /* mov edi, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4dfee),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4dff1): { /* test edi, edi */ tick(s,UINT32_C(0x4dff1),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x4dff3): { /* jbe 0x4e048 */ tick(s,UINT32_C(0x4dff3),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4e048);return;} }
case UINT32_C(0x4dff5): { /* push ebx */ tick(s,UINT32_C(0x4dff5),1); push(s,s->r[3],32); }
case UINT32_C(0x4dff6): { /* call dword ptr [ebx] */ tick(s,UINT32_C(0x4dff6),2); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32);push(s,UINT32_C(0x4dff8),32);s->ip=target;return; }
case UINT32_C(0x4dff8): { /* add esp, 4 */ tick(s,UINT32_C(0x4dff8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4dffb): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x4dffb),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4dffe): { /* test byte ptr [ebx + 0x10], 2 */ tick(s,UINT32_C(0x4dffe),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
s->ip=UINT32_C(0x4e002);return;
default: fail(s,"untranslated instruction address"); }}
