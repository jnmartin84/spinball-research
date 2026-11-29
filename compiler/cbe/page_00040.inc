static void page_40(CPU *s) { switch(s->ip) {
case UINT32_C(0x40003): { /* mov eax, edx */ tick(s,UINT32_C(0x40003),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x40005): { /* mov dword ptr [0x7011c], ebx */ tick(s,UINT32_C(0x40005),6); wr(s,(sb(s,3)+(UINT32_C(0x7011c))),s->r[3],32); }
case UINT32_C(0x4000b): { /* call 0x3ff88 */ tick(s,UINT32_C(0x4000b),5); uint32_t target=UINT32_C(0x3ff88);push(s,UINT32_C(0x40010),32);s->ip=target;return; }
case UINT32_C(0x40010): { /* mov al, byte ptr [0x70132] */ tick(s,UINT32_C(0x40010),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x70132))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x40015): { /* pop ebp */ tick(s,UINT32_C(0x40015),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40016): { /* pop ebx */ tick(s,UINT32_C(0x40016),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40017): { /* ret  */ tick(s,UINT32_C(0x40017),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40018): { /* push ebx */ tick(s,UINT32_C(0x40018),1); push(s,s->r[3],32); }
case UINT32_C(0x40019): { /* push ecx */ tick(s,UINT32_C(0x40019),1); push(s,s->r[1],32); }
case UINT32_C(0x4001a): { /* push edx */ tick(s,UINT32_C(0x4001a),1); push(s,s->r[2],32); }
case UINT32_C(0x4001b): { /* push ebp */ tick(s,UINT32_C(0x4001b),1); push(s,s->r[5],32); }
case UINT32_C(0x4001c): { /* mov ebp, esp */ tick(s,UINT32_C(0x4001c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4001e): { /* mov ecx, eax */ tick(s,UINT32_C(0x4001e),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x40020): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x40020),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x40023): { /* cmp ebx, dword ptr [0x70110] */ tick(s,UINT32_C(0x40023),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x70110))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x40029): { /* jl 0x40030 */ tick(s,UINT32_C(0x40029),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x40030);return;} }
case UINT32_C(0x4002b): { /* pop ebp */ tick(s,UINT32_C(0x4002b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4002c): { /* pop edx */ tick(s,UINT32_C(0x4002c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4002d): { /* pop ecx */ tick(s,UINT32_C(0x4002d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4002e): { /* pop ebx */ tick(s,UINT32_C(0x4002e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4002f): { /* ret  */ tick(s,UINT32_C(0x4002f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40030): { /* mov eax, ecx */ tick(s,UINT32_C(0x40030),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x40032): { /* mov edx, ebx */ tick(s,UINT32_C(0x40032),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x40034): { /* call 0x3fe64 */ tick(s,UINT32_C(0x40034),5); uint32_t target=UINT32_C(0x3fe64);push(s,UINT32_C(0x40039),32);s->ip=target;return; }
case UINT32_C(0x40039): { /* test al, al */ tick(s,UINT32_C(0x40039),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4003b): { /* je 0x40053 */ tick(s,UINT32_C(0x4003b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40053);return;} }
case UINT32_C(0x4003d): { /* mov eax, ecx */ tick(s,UINT32_C(0x4003d),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x4003f): { /* mov edx, ebx */ tick(s,UINT32_C(0x4003f),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x40041): { /* call 0x3fff0 */ tick(s,UINT32_C(0x40041),5); uint32_t target=UINT32_C(0x3fff0);push(s,UINT32_C(0x40046),32);s->ip=target;return; }
case UINT32_C(0x40046): { /* test al, al */ tick(s,UINT32_C(0x40046),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x40048): { /* jne 0x40053 */ tick(s,UINT32_C(0x40048),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40053);return;} }
case UINT32_C(0x4004a): { /* mov eax, ecx */ tick(s,UINT32_C(0x4004a),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x4004c): { /* mov edx, ebx */ tick(s,UINT32_C(0x4004c),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x4004e): { /* call 0x3ff3c */ tick(s,UINT32_C(0x4004e),5); uint32_t target=UINT32_C(0x3ff3c);push(s,UINT32_C(0x40053),32);s->ip=target;return; }
case UINT32_C(0x40053): { /* inc ebx */ tick(s,UINT32_C(0x40053),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x40054): { /* cmp ebx, dword ptr [0x70110] */ tick(s,UINT32_C(0x40054),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x70110))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4005a): { /* jl 0x40030 */ tick(s,UINT32_C(0x4005a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x40030);return;} }
case UINT32_C(0x4005c): { /* pop ebp */ tick(s,UINT32_C(0x4005c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4005d): { /* pop edx */ tick(s,UINT32_C(0x4005d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4005e): { /* pop ecx */ tick(s,UINT32_C(0x4005e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4005f): { /* pop ebx */ tick(s,UINT32_C(0x4005f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40060): { /* ret  */ tick(s,UINT32_C(0x40060),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40064): { /* push edx */ tick(s,UINT32_C(0x40064),1); push(s,s->r[2],32); }
case UINT32_C(0x40065): { /* push ebp */ tick(s,UINT32_C(0x40065),1); push(s,s->r[5],32); }
case UINT32_C(0x40066): { /* mov ebp, esp */ tick(s,UINT32_C(0x40066),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x40068): { /* mov edx, eax */ tick(s,UINT32_C(0x40068),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4006a): { /* shl eax, 3 */ tick(s,UINT32_C(0x4006a),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x4006d): { /* add eax, edx */ tick(s,UINT32_C(0x4006d),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4006f): { /* mov edx, dword ptr [eax*8 + 0x6c814] */ tick(s,UINT32_C(0x4006f),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c814) + (s->r[0] * 8u))),32)); }
case UINT32_C(0x40076): { /* mov eax, dword ptr [edx - 2] */ tick(s,UINT32_C(0x40076),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[2])),32)); }
case UINT32_C(0x40079): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x40079),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4007c): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4007c),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4007f): { /* je 0x400a1 */ tick(s,UINT32_C(0x4007f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x400a1);return;} }
case UINT32_C(0x40081): { /* cmp byte ptr [eax + 0x70044], 0 */ tick(s,UINT32_C(0x40081),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70044) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x40088): { /* jne 0x4009c */ tick(s,UINT32_C(0x40088),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4009c);return;} }
case UINT32_C(0x4008a): { /* mov byte ptr [eax + 0x70044], 1 */ tick(s,UINT32_C(0x4008a),7); wr(s,(sb(s,3)+(UINT32_C(0x70044) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x40091): { /* inc dword ptr [0x70118] */ tick(s,UINT32_C(0x40091),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70118))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70118))),v,32); }
case UINT32_C(0x40097): { /* call 0x40064 */ tick(s,UINT32_C(0x40097),5); uint32_t target=UINT32_C(0x40064);push(s,UINT32_C(0x4009c),32);s->ip=target;return; }
case UINT32_C(0x4009c): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4009c),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4009f): { /* jmp 0x40076 */ tick(s,UINT32_C(0x4009f),2); s->ip=UINT32_C(0x40076);return; }
case UINT32_C(0x400a1): { /* pop ebp */ tick(s,UINT32_C(0x400a1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x400a2): { /* pop edx */ tick(s,UINT32_C(0x400a2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x400a3): { /* ret  */ tick(s,UINT32_C(0x400a3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x400a4): { /* push ebx */ tick(s,UINT32_C(0x400a4),1); push(s,s->r[3],32); }
case UINT32_C(0x400a5): { /* push edx */ tick(s,UINT32_C(0x400a5),1); push(s,s->r[2],32); }
case UINT32_C(0x400a6): { /* push ebp */ tick(s,UINT32_C(0x400a6),1); push(s,s->r[5],32); }
case UINT32_C(0x400a7): { /* mov ebp, esp */ tick(s,UINT32_C(0x400a7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x400a9): { /* mov edx, eax */ tick(s,UINT32_C(0x400a9),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x400ab): { /* call 0x3fe3c */ tick(s,UINT32_C(0x400ab),5); uint32_t target=UINT32_C(0x3fe3c);push(s,UINT32_C(0x400b0),32);s->ip=target;return; }
case UINT32_C(0x400b0): { /* mov ah, 1 */ tick(s,UINT32_C(0x400b0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x400b2): { /* xor ebx, ebx */ tick(s,UINT32_C(0x400b2),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x400b4): { /* mov byte ptr [edx + 0x70044], ah */ tick(s,UINT32_C(0x400b4),6); wr(s,(sb(s,3)+(UINT32_C(0x70044) + s->r[2])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x400ba): { /* mov eax, edx */ tick(s,UINT32_C(0x400ba),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x400bc): { /* mov dword ptr [0x70118], ebx */ tick(s,UINT32_C(0x400bc),6); wr(s,(sb(s,3)+(UINT32_C(0x70118))),s->r[3],32); }
case UINT32_C(0x400c2): { /* call 0x40064 */ tick(s,UINT32_C(0x400c2),5); uint32_t target=UINT32_C(0x40064);push(s,UINT32_C(0x400c7),32);s->ip=target;return; }
case UINT32_C(0x400c7): { /* mov eax, dword ptr [0x70118] */ tick(s,UINT32_C(0x400c7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70118))),32)); }
case UINT32_C(0x400cc): { /* pop ebp */ tick(s,UINT32_C(0x400cc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x400cd): { /* pop edx */ tick(s,UINT32_C(0x400cd),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x400ce): { /* pop ebx */ tick(s,UINT32_C(0x400ce),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x400cf): { /* ret  */ tick(s,UINT32_C(0x400cf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x400d0): { /* push ebx */ tick(s,UINT32_C(0x400d0),1); push(s,s->r[3],32); }
case UINT32_C(0x400d1): { /* push ecx */ tick(s,UINT32_C(0x400d1),1); push(s,s->r[1],32); }
case UINT32_C(0x400d2): { /* push edx */ tick(s,UINT32_C(0x400d2),1); push(s,s->r[2],32); }
case UINT32_C(0x400d3): { /* push ebp */ tick(s,UINT32_C(0x400d3),1); push(s,s->r[5],32); }
case UINT32_C(0x400d4): { /* mov ebp, esp */ tick(s,UINT32_C(0x400d4),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x400d6): { /* mov ebx, eax */ tick(s,UINT32_C(0x400d6),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x400d8): { /* shl eax, 3 */ tick(s,UINT32_C(0x400d8),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x400db): { /* add eax, ebx */ tick(s,UINT32_C(0x400db),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x400dd): { /* xor edx, edx */ tick(s,UINT32_C(0x400dd),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x400df): { /* mov eax, dword ptr [eax*8 + 0x6c818] */ tick(s,UINT32_C(0x400df),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c818) + (s->r[0] * 8u))),32)); }
case UINT32_C(0x400e6): { /* mov ecx, dword ptr [eax - 2] */ tick(s,UINT32_C(0x400e6),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[0])),32)); }
case UINT32_C(0x400e9): { /* sar ecx, 0x10 */ tick(s,UINT32_C(0x400e9),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x400ec): { /* cmp ecx, -1 */ tick(s,UINT32_C(0x400ec),3); uint32_t a=s->r[1],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x400ef): { /* je 0x400f7 */ tick(s,UINT32_C(0x400ef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x400f7);return;} }
case UINT32_C(0x400f1): { /* inc edx */ tick(s,UINT32_C(0x400f1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x400f2): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x400f2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x400f5): { /* jmp 0x400e6 */ tick(s,UINT32_C(0x400f5),2); s->ip=UINT32_C(0x400e6);return; }
case UINT32_C(0x400f7): { /* lea eax, [ebx*8] */ tick(s,UINT32_C(0x400f7),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 8u))); }
case UINT32_C(0x400fe): { /* add eax, ebx */ tick(s,UINT32_C(0x400fe),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40100): { /* shl eax, 3 */ tick(s,UINT32_C(0x40100),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x40103): { /* mov word ptr [eax + 0x6c812], dx */ tick(s,UINT32_C(0x40103),7); wr(s,(sb(s,3)+(UINT32_C(0x6c812) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4010a): { /* test edx, edx */ tick(s,UINT32_C(0x4010a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4010c): { /* jne 0x40115 */ tick(s,UINT32_C(0x4010c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40115);return;} }
case UINT32_C(0x4010e): { /* mov byte ptr [eax + 0x6c81c], 1 */ tick(s,UINT32_C(0x4010e),7); wr(s,(sb(s,3)+(UINT32_C(0x6c81c) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x40115): { /* mov eax, edx */ tick(s,UINT32_C(0x40115),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x40117): { /* pop ebp */ tick(s,UINT32_C(0x40117),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40118): { /* pop edx */ tick(s,UINT32_C(0x40118),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x40119): { /* pop ecx */ tick(s,UINT32_C(0x40119),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4011a): { /* pop ebx */ tick(s,UINT32_C(0x4011a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4011b): { /* ret  */ tick(s,UINT32_C(0x4011b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40140): { /* push esi */ tick(s,UINT32_C(0x40140),1); push(s,s->r[6],32); }
case UINT32_C(0x40141): { /* push edi */ tick(s,UINT32_C(0x40141),1); push(s,s->r[7],32); }
case UINT32_C(0x40142): { /* push ebp */ tick(s,UINT32_C(0x40142),1); push(s,s->r[5],32); }
case UINT32_C(0x40143): { /* mov ebp, esp */ tick(s,UINT32_C(0x40143),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x40145): { /* mov esi, eax */ tick(s,UINT32_C(0x40145),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x40147): { /* mov edi, edx */ tick(s,UINT32_C(0x40147),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x40149): { /* mov edx, ebx */ tick(s,UINT32_C(0x40149),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x4014b): { /* mov eax, dword ptr [0x70110] */ tick(s,UINT32_C(0x4014b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70110))),32)); }
case UINT32_C(0x40150): { /* call 0x3fd58 */ tick(s,UINT32_C(0x40150),5); uint32_t target=UINT32_C(0x3fd58);push(s,UINT32_C(0x40155),32);s->ip=target;return; }
case UINT32_C(0x40155): { /* mov ebx, dword ptr [0x70110] */ tick(s,UINT32_C(0x40155),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70110))),32)); }
case UINT32_C(0x4015b): { /* lea eax, [ebx*8] */ tick(s,UINT32_C(0x4015b),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 8u))); }
case UINT32_C(0x40162): { /* add eax, ebx */ tick(s,UINT32_C(0x40162),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40164): { /* mov dword ptr [eax*8 + 0x6c804], esi */ tick(s,UINT32_C(0x40164),7); wr(s,(sb(s,3)+(UINT32_C(0x6c804) + (s->r[0] * 8u))),s->r[6],32); }
case UINT32_C(0x4016b): { /* mov word ptr [eax*8 + 0x6c830], di */ tick(s,UINT32_C(0x4016b),8); wr(s,(sb(s,3)+(UINT32_C(0x6c830) + (s->r[0] * 8u))),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40173): { /* mov eax, dword ptr [eax*8 + 0x6c808] */ tick(s,UINT32_C(0x40173),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c808) + (s->r[0] * 8u))),32)); }
case UINT32_C(0x4017a): { /* call 0x43408 */ tick(s,UINT32_C(0x4017a),5); uint32_t target=UINT32_C(0x43408);push(s,UINT32_C(0x4017f),32);s->ip=target;return; }
case UINT32_C(0x4017f): { /* mov edx, dword ptr [0x70110] */ tick(s,UINT32_C(0x4017f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70110))),32)); }
case UINT32_C(0x40185): { /* lea eax, [edx*8] */ tick(s,UINT32_C(0x40185),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 8u))); }
case UINT32_C(0x4018c): { /* add eax, edx */ tick(s,UINT32_C(0x4018c),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4018e): { /* mov edx, ecx */ tick(s,UINT32_C(0x4018e),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x40190): { /* mov eax, dword ptr [eax*8 + 0x6c80c] */ tick(s,UINT32_C(0x40190),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c80c) + (s->r[0] * 8u))),32)); }
case UINT32_C(0x40197): { /* call 0x43408 */ tick(s,UINT32_C(0x40197),5); uint32_t target=UINT32_C(0x43408);push(s,UINT32_C(0x4019c),32);s->ip=target;return; }
case UINT32_C(0x4019c): { /* mov edx, dword ptr [0x70110] */ tick(s,UINT32_C(0x4019c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70110))),32)); }
case UINT32_C(0x401a2): { /* lea eax, [edx*8] */ tick(s,UINT32_C(0x401a2),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 8u))); }
case UINT32_C(0x401a9): { /* add eax, edx */ tick(s,UINT32_C(0x401a9),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x401ab): { /* shl eax, 3 */ tick(s,UINT32_C(0x401ab),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x401ae): { /* mov dl, byte ptr [ebp + 0x14] */ tick(s,UINT32_C(0x401ae),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x401b1): { /* mov byte ptr [eax + 0x6c81f], dl */ tick(s,UINT32_C(0x401b1),6); wr(s,(sb(s,3)+(UINT32_C(0x6c81f) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x401b7): { /* mov dl, byte ptr [ebp + 0x18] */ tick(s,UINT32_C(0x401b7),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x401ba): { /* mov byte ptr [eax + 0x6c81d], dl */ tick(s,UINT32_C(0x401ba),6); wr(s,(sb(s,3)+(UINT32_C(0x6c81d) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x401c0): { /* mov dl, byte ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x401c0),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x401c3): { /* mov byte ptr [eax + 0x6c820], dl */ tick(s,UINT32_C(0x401c3),6); wr(s,(sb(s,3)+(UINT32_C(0x6c820) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x401c9): { /* mov dl, byte ptr [ebp + 0x20] */ tick(s,UINT32_C(0x401c9),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x401cc): { /* mov byte ptr [eax + 0x6c81e], dl */ tick(s,UINT32_C(0x401cc),6); wr(s,(sb(s,3)+(UINT32_C(0x6c81e) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x401d2): { /* mov dl, byte ptr [ebp + 0x10] */ tick(s,UINT32_C(0x401d2),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x401d5): { /* mov byte ptr [eax + 0x6c83e], dl */ tick(s,UINT32_C(0x401d5),6); wr(s,(sb(s,3)+(UINT32_C(0x6c83e) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x401db): { /* mov dl, byte ptr [ebp + 0x24] */ tick(s,UINT32_C(0x401db),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x401de): { /* mov byte ptr [eax + 0x6c849], dl */ tick(s,UINT32_C(0x401de),6); wr(s,(sb(s,3)+(UINT32_C(0x6c849) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x401e4): { /* mov dl, byte ptr [ebp + 0x28] */ tick(s,UINT32_C(0x401e4),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x401e7): { /* mov byte ptr [eax + 0x6c84a], dl */ tick(s,UINT32_C(0x401e7),6); wr(s,(sb(s,3)+(UINT32_C(0x6c84a) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x401ed): { /* mov edx, dword ptr [0x70128] */ tick(s,UINT32_C(0x401ed),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70128))),32)); }
case UINT32_C(0x401f3): { /* test edx, edx */ tick(s,UINT32_C(0x401f3),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x401f5): { /* je 0x40205 */ tick(s,UINT32_C(0x401f5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40205);return;} }
case UINT32_C(0x401f7): { /* xor ebx, ebx */ tick(s,UINT32_C(0x401f7),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x401f9): { /* mov dword ptr [eax + 0x6c824], edx */ tick(s,UINT32_C(0x401f9),6); wr(s,(sb(s,3)+(UINT32_C(0x6c824) + s->r[0])),s->r[2],32); }
case UINT32_C(0x401ff): { /* mov dword ptr [0x70128], ebx */ tick(s,UINT32_C(0x401ff),6); wr(s,(sb(s,3)+(UINT32_C(0x70128))),s->r[3],32); }
case UINT32_C(0x40205): { /* mov ecx, dword ptr [0x70124] */ tick(s,UINT32_C(0x40205),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70124))),32)); }
case UINT32_C(0x4020b): { /* test ecx, ecx */ tick(s,UINT32_C(0x4020b),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x4020d): { /* je 0x4022d */ tick(s,UINT32_C(0x4020d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4022d);return;} }
case UINT32_C(0x4020f): { /* mov edx, dword ptr [0x70110] */ tick(s,UINT32_C(0x4020f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70110))),32)); }
case UINT32_C(0x40215): { /* lea eax, [edx*8] */ tick(s,UINT32_C(0x40215),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 8u))); }
case UINT32_C(0x4021c): { /* xor esi, esi */ tick(s,UINT32_C(0x4021c),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4021e): { /* add eax, edx */ tick(s,UINT32_C(0x4021e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40220): { /* mov dword ptr [0x70124], esi */ tick(s,UINT32_C(0x40220),6); wr(s,(sb(s,3)+(UINT32_C(0x70124))),s->r[6],32); }
case UINT32_C(0x40226): { /* mov dword ptr [eax*8 + 0x6c82c], ecx */ tick(s,UINT32_C(0x40226),7); wr(s,(sb(s,3)+(UINT32_C(0x6c82c) + (s->r[0] * 8u))),s->r[1],32); }
case UINT32_C(0x4022d): { /* mov edi, dword ptr [0x6a540] */ tick(s,UINT32_C(0x4022d),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6a540))),32)); }
case UINT32_C(0x40233): { /* test edi, edi */ tick(s,UINT32_C(0x40233),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x40235): { /* je 0x40258 */ tick(s,UINT32_C(0x40235),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40258);return;} }
case UINT32_C(0x40237): { /* mov edx, dword ptr [0x70110] */ tick(s,UINT32_C(0x40237),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70110))),32)); }
case UINT32_C(0x4023d): { /* lea eax, [edx*8] */ tick(s,UINT32_C(0x4023d),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 8u))); }
case UINT32_C(0x40244): { /* add edx, eax */ tick(s,UINT32_C(0x40244),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x40246): { /* mov eax, edi */ tick(s,UINT32_C(0x40246),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x40248): { /* shl edx, 3 */ tick(s,UINT32_C(0x40248),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x3),32);s->r[2]=(v); }
case UINT32_C(0x4024b): { /* xor eax, edi */ tick(s,UINT32_C(0x4024b),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4024d): { /* mov dword ptr [edx + 0x6c828], edi */ tick(s,UINT32_C(0x4024d),6); wr(s,(sb(s,3)+(UINT32_C(0x6c828) + s->r[2])),s->r[7],32); }
case UINT32_C(0x40253): { /* mov dword ptr [0x6a540], eax */ tick(s,UINT32_C(0x40253),5); wr(s,(sb(s,3)+(UINT32_C(0x6a540))),s->r[0],32); }
case UINT32_C(0x40258): { /* inc dword ptr [0x70110] */ tick(s,UINT32_C(0x40258),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70110))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70110))),v,32); }
case UINT32_C(0x4025e): { /* pop ebp */ tick(s,UINT32_C(0x4025e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4025f): { /* pop edi */ tick(s,UINT32_C(0x4025f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x40260): { /* pop esi */ tick(s,UINT32_C(0x40260),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40261): { /* ret 0x1c */ tick(s,UINT32_C(0x40261),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,28);return; }
case UINT32_C(0x40264): { /* push ebx */ tick(s,UINT32_C(0x40264),1); push(s,s->r[3],32); }
case UINT32_C(0x40265): { /* push ecx */ tick(s,UINT32_C(0x40265),1); push(s,s->r[1],32); }
case UINT32_C(0x40266): { /* push edx */ tick(s,UINT32_C(0x40266),1); push(s,s->r[2],32); }
case UINT32_C(0x40267): { /* push esi */ tick(s,UINT32_C(0x40267),1); push(s,s->r[6],32); }
case UINT32_C(0x40268): { /* push edi */ tick(s,UINT32_C(0x40268),1); push(s,s->r[7],32); }
case UINT32_C(0x40269): { /* push ebp */ tick(s,UINT32_C(0x40269),1); push(s,s->r[5],32); }
case UINT32_C(0x4026a): { /* mov ebp, esp */ tick(s,UINT32_C(0x4026a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4026c): { /* mov ecx, dword ptr [0x7010c] */ tick(s,UINT32_C(0x4026c),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x7010c))),32)); }
case UINT32_C(0x40272): { /* cmp ecx, dword ptr [0x70110] */ tick(s,UINT32_C(0x40272),6); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x70110))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x40278): { /* jge 0x402de */ tick(s,UINT32_C(0x40278),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x402de);return;} }
case UINT32_C(0x4027a): { /* mov edx, dword ptr [ecx*4 + 0x6c4e4] */ tick(s,UINT32_C(0x4027a),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c4e4) + (s->r[1] * 4u))),32)); }
case UINT32_C(0x40281): { /* lea eax, [edx*8] */ tick(s,UINT32_C(0x40281),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 8u))); }
case UINT32_C(0x40288): { /* add eax, edx */ tick(s,UINT32_C(0x40288),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4028a): { /* shl eax, 3 */ tick(s,UINT32_C(0x4028a),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x4028d): { /* mov ebx, dword ptr [eax + 0x6c824] */ tick(s,UINT32_C(0x4028d),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c824) + s->r[0])),32)); }
case UINT32_C(0x40293): { /* test ebx, ebx */ tick(s,UINT32_C(0x40293),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x40295): { /* je 0x402a3 */ tick(s,UINT32_C(0x40295),2); if((s->flags&ZF)){s->ip=UINT32_C(0x402a3);return;} }
case UINT32_C(0x40297): { /* xor esi, esi */ tick(s,UINT32_C(0x40297),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x40299): { /* mov dword ptr [eax + 0x6c824], esi */ tick(s,UINT32_C(0x40299),6); wr(s,(sb(s,3)+(UINT32_C(0x6c824) + s->r[0])),s->r[6],32); }
case UINT32_C(0x4029f): { /* mov eax, ebx */ tick(s,UINT32_C(0x4029f),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x402a1): { /* jmp 0x402e0 */ tick(s,UINT32_C(0x402a1),2); s->ip=UINT32_C(0x402e0);return; }
case UINT32_C(0x402a3): { /* mov edi, dword ptr [eax + 0x6c82c] */ tick(s,UINT32_C(0x402a3),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6c82c) + s->r[0])),32)); }
case UINT32_C(0x402a9): { /* test edi, edi */ tick(s,UINT32_C(0x402a9),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x402ab): { /* je 0x402b7 */ tick(s,UINT32_C(0x402ab),2); if((s->flags&ZF)){s->ip=UINT32_C(0x402b7);return;} }
case UINT32_C(0x402ad): { /* mov dword ptr [eax + 0x6c82c], ebx */ tick(s,UINT32_C(0x402ad),6); wr(s,(sb(s,3)+(UINT32_C(0x6c82c) + s->r[0])),s->r[3],32); }
case UINT32_C(0x402b3): { /* mov eax, edi */ tick(s,UINT32_C(0x402b3),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x402b5): { /* jmp 0x402e0 */ tick(s,UINT32_C(0x402b5),2); s->ip=UINT32_C(0x402e0);return; }
case UINT32_C(0x402b7): { /* mov esi, dword ptr [eax + 0x6c828] */ tick(s,UINT32_C(0x402b7),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c828) + s->r[0])),32)); }
case UINT32_C(0x402bd): { /* test esi, esi */ tick(s,UINT32_C(0x402bd),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x402bf): { /* je 0x402cb */ tick(s,UINT32_C(0x402bf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x402cb);return;} }
case UINT32_C(0x402c1): { /* mov dword ptr [eax + 0x6c828], ebx */ tick(s,UINT32_C(0x402c1),6); wr(s,(sb(s,3)+(UINT32_C(0x6c828) + s->r[0])),s->r[3],32); }
case UINT32_C(0x402c7): { /* mov eax, esi */ tick(s,UINT32_C(0x402c7),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x402c9): { /* jmp 0x402e0 */ tick(s,UINT32_C(0x402c9),2); s->ip=UINT32_C(0x402e0);return; }
case UINT32_C(0x402cb): { /* lea eax, [edx*8] */ tick(s,UINT32_C(0x402cb),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 8u))); }
case UINT32_C(0x402d2): { /* add eax, edx */ tick(s,UINT32_C(0x402d2),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x402d4): { /* inc ecx */ tick(s,UINT32_C(0x402d4),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x402d5): { /* mov eax, dword ptr [eax*8 + 0x6c804] */ tick(s,UINT32_C(0x402d5),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c804) + (s->r[0] * 8u))),32)); }
case UINT32_C(0x402dc): { /* jmp 0x402e0 */ tick(s,UINT32_C(0x402dc),2); s->ip=UINT32_C(0x402e0);return; }
case UINT32_C(0x402de): { /* xor eax, eax */ tick(s,UINT32_C(0x402de),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x402e0): { /* mov dword ptr [0x7010c], ecx */ tick(s,UINT32_C(0x402e0),6); wr(s,(sb(s,3)+(UINT32_C(0x7010c))),s->r[1],32); }
case UINT32_C(0x402e6): { /* pop ebp */ tick(s,UINT32_C(0x402e6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x402e7): { /* pop edi */ tick(s,UINT32_C(0x402e7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x402e8): { /* pop esi */ tick(s,UINT32_C(0x402e8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x402e9): { /* pop edx */ tick(s,UINT32_C(0x402e9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x402ea): { /* pop ecx */ tick(s,UINT32_C(0x402ea),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x402eb): { /* pop ebx */ tick(s,UINT32_C(0x402eb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x402ec): { /* ret  */ tick(s,UINT32_C(0x402ec),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x402f0): { /* push ebx */ tick(s,UINT32_C(0x402f0),1); push(s,s->r[3],32); }
case UINT32_C(0x402f1): { /* push ecx */ tick(s,UINT32_C(0x402f1),1); push(s,s->r[1],32); }
case UINT32_C(0x402f2): { /* push esi */ tick(s,UINT32_C(0x402f2),1); push(s,s->r[6],32); }
case UINT32_C(0x402f3): { /* push edi */ tick(s,UINT32_C(0x402f3),1); push(s,s->r[7],32); }
case UINT32_C(0x402f4): { /* push ebp */ tick(s,UINT32_C(0x402f4),1); push(s,s->r[5],32); }
case UINT32_C(0x402f5): { /* mov ebp, esp */ tick(s,UINT32_C(0x402f5),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x402f7): { /* mov ecx, eax */ tick(s,UINT32_C(0x402f7),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x402f9): { /* mov esi, edx */ tick(s,UINT32_C(0x402f9),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x402fb): { /* lea edi, [eax*8] */ tick(s,UINT32_C(0x402fb),7); s->r[7]=((UINT32_C(0x0) + (s->r[0] * 8u))); }
case UINT32_C(0x40302): { /* add edi, eax */ tick(s,UINT32_C(0x40302),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x40304): { /* shl edi, 3 */ tick(s,UINT32_C(0x40304),3); uint32_t v=shift(s,0,s->r[7],UINT32_C(0x3),32);s->r[7]=(v); }
case UINT32_C(0x40307): { /* cmp byte ptr [edi + 0x6c81e], 0 */ tick(s,UINT32_C(0x40307),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c81e) + s->r[7])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4030e): { /* je 0x40353 */ tick(s,UINT32_C(0x4030e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40353);return;} }
case UINT32_C(0x40310): { /* lea eax, [edx*8] */ tick(s,UINT32_C(0x40310),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 8u))); }
case UINT32_C(0x40317): { /* add eax, edx */ tick(s,UINT32_C(0x40317),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40319): { /* shl eax, 3 */ tick(s,UINT32_C(0x40319),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x4031c): { /* cmp byte ptr [eax + 0x6c820], 0 */ tick(s,UINT32_C(0x4031c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c820) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x40323): { /* je 0x40353 */ tick(s,UINT32_C(0x40323),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40353);return;} }
case UINT32_C(0x40325): { /* mov ebx, dword ptr [eax + 0x6c808] */ tick(s,UINT32_C(0x40325),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c808) + s->r[0])),32)); }
case UINT32_C(0x4032b): { /* mov edx, dword ptr [edi + 0x6c80c] */ tick(s,UINT32_C(0x4032b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c80c) + s->r[7])),32)); }
case UINT32_C(0x40331): { /* mov eax, dword ptr [0x70b08] */ tick(s,UINT32_C(0x40331),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b08))),32)); }
case UINT32_C(0x40336): { /* call 0x43434 */ tick(s,UINT32_C(0x40336),5); uint32_t target=UINT32_C(0x43434);push(s,UINT32_C(0x4033b),32);s->ip=target;return; }
case UINT32_C(0x4033b): { /* mov edx, dword ptr [0x70b08] */ tick(s,UINT32_C(0x4033b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b08))),32)); }
case UINT32_C(0x40341): { /* mov eax, dword ptr [0x70aec] */ tick(s,UINT32_C(0x40341),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70aec))),32)); }
case UINT32_C(0x40346): { /* call 0x43504 */ tick(s,UINT32_C(0x40346),5); uint32_t target=UINT32_C(0x43504);push(s,UINT32_C(0x4034b),32);s->ip=target;return; }
case UINT32_C(0x4034b): { /* test al, al */ tick(s,UINT32_C(0x4034b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4034d): { /* jne 0x40353 */ tick(s,UINT32_C(0x4034d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40353);return;} }
case UINT32_C(0x4034f): { /* mov al, 1 */ tick(s,UINT32_C(0x4034f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x40351): { /* jmp 0x403b1 */ tick(s,UINT32_C(0x40351),2); s->ip=UINT32_C(0x403b1);return; }
case UINT32_C(0x40353): { /* lea edx, [ecx*8] */ tick(s,UINT32_C(0x40353),7); s->r[2]=((UINT32_C(0x0) + (s->r[1] * 8u))); }
case UINT32_C(0x4035a): { /* add edx, ecx */ tick(s,UINT32_C(0x4035a),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4035c): { /* shl edx, 3 */ tick(s,UINT32_C(0x4035c),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x3),32);s->r[2]=(v); }
case UINT32_C(0x4035f): { /* cmp byte ptr [edx + 0x6c81e], 0 */ tick(s,UINT32_C(0x4035f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c81e) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x40366): { /* je 0x403af */ tick(s,UINT32_C(0x40366),2); if((s->flags&ZF)){s->ip=UINT32_C(0x403af);return;} }
case UINT32_C(0x40368): { /* lea eax, [esi*8] */ tick(s,UINT32_C(0x40368),7); s->r[0]=((UINT32_C(0x0) + (s->r[6] * 8u))); }
case UINT32_C(0x4036f): { /* add eax, esi */ tick(s,UINT32_C(0x4036f),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40371): { /* shl eax, 3 */ tick(s,UINT32_C(0x40371),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x40374): { /* cmp byte ptr [eax + 0x6c81e], 0 */ tick(s,UINT32_C(0x40374),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c81e) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4037b): { /* je 0x403af */ tick(s,UINT32_C(0x4037b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x403af);return;} }
case UINT32_C(0x4037d): { /* mov ebx, dword ptr [eax + 0x6c80c] */ tick(s,UINT32_C(0x4037d),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c80c) + s->r[0])),32)); }
case UINT32_C(0x40383): { /* mov edx, dword ptr [edx + 0x6c80c] */ tick(s,UINT32_C(0x40383),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c80c) + s->r[2])),32)); }
case UINT32_C(0x40389): { /* mov eax, dword ptr [0x70b08] */ tick(s,UINT32_C(0x40389),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b08))),32)); }
case UINT32_C(0x4038e): { /* call 0x43434 */ tick(s,UINT32_C(0x4038e),5); uint32_t target=UINT32_C(0x43434);push(s,UINT32_C(0x40393),32);s->ip=target;return; }
case UINT32_C(0x40393): { /* mov edx, dword ptr [0x70b08] */ tick(s,UINT32_C(0x40393),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b08))),32)); }
case UINT32_C(0x40399): { /* mov eax, dword ptr [0x70aec] */ tick(s,UINT32_C(0x40399),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70aec))),32)); }
case UINT32_C(0x4039e): { /* call 0x43504 */ tick(s,UINT32_C(0x4039e),5); uint32_t target=UINT32_C(0x43504);push(s,UINT32_C(0x403a3),32);s->ip=target;return; }
case UINT32_C(0x403a3): { /* test al, al */ tick(s,UINT32_C(0x403a3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x403a5): { /* jne 0x403af */ tick(s,UINT32_C(0x403a5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x403af);return;} }
case UINT32_C(0x403a7): { /* mov al, 1 */ tick(s,UINT32_C(0x403a7),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x403a9): { /* pop ebp */ tick(s,UINT32_C(0x403a9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x403aa): { /* pop edi */ tick(s,UINT32_C(0x403aa),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x403ab): { /* pop esi */ tick(s,UINT32_C(0x403ab),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x403ac): { /* pop ecx */ tick(s,UINT32_C(0x403ac),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x403ad): { /* pop ebx */ tick(s,UINT32_C(0x403ad),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x403ae): { /* ret  */ tick(s,UINT32_C(0x403ae),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x403af): { /* xor al, al */ tick(s,UINT32_C(0x403af),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x403b1): { /* pop ebp */ tick(s,UINT32_C(0x403b1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x403b2): { /* pop edi */ tick(s,UINT32_C(0x403b2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x403b3): { /* pop esi */ tick(s,UINT32_C(0x403b3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x403b4): { /* pop ecx */ tick(s,UINT32_C(0x403b4),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x403b5): { /* pop ebx */ tick(s,UINT32_C(0x403b5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x403b6): { /* ret  */ tick(s,UINT32_C(0x403b6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40420): { /* push ebx */ tick(s,UINT32_C(0x40420),1); push(s,s->r[3],32); }
case UINT32_C(0x40421): { /* push ebp */ tick(s,UINT32_C(0x40421),1); push(s,s->r[5],32); }
case UINT32_C(0x40422): { /* mov ebp, esp */ tick(s,UINT32_C(0x40422),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x40424): { /* mov ebx, eax */ tick(s,UINT32_C(0x40424),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x40426): { /* shl eax, 3 */ tick(s,UINT32_C(0x40426),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x40429): { /* add eax, ebx */ tick(s,UINT32_C(0x40429),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4042b): { /* cmp byte ptr [eax*8 + 0x6c849], 0 */ tick(s,UINT32_C(0x4042b),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c849) + (s->r[0] * 8u))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x40433): { /* je 0x4044d */ tick(s,UINT32_C(0x40433),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4044d);return;} }
case UINT32_C(0x40435): { /* lea eax, [edx*8] */ tick(s,UINT32_C(0x40435),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 8u))); }
case UINT32_C(0x4043c): { /* add eax, edx */ tick(s,UINT32_C(0x4043c),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4043e): { /* cmp byte ptr [eax*8 + 0x6c849], 0 */ tick(s,UINT32_C(0x4043e),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c849) + (s->r[0] * 8u))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x40446): { /* je 0x4044d */ tick(s,UINT32_C(0x40446),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4044d);return;} }
case UINT32_C(0x40448): { /* mov al, 1 */ tick(s,UINT32_C(0x40448),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4044a): { /* pop ebp */ tick(s,UINT32_C(0x4044a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4044b): { /* pop ebx */ tick(s,UINT32_C(0x4044b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4044c): { /* ret  */ tick(s,UINT32_C(0x4044c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4044d): { /* xor al, al */ tick(s,UINT32_C(0x4044d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4044f): { /* pop ebp */ tick(s,UINT32_C(0x4044f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40450): { /* pop ebx */ tick(s,UINT32_C(0x40450),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40451): { /* ret  */ tick(s,UINT32_C(0x40451),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40454): { /* push ebx */ tick(s,UINT32_C(0x40454),1); push(s,s->r[3],32); }
case UINT32_C(0x40455): { /* push ecx */ tick(s,UINT32_C(0x40455),1); push(s,s->r[1],32); }
case UINT32_C(0x40456): { /* push edx */ tick(s,UINT32_C(0x40456),1); push(s,s->r[2],32); }
case UINT32_C(0x40457): { /* push esi */ tick(s,UINT32_C(0x40457),1); push(s,s->r[6],32); }
case UINT32_C(0x40458): { /* push ebp */ tick(s,UINT32_C(0x40458),1); push(s,s->r[5],32); }
case UINT32_C(0x40459): { /* mov ebp, esp */ tick(s,UINT32_C(0x40459),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4045b): { /* mov ebx, eax */ tick(s,UINT32_C(0x4045b),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4045d): { /* shl eax, 3 */ tick(s,UINT32_C(0x4045d),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x40460): { /* add eax, ebx */ tick(s,UINT32_C(0x40460),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40462): { /* mov ecx, dword ptr [eax*8 + 0x6c814] */ tick(s,UINT32_C(0x40462),7); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c814) + (s->r[0] * 8u))),32)); }
case UINT32_C(0x40469): { /* mov edx, dword ptr [ecx - 2] */ tick(s,UINT32_C(0x40469),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[1])),32)); }
case UINT32_C(0x4046c): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x4046c),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x4046f): { /* cmp edx, -1 */ tick(s,UINT32_C(0x4046f),3); uint32_t a=s->r[2],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x40472): { /* je 0x404b1 */ tick(s,UINT32_C(0x40472),2); if((s->flags&ZF)){s->ip=UINT32_C(0x404b1);return;} }
case UINT32_C(0x40474): { /* cmp byte ptr [edx + 0x70044], 0 */ tick(s,UINT32_C(0x40474),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70044) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4047b): { /* jne 0x404ac */ tick(s,UINT32_C(0x4047b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x404ac);return;} }
case UINT32_C(0x4047d): { /* lea eax, [ebx*8] */ tick(s,UINT32_C(0x4047d),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 8u))); }
case UINT32_C(0x40484): { /* add eax, ebx */ tick(s,UINT32_C(0x40484),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40486): { /* mov eax, dword ptr [eax*8 + 0x6c836] */ tick(s,UINT32_C(0x40486),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c836) + (s->r[0] * 8u))),32)); }
case UINT32_C(0x4048d): { /* mov esi, dword ptr [0x70120] */ tick(s,UINT32_C(0x4048d),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x70120))),32)); }
case UINT32_C(0x40493): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x40493),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x40496): { /* add esi, eax */ tick(s,UINT32_C(0x40496),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x40498): { /* mov byte ptr [edx + 0x70044], 1 */ tick(s,UINT32_C(0x40498),7); wr(s,(sb(s,3)+(UINT32_C(0x70044) + s->r[2])),UINT32_C(0x1),8); }
case UINT32_C(0x4049f): { /* mov eax, edx */ tick(s,UINT32_C(0x4049f),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x404a1): { /* mov dword ptr [0x70120], esi */ tick(s,UINT32_C(0x404a1),6); wr(s,(sb(s,3)+(UINT32_C(0x70120))),s->r[6],32); }
case UINT32_C(0x404a7): { /* call 0x40454 */ tick(s,UINT32_C(0x404a7),5); uint32_t target=UINT32_C(0x40454);push(s,UINT32_C(0x404ac),32);s->ip=target;return; }
case UINT32_C(0x404ac): { /* mov ecx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x404ac),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x404af): { /* jmp 0x40469 */ tick(s,UINT32_C(0x404af),2); s->ip=UINT32_C(0x40469);return; }
case UINT32_C(0x404b1): { /* pop ebp */ tick(s,UINT32_C(0x404b1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x404b2): { /* pop esi */ tick(s,UINT32_C(0x404b2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x404b3): { /* pop edx */ tick(s,UINT32_C(0x404b3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x404b4): { /* pop ecx */ tick(s,UINT32_C(0x404b4),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x404b5): { /* pop ebx */ tick(s,UINT32_C(0x404b5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x404b6): { /* ret  */ tick(s,UINT32_C(0x404b6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x404b8): { /* push ebx */ tick(s,UINT32_C(0x404b8),1); push(s,s->r[3],32); }
case UINT32_C(0x404b9): { /* push edx */ tick(s,UINT32_C(0x404b9),1); push(s,s->r[2],32); }
case UINT32_C(0x404ba): { /* push ebp */ tick(s,UINT32_C(0x404ba),1); push(s,s->r[5],32); }
case UINT32_C(0x404bb): { /* mov ebp, esp */ tick(s,UINT32_C(0x404bb),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x404bd): { /* mov edx, eax */ tick(s,UINT32_C(0x404bd),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x404bf): { /* call 0x3fe3c */ tick(s,UINT32_C(0x404bf),5); uint32_t target=UINT32_C(0x3fe3c);push(s,UINT32_C(0x404c4),32);s->ip=target;return; }
case UINT32_C(0x404c4): { /* mov ah, 1 */ tick(s,UINT32_C(0x404c4),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x404c6): { /* xor ebx, ebx */ tick(s,UINT32_C(0x404c6),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x404c8): { /* mov byte ptr [edx + 0x70044], ah */ tick(s,UINT32_C(0x404c8),6); wr(s,(sb(s,3)+(UINT32_C(0x70044) + s->r[2])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x404ce): { /* mov eax, edx */ tick(s,UINT32_C(0x404ce),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x404d0): { /* mov dword ptr [0x70120], ebx */ tick(s,UINT32_C(0x404d0),6); wr(s,(sb(s,3)+(UINT32_C(0x70120))),s->r[3],32); }
case UINT32_C(0x404d6): { /* call 0x40454 */ tick(s,UINT32_C(0x404d6),5); uint32_t target=UINT32_C(0x40454);push(s,UINT32_C(0x404db),32);s->ip=target;return; }
case UINT32_C(0x404db): { /* mov eax, dword ptr [0x70120] */ tick(s,UINT32_C(0x404db),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70120))),32)); }
case UINT32_C(0x404e0): { /* pop ebp */ tick(s,UINT32_C(0x404e0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x404e1): { /* pop edx */ tick(s,UINT32_C(0x404e1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x404e2): { /* pop ebx */ tick(s,UINT32_C(0x404e2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x404e3): { /* ret  */ tick(s,UINT32_C(0x404e3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x404e4): { /* push ebx */ tick(s,UINT32_C(0x404e4),1); push(s,s->r[3],32); }
case UINT32_C(0x404e5): { /* push edx */ tick(s,UINT32_C(0x404e5),1); push(s,s->r[2],32); }
case UINT32_C(0x404e6): { /* push ebp */ tick(s,UINT32_C(0x404e6),1); push(s,s->r[5],32); }
case UINT32_C(0x404e7): { /* mov ebp, esp */ tick(s,UINT32_C(0x404e7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x404e9): { /* mov edx, dword ptr [0x70110] */ tick(s,UINT32_C(0x404e9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70110))),32)); }
case UINT32_C(0x404ef): { /* dec edx */ tick(s,UINT32_C(0x404ef),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x404f0): { /* test edx, edx */ tick(s,UINT32_C(0x404f0),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x404f2): { /* jge 0x404f8 */ tick(s,UINT32_C(0x404f2),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x404f8);return;} }
case UINT32_C(0x404f4): { /* xor edx, edx */ tick(s,UINT32_C(0x404f4),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x404f6): { /* jmp 0x4052d */ tick(s,UINT32_C(0x404f6),2); s->ip=UINT32_C(0x4052d);return; }
case UINT32_C(0x404f8): { /* mov eax, edx */ tick(s,UINT32_C(0x404f8),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x404fa): { /* call 0x40018 */ tick(s,UINT32_C(0x404fa),5); uint32_t target=UINT32_C(0x40018);push(s,UINT32_C(0x404ff),32);s->ip=target;return; }
case UINT32_C(0x404ff): { /* dec edx */ tick(s,UINT32_C(0x404ff),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x40500): { /* test edx, edx */ tick(s,UINT32_C(0x40500),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x40502): { /* jge 0x404f8 */ tick(s,UINT32_C(0x40502),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x404f8);return;} }
case UINT32_C(0x40504): { /* xor edx, edx */ tick(s,UINT32_C(0x40504),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x40506): { /* cmp edx, dword ptr [0x70110] */ tick(s,UINT32_C(0x40506),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x70110))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4050c): { /* jl 0x40512 */ tick(s,UINT32_C(0x4050c),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x40512);return;} }
case UINT32_C(0x4050e): { /* xor edx, edx */ tick(s,UINT32_C(0x4050e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x40510): { /* jmp 0x40554 */ tick(s,UINT32_C(0x40510),2); s->ip=UINT32_C(0x40554);return; }
case UINT32_C(0x40512): { /* mov eax, edx */ tick(s,UINT32_C(0x40512),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x40514): { /* call 0x400a4 */ tick(s,UINT32_C(0x40514),5); uint32_t target=UINT32_C(0x400a4);push(s,UINT32_C(0x40519),32);s->ip=target;return; }
case UINT32_C(0x40519): { /* mov ebx, eax */ tick(s,UINT32_C(0x40519),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4051b): { /* lea eax, [edx*8] */ tick(s,UINT32_C(0x4051b),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 8u))); }
case UINT32_C(0x40522): { /* add eax, edx */ tick(s,UINT32_C(0x40522),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40524): { /* inc edx */ tick(s,UINT32_C(0x40524),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x40525): { /* mov word ptr [eax*8 + 0x6c810], bx */ tick(s,UINT32_C(0x40525),8); wr(s,(sb(s,3)+(UINT32_C(0x6c810) + (s->r[0] * 8u))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4052d): { /* cmp edx, dword ptr [0x70110] */ tick(s,UINT32_C(0x4052d),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x70110))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x40533): { /* jl 0x40512 */ tick(s,UINT32_C(0x40533),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x40512);return;} }
case UINT32_C(0x40535): { /* xor edx, edx */ tick(s,UINT32_C(0x40535),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x40537): { /* jmp 0x40554 */ tick(s,UINT32_C(0x40537),2); s->ip=UINT32_C(0x40554);return; }
case UINT32_C(0x40539): { /* mov eax, edx */ tick(s,UINT32_C(0x40539),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4053b): { /* call 0x400d0 */ tick(s,UINT32_C(0x4053b),5); uint32_t target=UINT32_C(0x400d0);push(s,UINT32_C(0x40540),32);s->ip=target;return; }
case UINT32_C(0x40540): { /* mov ebx, eax */ tick(s,UINT32_C(0x40540),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x40542): { /* lea eax, [edx*8] */ tick(s,UINT32_C(0x40542),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 8u))); }
case UINT32_C(0x40549): { /* add eax, edx */ tick(s,UINT32_C(0x40549),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4054b): { /* inc edx */ tick(s,UINT32_C(0x4054b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x4054c): { /* mov word ptr [eax*8 + 0x6c812], bx */ tick(s,UINT32_C(0x4054c),8); wr(s,(sb(s,3)+(UINT32_C(0x6c812) + (s->r[0] * 8u))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40554): { /* cmp edx, dword ptr [0x70110] */ tick(s,UINT32_C(0x40554),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x70110))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4055a): { /* jl 0x40539 */ tick(s,UINT32_C(0x4055a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x40539);return;} }
case UINT32_C(0x4055c): { /* call 0x40fec */ tick(s,UINT32_C(0x4055c),5); uint32_t target=UINT32_C(0x40fec);push(s,UINT32_C(0x40561),32);s->ip=target;return; }
case UINT32_C(0x40561): { /* call 0x40808 */ tick(s,UINT32_C(0x40561),5); uint32_t target=UINT32_C(0x40808);push(s,UINT32_C(0x40566),32);s->ip=target;return; }
case UINT32_C(0x40566): { /* call 0x41244 */ tick(s,UINT32_C(0x40566),5); uint32_t target=UINT32_C(0x41244);push(s,UINT32_C(0x4056b),32);s->ip=target;return; }
case UINT32_C(0x4056b): { /* test al, al */ tick(s,UINT32_C(0x4056b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4056d): { /* je 0x40580 */ tick(s,UINT32_C(0x4056d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40580);return;} }
case UINT32_C(0x4056f): { /* call 0x40fa4 */ tick(s,UINT32_C(0x4056f),5); uint32_t target=UINT32_C(0x40fa4);push(s,UINT32_C(0x40574),32);s->ip=target;return; }
case UINT32_C(0x40574): { /* call 0x41114 */ tick(s,UINT32_C(0x40574),5); uint32_t target=UINT32_C(0x41114);push(s,UINT32_C(0x40579),32);s->ip=target;return; }
case UINT32_C(0x40579): { /* call 0x40968 */ tick(s,UINT32_C(0x40579),5); uint32_t target=UINT32_C(0x40968);push(s,UINT32_C(0x4057e),32);s->ip=target;return; }
case UINT32_C(0x4057e): { /* mov al, 1 */ tick(s,UINT32_C(0x4057e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x40580): { /* pop ebp */ tick(s,UINT32_C(0x40580),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40581): { /* pop edx */ tick(s,UINT32_C(0x40581),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x40582): { /* pop ebx */ tick(s,UINT32_C(0x40582),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40583): { /* ret  */ tick(s,UINT32_C(0x40583),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40808): { /* push ebx */ tick(s,UINT32_C(0x40808),1); push(s,s->r[3],32); }
case UINT32_C(0x40809): { /* push edx */ tick(s,UINT32_C(0x40809),1); push(s,s->r[2],32); }
case UINT32_C(0x4080a): { /* push ebp */ tick(s,UINT32_C(0x4080a),1); push(s,s->r[5],32); }
case UINT32_C(0x4080b): { /* mov ebp, esp */ tick(s,UINT32_C(0x4080b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4080d): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x4080d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x40814): { /* jne 0x40962 */ tick(s,UINT32_C(0x40814),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40962);return;} }
case UINT32_C(0x4081a): { /* push 0x65b60 */ tick(s,UINT32_C(0x4081a),5); push(s,UINT32_C(0x65b60),32); }
case UINT32_C(0x4081f): { /* call 0x53b9b */ tick(s,UINT32_C(0x4081f),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x40824),32);s->ip=target;return; }
case UINT32_C(0x40824): { /* xor ebx, ebx */ tick(s,UINT32_C(0x40824),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x40826): { /* add esp, 4 */ tick(s,UINT32_C(0x40826),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40829): { /* cmp ebx, dword ptr [0x70110] */ tick(s,UINT32_C(0x40829),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x70110))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4082f): { /* jl 0x40835 */ tick(s,UINT32_C(0x4082f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x40835);return;} }
case UINT32_C(0x40831): { /* pop ebp */ tick(s,UINT32_C(0x40831),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40832): { /* pop edx */ tick(s,UINT32_C(0x40832),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x40833): { /* pop ebx */ tick(s,UINT32_C(0x40833),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40834): { /* ret  */ tick(s,UINT32_C(0x40834),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40835): { /* lea edx, [ebx*8] */ tick(s,UINT32_C(0x40835),7); s->r[2]=((UINT32_C(0x0) + (s->r[3] * 8u))); }
case UINT32_C(0x4083c): { /* push 0x65a88 */ tick(s,UINT32_C(0x4083c),5); push(s,UINT32_C(0x65a88),32); }
case UINT32_C(0x40841): { /* add edx, ebx */ tick(s,UINT32_C(0x40841),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x40843): { /* call 0x53b9b */ tick(s,UINT32_C(0x40843),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x40848),32);s->ip=target;return; }
case UINT32_C(0x40848): { /* add esp, 4 */ tick(s,UINT32_C(0x40848),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4084b): { /* mov eax, dword ptr [edx*8 + 0x6c804] */ tick(s,UINT32_C(0x4084b),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c804) + (s->r[2] * 8u))),32)); }
case UINT32_C(0x40852): { /* call 0x11524 */ tick(s,UINT32_C(0x40852),5); uint32_t target=UINT32_C(0x11524);push(s,UINT32_C(0x40857),32);s->ip=target;return; }
case UINT32_C(0x40857): { /* push 0x65b7c */ tick(s,UINT32_C(0x40857),5); push(s,UINT32_C(0x65b7c),32); }
case UINT32_C(0x4085c): { /* call 0x53b9b */ tick(s,UINT32_C(0x4085c),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x40861),32);s->ip=target;return; }
case UINT32_C(0x40861): { /* add esp, 4 */ tick(s,UINT32_C(0x40861),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40864): { /* mov eax, dword ptr [edx*8 + 0x6c808] */ tick(s,UINT32_C(0x40864),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c808) + (s->r[2] * 8u))),32)); }
case UINT32_C(0x4086b): { /* call 0x534c4 */ tick(s,UINT32_C(0x4086b),5); uint32_t target=UINT32_C(0x534c4);push(s,UINT32_C(0x40870),32);s->ip=target;return; }
case UINT32_C(0x40870): { /* push 0x65b88 */ tick(s,UINT32_C(0x40870),5); push(s,UINT32_C(0x65b88),32); }
case UINT32_C(0x40875): { /* call 0x53b9b */ tick(s,UINT32_C(0x40875),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x4087a),32);s->ip=target;return; }
case UINT32_C(0x4087a): { /* add esp, 4 */ tick(s,UINT32_C(0x4087a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4087d): { /* mov eax, dword ptr [edx*8 + 0x6c80c] */ tick(s,UINT32_C(0x4087d),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c80c) + (s->r[2] * 8u))),32)); }
case UINT32_C(0x40884): { /* call 0x534c4 */ tick(s,UINT32_C(0x40884),5); uint32_t target=UINT32_C(0x534c4);push(s,UINT32_C(0x40889),32);s->ip=target;return; }
case UINT32_C(0x40889): { /* mov eax, dword ptr [edx*8 + 0x6c810] */ tick(s,UINT32_C(0x40889),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c810) + (s->r[2] * 8u))),32)); }
case UINT32_C(0x40890): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x40890),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x40893): { /* push eax */ tick(s,UINT32_C(0x40893),1); push(s,s->r[0],32); }
case UINT32_C(0x40894): { /* mov eax, dword ptr [edx*8 + 0x6c80e] */ tick(s,UINT32_C(0x40894),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c80e) + (s->r[2] * 8u))),32)); }
case UINT32_C(0x4089b): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4089b),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4089e): { /* push eax */ tick(s,UINT32_C(0x4089e),1); push(s,s->r[0],32); }
case UINT32_C(0x4089f): { /* push ebx */ tick(s,UINT32_C(0x4089f),1); push(s,s->r[3],32); }
case UINT32_C(0x408a0): { /* push 0x65b90 */ tick(s,UINT32_C(0x408a0),5); push(s,UINT32_C(0x65b90),32); }
case UINT32_C(0x408a5): { /* call 0x53b9b */ tick(s,UINT32_C(0x408a5),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x408aa),32);s->ip=target;return; }
case UINT32_C(0x408aa): { /* mov eax, dword ptr [edx*8 + 0x6c838] */ tick(s,UINT32_C(0x408aa),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c838) + (s->r[2] * 8u))),32)); }
case UINT32_C(0x408b1): { /* add esp, 0x10 */ tick(s,UINT32_C(0x408b1),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x408b4): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x408b4),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x408b7): { /* push eax */ tick(s,UINT32_C(0x408b7),1); push(s,s->r[0],32); }
case UINT32_C(0x408b8): { /* mov eax, dword ptr [edx*8 + 0x6c836] */ tick(s,UINT32_C(0x408b8),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c836) + (s->r[2] * 8u))),32)); }
case UINT32_C(0x408bf): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x408bf),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x408c2): { /* push eax */ tick(s,UINT32_C(0x408c2),1); push(s,s->r[0],32); }
case UINT32_C(0x408c3): { /* mov eax, dword ptr [edx*8 + 0x6c82e] */ tick(s,UINT32_C(0x408c3),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c82e) + (s->r[2] * 8u))),32)); }
case UINT32_C(0x408ca): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x408ca),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x408cd): { /* push eax */ tick(s,UINT32_C(0x408cd),1); push(s,s->r[0],32); }
case UINT32_C(0x408ce): { /* push 0x65bb0 */ tick(s,UINT32_C(0x408ce),5); push(s,UINT32_C(0x65bb0),32); }
case UINT32_C(0x408d3): { /* call 0x53b9b */ tick(s,UINT32_C(0x408d3),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x408d8),32);s->ip=target;return; }
case UINT32_C(0x408d8): { /* add esp, 0x10 */ tick(s,UINT32_C(0x408d8),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x408db): { /* push 0x65bd8 */ tick(s,UINT32_C(0x408db),5); push(s,UINT32_C(0x65bd8),32); }
case UINT32_C(0x408e0): { /* call 0x53b9b */ tick(s,UINT32_C(0x408e0),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x408e5),32);s->ip=target;return; }
case UINT32_C(0x408e5): { /* add esp, 4 */ tick(s,UINT32_C(0x408e5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x408e8): { /* mov edx, dword ptr [edx*8 + 0x6c814] */ tick(s,UINT32_C(0x408e8),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c814) + (s->r[2] * 8u))),32)); }
case UINT32_C(0x408ef): { /* mov eax, dword ptr [edx - 2] */ tick(s,UINT32_C(0x408ef),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[2])),32)); }
case UINT32_C(0x408f2): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x408f2),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x408f5): { /* cmp eax, -1 */ tick(s,UINT32_C(0x408f5),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x408f8): { /* je 0x4090d */ tick(s,UINT32_C(0x408f8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4090d);return;} }
case UINT32_C(0x408fa): { /* push eax */ tick(s,UINT32_C(0x408fa),1); push(s,s->r[0],32); }
case UINT32_C(0x408fb): { /* push 0x65be8 */ tick(s,UINT32_C(0x408fb),5); push(s,UINT32_C(0x65be8),32); }
case UINT32_C(0x40900): { /* call 0x53b9b */ tick(s,UINT32_C(0x40900),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x40905),32);s->ip=target;return; }
case UINT32_C(0x40905): { /* add esp, 8 */ tick(s,UINT32_C(0x40905),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40908): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x40908),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4090b): { /* jmp 0x408ef */ tick(s,UINT32_C(0x4090b),2); s->ip=UINT32_C(0x408ef);return; }
case UINT32_C(0x4090d): { /* lea edx, [ebx*8] */ tick(s,UINT32_C(0x4090d),7); s->r[2]=((UINT32_C(0x0) + (s->r[3] * 8u))); }
case UINT32_C(0x40914): { /* push 0x65bf0 */ tick(s,UINT32_C(0x40914),5); push(s,UINT32_C(0x65bf0),32); }
case UINT32_C(0x40919): { /* add edx, ebx */ tick(s,UINT32_C(0x40919),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4091b): { /* call 0x53b9b */ tick(s,UINT32_C(0x4091b),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x40920),32);s->ip=target;return; }
case UINT32_C(0x40920): { /* add esp, 4 */ tick(s,UINT32_C(0x40920),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40923): { /* mov edx, dword ptr [edx*8 + 0x6c818] */ tick(s,UINT32_C(0x40923),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c818) + (s->r[2] * 8u))),32)); }
case UINT32_C(0x4092a): { /* mov eax, dword ptr [edx - 2] */ tick(s,UINT32_C(0x4092a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[2])),32)); }
case UINT32_C(0x4092d): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4092d),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x40930): { /* cmp eax, -1 */ tick(s,UINT32_C(0x40930),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x40933): { /* je 0x40948 */ tick(s,UINT32_C(0x40933),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40948);return;} }
case UINT32_C(0x40935): { /* push eax */ tick(s,UINT32_C(0x40935),1); push(s,s->r[0],32); }
case UINT32_C(0x40936): { /* push 0x65be8 */ tick(s,UINT32_C(0x40936),5); push(s,UINT32_C(0x65be8),32); }
case UINT32_C(0x4093b): { /* call 0x53b9b */ tick(s,UINT32_C(0x4093b),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x40940),32);s->ip=target;return; }
case UINT32_C(0x40940): { /* add esp, 8 */ tick(s,UINT32_C(0x40940),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40943): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x40943),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x40946): { /* jmp 0x4092a */ tick(s,UINT32_C(0x40946),2); s->ip=UINT32_C(0x4092a);return; }
case UINT32_C(0x40948): { /* push 0x65a88 */ tick(s,UINT32_C(0x40948),5); push(s,UINT32_C(0x65a88),32); }
case UINT32_C(0x4094d): { /* call 0x53b9b */ tick(s,UINT32_C(0x4094d),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x40952),32);s->ip=target;return; }
case UINT32_C(0x40952): { /* inc ebx */ tick(s,UINT32_C(0x40952),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x40953): { /* add esp, 4 */ tick(s,UINT32_C(0x40953),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40956): { /* cmp ebx, dword ptr [0x70110] */ tick(s,UINT32_C(0x40956),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x70110))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4095c): { /* jl 0x40835 */ tick(s,UINT32_C(0x4095c),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x40835);return;} }
case UINT32_C(0x40962): { /* pop ebp */ tick(s,UINT32_C(0x40962),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40963): { /* pop edx */ tick(s,UINT32_C(0x40963),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x40964): { /* pop ebx */ tick(s,UINT32_C(0x40964),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40965): { /* ret  */ tick(s,UINT32_C(0x40965),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40968): { /* push ebx */ tick(s,UINT32_C(0x40968),1); push(s,s->r[3],32); }
case UINT32_C(0x40969): { /* push ecx */ tick(s,UINT32_C(0x40969),1); push(s,s->r[1],32); }
case UINT32_C(0x4096a): { /* push edx */ tick(s,UINT32_C(0x4096a),1); push(s,s->r[2],32); }
case UINT32_C(0x4096b): { /* push esi */ tick(s,UINT32_C(0x4096b),1); push(s,s->r[6],32); }
case UINT32_C(0x4096c): { /* push ebp */ tick(s,UINT32_C(0x4096c),1); push(s,s->r[5],32); }
case UINT32_C(0x4096d): { /* mov ebp, esp */ tick(s,UINT32_C(0x4096d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4096f): { /* mov ah, byte ptr [0x6a59d] */ tick(s,UINT32_C(0x4096f),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x40975): { /* xor ecx, ecx */ tick(s,UINT32_C(0x40975),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x40977): { /* test ah, ah */ tick(s,UINT32_C(0x40977),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x40979): { /* jne 0x40abb */ tick(s,UINT32_C(0x40979),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40abb);return;} }
case UINT32_C(0x4097f): { /* push 0x65c04 */ tick(s,UINT32_C(0x4097f),5); push(s,UINT32_C(0x65c04),32); }
case UINT32_C(0x40984): { /* call 0x53b9b */ tick(s,UINT32_C(0x40984),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x40989),32);s->ip=target;return; }
case UINT32_C(0x40989): { /* xor ebx, ebx */ tick(s,UINT32_C(0x40989),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4098b): { /* add esp, 4 */ tick(s,UINT32_C(0x4098b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4098e): { /* jmp 0x40a31 */ tick(s,UINT32_C(0x4098e),5); s->ip=UINT32_C(0x40a31);return; }
case UINT32_C(0x40993): { /* mov esi, dword ptr [ebx*4 + 0x6c4e4] */ tick(s,UINT32_C(0x40993),7); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c4e4) + (s->r[3] * 4u))),32)); }
case UINT32_C(0x4099a): { /* lea edx, [esi*8] */ tick(s,UINT32_C(0x4099a),7); s->r[2]=((UINT32_C(0x0) + (s->r[6] * 8u))); }
case UINT32_C(0x409a1): { /* add edx, esi */ tick(s,UINT32_C(0x409a1),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x409a3): { /* mov eax, dword ptr [edx*8 + 0x6c836] */ tick(s,UINT32_C(0x409a3),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c836) + (s->r[2] * 8u))),32)); }
case UINT32_C(0x409aa): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x409aa),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x409ad): { /* push 0x65a88 */ tick(s,UINT32_C(0x409ad),5); push(s,UINT32_C(0x65a88),32); }
case UINT32_C(0x409b2): { /* add ecx, eax */ tick(s,UINT32_C(0x409b2),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x409b4): { /* call 0x53b9b */ tick(s,UINT32_C(0x409b4),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x409b9),32);s->ip=target;return; }
case UINT32_C(0x409b9): { /* add esp, 4 */ tick(s,UINT32_C(0x409b9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x409bc): { /* mov eax, dword ptr [edx*8 + 0x6c804] */ tick(s,UINT32_C(0x409bc),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c804) + (s->r[2] * 8u))),32)); }
case UINT32_C(0x409c3): { /* call 0x11524 */ tick(s,UINT32_C(0x409c3),5); uint32_t target=UINT32_C(0x11524);push(s,UINT32_C(0x409c8),32);s->ip=target;return; }
case UINT32_C(0x409c8): { /* mov eax, dword ptr [edx*8 + 0x6c83a] */ tick(s,UINT32_C(0x409c8),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c83a) + (s->r[2] * 8u))),32)); }
case UINT32_C(0x409cf): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x409cf),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x409d2): { /* push eax */ tick(s,UINT32_C(0x409d2),1); push(s,s->r[0],32); }
case UINT32_C(0x409d3): { /* mov eax, dword ptr [edx*8 + 0x6c845] */ tick(s,UINT32_C(0x409d3),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c845) + (s->r[2] * 8u))),32)); }
case UINT32_C(0x409da): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x409da),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x409dd): { /* push eax */ tick(s,UINT32_C(0x409dd),1); push(s,s->r[0],32); }
case UINT32_C(0x409de): { /* push esi */ tick(s,UINT32_C(0x409de),1); push(s,s->r[6],32); }
case UINT32_C(0x409df): { /* push 0x65c20 */ tick(s,UINT32_C(0x409df),5); push(s,UINT32_C(0x65c20),32); }
case UINT32_C(0x409e4): { /* call 0x53b9b */ tick(s,UINT32_C(0x409e4),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x409e9),32);s->ip=target;return; }
case UINT32_C(0x409e9): { /* mov eax, dword ptr [edx*8 + 0x6c842] */ tick(s,UINT32_C(0x409e9),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c842) + (s->r[2] * 8u))),32)); }
case UINT32_C(0x409f0): { /* add esp, 0x10 */ tick(s,UINT32_C(0x409f0),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x409f3): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x409f3),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x409f6): { /* push eax */ tick(s,UINT32_C(0x409f6),1); push(s,s->r[0],32); }
case UINT32_C(0x409f7): { /* mov eax, dword ptr [edx*8 + 0x6c840] */ tick(s,UINT32_C(0x409f7),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c840) + (s->r[2] * 8u))),32)); }
case UINT32_C(0x409fe): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x409fe),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x40a01): { /* push eax */ tick(s,UINT32_C(0x40a01),1); push(s,s->r[0],32); }
case UINT32_C(0x40a02): { /* mov eax, dword ptr [edx*8 + 0x6c844] */ tick(s,UINT32_C(0x40a02),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c844) + (s->r[2] * 8u))),32)); }
case UINT32_C(0x40a09): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x40a09),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x40a0c): { /* push eax */ tick(s,UINT32_C(0x40a0c),1); push(s,s->r[0],32); }
case UINT32_C(0x40a0d): { /* mov eax, dword ptr [edx*8 + 0x6c838] */ tick(s,UINT32_C(0x40a0d),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c838) + (s->r[2] * 8u))),32)); }
case UINT32_C(0x40a14): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x40a14),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x40a17): { /* push eax */ tick(s,UINT32_C(0x40a17),1); push(s,s->r[0],32); }
case UINT32_C(0x40a18): { /* mov eax, dword ptr [edx*8 + 0x6c836] */ tick(s,UINT32_C(0x40a18),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c836) + (s->r[2] * 8u))),32)); }
case UINT32_C(0x40a1f): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x40a1f),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x40a22): { /* push eax */ tick(s,UINT32_C(0x40a22),1); push(s,s->r[0],32); }
case UINT32_C(0x40a23): { /* push 0x65c44 */ tick(s,UINT32_C(0x40a23),5); push(s,UINT32_C(0x65c44),32); }
case UINT32_C(0x40a28): { /* inc ebx */ tick(s,UINT32_C(0x40a28),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x40a29): { /* call 0x53b9b */ tick(s,UINT32_C(0x40a29),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x40a2e),32);s->ip=target;return; }
case UINT32_C(0x40a2e): { /* add esp, 0x18 */ tick(s,UINT32_C(0x40a2e),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40a31): { /* cmp ebx, dword ptr [0x70110] */ tick(s,UINT32_C(0x40a31),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x70110))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x40a37): { /* jl 0x40993 */ tick(s,UINT32_C(0x40a37),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x40993);return;} }
case UINT32_C(0x40a3d): { /* mov ax, word ptr [0x70130] */ tick(s,UINT32_C(0x40a3d),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x70130))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40a43): { /* mov dx, word ptr [0x70138] */ tick(s,UINT32_C(0x40a43),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x70138))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40a4a): { /* push ecx */ tick(s,UINT32_C(0x40a4a),1); push(s,s->r[1],32); }
case UINT32_C(0x40a4b): { /* add edx, eax */ tick(s,UINT32_C(0x40a4b),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x40a4d): { /* mov ax, word ptr [0x7013a] */ tick(s,UINT32_C(0x40a4d),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x7013a))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40a53): { /* mov si, word ptr [0x6abde] */ tick(s,UINT32_C(0x40a53),7); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6abde))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40a5a): { /* sub eax, edx */ tick(s,UINT32_C(0x40a5a),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40a5c): { /* push 0x65c7c */ tick(s,UINT32_C(0x40a5c),5); push(s,UINT32_C(0x65c7c),32); }
case UINT32_C(0x40a61): { /* add esi, eax */ tick(s,UINT32_C(0x40a61),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x40a63): { /* mov word ptr [0x70138], dx */ tick(s,UINT32_C(0x40a63),7); wr(s,(sb(s,3)+(UINT32_C(0x70138))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40a6a): { /* mov word ptr [0x6abde], si */ tick(s,UINT32_C(0x40a6a),7); wr(s,(sb(s,3)+(UINT32_C(0x6abde))),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40a71): { /* call 0x53b9b */ tick(s,UINT32_C(0x40a71),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x40a76),32);s->ip=target;return; }
case UINT32_C(0x40a76): { /* mov eax, dword ptr [0x70136] */ tick(s,UINT32_C(0x40a76),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70136))),32)); }
case UINT32_C(0x40a7b): { /* add esp, 8 */ tick(s,UINT32_C(0x40a7b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40a7e): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x40a7e),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x40a81): { /* push eax */ tick(s,UINT32_C(0x40a81),1); push(s,s->r[0],32); }
case UINT32_C(0x40a82): { /* push 0x65c90 */ tick(s,UINT32_C(0x40a82),5); push(s,UINT32_C(0x65c90),32); }
case UINT32_C(0x40a87): { /* call 0x53b9b */ tick(s,UINT32_C(0x40a87),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x40a8c),32);s->ip=target;return; }
case UINT32_C(0x40a8c): { /* mov eax, dword ptr [0x6abda] */ tick(s,UINT32_C(0x40a8c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6abda))),32)); }
case UINT32_C(0x40a91): { /* add esp, 8 */ tick(s,UINT32_C(0x40a91),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40a94): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x40a94),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x40a97): { /* push eax */ tick(s,UINT32_C(0x40a97),1); push(s,s->r[0],32); }
case UINT32_C(0x40a98): { /* push 0x65ca8 */ tick(s,UINT32_C(0x40a98),5); push(s,UINT32_C(0x65ca8),32); }
case UINT32_C(0x40a9d): { /* call 0x53b9b */ tick(s,UINT32_C(0x40a9d),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x40aa2),32);s->ip=target;return; }
case UINT32_C(0x40aa2): { /* mov eax, dword ptr [0x6abdc] */ tick(s,UINT32_C(0x40aa2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6abdc))),32)); }
case UINT32_C(0x40aa7): { /* add esp, 8 */ tick(s,UINT32_C(0x40aa7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40aaa): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x40aaa),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x40aad): { /* push eax */ tick(s,UINT32_C(0x40aad),1); push(s,s->r[0],32); }
case UINT32_C(0x40aae): { /* push 0x65cc0 */ tick(s,UINT32_C(0x40aae),5); push(s,UINT32_C(0x65cc0),32); }
case UINT32_C(0x40ab3): { /* call 0x53b9b */ tick(s,UINT32_C(0x40ab3),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x40ab8),32);s->ip=target;return; }
case UINT32_C(0x40ab8): { /* add esp, 8 */ tick(s,UINT32_C(0x40ab8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40abb): { /* pop ebp */ tick(s,UINT32_C(0x40abb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40abc): { /* pop esi */ tick(s,UINT32_C(0x40abc),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40abd): { /* pop edx */ tick(s,UINT32_C(0x40abd),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x40abe): { /* pop ecx */ tick(s,UINT32_C(0x40abe),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x40abf): { /* pop ebx */ tick(s,UINT32_C(0x40abf),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40ac0): { /* ret  */ tick(s,UINT32_C(0x40ac0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40ad0): { /* push edx */ tick(s,UINT32_C(0x40ad0),1); push(s,s->r[2],32); }
case UINT32_C(0x40ad1): { /* push ebp */ tick(s,UINT32_C(0x40ad1),1); push(s,s->r[5],32); }
case UINT32_C(0x40ad2): { /* mov ebp, esp */ tick(s,UINT32_C(0x40ad2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x40ad4): { /* xor edx, edx */ tick(s,UINT32_C(0x40ad4),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x40ad6): { /* mov dword ptr [0x70110], edx */ tick(s,UINT32_C(0x40ad6),6); wr(s,(sb(s,3)+(UINT32_C(0x70110))),s->r[2],32); }
case UINT32_C(0x40adc): { /* mov dword ptr [0x70780], edx */ tick(s,UINT32_C(0x40adc),6); wr(s,(sb(s,3)+(UINT32_C(0x70780))),s->r[2],32); }
case UINT32_C(0x40ae2): { /* mov dword ptr [0x7010c], edx */ tick(s,UINT32_C(0x40ae2),6); wr(s,(sb(s,3)+(UINT32_C(0x7010c))),s->r[2],32); }
case UINT32_C(0x40ae8): { /* mov dword ptr [0x70128], edx */ tick(s,UINT32_C(0x40ae8),6); wr(s,(sb(s,3)+(UINT32_C(0x70128))),s->r[2],32); }
case UINT32_C(0x40aee): { /* mov dword ptr [0x70124], edx */ tick(s,UINT32_C(0x40aee),6); wr(s,(sb(s,3)+(UINT32_C(0x70124))),s->r[2],32); }
case UINT32_C(0x40af4): { /* mov word ptr [0x70788], 0xffff */ tick(s,UINT32_C(0x40af4),9); wr(s,(sb(s,3)+(UINT32_C(0x70788))),UINT32_C(0xffff),16); }
case UINT32_C(0x40afd): { /* pop ebp */ tick(s,UINT32_C(0x40afd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40afe): { /* pop edx */ tick(s,UINT32_C(0x40afe),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x40aff): { /* ret  */ tick(s,UINT32_C(0x40aff),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40b00): { /* push ebx */ tick(s,UINT32_C(0x40b00),1); push(s,s->r[3],32); }
case UINT32_C(0x40b01): { /* push ecx */ tick(s,UINT32_C(0x40b01),1); push(s,s->r[1],32); }
case UINT32_C(0x40b02): { /* push edx */ tick(s,UINT32_C(0x40b02),1); push(s,s->r[2],32); }
case UINT32_C(0x40b03): { /* push esi */ tick(s,UINT32_C(0x40b03),1); push(s,s->r[6],32); }
case UINT32_C(0x40b04): { /* push edi */ tick(s,UINT32_C(0x40b04),1); push(s,s->r[7],32); }
case UINT32_C(0x40b05): { /* push ebp */ tick(s,UINT32_C(0x40b05),1); push(s,s->r[5],32); }
case UINT32_C(0x40b06): { /* mov ebp, esp */ tick(s,UINT32_C(0x40b06),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x40b08): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x40b08),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40b0b): { /* mov word ptr [ebp - 0xc], ax */ tick(s,UINT32_C(0x40b0b),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40b0f): { /* mov ax, word ptr [0x7078e] */ tick(s,UINT32_C(0x40b0f),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x7078e))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40b15): { /* xor edx, edx */ tick(s,UINT32_C(0x40b15),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x40b17): { /* xor edi, edi */ tick(s,UINT32_C(0x40b17),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x40b19): { /* mov word ptr [ebp - 0x10], dx */ tick(s,UINT32_C(0x40b19),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40b1d): { /* mov word ptr [ebp - 8], ax */ tick(s,UINT32_C(0x40b1d),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40b21): { /* jmp 0x40c2a */ tick(s,UINT32_C(0x40b21),5); s->ip=UINT32_C(0x40c2a);return; }
case UINT32_C(0x40b26): { /* mov ax, word ptr [ecx*4 + 0x6c4e4] */ tick(s,UINT32_C(0x40b26),8); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c4e4) + (s->r[1] * 4u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40b2e): { /* mov ebx, dword ptr [ebp - 0xe] */ tick(s,UINT32_C(0x40b2e),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff2) + s->r[5])),32)); }
case UINT32_C(0x40b31): { /* mov word ptr [ebp - 4], ax */ tick(s,UINT32_C(0x40b31),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40b35): { /* sar ebx, 0x10 */ tick(s,UINT32_C(0x40b35),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x10),32);s->r[3]=(v); }
case UINT32_C(0x40b38): { /* mov eax, dword ptr [ebp - 6] */ tick(s,UINT32_C(0x40b38),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),32)); }
case UINT32_C(0x40b3b): { /* mov edx, ebx */ tick(s,UINT32_C(0x40b3b),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x40b3d): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x40b3d),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x40b40): { /* xor esi, esi */ tick(s,UINT32_C(0x40b40),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x40b42): { /* call 0x402f0 */ tick(s,UINT32_C(0x40b42),5); uint32_t target=UINT32_C(0x402f0);push(s,UINT32_C(0x40b47),32);s->ip=target;return; }
case UINT32_C(0x40b47): { /* test al, al */ tick(s,UINT32_C(0x40b47),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x40b49): { /* je 0x40b80 */ tick(s,UINT32_C(0x40b49),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40b80);return;} }
case UINT32_C(0x40b4b): { /* lea eax, [ebx*8] */ tick(s,UINT32_C(0x40b4b),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 8u))); }
case UINT32_C(0x40b52): { /* add eax, ebx */ tick(s,UINT32_C(0x40b52),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40b54): { /* cmp byte ptr [eax*8 + 0x6c84a], 0 */ tick(s,UINT32_C(0x40b54),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c84a) + (s->r[0] * 8u))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x40b5c): { /* je 0x40b80 */ tick(s,UINT32_C(0x40b5c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40b80);return;} }
case UINT32_C(0x40b5e): { /* mov eax, dword ptr [ebp - 0xa] */ tick(s,UINT32_C(0x40b5e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),32)); }
case UINT32_C(0x40b61): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x40b61),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x40b64): { /* mov edx, 6 */ tick(s,UINT32_C(0x40b64),5); s->r[2]=(UINT32_C(0x6)); }
case UINT32_C(0x40b69): { /* sub eax, ecx */ tick(s,UINT32_C(0x40b69),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40b6b): { /* sub edx, eax */ tick(s,UINT32_C(0x40b6b),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x40b6d): { /* test edx, edx */ tick(s,UINT32_C(0x40b6d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x40b6f): { /* jle 0x40b80 */ tick(s,UINT32_C(0x40b6f),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x40b80);return;} }
case UINT32_C(0x40b71): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x40b71),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x40b74): { /* mov esi, 2 */ tick(s,UINT32_C(0x40b74),5); s->r[6]=(UINT32_C(0x2)); }
case UINT32_C(0x40b79): { /* sub eax, edi */ tick(s,UINT32_C(0x40b79),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40b7b): { /* sub esi, eax */ tick(s,UINT32_C(0x40b7b),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x40b7d): { /* add esi, 4 */ tick(s,UINT32_C(0x40b7d),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x40b80): { /* cmp byte ptr [0x6ad0c], 0 */ tick(s,UINT32_C(0x40b80),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad0c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x40b87): { /* je 0x40bea */ tick(s,UINT32_C(0x40b87),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40bea);return;} }
case UINT32_C(0x40b89): { /* mov ebx, dword ptr [ebp - 6] */ tick(s,UINT32_C(0x40b89),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),32)); }
case UINT32_C(0x40b8c): { /* mov edx, dword ptr [ebp - 0xe] */ tick(s,UINT32_C(0x40b8c),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff2) + s->r[5])),32)); }
case UINT32_C(0x40b8f): { /* sar ebx, 0x10 */ tick(s,UINT32_C(0x40b8f),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x10),32);s->r[3]=(v); }
case UINT32_C(0x40b92): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x40b92),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x40b95): { /* mov eax, ebx */ tick(s,UINT32_C(0x40b95),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x40b97): { /* call 0x402f0 */ tick(s,UINT32_C(0x40b97),5); uint32_t target=UINT32_C(0x402f0);push(s,UINT32_C(0x40b9c),32);s->ip=target;return; }
case UINT32_C(0x40b9c): { /* test al, al */ tick(s,UINT32_C(0x40b9c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x40b9e): { /* je 0x40bea */ tick(s,UINT32_C(0x40b9e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40bea);return;} }
case UINT32_C(0x40ba0): { /* lea eax, [ebx*8] */ tick(s,UINT32_C(0x40ba0),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 8u))); }
case UINT32_C(0x40ba7): { /* add eax, ebx */ tick(s,UINT32_C(0x40ba7),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40ba9): { /* shl eax, 3 */ tick(s,UINT32_C(0x40ba9),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x40bac): { /* cmp byte ptr [eax + 0x6c81f], 0 */ tick(s,UINT32_C(0x40bac),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c81f) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x40bb3): { /* je 0x40bea */ tick(s,UINT32_C(0x40bb3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40bea);return;} }
case UINT32_C(0x40bb5): { /* cmp byte ptr [eax + 0x6c81e], 0 */ tick(s,UINT32_C(0x40bb5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c81e) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x40bbc): { /* je 0x40bea */ tick(s,UINT32_C(0x40bbc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40bea);return;} }
case UINT32_C(0x40bbe): { /* mov edx, dword ptr [ebp - 0xa] */ tick(s,UINT32_C(0x40bbe),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),32)); }
case UINT32_C(0x40bc1): { /* movsx eax, di */ tick(s,UINT32_C(0x40bc1),3); s->r[0]=((uint32_t)sx(((s->r[7] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x40bc4): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x40bc4),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x40bc7): { /* sub edx, eax */ tick(s,UINT32_C(0x40bc7),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x40bc9): { /* mov eax, edx */ tick(s,UINT32_C(0x40bc9),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x40bcb): { /* mov edx, 7 */ tick(s,UINT32_C(0x40bcb),5); s->r[2]=(UINT32_C(0x7)); }
case UINT32_C(0x40bd0): { /* sub edx, eax */ tick(s,UINT32_C(0x40bd0),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x40bd2): { /* mov eax, edx */ tick(s,UINT32_C(0x40bd2),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x40bd4): { /* movsx edx, si */ tick(s,UINT32_C(0x40bd4),3); s->r[2]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x40bd7): { /* cmp eax, edx */ tick(s,UINT32_C(0x40bd7),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x40bd9): { /* jle 0x40bea */ tick(s,UINT32_C(0x40bd9),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x40bea);return;} }
case UINT32_C(0x40bdb): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x40bdb),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x40bde): { /* mov esi, 2 */ tick(s,UINT32_C(0x40bde),5); s->r[6]=(UINT32_C(0x2)); }
case UINT32_C(0x40be3): { /* sub eax, edi */ tick(s,UINT32_C(0x40be3),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40be5): { /* sub esi, eax */ tick(s,UINT32_C(0x40be5),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x40be7): { /* add esi, 5 */ tick(s,UINT32_C(0x40be7),3); uint32_t a=s->r[6],b=UINT32_C(0x5),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x40bea): { /* mov ebx, dword ptr [ebp - 6] */ tick(s,UINT32_C(0x40bea),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),32)); }
case UINT32_C(0x40bed): { /* mov ecx, dword ptr [ebp - 0xe] */ tick(s,UINT32_C(0x40bed),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff2) + s->r[5])),32)); }
case UINT32_C(0x40bf0): { /* sar ebx, 0x10 */ tick(s,UINT32_C(0x40bf0),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x10),32);s->r[3]=(v); }
case UINT32_C(0x40bf3): { /* sar ecx, 0x10 */ tick(s,UINT32_C(0x40bf3),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x40bf6): { /* mov eax, ebx */ tick(s,UINT32_C(0x40bf6),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x40bf8): { /* mov edx, ecx */ tick(s,UINT32_C(0x40bf8),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x40bfa): { /* call 0x40420 */ tick(s,UINT32_C(0x40bfa),5); uint32_t target=UINT32_C(0x40420);push(s,UINT32_C(0x40bff),32);s->ip=target;return; }
case UINT32_C(0x40bff): { /* test al, al */ tick(s,UINT32_C(0x40bff),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x40c01): { /* je 0x40c1f */ tick(s,UINT32_C(0x40c01),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40c1f);return;} }
case UINT32_C(0x40c03): { /* mov esi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x40c03),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x40c06): { /* mov eax, 2 */ tick(s,UINT32_C(0x40c06),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x40c0b): { /* sub esi, edi */ tick(s,UINT32_C(0x40c0b),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x40c0d): { /* sub eax, esi */ tick(s,UINT32_C(0x40c0d),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40c0f): { /* mov edx, ecx */ tick(s,UINT32_C(0x40c0f),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x40c11): { /* mov esi, eax */ tick(s,UINT32_C(0x40c11),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x40c13): { /* mov eax, ebx */ tick(s,UINT32_C(0x40c13),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x40c15): { /* call 0x402f0 */ tick(s,UINT32_C(0x40c15),5); uint32_t target=UINT32_C(0x402f0);push(s,UINT32_C(0x40c1a),32);s->ip=target;return; }
case UINT32_C(0x40c1a): { /* test al, al */ tick(s,UINT32_C(0x40c1a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x40c1c): { /* je 0x40c1f */ tick(s,UINT32_C(0x40c1c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40c1f);return;} }
case UINT32_C(0x40c1e): { /* inc esi */ tick(s,UINT32_C(0x40c1e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x40c1f): { /* cmp si, word ptr [ebp - 0x10] */ tick(s,UINT32_C(0x40c1f),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x40c23): { /* jle 0x40c29 */ tick(s,UINT32_C(0x40c23),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x40c29);return;} }
case UINT32_C(0x40c25): { /* mov word ptr [ebp - 0x10], si */ tick(s,UINT32_C(0x40c25),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40c29): { /* inc edi */ tick(s,UINT32_C(0x40c29),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x40c2a): { /* mov edx, dword ptr [0x70780] */ tick(s,UINT32_C(0x40c2a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70780))),32)); }
case UINT32_C(0x40c30): { /* movsx ecx, di */ tick(s,UINT32_C(0x40c30),3); s->r[1]=((uint32_t)sx(((s->r[7] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x40c33): { /* cmp ecx, edx */ tick(s,UINT32_C(0x40c33),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x40c35): { /* jl 0x40b26 */ tick(s,UINT32_C(0x40c35),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x40b26);return;} }
case UINT32_C(0x40c3b): { /* mov eax, dword ptr [ebp - 0x12] */ tick(s,UINT32_C(0x40c3b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffee) + s->r[5])),32)); }
case UINT32_C(0x40c3e): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x40c3e),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x40c41): { /* mov esp, ebp */ tick(s,UINT32_C(0x40c41),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x40c43): { /* pop ebp */ tick(s,UINT32_C(0x40c43),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40c44): { /* pop edi */ tick(s,UINT32_C(0x40c44),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x40c45): { /* pop esi */ tick(s,UINT32_C(0x40c45),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40c46): { /* pop edx */ tick(s,UINT32_C(0x40c46),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x40c47): { /* pop ecx */ tick(s,UINT32_C(0x40c47),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x40c48): { /* pop ebx */ tick(s,UINT32_C(0x40c48),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40c49): { /* ret  */ tick(s,UINT32_C(0x40c49),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40c4c): { /* push ebx */ tick(s,UINT32_C(0x40c4c),1); push(s,s->r[3],32); }
case UINT32_C(0x40c4d): { /* push ecx */ tick(s,UINT32_C(0x40c4d),1); push(s,s->r[1],32); }
case UINT32_C(0x40c4e): { /* push edx */ tick(s,UINT32_C(0x40c4e),1); push(s,s->r[2],32); }
case UINT32_C(0x40c4f): { /* push esi */ tick(s,UINT32_C(0x40c4f),1); push(s,s->r[6],32); }
case UINT32_C(0x40c50): { /* push edi */ tick(s,UINT32_C(0x40c50),1); push(s,s->r[7],32); }
case UINT32_C(0x40c51): { /* push ebp */ tick(s,UINT32_C(0x40c51),1); push(s,s->r[5],32); }
case UINT32_C(0x40c52): { /* mov ebp, esp */ tick(s,UINT32_C(0x40c52),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x40c54): { /* mov ecx, 0xffffffff */ tick(s,UINT32_C(0x40c54),5); s->r[1]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x40c59): { /* xor esi, esi */ tick(s,UINT32_C(0x40c59),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x40c5b): { /* xor edx, edx */ tick(s,UINT32_C(0x40c5b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x40c5d): { /* jmp 0x40ca6 */ tick(s,UINT32_C(0x40c5d),2); s->ip=UINT32_C(0x40ca6);return; }
case UINT32_C(0x40c5f): { /* mov ebx, eax */ tick(s,UINT32_C(0x40c5f),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x40c61): { /* shl eax, 3 */ tick(s,UINT32_C(0x40c61),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x40c64): { /* add ebx, eax */ tick(s,UINT32_C(0x40c64),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x40c66): { /* shl ebx, 3 */ tick(s,UINT32_C(0x40c66),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x3),32);s->r[3]=(v); }
case UINT32_C(0x40c69): { /* cmp byte ptr [ebx + 0x6c81c], 0 */ tick(s,UINT32_C(0x40c69),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c81c) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x40c70): { /* je 0x40ca5 */ tick(s,UINT32_C(0x40c70),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40ca5);return;} }
case UINT32_C(0x40c72): { /* movsx eax, si */ tick(s,UINT32_C(0x40c72),3); s->r[0]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x40c75): { /* xor edi, edi */ tick(s,UINT32_C(0x40c75),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x40c77): { /* mov word ptr [eax*8 + 0x7013c], dx */ tick(s,UINT32_C(0x40c77),8); wr(s,(sb(s,3)+(UINT32_C(0x7013c) + (s->r[0] * 8u))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40c7f): { /* mov bx, word ptr [ebx + 0x6c838] */ tick(s,UINT32_C(0x40c7f),7); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c838) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40c86): { /* mov word ptr [eax*8 + 0x7013e], di */ tick(s,UINT32_C(0x40c86),8); wr(s,(sb(s,3)+(UINT32_C(0x7013e) + (s->r[0] * 8u))),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40c8e): { /* mov ecx, edx */ tick(s,UINT32_C(0x40c8e),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x40c90): { /* mov word ptr [eax*8 + 0x70140], bx */ tick(s,UINT32_C(0x40c90),8); wr(s,(sb(s,3)+(UINT32_C(0x70140) + (s->r[0] * 8u))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40c98): { /* movsx eax, si */ tick(s,UINT32_C(0x40c98),3); s->r[0]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x40c9b): { /* xor bl, bl */ tick(s,UINT32_C(0x40c9b),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x40c9d): { /* inc esi */ tick(s,UINT32_C(0x40c9d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x40c9e): { /* mov byte ptr [eax*8 + 0x70142], bl */ tick(s,UINT32_C(0x40c9e),7); wr(s,(sb(s,3)+(UINT32_C(0x70142) + (s->r[0] * 8u))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x40ca5): { /* inc edx */ tick(s,UINT32_C(0x40ca5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x40ca6): { /* mov ebx, dword ptr [0x70110] */ tick(s,UINT32_C(0x40ca6),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70110))),32)); }
case UINT32_C(0x40cac): { /* movsx eax, dx */ tick(s,UINT32_C(0x40cac),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x40caf): { /* cmp eax, ebx */ tick(s,UINT32_C(0x40caf),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x40cb1): { /* jl 0x40c5f */ tick(s,UINT32_C(0x40cb1),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x40c5f);return;} }
case UINT32_C(0x40cb3): { /* cmp si, 1 */ tick(s,UINT32_C(0x40cb3),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x40cb7): { /* je 0x40cbe */ tick(s,UINT32_C(0x40cb7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40cbe);return;} }
case UINT32_C(0x40cb9): { /* mov ecx, 0xffffffff */ tick(s,UINT32_C(0x40cb9),5); s->r[1]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x40cbe): { /* mov eax, ecx */ tick(s,UINT32_C(0x40cbe),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x40cc0): { /* mov word ptr [0x7078a], si */ tick(s,UINT32_C(0x40cc0),7); wr(s,(sb(s,3)+(UINT32_C(0x7078a))),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40cc7): { /* pop ebp */ tick(s,UINT32_C(0x40cc7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40cc8): { /* pop edi */ tick(s,UINT32_C(0x40cc8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x40cc9): { /* pop esi */ tick(s,UINT32_C(0x40cc9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40cca): { /* pop edx */ tick(s,UINT32_C(0x40cca),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x40ccb): { /* pop ecx */ tick(s,UINT32_C(0x40ccb),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x40ccc): { /* pop ebx */ tick(s,UINT32_C(0x40ccc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40ccd): { /* ret  */ tick(s,UINT32_C(0x40ccd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40cd0): { /* push ebx */ tick(s,UINT32_C(0x40cd0),1); push(s,s->r[3],32); }
case UINT32_C(0x40cd1): { /* push ecx */ tick(s,UINT32_C(0x40cd1),1); push(s,s->r[1],32); }
case UINT32_C(0x40cd2): { /* push edx */ tick(s,UINT32_C(0x40cd2),1); push(s,s->r[2],32); }
case UINT32_C(0x40cd3): { /* push esi */ tick(s,UINT32_C(0x40cd3),1); push(s,s->r[6],32); }
case UINT32_C(0x40cd4): { /* push edi */ tick(s,UINT32_C(0x40cd4),1); push(s,s->r[7],32); }
case UINT32_C(0x40cd5): { /* push ebp */ tick(s,UINT32_C(0x40cd5),1); push(s,s->r[5],32); }
case UINT32_C(0x40cd6): { /* mov ebp, esp */ tick(s,UINT32_C(0x40cd6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x40cd8): { /* mov ebx, 0xffffffff */ tick(s,UINT32_C(0x40cd8),5); s->r[3]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x40cdd): { /* mov esi, 0x3e8 */ tick(s,UINT32_C(0x40cdd),5); s->r[6]=(UINT32_C(0x3e8)); }
case UINT32_C(0x40ce2): { /* xor ecx, ecx */ tick(s,UINT32_C(0x40ce2),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x40ce4): { /* jmp 0x40d0b */ tick(s,UINT32_C(0x40ce4),2); s->ip=UINT32_C(0x40d0b);return; }
case UINT32_C(0x40ce6): { /* movsx edx, cx */ tick(s,UINT32_C(0x40ce6),3); s->r[2]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x40ce9): { /* mov di, word ptr [edx*8 + 0x7013c] */ tick(s,UINT32_C(0x40ce9),8); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x7013c) + (s->r[2] * 8u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40cf1): { /* movsx eax, di */ tick(s,UINT32_C(0x40cf1),3); s->r[0]=((uint32_t)sx(((s->r[7] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x40cf4): { /* call 0x40b00 */ tick(s,UINT32_C(0x40cf4),5); uint32_t target=UINT32_C(0x40b00);push(s,UINT32_C(0x40cf9),32);s->ip=target;return; }
case UINT32_C(0x40cf9): { /* mov word ptr [edx*8 + 0x7013e], ax */ tick(s,UINT32_C(0x40cf9),8); wr(s,(sb(s,3)+(UINT32_C(0x7013e) + (s->r[2] * 8u))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40d01): { /* cmp ax, si */ tick(s,UINT32_C(0x40d01),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x40d04): { /* jge 0x40d0a */ tick(s,UINT32_C(0x40d04),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x40d0a);return;} }
case UINT32_C(0x40d06): { /* mov esi, eax */ tick(s,UINT32_C(0x40d06),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x40d08): { /* mov ebx, edi */ tick(s,UINT32_C(0x40d08),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x40d0a): { /* inc ecx */ tick(s,UINT32_C(0x40d0a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x40d0b): { /* cmp cx, word ptr [0x7078a] */ tick(s,UINT32_C(0x40d0b),7); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x7078a))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x40d12): { /* jl 0x40ce6 */ tick(s,UINT32_C(0x40d12),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x40ce6);return;} }
case UINT32_C(0x40d14): { /* xor ecx, ecx */ tick(s,UINT32_C(0x40d14),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x40d16): { /* xor eax, eax */ tick(s,UINT32_C(0x40d16),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40d18): { /* jmp 0x40d34 */ tick(s,UINT32_C(0x40d18),2); s->ip=UINT32_C(0x40d34);return; }
case UINT32_C(0x40d1a): { /* movsx edx, ax */ tick(s,UINT32_C(0x40d1a),3); s->r[2]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x40d1d): { /* shl edx, 3 */ tick(s,UINT32_C(0x40d1d),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x3),32);s->r[2]=(v); }
case UINT32_C(0x40d20): { /* cmp si, word ptr [edx + 0x7013e] */ tick(s,UINT32_C(0x40d20),7); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x7013e) + s->r[2])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x40d27): { /* jne 0x40d2c */ tick(s,UINT32_C(0x40d27),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40d2c);return;} }
case UINT32_C(0x40d29): { /* inc ecx */ tick(s,UINT32_C(0x40d29),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x40d2a): { /* jmp 0x40d33 */ tick(s,UINT32_C(0x40d2a),2); s->ip=UINT32_C(0x40d33);return; }
case UINT32_C(0x40d2c): { /* mov byte ptr [edx + 0x70142], 1 */ tick(s,UINT32_C(0x40d2c),7); wr(s,(sb(s,3)+(UINT32_C(0x70142) + s->r[2])),UINT32_C(0x1),8); }
case UINT32_C(0x40d33): { /* inc eax */ tick(s,UINT32_C(0x40d33),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x40d34): { /* cmp ax, word ptr [0x7078a] */ tick(s,UINT32_C(0x40d34),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x7078a))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x40d3b): { /* jl 0x40d1a */ tick(s,UINT32_C(0x40d3b),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x40d1a);return;} }
case UINT32_C(0x40d3d): { /* cmp cx, 1 */ tick(s,UINT32_C(0x40d3d),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x40d41): { /* je 0x40d48 */ tick(s,UINT32_C(0x40d41),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40d48);return;} }
case UINT32_C(0x40d43): { /* mov ebx, 0xffffffff */ tick(s,UINT32_C(0x40d43),5); s->r[3]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x40d48): { /* mov eax, ebx */ tick(s,UINT32_C(0x40d48),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x40d4a): { /* pop ebp */ tick(s,UINT32_C(0x40d4a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40d4b): { /* pop edi */ tick(s,UINT32_C(0x40d4b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x40d4c): { /* pop esi */ tick(s,UINT32_C(0x40d4c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40d4d): { /* pop edx */ tick(s,UINT32_C(0x40d4d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x40d4e): { /* pop ecx */ tick(s,UINT32_C(0x40d4e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x40d4f): { /* pop ebx */ tick(s,UINT32_C(0x40d4f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40d50): { /* ret  */ tick(s,UINT32_C(0x40d50),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40d54): { /* push ebx */ tick(s,UINT32_C(0x40d54),1); push(s,s->r[3],32); }
case UINT32_C(0x40d55): { /* push ecx */ tick(s,UINT32_C(0x40d55),1); push(s,s->r[1],32); }
case UINT32_C(0x40d56): { /* push edx */ tick(s,UINT32_C(0x40d56),1); push(s,s->r[2],32); }
case UINT32_C(0x40d57): { /* push esi */ tick(s,UINT32_C(0x40d57),1); push(s,s->r[6],32); }
case UINT32_C(0x40d58): { /* push ebp */ tick(s,UINT32_C(0x40d58),1); push(s,s->r[5],32); }
case UINT32_C(0x40d59): { /* mov ebp, esp */ tick(s,UINT32_C(0x40d59),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x40d5b): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x40d5b),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x40d60): { /* xor ecx, ecx */ tick(s,UINT32_C(0x40d60),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x40d62): { /* xor ebx, ebx */ tick(s,UINT32_C(0x40d62),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x40d64): { /* jmp 0x40d8d */ tick(s,UINT32_C(0x40d64),2); s->ip=UINT32_C(0x40d8d);return; }
case UINT32_C(0x40d66): { /* movsx eax, bx */ tick(s,UINT32_C(0x40d66),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x40d69): { /* shl eax, 3 */ tick(s,UINT32_C(0x40d69),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x40d6c): { /* cmp byte ptr [eax + 0x70142], 0 */ tick(s,UINT32_C(0x40d6c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70142) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x40d73): { /* jne 0x40d8c */ tick(s,UINT32_C(0x40d73),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40d8c);return;} }
case UINT32_C(0x40d75): { /* mov si, word ptr [eax + 0x7013c] */ tick(s,UINT32_C(0x40d75),7); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x7013c) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40d7c): { /* mov ax, word ptr [eax + 0x70140] */ tick(s,UINT32_C(0x40d7c),7); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x70140) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40d83): { /* cmp ax, cx */ tick(s,UINT32_C(0x40d83),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x40d86): { /* jl 0x40d8c */ tick(s,UINT32_C(0x40d86),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x40d8c);return;} }
case UINT32_C(0x40d88): { /* mov ecx, eax */ tick(s,UINT32_C(0x40d88),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x40d8a): { /* mov edx, esi */ tick(s,UINT32_C(0x40d8a),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x40d8c): { /* inc ebx */ tick(s,UINT32_C(0x40d8c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x40d8d): { /* cmp bx, word ptr [0x7078a] */ tick(s,UINT32_C(0x40d8d),7); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x7078a))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x40d94): { /* jl 0x40d66 */ tick(s,UINT32_C(0x40d94),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x40d66);return;} }
case UINT32_C(0x40d96): { /* xor esi, esi */ tick(s,UINT32_C(0x40d96),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x40d98): { /* xor ebx, ebx */ tick(s,UINT32_C(0x40d98),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x40d9a): { /* jmp 0x40dbf */ tick(s,UINT32_C(0x40d9a),2); s->ip=UINT32_C(0x40dbf);return; }
case UINT32_C(0x40d9c): { /* movsx eax, bx */ tick(s,UINT32_C(0x40d9c),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x40d9f): { /* shl eax, 3 */ tick(s,UINT32_C(0x40d9f),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x40da2): { /* cmp byte ptr [eax + 0x70142], 0 */ tick(s,UINT32_C(0x40da2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70142) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x40da9): { /* jne 0x40dbe */ tick(s,UINT32_C(0x40da9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40dbe);return;} }
case UINT32_C(0x40dab): { /* cmp cx, word ptr [eax + 0x70140] */ tick(s,UINT32_C(0x40dab),7); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x70140) + s->r[0])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x40db2): { /* jne 0x40db7 */ tick(s,UINT32_C(0x40db2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40db7);return;} }
case UINT32_C(0x40db4): { /* inc esi */ tick(s,UINT32_C(0x40db4),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x40db5): { /* jmp 0x40dbe */ tick(s,UINT32_C(0x40db5),2); s->ip=UINT32_C(0x40dbe);return; }
case UINT32_C(0x40db7): { /* mov byte ptr [eax + 0x70142], 1 */ tick(s,UINT32_C(0x40db7),7); wr(s,(sb(s,3)+(UINT32_C(0x70142) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x40dbe): { /* inc ebx */ tick(s,UINT32_C(0x40dbe),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x40dbf): { /* cmp bx, word ptr [0x7078a] */ tick(s,UINT32_C(0x40dbf),7); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x7078a))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x40dc6): { /* jl 0x40d9c */ tick(s,UINT32_C(0x40dc6),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x40d9c);return;} }
case UINT32_C(0x40dc8): { /* cmp si, 1 */ tick(s,UINT32_C(0x40dc8),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x40dcc): { /* je 0x40dd3 */ tick(s,UINT32_C(0x40dcc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40dd3);return;} }
case UINT32_C(0x40dce): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x40dce),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x40dd3): { /* mov eax, edx */ tick(s,UINT32_C(0x40dd3),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x40dd5): { /* pop ebp */ tick(s,UINT32_C(0x40dd5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40dd6): { /* pop esi */ tick(s,UINT32_C(0x40dd6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40dd7): { /* pop edx */ tick(s,UINT32_C(0x40dd7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x40dd8): { /* pop ecx */ tick(s,UINT32_C(0x40dd8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x40dd9): { /* pop ebx */ tick(s,UINT32_C(0x40dd9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40dda): { /* ret  */ tick(s,UINT32_C(0x40dda),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40ddc): { /* push ebx */ tick(s,UINT32_C(0x40ddc),1); push(s,s->r[3],32); }
case UINT32_C(0x40ddd): { /* push ecx */ tick(s,UINT32_C(0x40ddd),1); push(s,s->r[1],32); }
case UINT32_C(0x40dde): { /* push edx */ tick(s,UINT32_C(0x40dde),1); push(s,s->r[2],32); }
case UINT32_C(0x40ddf): { /* push esi */ tick(s,UINT32_C(0x40ddf),1); push(s,s->r[6],32); }
case UINT32_C(0x40de0): { /* push edi */ tick(s,UINT32_C(0x40de0),1); push(s,s->r[7],32); }
case UINT32_C(0x40de1): { /* push ebp */ tick(s,UINT32_C(0x40de1),1); push(s,s->r[5],32); }
case UINT32_C(0x40de2): { /* mov ebp, esp */ tick(s,UINT32_C(0x40de2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x40de4): { /* mov ebx, 0xffffffff */ tick(s,UINT32_C(0x40de4),5); s->r[3]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x40de9): { /* xor ecx, ecx */ tick(s,UINT32_C(0x40de9),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x40deb): { /* mov esi, ebx */ tick(s,UINT32_C(0x40deb),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x40ded): { /* jmp 0x40e25 */ tick(s,UINT32_C(0x40ded),2); s->ip=UINT32_C(0x40e25);return; }
case UINT32_C(0x40def): { /* movsx eax, cx */ tick(s,UINT32_C(0x40def),3); s->r[0]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x40df2): { /* shl eax, 3 */ tick(s,UINT32_C(0x40df2),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x40df5): { /* cmp byte ptr [eax + 0x70142], 0 */ tick(s,UINT32_C(0x40df5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70142) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x40dfc): { /* jne 0x40e24 */ tick(s,UINT32_C(0x40dfc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40e24);return;} }
case UINT32_C(0x40dfe): { /* mov di, word ptr [eax + 0x7013c] */ tick(s,UINT32_C(0x40dfe),7); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x7013c) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40e05): { /* movsx edx, di */ tick(s,UINT32_C(0x40e05),3); s->r[2]=((uint32_t)sx(((s->r[7] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x40e08): { /* lea eax, [edx*8] */ tick(s,UINT32_C(0x40e08),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 8u))); }
case UINT32_C(0x40e0f): { /* add eax, edx */ tick(s,UINT32_C(0x40e0f),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40e11): { /* shl eax, 3 */ tick(s,UINT32_C(0x40e11),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x40e14): { /* mov dx, word ptr [eax + 0x6c810] */ tick(s,UINT32_C(0x40e14),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c810) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40e1b): { /* cmp si, dx */ tick(s,UINT32_C(0x40e1b),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x40e1e): { /* jge 0x40e24 */ tick(s,UINT32_C(0x40e1e),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x40e24);return;} }
case UINT32_C(0x40e20): { /* mov esi, edx */ tick(s,UINT32_C(0x40e20),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x40e22): { /* mov ebx, edi */ tick(s,UINT32_C(0x40e22),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x40e24): { /* inc ecx */ tick(s,UINT32_C(0x40e24),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x40e25): { /* cmp cx, word ptr [0x7078a] */ tick(s,UINT32_C(0x40e25),7); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x7078a))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x40e2c): { /* jl 0x40def */ tick(s,UINT32_C(0x40e2c),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x40def);return;} }
case UINT32_C(0x40e2e): { /* movsx eax, bx */ tick(s,UINT32_C(0x40e2e),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x40e31): { /* cmp eax, -1 */ tick(s,UINT32_C(0x40e31),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x40e34): { /* jne 0x40e6e */ tick(s,UINT32_C(0x40e34),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40e6e);return;} }
case UINT32_C(0x40e36): { /* xor ecx, ecx */ tick(s,UINT32_C(0x40e36),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x40e38): { /* jmp 0x40e65 */ tick(s,UINT32_C(0x40e38),2); s->ip=UINT32_C(0x40e65);return; }
case UINT32_C(0x40e3a): { /* movsx eax, cx */ tick(s,UINT32_C(0x40e3a),3); s->r[0]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x40e3d): { /* mov di, word ptr [eax*8 + 0x7013c] */ tick(s,UINT32_C(0x40e3d),8); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x7013c) + (s->r[0] * 8u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40e45): { /* movsx edx, di */ tick(s,UINT32_C(0x40e45),3); s->r[2]=((uint32_t)sx(((s->r[7] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x40e48): { /* lea eax, [edx*8] */ tick(s,UINT32_C(0x40e48),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 8u))); }
case UINT32_C(0x40e4f): { /* add eax, edx */ tick(s,UINT32_C(0x40e4f),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40e51): { /* shl eax, 3 */ tick(s,UINT32_C(0x40e51),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x40e54): { /* mov dx, word ptr [eax + 0x6c810] */ tick(s,UINT32_C(0x40e54),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c810) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40e5b): { /* cmp si, dx */ tick(s,UINT32_C(0x40e5b),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x40e5e): { /* jge 0x40e64 */ tick(s,UINT32_C(0x40e5e),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x40e64);return;} }
case UINT32_C(0x40e60): { /* mov esi, edx */ tick(s,UINT32_C(0x40e60),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x40e62): { /* mov ebx, edi */ tick(s,UINT32_C(0x40e62),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x40e64): { /* inc ecx */ tick(s,UINT32_C(0x40e64),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x40e65): { /* cmp cx, word ptr [0x7078a] */ tick(s,UINT32_C(0x40e65),7); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x7078a))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x40e6c): { /* jl 0x40e3a */ tick(s,UINT32_C(0x40e6c),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x40e3a);return;} }
case UINT32_C(0x40e6e): { /* mov eax, ebx */ tick(s,UINT32_C(0x40e6e),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x40e70): { /* pop ebp */ tick(s,UINT32_C(0x40e70),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40e71): { /* pop edi */ tick(s,UINT32_C(0x40e71),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x40e72): { /* pop esi */ tick(s,UINT32_C(0x40e72),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40e73): { /* pop edx */ tick(s,UINT32_C(0x40e73),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x40e74): { /* pop ecx */ tick(s,UINT32_C(0x40e74),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x40e75): { /* pop ebx */ tick(s,UINT32_C(0x40e75),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40e76): { /* ret  */ tick(s,UINT32_C(0x40e76),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40e78): { /* push edx */ tick(s,UINT32_C(0x40e78),1); push(s,s->r[2],32); }
case UINT32_C(0x40e79): { /* push ebp */ tick(s,UINT32_C(0x40e79),1); push(s,s->r[5],32); }
case UINT32_C(0x40e7a): { /* mov ebp, esp */ tick(s,UINT32_C(0x40e7a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x40e7c): { /* call 0x40c4c */ tick(s,UINT32_C(0x40e7c),5); uint32_t target=UINT32_C(0x40c4c);push(s,UINT32_C(0x40e81),32);s->ip=target;return; }
case UINT32_C(0x40e81): { /* cwde  */ tick(s,UINT32_C(0x40e81),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x40e82): { /* cmp eax, -1 */ tick(s,UINT32_C(0x40e82),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x40e85): { /* je 0x40e8e */ tick(s,UINT32_C(0x40e85),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40e8e);return;} }
case UINT32_C(0x40e87): { /* mov edx, eax */ tick(s,UINT32_C(0x40e87),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x40e89): { /* mov eax, edx */ tick(s,UINT32_C(0x40e89),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x40e8b): { /* pop ebp */ tick(s,UINT32_C(0x40e8b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40e8c): { /* pop edx */ tick(s,UINT32_C(0x40e8c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x40e8d): { /* ret  */ tick(s,UINT32_C(0x40e8d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40e8e): { /* call 0x40cd0 */ tick(s,UINT32_C(0x40e8e),5); uint32_t target=UINT32_C(0x40cd0);push(s,UINT32_C(0x40e93),32);s->ip=target;return; }
case UINT32_C(0x40e93): { /* cwde  */ tick(s,UINT32_C(0x40e93),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x40e94): { /* cmp eax, -1 */ tick(s,UINT32_C(0x40e94),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x40e97): { /* je 0x40ea0 */ tick(s,UINT32_C(0x40e97),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40ea0);return;} }
case UINT32_C(0x40e99): { /* mov edx, eax */ tick(s,UINT32_C(0x40e99),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x40e9b): { /* mov eax, edx */ tick(s,UINT32_C(0x40e9b),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x40e9d): { /* pop ebp */ tick(s,UINT32_C(0x40e9d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40e9e): { /* pop edx */ tick(s,UINT32_C(0x40e9e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x40e9f): { /* ret  */ tick(s,UINT32_C(0x40e9f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40ea0): { /* call 0x40d54 */ tick(s,UINT32_C(0x40ea0),5); uint32_t target=UINT32_C(0x40d54);push(s,UINT32_C(0x40ea5),32);s->ip=target;return; }
case UINT32_C(0x40ea5): { /* cwde  */ tick(s,UINT32_C(0x40ea5),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x40ea6): { /* cmp eax, -1 */ tick(s,UINT32_C(0x40ea6),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x40ea9): { /* je 0x40eb2 */ tick(s,UINT32_C(0x40ea9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40eb2);return;} }
case UINT32_C(0x40eab): { /* mov edx, eax */ tick(s,UINT32_C(0x40eab),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x40ead): { /* mov eax, edx */ tick(s,UINT32_C(0x40ead),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x40eaf): { /* pop ebp */ tick(s,UINT32_C(0x40eaf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40eb0): { /* pop edx */ tick(s,UINT32_C(0x40eb0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x40eb1): { /* ret  */ tick(s,UINT32_C(0x40eb1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40eb2): { /* call 0x40ddc */ tick(s,UINT32_C(0x40eb2),5); uint32_t target=UINT32_C(0x40ddc);push(s,UINT32_C(0x40eb7),32);s->ip=target;return; }
case UINT32_C(0x40eb7): { /* cwde  */ tick(s,UINT32_C(0x40eb7),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x40eb8): { /* cmp eax, -1 */ tick(s,UINT32_C(0x40eb8),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x40ebb): { /* je 0x40ec4 */ tick(s,UINT32_C(0x40ebb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40ec4);return;} }
case UINT32_C(0x40ebd): { /* mov edx, eax */ tick(s,UINT32_C(0x40ebd),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x40ebf): { /* mov eax, edx */ tick(s,UINT32_C(0x40ebf),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x40ec1): { /* pop ebp */ tick(s,UINT32_C(0x40ec1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40ec2): { /* pop edx */ tick(s,UINT32_C(0x40ec2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x40ec3): { /* ret  */ tick(s,UINT32_C(0x40ec3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40ec4): { /* push 0x65cd4 */ tick(s,UINT32_C(0x40ec4),5); push(s,UINT32_C(0x65cd4),32); }
case UINT32_C(0x40ec9): { /* call 0x53b9b */ tick(s,UINT32_C(0x40ec9),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x40ece),32);s->ip=target;return; }
case UINT32_C(0x40ece): { /* add esp, 4 */ tick(s,UINT32_C(0x40ece),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40ed1): { /* mov eax, edx */ tick(s,UINT32_C(0x40ed1),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x40ed3): { /* pop ebp */ tick(s,UINT32_C(0x40ed3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40ed4): { /* pop edx */ tick(s,UINT32_C(0x40ed4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x40ed5): { /* ret  */ tick(s,UINT32_C(0x40ed5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40ed8): { /* push ebx */ tick(s,UINT32_C(0x40ed8),1); push(s,s->r[3],32); }
case UINT32_C(0x40ed9): { /* push edx */ tick(s,UINT32_C(0x40ed9),1); push(s,s->r[2],32); }
case UINT32_C(0x40eda): { /* push ebp */ tick(s,UINT32_C(0x40eda),1); push(s,s->r[5],32); }
case UINT32_C(0x40edb): { /* mov ebp, esp */ tick(s,UINT32_C(0x40edb),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x40edd): { /* movsx edx, ax */ tick(s,UINT32_C(0x40edd),3); s->r[2]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x40ee0): { /* lea eax, [edx*8] */ tick(s,UINT32_C(0x40ee0),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 8u))); }
case UINT32_C(0x40ee7): { /* add eax, edx */ tick(s,UINT32_C(0x40ee7),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40ee9): { /* mov edx, dword ptr [eax*8 + 0x6c814] */ tick(s,UINT32_C(0x40ee9),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c814) + (s->r[0] * 8u))),32)); }
case UINT32_C(0x40ef0): { /* mov eax, dword ptr [edx - 2] */ tick(s,UINT32_C(0x40ef0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[2])),32)); }
case UINT32_C(0x40ef3): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x40ef3),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x40ef6): { /* cmp eax, -1 */ tick(s,UINT32_C(0x40ef6),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x40ef9): { /* je 0x40f3f */ tick(s,UINT32_C(0x40ef9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40f3f);return;} }
case UINT32_C(0x40efb): { /* mov ebx, eax */ tick(s,UINT32_C(0x40efb),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x40efd): { /* shl eax, 3 */ tick(s,UINT32_C(0x40efd),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x40f00): { /* add eax, ebx */ tick(s,UINT32_C(0x40f00),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40f02): { /* mov bx, word ptr [eax*8 + 0x6c812] */ tick(s,UINT32_C(0x40f02),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c812) + (s->r[0] * 8u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40f0a): { /* dec ebx */ tick(s,UINT32_C(0x40f0a),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x40f0b): { /* mov word ptr [eax*8 + 0x6c812], bx */ tick(s,UINT32_C(0x40f0b),8); wr(s,(sb(s,3)+(UINT32_C(0x6c812) + (s->r[0] * 8u))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40f13): { /* test bx, bx */ tick(s,UINT32_C(0x40f13),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x40f16): { /* jg 0x40f3a */ tick(s,UINT32_C(0x40f16),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x40f3a);return;} }
case UINT32_C(0x40f18): { /* mov ebx, dword ptr [edx - 2] */ tick(s,UINT32_C(0x40f18),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[2])),32)); }
case UINT32_C(0x40f1b): { /* sar ebx, 0x10 */ tick(s,UINT32_C(0x40f1b),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x10),32);s->r[3]=(v); }
case UINT32_C(0x40f1e): { /* lea eax, [ebx*8] */ tick(s,UINT32_C(0x40f1e),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 8u))); }
case UINT32_C(0x40f25): { /* add eax, ebx */ tick(s,UINT32_C(0x40f25),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40f27): { /* shl eax, 3 */ tick(s,UINT32_C(0x40f27),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x40f2a): { /* cmp byte ptr [eax + 0x6c841], 0 */ tick(s,UINT32_C(0x40f2a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c841) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x40f31): { /* jne 0x40f3a */ tick(s,UINT32_C(0x40f31),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40f3a);return;} }
case UINT32_C(0x40f33): { /* mov byte ptr [eax + 0x6c81c], 1 */ tick(s,UINT32_C(0x40f33),7); wr(s,(sb(s,3)+(UINT32_C(0x6c81c) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x40f3a): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x40f3a),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x40f3d): { /* jmp 0x40ef0 */ tick(s,UINT32_C(0x40f3d),2); s->ip=UINT32_C(0x40ef0);return; }
case UINT32_C(0x40f3f): { /* pop ebp */ tick(s,UINT32_C(0x40f3f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40f40): { /* pop edx */ tick(s,UINT32_C(0x40f40),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x40f41): { /* pop ebx */ tick(s,UINT32_C(0x40f41),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40f42): { /* ret  */ tick(s,UINT32_C(0x40f42),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40f44): { /* push edx */ tick(s,UINT32_C(0x40f44),1); push(s,s->r[2],32); }
case UINT32_C(0x40f45): { /* push ebp */ tick(s,UINT32_C(0x40f45),1); push(s,s->r[5],32); }
case UINT32_C(0x40f46): { /* mov ebp, esp */ tick(s,UINT32_C(0x40f46),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x40f48): { /* mov dx, word ptr [0x7078e] */ tick(s,UINT32_C(0x40f48),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x7078e))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40f4f): { /* inc edx */ tick(s,UINT32_C(0x40f4f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x40f50): { /* mov word ptr [0x70788], ax */ tick(s,UINT32_C(0x40f50),6); wr(s,(sb(s,3)+(UINT32_C(0x70788))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40f56): { /* mov word ptr [0x7078e], dx */ tick(s,UINT32_C(0x40f56),7); wr(s,(sb(s,3)+(UINT32_C(0x7078e))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40f5d): { /* pop ebp */ tick(s,UINT32_C(0x40f5d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40f5e): { /* pop edx */ tick(s,UINT32_C(0x40f5e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x40f5f): { /* ret  */ tick(s,UINT32_C(0x40f5f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40f60): { /* push ebx */ tick(s,UINT32_C(0x40f60),1); push(s,s->r[3],32); }
case UINT32_C(0x40f61): { /* push ecx */ tick(s,UINT32_C(0x40f61),1); push(s,s->r[1],32); }
case UINT32_C(0x40f62): { /* push edx */ tick(s,UINT32_C(0x40f62),1); push(s,s->r[2],32); }
case UINT32_C(0x40f63): { /* push ebp */ tick(s,UINT32_C(0x40f63),1); push(s,s->r[5],32); }
case UINT32_C(0x40f64): { /* mov ebp, esp */ tick(s,UINT32_C(0x40f64),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x40f66): { /* movsx edx, ax */ tick(s,UINT32_C(0x40f66),3); s->r[2]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x40f69): { /* mov ebx, dword ptr [0x70780] */ tick(s,UINT32_C(0x40f69),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70780))),32)); }
case UINT32_C(0x40f6f): { /* mov ecx, edx */ tick(s,UINT32_C(0x40f6f),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x40f71): { /* lea eax, [edx*8] */ tick(s,UINT32_C(0x40f71),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 8u))); }
case UINT32_C(0x40f78): { /* inc ebx */ tick(s,UINT32_C(0x40f78),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x40f79): { /* add eax, edx */ tick(s,UINT32_C(0x40f79),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40f7b): { /* xor cl, dl */ tick(s,UINT32_C(0x40f7b),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x40f7d): { /* mov dword ptr [ebx*4 + 0x6c4e0], edx */ tick(s,UINT32_C(0x40f7d),7); wr(s,(sb(s,3)+(UINT32_C(0x6c4e0) + (s->r[3] * 4u))),s->r[2],32); }
case UINT32_C(0x40f84): { /* mov byte ptr [eax*8 + 0x6c81c], cl */ tick(s,UINT32_C(0x40f84),7); wr(s,(sb(s,3)+(UINT32_C(0x6c81c) + (s->r[0] * 8u))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x40f8b): { /* mov eax, edx */ tick(s,UINT32_C(0x40f8b),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x40f8d): { /* mov dword ptr [0x70780], ebx */ tick(s,UINT32_C(0x40f8d),6); wr(s,(sb(s,3)+(UINT32_C(0x70780))),s->r[3],32); }
case UINT32_C(0x40f93): { /* call 0x40f44 */ tick(s,UINT32_C(0x40f93),5); uint32_t target=UINT32_C(0x40f44);push(s,UINT32_C(0x40f98),32);s->ip=target;return; }
case UINT32_C(0x40f98): { /* mov eax, edx */ tick(s,UINT32_C(0x40f98),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x40f9a): { /* call 0x40ed8 */ tick(s,UINT32_C(0x40f9a),5); uint32_t target=UINT32_C(0x40ed8);push(s,UINT32_C(0x40f9f),32);s->ip=target;return; }
case UINT32_C(0x40f9f): { /* pop ebp */ tick(s,UINT32_C(0x40f9f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40fa0): { /* pop edx */ tick(s,UINT32_C(0x40fa0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x40fa1): { /* pop ecx */ tick(s,UINT32_C(0x40fa1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x40fa2): { /* pop ebx */ tick(s,UINT32_C(0x40fa2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40fa3): { /* ret  */ tick(s,UINT32_C(0x40fa3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40fa4): { /* push ebx */ tick(s,UINT32_C(0x40fa4),1); push(s,s->r[3],32); }
case UINT32_C(0x40fa5): { /* push ecx */ tick(s,UINT32_C(0x40fa5),1); push(s,s->r[1],32); }
case UINT32_C(0x40fa6): { /* push edx */ tick(s,UINT32_C(0x40fa6),1); push(s,s->r[2],32); }
case UINT32_C(0x40fa7): { /* push ebp */ tick(s,UINT32_C(0x40fa7),1); push(s,s->r[5],32); }
case UINT32_C(0x40fa8): { /* mov ebp, esp */ tick(s,UINT32_C(0x40fa8),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x40faa): { /* xor edx, edx */ tick(s,UINT32_C(0x40faa),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x40fac): { /* mov ebx, 0xffffffff */ tick(s,UINT32_C(0x40fac),5); s->r[3]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x40fb1): { /* mov word ptr [0x7078e], dx */ tick(s,UINT32_C(0x40fb1),7); wr(s,(sb(s,3)+(UINT32_C(0x7078e))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40fb8): { /* mov word ptr [0x70788], bx */ tick(s,UINT32_C(0x40fb8),7); wr(s,(sb(s,3)+(UINT32_C(0x70788))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40fbf): { /* jmp 0x40fda */ tick(s,UINT32_C(0x40fbf),2); s->ip=UINT32_C(0x40fda);return; }
case UINT32_C(0x40fc1): { /* mov eax, dword ptr [0x70780] */ tick(s,UINT32_C(0x40fc1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70780))),32)); }
case UINT32_C(0x40fc6): { /* cmp eax, dword ptr [0x70110] */ tick(s,UINT32_C(0x40fc6),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x70110))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x40fcc): { /* je 0x40fe7 */ tick(s,UINT32_C(0x40fcc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40fe7);return;} }
case UINT32_C(0x40fce): { /* call 0x40e78 */ tick(s,UINT32_C(0x40fce),5); uint32_t target=UINT32_C(0x40e78);push(s,UINT32_C(0x40fd3),32);s->ip=target;return; }
case UINT32_C(0x40fd3): { /* cwde  */ tick(s,UINT32_C(0x40fd3),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x40fd4): { /* call 0x40f60 */ tick(s,UINT32_C(0x40fd4),5); uint32_t target=UINT32_C(0x40f60);push(s,UINT32_C(0x40fd9),32);s->ip=target;return; }
case UINT32_C(0x40fd9): { /* inc edx */ tick(s,UINT32_C(0x40fd9),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x40fda): { /* mov ecx, dword ptr [0x70110] */ tick(s,UINT32_C(0x40fda),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70110))),32)); }
case UINT32_C(0x40fe0): { /* movsx eax, dx */ tick(s,UINT32_C(0x40fe0),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x40fe3): { /* cmp eax, ecx */ tick(s,UINT32_C(0x40fe3),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x40fe5): { /* jl 0x40fc1 */ tick(s,UINT32_C(0x40fe5),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x40fc1);return;} }
case UINT32_C(0x40fe7): { /* pop ebp */ tick(s,UINT32_C(0x40fe7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40fe8): { /* pop edx */ tick(s,UINT32_C(0x40fe8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x40fe9): { /* pop ecx */ tick(s,UINT32_C(0x40fe9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x40fea): { /* pop ebx */ tick(s,UINT32_C(0x40fea),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40feb): { /* ret  */ tick(s,UINT32_C(0x40feb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40fec): { /* push ebx */ tick(s,UINT32_C(0x40fec),1); push(s,s->r[3],32); }
case UINT32_C(0x40fed): { /* push ecx */ tick(s,UINT32_C(0x40fed),1); push(s,s->r[1],32); }
case UINT32_C(0x40fee): { /* push edx */ tick(s,UINT32_C(0x40fee),1); push(s,s->r[2],32); }
case UINT32_C(0x40fef): { /* push esi */ tick(s,UINT32_C(0x40fef),1); push(s,s->r[6],32); }
case UINT32_C(0x40ff0): { /* push edi */ tick(s,UINT32_C(0x40ff0),1); push(s,s->r[7],32); }
case UINT32_C(0x40ff1): { /* push ebp */ tick(s,UINT32_C(0x40ff1),1); push(s,s->r[5],32); }
case UINT32_C(0x40ff2): { /* mov ebp, esp */ tick(s,UINT32_C(0x40ff2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x40ff4): { /* xor edx, edx */ tick(s,UINT32_C(0x40ff4),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x40ff6): { /* xor ebx, ebx */ tick(s,UINT32_C(0x40ff6),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x40ff8): { /* jmp 0x410c5 */ tick(s,UINT32_C(0x40ff8),5); s->ip=UINT32_C(0x410c5);return; }
case UINT32_C(0x40ffd): { /* mov esi, 1 */ tick(s,UINT32_C(0x40ffd),5); s->r[6]=(UINT32_C(0x1)); }
s->ip=UINT32_C(0x41002);return;
default: fail(s,"untranslated instruction address"); }}
