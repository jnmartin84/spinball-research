static void page_2b(CPU *s) { switch(s->ip) {
case UINT32_C(0x2b000): { /* mov eax, dword ptr [0x69e90] */ tick(s,UINT32_C(0x2b000),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e90))),32)); }
case UINT32_C(0x2b005): { /* push eax */ tick(s,UINT32_C(0x2b005),1); push(s,s->r[0],32); }
case UINT32_C(0x2b006): { /* mov esi, eax */ tick(s,UINT32_C(0x2b006),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2b008): { /* inc eax */ tick(s,UINT32_C(0x2b008),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2b009): { /* push 0x643c8 */ tick(s,UINT32_C(0x2b009),5); push(s,UINT32_C(0x643c8),32); }
case UINT32_C(0x2b00e): { /* mov dword ptr [0x69e90], eax */ tick(s,UINT32_C(0x2b00e),5); wr(s,(sb(s,3)+(UINT32_C(0x69e90))),s->r[0],32); }
case UINT32_C(0x2b013): { /* call 0x28c70 */ tick(s,UINT32_C(0x2b013),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2b018),32);s->ip=target;return; }
case UINT32_C(0x2b018): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2b018),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b01b): { /* mov eax, ecx */ tick(s,UINT32_C(0x2b01b),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x2b01d): { /* call 0x27bc0 */ tick(s,UINT32_C(0x2b01d),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x2b022),32);s->ip=target;return; }
case UINT32_C(0x2b022): { /* mov eax, edx */ tick(s,UINT32_C(0x2b022),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2b024): { /* call 0x27bc0 */ tick(s,UINT32_C(0x2b024),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x2b029),32);s->ip=target;return; }
case UINT32_C(0x2b029): { /* test ebx, ebx */ tick(s,UINT32_C(0x2b029),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x2b02b): { /* je 0x2b034 */ tick(s,UINT32_C(0x2b02b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b034);return;} }
case UINT32_C(0x2b02d): { /* mov eax, ebx */ tick(s,UINT32_C(0x2b02d),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2b02f): { /* call 0x282ec */ tick(s,UINT32_C(0x2b02f),5); uint32_t target=UINT32_C(0x282ec);push(s,UINT32_C(0x2b034),32);s->ip=target;return; }
case UINT32_C(0x2b034): { /* mov eax, esi */ tick(s,UINT32_C(0x2b034),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2b036): { /* pop ebp */ tick(s,UINT32_C(0x2b036),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2b037): { /* pop esi */ tick(s,UINT32_C(0x2b037),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2b038): { /* pop ecx */ tick(s,UINT32_C(0x2b038),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2b039): { /* ret  */ tick(s,UINT32_C(0x2b039),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b03c): { /* push ecx */ tick(s,UINT32_C(0x2b03c),1); push(s,s->r[1],32); }
case UINT32_C(0x2b03d): { /* push esi */ tick(s,UINT32_C(0x2b03d),1); push(s,s->r[6],32); }
case UINT32_C(0x2b03e): { /* push ebp */ tick(s,UINT32_C(0x2b03e),1); push(s,s->r[5],32); }
case UINT32_C(0x2b03f): { /* mov ebp, esp */ tick(s,UINT32_C(0x2b03f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2b041): { /* mov ecx, eax */ tick(s,UINT32_C(0x2b041),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x2b043): { /* push 0x643e8 */ tick(s,UINT32_C(0x2b043),5); push(s,UINT32_C(0x643e8),32); }
case UINT32_C(0x2b048): { /* mov esi, dword ptr [0x69e90] */ tick(s,UINT32_C(0x2b048),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x69e90))),32)); }
case UINT32_C(0x2b04e): { /* push esi */ tick(s,UINT32_C(0x2b04e),1); push(s,s->r[6],32); }
case UINT32_C(0x2b04f): { /* push 0x643c0 */ tick(s,UINT32_C(0x2b04f),5); push(s,UINT32_C(0x643c0),32); }
case UINT32_C(0x2b054): { /* call 0x28c70 */ tick(s,UINT32_C(0x2b054),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2b059),32);s->ip=target;return; }
case UINT32_C(0x2b059): { /* add esp, 0xc */ tick(s,UINT32_C(0x2b059),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b05c): { /* push 0x3e */ tick(s,UINT32_C(0x2b05c),2); push(s,UINT32_C(0x3e),32); }
case UINT32_C(0x2b05e): { /* push 0 */ tick(s,UINT32_C(0x2b05e),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2b060): { /* mov eax, dword ptr [0x69e90] */ tick(s,UINT32_C(0x2b060),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e90))),32)); }
case UINT32_C(0x2b065): { /* push eax */ tick(s,UINT32_C(0x2b065),1); push(s,s->r[0],32); }
case UINT32_C(0x2b066): { /* mov esi, eax */ tick(s,UINT32_C(0x2b066),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2b068): { /* inc eax */ tick(s,UINT32_C(0x2b068),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2b069): { /* push 0x643c8 */ tick(s,UINT32_C(0x2b069),5); push(s,UINT32_C(0x643c8),32); }
case UINT32_C(0x2b06e): { /* mov dword ptr [0x69e90], eax */ tick(s,UINT32_C(0x2b06e),5); wr(s,(sb(s,3)+(UINT32_C(0x69e90))),s->r[0],32); }
case UINT32_C(0x2b073): { /* call 0x28c70 */ tick(s,UINT32_C(0x2b073),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2b078),32);s->ip=target;return; }
case UINT32_C(0x2b078): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2b078),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b07b): { /* mov eax, ecx */ tick(s,UINT32_C(0x2b07b),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x2b07d): { /* call 0x27bc0 */ tick(s,UINT32_C(0x2b07d),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x2b082),32);s->ip=target;return; }
case UINT32_C(0x2b082): { /* mov eax, edx */ tick(s,UINT32_C(0x2b082),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2b084): { /* call 0x27bc0 */ tick(s,UINT32_C(0x2b084),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x2b089),32);s->ip=target;return; }
case UINT32_C(0x2b089): { /* test ebx, ebx */ tick(s,UINT32_C(0x2b089),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x2b08b): { /* je 0x2b094 */ tick(s,UINT32_C(0x2b08b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b094);return;} }
case UINT32_C(0x2b08d): { /* mov eax, ebx */ tick(s,UINT32_C(0x2b08d),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2b08f): { /* call 0x282ec */ tick(s,UINT32_C(0x2b08f),5); uint32_t target=UINT32_C(0x282ec);push(s,UINT32_C(0x2b094),32);s->ip=target;return; }
case UINT32_C(0x2b094): { /* mov eax, esi */ tick(s,UINT32_C(0x2b094),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2b096): { /* pop ebp */ tick(s,UINT32_C(0x2b096),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2b097): { /* pop esi */ tick(s,UINT32_C(0x2b097),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2b098): { /* pop ecx */ tick(s,UINT32_C(0x2b098),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2b099): { /* ret  */ tick(s,UINT32_C(0x2b099),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b09c): { /* push ebp */ tick(s,UINT32_C(0x2b09c),1); push(s,s->r[5],32); }
case UINT32_C(0x2b09d): { /* mov ebp, esp */ tick(s,UINT32_C(0x2b09d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2b09f): { /* push 0x41 */ tick(s,UINT32_C(0x2b09f),2); push(s,UINT32_C(0x41),32); }
case UINT32_C(0x2b0a1): { /* push 0 */ tick(s,UINT32_C(0x2b0a1),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2b0a3): { /* push eax */ tick(s,UINT32_C(0x2b0a3),1); push(s,s->r[0],32); }
case UINT32_C(0x2b0a4): { /* push 0x643c8 */ tick(s,UINT32_C(0x2b0a4),5); push(s,UINT32_C(0x643c8),32); }
case UINT32_C(0x2b0a9): { /* call 0x28c70 */ tick(s,UINT32_C(0x2b0a9),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2b0ae),32);s->ip=target;return; }
case UINT32_C(0x2b0ae): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2b0ae),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b0b1): { /* mov eax, edx */ tick(s,UINT32_C(0x2b0b1),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2b0b3): { /* call 0x282ec */ tick(s,UINT32_C(0x2b0b3),5); uint32_t target=UINT32_C(0x282ec);push(s,UINT32_C(0x2b0b8),32);s->ip=target;return; }
case UINT32_C(0x2b0b8): { /* pop ebp */ tick(s,UINT32_C(0x2b0b8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2b0b9): { /* ret  */ tick(s,UINT32_C(0x2b0b9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b0bc): { /* push ebp */ tick(s,UINT32_C(0x2b0bc),1); push(s,s->r[5],32); }
case UINT32_C(0x2b0bd): { /* mov ebp, esp */ tick(s,UINT32_C(0x2b0bd),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2b0bf): { /* push eax */ tick(s,UINT32_C(0x2b0bf),1); push(s,s->r[0],32); }
case UINT32_C(0x2b0c0): { /* push 0x4e */ tick(s,UINT32_C(0x2b0c0),2); push(s,UINT32_C(0x4e),32); }
case UINT32_C(0x2b0c2): { /* push 0x643d4 */ tick(s,UINT32_C(0x2b0c2),5); push(s,UINT32_C(0x643d4),32); }
case UINT32_C(0x2b0c7): { /* call 0x28c70 */ tick(s,UINT32_C(0x2b0c7),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2b0cc),32);s->ip=target;return; }
case UINT32_C(0x2b0cc): { /* add esp, 0xc */ tick(s,UINT32_C(0x2b0cc),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b0cf): { /* mov eax, edx */ tick(s,UINT32_C(0x2b0cf),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2b0d1): { /* call 0x27bc0 */ tick(s,UINT32_C(0x2b0d1),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x2b0d6),32);s->ip=target;return; }
case UINT32_C(0x2b0d6): { /* pop ebp */ tick(s,UINT32_C(0x2b0d6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2b0d7): { /* ret  */ tick(s,UINT32_C(0x2b0d7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b0e0): { /* push ebp */ tick(s,UINT32_C(0x2b0e0),1); push(s,s->r[5],32); }
case UINT32_C(0x2b0e1): { /* mov ebp, esp */ tick(s,UINT32_C(0x2b0e1),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2b0e3): { /* call 0x53eb9 */ tick(s,UINT32_C(0x2b0e3),5); uint32_t target=UINT32_C(0x53eb9);push(s,UINT32_C(0x2b0e8),32);s->ip=target;return; }
case UINT32_C(0x2b0e8): { /* pop ebp */ tick(s,UINT32_C(0x2b0e8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2b0e9): { /* ret  */ tick(s,UINT32_C(0x2b0e9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b0ec): { /* push ebp */ tick(s,UINT32_C(0x2b0ec),1); push(s,s->r[5],32); }
case UINT32_C(0x2b0ed): { /* mov ebp, esp */ tick(s,UINT32_C(0x2b0ed),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2b0ef): { /* call 0x199f4 */ tick(s,UINT32_C(0x2b0ef),5); uint32_t target=UINT32_C(0x199f4);push(s,UINT32_C(0x2b0f4),32);s->ip=target;return; }
case UINT32_C(0x2b0f4): { /* pop ebp */ tick(s,UINT32_C(0x2b0f4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2b0f5): { /* ret  */ tick(s,UINT32_C(0x2b0f5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b0f8): { /* push edx */ tick(s,UINT32_C(0x2b0f8),1); push(s,s->r[2],32); }
case UINT32_C(0x2b0f9): { /* push ebp */ tick(s,UINT32_C(0x2b0f9),1); push(s,s->r[5],32); }
case UINT32_C(0x2b0fa): { /* mov ebp, esp */ tick(s,UINT32_C(0x2b0fa),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2b0fc): { /* push 0x64440 */ tick(s,UINT32_C(0x2b0fc),5); push(s,UINT32_C(0x64440),32); }
case UINT32_C(0x2b101): { /* mov edx, dword ptr [0x69e90] */ tick(s,UINT32_C(0x2b101),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69e90))),32)); }
case UINT32_C(0x2b107): { /* push edx */ tick(s,UINT32_C(0x2b107),1); push(s,s->r[2],32); }
case UINT32_C(0x2b108): { /* push 0x64444 */ tick(s,UINT32_C(0x2b108),5); push(s,UINT32_C(0x64444),32); }
case UINT32_C(0x2b10d): { /* call 0x28c70 */ tick(s,UINT32_C(0x2b10d),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2b112),32);s->ip=target;return; }
case UINT32_C(0x2b112): { /* add esp, 0xc */ tick(s,UINT32_C(0x2b112),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b115): { /* push 0x25 */ tick(s,UINT32_C(0x2b115),2); push(s,UINT32_C(0x25),32); }
case UINT32_C(0x2b117): { /* push 0 */ tick(s,UINT32_C(0x2b117),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2b119): { /* mov edx, dword ptr [0x69e90] */ tick(s,UINT32_C(0x2b119),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69e90))),32)); }
case UINT32_C(0x2b11f): { /* push edx */ tick(s,UINT32_C(0x2b11f),1); push(s,s->r[2],32); }
case UINT32_C(0x2b120): { /* lea eax, [edx + 1] */ tick(s,UINT32_C(0x2b120),3); s->r[0]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x2b123): { /* push 0x6444c */ tick(s,UINT32_C(0x2b123),5); push(s,UINT32_C(0x6444c),32); }
case UINT32_C(0x2b128): { /* mov dword ptr [0x69e90], eax */ tick(s,UINT32_C(0x2b128),5); wr(s,(sb(s,3)+(UINT32_C(0x69e90))),s->r[0],32); }
case UINT32_C(0x2b12d): { /* call 0x28c70 */ tick(s,UINT32_C(0x2b12d),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2b132),32);s->ip=target;return; }
case UINT32_C(0x2b132): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2b132),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b135): { /* mov eax, 3 */ tick(s,UINT32_C(0x2b135),5); s->r[0]=(UINT32_C(0x3)); }
case UINT32_C(0x2b13a): { /* call 0x27bc0 */ tick(s,UINT32_C(0x2b13a),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x2b13f),32);s->ip=target;return; }
case UINT32_C(0x2b13f): { /* mov eax, 3 */ tick(s,UINT32_C(0x2b13f),5); s->r[0]=(UINT32_C(0x3)); }
case UINT32_C(0x2b144): { /* call 0x27bc0 */ tick(s,UINT32_C(0x2b144),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x2b149),32);s->ip=target;return; }
case UINT32_C(0x2b149): { /* push 0x26 */ tick(s,UINT32_C(0x2b149),2); push(s,UINT32_C(0x26),32); }
case UINT32_C(0x2b14b): { /* push 0 */ tick(s,UINT32_C(0x2b14b),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2b14d): { /* push edx */ tick(s,UINT32_C(0x2b14d),1); push(s,s->r[2],32); }
case UINT32_C(0x2b14e): { /* push 0x6444c */ tick(s,UINT32_C(0x2b14e),5); push(s,UINT32_C(0x6444c),32); }
case UINT32_C(0x2b153): { /* call 0x28c70 */ tick(s,UINT32_C(0x2b153),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2b158),32);s->ip=target;return; }
case UINT32_C(0x2b158): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2b158),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b15b): { /* mov eax, 2 */ tick(s,UINT32_C(0x2b15b),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x2b160): { /* call 0x27bc0 */ tick(s,UINT32_C(0x2b160),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x2b165),32);s->ip=target;return; }
case UINT32_C(0x2b165): { /* push 0x27 */ tick(s,UINT32_C(0x2b165),2); push(s,UINT32_C(0x27),32); }
case UINT32_C(0x2b167): { /* push 0 */ tick(s,UINT32_C(0x2b167),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2b169): { /* push edx */ tick(s,UINT32_C(0x2b169),1); push(s,s->r[2],32); }
case UINT32_C(0x2b16a): { /* push 0x6444c */ tick(s,UINT32_C(0x2b16a),5); push(s,UINT32_C(0x6444c),32); }
case UINT32_C(0x2b16f): { /* call 0x28c70 */ tick(s,UINT32_C(0x2b16f),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2b174),32);s->ip=target;return; }
case UINT32_C(0x2b174): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2b174),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b177): { /* mov eax, 2 */ tick(s,UINT32_C(0x2b177),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x2b17c): { /* call 0x27bc0 */ tick(s,UINT32_C(0x2b17c),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x2b181),32);s->ip=target;return; }
case UINT32_C(0x2b181): { /* pop ebp */ tick(s,UINT32_C(0x2b181),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2b182): { /* pop edx */ tick(s,UINT32_C(0x2b182),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2b183): { /* ret  */ tick(s,UINT32_C(0x2b183),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b184): { /* push ebx */ tick(s,UINT32_C(0x2b184),1); push(s,s->r[3],32); }
case UINT32_C(0x2b185): { /* push ecx */ tick(s,UINT32_C(0x2b185),1); push(s,s->r[1],32); }
case UINT32_C(0x2b186): { /* push edx */ tick(s,UINT32_C(0x2b186),1); push(s,s->r[2],32); }
case UINT32_C(0x2b187): { /* push esi */ tick(s,UINT32_C(0x2b187),1); push(s,s->r[6],32); }
case UINT32_C(0x2b188): { /* push edi */ tick(s,UINT32_C(0x2b188),1); push(s,s->r[7],32); }
case UINT32_C(0x2b189): { /* push ebp */ tick(s,UINT32_C(0x2b189),1); push(s,s->r[5],32); }
case UINT32_C(0x2b18a): { /* mov ebp, esp */ tick(s,UINT32_C(0x2b18a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2b18c): { /* sub esp, 4 */ tick(s,UINT32_C(0x2b18c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b18f): { /* mov edi, eax */ tick(s,UINT32_C(0x2b18f),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2b191): { /* mov eax, 0x400 */ tick(s,UINT32_C(0x2b191),5); s->r[0]=(UINT32_C(0x400)); }
case UINT32_C(0x2b196): { /* call 0x2b0ec */ tick(s,UINT32_C(0x2b196),5); uint32_t target=UINT32_C(0x2b0ec);push(s,UINT32_C(0x2b19b),32);s->ip=target;return; }
case UINT32_C(0x2b19b): { /* xor edx, edx */ tick(s,UINT32_C(0x2b19b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2b19d): { /* mov esi, eax */ tick(s,UINT32_C(0x2b19d),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2b19f): { /* mov eax, edi */ tick(s,UINT32_C(0x2b19f),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x2b1a1): { /* call 0x322fc */ tick(s,UINT32_C(0x2b1a1),5); uint32_t target=UINT32_C(0x322fc);push(s,UINT32_C(0x2b1a6),32);s->ip=target;return; }
case UINT32_C(0x2b1a6): { /* mov edx, 0x400 */ tick(s,UINT32_C(0x2b1a6),5); s->r[2]=(UINT32_C(0x400)); }
case UINT32_C(0x2b1ab): { /* mov eax, edi */ tick(s,UINT32_C(0x2b1ab),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x2b1ad): { /* mov ebx, esi */ tick(s,UINT32_C(0x2b1ad),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x2b1af): { /* call 0x32204 */ tick(s,UINT32_C(0x2b1af),5); uint32_t target=UINT32_C(0x32204);push(s,UINT32_C(0x2b1b4),32);s->ip=target;return; }
case UINT32_C(0x2b1b4): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x2b1b4),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2b1b7): { /* test eax, eax */ tick(s,UINT32_C(0x2b1b7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2b1b9): { /* je 0x2b1e8 */ tick(s,UINT32_C(0x2b1b9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b1e8);return;} }
case UINT32_C(0x2b1bb): { /* mov edx, 1 */ tick(s,UINT32_C(0x2b1bb),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x2b1c0): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x2b1c0),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x2b1c3): { /* mov ecx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2b1c3),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2b1c9): { /* mov eax, esi */ tick(s,UINT32_C(0x2b1c9),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2b1cb): { /* call 0x54b69 */ tick(s,UINT32_C(0x2b1cb),5); uint32_t target=UINT32_C(0x54b69);push(s,UINT32_C(0x2b1d0),32);s->ip=target;return; }
case UINT32_C(0x2b1d0): { /* cmp eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x2b1d0),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2b1d3): { /* je 0x2b1a6 */ tick(s,UINT32_C(0x2b1d3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b1a6);return;} }
case UINT32_C(0x2b1d5): { /* mov eax, 0x64458 */ tick(s,UINT32_C(0x2b1d5),5); s->r[0]=(UINT32_C(0x64458)); }
case UINT32_C(0x2b1da): { /* mov edx, 0x76 */ tick(s,UINT32_C(0x2b1da),5); s->r[2]=(UINT32_C(0x76)); }
case UINT32_C(0x2b1df): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2b1df),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2b1e4),32);s->ip=target;return; }
case UINT32_C(0x2b1e4): { /* test eax, eax */ tick(s,UINT32_C(0x2b1e4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2b1e6): { /* jmp 0x2b1a6 */ tick(s,UINT32_C(0x2b1e6),2); s->ip=UINT32_C(0x2b1a6);return; }
case UINT32_C(0x2b1e8): { /* mov eax, esi */ tick(s,UINT32_C(0x2b1e8),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2b1ea): { /* call 0x2b0e0 */ tick(s,UINT32_C(0x2b1ea),5); uint32_t target=UINT32_C(0x2b0e0);push(s,UINT32_C(0x2b1ef),32);s->ip=target;return; }
case UINT32_C(0x2b1ef): { /* mov esp, ebp */ tick(s,UINT32_C(0x2b1ef),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2b1f1): { /* pop ebp */ tick(s,UINT32_C(0x2b1f1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2b1f2): { /* pop edi */ tick(s,UINT32_C(0x2b1f2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2b1f3): { /* pop esi */ tick(s,UINT32_C(0x2b1f3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2b1f4): { /* pop edx */ tick(s,UINT32_C(0x2b1f4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2b1f5): { /* pop ecx */ tick(s,UINT32_C(0x2b1f5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2b1f6): { /* pop ebx */ tick(s,UINT32_C(0x2b1f6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2b1f7): { /* ret  */ tick(s,UINT32_C(0x2b1f7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b1f8): { /* push ebx */ tick(s,UINT32_C(0x2b1f8),1); push(s,s->r[3],32); }
case UINT32_C(0x2b1f9): { /* push ecx */ tick(s,UINT32_C(0x2b1f9),1); push(s,s->r[1],32); }
case UINT32_C(0x2b1fa): { /* push edx */ tick(s,UINT32_C(0x2b1fa),1); push(s,s->r[2],32); }
case UINT32_C(0x2b1fb): { /* push esi */ tick(s,UINT32_C(0x2b1fb),1); push(s,s->r[6],32); }
case UINT32_C(0x2b1fc): { /* push edi */ tick(s,UINT32_C(0x2b1fc),1); push(s,s->r[7],32); }
case UINT32_C(0x2b1fd): { /* push ebp */ tick(s,UINT32_C(0x2b1fd),1); push(s,s->r[5],32); }
case UINT32_C(0x2b1fe): { /* mov ebp, esp */ tick(s,UINT32_C(0x2b1fe),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2b200): { /* sub esp, 8 */ tick(s,UINT32_C(0x2b200),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b203): { /* call 0x28968 */ tick(s,UINT32_C(0x2b203),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2b208),32);s->ip=target;return; }
case UINT32_C(0x2b208): { /* mov eax, 0x400 */ tick(s,UINT32_C(0x2b208),5); s->r[0]=(UINT32_C(0x400)); }
case UINT32_C(0x2b20d): { /* call 0x2b0ec */ tick(s,UINT32_C(0x2b20d),5); uint32_t target=UINT32_C(0x2b0ec);push(s,UINT32_C(0x2b212),32);s->ip=target;return; }
case UINT32_C(0x2b212): { /* xor edx, edx */ tick(s,UINT32_C(0x2b212),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2b214): { /* mov edi, eax */ tick(s,UINT32_C(0x2b214),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2b216): { /* mov eax, 9 */ tick(s,UINT32_C(0x2b216),5); s->r[0]=(UINT32_C(0x9)); }
case UINT32_C(0x2b21b): { /* call 0x322fc */ tick(s,UINT32_C(0x2b21b),5); uint32_t target=UINT32_C(0x322fc);push(s,UINT32_C(0x2b220),32);s->ip=target;return; }
case UINT32_C(0x2b220): { /* mov ah, 0x64 */ tick(s,UINT32_C(0x2b220),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x64)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2b222): { /* mov esi, dword ptr [0x6bbcc] */ tick(s,UINT32_C(0x2b222),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbcc))),32)); }
case UINT32_C(0x2b228): { /* mov byte ptr [0x6c05c], ah */ tick(s,UINT32_C(0x2b228),6); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2b22e): { /* test esi, esi */ tick(s,UINT32_C(0x2b22e),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x2b230): { /* jne 0x2b240 */ tick(s,UINT32_C(0x2b230),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b240);return;} }
case UINT32_C(0x2b232): { /* mov eax, 9 */ tick(s,UINT32_C(0x2b232),5); s->r[0]=(UINT32_C(0x9)); }
case UINT32_C(0x2b237): { /* call 0x32134 */ tick(s,UINT32_C(0x2b237),5); uint32_t target=UINT32_C(0x32134);push(s,UINT32_C(0x2b23c),32);s->ip=target;return; }
case UINT32_C(0x2b23c): { /* mov edx, eax */ tick(s,UINT32_C(0x2b23c),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2b23e): { /* jmp 0x2b243 */ tick(s,UINT32_C(0x2b23e),2); s->ip=UINT32_C(0x2b243);return; }
case UINT32_C(0x2b240): { /* mov edx, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x2b240),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x2b243): { /* mov eax, 9 */ tick(s,UINT32_C(0x2b243),5); s->r[0]=(UINT32_C(0x9)); }
case UINT32_C(0x2b248): { /* mov ebx, edx */ tick(s,UINT32_C(0x2b248),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x2b24a): { /* call 0x320dc */ tick(s,UINT32_C(0x2b24a),5); uint32_t target=UINT32_C(0x320dc);push(s,UINT32_C(0x2b24f),32);s->ip=target;return; }
case UINT32_C(0x2b24f): { /* sub ebx, eax */ tick(s,UINT32_C(0x2b24f),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2b251): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x2b251),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x2b254): { /* cmp ebx, 0x400 */ tick(s,UINT32_C(0x2b254),6); uint32_t a=s->r[3],b=UINT32_C(0x400),v=alu(s,2,a,b,32); }
case UINT32_C(0x2b25a): { /* jbe 0x2b266 */ tick(s,UINT32_C(0x2b25a),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2b266);return;} }
case UINT32_C(0x2b25c): { /* mov eax, 0x400 */ tick(s,UINT32_C(0x2b25c),5); s->r[0]=(UINT32_C(0x400)); }
case UINT32_C(0x2b261): { /* jmp 0x2b352 */ tick(s,UINT32_C(0x2b261),5); s->ip=UINT32_C(0x2b352);return; }
case UINT32_C(0x2b266): { /* mov eax, 9 */ tick(s,UINT32_C(0x2b266),5); s->r[0]=(UINT32_C(0x9)); }
case UINT32_C(0x2b26b): { /* call 0x320dc */ tick(s,UINT32_C(0x2b26b),5); uint32_t target=UINT32_C(0x320dc);push(s,UINT32_C(0x2b270),32);s->ip=target;return; }
case UINT32_C(0x2b270): { /* sub edx, eax */ tick(s,UINT32_C(0x2b270),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2b272): { /* mov eax, edx */ tick(s,UINT32_C(0x2b272),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2b274): { /* jmp 0x2b352 */ tick(s,UINT32_C(0x2b274),5); s->ip=UINT32_C(0x2b352);return; }
case UINT32_C(0x2b279): { /* test ebx, ebx */ tick(s,UINT32_C(0x2b279),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x2b27b): { /* jge 0x2b28e */ tick(s,UINT32_C(0x2b27b),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x2b28e);return;} }
case UINT32_C(0x2b27d): { /* mov eax, 0x64458 */ tick(s,UINT32_C(0x2b27d),5); s->r[0]=(UINT32_C(0x64458)); }
case UINT32_C(0x2b282): { /* mov edx, 0x9e */ tick(s,UINT32_C(0x2b282),5); s->r[2]=(UINT32_C(0x9e)); }
case UINT32_C(0x2b287): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2b287),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2b28c),32);s->ip=target;return; }
case UINT32_C(0x2b28c): { /* test eax, eax */ tick(s,UINT32_C(0x2b28c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2b28e): { /* mov eax, 9 */ tick(s,UINT32_C(0x2b28e),5); s->r[0]=(UINT32_C(0x9)); }
case UINT32_C(0x2b293): { /* mov edx, ebx */ tick(s,UINT32_C(0x2b293),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x2b295): { /* mov ebx, edi */ tick(s,UINT32_C(0x2b295),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x2b297): { /* call 0x32204 */ tick(s,UINT32_C(0x2b297),5); uint32_t target=UINT32_C(0x32204);push(s,UINT32_C(0x2b29c),32);s->ip=target;return; }
case UINT32_C(0x2b29c): { /* mov edx, 1 */ tick(s,UINT32_C(0x2b29c),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x2b2a1): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x2b2a1),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2b2a4): { /* mov ecx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2b2a4),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2b2aa): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x2b2aa),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x2b2ad): { /* mov eax, edi */ tick(s,UINT32_C(0x2b2ad),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x2b2af): { /* call 0x54b69 */ tick(s,UINT32_C(0x2b2af),5); uint32_t target=UINT32_C(0x54b69);push(s,UINT32_C(0x2b2b4),32);s->ip=target;return; }
case UINT32_C(0x2b2b4): { /* cmp eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x2b2b4),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2b2b7): { /* je 0x2b2ca */ tick(s,UINT32_C(0x2b2b7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b2ca);return;} }
case UINT32_C(0x2b2b9): { /* mov eax, 0x64458 */ tick(s,UINT32_C(0x2b2b9),5); s->r[0]=(UINT32_C(0x64458)); }
case UINT32_C(0x2b2be): { /* mov edx, 0xa4 */ tick(s,UINT32_C(0x2b2be),5); s->r[2]=(UINT32_C(0xa4)); }
case UINT32_C(0x2b2c3): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2b2c3),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2b2c8),32);s->ip=target;return; }
case UINT32_C(0x2b2c8): { /* test eax, eax */ tick(s,UINT32_C(0x2b2c8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2b2ca): { /* test esi, esi */ tick(s,UINT32_C(0x2b2ca),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x2b2cc): { /* je 0x2b323 */ tick(s,UINT32_C(0x2b2cc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b323);return;} }
case UINT32_C(0x2b2ce): { /* mov eax, 9 */ tick(s,UINT32_C(0x2b2ce),5); s->r[0]=(UINT32_C(0x9)); }
case UINT32_C(0x2b2d3): { /* call 0x320dc */ tick(s,UINT32_C(0x2b2d3),5); uint32_t target=UINT32_C(0x320dc);push(s,UINT32_C(0x2b2d8),32);s->ip=target;return; }
case UINT32_C(0x2b2d8): { /* cmp eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x2b2d8),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2b2db): { /* jne 0x2b323 */ tick(s,UINT32_C(0x2b2db),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b323);return;} }
case UINT32_C(0x2b2dd): { /* mov eax, esi */ tick(s,UINT32_C(0x2b2dd),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2b2df): { /* call 0x25f84 */ tick(s,UINT32_C(0x2b2df),5); uint32_t target=UINT32_C(0x25f84);push(s,UINT32_C(0x2b2e4),32);s->ip=target;return; }
case UINT32_C(0x2b2e4): { /* mov eax, 9 */ tick(s,UINT32_C(0x2b2e4),5); s->r[0]=(UINT32_C(0x9)); }
case UINT32_C(0x2b2e9): { /* call 0x320dc */ tick(s,UINT32_C(0x2b2e9),5); uint32_t target=UINT32_C(0x320dc);push(s,UINT32_C(0x2b2ee),32);s->ip=target;return; }
case UINT32_C(0x2b2ee): { /* mov edx, dword ptr [esi + 0x24] */ tick(s,UINT32_C(0x2b2ee),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x24) + s->r[6])),32)); }
case UINT32_C(0x2b2f1): { /* add edx, eax */ tick(s,UINT32_C(0x2b2f1),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2b2f3): { /* mov eax, 9 */ tick(s,UINT32_C(0x2b2f3),5); s->r[0]=(UINT32_C(0x9)); }
case UINT32_C(0x2b2f8): { /* call 0x322fc */ tick(s,UINT32_C(0x2b2f8),5); uint32_t target=UINT32_C(0x322fc);push(s,UINT32_C(0x2b2fd),32);s->ip=target;return; }
case UINT32_C(0x2b2fd): { /* xor eax, eax */ tick(s,UINT32_C(0x2b2fd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b2ff): { /* mov esi, dword ptr [esi + 4] */ tick(s,UINT32_C(0x2b2ff),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x2b302): { /* call 0x25e64 */ tick(s,UINT32_C(0x2b302),5); uint32_t target=UINT32_C(0x25e64);push(s,UINT32_C(0x2b307),32);s->ip=target;return; }
case UINT32_C(0x2b307): { /* mov dword ptr [0x6bbcc], esi */ tick(s,UINT32_C(0x2b307),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbcc))),s->r[6],32); }
case UINT32_C(0x2b30d): { /* test esi, esi */ tick(s,UINT32_C(0x2b30d),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x2b30f): { /* jne 0x2b31d */ tick(s,UINT32_C(0x2b30f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b31d);return;} }
case UINT32_C(0x2b311): { /* mov eax, 9 */ tick(s,UINT32_C(0x2b311),5); s->r[0]=(UINT32_C(0x9)); }
case UINT32_C(0x2b316): { /* call 0x32134 */ tick(s,UINT32_C(0x2b316),5); uint32_t target=UINT32_C(0x32134);push(s,UINT32_C(0x2b31b),32);s->ip=target;return; }
case UINT32_C(0x2b31b): { /* jmp 0x2b320 */ tick(s,UINT32_C(0x2b31b),2); s->ip=UINT32_C(0x2b320);return; }
case UINT32_C(0x2b31d): { /* mov eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x2b31d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x2b320): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x2b320),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2b323): { /* mov eax, 9 */ tick(s,UINT32_C(0x2b323),5); s->r[0]=(UINT32_C(0x9)); }
case UINT32_C(0x2b328): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x2b328),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x2b32b): { /* call 0x320dc */ tick(s,UINT32_C(0x2b32b),5); uint32_t target=UINT32_C(0x320dc);push(s,UINT32_C(0x2b330),32);s->ip=target;return; }
case UINT32_C(0x2b330): { /* sub edx, eax */ tick(s,UINT32_C(0x2b330),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2b332): { /* cmp edx, 0x400 */ tick(s,UINT32_C(0x2b332),6); uint32_t a=s->r[2],b=UINT32_C(0x400),v=alu(s,2,a,b,32); }
case UINT32_C(0x2b338): { /* jbe 0x2b341 */ tick(s,UINT32_C(0x2b338),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2b341);return;} }
case UINT32_C(0x2b33a): { /* mov eax, 0x400 */ tick(s,UINT32_C(0x2b33a),5); s->r[0]=(UINT32_C(0x400)); }
case UINT32_C(0x2b33f): { /* jmp 0x2b352 */ tick(s,UINT32_C(0x2b33f),2); s->ip=UINT32_C(0x2b352);return; }
case UINT32_C(0x2b341): { /* mov eax, 9 */ tick(s,UINT32_C(0x2b341),5); s->r[0]=(UINT32_C(0x9)); }
case UINT32_C(0x2b346): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x2b346),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x2b349): { /* call 0x320dc */ tick(s,UINT32_C(0x2b349),5); uint32_t target=UINT32_C(0x320dc);push(s,UINT32_C(0x2b34e),32);s->ip=target;return; }
case UINT32_C(0x2b34e): { /* sub edx, eax */ tick(s,UINT32_C(0x2b34e),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2b350): { /* mov eax, edx */ tick(s,UINT32_C(0x2b350),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2b352): { /* mov ebx, eax */ tick(s,UINT32_C(0x2b352),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2b354): { /* mov eax, 9 */ tick(s,UINT32_C(0x2b354),5); s->r[0]=(UINT32_C(0x9)); }
case UINT32_C(0x2b359): { /* call 0x320dc */ tick(s,UINT32_C(0x2b359),5); uint32_t target=UINT32_C(0x320dc);push(s,UINT32_C(0x2b35e),32);s->ip=target;return; }
case UINT32_C(0x2b35e): { /* mov edx, eax */ tick(s,UINT32_C(0x2b35e),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2b360): { /* mov eax, 9 */ tick(s,UINT32_C(0x2b360),5); s->r[0]=(UINT32_C(0x9)); }
case UINT32_C(0x2b365): { /* call 0x32134 */ tick(s,UINT32_C(0x2b365),5); uint32_t target=UINT32_C(0x32134);push(s,UINT32_C(0x2b36a),32);s->ip=target;return; }
case UINT32_C(0x2b36a): { /* cmp edx, eax */ tick(s,UINT32_C(0x2b36a),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x2b36c): { /* jb 0x2b279 */ tick(s,UINT32_C(0x2b36c),6); if((s->flags&CF)){s->ip=UINT32_C(0x2b279);return;} }
case UINT32_C(0x2b372): { /* mov eax, edi */ tick(s,UINT32_C(0x2b372),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x2b374): { /* call 0x2b0e0 */ tick(s,UINT32_C(0x2b374),5); uint32_t target=UINT32_C(0x2b0e0);push(s,UINT32_C(0x2b379),32);s->ip=target;return; }
case UINT32_C(0x2b379): { /* mov esp, ebp */ tick(s,UINT32_C(0x2b379),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2b37b): { /* pop ebp */ tick(s,UINT32_C(0x2b37b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2b37c): { /* pop edi */ tick(s,UINT32_C(0x2b37c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2b37d): { /* pop esi */ tick(s,UINT32_C(0x2b37d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2b37e): { /* pop edx */ tick(s,UINT32_C(0x2b37e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2b37f): { /* pop ecx */ tick(s,UINT32_C(0x2b37f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2b380): { /* pop ebx */ tick(s,UINT32_C(0x2b380),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2b381): { /* ret  */ tick(s,UINT32_C(0x2b381),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b384): { /* push ebx */ tick(s,UINT32_C(0x2b384),1); push(s,s->r[3],32); }
case UINT32_C(0x2b385): { /* push ecx */ tick(s,UINT32_C(0x2b385),1); push(s,s->r[1],32); }
case UINT32_C(0x2b386): { /* push edx */ tick(s,UINT32_C(0x2b386),1); push(s,s->r[2],32); }
case UINT32_C(0x2b387): { /* push esi */ tick(s,UINT32_C(0x2b387),1); push(s,s->r[6],32); }
case UINT32_C(0x2b388): { /* push edi */ tick(s,UINT32_C(0x2b388),1); push(s,s->r[7],32); }
case UINT32_C(0x2b389): { /* push ebp */ tick(s,UINT32_C(0x2b389),1); push(s,s->r[5],32); }
case UINT32_C(0x2b38a): { /* mov ebp, esp */ tick(s,UINT32_C(0x2b38a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2b38c): { /* sub esp, 0x54 */ tick(s,UINT32_C(0x2b38c),3); uint32_t a=s->r[4],b=UINT32_C(0x54),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b38f): { /* cmp dword ptr [0x6c3cc], 0 */ tick(s,UINT32_C(0x2b38f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c3cc))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2b396): { /* je 0x2b49a */ tick(s,UINT32_C(0x2b396),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2b49a);return;} }
case UINT32_C(0x2b39c): { /* lea edi, [ebp - 0x54] */ tick(s,UINT32_C(0x2b39c),3); s->r[7]=((UINT32_C(0xffffffac) + s->r[5])); }
case UINT32_C(0x2b39f): { /* mov ah, 9 */ tick(s,UINT32_C(0x2b39f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x9)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2b3a1): { /* mov esi, 0x64464 */ tick(s,UINT32_C(0x2b3a1),5); s->r[6]=(UINT32_C(0x64464)); }
case UINT32_C(0x2b3a6): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2b3a6),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2b3a8): { /* mov byte ptr [0x6c05c], ah */ tick(s,UINT32_C(0x2b3a8),6); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2b3ae): { /* mov eax, 3 */ tick(s,UINT32_C(0x2b3ae),5); s->r[0]=(UINT32_C(0x3)); }
case UINT32_C(0x2b3b3): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x2b3b3),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x2b3b5): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x2b3b5),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x2b3b6): { /* call 0x2a72c */ tick(s,UINT32_C(0x2b3b6),5); uint32_t target=UINT32_C(0x2a72c);push(s,UINT32_C(0x2b3bb),32);s->ip=target;return; }
case UINT32_C(0x2b3bb): { /* mov ebx, dword ptr [0x6c3ec] */ tick(s,UINT32_C(0x2b3bb),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ec))),32)); }
case UINT32_C(0x2b3c1): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x2b3c1),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2b3c4): { /* jmp 0x2b48e */ tick(s,UINT32_C(0x2b3c4),5); s->ip=UINT32_C(0x2b48e);return; }
case UINT32_C(0x2b3c9): { /* mov esi, dword ptr [0x6c3ec] */ tick(s,UINT32_C(0x2b3c9),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ec))),32)); }
case UINT32_C(0x2b3cf): { /* mov eax, ebx */ tick(s,UINT32_C(0x2b3cf),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2b3d1): { /* sub eax, esi */ tick(s,UINT32_C(0x2b3d1),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b3d3): { /* mov edi, dword ptr [0x6c3d8] */ tick(s,UINT32_C(0x2b3d3),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3d8))),32)); }
case UINT32_C(0x2b3d9): { /* sar eax, 4 */ tick(s,UINT32_C(0x2b3d9),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2b3dc): { /* mov edx, dword ptr [0x6c3cc] */ tick(s,UINT32_C(0x2b3dc),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3cc))),32)); }
case UINT32_C(0x2b3e2): { /* add eax, edi */ tick(s,UINT32_C(0x2b3e2),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b3e4): { /* mov esi, dword ptr [0x69898] */ tick(s,UINT32_C(0x2b3e4),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x69898))),32)); }
case UINT32_C(0x2b3ea): { /* add eax, edx */ tick(s,UINT32_C(0x2b3ea),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b3ec): { /* add eax, esi */ tick(s,UINT32_C(0x2b3ec),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b3ee): { /* lea esi, [eax + 0x25] */ tick(s,UINT32_C(0x2b3ee),3); s->r[6]=((UINT32_C(0x25) + s->r[0])); }
case UINT32_C(0x2b3f1): { /* xor eax, eax */ tick(s,UINT32_C(0x2b3f1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b3f3): { /* mov al, byte ptr [ebx + 2] */ tick(s,UINT32_C(0x2b3f3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b3f6): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x2b3f6),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x2b3fd): { /* mov eax, dword ptr [0x6c408] */ tick(s,UINT32_C(0x2b3fd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x2b402): { /* add eax, edx */ tick(s,UINT32_C(0x2b402),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b404): { /* xor edx, edx */ tick(s,UINT32_C(0x2b404),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2b406): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x2b406),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2b408): { /* mov dx, word ptr [ebx] */ tick(s,UINT32_C(0x2b408),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b40b): { /* add edx, eax */ tick(s,UINT32_C(0x2b40b),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2b40d): { /* mov eax, 0x64464 */ tick(s,UINT32_C(0x2b40d),5); s->r[0]=(UINT32_C(0x64464)); }
case UINT32_C(0x2b412): { /* lea edi, [ebp - 0x54] */ tick(s,UINT32_C(0x2b412),3); s->r[7]=((UINT32_C(0xffffffac) + s->r[5])); }
case UINT32_C(0x2b415): { /* call 0x53c38 */ tick(s,UINT32_C(0x2b415),5); uint32_t target=UINT32_C(0x53c38);push(s,UINT32_C(0x2b41a),32);s->ip=target;return; }
case UINT32_C(0x2b41a): { /* add eax, edi */ tick(s,UINT32_C(0x2b41a),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b41c): { /* call 0x5407d */ tick(s,UINT32_C(0x2b41c),5); uint32_t target=UINT32_C(0x5407d);push(s,UINT32_C(0x2b421),32);s->ip=target;return; }
case UINT32_C(0x2b421): { /* lea eax, [ebp - 0x54] */ tick(s,UINT32_C(0x2b421),3); s->r[0]=((UINT32_C(0xffffffac) + s->r[5])); }
case UINT32_C(0x2b424): { /* push eax */ tick(s,UINT32_C(0x2b424),1); push(s,s->r[0],32); }
case UINT32_C(0x2b425): { /* push esi */ tick(s,UINT32_C(0x2b425),1); push(s,s->r[6],32); }
case UINT32_C(0x2b426): { /* push 0x64468 */ tick(s,UINT32_C(0x2b426),5); push(s,UINT32_C(0x64468),32); }
case UINT32_C(0x2b42b): { /* call 0x28c70 */ tick(s,UINT32_C(0x2b42b),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2b430),32);s->ip=target;return; }
case UINT32_C(0x2b430): { /* add esp, 0xc */ tick(s,UINT32_C(0x2b430),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b433): { /* push 2 */ tick(s,UINT32_C(0x2b433),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x2b435): { /* xor eax, eax */ tick(s,UINT32_C(0x2b435),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b437): { /* push 8 */ tick(s,UINT32_C(0x2b437),2); push(s,UINT32_C(0x8),32); }
case UINT32_C(0x2b439): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x2b439),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b43c): { /* push eax */ tick(s,UINT32_C(0x2b43c),1); push(s,s->r[0],32); }
case UINT32_C(0x2b43d): { /* push esi */ tick(s,UINT32_C(0x2b43d),1); push(s,s->r[6],32); }
case UINT32_C(0x2b43e): { /* push 0x64474 */ tick(s,UINT32_C(0x2b43e),5); push(s,UINT32_C(0x64474),32); }
case UINT32_C(0x2b443): { /* call 0x28c70 */ tick(s,UINT32_C(0x2b443),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2b448),32);s->ip=target;return; }
case UINT32_C(0x2b448): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2b448),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b44b): { /* push esi */ tick(s,UINT32_C(0x2b44b),1); push(s,s->r[6],32); }
case UINT32_C(0x2b44c): { /* push 0x49 */ tick(s,UINT32_C(0x2b44c),2); push(s,UINT32_C(0x49),32); }
case UINT32_C(0x2b44e): { /* push 0x64484 */ tick(s,UINT32_C(0x2b44e),5); push(s,UINT32_C(0x64484),32); }
case UINT32_C(0x2b453): { /* call 0x28c70 */ tick(s,UINT32_C(0x2b453),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2b458),32);s->ip=target;return; }
case UINT32_C(0x2b458): { /* add esp, 0xc */ tick(s,UINT32_C(0x2b458),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b45b): { /* lea eax, [ecx*4] */ tick(s,UINT32_C(0x2b45b),7); s->r[0]=((UINT32_C(0x0) + (s->r[1] * 4u))); }
case UINT32_C(0x2b462): { /* push eax */ tick(s,UINT32_C(0x2b462),1); push(s,s->r[0],32); }
case UINT32_C(0x2b463): { /* mov eax, dword ptr [0x6bba8] */ tick(s,UINT32_C(0x2b463),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bba8))),32)); }
case UINT32_C(0x2b468): { /* push eax */ tick(s,UINT32_C(0x2b468),1); push(s,s->r[0],32); }
case UINT32_C(0x2b469): { /* push 0x6448c */ tick(s,UINT32_C(0x2b469),5); push(s,UINT32_C(0x6448c),32); }
case UINT32_C(0x2b46e): { /* call 0x28c70 */ tick(s,UINT32_C(0x2b46e),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2b473),32);s->ip=target;return; }
case UINT32_C(0x2b473): { /* mov eax, dword ptr [0x6bba8] */ tick(s,UINT32_C(0x2b473),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bba8))),32)); }
case UINT32_C(0x2b478): { /* mov edx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2b478),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2b47e): { /* add ebx, 0x10 */ tick(s,UINT32_C(0x2b47e),3); uint32_t a=s->r[3],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2b481): { /* mov esi, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x2b481),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x2b484): { /* inc ecx */ tick(s,UINT32_C(0x2b484),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x2b485): { /* add esi, 4 */ tick(s,UINT32_C(0x2b485),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2b488): { /* add esp, 0xc */ tick(s,UINT32_C(0x2b488),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b48b): { /* mov dword ptr [edx + eax*4], esi */ tick(s,UINT32_C(0x2b48b),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),s->r[6],32); }
case UINT32_C(0x2b48e): { /* cmp ecx, dword ptr [0x6c3cc] */ tick(s,UINT32_C(0x2b48e),6); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3cc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2b494): { /* jl 0x2b3c9 */ tick(s,UINT32_C(0x2b494),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2b3c9);return;} }
case UINT32_C(0x2b49a): { /* mov esp, ebp */ tick(s,UINT32_C(0x2b49a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2b49c): { /* pop ebp */ tick(s,UINT32_C(0x2b49c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2b49d): { /* pop edi */ tick(s,UINT32_C(0x2b49d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2b49e): { /* pop esi */ tick(s,UINT32_C(0x2b49e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2b49f): { /* pop edx */ tick(s,UINT32_C(0x2b49f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2b4a0): { /* pop ecx */ tick(s,UINT32_C(0x2b4a0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2b4a1): { /* pop ebx */ tick(s,UINT32_C(0x2b4a1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2b4a2): { /* ret  */ tick(s,UINT32_C(0x2b4a2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b4a4): { /* push ebx */ tick(s,UINT32_C(0x2b4a4),1); push(s,s->r[3],32); }
case UINT32_C(0x2b4a5): { /* push ecx */ tick(s,UINT32_C(0x2b4a5),1); push(s,s->r[1],32); }
case UINT32_C(0x2b4a6): { /* push edx */ tick(s,UINT32_C(0x2b4a6),1); push(s,s->r[2],32); }
case UINT32_C(0x2b4a7): { /* push esi */ tick(s,UINT32_C(0x2b4a7),1); push(s,s->r[6],32); }
case UINT32_C(0x2b4a8): { /* push edi */ tick(s,UINT32_C(0x2b4a8),1); push(s,s->r[7],32); }
case UINT32_C(0x2b4a9): { /* push ebp */ tick(s,UINT32_C(0x2b4a9),1); push(s,s->r[5],32); }
case UINT32_C(0x2b4aa): { /* mov ebp, esp */ tick(s,UINT32_C(0x2b4aa),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2b4ac): { /* sub esp, 8 */ tick(s,UINT32_C(0x2b4ac),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b4af): { /* mov ecx, dword ptr [0x6c3d4] */ tick(s,UINT32_C(0x2b4af),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3d4))),32)); }
case UINT32_C(0x2b4b5): { /* mov ebx, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x2b4b5),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32)); }
case UINT32_C(0x2b4bb): { /* dec ecx */ tick(s,UINT32_C(0x2b4bb),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x2b4bc): { /* test ecx, ecx */ tick(s,UINT32_C(0x2b4bc),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x2b4be): { /* jge 0x2b4c9 */ tick(s,UINT32_C(0x2b4be),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x2b4c9);return;} }
case UINT32_C(0x2b4c0): { /* mov esp, ebp */ tick(s,UINT32_C(0x2b4c0),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2b4c2): { /* pop ebp */ tick(s,UINT32_C(0x2b4c2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2b4c3): { /* pop edi */ tick(s,UINT32_C(0x2b4c3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2b4c4): { /* pop esi */ tick(s,UINT32_C(0x2b4c4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2b4c5): { /* pop edx */ tick(s,UINT32_C(0x2b4c5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2b4c6): { /* pop ecx */ tick(s,UINT32_C(0x2b4c6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2b4c7): { /* pop ebx */ tick(s,UINT32_C(0x2b4c7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2b4c8): { /* ret  */ tick(s,UINT32_C(0x2b4c8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b4c9): { /* mov esi, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x2b4c9),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32)); }
case UINT32_C(0x2b4cf): { /* mov edx, ebx */ tick(s,UINT32_C(0x2b4cf),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x2b4d1): { /* sub edx, esi */ tick(s,UINT32_C(0x2b4d1),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2b4d3): { /* mov esi, dword ptr [0x6bbc0] */ tick(s,UINT32_C(0x2b4d3),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbc0))),32)); }
case UINT32_C(0x2b4d9): { /* sar edx, 4 */ tick(s,UINT32_C(0x2b4d9),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2b4dc): { /* cmp dword ptr [esi + edx*4], -1 */ tick(s,UINT32_C(0x2b4dc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[2] * 4u))),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x2b4e0): { /* jne 0x2b598 */ tick(s,UINT32_C(0x2b4e0),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b598);return;} }
case UINT32_C(0x2b4e6): { /* mov eax, ebx */ tick(s,UINT32_C(0x2b4e6),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2b4e8): { /* call 0x17df8 */ tick(s,UINT32_C(0x2b4e8),5); uint32_t target=UINT32_C(0x17df8);push(s,UINT32_C(0x2b4ed),32);s->ip=target;return; }
case UINT32_C(0x2b4ed): { /* mov edx, eax */ tick(s,UINT32_C(0x2b4ed),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2b4ef): { /* mov esi, eax */ tick(s,UINT32_C(0x2b4ef),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2b4f1): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x2b4f1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2b4f8): { /* je 0x2b50a */ tick(s,UINT32_C(0x2b4f8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b50a);return;} }
case UINT32_C(0x2b4fa): { /* mov edi, 4 */ tick(s,UINT32_C(0x2b4fa),5); s->r[7]=(UINT32_C(0x4)); }
case UINT32_C(0x2b4ff): { /* mov eax, edx */ tick(s,UINT32_C(0x2b4ff),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2b501): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x2b501),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x2b504): { /* idiv edi */ tick(s,UINT32_C(0x2b504),2); divide_guest(s,s->r[7],32,1); }
case UINT32_C(0x2b506): { /* test edx, edx */ tick(s,UINT32_C(0x2b506),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x2b508): { /* je 0x2b514 */ tick(s,UINT32_C(0x2b508),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b514);return;} }
case UINT32_C(0x2b50a): { /* cmp esi, 2 */ tick(s,UINT32_C(0x2b50a),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x2b50d): { /* setge dl */ tick(s,UINT32_C(0x2b50d),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((!!(s->flags&SF)==!!(s->flags&OF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b510): { /* movzx edi, dl */ tick(s,UINT32_C(0x2b510),3); s->r[7]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x2b513): { /* inc edi */ tick(s,UINT32_C(0x2b513),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x2b514): { /* mov edx, dword ptr [0x6bb94] */ tick(s,UINT32_C(0x2b514),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb94))),32)); }
case UINT32_C(0x2b51a): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2b51a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2b51f): { /* shl edx, 2 */ tick(s,UINT32_C(0x2b51f),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x2b522): { /* add eax, edx */ tick(s,UINT32_C(0x2b522),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b524): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x2b524),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2b527): { /* xor edx, edx */ tick(s,UINT32_C(0x2b527),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2b529): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x2b529),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2b52b): { /* div edi */ tick(s,UINT32_C(0x2b52b),2); divide_guest(s,s->r[7],32,0); }
case UINT32_C(0x2b52d): { /* test edx, edx */ tick(s,UINT32_C(0x2b52d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x2b52f): { /* je 0x2b535 */ tick(s,UINT32_C(0x2b52f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b535);return;} }
case UINT32_C(0x2b531): { /* sub edi, edx */ tick(s,UINT32_C(0x2b531),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x2b533): { /* jmp 0x2b537 */ tick(s,UINT32_C(0x2b533),2); s->ip=UINT32_C(0x2b537);return; }
case UINT32_C(0x2b535): { /* xor edi, edi */ tick(s,UINT32_C(0x2b535),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x2b537): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x2b537),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x2b53a): { /* add dword ptr [eax], edi */ tick(s,UINT32_C(0x2b53a),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[7],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x2b53c): { /* mov edx, dword ptr [0x6bb94] */ tick(s,UINT32_C(0x2b53c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb94))),32)); }
case UINT32_C(0x2b542): { /* mov edi, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2b542),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2b548): { /* shl edx, 2 */ tick(s,UINT32_C(0x2b548),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x2b54b): { /* add edi, edx */ tick(s,UINT32_C(0x2b54b),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x2b54d): { /* mov dword ptr [ebp - 8], edi */ tick(s,UINT32_C(0x2b54d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[7],32); }
case UINT32_C(0x2b550): { /* mov edx, ebx */ tick(s,UINT32_C(0x2b550),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x2b552): { /* sub edx, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x2b552),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2b558): { /* sar edx, 4 */ tick(s,UINT32_C(0x2b558),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2b55b): { /* mov edi, dword ptr [0x6bbc0] */ tick(s,UINT32_C(0x2b55b),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbc0))),32)); }
case UINT32_C(0x2b561): { /* shl edx, 2 */ tick(s,UINT32_C(0x2b561),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x2b564): { /* add edi, edx */ tick(s,UINT32_C(0x2b564),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x2b566): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x2b566),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x2b569): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x2b569),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x2b56b): { /* mov dword ptr [edi], edx */ tick(s,UINT32_C(0x2b56b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),s->r[2],32); }
case UINT32_C(0x2b56d): { /* cmp byte ptr [0x6a54d], 0 */ tick(s,UINT32_C(0x2b56d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a54d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2b574): { /* je 0x2b589 */ tick(s,UINT32_C(0x2b574),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b589);return;} }
case UINT32_C(0x2b576): { /* cmp word ptr [ebx], 1 */ tick(s,UINT32_C(0x2b576),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x2b57a): { /* jbe 0x2b589 */ tick(s,UINT32_C(0x2b57a),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2b589);return;} }
case UINT32_C(0x2b57c): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x2b57c),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x2b57f): { /* mov eax, ebx */ tick(s,UINT32_C(0x2b57f),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2b581): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x2b581),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x2b584): { /* call 0x2a9d4 */ tick(s,UINT32_C(0x2b584),5); uint32_t target=UINT32_C(0x2a9d4);push(s,UINT32_C(0x2b589),32);s->ip=target;return; }
case UINT32_C(0x2b589): { /* mov edx, dword ptr [0x6bb94] */ tick(s,UINT32_C(0x2b589),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb94))),32)); }
case UINT32_C(0x2b58f): { /* mov edi, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2b58f),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2b595): { /* add dword ptr [edi + edx*4], esi */ tick(s,UINT32_C(0x2b595),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[2] * 4u))),32),b=s->r[6],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[2] * 4u))),v,32); }
case UINT32_C(0x2b598): { /* add ebx, 0x10 */ tick(s,UINT32_C(0x2b598),3); uint32_t a=s->r[3],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2b59b): { /* dec ecx */ tick(s,UINT32_C(0x2b59b),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x2b59c): { /* test ecx, ecx */ tick(s,UINT32_C(0x2b59c),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x2b59e): { /* jge 0x2b4c9 */ tick(s,UINT32_C(0x2b59e),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x2b4c9);return;} }
case UINT32_C(0x2b5a4): { /* mov esp, ebp */ tick(s,UINT32_C(0x2b5a4),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2b5a6): { /* pop ebp */ tick(s,UINT32_C(0x2b5a6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2b5a7): { /* pop edi */ tick(s,UINT32_C(0x2b5a7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2b5a8): { /* pop esi */ tick(s,UINT32_C(0x2b5a8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2b5a9): { /* pop edx */ tick(s,UINT32_C(0x2b5a9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2b5aa): { /* pop ecx */ tick(s,UINT32_C(0x2b5aa),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2b5ab): { /* pop ebx */ tick(s,UINT32_C(0x2b5ab),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2b5ac): { /* ret  */ tick(s,UINT32_C(0x2b5ac),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b5b0): { /* push ebx */ tick(s,UINT32_C(0x2b5b0),1); push(s,s->r[3],32); }
case UINT32_C(0x2b5b1): { /* push ecx */ tick(s,UINT32_C(0x2b5b1),1); push(s,s->r[1],32); }
case UINT32_C(0x2b5b2): { /* push edx */ tick(s,UINT32_C(0x2b5b2),1); push(s,s->r[2],32); }
case UINT32_C(0x2b5b3): { /* push esi */ tick(s,UINT32_C(0x2b5b3),1); push(s,s->r[6],32); }
case UINT32_C(0x2b5b4): { /* push edi */ tick(s,UINT32_C(0x2b5b4),1); push(s,s->r[7],32); }
case UINT32_C(0x2b5b5): { /* push ebp */ tick(s,UINT32_C(0x2b5b5),1); push(s,s->r[5],32); }
case UINT32_C(0x2b5b6): { /* mov ebp, esp */ tick(s,UINT32_C(0x2b5b6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2b5b8): { /* sub esp, 8 */ tick(s,UINT32_C(0x2b5b8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b5bb): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x2b5bb),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2b5be): { /* mov esi, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x2b5be),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x2b5c4): { /* xor edi, edi */ tick(s,UINT32_C(0x2b5c4),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x2b5c6): { /* jmp 0x2b6ae */ tick(s,UINT32_C(0x2b5c6),5); s->ip=UINT32_C(0x2b6ae);return; }
case UINT32_C(0x2b5cb): { /* cmp word ptr [esi], 1 */ tick(s,UINT32_C(0x2b5cb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x2b5cf): { /* je 0x2b6aa */ tick(s,UINT32_C(0x2b5cf),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2b6aa);return;} }
case UINT32_C(0x2b5d5): { /* mov eax, dword ptr [esi + 0xa] */ tick(s,UINT32_C(0x2b5d5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32)); }
case UINT32_C(0x2b5d8): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x2b5d8),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x2b5db): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x2b5db),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x2b5de): { /* cmp eax, edx */ tick(s,UINT32_C(0x2b5de),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x2b5e0): { /* jne 0x2b6aa */ tick(s,UINT32_C(0x2b5e0),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b6aa);return;} }
case UINT32_C(0x2b5e6): { /* xor eax, edx */ tick(s,UINT32_C(0x2b5e6),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b5e8): { /* mov al, byte ptr [esi + 2] */ tick(s,UINT32_C(0x2b5e8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b5eb): { /* mov edx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x2b5eb),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x2b5f1): { /* shl eax, 2 */ tick(s,UINT32_C(0x2b5f1),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x2b5f4): { /* add eax, edx */ tick(s,UINT32_C(0x2b5f4),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b5f6): { /* xor edx, edx */ tick(s,UINT32_C(0x2b5f6),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2b5f8): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x2b5f8),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2b5fa): { /* mov dx, word ptr [esi] */ tick(s,UINT32_C(0x2b5fa),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b5fd): { /* mov ecx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x2b5fd),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x2b600): { /* add eax, edx */ tick(s,UINT32_C(0x2b600),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b602): { /* mov dl, byte ptr [esi + 8] */ tick(s,UINT32_C(0x2b602),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b605): { /* sar ecx, 0x10 */ tick(s,UINT32_C(0x2b605),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x2b608): { /* test dl, 0x10 */ tick(s,UINT32_C(0x2b608),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x2b60b): { /* je 0x2b627 */ tick(s,UINT32_C(0x2b60b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b627);return;} }
case UINT32_C(0x2b60d): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x2b60d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x2b610): { /* mov edx, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x2b610),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32)); }
case UINT32_C(0x2b616): { /* shl eax, 4 */ tick(s,UINT32_C(0x2b616),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2b619): { /* add eax, edx */ tick(s,UINT32_C(0x2b619),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b61b): { /* mov edx, ecx */ tick(s,UINT32_C(0x2b61b),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x2b61d): { /* call 0x2a9d4 */ tick(s,UINT32_C(0x2b61d),5); uint32_t target=UINT32_C(0x2a9d4);push(s,UINT32_C(0x2b622),32);s->ip=target;return; }
case UINT32_C(0x2b622): { /* jmp 0x2b6aa */ tick(s,UINT32_C(0x2b622),5); s->ip=UINT32_C(0x2b6aa);return; }
case UINT32_C(0x2b627): { /* mov bl, byte ptr [esi + 8] */ tick(s,UINT32_C(0x2b627),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b62a): { /* mov edx, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x2b62a),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x2b62d): { /* test bl, 8 */ tick(s,UINT32_C(0x2b62d),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x2b630): { /* jne 0x2b637 */ tick(s,UINT32_C(0x2b630),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b637);return;} }
case UINT32_C(0x2b632): { /* test bl, 1 */ tick(s,UINT32_C(0x2b632),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x2b635): { /* jne 0x2b657 */ tick(s,UINT32_C(0x2b635),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b657);return;} }
case UINT32_C(0x2b637): { /* test edx, edx */ tick(s,UINT32_C(0x2b637),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x2b639): { /* jge 0x2b643 */ tick(s,UINT32_C(0x2b639),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x2b643);return;} }
case UINT32_C(0x2b63b): { /* sub edx, dword ptr [0x6986c] */ tick(s,UINT32_C(0x2b63b),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x6986c))),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2b641): { /* jmp 0x2b657 */ tick(s,UINT32_C(0x2b641),2); s->ip=UINT32_C(0x2b657);return; }
case UINT32_C(0x2b643): { /* cmp byte ptr [0x6bb74], 0 */ tick(s,UINT32_C(0x2b643),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb74))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2b64a): { /* je 0x2b651 */ tick(s,UINT32_C(0x2b64a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b651);return;} }
case UINT32_C(0x2b64c): { /* add edx, 4 */ tick(s,UINT32_C(0x2b64c),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2b64f): { /* jmp 0x2b657 */ tick(s,UINT32_C(0x2b64f),2); s->ip=UINT32_C(0x2b657);return; }
case UINT32_C(0x2b651): { /* add edx, dword ptr [0x69868] */ tick(s,UINT32_C(0x2b651),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x69868))),32),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2b657): { /* test byte ptr [esi + 8], 1 */ tick(s,UINT32_C(0x2b657),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x2b65b): { /* jne 0x2b666 */ tick(s,UINT32_C(0x2b65b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b666);return;} }
case UINT32_C(0x2b65d): { /* mov ebx, ecx */ tick(s,UINT32_C(0x2b65d),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x2b65f): { /* call 0x2a8e0 */ tick(s,UINT32_C(0x2b65f),5); uint32_t target=UINT32_C(0x2a8e0);push(s,UINT32_C(0x2b664),32);s->ip=target;return; }
case UINT32_C(0x2b664): { /* jmp 0x2b6aa */ tick(s,UINT32_C(0x2b664),2); s->ip=UINT32_C(0x2b6aa);return; }
case UINT32_C(0x2b666): { /* mov bl, byte ptr [esi + 0xe] */ tick(s,UINT32_C(0x2b666),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b669): { /* mov byte ptr [ebp - 4], bl */ tick(s,UINT32_C(0x2b669),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2b66c): { /* test bl, bl */ tick(s,UINT32_C(0x2b66c),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2b66e): { /* je 0x2b67f */ tick(s,UINT32_C(0x2b66e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b67f);return;} }
case UINT32_C(0x2b670): { /* cmp byte ptr [0x6a5b4], 0 */ tick(s,UINT32_C(0x2b670),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5b4))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2b677): { /* jne 0x2b67f */ tick(s,UINT32_C(0x2b677),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b67f);return;} }
case UINT32_C(0x2b679): { /* test byte ptr [esi + 8], 2 */ tick(s,UINT32_C(0x2b679),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x2b67d): { /* je 0x2b6a0 */ tick(s,UINT32_C(0x2b67d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b6a0);return;} }
case UINT32_C(0x2b67f): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x2b67f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2b683): { /* jne 0x2b689 */ tick(s,UINT32_C(0x2b683),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b689);return;} }
case UINT32_C(0x2b685): { /* mov byte ptr [ebp - 4], 9 */ tick(s,UINT32_C(0x2b685),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x9),8); }
case UINT32_C(0x2b689): { /* xor edx, edx */ tick(s,UINT32_C(0x2b689),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2b68b): { /* mov ebx, ecx */ tick(s,UINT32_C(0x2b68b),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x2b68d): { /* mov dl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x2b68d),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b690): { /* call 0x2a980 */ tick(s,UINT32_C(0x2b690),5); uint32_t target=UINT32_C(0x2a980);push(s,UINT32_C(0x2b695),32);s->ip=target;return; }
case UINT32_C(0x2b695): { /* mov ecx, dword ptr [0x6bbb8] */ tick(s,UINT32_C(0x2b695),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbb8))),32)); }
case UINT32_C(0x2b69b): { /* mov dword ptr [ecx + edi*4], eax */ tick(s,UINT32_C(0x2b69b),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[7] * 4u))),s->r[0],32); }
case UINT32_C(0x2b69e): { /* jmp 0x2b6aa */ tick(s,UINT32_C(0x2b69e),2); s->ip=UINT32_C(0x2b6aa);return; }
case UINT32_C(0x2b6a0): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2b6a0),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2b6a2): { /* mov bl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x2b6a2),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b6a5): { /* call 0x2a928 */ tick(s,UINT32_C(0x2b6a5),5); uint32_t target=UINT32_C(0x2a928);push(s,UINT32_C(0x2b6aa),32);s->ip=target;return; }
case UINT32_C(0x2b6aa): { /* inc edi */ tick(s,UINT32_C(0x2b6aa),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x2b6ab): { /* add esi, 0x14 */ tick(s,UINT32_C(0x2b6ab),3); uint32_t a=s->r[6],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2b6ae): { /* cmp edi, dword ptr [0x6c3d0] */ tick(s,UINT32_C(0x2b6ae),6); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3d0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2b6b4): { /* jl 0x2b5cb */ tick(s,UINT32_C(0x2b6b4),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2b5cb);return;} }
case UINT32_C(0x2b6ba): { /* mov esp, ebp */ tick(s,UINT32_C(0x2b6ba),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2b6bc): { /* pop ebp */ tick(s,UINT32_C(0x2b6bc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2b6bd): { /* pop edi */ tick(s,UINT32_C(0x2b6bd),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2b6be): { /* pop esi */ tick(s,UINT32_C(0x2b6be),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2b6bf): { /* pop edx */ tick(s,UINT32_C(0x2b6bf),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2b6c0): { /* pop ecx */ tick(s,UINT32_C(0x2b6c0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2b6c1): { /* pop ebx */ tick(s,UINT32_C(0x2b6c1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2b6c2): { /* ret  */ tick(s,UINT32_C(0x2b6c2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b6c4): { /* push ebp */ tick(s,UINT32_C(0x2b6c4),1); push(s,s->r[5],32); }
case UINT32_C(0x2b6c5): { /* mov ebp, esp */ tick(s,UINT32_C(0x2b6c5),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2b6c7): { /* call 0x2b4a4 */ tick(s,UINT32_C(0x2b6c7),5); uint32_t target=UINT32_C(0x2b4a4);push(s,UINT32_C(0x2b6cc),32);s->ip=target;return; }
case UINT32_C(0x2b6cc): { /* pop ebp */ tick(s,UINT32_C(0x2b6cc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2b6cd): { /* ret  */ tick(s,UINT32_C(0x2b6cd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b6d0): { /* push ebx */ tick(s,UINT32_C(0x2b6d0),1); push(s,s->r[3],32); }
case UINT32_C(0x2b6d1): { /* push ecx */ tick(s,UINT32_C(0x2b6d1),1); push(s,s->r[1],32); }
case UINT32_C(0x2b6d2): { /* push edx */ tick(s,UINT32_C(0x2b6d2),1); push(s,s->r[2],32); }
case UINT32_C(0x2b6d3): { /* push esi */ tick(s,UINT32_C(0x2b6d3),1); push(s,s->r[6],32); }
case UINT32_C(0x2b6d4): { /* push edi */ tick(s,UINT32_C(0x2b6d4),1); push(s,s->r[7],32); }
case UINT32_C(0x2b6d5): { /* push ebp */ tick(s,UINT32_C(0x2b6d5),1); push(s,s->r[5],32); }
case UINT32_C(0x2b6d6): { /* mov ebp, esp */ tick(s,UINT32_C(0x2b6d6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2b6d8): { /* cmp byte ptr [0x6c05c], 0x64 */ tick(s,UINT32_C(0x2b6d8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x2b6df): { /* jne 0x2b6ed */ tick(s,UINT32_C(0x2b6df),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b6ed);return;} }
case UINT32_C(0x2b6e1): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2b6e1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2b6e6): { /* call 0x546b4 */ tick(s,UINT32_C(0x2b6e6),5); uint32_t target=UINT32_C(0x546b4);push(s,UINT32_C(0x2b6eb),32);s->ip=target;return; }
case UINT32_C(0x2b6eb): { /* jmp 0x2b6f9 */ tick(s,UINT32_C(0x2b6eb),2); s->ip=UINT32_C(0x2b6f9);return; }
case UINT32_C(0x2b6ed): { /* xor eax, eax */ tick(s,UINT32_C(0x2b6ed),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b6ef): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2b6ef),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b6f4): { /* call 0x320dc */ tick(s,UINT32_C(0x2b6f4),5); uint32_t target=UINT32_C(0x320dc);push(s,UINT32_C(0x2b6f9),32);s->ip=target;return; }
case UINT32_C(0x2b6f9): { /* mov edx, dword ptr [0x6c060] */ tick(s,UINT32_C(0x2b6f9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c060))),32)); }
case UINT32_C(0x2b6ff): { /* push edx */ tick(s,UINT32_C(0x2b6ff),1); push(s,s->r[2],32); }
case UINT32_C(0x2b700): { /* mov ecx, eax */ tick(s,UINT32_C(0x2b700),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x2b702): { /* mov dl, byte ptr [0x6a582] */ tick(s,UINT32_C(0x2b702),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a582))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b708): { /* push 0x6c4dc */ tick(s,UINT32_C(0x2b708),5); push(s,UINT32_C(0x6c4dc),32); }
case UINT32_C(0x2b70d): { /* cmp dl, 0x43 */ tick(s,UINT32_C(0x2b70d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x43),v=alu(s,2,a,b,8); }
case UINT32_C(0x2b710): { /* jne 0x2b719 */ tick(s,UINT32_C(0x2b710),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b719);return;} }
case UINT32_C(0x2b712): { /* mov eax, 1 */ tick(s,UINT32_C(0x2b712),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x2b717): { /* jmp 0x2b733 */ tick(s,UINT32_C(0x2b717),2); s->ip=UINT32_C(0x2b733);return; }
case UINT32_C(0x2b719): { /* cmp dl, 0x46 */ tick(s,UINT32_C(0x2b719),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x2b71c): { /* jne 0x2b725 */ tick(s,UINT32_C(0x2b71c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b725);return;} }
case UINT32_C(0x2b71e): { /* mov eax, 6 */ tick(s,UINT32_C(0x2b71e),5); s->r[0]=(UINT32_C(0x6)); }
case UINT32_C(0x2b723): { /* jmp 0x2b733 */ tick(s,UINT32_C(0x2b723),2); s->ip=UINT32_C(0x2b733);return; }
case UINT32_C(0x2b725): { /* cmp dl, 0x50 */ tick(s,UINT32_C(0x2b725),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x2b728): { /* jne 0x2b731 */ tick(s,UINT32_C(0x2b728),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b731);return;} }
case UINT32_C(0x2b72a): { /* mov eax, 5 */ tick(s,UINT32_C(0x2b72a),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x2b72f): { /* jmp 0x2b733 */ tick(s,UINT32_C(0x2b72f),2); s->ip=UINT32_C(0x2b733);return; }
case UINT32_C(0x2b731): { /* xor eax, eax */ tick(s,UINT32_C(0x2b731),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b733): { /* push eax */ tick(s,UINT32_C(0x2b733),1); push(s,s->r[0],32); }
case UINT32_C(0x2b734): { /* push 0x64440 */ tick(s,UINT32_C(0x2b734),5); push(s,UINT32_C(0x64440),32); }
case UINT32_C(0x2b739): { /* mov ebx, dword ptr [0x6c120] */ tick(s,UINT32_C(0x2b739),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c120))),32)); }
case UINT32_C(0x2b73f): { /* push ebx */ tick(s,UINT32_C(0x2b73f),1); push(s,s->r[3],32); }
case UINT32_C(0x2b740): { /* xor eax, eax */ tick(s,UINT32_C(0x2b740),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b742): { /* call 0x32134 */ tick(s,UINT32_C(0x2b742),5); uint32_t target=UINT32_C(0x32134);push(s,UINT32_C(0x2b747),32);s->ip=target;return; }
case UINT32_C(0x2b747): { /* push eax */ tick(s,UINT32_C(0x2b747),1); push(s,s->r[0],32); }
case UINT32_C(0x2b748): { /* push 0x64494 */ tick(s,UINT32_C(0x2b748),5); push(s,UINT32_C(0x64494),32); }
case UINT32_C(0x2b74d): { /* call 0x28c70 */ tick(s,UINT32_C(0x2b74d),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2b752),32);s->ip=target;return; }
case UINT32_C(0x2b752): { /* add esp, 0x1c */ tick(s,UINT32_C(0x2b752),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b755): { /* xor eax, eax */ tick(s,UINT32_C(0x2b755),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b757): { /* call 0x2b184 */ tick(s,UINT32_C(0x2b757),5); uint32_t target=UINT32_C(0x2b184);push(s,UINT32_C(0x2b75c),32);s->ip=target;return; }
case UINT32_C(0x2b75c): { /* mov eax, 5 */ tick(s,UINT32_C(0x2b75c),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x2b761): { /* call 0x2b184 */ tick(s,UINT32_C(0x2b761),5); uint32_t target=UINT32_C(0x2b184);push(s,UINT32_C(0x2b766),32);s->ip=target;return; }
case UINT32_C(0x2b766): { /* push 0x644a4 */ tick(s,UINT32_C(0x2b766),5); push(s,UINT32_C(0x644a4),32); }
case UINT32_C(0x2b76b): { /* call 0x28c70 */ tick(s,UINT32_C(0x2b76b),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2b770),32);s->ip=target;return; }
case UINT32_C(0x2b770): { /* mov bh, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2b770),6); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2b776): { /* add esp, 4 */ tick(s,UINT32_C(0x2b776),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b779): { /* cmp bh, 0x64 */ tick(s,UINT32_C(0x2b779),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x2b77c): { /* jne 0x2b78a */ tick(s,UINT32_C(0x2b77c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b78a);return;} }
case UINT32_C(0x2b77e): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2b77e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2b783): { /* call 0x546b4 */ tick(s,UINT32_C(0x2b783),5); uint32_t target=UINT32_C(0x546b4);push(s,UINT32_C(0x2b788),32);s->ip=target;return; }
case UINT32_C(0x2b788): { /* jmp 0x2b793 */ tick(s,UINT32_C(0x2b788),2); s->ip=UINT32_C(0x2b793);return; }
case UINT32_C(0x2b78a): { /* xor eax, eax */ tick(s,UINT32_C(0x2b78a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b78c): { /* mov al, bh */ tick(s,UINT32_C(0x2b78c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b78e): { /* call 0x320dc */ tick(s,UINT32_C(0x2b78e),5); uint32_t target=UINT32_C(0x320dc);push(s,UINT32_C(0x2b793),32);s->ip=target;return; }
case UINT32_C(0x2b793): { /* mov esi, eax */ tick(s,UINT32_C(0x2b793),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2b795): { /* cmp byte ptr [0x6c05c], 0x64 */ tick(s,UINT32_C(0x2b795),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x2b79c): { /* jne 0x2b7ae */ tick(s,UINT32_C(0x2b79c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b7ae);return;} }
case UINT32_C(0x2b79e): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2b79e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2b7a3): { /* mov edx, ecx */ tick(s,UINT32_C(0x2b7a3),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x2b7a5): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2b7a5),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2b7a7): { /* call 0x546e0 */ tick(s,UINT32_C(0x2b7a7),5); uint32_t target=UINT32_C(0x546e0);push(s,UINT32_C(0x2b7ac),32);s->ip=target;return; }
case UINT32_C(0x2b7ac): { /* jmp 0x2b7bc */ tick(s,UINT32_C(0x2b7ac),2); s->ip=UINT32_C(0x2b7bc);return; }
case UINT32_C(0x2b7ae): { /* xor eax, eax */ tick(s,UINT32_C(0x2b7ae),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b7b0): { /* mov edx, ecx */ tick(s,UINT32_C(0x2b7b0),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x2b7b2): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2b7b2),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b7b7): { /* call 0x322fc */ tick(s,UINT32_C(0x2b7b7),5); uint32_t target=UINT32_C(0x322fc);push(s,UINT32_C(0x2b7bc),32);s->ip=target;return; }
case UINT32_C(0x2b7bc): { /* mov edi, dword ptr [0x6c060] */ tick(s,UINT32_C(0x2b7bc),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6c060))),32)); }
case UINT32_C(0x2b7c2): { /* push edi */ tick(s,UINT32_C(0x2b7c2),1); push(s,s->r[7],32); }
case UINT32_C(0x2b7c3): { /* mov ah, byte ptr [0x6a582] */ tick(s,UINT32_C(0x2b7c3),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a582))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2b7c9): { /* push 0x6c4dc */ tick(s,UINT32_C(0x2b7c9),5); push(s,UINT32_C(0x6c4dc),32); }
case UINT32_C(0x2b7ce): { /* cmp ah, 0x43 */ tick(s,UINT32_C(0x2b7ce),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x43),v=alu(s,2,a,b,8); }
case UINT32_C(0x2b7d1): { /* jne 0x2b7da */ tick(s,UINT32_C(0x2b7d1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b7da);return;} }
case UINT32_C(0x2b7d3): { /* mov eax, 1 */ tick(s,UINT32_C(0x2b7d3),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x2b7d8): { /* jmp 0x2b7f4 */ tick(s,UINT32_C(0x2b7d8),2); s->ip=UINT32_C(0x2b7f4);return; }
case UINT32_C(0x2b7da): { /* cmp ah, 0x46 */ tick(s,UINT32_C(0x2b7da),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x2b7dd): { /* jne 0x2b7e6 */ tick(s,UINT32_C(0x2b7dd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b7e6);return;} }
case UINT32_C(0x2b7df): { /* mov eax, 6 */ tick(s,UINT32_C(0x2b7df),5); s->r[0]=(UINT32_C(0x6)); }
case UINT32_C(0x2b7e4): { /* jmp 0x2b7f4 */ tick(s,UINT32_C(0x2b7e4),2); s->ip=UINT32_C(0x2b7f4);return; }
case UINT32_C(0x2b7e6): { /* cmp ah, 0x50 */ tick(s,UINT32_C(0x2b7e6),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x2b7e9): { /* jne 0x2b7f2 */ tick(s,UINT32_C(0x2b7e9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b7f2);return;} }
case UINT32_C(0x2b7eb): { /* mov eax, 5 */ tick(s,UINT32_C(0x2b7eb),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x2b7f0): { /* jmp 0x2b7f4 */ tick(s,UINT32_C(0x2b7f0),2); s->ip=UINT32_C(0x2b7f4);return; }
case UINT32_C(0x2b7f2): { /* xor eax, eax */ tick(s,UINT32_C(0x2b7f2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b7f4): { /* push eax */ tick(s,UINT32_C(0x2b7f4),1); push(s,s->r[0],32); }
case UINT32_C(0x2b7f5): { /* push 0x64440 */ tick(s,UINT32_C(0x2b7f5),5); push(s,UINT32_C(0x64440),32); }
case UINT32_C(0x2b7fa): { /* mov eax, dword ptr [0x6c120] */ tick(s,UINT32_C(0x2b7fa),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c120))),32)); }
case UINT32_C(0x2b7ff): { /* push eax */ tick(s,UINT32_C(0x2b7ff),1); push(s,s->r[0],32); }
case UINT32_C(0x2b800): { /* mov eax, esi */ tick(s,UINT32_C(0x2b800),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2b802): { /* sub eax, ecx */ tick(s,UINT32_C(0x2b802),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b804): { /* push eax */ tick(s,UINT32_C(0x2b804),1); push(s,s->r[0],32); }
case UINT32_C(0x2b805): { /* push 0x64494 */ tick(s,UINT32_C(0x2b805),5); push(s,UINT32_C(0x64494),32); }
case UINT32_C(0x2b80a): { /* call 0x28c70 */ tick(s,UINT32_C(0x2b80a),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2b80f),32);s->ip=target;return; }
case UINT32_C(0x2b80f): { /* mov bl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2b80f),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b815): { /* add esp, 0x1c */ tick(s,UINT32_C(0x2b815),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b818): { /* cmp bl, 0x64 */ tick(s,UINT32_C(0x2b818),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x2b81b): { /* jne 0x2b82d */ tick(s,UINT32_C(0x2b81b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b82d);return;} }
case UINT32_C(0x2b81d): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2b81d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2b822): { /* mov edx, esi */ tick(s,UINT32_C(0x2b822),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x2b824): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2b824),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2b826): { /* call 0x546e0 */ tick(s,UINT32_C(0x2b826),5); uint32_t target=UINT32_C(0x546e0);push(s,UINT32_C(0x2b82b),32);s->ip=target;return; }
case UINT32_C(0x2b82b): { /* jmp 0x2b838 */ tick(s,UINT32_C(0x2b82b),2); s->ip=UINT32_C(0x2b838);return; }
case UINT32_C(0x2b82d): { /* xor eax, eax */ tick(s,UINT32_C(0x2b82d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b82f): { /* mov edx, esi */ tick(s,UINT32_C(0x2b82f),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x2b831): { /* mov al, bl */ tick(s,UINT32_C(0x2b831),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b833): { /* call 0x322fc */ tick(s,UINT32_C(0x2b833),5); uint32_t target=UINT32_C(0x322fc);push(s,UINT32_C(0x2b838),32);s->ip=target;return; }
case UINT32_C(0x2b838): { /* pop ebp */ tick(s,UINT32_C(0x2b838),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2b839): { /* pop edi */ tick(s,UINT32_C(0x2b839),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2b83a): { /* pop esi */ tick(s,UINT32_C(0x2b83a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2b83b): { /* pop edx */ tick(s,UINT32_C(0x2b83b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2b83c): { /* pop ecx */ tick(s,UINT32_C(0x2b83c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2b83d): { /* pop ebx */ tick(s,UINT32_C(0x2b83d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2b83e): { /* ret  */ tick(s,UINT32_C(0x2b83e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b840): { /* push ebx */ tick(s,UINT32_C(0x2b840),1); push(s,s->r[3],32); }
case UINT32_C(0x2b841): { /* push ecx */ tick(s,UINT32_C(0x2b841),1); push(s,s->r[1],32); }
case UINT32_C(0x2b842): { /* push edx */ tick(s,UINT32_C(0x2b842),1); push(s,s->r[2],32); }
case UINT32_C(0x2b843): { /* push esi */ tick(s,UINT32_C(0x2b843),1); push(s,s->r[6],32); }
case UINT32_C(0x2b844): { /* push edi */ tick(s,UINT32_C(0x2b844),1); push(s,s->r[7],32); }
case UINT32_C(0x2b845): { /* push ebp */ tick(s,UINT32_C(0x2b845),1); push(s,s->r[5],32); }
case UINT32_C(0x2b846): { /* mov ebp, esp */ tick(s,UINT32_C(0x2b846),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2b848): { /* mov ah, 4 */ tick(s,UINT32_C(0x2b848),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2b84a): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2b84a),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2b84c): { /* mov byte ptr [0x6c05c], ah */ tick(s,UINT32_C(0x2b84c),6); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2b852): { /* jmp 0x2b863 */ tick(s,UINT32_C(0x2b852),2); s->ip=UINT32_C(0x2b863);return; }
case UINT32_C(0x2b854): { /* mov esi, dword ptr [0x6c3dc] */ tick(s,UINT32_C(0x2b854),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3dc))),32)); }
case UINT32_C(0x2b85a): { /* mov eax, dword ptr [esi + ecx*4] */ tick(s,UINT32_C(0x2b85a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[1] * 4u))),32)); }
case UINT32_C(0x2b85d): { /* inc ecx */ tick(s,UINT32_C(0x2b85d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x2b85e): { /* call 0x2bfdc */ tick(s,UINT32_C(0x2b85e),5); uint32_t target=UINT32_C(0x2bfdc);push(s,UINT32_C(0x2b863),32);s->ip=target;return; }
case UINT32_C(0x2b863): { /* cmp ecx, dword ptr [0x69848] */ tick(s,UINT32_C(0x2b863),6); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x69848))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2b869): { /* jl 0x2b854 */ tick(s,UINT32_C(0x2b869),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2b854);return;} }
case UINT32_C(0x2b86b): { /* mov byte ptr [0x6c05c], 0x64 */ tick(s,UINT32_C(0x2b86b),7); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),UINT32_C(0x64),8); }
case UINT32_C(0x2b872): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2b872),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2b877): { /* call 0x546b4 */ tick(s,UINT32_C(0x2b877),5); uint32_t target=UINT32_C(0x546b4);push(s,UINT32_C(0x2b87c),32);s->ip=target;return; }
case UINT32_C(0x2b87c): { /* mov ebx, dword ptr [0x6c120] */ tick(s,UINT32_C(0x2b87c),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c120))),32)); }
case UINT32_C(0x2b882): { /* push ebx */ tick(s,UINT32_C(0x2b882),1); push(s,s->r[3],32); }
case UINT32_C(0x2b883): { /* mov esi, eax */ tick(s,UINT32_C(0x2b883),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2b885): { /* mov eax, 4 */ tick(s,UINT32_C(0x2b885),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x2b88a): { /* call 0x32134 */ tick(s,UINT32_C(0x2b88a),5); uint32_t target=UINT32_C(0x32134);push(s,UINT32_C(0x2b88f),32);s->ip=target;return; }
case UINT32_C(0x2b88f): { /* push eax */ tick(s,UINT32_C(0x2b88f),1); push(s,s->r[0],32); }
case UINT32_C(0x2b890): { /* push 1 */ tick(s,UINT32_C(0x2b890),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2b892): { /* push 0x644a8 */ tick(s,UINT32_C(0x2b892),5); push(s,UINT32_C(0x644a8),32); }
case UINT32_C(0x2b897): { /* call 0x28c70 */ tick(s,UINT32_C(0x2b897),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2b89c),32);s->ip=target;return; }
case UINT32_C(0x2b89c): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2b89c),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b89f): { /* mov eax, 4 */ tick(s,UINT32_C(0x2b89f),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x2b8a4): { /* call 0x2b184 */ tick(s,UINT32_C(0x2b8a4),5); uint32_t target=UINT32_C(0x2b184);push(s,UINT32_C(0x2b8a9),32);s->ip=target;return; }
case UINT32_C(0x2b8a9): { /* push 0x644a4 */ tick(s,UINT32_C(0x2b8a9),5); push(s,UINT32_C(0x644a4),32); }
case UINT32_C(0x2b8ae): { /* call 0x28c70 */ tick(s,UINT32_C(0x2b8ae),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2b8b3),32);s->ip=target;return; }
case UINT32_C(0x2b8b3): { /* mov dh, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2b8b3),6); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2b8b9): { /* add esp, 4 */ tick(s,UINT32_C(0x2b8b9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b8bc): { /* cmp dh, 0x64 */ tick(s,UINT32_C(0x2b8bc),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x2b8bf): { /* jne 0x2b8cd */ tick(s,UINT32_C(0x2b8bf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b8cd);return;} }
case UINT32_C(0x2b8c1): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2b8c1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2b8c6): { /* call 0x546b4 */ tick(s,UINT32_C(0x2b8c6),5); uint32_t target=UINT32_C(0x546b4);push(s,UINT32_C(0x2b8cb),32);s->ip=target;return; }
case UINT32_C(0x2b8cb): { /* jmp 0x2b8d6 */ tick(s,UINT32_C(0x2b8cb),2); s->ip=UINT32_C(0x2b8d6);return; }
case UINT32_C(0x2b8cd): { /* xor eax, eax */ tick(s,UINT32_C(0x2b8cd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b8cf): { /* mov al, dh */ tick(s,UINT32_C(0x2b8cf),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b8d1): { /* call 0x320dc */ tick(s,UINT32_C(0x2b8d1),5); uint32_t target=UINT32_C(0x320dc);push(s,UINT32_C(0x2b8d6),32);s->ip=target;return; }
case UINT32_C(0x2b8d6): { /* mov bl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2b8d6),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b8dc): { /* mov ecx, eax */ tick(s,UINT32_C(0x2b8dc),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x2b8de): { /* cmp bl, 0x64 */ tick(s,UINT32_C(0x2b8de),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x2b8e1): { /* jne 0x2b8f3 */ tick(s,UINT32_C(0x2b8e1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b8f3);return;} }
case UINT32_C(0x2b8e3): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2b8e3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2b8e8): { /* mov edx, esi */ tick(s,UINT32_C(0x2b8e8),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x2b8ea): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2b8ea),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2b8ec): { /* call 0x546e0 */ tick(s,UINT32_C(0x2b8ec),5); uint32_t target=UINT32_C(0x546e0);push(s,UINT32_C(0x2b8f1),32);s->ip=target;return; }
case UINT32_C(0x2b8f1): { /* jmp 0x2b8fe */ tick(s,UINT32_C(0x2b8f1),2); s->ip=UINT32_C(0x2b8fe);return; }
case UINT32_C(0x2b8f3): { /* xor eax, eax */ tick(s,UINT32_C(0x2b8f3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b8f5): { /* mov edx, esi */ tick(s,UINT32_C(0x2b8f5),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x2b8f7): { /* mov al, bl */ tick(s,UINT32_C(0x2b8f7),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b8f9): { /* call 0x322fc */ tick(s,UINT32_C(0x2b8f9),5); uint32_t target=UINT32_C(0x322fc);push(s,UINT32_C(0x2b8fe),32);s->ip=target;return; }
case UINT32_C(0x2b8fe): { /* mov edi, dword ptr [0x6c120] */ tick(s,UINT32_C(0x2b8fe),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6c120))),32)); }
case UINT32_C(0x2b904): { /* mov eax, ecx */ tick(s,UINT32_C(0x2b904),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x2b906): { /* push edi */ tick(s,UINT32_C(0x2b906),1); push(s,s->r[7],32); }
case UINT32_C(0x2b907): { /* sub eax, esi */ tick(s,UINT32_C(0x2b907),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b909): { /* push eax */ tick(s,UINT32_C(0x2b909),1); push(s,s->r[0],32); }
case UINT32_C(0x2b90a): { /* push 1 */ tick(s,UINT32_C(0x2b90a),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2b90c): { /* push 0x644a8 */ tick(s,UINT32_C(0x2b90c),5); push(s,UINT32_C(0x644a8),32); }
case UINT32_C(0x2b911): { /* call 0x28c70 */ tick(s,UINT32_C(0x2b911),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2b916),32);s->ip=target;return; }
case UINT32_C(0x2b916): { /* mov bh, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2b916),6); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2b91c): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2b91c),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b91f): { /* cmp bh, 0x64 */ tick(s,UINT32_C(0x2b91f),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x2b922): { /* jne 0x2b934 */ tick(s,UINT32_C(0x2b922),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b934);return;} }
case UINT32_C(0x2b924): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2b924),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2b929): { /* mov edx, ecx */ tick(s,UINT32_C(0x2b929),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x2b92b): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2b92b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2b92d): { /* call 0x546e0 */ tick(s,UINT32_C(0x2b92d),5); uint32_t target=UINT32_C(0x546e0);push(s,UINT32_C(0x2b932),32);s->ip=target;return; }
case UINT32_C(0x2b932): { /* jmp 0x2b93f */ tick(s,UINT32_C(0x2b932),2); s->ip=UINT32_C(0x2b93f);return; }
case UINT32_C(0x2b934): { /* xor eax, eax */ tick(s,UINT32_C(0x2b934),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b936): { /* mov edx, ecx */ tick(s,UINT32_C(0x2b936),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x2b938): { /* mov al, bh */ tick(s,UINT32_C(0x2b938),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b93a): { /* call 0x322fc */ tick(s,UINT32_C(0x2b93a),5); uint32_t target=UINT32_C(0x322fc);push(s,UINT32_C(0x2b93f),32);s->ip=target;return; }
case UINT32_C(0x2b93f): { /* mov cl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2b93f),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b945): { /* cmp cl, 0x64 */ tick(s,UINT32_C(0x2b945),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x2b948): { /* jne 0x2b956 */ tick(s,UINT32_C(0x2b948),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b956);return;} }
case UINT32_C(0x2b94a): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2b94a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2b94f): { /* call 0x546b4 */ tick(s,UINT32_C(0x2b94f),5); uint32_t target=UINT32_C(0x546b4);push(s,UINT32_C(0x2b954),32);s->ip=target;return; }
case UINT32_C(0x2b954): { /* jmp 0x2b95f */ tick(s,UINT32_C(0x2b954),2); s->ip=UINT32_C(0x2b95f);return; }
case UINT32_C(0x2b956): { /* xor eax, eax */ tick(s,UINT32_C(0x2b956),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b958): { /* mov al, cl */ tick(s,UINT32_C(0x2b958),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b95a): { /* call 0x320dc */ tick(s,UINT32_C(0x2b95a),5); uint32_t target=UINT32_C(0x320dc);push(s,UINT32_C(0x2b95f),32);s->ip=target;return; }
case UINT32_C(0x2b95f): { /* mov esi, eax */ tick(s,UINT32_C(0x2b95f),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2b961): { /* mov eax, dword ptr [0x6c120] */ tick(s,UINT32_C(0x2b961),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c120))),32)); }
case UINT32_C(0x2b966): { /* push eax */ tick(s,UINT32_C(0x2b966),1); push(s,s->r[0],32); }
case UINT32_C(0x2b967): { /* mov eax, 1 */ tick(s,UINT32_C(0x2b967),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x2b96c): { /* call 0x32134 */ tick(s,UINT32_C(0x2b96c),5); uint32_t target=UINT32_C(0x32134);push(s,UINT32_C(0x2b971),32);s->ip=target;return; }
case UINT32_C(0x2b971): { /* mov ecx, eax */ tick(s,UINT32_C(0x2b971),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x2b973): { /* mov eax, 3 */ tick(s,UINT32_C(0x2b973),5); s->r[0]=(UINT32_C(0x3)); }
case UINT32_C(0x2b978): { /* call 0x32134 */ tick(s,UINT32_C(0x2b978),5); uint32_t target=UINT32_C(0x32134);push(s,UINT32_C(0x2b97d),32);s->ip=target;return; }
case UINT32_C(0x2b97d): { /* add eax, ecx */ tick(s,UINT32_C(0x2b97d),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b97f): { /* push eax */ tick(s,UINT32_C(0x2b97f),1); push(s,s->r[0],32); }
case UINT32_C(0x2b980): { /* push 3 */ tick(s,UINT32_C(0x2b980),2); push(s,UINT32_C(0x3),32); }
case UINT32_C(0x2b982): { /* push 0x644a8 */ tick(s,UINT32_C(0x2b982),5); push(s,UINT32_C(0x644a8),32); }
case UINT32_C(0x2b987): { /* call 0x28c70 */ tick(s,UINT32_C(0x2b987),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2b98c),32);s->ip=target;return; }
case UINT32_C(0x2b98c): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2b98c),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b98f): { /* mov eax, 1 */ tick(s,UINT32_C(0x2b98f),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x2b994): { /* call 0x2b184 */ tick(s,UINT32_C(0x2b994),5); uint32_t target=UINT32_C(0x2b184);push(s,UINT32_C(0x2b999),32);s->ip=target;return; }
case UINT32_C(0x2b999): { /* mov eax, 3 */ tick(s,UINT32_C(0x2b999),5); s->r[0]=(UINT32_C(0x3)); }
case UINT32_C(0x2b99e): { /* call 0x2b184 */ tick(s,UINT32_C(0x2b99e),5); uint32_t target=UINT32_C(0x2b184);push(s,UINT32_C(0x2b9a3),32);s->ip=target;return; }
case UINT32_C(0x2b9a3): { /* push 0x644a4 */ tick(s,UINT32_C(0x2b9a3),5); push(s,UINT32_C(0x644a4),32); }
case UINT32_C(0x2b9a8): { /* call 0x28c70 */ tick(s,UINT32_C(0x2b9a8),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2b9ad),32);s->ip=target;return; }
case UINT32_C(0x2b9ad): { /* mov ch, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2b9ad),6); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2b9b3): { /* add esp, 4 */ tick(s,UINT32_C(0x2b9b3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b9b6): { /* cmp ch, 0x64 */ tick(s,UINT32_C(0x2b9b6),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x2b9b9): { /* jne 0x2b9c7 */ tick(s,UINT32_C(0x2b9b9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b9c7);return;} }
case UINT32_C(0x2b9bb): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2b9bb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2b9c0): { /* call 0x546b4 */ tick(s,UINT32_C(0x2b9c0),5); uint32_t target=UINT32_C(0x546b4);push(s,UINT32_C(0x2b9c5),32);s->ip=target;return; }
case UINT32_C(0x2b9c5): { /* jmp 0x2b9d0 */ tick(s,UINT32_C(0x2b9c5),2); s->ip=UINT32_C(0x2b9d0);return; }
case UINT32_C(0x2b9c7): { /* xor eax, eax */ tick(s,UINT32_C(0x2b9c7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b9c9): { /* mov al, ch */ tick(s,UINT32_C(0x2b9c9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b9cb): { /* call 0x320dc */ tick(s,UINT32_C(0x2b9cb),5); uint32_t target=UINT32_C(0x320dc);push(s,UINT32_C(0x2b9d0),32);s->ip=target;return; }
case UINT32_C(0x2b9d0): { /* mov ecx, eax */ tick(s,UINT32_C(0x2b9d0),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x2b9d2): { /* cmp byte ptr [0x6c05c], 0x64 */ tick(s,UINT32_C(0x2b9d2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x2b9d9): { /* jne 0x2b9eb */ tick(s,UINT32_C(0x2b9d9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b9eb);return;} }
case UINT32_C(0x2b9db): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2b9db),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2b9e0): { /* mov edx, esi */ tick(s,UINT32_C(0x2b9e0),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x2b9e2): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2b9e2),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2b9e4): { /* call 0x546e0 */ tick(s,UINT32_C(0x2b9e4),5); uint32_t target=UINT32_C(0x546e0);push(s,UINT32_C(0x2b9e9),32);s->ip=target;return; }
case UINT32_C(0x2b9e9): { /* jmp 0x2b9f9 */ tick(s,UINT32_C(0x2b9e9),2); s->ip=UINT32_C(0x2b9f9);return; }
case UINT32_C(0x2b9eb): { /* xor eax, eax */ tick(s,UINT32_C(0x2b9eb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b9ed): { /* mov edx, esi */ tick(s,UINT32_C(0x2b9ed),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x2b9ef): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2b9ef),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b9f4): { /* call 0x322fc */ tick(s,UINT32_C(0x2b9f4),5); uint32_t target=UINT32_C(0x322fc);push(s,UINT32_C(0x2b9f9),32);s->ip=target;return; }
case UINT32_C(0x2b9f9): { /* mov edx, dword ptr [0x6c120] */ tick(s,UINT32_C(0x2b9f9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c120))),32)); }
case UINT32_C(0x2b9ff): { /* mov eax, ecx */ tick(s,UINT32_C(0x2b9ff),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x2ba01): { /* push edx */ tick(s,UINT32_C(0x2ba01),1); push(s,s->r[2],32); }
case UINT32_C(0x2ba02): { /* sub eax, esi */ tick(s,UINT32_C(0x2ba02),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ba04): { /* push eax */ tick(s,UINT32_C(0x2ba04),1); push(s,s->r[0],32); }
case UINT32_C(0x2ba05): { /* push 3 */ tick(s,UINT32_C(0x2ba05),2); push(s,UINT32_C(0x3),32); }
case UINT32_C(0x2ba07): { /* push 0x644a8 */ tick(s,UINT32_C(0x2ba07),5); push(s,UINT32_C(0x644a8),32); }
case UINT32_C(0x2ba0c): { /* call 0x28c70 */ tick(s,UINT32_C(0x2ba0c),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2ba11),32);s->ip=target;return; }
case UINT32_C(0x2ba11): { /* mov ah, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2ba11),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2ba17): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2ba17),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ba1a): { /* cmp ah, 0x64 */ tick(s,UINT32_C(0x2ba1a),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ba1d): { /* jne 0x2ba2f */ tick(s,UINT32_C(0x2ba1d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2ba2f);return;} }
case UINT32_C(0x2ba1f): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2ba1f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2ba24): { /* mov edx, ecx */ tick(s,UINT32_C(0x2ba24),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x2ba26): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2ba26),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2ba28): { /* call 0x546e0 */ tick(s,UINT32_C(0x2ba28),5); uint32_t target=UINT32_C(0x546e0);push(s,UINT32_C(0x2ba2d),32);s->ip=target;return; }
case UINT32_C(0x2ba2d): { /* jmp 0x2ba3d */ tick(s,UINT32_C(0x2ba2d),2); s->ip=UINT32_C(0x2ba3d);return; }
case UINT32_C(0x2ba2f): { /* xor eax, eax */ tick(s,UINT32_C(0x2ba2f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ba31): { /* mov edx, ecx */ tick(s,UINT32_C(0x2ba31),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x2ba33): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2ba33),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ba38): { /* call 0x322fc */ tick(s,UINT32_C(0x2ba38),5); uint32_t target=UINT32_C(0x322fc);push(s,UINT32_C(0x2ba3d),32);s->ip=target;return; }
case UINT32_C(0x2ba3d): { /* mov eax, 2 */ tick(s,UINT32_C(0x2ba3d),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x2ba42): { /* call 0x2b184 */ tick(s,UINT32_C(0x2ba42),5); uint32_t target=UINT32_C(0x2b184);push(s,UINT32_C(0x2ba47),32);s->ip=target;return; }
case UINT32_C(0x2ba47): { /* pop ebp */ tick(s,UINT32_C(0x2ba47),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2ba48): { /* pop edi */ tick(s,UINT32_C(0x2ba48),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2ba49): { /* pop esi */ tick(s,UINT32_C(0x2ba49),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2ba4a): { /* pop edx */ tick(s,UINT32_C(0x2ba4a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2ba4b): { /* pop ecx */ tick(s,UINT32_C(0x2ba4b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2ba4c): { /* pop ebx */ tick(s,UINT32_C(0x2ba4c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2ba4d): { /* ret  */ tick(s,UINT32_C(0x2ba4d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ba50): { /* push ecx */ tick(s,UINT32_C(0x2ba50),1); push(s,s->r[1],32); }
case UINT32_C(0x2ba51): { /* push edx */ tick(s,UINT32_C(0x2ba51),1); push(s,s->r[2],32); }
case UINT32_C(0x2ba52): { /* push esi */ tick(s,UINT32_C(0x2ba52),1); push(s,s->r[6],32); }
case UINT32_C(0x2ba53): { /* push edi */ tick(s,UINT32_C(0x2ba53),1); push(s,s->r[7],32); }
case UINT32_C(0x2ba54): { /* push ebp */ tick(s,UINT32_C(0x2ba54),1); push(s,s->r[5],32); }
case UINT32_C(0x2ba55): { /* mov ebp, esp */ tick(s,UINT32_C(0x2ba55),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2ba57): { /* push 0x64440 */ tick(s,UINT32_C(0x2ba57),5); push(s,UINT32_C(0x64440),32); }
case UINT32_C(0x2ba5c): { /* mov edx, dword ptr [0x69e90] */ tick(s,UINT32_C(0x2ba5c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69e90))),32)); }
case UINT32_C(0x2ba62): { /* push edx */ tick(s,UINT32_C(0x2ba62),1); push(s,s->r[2],32); }
case UINT32_C(0x2ba63): { /* mov ah, 7 */ tick(s,UINT32_C(0x2ba63),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x7)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2ba65): { /* push 0x64444 */ tick(s,UINT32_C(0x2ba65),5); push(s,UINT32_C(0x64444),32); }
case UINT32_C(0x2ba6a): { /* mov byte ptr [0x6c05c], ah */ tick(s,UINT32_C(0x2ba6a),6); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2ba70): { /* call 0x28c70 */ tick(s,UINT32_C(0x2ba70),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2ba75),32);s->ip=target;return; }
case UINT32_C(0x2ba75): { /* add esp, 0xc */ tick(s,UINT32_C(0x2ba75),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ba78): { /* push 0x32 */ tick(s,UINT32_C(0x2ba78),2); push(s,UINT32_C(0x32),32); }
case UINT32_C(0x2ba7a): { /* xor esi, esi */ tick(s,UINT32_C(0x2ba7a),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2ba7c): { /* push esi */ tick(s,UINT32_C(0x2ba7c),1); push(s,s->r[6],32); }
case UINT32_C(0x2ba7d): { /* mov edx, dword ptr [0x69e90] */ tick(s,UINT32_C(0x2ba7d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69e90))),32)); }
case UINT32_C(0x2ba83): { /* push edx */ tick(s,UINT32_C(0x2ba83),1); push(s,s->r[2],32); }
case UINT32_C(0x2ba84): { /* lea eax, [edx + 1] */ tick(s,UINT32_C(0x2ba84),3); s->r[0]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x2ba87): { /* push 0x6444c */ tick(s,UINT32_C(0x2ba87),5); push(s,UINT32_C(0x6444c),32); }
case UINT32_C(0x2ba8c): { /* mov dword ptr [0x69e90], eax */ tick(s,UINT32_C(0x2ba8c),5); wr(s,(sb(s,3)+(UINT32_C(0x69e90))),s->r[0],32); }
case UINT32_C(0x2ba91): { /* call 0x28c70 */ tick(s,UINT32_C(0x2ba91),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2ba96),32);s->ip=target;return; }
case UINT32_C(0x2ba96): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2ba96),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ba99): { /* mov eax, dword ptr [0x6c060] */ tick(s,UINT32_C(0x2ba99),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c060))),32)); }
case UINT32_C(0x2ba9e): { /* call 0x28268 */ tick(s,UINT32_C(0x2ba9e),5); uint32_t target=UINT32_C(0x28268);push(s,UINT32_C(0x2baa3),32);s->ip=target;return; }
case UINT32_C(0x2baa3): { /* push 0x33 */ tick(s,UINT32_C(0x2baa3),2); push(s,UINT32_C(0x33),32); }
case UINT32_C(0x2baa5): { /* push esi */ tick(s,UINT32_C(0x2baa5),1); push(s,s->r[6],32); }
case UINT32_C(0x2baa6): { /* push edx */ tick(s,UINT32_C(0x2baa6),1); push(s,s->r[2],32); }
case UINT32_C(0x2baa7): { /* push 0x6444c */ tick(s,UINT32_C(0x2baa7),5); push(s,UINT32_C(0x6444c),32); }
case UINT32_C(0x2baac): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2baac),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2baae): { /* call 0x28c70 */ tick(s,UINT32_C(0x2baae),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2bab3),32);s->ip=target;return; }
case UINT32_C(0x2bab3): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2bab3),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bab6): { /* mov eax, dword ptr [0x6a538] */ tick(s,UINT32_C(0x2bab6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a538))),32)); }
case UINT32_C(0x2babb): { /* mov edi, edx */ tick(s,UINT32_C(0x2babb),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x2babd): { /* call 0x53c38 */ tick(s,UINT32_C(0x2babd),5); uint32_t target=UINT32_C(0x53c38);push(s,UINT32_C(0x2bac2),32);s->ip=target;return; }
case UINT32_C(0x2bac2): { /* mov edx, eax */ tick(s,UINT32_C(0x2bac2),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2bac4): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2bac4),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2bac7): { /* jle 0x2bace */ tick(s,UINT32_C(0x2bac7),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x2bace);return;} }
case UINT32_C(0x2bac9): { /* mov edx, 0x7f */ tick(s,UINT32_C(0x2bac9),5); s->r[2]=(UINT32_C(0x7f)); }
case UINT32_C(0x2bace): { /* mov eax, dword ptr [0x6a538] */ tick(s,UINT32_C(0x2bace),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a538))),32)); }
case UINT32_C(0x2bad3): { /* call 0x28484 */ tick(s,UINT32_C(0x2bad3),5); uint32_t target=UINT32_C(0x28484);push(s,UINT32_C(0x2bad8),32);s->ip=target;return; }
case UINT32_C(0x2bad8): { /* test esi, esi */ tick(s,UINT32_C(0x2bad8),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x2bada): { /* je 0x2bae3 */ tick(s,UINT32_C(0x2bada),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2bae3);return;} }
case UINT32_C(0x2badc): { /* mov eax, 1 */ tick(s,UINT32_C(0x2badc),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x2bae1): { /* jmp 0x2baf0 */ tick(s,UINT32_C(0x2bae1),2); s->ip=UINT32_C(0x2baf0);return; }
case UINT32_C(0x2bae3): { /* test ecx, ecx */ tick(s,UINT32_C(0x2bae3),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x2bae5): { /* je 0x2baee */ tick(s,UINT32_C(0x2bae5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2baee);return;} }
case UINT32_C(0x2bae7): { /* mov eax, 2 */ tick(s,UINT32_C(0x2bae7),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x2baec): { /* jmp 0x2baf0 */ tick(s,UINT32_C(0x2baec),2); s->ip=UINT32_C(0x2baf0);return; }
case UINT32_C(0x2baee): { /* xor eax, eax */ tick(s,UINT32_C(0x2baee),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2baf0): { /* push 0x34 */ tick(s,UINT32_C(0x2baf0),2); push(s,UINT32_C(0x34),32); }
case UINT32_C(0x2baf2): { /* push eax */ tick(s,UINT32_C(0x2baf2),1); push(s,s->r[0],32); }
case UINT32_C(0x2baf3): { /* push edi */ tick(s,UINT32_C(0x2baf3),1); push(s,s->r[7],32); }
case UINT32_C(0x2baf4): { /* push 0x6444c */ tick(s,UINT32_C(0x2baf4),5); push(s,UINT32_C(0x6444c),32); }
case UINT32_C(0x2baf9): { /* call 0x28c70 */ tick(s,UINT32_C(0x2baf9),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2bafe),32);s->ip=target;return; }
case UINT32_C(0x2bafe): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2bafe),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bb01): { /* test esi, esi */ tick(s,UINT32_C(0x2bb01),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x2bb03): { /* je 0x2bb0c */ tick(s,UINT32_C(0x2bb03),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2bb0c);return;} }
case UINT32_C(0x2bb05): { /* mov eax, 2 */ tick(s,UINT32_C(0x2bb05),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x2bb0a): { /* jmp 0x2bb16 */ tick(s,UINT32_C(0x2bb0a),2); s->ip=UINT32_C(0x2bb16);return; }
case UINT32_C(0x2bb0c): { /* test ecx, ecx */ tick(s,UINT32_C(0x2bb0c),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x2bb0e): { /* setne al */ tick(s,UINT32_C(0x2bb0e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2bb11): { /* and eax, 0xff */ tick(s,UINT32_C(0x2bb11),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2bb16): { /* call 0x27bc0 */ tick(s,UINT32_C(0x2bb16),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x2bb1b),32);s->ip=target;return; }
case UINT32_C(0x2bb1b): { /* pop ebp */ tick(s,UINT32_C(0x2bb1b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2bb1c): { /* pop edi */ tick(s,UINT32_C(0x2bb1c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2bb1d): { /* pop esi */ tick(s,UINT32_C(0x2bb1d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2bb1e): { /* pop edx */ tick(s,UINT32_C(0x2bb1e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2bb1f): { /* pop ecx */ tick(s,UINT32_C(0x2bb1f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2bb20): { /* ret  */ tick(s,UINT32_C(0x2bb20),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2bb6c): { /* push ebx */ tick(s,UINT32_C(0x2bb6c),1); push(s,s->r[3],32); }
case UINT32_C(0x2bb6d): { /* push ecx */ tick(s,UINT32_C(0x2bb6d),1); push(s,s->r[1],32); }
case UINT32_C(0x2bb6e): { /* push edx */ tick(s,UINT32_C(0x2bb6e),1); push(s,s->r[2],32); }
case UINT32_C(0x2bb6f): { /* push ebp */ tick(s,UINT32_C(0x2bb6f),1); push(s,s->r[5],32); }
case UINT32_C(0x2bb70): { /* mov ebp, esp */ tick(s,UINT32_C(0x2bb70),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2bb72): { /* mov ebx, dword ptr [0x6c3e8] */ tick(s,UINT32_C(0x2bb72),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3e8))),32)); }
case UINT32_C(0x2bb78): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2bb78),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2bb7a): { /* jmp 0x2bb95 */ tick(s,UINT32_C(0x2bb7a),2); s->ip=UINT32_C(0x2bb95);return; }
case UINT32_C(0x2bb7c): { /* test word ptr [ebx + 4], 0x808 */ tick(s,UINT32_C(0x2bb7c),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),16),b=UINT32_C(0x808),v=alu(s,4,a,b,16); }
case UINT32_C(0x2bb82): { /* je 0x2bb91 */ tick(s,UINT32_C(0x2bb82),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2bb91);return;} }
case UINT32_C(0x2bb84): { /* mov edx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2bb84),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2bb8a): { /* mov eax, ebx */ tick(s,UINT32_C(0x2bb8a),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2bb8c): { /* call 0x2af88 */ tick(s,UINT32_C(0x2bb8c),5); uint32_t target=UINT32_C(0x2af88);push(s,UINT32_C(0x2bb91),32);s->ip=target;return; }
case UINT32_C(0x2bb91): { /* add ebx, 0xa */ tick(s,UINT32_C(0x2bb91),3); uint32_t a=s->r[3],b=UINT32_C(0xa),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2bb94): { /* inc ecx */ tick(s,UINT32_C(0x2bb94),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x2bb95): { /* cmp ecx, dword ptr [0x6c3c8] */ tick(s,UINT32_C(0x2bb95),6); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3c8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2bb9b): { /* jl 0x2bb7c */ tick(s,UINT32_C(0x2bb9b),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2bb7c);return;} }
case UINT32_C(0x2bb9d): { /* mov ebx, dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x2bb9d),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32)); }
case UINT32_C(0x2bba3): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2bba3),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2bba5): { /* cmp ecx, dword ptr [0x6c3d8] */ tick(s,UINT32_C(0x2bba5),6); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3d8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2bbab): { /* jl 0x2bbb2 */ tick(s,UINT32_C(0x2bbab),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2bbb2);return;} }
case UINT32_C(0x2bbad): { /* pop ebp */ tick(s,UINT32_C(0x2bbad),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2bbae): { /* pop edx */ tick(s,UINT32_C(0x2bbae),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2bbaf): { /* pop ecx */ tick(s,UINT32_C(0x2bbaf),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2bbb0): { /* pop ebx */ tick(s,UINT32_C(0x2bbb0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2bbb1): { /* ret  */ tick(s,UINT32_C(0x2bbb1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2bbb2): { /* mov ah, byte ptr [ebx + 8] */ tick(s,UINT32_C(0x2bbb2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2bbb5): { /* test ah, 8 */ tick(s,UINT32_C(0x2bbb5),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x2bbb8): { /* je 0x2bbc3 */ tick(s,UINT32_C(0x2bbb8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2bbc3);return;} }
case UINT32_C(0x2bbba): { /* mov eax, ebx */ tick(s,UINT32_C(0x2bbba),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2bbbc): { /* call 0x2af3c */ tick(s,UINT32_C(0x2bbbc),5); uint32_t target=UINT32_C(0x2af3c);push(s,UINT32_C(0x2bbc1),32);s->ip=target;return; }
case UINT32_C(0x2bbc1): { /* jmp 0x2bbf4 */ tick(s,UINT32_C(0x2bbc1),2); s->ip=UINT32_C(0x2bbf4);return; }
case UINT32_C(0x2bbc3): { /* mov edx, dword ptr [ebx + 6] */ tick(s,UINT32_C(0x2bbc3),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32)); }
case UINT32_C(0x2bbc6): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x2bbc6),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x2bbc9): { /* test edx, 0xfffffeff */ tick(s,UINT32_C(0x2bbc9),6); uint32_t a=s->r[2],b=UINT32_C(0xfffffeff),v=alu(s,4,a,b,32); }
case UINT32_C(0x2bbcf): { /* je 0x2bbed */ tick(s,UINT32_C(0x2bbcf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2bbed);return;} }
case UINT32_C(0x2bbd1): { /* test ah, 0x80 */ tick(s,UINT32_C(0x2bbd1),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x2bbd4): { /* je 0x2bbdf */ tick(s,UINT32_C(0x2bbd4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2bbdf);return;} }
case UINT32_C(0x2bbd6): { /* mov eax, ebx */ tick(s,UINT32_C(0x2bbd6),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2bbd8): { /* call 0x2af3c */ tick(s,UINT32_C(0x2bbd8),5); uint32_t target=UINT32_C(0x2af3c);push(s,UINT32_C(0x2bbdd),32);s->ip=target;return; }
case UINT32_C(0x2bbdd): { /* jmp 0x2bbf4 */ tick(s,UINT32_C(0x2bbdd),2); s->ip=UINT32_C(0x2bbf4);return; }
case UINT32_C(0x2bbdf): { /* cmp byte ptr [0x6a582], 0x46 */ tick(s,UINT32_C(0x2bbdf),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a582))),8),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x2bbe6): { /* jne 0x2bc01 */ tick(s,UINT32_C(0x2bbe6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2bc01);return;} }
case UINT32_C(0x2bbe8): { /* test ah, 0x10 */ tick(s,UINT32_C(0x2bbe8),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x2bbeb): { /* je 0x2bc01 */ tick(s,UINT32_C(0x2bbeb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2bc01);return;} }
case UINT32_C(0x2bbed): { /* mov eax, ebx */ tick(s,UINT32_C(0x2bbed),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2bbef): { /* call 0x2acfc */ tick(s,UINT32_C(0x2bbef),5); uint32_t target=UINT32_C(0x2acfc);push(s,UINT32_C(0x2bbf4),32);s->ip=target;return; }
case UINT32_C(0x2bbf4): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x2bbf4),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x2bbf7): { /* mov eax, ebx */ tick(s,UINT32_C(0x2bbf7),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2bbf9): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x2bbf9),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x2bbfc): { /* call 0x2ab0c */ tick(s,UINT32_C(0x2bbfc),5); uint32_t target=UINT32_C(0x2ab0c);push(s,UINT32_C(0x2bc01),32);s->ip=target;return; }
case UINT32_C(0x2bc01): { /* add ebx, 0x10 */ tick(s,UINT32_C(0x2bc01),3); uint32_t a=s->r[3],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2bc04): { /* inc ecx */ tick(s,UINT32_C(0x2bc04),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x2bc05): { /* cmp ecx, dword ptr [0x6c3d8] */ tick(s,UINT32_C(0x2bc05),6); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3d8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2bc0b): { /* jl 0x2bbb2 */ tick(s,UINT32_C(0x2bc0b),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2bbb2);return;} }
case UINT32_C(0x2bc0d): { /* pop ebp */ tick(s,UINT32_C(0x2bc0d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2bc0e): { /* pop edx */ tick(s,UINT32_C(0x2bc0e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2bc0f): { /* pop ecx */ tick(s,UINT32_C(0x2bc0f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2bc10): { /* pop ebx */ tick(s,UINT32_C(0x2bc10),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2bc11): { /* ret  */ tick(s,UINT32_C(0x2bc11),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2bc14): { /* push edx */ tick(s,UINT32_C(0x2bc14),1); push(s,s->r[2],32); }
case UINT32_C(0x2bc15): { /* push ebp */ tick(s,UINT32_C(0x2bc15),1); push(s,s->r[5],32); }
case UINT32_C(0x2bc16): { /* mov ebp, esp */ tick(s,UINT32_C(0x2bc16),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2bc18): { /* mov edx, dword ptr [0x6c120] */ tick(s,UINT32_C(0x2bc18),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c120))),32)); }
case UINT32_C(0x2bc1e): { /* mov ah, byte ptr [0x6bb14] */ tick(s,UINT32_C(0x2bc1e),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2bc24): { /* push edx */ tick(s,UINT32_C(0x2bc24),1); push(s,s->r[2],32); }
case UINT32_C(0x2bc25): { /* test ah, ah */ tick(s,UINT32_C(0x2bc25),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2bc27): { /* je 0x2bc30 */ tick(s,UINT32_C(0x2bc27),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2bc30);return;} }
case UINT32_C(0x2bc29): { /* mov edx, 0x644d0 */ tick(s,UINT32_C(0x2bc29),5); s->r[2]=(UINT32_C(0x644d0)); }
case UINT32_C(0x2bc2e): { /* jmp 0x2bc65 */ tick(s,UINT32_C(0x2bc2e),2); s->ip=UINT32_C(0x2bc65);return; }
case UINT32_C(0x2bc30): { /* cmp byte ptr [0x6bb19], 0 */ tick(s,UINT32_C(0x2bc30),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb19))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2bc37): { /* je 0x2bc40 */ tick(s,UINT32_C(0x2bc37),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2bc40);return;} }
case UINT32_C(0x2bc39): { /* mov edx, 0x644c8 */ tick(s,UINT32_C(0x2bc39),5); s->r[2]=(UINT32_C(0x644c8)); }
case UINT32_C(0x2bc3e): { /* jmp 0x2bc65 */ tick(s,UINT32_C(0x2bc3e),2); s->ip=UINT32_C(0x2bc65);return; }
case UINT32_C(0x2bc40): { /* cmp byte ptr [0x6bb15], 0 */ tick(s,UINT32_C(0x2bc40),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb15))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2bc47): { /* je 0x2bc50 */ tick(s,UINT32_C(0x2bc47),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2bc50);return;} }
case UINT32_C(0x2bc49): { /* mov edx, 0x644c0 */ tick(s,UINT32_C(0x2bc49),5); s->r[2]=(UINT32_C(0x644c0)); }
case UINT32_C(0x2bc4e): { /* jmp 0x2bc65 */ tick(s,UINT32_C(0x2bc4e),2); s->ip=UINT32_C(0x2bc65);return; }
case UINT32_C(0x2bc50): { /* cmp byte ptr [0x6bb17], 0 */ tick(s,UINT32_C(0x2bc50),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb17))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2bc57): { /* je 0x2bc60 */ tick(s,UINT32_C(0x2bc57),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2bc60);return;} }
case UINT32_C(0x2bc59): { /* mov edx, 0x644b0 */ tick(s,UINT32_C(0x2bc59),5); s->r[2]=(UINT32_C(0x644b0)); }
case UINT32_C(0x2bc5e): { /* jmp 0x2bc65 */ tick(s,UINT32_C(0x2bc5e),2); s->ip=UINT32_C(0x2bc65);return; }
case UINT32_C(0x2bc60): { /* mov edx, 0x644b8 */ tick(s,UINT32_C(0x2bc60),5); s->r[2]=(UINT32_C(0x644b8)); }
case UINT32_C(0x2bc65): { /* push edx */ tick(s,UINT32_C(0x2bc65),1); push(s,s->r[2],32); }
case UINT32_C(0x2bc66): { /* push 0x644d8 */ tick(s,UINT32_C(0x2bc66),5); push(s,UINT32_C(0x644d8),32); }
case UINT32_C(0x2bc6b): { /* call 0x28c70 */ tick(s,UINT32_C(0x2bc6b),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2bc70),32);s->ip=target;return; }
case UINT32_C(0x2bc70): { /* add esp, 0xc */ tick(s,UINT32_C(0x2bc70),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bc73): { /* push 0x4d */ tick(s,UINT32_C(0x2bc73),2); push(s,UINT32_C(0x4d),32); }
case UINT32_C(0x2bc75): { /* push 4 */ tick(s,UINT32_C(0x2bc75),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x2bc77): { /* push 8 */ tick(s,UINT32_C(0x2bc77),2); push(s,UINT32_C(0x8),32); }
case UINT32_C(0x2bc79): { /* push 0x644e4 */ tick(s,UINT32_C(0x2bc79),5); push(s,UINT32_C(0x644e4),32); }
case UINT32_C(0x2bc7e): { /* xor edx, edx */ tick(s,UINT32_C(0x2bc7e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2bc80): { /* call 0x28c70 */ tick(s,UINT32_C(0x2bc80),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2bc85),32);s->ip=target;return; }
case UINT32_C(0x2bc85): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2bc85),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bc88): { /* push edx */ tick(s,UINT32_C(0x2bc88),1); push(s,s->r[2],32); }
case UINT32_C(0x2bc89): { /* push 0x57 */ tick(s,UINT32_C(0x2bc89),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2bc8b): { /* push 0x64484 */ tick(s,UINT32_C(0x2bc8b),5); push(s,UINT32_C(0x64484),32); }
case UINT32_C(0x2bc90): { /* call 0x28c70 */ tick(s,UINT32_C(0x2bc90),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2bc95),32);s->ip=target;return; }
case UINT32_C(0x2bc95): { /* add esp, 0xc */ tick(s,UINT32_C(0x2bc95),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bc98): { /* mov eax, dword ptr [edx*4 + 0x69ee0] */ tick(s,UINT32_C(0x2bc98),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69ee0) + (s->r[2] * 4u))),32)); }
case UINT32_C(0x2bc9f): { /* inc edx */ tick(s,UINT32_C(0x2bc9f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x2bca0): { /* call 0x27868 */ tick(s,UINT32_C(0x2bca0),5); uint32_t target=UINT32_C(0x27868);push(s,UINT32_C(0x2bca5),32);s->ip=target;return; }
case UINT32_C(0x2bca5): { /* cmp edx, 8 */ tick(s,UINT32_C(0x2bca5),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x2bca8): { /* jl 0x2bc88 */ tick(s,UINT32_C(0x2bca8),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2bc88);return;} }
case UINT32_C(0x2bcaa): { /* pop ebp */ tick(s,UINT32_C(0x2bcaa),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2bcab): { /* pop edx */ tick(s,UINT32_C(0x2bcab),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2bcac): { /* ret  */ tick(s,UINT32_C(0x2bcac),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2bcb0): { /* sub byte ptr [ebp - 0x42b2fffe], bh */ tick(s,UINT32_C(0x2bcb0),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xbd4d0002) + s->r[5])),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xbd4d0002) + s->r[5])),v,8); }
case UINT32_C(0x2bcb6): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2bcb6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2bcb8): { /* pop esi */ tick(s,UINT32_C(0x2bcb8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2bcb9): { /* mov ebp, 0xbd390002 */ tick(s,UINT32_C(0x2bcb9),5); s->r[5]=(UINT32_C(0xbd390002)); }
case UINT32_C(0x2bcbe): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2bcbe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2bcc0): { /* pop esi */ tick(s,UINT32_C(0x2bcc0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2bcc1): { /* mov ebp, 0xbd5e0002 */ tick(s,UINT32_C(0x2bcc1),5); s->r[5]=(UINT32_C(0xbd5e0002)); }
case UINT32_C(0x2bcc6): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2bcc6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2bcc8): { /* pop esi */ tick(s,UINT32_C(0x2bcc8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2bcc9): { /* mov ebp, 0xbd5e0002 */ tick(s,UINT32_C(0x2bcc9),5); s->r[5]=(UINT32_C(0xbd5e0002)); }
case UINT32_C(0x2bcce): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2bcce),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2bcd0): { /* dec ebp */ tick(s,UINT32_C(0x2bcd0),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[5],1,32);s->flags=(s->flags&~CF)|c;s->r[5]=(v); }
case UINT32_C(0x2bcd1): { /* mov ebp, 0x51530002 */ tick(s,UINT32_C(0x2bcd1),5); s->r[5]=(UINT32_C(0x51530002)); }
s->ip=UINT32_C(0x2bcd6);return;
case UINT32_C(0x2bcd4): { /* push ebx */ tick(s,UINT32_C(0x2bcd4),1); push(s,s->r[3],32); }
case UINT32_C(0x2bcd5): { /* push ecx */ tick(s,UINT32_C(0x2bcd5),1); push(s,s->r[1],32); }
case UINT32_C(0x2bcd6): { /* push edx */ tick(s,UINT32_C(0x2bcd6),1); push(s,s->r[2],32); }
case UINT32_C(0x2bcd7): { /* push esi */ tick(s,UINT32_C(0x2bcd7),1); push(s,s->r[6],32); }
case UINT32_C(0x2bcd8): { /* push edi */ tick(s,UINT32_C(0x2bcd8),1); push(s,s->r[7],32); }
case UINT32_C(0x2bcd9): { /* push ebp */ tick(s,UINT32_C(0x2bcd9),1); push(s,s->r[5],32); }
case UINT32_C(0x2bcda): { /* mov ebp, esp */ tick(s,UINT32_C(0x2bcda),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2bcdc): { /* sub esp, 0x1c */ tick(s,UINT32_C(0x2bcdc),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bcdf): { /* lea eax, [ebp - 0x1c] */ tick(s,UINT32_C(0x2bcdf),3); s->r[0]=((UINT32_C(0xffffffe4) + s->r[5])); }
case UINT32_C(0x2bce2): { /* mov ecx, 0xd */ tick(s,UINT32_C(0x2bce2),5); s->r[1]=(UINT32_C(0xd)); }
case UINT32_C(0x2bce7): { /* xor edx, edx */ tick(s,UINT32_C(0x2bce7),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2bce9): { /* call 0x54e60 */ tick(s,UINT32_C(0x2bce9),5); uint32_t target=UINT32_C(0x54e60);push(s,UINT32_C(0x2bcee),32);s->ip=target;return; }
case UINT32_C(0x2bcee): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2bcee),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2bcf0): { /* mov edx, dword ptr [ebx*4 + 0x6bb84] */ tick(s,UINT32_C(0x2bcf0),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb84) + (s->r[3] * 4u))),32)); }
case UINT32_C(0x2bcf7): { /* cmp byte ptr [edx + ebp - 0x1c], 0 */ tick(s,UINT32_C(0x2bcf7),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xffffffe4) + s->r[2] + (s->r[5] * 1u))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2bcfc): { /* jne 0x2be8e */ tick(s,UINT32_C(0x2bcfc),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2be8e);return;} }
case UINT32_C(0x2bd02): { /* mov ecx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2bd02),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2bd08): { /* lea eax, [edx*4] */ tick(s,UINT32_C(0x2bd08),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x2bd0f): { /* add eax, ecx */ tick(s,UINT32_C(0x2bd0f),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2bd11): { /* cmp dword ptr [eax], 0 */ tick(s,UINT32_C(0x2bd11),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2bd14): { /* jbe 0x2be8e */ tick(s,UINT32_C(0x2bd14),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2be8e);return;} }
case UINT32_C(0x2bd1a): { /* dec edx */ tick(s,UINT32_C(0x2bd1a),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x2bd1b): { /* cmp edx, 8 */ tick(s,UINT32_C(0x2bd1b),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x2bd1e): { /* ja 0x2bd6f */ tick(s,UINT32_C(0x2bd1e),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2bd6f);return;} }
case UINT32_C(0x2bd20): { /* jmp dword ptr cs:[edx*4 + 0x2bcb0] */ tick(s,UINT32_C(0x2bd20),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x2bcb0) + (s->r[2] * 4u))),32);return; }
case UINT32_C(0x2bd28): { /* mov esi, 0x644f0 */ tick(s,UINT32_C(0x2bd28),5); s->r[6]=(UINT32_C(0x644f0)); }
case UINT32_C(0x2bd2d): { /* mov edi, 1 */ tick(s,UINT32_C(0x2bd2d),5); s->r[7]=(UINT32_C(0x1)); }
case UINT32_C(0x2bd32): { /* mov dword ptr [ebp - 4], esi */ tick(s,UINT32_C(0x2bd32),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[6],32); }
case UINT32_C(0x2bd35): { /* mov esi, edi */ tick(s,UINT32_C(0x2bd35),2); s->r[6]=(s->r[7]); }
case UINT32_C(0x2bd37): { /* jmp 0x2bd80 */ tick(s,UINT32_C(0x2bd37),2); s->ip=UINT32_C(0x2bd80);return; }
case UINT32_C(0x2bd39): { /* mov edi, 0x644f4 */ tick(s,UINT32_C(0x2bd39),5); s->r[7]=(UINT32_C(0x644f4)); }
case UINT32_C(0x2bd3e): { /* mov esi, 2 */ tick(s,UINT32_C(0x2bd3e),5); s->r[6]=(UINT32_C(0x2)); }
case UINT32_C(0x2bd43): { /* mov dword ptr [ebp - 4], edi */ tick(s,UINT32_C(0x2bd43),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[7],32); }
case UINT32_C(0x2bd46): { /* mov edi, 5 */ tick(s,UINT32_C(0x2bd46),5); s->r[7]=(UINT32_C(0x5)); }
case UINT32_C(0x2bd4b): { /* jmp 0x2bd80 */ tick(s,UINT32_C(0x2bd4b),2); s->ip=UINT32_C(0x2bd80);return; }
case UINT32_C(0x2bd4d): { /* mov eax, 0x644f4 */ tick(s,UINT32_C(0x2bd4d),5); s->r[0]=(UINT32_C(0x644f4)); }
case UINT32_C(0x2bd52): { /* mov edi, 2 */ tick(s,UINT32_C(0x2bd52),5); s->r[7]=(UINT32_C(0x2)); }
case UINT32_C(0x2bd57): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x2bd57),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2bd5a): { /* mov esi, edi */ tick(s,UINT32_C(0x2bd5a),2); s->r[6]=(s->r[7]); }
case UINT32_C(0x2bd5c): { /* jmp 0x2bd80 */ tick(s,UINT32_C(0x2bd5c),2); s->ip=UINT32_C(0x2bd80);return; }
case UINT32_C(0x2bd5e): { /* mov edx, 0x644f8 */ tick(s,UINT32_C(0x2bd5e),5); s->r[2]=(UINT32_C(0x644f8)); }
case UINT32_C(0x2bd63): { /* mov edi, 3 */ tick(s,UINT32_C(0x2bd63),5); s->r[7]=(UINT32_C(0x3)); }
case UINT32_C(0x2bd68): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x2bd68),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x2bd6b): { /* mov esi, edi */ tick(s,UINT32_C(0x2bd6b),2); s->r[6]=(s->r[7]); }
case UINT32_C(0x2bd6d): { /* jmp 0x2bd80 */ tick(s,UINT32_C(0x2bd6d),2); s->ip=UINT32_C(0x2bd80);return; }
case UINT32_C(0x2bd6f): { /* mov eax, 0x64458 */ tick(s,UINT32_C(0x2bd6f),5); s->r[0]=(UINT32_C(0x64458)); }
case UINT32_C(0x2bd74): { /* mov edx, 0x2e3 */ tick(s,UINT32_C(0x2bd74),5); s->r[2]=(UINT32_C(0x2e3)); }
case UINT32_C(0x2bd79): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2bd79),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2bd7e),32);s->ip=target;return; }
case UINT32_C(0x2bd7e): { /* test eax, eax */ tick(s,UINT32_C(0x2bd7e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2bd80): { /* mov edx, dword ptr [ebx*4 + 0x6bb84] */ tick(s,UINT32_C(0x2bd80),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb84) + (s->r[3] * 4u))),32)); }
case UINT32_C(0x2bd87): { /* mov ecx, dword ptr [edx*4 + 0x698dc] */ tick(s,UINT32_C(0x2bd87),7); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x698dc) + (s->r[2] * 4u))),32)); }
case UINT32_C(0x2bd8e): { /* push ecx */ tick(s,UINT32_C(0x2bd8e),1); push(s,s->r[1],32); }
case UINT32_C(0x2bd8f): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x2bd8f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x2bd92): { /* push eax */ tick(s,UINT32_C(0x2bd92),1); push(s,s->r[0],32); }
case UINT32_C(0x2bd93): { /* push edx */ tick(s,UINT32_C(0x2bd93),1); push(s,s->r[2],32); }
case UINT32_C(0x2bd94): { /* push 0x644fc */ tick(s,UINT32_C(0x2bd94),5); push(s,UINT32_C(0x644fc),32); }
case UINT32_C(0x2bd99): { /* call 0x28c70 */ tick(s,UINT32_C(0x2bd99),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2bd9e),32);s->ip=target;return; }
case UINT32_C(0x2bd9e): { /* mov dl, byte ptr [0x6bb14] */ tick(s,UINT32_C(0x2bd9e),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2bda4): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2bda4),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bda7): { /* test dl, dl */ tick(s,UINT32_C(0x2bda7),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2bda9): { /* je 0x2bdb2 */ tick(s,UINT32_C(0x2bda9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2bdb2);return;} }
case UINT32_C(0x2bdab): { /* mov edx, 4 */ tick(s,UINT32_C(0x2bdab),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x2bdb0): { /* jmp 0x2bdb7 */ tick(s,UINT32_C(0x2bdb0),2); s->ip=UINT32_C(0x2bdb7);return; }
case UINT32_C(0x2bdb2): { /* mov edx, 2 */ tick(s,UINT32_C(0x2bdb2),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x2bdb7): { /* push edx */ tick(s,UINT32_C(0x2bdb7),1); push(s,s->r[2],32); }
case UINT32_C(0x2bdb8): { /* mov ecx, dword ptr [ebx*4 + 0x6bb84] */ tick(s,UINT32_C(0x2bdb8),7); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb84) + (s->r[3] * 4u))),32)); }
case UINT32_C(0x2bdbf): { /* push ecx */ tick(s,UINT32_C(0x2bdbf),1); push(s,s->r[1],32); }
case UINT32_C(0x2bdc0): { /* push 0x64504 */ tick(s,UINT32_C(0x2bdc0),5); push(s,UINT32_C(0x64504),32); }
case UINT32_C(0x2bdc5): { /* call 0x28c70 */ tick(s,UINT32_C(0x2bdc5),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2bdca),32);s->ip=target;return; }
case UINT32_C(0x2bdca): { /* add esp, 0xc */ tick(s,UINT32_C(0x2bdca),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bdcd): { /* mov eax, dword ptr [ebx*4 + 0x6bb84] */ tick(s,UINT32_C(0x2bdcd),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb84) + (s->r[3] * 4u))),32)); }
case UINT32_C(0x2bdd4): { /* push eax */ tick(s,UINT32_C(0x2bdd4),1); push(s,s->r[0],32); }
case UINT32_C(0x2bdd5): { /* push 0x53 */ tick(s,UINT32_C(0x2bdd5),2); push(s,UINT32_C(0x53),32); }
case UINT32_C(0x2bdd7): { /* push 0x64484 */ tick(s,UINT32_C(0x2bdd7),5); push(s,UINT32_C(0x64484),32); }
case UINT32_C(0x2bddc): { /* call 0x28c70 */ tick(s,UINT32_C(0x2bddc),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2bde1),32);s->ip=target;return; }
case UINT32_C(0x2bde1): { /* mov eax, dword ptr [ebx*4 + 0x6bb84] */ tick(s,UINT32_C(0x2bde1),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb84) + (s->r[3] * 4u))),32)); }
case UINT32_C(0x2bde8): { /* shl eax, 2 */ tick(s,UINT32_C(0x2bde8),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x2bdeb): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x2bdeb),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2bdee): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x2bdee),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x2bdf1): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2bdf1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2bdf6): { /* add eax, edx */ tick(s,UINT32_C(0x2bdf6),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2bdf8): { /* add esp, 0xc */ tick(s,UINT32_C(0x2bdf8),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bdfb): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x2bdfb),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2bdfd): { /* call 0x27bc0 */ tick(s,UINT32_C(0x2bdfd),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x2be02),32);s->ip=target;return; }
case UINT32_C(0x2be02): { /* mov ecx, dword ptr [ebx*4 + 0x6bb84] */ tick(s,UINT32_C(0x2be02),7); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb84) + (s->r[3] * 4u))),32)); }
case UINT32_C(0x2be09): { /* push ecx */ tick(s,UINT32_C(0x2be09),1); push(s,s->r[1],32); }
case UINT32_C(0x2be0a): { /* push edi */ tick(s,UINT32_C(0x2be0a),1); push(s,s->r[7],32); }
case UINT32_C(0x2be0b): { /* push 0x64440 */ tick(s,UINT32_C(0x2be0b),5); push(s,UINT32_C(0x64440),32); }
case UINT32_C(0x2be10): { /* xor eax, eax */ tick(s,UINT32_C(0x2be10),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2be12): { /* push 0 */ tick(s,UINT32_C(0x2be12),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2be14): { /* xor dh, dh */ tick(s,UINT32_C(0x2be14),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2be16): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2be16),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2be1b): { /* push 0x6450c */ tick(s,UINT32_C(0x2be1b),5); push(s,UINT32_C(0x6450c),32); }
case UINT32_C(0x2be20): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x2be20),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2be23): { /* mov byte ptr [0x6c05c], dh */ tick(s,UINT32_C(0x2be23),6); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2be29): { /* call 0x28c70 */ tick(s,UINT32_C(0x2be29),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2be2e),32);s->ip=target;return; }
case UINT32_C(0x2be2e): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2be2e),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2be31): { /* mov eax, dword ptr [ebx*4 + 0x6bb84] */ tick(s,UINT32_C(0x2be31),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb84) + (s->r[3] * 4u))),32)); }
case UINT32_C(0x2be38): { /* push eax */ tick(s,UINT32_C(0x2be38),1); push(s,s->r[0],32); }
case UINT32_C(0x2be39): { /* push 0x52 */ tick(s,UINT32_C(0x2be39),2); push(s,UINT32_C(0x52),32); }
case UINT32_C(0x2be3b): { /* push 0x64518 */ tick(s,UINT32_C(0x2be3b),5); push(s,UINT32_C(0x64518),32); }
case UINT32_C(0x2be40): { /* call 0x28c70 */ tick(s,UINT32_C(0x2be40),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2be45),32);s->ip=target;return; }
case UINT32_C(0x2be45): { /* add esp, 0xc */ tick(s,UINT32_C(0x2be45),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2be48): { /* mov eax, esi */ tick(s,UINT32_C(0x2be48),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2be4a): { /* call 0x27bc0 */ tick(s,UINT32_C(0x2be4a),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x2be4f),32);s->ip=target;return; }
case UINT32_C(0x2be4f): { /* push 0x644a4 */ tick(s,UINT32_C(0x2be4f),5); push(s,UINT32_C(0x644a4),32); }
case UINT32_C(0x2be54): { /* call 0x28c70 */ tick(s,UINT32_C(0x2be54),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2be59),32);s->ip=target;return; }
case UINT32_C(0x2be59): { /* mov eax, dword ptr [ebx*4 + 0x6bb84] */ tick(s,UINT32_C(0x2be59),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb84) + (s->r[3] * 4u))),32)); }
case UINT32_C(0x2be60): { /* shl eax, 2 */ tick(s,UINT32_C(0x2be60),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x2be63): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x2be63),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2be66): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x2be66),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x2be69): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2be69),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2be6e): { /* add eax, edx */ tick(s,UINT32_C(0x2be6e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2be70): { /* add esp, 4 */ tick(s,UINT32_C(0x2be70),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2be73): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x2be73),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2be75): { /* call 0x27bc0 */ tick(s,UINT32_C(0x2be75),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x2be7a),32);s->ip=target;return; }
case UINT32_C(0x2be7a): { /* mov al, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x2be7a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2be7d): { /* mov byte ptr [0x6c05c], al */ tick(s,UINT32_C(0x2be7d),5); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2be82): { /* mov eax, dword ptr [ebx*4 + 0x6bb84] */ tick(s,UINT32_C(0x2be82),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb84) + (s->r[3] * 4u))),32)); }
case UINT32_C(0x2be89): { /* mov byte ptr [eax + ebp - 0x1c], 1 */ tick(s,UINT32_C(0x2be89),5); wr(s,(sb(s,3)+(UINT32_C(0xffffffe4) + s->r[0] + (s->r[5] * 1u))),UINT32_C(0x1),8); }
case UINT32_C(0x2be8e): { /* inc ebx */ tick(s,UINT32_C(0x2be8e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2be8f): { /* cmp ebx, 0xd */ tick(s,UINT32_C(0x2be8f),3); uint32_t a=s->r[3],b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x2be92): { /* jl 0x2bcf0 */ tick(s,UINT32_C(0x2be92),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2bcf0);return;} }
case UINT32_C(0x2be98): { /* mov eax, 6 */ tick(s,UINT32_C(0x2be98),5); s->r[0]=(UINT32_C(0x6)); }
case UINT32_C(0x2be9d): { /* call 0x2b184 */ tick(s,UINT32_C(0x2be9d),5); uint32_t target=UINT32_C(0x2b184);push(s,UINT32_C(0x2bea2),32);s->ip=target;return; }
case UINT32_C(0x2bea2): { /* mov esp, ebp */ tick(s,UINT32_C(0x2bea2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2bea4): { /* pop ebp */ tick(s,UINT32_C(0x2bea4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2bea5): { /* pop edi */ tick(s,UINT32_C(0x2bea5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2bea6): { /* pop esi */ tick(s,UINT32_C(0x2bea6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2bea7): { /* pop edx */ tick(s,UINT32_C(0x2bea7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2bea8): { /* pop ecx */ tick(s,UINT32_C(0x2bea8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2bea9): { /* pop ebx */ tick(s,UINT32_C(0x2bea9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2beaa): { /* ret  */ tick(s,UINT32_C(0x2beaa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2beac): { /* push ebp */ tick(s,UINT32_C(0x2beac),1); push(s,s->r[5],32); }
case UINT32_C(0x2bead): { /* mov ebp, esp */ tick(s,UINT32_C(0x2bead),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2beaf): { /* push 0x64520 */ tick(s,UINT32_C(0x2beaf),5); push(s,UINT32_C(0x64520),32); }
case UINT32_C(0x2beb4): { /* call 0x28c70 */ tick(s,UINT32_C(0x2beb4),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2beb9),32);s->ip=target;return; }
case UINT32_C(0x2beb9): { /* add esp, 4 */ tick(s,UINT32_C(0x2beb9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bebc): { /* pop ebp */ tick(s,UINT32_C(0x2bebc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2bebd): { /* ret  */ tick(s,UINT32_C(0x2bebd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2bec0): { /* push ebx */ tick(s,UINT32_C(0x2bec0),1); push(s,s->r[3],32); }
case UINT32_C(0x2bec1): { /* push edx */ tick(s,UINT32_C(0x2bec1),1); push(s,s->r[2],32); }
case UINT32_C(0x2bec2): { /* push ebp */ tick(s,UINT32_C(0x2bec2),1); push(s,s->r[5],32); }
case UINT32_C(0x2bec3): { /* mov ebp, esp */ tick(s,UINT32_C(0x2bec3),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2bec5): { /* jmp 0x2bed0 */ tick(s,UINT32_C(0x2bec5),2); s->ip=UINT32_C(0x2bed0);return; }
case UINT32_C(0x2bec7): { /* mov eax, dword ptr [edx - 0x202] */ tick(s,UINT32_C(0x2bec7),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffdfe) + s->r[2])),32)); }
case UINT32_C(0x2becd): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x2becd),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x2bed0): { /* cmp eax, 0xff */ tick(s,UINT32_C(0x2bed0),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,2,a,b,32); }
case UINT32_C(0x2bed5): { /* jbe 0x2bef0 */ tick(s,UINT32_C(0x2bed5),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2bef0);return;} }
case UINT32_C(0x2bed7): { /* mov edx, dword ptr [0x6bb1c] */ tick(s,UINT32_C(0x2bed7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb1c))),32)); }
case UINT32_C(0x2bedd): { /* lea ebx, [eax*2] */ tick(s,UINT32_C(0x2bedd),7); s->r[3]=((UINT32_C(0x0) + (s->r[0] * 2u))); }
case UINT32_C(0x2bee4): { /* add edx, ebx */ tick(s,UINT32_C(0x2bee4),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2bee6): { /* cmp word ptr [edx - 0x200], 0 */ tick(s,UINT32_C(0x2bee6),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xfffffe00) + s->r[2])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2beee): { /* jge 0x2bec7 */ tick(s,UINT32_C(0x2beee),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x2bec7);return;} }
case UINT32_C(0x2bef0): { /* pop ebp */ tick(s,UINT32_C(0x2bef0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2bef1): { /* pop edx */ tick(s,UINT32_C(0x2bef1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2bef2): { /* pop ebx */ tick(s,UINT32_C(0x2bef2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2bef3): { /* ret  */ tick(s,UINT32_C(0x2bef3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2bef4): { /* inc ecx */ tick(s,UINT32_C(0x2bef4),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x2bef5): { /* ret  */ tick(s,UINT32_C(0x2bef5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2bfdc): { /* push ebx */ tick(s,UINT32_C(0x2bfdc),1); push(s,s->r[3],32); }
case UINT32_C(0x2bfdd): { /* push ecx */ tick(s,UINT32_C(0x2bfdd),1); push(s,s->r[1],32); }
case UINT32_C(0x2bfde): { /* push edx */ tick(s,UINT32_C(0x2bfde),1); push(s,s->r[2],32); }
case UINT32_C(0x2bfdf): { /* push esi */ tick(s,UINT32_C(0x2bfdf),1); push(s,s->r[6],32); }
case UINT32_C(0x2bfe0): { /* push edi */ tick(s,UINT32_C(0x2bfe0),1); push(s,s->r[7],32); }
case UINT32_C(0x2bfe1): { /* push ebp */ tick(s,UINT32_C(0x2bfe1),1); push(s,s->r[5],32); }
case UINT32_C(0x2bfe2): { /* mov ebp, esp */ tick(s,UINT32_C(0x2bfe2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2bfe4): { /* sub esp, 4 */ tick(s,UINT32_C(0x2bfe4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bfe7): { /* mov edx, eax */ tick(s,UINT32_C(0x2bfe7),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2bfe9): { /* cmp dword ptr [0x69f00], 0 */ tick(s,UINT32_C(0x2bfe9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69f00))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2bff0): { /* jne 0x2c001 */ tick(s,UINT32_C(0x2bff0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c001);return;} }
case UINT32_C(0x2bff2): { /* mov eax, dword ptr [0x6c3bc] */ tick(s,UINT32_C(0x2bff2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3bc))),32)); }
case UINT32_C(0x2bff7): { /* add eax, 0xff */ tick(s,UINT32_C(0x2bff7),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2bffc): { /* mov dword ptr [0x69f00], eax */ tick(s,UINT32_C(0x2bffc),5); wr(s,(sb(s,3)+(UINT32_C(0x69f00))),s->r[0],32); }
s->ip=UINT32_C(0x2c001);return;
default: fail(s,"untranslated instruction address"); }}
