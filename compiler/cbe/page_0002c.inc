static void page_2c(CPU *s) { switch(s->ip) {
case UINT32_C(0x2c001): { /* mov al, byte ptr [edx + 4] */ tick(s,UINT32_C(0x2c001),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c004): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x2c004),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2c007): { /* cmp al, 0x47 */ tick(s,UINT32_C(0x2c007),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x47),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c009): { /* jne 0x2c0cb */ tick(s,UINT32_C(0x2c009),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c0cb);return;} }
case UINT32_C(0x2c00f): { /* mov esi, dword ptr [edx + 0xa] */ tick(s,UINT32_C(0x2c00f),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),32)); }
case UINT32_C(0x2c012): { /* lea ecx, [edx + 0x14] */ tick(s,UINT32_C(0x2c012),3); s->r[1]=((UINT32_C(0x14) + s->r[2])); }
case UINT32_C(0x2c015): { /* sar esi, 0x10 */ tick(s,UINT32_C(0x2c015),3); uint32_t v=shift(s,2,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x2c018): { /* jmp 0x2c0c3 */ tick(s,UINT32_C(0x2c018),5); s->ip=UINT32_C(0x2c0c3);return; }
case UINT32_C(0x2c01d): { /* cmp dword ptr [ecx + 0xc], 0x20 */ tick(s,UINT32_C(0x2c01d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32),b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x2c021): { /* jge 0x2c0bf */ tick(s,UINT32_C(0x2c021),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x2c0bf);return;} }
case UINT32_C(0x2c027): { /* mov eax, dword ptr [ecx + 2] */ tick(s,UINT32_C(0x2c027),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[1])),32)); }
case UINT32_C(0x2c02a): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x2c02a),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x2c02d): { /* call 0x2bec0 */ tick(s,UINT32_C(0x2c02d),5); uint32_t target=UINT32_C(0x2bec0);push(s,UINT32_C(0x2c032),32);s->ip=target;return; }
case UINT32_C(0x2c032): { /* push 0x64440 */ tick(s,UINT32_C(0x2c032),5); push(s,UINT32_C(0x64440),32); }
case UINT32_C(0x2c037): { /* mov ebx, eax */ tick(s,UINT32_C(0x2c037),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2c039): { /* mov eax, dword ptr [0x69e90] */ tick(s,UINT32_C(0x2c039),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e90))),32)); }
case UINT32_C(0x2c03e): { /* push eax */ tick(s,UINT32_C(0x2c03e),1); push(s,s->r[0],32); }
case UINT32_C(0x2c03f): { /* push 0x64528 */ tick(s,UINT32_C(0x2c03f),5); push(s,UINT32_C(0x64528),32); }
case UINT32_C(0x2c044): { /* call 0x28c70 */ tick(s,UINT32_C(0x2c044),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2c049),32);s->ip=target;return; }
case UINT32_C(0x2c049): { /* add esp, 0xc */ tick(s,UINT32_C(0x2c049),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c04c): { /* push 0x67 */ tick(s,UINT32_C(0x2c04c),2); push(s,UINT32_C(0x67),32); }
case UINT32_C(0x2c04e): { /* mov eax, dword ptr [0x69e90] */ tick(s,UINT32_C(0x2c04e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e90))),32)); }
case UINT32_C(0x2c053): { /* push eax */ tick(s,UINT32_C(0x2c053),1); push(s,s->r[0],32); }
case UINT32_C(0x2c054): { /* mov edi, dword ptr [0x69f00] */ tick(s,UINT32_C(0x2c054),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x69f00))),32)); }
case UINT32_C(0x2c05a): { /* push edi */ tick(s,UINT32_C(0x2c05a),1); push(s,s->r[7],32); }
case UINT32_C(0x2c05b): { /* inc eax */ tick(s,UINT32_C(0x2c05b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2c05c): { /* push 0x64530 */ tick(s,UINT32_C(0x2c05c),5); push(s,UINT32_C(0x64530),32); }
case UINT32_C(0x2c061): { /* mov dword ptr [0x69e90], eax */ tick(s,UINT32_C(0x2c061),5); wr(s,(sb(s,3)+(UINT32_C(0x69e90))),s->r[0],32); }
case UINT32_C(0x2c066): { /* call 0x28c70 */ tick(s,UINT32_C(0x2c066),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2c06b),32);s->ip=target;return; }
case UINT32_C(0x2c06b): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2c06b),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c06e): { /* cmp ebx, 4 */ tick(s,UINT32_C(0x2c06e),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x2c071): { /* je 0x2c090 */ tick(s,UINT32_C(0x2c071),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c090);return;} }
case UINT32_C(0x2c073): { /* test ebx, ebx */ tick(s,UINT32_C(0x2c073),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x2c075): { /* je 0x2c090 */ tick(s,UINT32_C(0x2c075),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c090);return;} }
case UINT32_C(0x2c077): { /* cmp ebx, 6 */ tick(s,UINT32_C(0x2c077),3); uint32_t a=s->r[3],b=UINT32_C(0x6),v=alu(s,2,a,b,32); }
case UINT32_C(0x2c07a): { /* je 0x2c090 */ tick(s,UINT32_C(0x2c07a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c090);return;} }
case UINT32_C(0x2c07c): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x2c07c),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x2c07f): { /* je 0x2c090 */ tick(s,UINT32_C(0x2c07f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c090);return;} }
case UINT32_C(0x2c081): { /* cmp ebx, 8 */ tick(s,UINT32_C(0x2c081),3); uint32_t a=s->r[3],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x2c084): { /* je 0x2c090 */ tick(s,UINT32_C(0x2c084),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c090);return;} }
case UINT32_C(0x2c086): { /* cmp ebx, 9 */ tick(s,UINT32_C(0x2c086),3); uint32_t a=s->r[3],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x2c089): { /* je 0x2c090 */ tick(s,UINT32_C(0x2c089),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c090);return;} }
case UINT32_C(0x2c08b): { /* cmp ebx, 0xa */ tick(s,UINT32_C(0x2c08b),3); uint32_t a=s->r[3],b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x2c08e): { /* jne 0x2c094 */ tick(s,UINT32_C(0x2c08e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c094);return;} }
case UINT32_C(0x2c090): { /* mov bl, 1 */ tick(s,UINT32_C(0x2c090),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c092): { /* jmp 0x2c096 */ tick(s,UINT32_C(0x2c092),2); s->ip=UINT32_C(0x2c096);return; }
case UINT32_C(0x2c094): { /* xor bl, bl */ tick(s,UINT32_C(0x2c094),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c096): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x2c096),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x2c099): { /* push eax */ tick(s,UINT32_C(0x2c099),1); push(s,s->r[0],32); }
case UINT32_C(0x2c09a): { /* mov eax, dword ptr [ecx + 2] */ tick(s,UINT32_C(0x2c09a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[1])),32)); }
case UINT32_C(0x2c09d): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x2c09d),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x2c0a0): { /* push eax */ tick(s,UINT32_C(0x2c0a0),1); push(s,s->r[0],32); }
case UINT32_C(0x2c0a1): { /* movsx eax, bl */ tick(s,UINT32_C(0x2c0a1),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x2c0a4): { /* push eax */ tick(s,UINT32_C(0x2c0a4),1); push(s,s->r[0],32); }
case UINT32_C(0x2c0a5): { /* push 0x6453c */ tick(s,UINT32_C(0x2c0a5),5); push(s,UINT32_C(0x6453c),32); }
case UINT32_C(0x2c0aa): { /* call 0x28c70 */ tick(s,UINT32_C(0x2c0aa),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2c0af),32);s->ip=target;return; }
case UINT32_C(0x2c0af): { /* mov ebx, dword ptr [0x69f00] */ tick(s,UINT32_C(0x2c0af),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69f00))),32)); }
case UINT32_C(0x2c0b5): { /* inc ebx */ tick(s,UINT32_C(0x2c0b5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2c0b6): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2c0b6),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c0b9): { /* mov dword ptr [0x69f00], ebx */ tick(s,UINT32_C(0x2c0b9),6); wr(s,(sb(s,3)+(UINT32_C(0x69f00))),s->r[3],32); }
case UINT32_C(0x2c0bf): { /* add ecx, 0x10 */ tick(s,UINT32_C(0x2c0bf),3); uint32_t a=s->r[1],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2c0c2): { /* dec esi */ tick(s,UINT32_C(0x2c0c2),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2c0c3): { /* test esi, esi */ tick(s,UINT32_C(0x2c0c3),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x2c0c5): { /* jg 0x2c01d */ tick(s,UINT32_C(0x2c0c5),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2c01d);return;} }
case UINT32_C(0x2c0cb): { /* cmp byte ptr [ebp - 4], 0x67 */ tick(s,UINT32_C(0x2c0cb),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x67),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0cf): { /* jne 0x2c0df */ tick(s,UINT32_C(0x2c0cf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c0df);return;} }
case UINT32_C(0x2c0d1): { /* push 0x64440 */ tick(s,UINT32_C(0x2c0d1),5); push(s,UINT32_C(0x64440),32); }
case UINT32_C(0x2c0d6): { /* mov ecx, dword ptr [0x69e90] */ tick(s,UINT32_C(0x2c0d6),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x69e90))),32)); }
case UINT32_C(0x2c0dc): { /* push ecx */ tick(s,UINT32_C(0x2c0dc),1); push(s,s->r[1],32); }
case UINT32_C(0x2c0dd): { /* jmp 0x2c101 */ tick(s,UINT32_C(0x2c0dd),2); s->ip=UINT32_C(0x2c101);return; }
case UINT32_C(0x2c0df): { /* xor eax, eax */ tick(s,UINT32_C(0x2c0df),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c0e1): { /* mov al, byte ptr [edx + 0xa] */ tick(s,UINT32_C(0x2c0e1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0e4): { /* mov ebx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x2c0e4),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x2c0ea): { /* shl eax, 2 */ tick(s,UINT32_C(0x2c0ea),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x2c0ed): { /* add eax, ebx */ tick(s,UINT32_C(0x2c0ed),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c0ef): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2c0ef),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2c0f1): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x2c0f1),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2c0f3): { /* mov bx, word ptr [edx + 8] */ tick(s,UINT32_C(0x2c0f3),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0f7): { /* add eax, ebx */ tick(s,UINT32_C(0x2c0f7),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c0f9): { /* push eax */ tick(s,UINT32_C(0x2c0f9),1); push(s,s->r[0],32); }
case UINT32_C(0x2c0fa): { /* mov esi, dword ptr [0x69e90] */ tick(s,UINT32_C(0x2c0fa),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x69e90))),32)); }
case UINT32_C(0x2c100): { /* push esi */ tick(s,UINT32_C(0x2c100),1); push(s,s->r[6],32); }
case UINT32_C(0x2c101): { /* push 0x64528 */ tick(s,UINT32_C(0x2c101),5); push(s,UINT32_C(0x64528),32); }
case UINT32_C(0x2c106): { /* call 0x28c70 */ tick(s,UINT32_C(0x2c106),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2c10b),32);s->ip=target;return; }
case UINT32_C(0x2c10b): { /* mov ebx, dword ptr [0x69e90] */ tick(s,UINT32_C(0x2c10b),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69e90))),32)); }
case UINT32_C(0x2c111): { /* mov eax, ebx */ tick(s,UINT32_C(0x2c111),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2c113): { /* inc ebx */ tick(s,UINT32_C(0x2c113),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2c114): { /* add esp, 0xc */ tick(s,UINT32_C(0x2c114),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c117): { /* mov dword ptr [0x69e90], ebx */ tick(s,UINT32_C(0x2c117),6); wr(s,(sb(s,3)+(UINT32_C(0x69e90))),s->r[3],32); }
case UINT32_C(0x2c11d): { /* mov ebx, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x2c11d),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x2c120): { /* sar ebx, 0x18 */ tick(s,UINT32_C(0x2c120),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x18),32);s->r[3]=(v); }
case UINT32_C(0x2c123): { /* push ebx */ tick(s,UINT32_C(0x2c123),1); push(s,s->r[3],32); }
case UINT32_C(0x2c124): { /* push eax */ tick(s,UINT32_C(0x2c124),1); push(s,s->r[0],32); }
case UINT32_C(0x2c125): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2c125),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x2c128): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x2c128),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x2c12b): { /* push eax */ tick(s,UINT32_C(0x2c12b),1); push(s,s->r[0],32); }
case UINT32_C(0x2c12c): { /* push 0x64530 */ tick(s,UINT32_C(0x2c12c),5); push(s,UINT32_C(0x64530),32); }
case UINT32_C(0x2c131): { /* call 0x28c70 */ tick(s,UINT32_C(0x2c131),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2c136),32);s->ip=target;return; }
case UINT32_C(0x2c136): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x2c136),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c139): { /* sub al, 0x3f */ tick(s,UINT32_C(0x2c139),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3f),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c13b): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2c13b),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c13e): { /* cmp al, 0x39 */ tick(s,UINT32_C(0x2c13e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c140): { /* ja 0x2c330 */ tick(s,UINT32_C(0x2c140),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2c330);return;} }
case UINT32_C(0x2c146): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2c146),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2c148): { /* mov cl, al */ tick(s,UINT32_C(0x2c148),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c14a): { /* lea ebx, [edx + 0x18] */ tick(s,UINT32_C(0x2c14a),3); s->r[3]=((UINT32_C(0x18) + s->r[2])); }
case UINT32_C(0x2c14d): { /* lea eax, [edx + 0x10] */ tick(s,UINT32_C(0x2c14d),3); s->r[0]=((UINT32_C(0x10) + s->r[2])); }
case UINT32_C(0x2c150): { /* jmp dword ptr cs:[ecx*4 + 0x2bef4] */ tick(s,UINT32_C(0x2c150),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x2bef4) + (s->r[1] * 4u))),32);return; }
case UINT32_C(0x2c158): { /* lea ebx, [edx + 0x10] */ tick(s,UINT32_C(0x2c158),3); s->r[3]=((UINT32_C(0x10) + s->r[2])); }
case UINT32_C(0x2c15b): { /* mov edx, dword ptr [edx + 0xa] */ tick(s,UINT32_C(0x2c15b),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),32)); }
case UINT32_C(0x2c15e): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x2c15e),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x2c161): { /* test edx, edx */ tick(s,UINT32_C(0x2c161),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x2c163): { /* jg 0x2c16a */ tick(s,UINT32_C(0x2c163),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2c16a);return;} }
case UINT32_C(0x2c165): { /* jmp 0x2c341 */ tick(s,UINT32_C(0x2c165),5); s->ip=UINT32_C(0x2c341);return; }
case UINT32_C(0x2c16a): { /* xor eax, eax */ tick(s,UINT32_C(0x2c16a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c16c): { /* mov al, byte ptr [ebx + 2] */ tick(s,UINT32_C(0x2c16c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c16f): { /* mov ecx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x2c16f),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x2c175): { /* shl eax, 2 */ tick(s,UINT32_C(0x2c175),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x2c178): { /* add eax, ecx */ tick(s,UINT32_C(0x2c178),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c17a): { /* mov edi, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x2c17a),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x2c17d): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2c17d),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2c17f): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x2c17f),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2c181): { /* mov cx, word ptr [ebx] */ tick(s,UINT32_C(0x2c181),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c184): { /* push edi */ tick(s,UINT32_C(0x2c184),1); push(s,s->r[7],32); }
case UINT32_C(0x2c185): { /* add eax, ecx */ tick(s,UINT32_C(0x2c185),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c187): { /* push eax */ tick(s,UINT32_C(0x2c187),1); push(s,s->r[0],32); }
case UINT32_C(0x2c188): { /* push 0x64544 */ tick(s,UINT32_C(0x2c188),5); push(s,UINT32_C(0x64544),32); }
case UINT32_C(0x2c18d): { /* add ebx, 8 */ tick(s,UINT32_C(0x2c18d),3); uint32_t a=s->r[3],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2c190): { /* dec edx */ tick(s,UINT32_C(0x2c190),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x2c191): { /* call 0x28c70 */ tick(s,UINT32_C(0x2c191),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2c196),32);s->ip=target;return; }
case UINT32_C(0x2c196): { /* add esp, 0xc */ tick(s,UINT32_C(0x2c196),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c199): { /* test edx, edx */ tick(s,UINT32_C(0x2c199),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x2c19b): { /* jg 0x2c16a */ tick(s,UINT32_C(0x2c19b),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2c16a);return;} }
case UINT32_C(0x2c19d): { /* mov esp, ebp */ tick(s,UINT32_C(0x2c19d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2c19f): { /* pop ebp */ tick(s,UINT32_C(0x2c19f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c1a0): { /* pop edi */ tick(s,UINT32_C(0x2c1a0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2c1a1): { /* pop esi */ tick(s,UINT32_C(0x2c1a1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c1a2): { /* pop edx */ tick(s,UINT32_C(0x2c1a2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2c1a3): { /* pop ecx */ tick(s,UINT32_C(0x2c1a3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2c1a4): { /* pop ebx */ tick(s,UINT32_C(0x2c1a4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c1a5): { /* ret  */ tick(s,UINT32_C(0x2c1a5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c1a6): { /* mov eax, dword ptr [edx + 0xa] */ tick(s,UINT32_C(0x2c1a6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),32)); }
case UINT32_C(0x2c1a9): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x2c1a9),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x2c1ac): { /* call 0x27bc0 */ tick(s,UINT32_C(0x2c1ac),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x2c1b1),32);s->ip=target;return; }
case UINT32_C(0x2c1b1): { /* mov esp, ebp */ tick(s,UINT32_C(0x2c1b1),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2c1b3): { /* pop ebp */ tick(s,UINT32_C(0x2c1b3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c1b4): { /* pop edi */ tick(s,UINT32_C(0x2c1b4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2c1b5): { /* pop esi */ tick(s,UINT32_C(0x2c1b5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c1b6): { /* pop edx */ tick(s,UINT32_C(0x2c1b6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2c1b7): { /* pop ecx */ tick(s,UINT32_C(0x2c1b7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2c1b8): { /* pop ebx */ tick(s,UINT32_C(0x2c1b8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c1b9): { /* ret  */ tick(s,UINT32_C(0x2c1b9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c1ba): { /* mov eax, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x2c1ba),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x2c1bd): { /* lea ebx, [edx + 0x14] */ tick(s,UINT32_C(0x2c1bd),3); s->r[3]=((UINT32_C(0x14) + s->r[2])); }
case UINT32_C(0x2c1c0): { /* call 0x27bc0 */ tick(s,UINT32_C(0x2c1c0),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x2c1c5),32);s->ip=target;return; }
case UINT32_C(0x2c1c5): { /* mov edx, dword ptr [edx + 0xa] */ tick(s,UINT32_C(0x2c1c5),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),32)); }
case UINT32_C(0x2c1c8): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x2c1c8),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x2c1cb): { /* test edx, edx */ tick(s,UINT32_C(0x2c1cb),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x2c1cd): { /* jg 0x2c1d8 */ tick(s,UINT32_C(0x2c1cd),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2c1d8);return;} }
case UINT32_C(0x2c1cf): { /* mov esp, ebp */ tick(s,UINT32_C(0x2c1cf),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2c1d1): { /* pop ebp */ tick(s,UINT32_C(0x2c1d1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c1d2): { /* pop edi */ tick(s,UINT32_C(0x2c1d2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2c1d3): { /* pop esi */ tick(s,UINT32_C(0x2c1d3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c1d4): { /* pop edx */ tick(s,UINT32_C(0x2c1d4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2c1d5): { /* pop ecx */ tick(s,UINT32_C(0x2c1d5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2c1d6): { /* pop ebx */ tick(s,UINT32_C(0x2c1d6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c1d7): { /* ret  */ tick(s,UINT32_C(0x2c1d7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c1d8): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x2c1d8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x2c1db): { /* push eax */ tick(s,UINT32_C(0x2c1db),1); push(s,s->r[0],32); }
case UINT32_C(0x2c1dc): { /* mov eax, dword ptr [ebx + 2] */ tick(s,UINT32_C(0x2c1dc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),32)); }
case UINT32_C(0x2c1df): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x2c1df),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x2c1e2): { /* push eax */ tick(s,UINT32_C(0x2c1e2),1); push(s,s->r[0],32); }
case UINT32_C(0x2c1e3): { /* xor eax, eax */ tick(s,UINT32_C(0x2c1e3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c1e5): { /* mov al, byte ptr [ebx + 2] */ tick(s,UINT32_C(0x2c1e5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c1e8): { /* lea ecx, [eax*4] */ tick(s,UINT32_C(0x2c1e8),7); s->r[1]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x2c1ef): { /* mov eax, dword ptr [0x6c408] */ tick(s,UINT32_C(0x2c1ef),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x2c1f4): { /* add eax, ecx */ tick(s,UINT32_C(0x2c1f4),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c1f6): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2c1f6),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2c1f8): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x2c1f8),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2c1fa): { /* mov cx, word ptr [ebx] */ tick(s,UINT32_C(0x2c1fa),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c1fd): { /* add eax, ecx */ tick(s,UINT32_C(0x2c1fd),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c1ff): { /* push eax */ tick(s,UINT32_C(0x2c1ff),1); push(s,s->r[0],32); }
case UINT32_C(0x2c200): { /* push 0x6454c */ tick(s,UINT32_C(0x2c200),5); push(s,UINT32_C(0x6454c),32); }
case UINT32_C(0x2c205): { /* add ebx, 0x10 */ tick(s,UINT32_C(0x2c205),3); uint32_t a=s->r[3],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2c208): { /* dec edx */ tick(s,UINT32_C(0x2c208),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x2c209): { /* call 0x28c70 */ tick(s,UINT32_C(0x2c209),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2c20e),32);s->ip=target;return; }
case UINT32_C(0x2c20e): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2c20e),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c211): { /* test edx, edx */ tick(s,UINT32_C(0x2c211),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x2c213): { /* jg 0x2c1d8 */ tick(s,UINT32_C(0x2c213),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2c1d8);return;} }
case UINT32_C(0x2c215): { /* mov esp, ebp */ tick(s,UINT32_C(0x2c215),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2c217): { /* pop ebp */ tick(s,UINT32_C(0x2c217),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c218): { /* pop edi */ tick(s,UINT32_C(0x2c218),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2c219): { /* pop esi */ tick(s,UINT32_C(0x2c219),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c21a): { /* pop edx */ tick(s,UINT32_C(0x2c21a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2c21b): { /* pop ecx */ tick(s,UINT32_C(0x2c21b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2c21c): { /* pop ebx */ tick(s,UINT32_C(0x2c21c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c21d): { /* ret  */ tick(s,UINT32_C(0x2c21d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c21e): { /* mov ecx, dword ptr [edx + 0xa] */ tick(s,UINT32_C(0x2c21e),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),32)); }
case UINT32_C(0x2c221): { /* sar ecx, 0x10 */ tick(s,UINT32_C(0x2c221),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x2c224): { /* push ecx */ tick(s,UINT32_C(0x2c224),1); push(s,s->r[1],32); }
case UINT32_C(0x2c225): { /* mov ecx, dword ptr [eax - 2] */ tick(s,UINT32_C(0x2c225),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[0])),32)); }
case UINT32_C(0x2c228): { /* sar ecx, 0x10 */ tick(s,UINT32_C(0x2c228),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x2c22b): { /* mov al, byte ptr [eax + 2] */ tick(s,UINT32_C(0x2c22b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c22e): { /* push ecx */ tick(s,UINT32_C(0x2c22e),1); push(s,s->r[1],32); }
case UINT32_C(0x2c22f): { /* and eax, 0xff */ tick(s,UINT32_C(0x2c22f),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c234): { /* push eax */ tick(s,UINT32_C(0x2c234),1); push(s,s->r[0],32); }
case UINT32_C(0x2c235): { /* push 0x6453c */ tick(s,UINT32_C(0x2c235),5); push(s,UINT32_C(0x6453c),32); }
case UINT32_C(0x2c23a): { /* call 0x28c70 */ tick(s,UINT32_C(0x2c23a),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2c23f),32);s->ip=target;return; }
case UINT32_C(0x2c23f): { /* mov edx, dword ptr [edx + 0xa] */ tick(s,UINT32_C(0x2c23f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),32)); }
case UINT32_C(0x2c242): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2c242),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c245): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x2c245),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x2c248): { /* test edx, edx */ tick(s,UINT32_C(0x2c248),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x2c24a): { /* jg 0x2c255 */ tick(s,UINT32_C(0x2c24a),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2c255);return;} }
case UINT32_C(0x2c24c): { /* mov esp, ebp */ tick(s,UINT32_C(0x2c24c),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2c24e): { /* pop ebp */ tick(s,UINT32_C(0x2c24e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c24f): { /* pop edi */ tick(s,UINT32_C(0x2c24f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2c250): { /* pop esi */ tick(s,UINT32_C(0x2c250),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c251): { /* pop edx */ tick(s,UINT32_C(0x2c251),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2c252): { /* pop ecx */ tick(s,UINT32_C(0x2c252),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2c253): { /* pop ebx */ tick(s,UINT32_C(0x2c253),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c254): { /* ret  */ tick(s,UINT32_C(0x2c254),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c255): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2c255),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2c257): { /* mov cl, byte ptr [ebx + 2] */ tick(s,UINT32_C(0x2c257),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c25a): { /* mov eax, dword ptr [0x6c408] */ tick(s,UINT32_C(0x2c25a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x2c25f): { /* shl ecx, 2 */ tick(s,UINT32_C(0x2c25f),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x2c262): { /* add eax, ecx */ tick(s,UINT32_C(0x2c262),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c264): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2c264),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2c266): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x2c266),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2c268): { /* mov cx, word ptr [ebx] */ tick(s,UINT32_C(0x2c268),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c26b): { /* add eax, ecx */ tick(s,UINT32_C(0x2c26b),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c26d): { /* push eax */ tick(s,UINT32_C(0x2c26d),1); push(s,s->r[0],32); }
case UINT32_C(0x2c26e): { /* push 0x64554 */ tick(s,UINT32_C(0x2c26e),5); push(s,UINT32_C(0x64554),32); }
case UINT32_C(0x2c273): { /* add ebx, 2 */ tick(s,UINT32_C(0x2c273),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2c276): { /* dec edx */ tick(s,UINT32_C(0x2c276),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x2c277): { /* call 0x28c70 */ tick(s,UINT32_C(0x2c277),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2c27c),32);s->ip=target;return; }
case UINT32_C(0x2c27c): { /* add esp, 8 */ tick(s,UINT32_C(0x2c27c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c27f): { /* test edx, edx */ tick(s,UINT32_C(0x2c27f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x2c281): { /* jg 0x2c255 */ tick(s,UINT32_C(0x2c281),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2c255);return;} }
case UINT32_C(0x2c283): { /* mov esp, ebp */ tick(s,UINT32_C(0x2c283),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2c285): { /* pop ebp */ tick(s,UINT32_C(0x2c285),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c286): { /* pop edi */ tick(s,UINT32_C(0x2c286),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2c287): { /* pop esi */ tick(s,UINT32_C(0x2c287),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c288): { /* pop edx */ tick(s,UINT32_C(0x2c288),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2c289): { /* pop ecx */ tick(s,UINT32_C(0x2c289),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2c28a): { /* pop ebx */ tick(s,UINT32_C(0x2c28a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c28b): { /* ret  */ tick(s,UINT32_C(0x2c28b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c28c): { /* mov ebx, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x2c28c),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x2c28f): { /* mov eax, dword ptr [edx + 0xa] */ tick(s,UINT32_C(0x2c28f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),32)); }
case UINT32_C(0x2c292): { /* push ebx */ tick(s,UINT32_C(0x2c292),1); push(s,s->r[3],32); }
case UINT32_C(0x2c293): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x2c293),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x2c296): { /* push eax */ tick(s,UINT32_C(0x2c296),1); push(s,s->r[0],32); }
case UINT32_C(0x2c297): { /* push 0x64558 */ tick(s,UINT32_C(0x2c297),5); push(s,UINT32_C(0x64558),32); }
case UINT32_C(0x2c29c): { /* call 0x28c70 */ tick(s,UINT32_C(0x2c29c),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2c2a1),32);s->ip=target;return; }
case UINT32_C(0x2c2a1): { /* add esp, 0xc */ tick(s,UINT32_C(0x2c2a1),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c2a4): { /* mov esp, ebp */ tick(s,UINT32_C(0x2c2a4),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2c2a6): { /* pop ebp */ tick(s,UINT32_C(0x2c2a6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c2a7): { /* pop edi */ tick(s,UINT32_C(0x2c2a7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2c2a8): { /* pop esi */ tick(s,UINT32_C(0x2c2a8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c2a9): { /* pop edx */ tick(s,UINT32_C(0x2c2a9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2c2aa): { /* pop ecx */ tick(s,UINT32_C(0x2c2aa),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2c2ab): { /* pop ebx */ tick(s,UINT32_C(0x2c2ab),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c2ac): { /* ret  */ tick(s,UINT32_C(0x2c2ac),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c2ad): { /* xor eax, eax */ tick(s,UINT32_C(0x2c2ad),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c2af): { /* mov ax, word ptr [edx + 8] */ tick(s,UINT32_C(0x2c2af),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c2b3): { /* mov edx, eax */ tick(s,UINT32_C(0x2c2b3),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2c2b5): { /* shr edx, 8 */ tick(s,UINT32_C(0x2c2b5),3); uint32_t v=shift(s,1,s->r[2],UINT32_C(0x8),32);s->r[2]=(v); }
case UINT32_C(0x2c2b8): { /* push edx */ tick(s,UINT32_C(0x2c2b8),1); push(s,s->r[2],32); }
case UINT32_C(0x2c2b9): { /* and eax, 1 */ tick(s,UINT32_C(0x2c2b9),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c2bc): { /* push eax */ tick(s,UINT32_C(0x2c2bc),1); push(s,s->r[0],32); }
case UINT32_C(0x2c2bd): { /* push 0x64558 */ tick(s,UINT32_C(0x2c2bd),5); push(s,UINT32_C(0x64558),32); }
case UINT32_C(0x2c2c2): { /* call 0x28c70 */ tick(s,UINT32_C(0x2c2c2),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2c2c7),32);s->ip=target;return; }
case UINT32_C(0x2c2c7): { /* add esp, 0xc */ tick(s,UINT32_C(0x2c2c7),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c2ca): { /* mov esp, ebp */ tick(s,UINT32_C(0x2c2ca),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2c2cc): { /* pop ebp */ tick(s,UINT32_C(0x2c2cc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c2cd): { /* pop edi */ tick(s,UINT32_C(0x2c2cd),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2c2ce): { /* pop esi */ tick(s,UINT32_C(0x2c2ce),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c2cf): { /* pop edx */ tick(s,UINT32_C(0x2c2cf),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2c2d0): { /* pop ecx */ tick(s,UINT32_C(0x2c2d0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2c2d1): { /* pop ebx */ tick(s,UINT32_C(0x2c2d1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c2d2): { /* ret  */ tick(s,UINT32_C(0x2c2d2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c2d3): { /* mov ecx, dword ptr [edx + 0xa] */ tick(s,UINT32_C(0x2c2d3),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),32)); }
case UINT32_C(0x2c2d6): { /* sar ecx, 0x10 */ tick(s,UINT32_C(0x2c2d6),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x2c2d9): { /* push ecx */ tick(s,UINT32_C(0x2c2d9),1); push(s,s->r[1],32); }
case UINT32_C(0x2c2da): { /* mov ecx, dword ptr [eax - 2] */ tick(s,UINT32_C(0x2c2da),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[0])),32)); }
case UINT32_C(0x2c2dd): { /* sar ecx, 0x10 */ tick(s,UINT32_C(0x2c2dd),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x2c2e0): { /* push ecx */ tick(s,UINT32_C(0x2c2e0),1); push(s,s->r[1],32); }
case UINT32_C(0x2c2e1): { /* mov ecx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x2c2e1),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x2c2e4): { /* push ecx */ tick(s,UINT32_C(0x2c2e4),1); push(s,s->r[1],32); }
case UINT32_C(0x2c2e5): { /* mov ecx, dword ptr [0x6bb71] */ tick(s,UINT32_C(0x2c2e5),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb71))),32)); }
case UINT32_C(0x2c2eb): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x2c2eb),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x2c2ee): { /* mov al, byte ptr [eax + 2] */ tick(s,UINT32_C(0x2c2ee),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c2f1): { /* push ecx */ tick(s,UINT32_C(0x2c2f1),1); push(s,s->r[1],32); }
case UINT32_C(0x2c2f2): { /* and eax, 0xff */ tick(s,UINT32_C(0x2c2f2),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c2f7): { /* push eax */ tick(s,UINT32_C(0x2c2f7),1); push(s,s->r[0],32); }
case UINT32_C(0x2c2f8): { /* push 0x64560 */ tick(s,UINT32_C(0x2c2f8),5); push(s,UINT32_C(0x64560),32); }
case UINT32_C(0x2c2fd): { /* call 0x28c70 */ tick(s,UINT32_C(0x2c2fd),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2c302),32);s->ip=target;return; }
case UINT32_C(0x2c302): { /* mov edx, dword ptr [edx + 0xa] */ tick(s,UINT32_C(0x2c302),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),32)); }
case UINT32_C(0x2c305): { /* add esp, 0x18 */ tick(s,UINT32_C(0x2c305),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c308): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x2c308),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x2c30b): { /* jmp 0x2c31c */ tick(s,UINT32_C(0x2c30b),2); s->ip=UINT32_C(0x2c31c);return; }
case UINT32_C(0x2c30d): { /* add ebx, 2 */ tick(s,UINT32_C(0x2c30d),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2c310): { /* xor eax, eax */ tick(s,UINT32_C(0x2c310),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c312): { /* mov ax, word ptr [ebx - 2] */ tick(s,UINT32_C(0x2c312),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c316): { /* dec edx */ tick(s,UINT32_C(0x2c316),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x2c317): { /* call 0x27bc0 */ tick(s,UINT32_C(0x2c317),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x2c31c),32);s->ip=target;return; }
case UINT32_C(0x2c31c): { /* test edx, edx */ tick(s,UINT32_C(0x2c31c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x2c31e): { /* jg 0x2c30d */ tick(s,UINT32_C(0x2c31e),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2c30d);return;} }
case UINT32_C(0x2c320): { /* xor eax, eax */ tick(s,UINT32_C(0x2c320),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c322): { /* call 0x27bc0 */ tick(s,UINT32_C(0x2c322),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x2c327),32);s->ip=target;return; }
case UINT32_C(0x2c327): { /* mov esp, ebp */ tick(s,UINT32_C(0x2c327),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2c329): { /* pop ebp */ tick(s,UINT32_C(0x2c329),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c32a): { /* pop edi */ tick(s,UINT32_C(0x2c32a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2c32b): { /* pop esi */ tick(s,UINT32_C(0x2c32b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c32c): { /* pop edx */ tick(s,UINT32_C(0x2c32c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2c32d): { /* pop ecx */ tick(s,UINT32_C(0x2c32d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2c32e): { /* pop ebx */ tick(s,UINT32_C(0x2c32e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c32f): { /* ret  */ tick(s,UINT32_C(0x2c32f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c330): { /* mov eax, 0x64458 */ tick(s,UINT32_C(0x2c330),5); s->r[0]=(UINT32_C(0x64458)); }
case UINT32_C(0x2c335): { /* mov edx, 0x42f */ tick(s,UINT32_C(0x2c335),5); s->r[2]=(UINT32_C(0x42f)); }
case UINT32_C(0x2c33a): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2c33a),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2c33f),32);s->ip=target;return; }
case UINT32_C(0x2c33f): { /* test eax, eax */ tick(s,UINT32_C(0x2c33f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2c341): { /* mov esp, ebp */ tick(s,UINT32_C(0x2c341),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2c343): { /* pop ebp */ tick(s,UINT32_C(0x2c343),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c344): { /* pop edi */ tick(s,UINT32_C(0x2c344),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2c345): { /* pop esi */ tick(s,UINT32_C(0x2c345),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c346): { /* pop edx */ tick(s,UINT32_C(0x2c346),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2c347): { /* pop ecx */ tick(s,UINT32_C(0x2c347),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2c348): { /* pop ebx */ tick(s,UINT32_C(0x2c348),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c349): { /* ret  */ tick(s,UINT32_C(0x2c349),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c34c): { /* push ebx */ tick(s,UINT32_C(0x2c34c),1); push(s,s->r[3],32); }
case UINT32_C(0x2c34d): { /* push ecx */ tick(s,UINT32_C(0x2c34d),1); push(s,s->r[1],32); }
case UINT32_C(0x2c34e): { /* push edx */ tick(s,UINT32_C(0x2c34e),1); push(s,s->r[2],32); }
case UINT32_C(0x2c34f): { /* push ebp */ tick(s,UINT32_C(0x2c34f),1); push(s,s->r[5],32); }
case UINT32_C(0x2c350): { /* mov ebp, esp */ tick(s,UINT32_C(0x2c350),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2c352): { /* mov ah, 4 */ tick(s,UINT32_C(0x2c352),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2c354): { /* mov edx, dword ptr [0x6c3fc] */ tick(s,UINT32_C(0x2c354),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3fc))),32)); }
case UINT32_C(0x2c35a): { /* mov byte ptr [0x6c05c], ah */ tick(s,UINT32_C(0x2c35a),6); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2c360): { /* test edx, edx */ tick(s,UINT32_C(0x2c360),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x2c362): { /* jne 0x2c36f */ tick(s,UINT32_C(0x2c362),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c36f);return;} }
case UINT32_C(0x2c364): { /* mov edx, dword ptr [0x6c3fc] */ tick(s,UINT32_C(0x2c364),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3fc))),32)); }
case UINT32_C(0x2c36a): { /* jmp 0x2c3f9 */ tick(s,UINT32_C(0x2c36a),5); s->ip=UINT32_C(0x2c3f9);return; }
case UINT32_C(0x2c36f): { /* mov al, byte ptr [edx + 4] */ tick(s,UINT32_C(0x2c36f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c372): { /* cmp al, 0x4f */ tick(s,UINT32_C(0x2c372),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4f),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c374): { /* je 0x2c37a */ tick(s,UINT32_C(0x2c374),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c37a);return;} }
case UINT32_C(0x2c376): { /* cmp al, 0x50 */ tick(s,UINT32_C(0x2c376),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c378): { /* jne 0x2c381 */ tick(s,UINT32_C(0x2c378),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c381);return;} }
case UINT32_C(0x2c37a): { /* mov eax, edx */ tick(s,UINT32_C(0x2c37a),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2c37c): { /* call 0x2bfdc */ tick(s,UINT32_C(0x2c37c),5); uint32_t target=UINT32_C(0x2bfdc);push(s,UINT32_C(0x2c381),32);s->ip=target;return; }
case UINT32_C(0x2c381): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x2c381),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x2c383): { /* test edx, edx */ tick(s,UINT32_C(0x2c383),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x2c385): { /* jne 0x2c36f */ tick(s,UINT32_C(0x2c385),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c36f);return;} }
case UINT32_C(0x2c387): { /* mov edx, dword ptr [0x6c3fc] */ tick(s,UINT32_C(0x2c387),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3fc))),32)); }
case UINT32_C(0x2c38d): { /* test edx, edx */ tick(s,UINT32_C(0x2c38d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x2c38f): { /* jne 0x2c396 */ tick(s,UINT32_C(0x2c38f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c396);return;} }
case UINT32_C(0x2c391): { /* pop ebp */ tick(s,UINT32_C(0x2c391),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c392): { /* pop edx */ tick(s,UINT32_C(0x2c392),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2c393): { /* pop ecx */ tick(s,UINT32_C(0x2c393),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2c394): { /* pop ebx */ tick(s,UINT32_C(0x2c394),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c395): { /* ret  */ tick(s,UINT32_C(0x2c395),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c396): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2c396),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x2c399): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x2c399),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x2c39c): { /* lea ebx, [eax*2] */ tick(s,UINT32_C(0x2c39c),7); s->r[3]=((UINT32_C(0x0) + (s->r[0] * 2u))); }
case UINT32_C(0x2c3a3): { /* mov eax, dword ptr [0x6bb1c] */ tick(s,UINT32_C(0x2c3a3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb1c))),32)); }
case UINT32_C(0x2c3a8): { /* mov eax, dword ptr [ebx + eax - 2] */ tick(s,UINT32_C(0x2c3a8),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[3] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x2c3ac): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x2c3ac),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x2c3af): { /* cmp eax, -1 */ tick(s,UINT32_C(0x2c3af),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x2c3b2): { /* je 0x2c3f7 */ tick(s,UINT32_C(0x2c3b2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c3f7);return;} }
case UINT32_C(0x2c3b4): { /* mov al, byte ptr [edx + 4] */ tick(s,UINT32_C(0x2c3b4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c3b7): { /* cmp al, 0x78 */ tick(s,UINT32_C(0x2c3b7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x78),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c3b9): { /* jne 0x2c3e8 */ tick(s,UINT32_C(0x2c3b9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c3e8);return;} }
case UINT32_C(0x2c3bb): { /* xor eax, eax */ tick(s,UINT32_C(0x2c3bb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c3bd): { /* jmp 0x2c3d6 */ tick(s,UINT32_C(0x2c3bd),2); s->ip=UINT32_C(0x2c3d6);return; }
case UINT32_C(0x2c3bf): { /* mov ebx, eax */ tick(s,UINT32_C(0x2c3bf),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2c3c1): { /* mov ecx, dword ptr [0x6c3ec] */ tick(s,UINT32_C(0x2c3c1),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ec))),32)); }
case UINT32_C(0x2c3c7): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2c3c7),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2c3ca): { /* mov bx, word ptr [ecx + ebx + 0xa] */ tick(s,UINT32_C(0x2c3ca),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1] + (s->r[3] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c3cf): { /* cmp bx, word ptr [edx + 6] */ tick(s,UINT32_C(0x2c3cf),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c3d3): { /* je 0x2c3de */ tick(s,UINT32_C(0x2c3d3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c3de);return;} }
case UINT32_C(0x2c3d5): { /* inc eax */ tick(s,UINT32_C(0x2c3d5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2c3d6): { /* cmp eax, dword ptr [0x6c3cc] */ tick(s,UINT32_C(0x2c3d6),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3cc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2c3dc): { /* jl 0x2c3bf */ tick(s,UINT32_C(0x2c3dc),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2c3bf);return;} }
case UINT32_C(0x2c3de): { /* cmp eax, dword ptr [0x6c3cc] */ tick(s,UINT32_C(0x2c3de),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3cc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2c3e4): { /* jne 0x2c3f7 */ tick(s,UINT32_C(0x2c3e4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c3f7);return;} }
case UINT32_C(0x2c3e6): { /* jmp 0x2c3f0 */ tick(s,UINT32_C(0x2c3e6),2); s->ip=UINT32_C(0x2c3f0);return; }
case UINT32_C(0x2c3e8): { /* cmp al, 0x4f */ tick(s,UINT32_C(0x2c3e8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4f),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c3ea): { /* je 0x2c3f7 */ tick(s,UINT32_C(0x2c3ea),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c3f7);return;} }
case UINT32_C(0x2c3ec): { /* cmp al, 0x50 */ tick(s,UINT32_C(0x2c3ec),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c3ee): { /* je 0x2c3f7 */ tick(s,UINT32_C(0x2c3ee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c3f7);return;} }
case UINT32_C(0x2c3f0): { /* mov eax, edx */ tick(s,UINT32_C(0x2c3f0),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2c3f2): { /* call 0x2bfdc */ tick(s,UINT32_C(0x2c3f2),5); uint32_t target=UINT32_C(0x2bfdc);push(s,UINT32_C(0x2c3f7),32);s->ip=target;return; }
case UINT32_C(0x2c3f7): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x2c3f7),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x2c3f9): { /* test edx, edx */ tick(s,UINT32_C(0x2c3f9),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x2c3fb): { /* jne 0x2c396 */ tick(s,UINT32_C(0x2c3fb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c396);return;} }
case UINT32_C(0x2c3fd): { /* pop ebp */ tick(s,UINT32_C(0x2c3fd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c3fe): { /* pop edx */ tick(s,UINT32_C(0x2c3fe),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2c3ff): { /* pop ecx */ tick(s,UINT32_C(0x2c3ff),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2c400): { /* pop ebx */ tick(s,UINT32_C(0x2c400),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c401): { /* ret  */ tick(s,UINT32_C(0x2c401),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c404): { /* push edx */ tick(s,UINT32_C(0x2c404),1); push(s,s->r[2],32); }
case UINT32_C(0x2c405): { /* push ebp */ tick(s,UINT32_C(0x2c405),1); push(s,s->r[5],32); }
case UINT32_C(0x2c406): { /* mov ebp, esp */ tick(s,UINT32_C(0x2c406),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2c408): { /* mov byte ptr [0x6c05c], 0x64 */ tick(s,UINT32_C(0x2c408),7); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),UINT32_C(0x64),8); }
case UINT32_C(0x2c40f): { /* call 0x2bc14 */ tick(s,UINT32_C(0x2c40f),5); uint32_t target=UINT32_C(0x2bc14);push(s,UINT32_C(0x2c414),32);s->ip=target;return; }
case UINT32_C(0x2c414): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2c414),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2c419): { /* call 0x546b4 */ tick(s,UINT32_C(0x2c419),5); uint32_t target=UINT32_C(0x546b4);push(s,UINT32_C(0x2c41e),32);s->ip=target;return; }
case UINT32_C(0x2c41e): { /* mov dword ptr [0x69ee0], eax */ tick(s,UINT32_C(0x2c41e),5); wr(s,(sb(s,3)+(UINT32_C(0x69ee0))),s->r[0],32); }
case UINT32_C(0x2c423): { /* call 0x2b0f8 */ tick(s,UINT32_C(0x2c423),5); uint32_t target=UINT32_C(0x2b0f8);push(s,UINT32_C(0x2c428),32);s->ip=target;return; }
case UINT32_C(0x2c428): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2c428),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2c42d): { /* call 0x546b4 */ tick(s,UINT32_C(0x2c42d),5); uint32_t target=UINT32_C(0x546b4);push(s,UINT32_C(0x2c432),32);s->ip=target;return; }
case UINT32_C(0x2c432): { /* mov dword ptr [0x69ee4], eax */ tick(s,UINT32_C(0x2c432),5); wr(s,(sb(s,3)+(UINT32_C(0x69ee4))),s->r[0],32); }
case UINT32_C(0x2c437): { /* mov eax, 7 */ tick(s,UINT32_C(0x2c437),5); s->r[0]=(UINT32_C(0x7)); }
case UINT32_C(0x2c43c): { /* call 0x2b184 */ tick(s,UINT32_C(0x2c43c),5); uint32_t target=UINT32_C(0x2b184);push(s,UINT32_C(0x2c441),32);s->ip=target;return; }
case UINT32_C(0x2c441): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2c441),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2c446): { /* call 0x546b4 */ tick(s,UINT32_C(0x2c446),5); uint32_t target=UINT32_C(0x546b4);push(s,UINT32_C(0x2c44b),32);s->ip=target;return; }
case UINT32_C(0x2c44b): { /* mov dword ptr [0x69ee8], eax */ tick(s,UINT32_C(0x2c44b),5); wr(s,(sb(s,3)+(UINT32_C(0x69ee8))),s->r[0],32); }
case UINT32_C(0x2c450): { /* call 0x2bcd4 */ tick(s,UINT32_C(0x2c450),5); uint32_t target=UINT32_C(0x2bcd4);push(s,UINT32_C(0x2c455),32);s->ip=target;return; }
case UINT32_C(0x2c455): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2c455),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2c45a): { /* call 0x546b4 */ tick(s,UINT32_C(0x2c45a),5); uint32_t target=UINT32_C(0x546b4);push(s,UINT32_C(0x2c45f),32);s->ip=target;return; }
case UINT32_C(0x2c45f): { /* mov dword ptr [0x69eec], eax */ tick(s,UINT32_C(0x2c45f),5); wr(s,(sb(s,3)+(UINT32_C(0x69eec))),s->r[0],32); }
case UINT32_C(0x2c464): { /* mov eax, 8 */ tick(s,UINT32_C(0x2c464),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x2c469): { /* call 0x2b184 */ tick(s,UINT32_C(0x2c469),5); uint32_t target=UINT32_C(0x2b184);push(s,UINT32_C(0x2c46e),32);s->ip=target;return; }
case UINT32_C(0x2c46e): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2c46e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2c473): { /* call 0x546b4 */ tick(s,UINT32_C(0x2c473),5); uint32_t target=UINT32_C(0x546b4);push(s,UINT32_C(0x2c478),32);s->ip=target;return; }
case UINT32_C(0x2c478): { /* mov dl, byte ptr [0x6a54d] */ tick(s,UINT32_C(0x2c478),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a54d))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c47e): { /* mov dword ptr [0x69ef0], eax */ tick(s,UINT32_C(0x2c47e),5); wr(s,(sb(s,3)+(UINT32_C(0x69ef0))),s->r[0],32); }
case UINT32_C(0x2c483): { /* test dl, dl */ tick(s,UINT32_C(0x2c483),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c485): { /* je 0x2c48c */ tick(s,UINT32_C(0x2c485),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c48c);return;} }
case UINT32_C(0x2c487): { /* call 0x2b840 */ tick(s,UINT32_C(0x2c487),5); uint32_t target=UINT32_C(0x2b840);push(s,UINT32_C(0x2c48c),32);s->ip=target;return; }
case UINT32_C(0x2c48c): { /* call 0x2b6d0 */ tick(s,UINT32_C(0x2c48c),5); uint32_t target=UINT32_C(0x2b6d0);push(s,UINT32_C(0x2c491),32);s->ip=target;return; }
case UINT32_C(0x2c491): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2c491),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2c496): { /* call 0x546b4 */ tick(s,UINT32_C(0x2c496),5); uint32_t target=UINT32_C(0x546b4);push(s,UINT32_C(0x2c49b),32);s->ip=target;return; }
case UINT32_C(0x2c49b): { /* mov dword ptr [0x69ef4], eax */ tick(s,UINT32_C(0x2c49b),5); wr(s,(sb(s,3)+(UINT32_C(0x69ef4))),s->r[0],32); }
case UINT32_C(0x2c4a0): { /* call 0x2b1f8 */ tick(s,UINT32_C(0x2c4a0),5); uint32_t target=UINT32_C(0x2b1f8);push(s,UINT32_C(0x2c4a5),32);s->ip=target;return; }
case UINT32_C(0x2c4a5): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2c4a5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2c4aa): { /* call 0x546b4 */ tick(s,UINT32_C(0x2c4aa),5); uint32_t target=UINT32_C(0x546b4);push(s,UINT32_C(0x2c4af),32);s->ip=target;return; }
case UINT32_C(0x2c4af): { /* mov dword ptr [0x69ef8], eax */ tick(s,UINT32_C(0x2c4af),5); wr(s,(sb(s,3)+(UINT32_C(0x69ef8))),s->r[0],32); }
case UINT32_C(0x2c4b4): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2c4b4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2c4b9): { /* call 0x546b4 */ tick(s,UINT32_C(0x2c4b9),5); uint32_t target=UINT32_C(0x546b4);push(s,UINT32_C(0x2c4be),32);s->ip=target;return; }
case UINT32_C(0x2c4be): { /* mov dword ptr [0x69efc], eax */ tick(s,UINT32_C(0x2c4be),5); wr(s,(sb(s,3)+(UINT32_C(0x69efc))),s->r[0],32); }
case UINT32_C(0x2c4c3): { /* call 0x2beac */ tick(s,UINT32_C(0x2c4c3),5); uint32_t target=UINT32_C(0x2beac);push(s,UINT32_C(0x2c4c8),32);s->ip=target;return; }
case UINT32_C(0x2c4c8): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2c4c8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2c4cd): { /* call 0x54f03 */ tick(s,UINT32_C(0x2c4cd),5); uint32_t target=UINT32_C(0x54f03);push(s,UINT32_C(0x2c4d2),32);s->ip=target;return; }
case UINT32_C(0x2c4d2): { /* call 0x2bc14 */ tick(s,UINT32_C(0x2c4d2),5); uint32_t target=UINT32_C(0x2bc14);push(s,UINT32_C(0x2c4d7),32);s->ip=target;return; }
case UINT32_C(0x2c4d7): { /* pop ebp */ tick(s,UINT32_C(0x2c4d7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c4d8): { /* pop edx */ tick(s,UINT32_C(0x2c4d8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2c4d9): { /* ret  */ tick(s,UINT32_C(0x2c4d9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c4dc): { /* push edx */ tick(s,UINT32_C(0x2c4dc),1); push(s,s->r[2],32); }
case UINT32_C(0x2c4dd): { /* push ebp */ tick(s,UINT32_C(0x2c4dd),1); push(s,s->r[5],32); }
case UINT32_C(0x2c4de): { /* mov ebp, esp */ tick(s,UINT32_C(0x2c4de),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2c4e0): { /* xor eax, eax */ tick(s,UINT32_C(0x2c4e0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c4e2): { /* mov edx, 0x6456c */ tick(s,UINT32_C(0x2c4e2),5); s->r[2]=(UINT32_C(0x6456c)); }
case UINT32_C(0x2c4e7): { /* call 0x54563 */ tick(s,UINT32_C(0x2c4e7),5); uint32_t target=UINT32_C(0x54563);push(s,UINT32_C(0x2c4ec),32);s->ip=target;return; }
case UINT32_C(0x2c4ec): { /* mov dword ptr [0x6c060], eax */ tick(s,UINT32_C(0x2c4ec),5); wr(s,(sb(s,3)+(UINT32_C(0x6c060))),s->r[0],32); }
case UINT32_C(0x2c4f1): { /* call 0x14e4c */ tick(s,UINT32_C(0x2c4f1),5); uint32_t target=UINT32_C(0x14e4c);push(s,UINT32_C(0x2c4f6),32);s->ip=target;return; }
case UINT32_C(0x2c4f6): { /* mov eax, dword ptr [0x6c11c] */ tick(s,UINT32_C(0x2c4f6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c11c))),32)); }
case UINT32_C(0x2c4fb): { /* call 0x542a9 */ tick(s,UINT32_C(0x2c4fb),5); uint32_t target=UINT32_C(0x542a9);push(s,UINT32_C(0x2c500),32);s->ip=target;return; }
case UINT32_C(0x2c500): { /* mov dword ptr [0x6c064], eax */ tick(s,UINT32_C(0x2c500),5); wr(s,(sb(s,3)+(UINT32_C(0x6c064))),s->r[0],32); }
case UINT32_C(0x2c505): { /* mov eax, 0xa */ tick(s,UINT32_C(0x2c505),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x2c50a): { /* call 0x31fa0 */ tick(s,UINT32_C(0x2c50a),5); uint32_t target=UINT32_C(0x31fa0);push(s,UINT32_C(0x2c50f),32);s->ip=target;return; }
case UINT32_C(0x2c50f): { /* call 0x27408 */ tick(s,UINT32_C(0x2c50f),5); uint32_t target=UINT32_C(0x27408);push(s,UINT32_C(0x2c514),32);s->ip=target;return; }
case UINT32_C(0x2c514): { /* call 0x27550 */ tick(s,UINT32_C(0x2c514),5); uint32_t target=UINT32_C(0x27550);push(s,UINT32_C(0x2c519),32);s->ip=target;return; }
case UINT32_C(0x2c519): { /* call 0x2ba50 */ tick(s,UINT32_C(0x2c519),5); uint32_t target=UINT32_C(0x2ba50);push(s,UINT32_C(0x2c51e),32);s->ip=target;return; }
case UINT32_C(0x2c51e): { /* call 0x2bb6c */ tick(s,UINT32_C(0x2c51e),5); uint32_t target=UINT32_C(0x2bb6c);push(s,UINT32_C(0x2c523),32);s->ip=target;return; }
case UINT32_C(0x2c523): { /* call 0x2c34c */ tick(s,UINT32_C(0x2c523),5); uint32_t target=UINT32_C(0x2c34c);push(s,UINT32_C(0x2c528),32);s->ip=target;return; }
case UINT32_C(0x2c528): { /* pop ebp */ tick(s,UINT32_C(0x2c528),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c529): { /* pop edx */ tick(s,UINT32_C(0x2c529),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2c52a): { /* ret  */ tick(s,UINT32_C(0x2c52a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c52c): { /* push ebp */ tick(s,UINT32_C(0x2c52c),1); push(s,s->r[5],32); }
case UINT32_C(0x2c52d): { /* mov ebp, esp */ tick(s,UINT32_C(0x2c52d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2c52f): { /* call 0x26c14 */ tick(s,UINT32_C(0x2c52f),5); uint32_t target=UINT32_C(0x26c14);push(s,UINT32_C(0x2c534),32);s->ip=target;return; }
case UINT32_C(0x2c534): { /* cmp byte ptr [0x6a522], 0 */ tick(s,UINT32_C(0x2c534),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a522))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c53b): { /* je 0x2c542 */ tick(s,UINT32_C(0x2c53b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c542);return;} }
case UINT32_C(0x2c53d): { /* call 0x2b384 */ tick(s,UINT32_C(0x2c53d),5); uint32_t target=UINT32_C(0x2b384);push(s,UINT32_C(0x2c542),32);s->ip=target;return; }
case UINT32_C(0x2c542): { /* call 0x2b6c4 */ tick(s,UINT32_C(0x2c542),5); uint32_t target=UINT32_C(0x2b6c4);push(s,UINT32_C(0x2c547),32);s->ip=target;return; }
case UINT32_C(0x2c547): { /* call 0x2fcec */ tick(s,UINT32_C(0x2c547),5); uint32_t target=UINT32_C(0x2fcec);push(s,UINT32_C(0x2c54c),32);s->ip=target;return; }
case UINT32_C(0x2c54c): { /* call 0x27648 */ tick(s,UINT32_C(0x2c54c),5); uint32_t target=UINT32_C(0x27648);push(s,UINT32_C(0x2c551),32);s->ip=target;return; }
case UINT32_C(0x2c551): { /* call 0x2c404 */ tick(s,UINT32_C(0x2c551),5); uint32_t target=UINT32_C(0x2c404);push(s,UINT32_C(0x2c556),32);s->ip=target;return; }
case UINT32_C(0x2c556): { /* call 0x27660 */ tick(s,UINT32_C(0x2c556),5); uint32_t target=UINT32_C(0x27660);push(s,UINT32_C(0x2c55b),32);s->ip=target;return; }
case UINT32_C(0x2c55b): { /* call 0x32050 */ tick(s,UINT32_C(0x2c55b),5); uint32_t target=UINT32_C(0x32050);push(s,UINT32_C(0x2c560),32);s->ip=target;return; }
case UINT32_C(0x2c560): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2c560),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2c565): { /* call 0x5433c */ tick(s,UINT32_C(0x2c565),5); uint32_t target=UINT32_C(0x5433c);push(s,UINT32_C(0x2c56a),32);s->ip=target;return; }
case UINT32_C(0x2c56a): { /* pop ebp */ tick(s,UINT32_C(0x2c56a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c56b): { /* ret  */ tick(s,UINT32_C(0x2c56b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c570): { /* push edx */ tick(s,UINT32_C(0x2c570),1); push(s,s->r[2],32); }
case UINT32_C(0x2c571): { /* push ebp */ tick(s,UINT32_C(0x2c571),1); push(s,s->r[5],32); }
case UINT32_C(0x2c572): { /* mov ebp, esp */ tick(s,UINT32_C(0x2c572),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2c574): { /* cmp eax, 0x400 */ tick(s,UINT32_C(0x2c574),5); uint32_t a=s->r[0],b=UINT32_C(0x400),v=alu(s,2,a,b,32); }
case UINT32_C(0x2c579): { /* jb 0x2c592 */ tick(s,UINT32_C(0x2c579),2); if((s->flags&CF)){s->ip=UINT32_C(0x2c592);return;} }
case UINT32_C(0x2c57b): { /* jbe 0x2c59d */ tick(s,UINT32_C(0x2c57b),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2c59d);return;} }
case UINT32_C(0x2c57d): { /* cmp eax, 0x800 */ tick(s,UINT32_C(0x2c57d),5); uint32_t a=s->r[0],b=UINT32_C(0x800),v=alu(s,2,a,b,32); }
case UINT32_C(0x2c582): { /* jb 0x2c5b6 */ tick(s,UINT32_C(0x2c582),2); if((s->flags&CF)){s->ip=UINT32_C(0x2c5b6);return;} }
case UINT32_C(0x2c584): { /* jbe 0x2c5a7 */ tick(s,UINT32_C(0x2c584),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2c5a7);return;} }
case UINT32_C(0x2c586): { /* cmp eax, 0xc00 */ tick(s,UINT32_C(0x2c586),5); uint32_t a=s->r[0],b=UINT32_C(0xc00),v=alu(s,2,a,b,32); }
case UINT32_C(0x2c58b): { /* je 0x2c5b1 */ tick(s,UINT32_C(0x2c58b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c5b1);return;} }
case UINT32_C(0x2c58d): { /* mov eax, edx */ tick(s,UINT32_C(0x2c58d),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2c58f): { /* pop ebp */ tick(s,UINT32_C(0x2c58f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c590): { /* pop edx */ tick(s,UINT32_C(0x2c590),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2c591): { /* ret  */ tick(s,UINT32_C(0x2c591),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c592): { /* test eax, eax */ tick(s,UINT32_C(0x2c592),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2c594): { /* jne 0x2c5b6 */ tick(s,UINT32_C(0x2c594),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c5b6);return;} }
case UINT32_C(0x2c596): { /* xor edx, edx */ tick(s,UINT32_C(0x2c596),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2c598): { /* mov eax, edx */ tick(s,UINT32_C(0x2c598),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2c59a): { /* pop ebp */ tick(s,UINT32_C(0x2c59a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c59b): { /* pop edx */ tick(s,UINT32_C(0x2c59b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2c59c): { /* ret  */ tick(s,UINT32_C(0x2c59c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c59d): { /* mov edx, 1 */ tick(s,UINT32_C(0x2c59d),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x2c5a2): { /* mov eax, edx */ tick(s,UINT32_C(0x2c5a2),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2c5a4): { /* pop ebp */ tick(s,UINT32_C(0x2c5a4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c5a5): { /* pop edx */ tick(s,UINT32_C(0x2c5a5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2c5a6): { /* ret  */ tick(s,UINT32_C(0x2c5a6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c5a7): { /* mov edx, 2 */ tick(s,UINT32_C(0x2c5a7),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x2c5ac): { /* mov eax, edx */ tick(s,UINT32_C(0x2c5ac),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2c5ae): { /* pop ebp */ tick(s,UINT32_C(0x2c5ae),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c5af): { /* pop edx */ tick(s,UINT32_C(0x2c5af),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2c5b0): { /* ret  */ tick(s,UINT32_C(0x2c5b0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c5b1): { /* mov edx, 3 */ tick(s,UINT32_C(0x2c5b1),5); s->r[2]=(UINT32_C(0x3)); }
case UINT32_C(0x2c5b6): { /* mov eax, edx */ tick(s,UINT32_C(0x2c5b6),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2c5b8): { /* pop ebp */ tick(s,UINT32_C(0x2c5b8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c5b9): { /* pop edx */ tick(s,UINT32_C(0x2c5b9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2c5ba): { /* ret  */ tick(s,UINT32_C(0x2c5ba),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c5bc): { /* or cl, ch */ tick(s,UINT32_C(0x2c5bc),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c5be): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2c5be),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c5c0): { /* or cl, ch */ tick(s,UINT32_C(0x2c5c0),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c5c2): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2c5c2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c5c4): { /* std  */ tick(s,UINT32_C(0x2c5c4),1); s->flags|=DF; }
case UINT32_C(0x2c5c5): { /* lds eax, ptr [edx] */ tick(s,UINT32_C(0x2c5c5),2); uint32_t a=(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v=rd(s,a,32);uint16_t sel=(uint16_t)rd(s,a+4,16);s->r[0]=(v);s->seg[3]=sel; }
case UINT32_C(0x2c5c7): { /* add byte ptr [edx], cl */ tick(s,UINT32_C(0x2c5c7),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,8); }
case UINT32_C(0x2c5c9): { /* int 2 */ tick(s,UINT32_C(0x2c5c9),2); interrupt_guest(s,rd(s,UINT32_C(0x2c5ca),8));if(s->halted)return; }
case UINT32_C(0x2c5cb): { /* add byte ptr [edx], cl */ tick(s,UINT32_C(0x2c5cb),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,8); }
case UINT32_C(0x2c5cd): { /* int 2 */ tick(s,UINT32_C(0x2c5cd),2); interrupt_guest(s,rd(s,UINT32_C(0x2c5ce),8));if(s->halted)return; }
case UINT32_C(0x2c5cf): { /* add byte ptr [edx], bl */ tick(s,UINT32_C(0x2c5cf),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,8); }
case UINT32_C(0x2c5d1): { /* retf 2 */ tick(s,UINT32_C(0x2c5d1),3); uint32_t offset=pop(s,32);s->seg[CS]=(uint16_t)pop(s,32);s->ip=offset;stack_add(s,2);return; }
case UINT32_C(0x2c5dc): { /* push ebx */ tick(s,UINT32_C(0x2c5dc),1); push(s,s->r[3],32); }
case UINT32_C(0x2c5dd): { /* push ecx */ tick(s,UINT32_C(0x2c5dd),1); push(s,s->r[1],32); }
case UINT32_C(0x2c5de): { /* push edx */ tick(s,UINT32_C(0x2c5de),1); push(s,s->r[2],32); }
case UINT32_C(0x2c5df): { /* push esi */ tick(s,UINT32_C(0x2c5df),1); push(s,s->r[6],32); }
case UINT32_C(0x2c5e0): { /* push edi */ tick(s,UINT32_C(0x2c5e0),1); push(s,s->r[7],32); }
case UINT32_C(0x2c5e1): { /* push ebp */ tick(s,UINT32_C(0x2c5e1),1); push(s,s->r[5],32); }
case UINT32_C(0x2c5e2): { /* mov ebp, esp */ tick(s,UINT32_C(0x2c5e2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2c5e4): { /* mov esi, eax */ tick(s,UINT32_C(0x2c5e4),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2c5e6): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x2c5e6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c5e8): { /* cmp al, 7 */ tick(s,UINT32_C(0x2c5e8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c5ea): { /* ja 0x2ccf9 */ tick(s,UINT32_C(0x2c5ea),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2ccf9);return;} }
case UINT32_C(0x2c5f0): { /* and eax, 0xff */ tick(s,UINT32_C(0x2c5f0),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c5f5): { /* jmp dword ptr cs:[eax*4 + 0x2c5bc] */ tick(s,UINT32_C(0x2c5f5),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x2c5bc) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x2c5fd): { /* cmp byte ptr [esi + 0xe], 0x41 */ tick(s,UINT32_C(0x2c5fd),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),8),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c601): { /* je 0x2c69f */ tick(s,UINT32_C(0x2c601),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2c69f);return;} }
case UINT32_C(0x2c607): { /* mov dl, byte ptr [esi + 0x12] */ tick(s,UINT32_C(0x2c607),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c60a): { /* test dl, 0xff */ tick(s,UINT32_C(0x2c60a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xff),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c60d): { /* je 0x2c618 */ tick(s,UINT32_C(0x2c60d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c618);return;} }
case UINT32_C(0x2c60f): { /* cmp dl, 0x1a */ tick(s,UINT32_C(0x2c60f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c612): { /* jne 0x2c69f */ tick(s,UINT32_C(0x2c612),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c69f);return;} }
case UINT32_C(0x2c618): { /* mov dh, byte ptr [esi + 0x10] */ tick(s,UINT32_C(0x2c618),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2c61b): { /* test dh, dh */ tick(s,UINT32_C(0x2c61b),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c61d): { /* je 0x2c628 */ tick(s,UINT32_C(0x2c61d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c628);return;} }
case UINT32_C(0x2c61f): { /* cmp dh, 0x1a */ tick(s,UINT32_C(0x2c61f),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c622): { /* jne 0x2c69f */ tick(s,UINT32_C(0x2c622),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c69f);return;} }
case UINT32_C(0x2c628): { /* mov bh, byte ptr [esi + 0xe] */ tick(s,UINT32_C(0x2c628),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2c62b): { /* cmp bh, 0x10 */ tick(s,UINT32_C(0x2c62b),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c62e): { /* je 0x2c64f */ tick(s,UINT32_C(0x2c62e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c64f);return;} }
case UINT32_C(0x2c630): { /* test bh, bh */ tick(s,UINT32_C(0x2c630),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c632): { /* je 0x2c64f */ tick(s,UINT32_C(0x2c632),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c64f);return;} }
case UINT32_C(0x2c634): { /* cmp bh, 0x80 */ tick(s,UINT32_C(0x2c634),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c637): { /* je 0x2c64f */ tick(s,UINT32_C(0x2c637),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c64f);return;} }
case UINT32_C(0x2c639): { /* cmp bh, 0x20 */ tick(s,UINT32_C(0x2c639),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c63c): { /* je 0x2c64f */ tick(s,UINT32_C(0x2c63c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c64f);return;} }
case UINT32_C(0x2c63e): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2c63e),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2c643): { /* mov edx, 0xa7 */ tick(s,UINT32_C(0x2c643),5); s->r[2]=(UINT32_C(0xa7)); }
case UINT32_C(0x2c648): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2c648),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2c64d),32);s->ip=target;return; }
case UINT32_C(0x2c64d): { /* test eax, eax */ tick(s,UINT32_C(0x2c64d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2c64f): { /* cmp byte ptr [esi + 0xe], 0x20 */ tick(s,UINT32_C(0x2c64f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c653): { /* jne 0x2c65c */ tick(s,UINT32_C(0x2c653),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c65c);return;} }
case UINT32_C(0x2c655): { /* mov eax, 0x20 */ tick(s,UINT32_C(0x2c655),5); s->r[0]=(UINT32_C(0x20)); }
case UINT32_C(0x2c65a): { /* jmp 0x2c65e */ tick(s,UINT32_C(0x2c65a),2); s->ip=UINT32_C(0x2c65e);return; }
case UINT32_C(0x2c65c): { /* xor eax, eax */ tick(s,UINT32_C(0x2c65c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c65e): { /* push eax */ tick(s,UINT32_C(0x2c65e),1); push(s,s->r[0],32); }
case UINT32_C(0x2c65f): { /* mov ebx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x2c65f),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x2c662): { /* xor edx, edx */ tick(s,UINT32_C(0x2c662),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2c664): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2c664),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2c666): { /* mov dx, word ptr [esi + 0xc] */ tick(s,UINT32_C(0x2c666),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c66a): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x2c66a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x2c66d): { /* call 0x262dc */ tick(s,UINT32_C(0x2c66d),5); uint32_t target=UINT32_C(0x262dc);push(s,UINT32_C(0x2c672),32);s->ip=target;return; }
case UINT32_C(0x2c672): { /* mov edx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2c672),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2c678): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2c678),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2c67d): { /* shl edx, 2 */ tick(s,UINT32_C(0x2c67d),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x2c680): { /* mov bl, byte ptr [esi + 0xe] */ tick(s,UINT32_C(0x2c680),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c683): { /* add edx, eax */ tick(s,UINT32_C(0x2c683),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2c685): { /* cmp bl, 0x20 */ tick(s,UINT32_C(0x2c685),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c688): { /* jne 0x2c691 */ tick(s,UINT32_C(0x2c688),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c691);return;} }
case UINT32_C(0x2c68a): { /* mov eax, 4 */ tick(s,UINT32_C(0x2c68a),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x2c68f): { /* jmp 0x2c696 */ tick(s,UINT32_C(0x2c68f),2); s->ip=UINT32_C(0x2c696);return; }
case UINT32_C(0x2c691): { /* mov eax, 2 */ tick(s,UINT32_C(0x2c691),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x2c696): { /* add dword ptr [edx], eax */ tick(s,UINT32_C(0x2c696),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x2c698): { /* pop ebp */ tick(s,UINT32_C(0x2c698),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c699): { /* pop edi */ tick(s,UINT32_C(0x2c699),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2c69a): { /* pop esi */ tick(s,UINT32_C(0x2c69a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c69b): { /* pop edx */ tick(s,UINT32_C(0x2c69b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2c69c): { /* pop ecx */ tick(s,UINT32_C(0x2c69c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2c69d): { /* pop ebx */ tick(s,UINT32_C(0x2c69d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c69e): { /* ret  */ tick(s,UINT32_C(0x2c69e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c69f): { /* mov bh, byte ptr [esi + 0x12] */ tick(s,UINT32_C(0x2c69f),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2c6a2): { /* test bh, 0xff */ tick(s,UINT32_C(0x2c6a2),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xff),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c6a5): { /* je 0x2c6b3 */ tick(s,UINT32_C(0x2c6a5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c6b3);return;} }
case UINT32_C(0x2c6a7): { /* cmp bh, 0x1a */ tick(s,UINT32_C(0x2c6a7),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c6aa): { /* je 0x2c6b3 */ tick(s,UINT32_C(0x2c6aa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c6b3);return;} }
case UINT32_C(0x2c6ac): { /* mov eax, 1 */ tick(s,UINT32_C(0x2c6ac),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x2c6b1): { /* jmp 0x2c6b5 */ tick(s,UINT32_C(0x2c6b1),2); s->ip=UINT32_C(0x2c6b5);return; }
case UINT32_C(0x2c6b3): { /* xor eax, eax */ tick(s,UINT32_C(0x2c6b3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c6b5): { /* test eax, eax */ tick(s,UINT32_C(0x2c6b5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2c6b7): { /* jne 0x2c6c3 */ tick(s,UINT32_C(0x2c6b7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c6c3);return;} }
case UINT32_C(0x2c6b9): { /* cmp byte ptr [esi + 0xe], 0x20 */ tick(s,UINT32_C(0x2c6b9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c6bd): { /* jne 0x2c94f */ tick(s,UINT32_C(0x2c6bd),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c94f);return;} }
case UINT32_C(0x2c6c3): { /* mov ch, byte ptr [esi + 0xe] */ tick(s,UINT32_C(0x2c6c3),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2c6c6): { /* cmp ch, 0x41 */ tick(s,UINT32_C(0x2c6c6),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c6c9): { /* je 0x2c6d4 */ tick(s,UINT32_C(0x2c6c9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c6d4);return;} }
case UINT32_C(0x2c6cb): { /* cmp ch, 0x10 */ tick(s,UINT32_C(0x2c6cb),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c6ce): { /* jne 0x2c780 */ tick(s,UINT32_C(0x2c6ce),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c780);return;} }
case UINT32_C(0x2c6d4): { /* mov al, byte ptr [esi + 0x12] */ tick(s,UINT32_C(0x2c6d4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c6d7): { /* xor bl, bl */ tick(s,UINT32_C(0x2c6d7),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c6d9): { /* cmp al, 1 */ tick(s,UINT32_C(0x2c6d9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c6db): { /* jb 0x2c6e3 */ tick(s,UINT32_C(0x2c6db),2); if((s->flags&CF)){s->ip=UINT32_C(0x2c6e3);return;} }
case UINT32_C(0x2c6dd): { /* cmp al, 8 */ tick(s,UINT32_C(0x2c6dd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c6df): { /* ja 0x2c6e3 */ tick(s,UINT32_C(0x2c6df),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2c6e3);return;} }
case UINT32_C(0x2c6e1): { /* mov bl, 0x80 */ tick(s,UINT32_C(0x2c6e1),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x80)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c6e3): { /* mov al, byte ptr [esi + 0x12] */ tick(s,UINT32_C(0x2c6e3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c6e6): { /* and eax, 0xff */ tick(s,UINT32_C(0x2c6e6),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c6eb): { /* mov al, byte ptr [eax + 0x69f46] */ tick(s,UINT32_C(0x2c6eb),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f46) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c6f1): { /* shl al, 4 */ tick(s,UINT32_C(0x2c6f1),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x4),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c6f4): { /* mov ah, byte ptr [esi + 0x16] */ tick(s,UINT32_C(0x2c6f4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x16) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2c6f7): { /* or bl, al */ tick(s,UINT32_C(0x2c6f7),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c6f9): { /* cmp ah, 0x20 */ tick(s,UINT32_C(0x2c6f9),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c6fc): { /* jne 0x2c701 */ tick(s,UINT32_C(0x2c6fc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c701);return;} }
case UINT32_C(0x2c6fe): { /* or bl, 8 */ tick(s,UINT32_C(0x2c6fe),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c701): { /* xor eax, eax */ tick(s,UINT32_C(0x2c701),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c703): { /* mov ax, word ptr [esi + 0x14] */ tick(s,UINT32_C(0x2c703),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c707): { /* call 0x2c570 */ tick(s,UINT32_C(0x2c707),5); uint32_t target=UINT32_C(0x2c570);push(s,UINT32_C(0x2c70c),32);s->ip=target;return; }
case UINT32_C(0x2c70c): { /* add al, al */ tick(s,UINT32_C(0x2c70c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c70e): { /* or bl, al */ tick(s,UINT32_C(0x2c70e),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c710): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2c710),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2c715): { /* mov edx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2c715),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2c71b): { /* shl eax, 2 */ tick(s,UINT32_C(0x2c71b),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x2c71e): { /* add eax, edx */ tick(s,UINT32_C(0x2c71e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c720): { /* mov ecx, dword ptr [eax] */ tick(s,UINT32_C(0x2c720),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2c722): { /* mov edx, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2c722),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2c728): { /* inc ecx */ tick(s,UINT32_C(0x2c728),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x2c729): { /* inc edx */ tick(s,UINT32_C(0x2c729),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x2c72a): { /* mov dword ptr [eax], ecx */ tick(s,UINT32_C(0x2c72a),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[1],32); }
case UINT32_C(0x2c72c): { /* mov dword ptr [0x69e1c], edx */ tick(s,UINT32_C(0x2c72c),6); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[2],32); }
case UINT32_C(0x2c732): { /* mov byte ptr [edx + 0x6bbd3], bl */ tick(s,UINT32_C(0x2c732),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[2])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2c738): { /* cmp edx, 0x7f */ tick(s,UINT32_C(0x2c738),3); uint32_t a=s->r[2],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2c73b): { /* jb 0x2c742 */ tick(s,UINT32_C(0x2c73b),2); if((s->flags&CF)){s->ip=UINT32_C(0x2c742);return;} }
case UINT32_C(0x2c73d): { /* call 0x28968 */ tick(s,UINT32_C(0x2c73d),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2c742),32);s->ip=target;return; }
case UINT32_C(0x2c742): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2c742),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2c747): { /* mov edx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2c747),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2c74d): { /* shl eax, 2 */ tick(s,UINT32_C(0x2c74d),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x2c750): { /* add edx, eax */ tick(s,UINT32_C(0x2c750),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2c752): { /* mov ebx, dword ptr [edx] */ tick(s,UINT32_C(0x2c752),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x2c754): { /* inc ebx */ tick(s,UINT32_C(0x2c754),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2c755): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2c755),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2c75a): { /* mov dword ptr [edx], ebx */ tick(s,UINT32_C(0x2c75a),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[3],32); }
case UINT32_C(0x2c75c): { /* inc eax */ tick(s,UINT32_C(0x2c75c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2c75d): { /* mov dl, byte ptr [esi + 8] */ tick(s,UINT32_C(0x2c75d),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c760): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2c760),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2c765): { /* mov byte ptr [eax + 0x6bbd3], dl */ tick(s,UINT32_C(0x2c765),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2c76b): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2c76b),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2c76e): { /* jb 0x2cd0a */ tick(s,UINT32_C(0x2c76e),6); if((s->flags&CF)){s->ip=UINT32_C(0x2cd0a);return;} }
case UINT32_C(0x2c774): { /* call 0x28968 */ tick(s,UINT32_C(0x2c774),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2c779),32);s->ip=target;return; }
case UINT32_C(0x2c779): { /* pop ebp */ tick(s,UINT32_C(0x2c779),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c77a): { /* pop edi */ tick(s,UINT32_C(0x2c77a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2c77b): { /* pop esi */ tick(s,UINT32_C(0x2c77b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c77c): { /* pop edx */ tick(s,UINT32_C(0x2c77c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2c77d): { /* pop ecx */ tick(s,UINT32_C(0x2c77d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2c77e): { /* pop ebx */ tick(s,UINT32_C(0x2c77e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c77f): { /* ret  */ tick(s,UINT32_C(0x2c77f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c780): { /* mov edx, 0x100 */ tick(s,UINT32_C(0x2c780),5); s->r[2]=(UINT32_C(0x100)); }
case UINT32_C(0x2c785): { /* mov bl, byte ptr [esi + 0x10] */ tick(s,UINT32_C(0x2c785),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c788): { /* cmp bl, 0x19 */ tick(s,UINT32_C(0x2c788),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c78b): { /* je 0x2c792 */ tick(s,UINT32_C(0x2c78b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c792);return;} }
case UINT32_C(0x2c78d): { /* cmp bl, 0x1a */ tick(s,UINT32_C(0x2c78d),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c790): { /* jne 0x2c799 */ tick(s,UINT32_C(0x2c790),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c799);return;} }
case UINT32_C(0x2c792): { /* mov ecx, 2 */ tick(s,UINT32_C(0x2c792),5); s->r[1]=(UINT32_C(0x2)); }
case UINT32_C(0x2c797): { /* jmp 0x2c79b */ tick(s,UINT32_C(0x2c797),2); s->ip=UINT32_C(0x2c79b);return; }
case UINT32_C(0x2c799): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2c799),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2c79b): { /* mov al, byte ptr [esi + 0x12] */ tick(s,UINT32_C(0x2c79b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c79e): { /* test al, 0xff */ tick(s,UINT32_C(0x2c79e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xff),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c7a0): { /* je 0x2c7e4 */ tick(s,UINT32_C(0x2c7a0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c7e4);return;} }
case UINT32_C(0x2c7a2): { /* cmp al, 0x1a */ tick(s,UINT32_C(0x2c7a2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c7a4): { /* je 0x2c7e4 */ tick(s,UINT32_C(0x2c7a4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c7e4);return;} }
case UINT32_C(0x2c7a6): { /* cmp al, 1 */ tick(s,UINT32_C(0x2c7a6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c7a8): { /* jb 0x2c7b1 */ tick(s,UINT32_C(0x2c7a8),2); if((s->flags&CF)){s->ip=UINT32_C(0x2c7b1);return;} }
case UINT32_C(0x2c7aa): { /* cmp al, 8 */ tick(s,UINT32_C(0x2c7aa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c7ac): { /* ja 0x2c7b1 */ tick(s,UINT32_C(0x2c7ac),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2c7b1);return;} }
case UINT32_C(0x2c7ae): { /* or dh, 0x80 */ tick(s,UINT32_C(0x2c7ae),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2c7b1): { /* mov al, byte ptr [esi + 0x12] */ tick(s,UINT32_C(0x2c7b1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c7b4): { /* and eax, 0xff */ tick(s,UINT32_C(0x2c7b4),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c7b9): { /* mov al, byte ptr [eax + 0x69f46] */ tick(s,UINT32_C(0x2c7b9),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f46) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c7bf): { /* and eax, 0xff */ tick(s,UINT32_C(0x2c7bf),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c7c4): { /* shl eax, 0xc */ tick(s,UINT32_C(0x2c7c4),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0xc),32);s->r[0]=(v); }
case UINT32_C(0x2c7c7): { /* or edx, eax */ tick(s,UINT32_C(0x2c7c7),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2c7c9): { /* cmp byte ptr [esi + 0x16], 0x20 */ tick(s,UINT32_C(0x2c7c9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x16) + s->r[6])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c7cd): { /* jne 0x2c7d2 */ tick(s,UINT32_C(0x2c7cd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c7d2);return;} }
case UINT32_C(0x2c7cf): { /* or dh, 8 */ tick(s,UINT32_C(0x2c7cf),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2c7d2): { /* xor eax, eax */ tick(s,UINT32_C(0x2c7d2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c7d4): { /* mov ax, word ptr [esi + 0x14] */ tick(s,UINT32_C(0x2c7d4),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c7d8): { /* call 0x2c570 */ tick(s,UINT32_C(0x2c7d8),5); uint32_t target=UINT32_C(0x2c570);push(s,UINT32_C(0x2c7dd),32);s->ip=target;return; }
case UINT32_C(0x2c7dd): { /* shl eax, 9 */ tick(s,UINT32_C(0x2c7dd),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x9),32);s->r[0]=(v); }
case UINT32_C(0x2c7e0): { /* or edx, eax */ tick(s,UINT32_C(0x2c7e0),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2c7e2): { /* jmp 0x2c7e9 */ tick(s,UINT32_C(0x2c7e2),2); s->ip=UINT32_C(0x2c7e9);return; }
case UINT32_C(0x2c7e4): { /* or dx, 0x8040 */ tick(s,UINT32_C(0x2c7e4),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8040),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c7e9): { /* mov al, byte ptr [esi + 0xe] */ tick(s,UINT32_C(0x2c7e9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c7ec): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x2c7ec),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c7ee): { /* jb 0x2c7f8 */ tick(s,UINT32_C(0x2c7ee),2); if((s->flags&CF)){s->ip=UINT32_C(0x2c7f8);return;} }
case UINT32_C(0x2c7f0): { /* jbe 0x2c803 */ tick(s,UINT32_C(0x2c7f0),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2c803);return;} }
case UINT32_C(0x2c7f2): { /* cmp al, 0x41 */ tick(s,UINT32_C(0x2c7f2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c7f4): { /* je 0x2c7fe */ tick(s,UINT32_C(0x2c7f4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c7fe);return;} }
case UINT32_C(0x2c7f6): { /* jmp 0x2c808 */ tick(s,UINT32_C(0x2c7f6),2); s->ip=UINT32_C(0x2c808);return; }
case UINT32_C(0x2c7f8): { /* test al, al */ tick(s,UINT32_C(0x2c7f8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c7fa): { /* je 0x2c808 */ tick(s,UINT32_C(0x2c7fa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c808);return;} }
case UINT32_C(0x2c7fc): { /* jmp 0x2c808 */ tick(s,UINT32_C(0x2c7fc),2); s->ip=UINT32_C(0x2c808);return; }
case UINT32_C(0x2c7fe): { /* or dl, 0x10 */ tick(s,UINT32_C(0x2c7fe),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c801): { /* jmp 0x2c80b */ tick(s,UINT32_C(0x2c801),2); s->ip=UINT32_C(0x2c80b);return; }
case UINT32_C(0x2c803): { /* or dl, 0x30 */ tick(s,UINT32_C(0x2c803),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c806): { /* jmp 0x2c80b */ tick(s,UINT32_C(0x2c806),2); s->ip=UINT32_C(0x2c80b);return; }
case UINT32_C(0x2c808): { /* or dl, 0x20 */ tick(s,UINT32_C(0x2c808),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c80b): { /* mov ebx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2c80b),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2c811): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2c811),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2c816): { /* add dword ptr [eax + ebx*4], 2 */ tick(s,UINT32_C(0x2c816),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[3] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[3] * 4u))),v,32); }
case UINT32_C(0x2c81a): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2c81a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2c81f): { /* add eax, 2 */ tick(s,UINT32_C(0x2c81f),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c822): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2c822),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2c825): { /* jb 0x2c82c */ tick(s,UINT32_C(0x2c825),2); if((s->flags&CF)){s->ip=UINT32_C(0x2c82c);return;} }
case UINT32_C(0x2c827): { /* call 0x28968 */ tick(s,UINT32_C(0x2c827),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2c82c),32);s->ip=target;return; }
case UINT32_C(0x2c82c): { /* mov eax, edx */ tick(s,UINT32_C(0x2c82c),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2c82e): { /* shr eax, 8 */ tick(s,UINT32_C(0x2c82e),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2c831): { /* mov dh, al */ tick(s,UINT32_C(0x2c831),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2c833): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2c833),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2c838): { /* inc eax */ tick(s,UINT32_C(0x2c838),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2c839): { /* mov byte ptr [eax + 0x6bbd3], dh */ tick(s,UINT32_C(0x2c839),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2c83f): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2c83f),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2c844): { /* mov byte ptr [eax + 0x6bbd4], dl */ tick(s,UINT32_C(0x2c844),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd4) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2c84a): { /* inc eax */ tick(s,UINT32_C(0x2c84a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2c84b): { /* mov dl, byte ptr [esi + 0xe] */ tick(s,UINT32_C(0x2c84b),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c84e): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2c84e),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2c853): { /* cmp dl, 0x41 */ tick(s,UINT32_C(0x2c853),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c856): { /* je 0x2cd0a */ tick(s,UINT32_C(0x2c856),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2cd0a);return;} }
case UINT32_C(0x2c85c): { /* cmp dl, 0x10 */ tick(s,UINT32_C(0x2c85c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c85f): { /* je 0x2c880 */ tick(s,UINT32_C(0x2c85f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c880);return;} }
case UINT32_C(0x2c861): { /* test dl, dl */ tick(s,UINT32_C(0x2c861),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c863): { /* je 0x2c880 */ tick(s,UINT32_C(0x2c863),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c880);return;} }
case UINT32_C(0x2c865): { /* cmp dl, 0x80 */ tick(s,UINT32_C(0x2c865),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c868): { /* je 0x2c880 */ tick(s,UINT32_C(0x2c868),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c880);return;} }
case UINT32_C(0x2c86a): { /* cmp dl, 0x20 */ tick(s,UINT32_C(0x2c86a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c86d): { /* je 0x2c880 */ tick(s,UINT32_C(0x2c86d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c880);return;} }
case UINT32_C(0x2c86f): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2c86f),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2c874): { /* mov edx, 0x13f */ tick(s,UINT32_C(0x2c874),5); s->r[2]=(UINT32_C(0x13f)); }
case UINT32_C(0x2c879): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2c879),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2c87e),32);s->ip=target;return; }
case UINT32_C(0x2c87e): { /* test eax, eax */ tick(s,UINT32_C(0x2c87e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2c880): { /* cmp word ptr [esi + 0xc], 0x1000 */ tick(s,UINT32_C(0x2c880),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),16),b=UINT32_C(0x1000),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c886): { /* jne 0x2c8ad */ tick(s,UINT32_C(0x2c886),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c8ad);return;} }
case UINT32_C(0x2c888): { /* call 0x28968 */ tick(s,UINT32_C(0x2c888),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2c88d),32);s->ip=target;return; }
case UINT32_C(0x2c88d): { /* mov edx, 0x1000 */ tick(s,UINT32_C(0x2c88d),5); s->r[2]=(UINT32_C(0x1000)); }
case UINT32_C(0x2c892): { /* xor eax, eax */ tick(s,UINT32_C(0x2c892),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c894): { /* mov ebx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x2c894),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x2c897): { /* mov al, byte ptr [esi + 0xe] */ tick(s,UINT32_C(0x2c897),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c89a): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2c89a),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2c89c): { /* push eax */ tick(s,UINT32_C(0x2c89c),1); push(s,s->r[0],32); }
case UINT32_C(0x2c89d): { /* mov cl, byte ptr [esi + 0x10] */ tick(s,UINT32_C(0x2c89d),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c8a0): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x2c8a0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x2c8a3): { /* call 0x25dd0 */ tick(s,UINT32_C(0x2c8a3),5); uint32_t target=UINT32_C(0x25dd0);push(s,UINT32_C(0x2c8a8),32);s->ip=target;return; }
case UINT32_C(0x2c8a8): { /* jmp 0x2c922 */ tick(s,UINT32_C(0x2c8a8),5); s->ip=UINT32_C(0x2c922);return; }
case UINT32_C(0x2c8ad): { /* cmp byte ptr [esi + 0xe], 0x10 */ tick(s,UINT32_C(0x2c8ad),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),8),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c8b1): { /* jne 0x2c8d0 */ tick(s,UINT32_C(0x2c8b1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c8d0);return;} }
case UINT32_C(0x2c8b3): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2c8b3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2c8b8): { /* inc eax */ tick(s,UINT32_C(0x2c8b8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2c8b9): { /* xor dl, dl */ tick(s,UINT32_C(0x2c8b9),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c8bb): { /* mov byte ptr [eax + 0x6bbd3], dl */ tick(s,UINT32_C(0x2c8bb),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2c8c1): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2c8c1),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2c8c6): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2c8c6),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2c8c9): { /* jb 0x2c8d0 */ tick(s,UINT32_C(0x2c8c9),2); if((s->flags&CF)){s->ip=UINT32_C(0x2c8d0);return;} }
case UINT32_C(0x2c8cb): { /* call 0x28968 */ tick(s,UINT32_C(0x2c8cb),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2c8d0),32);s->ip=target;return; }
case UINT32_C(0x2c8d0): { /* cmp byte ptr [esi + 0x10], 0x19 */ tick(s,UINT32_C(0x2c8d0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c8d4): { /* jne 0x2c903 */ tick(s,UINT32_C(0x2c8d4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c903);return;} }
case UINT32_C(0x2c8d6): { /* cmp word ptr [esi + 0xc], 0xb000 */ tick(s,UINT32_C(0x2c8d6),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),16),b=UINT32_C(0xb000),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c8dc): { /* jne 0x2c903 */ tick(s,UINT32_C(0x2c8dc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c903);return;} }
case UINT32_C(0x2c8de): { /* call 0x28968 */ tick(s,UINT32_C(0x2c8de),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2c8e3),32);s->ip=target;return; }
case UINT32_C(0x2c8e3): { /* mov ebx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x2c8e3),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x2c8e6): { /* xor eax, eax */ tick(s,UINT32_C(0x2c8e6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c8e8): { /* xor edx, edx */ tick(s,UINT32_C(0x2c8e8),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2c8ea): { /* mov al, byte ptr [esi + 0xe] */ tick(s,UINT32_C(0x2c8ea),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c8ed): { /* mov dx, word ptr [esi + 0xc] */ tick(s,UINT32_C(0x2c8ed),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c8f1): { /* add ebx, ecx */ tick(s,UINT32_C(0x2c8f1),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2c8f3): { /* push eax */ tick(s,UINT32_C(0x2c8f3),1); push(s,s->r[0],32); }
case UINT32_C(0x2c8f4): { /* mov ecx, 0x19 */ tick(s,UINT32_C(0x2c8f4),5); s->r[1]=(UINT32_C(0x19)); }
case UINT32_C(0x2c8f9): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x2c8f9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x2c8fc): { /* call 0x25dd0 */ tick(s,UINT32_C(0x2c8fc),5); uint32_t target=UINT32_C(0x25dd0);push(s,UINT32_C(0x2c901),32);s->ip=target;return; }
case UINT32_C(0x2c901): { /* jmp 0x2c922 */ tick(s,UINT32_C(0x2c901),2); s->ip=UINT32_C(0x2c922);return; }
case UINT32_C(0x2c903): { /* movzx edi, byte ptr [esi + 0x10] */ tick(s,UINT32_C(0x2c903),4); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8)); }
case UINT32_C(0x2c907): { /* mov ebx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x2c907),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x2c90a): { /* xor eax, eax */ tick(s,UINT32_C(0x2c90a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c90c): { /* xor edx, edx */ tick(s,UINT32_C(0x2c90c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2c90e): { /* mov al, byte ptr [esi + 0xe] */ tick(s,UINT32_C(0x2c90e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c911): { /* mov dx, word ptr [esi + 0xc] */ tick(s,UINT32_C(0x2c911),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c915): { /* add ebx, ecx */ tick(s,UINT32_C(0x2c915),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2c917): { /* push eax */ tick(s,UINT32_C(0x2c917),1); push(s,s->r[0],32); }
case UINT32_C(0x2c918): { /* mov ecx, edi */ tick(s,UINT32_C(0x2c918),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x2c91a): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x2c91a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x2c91d): { /* call 0x262dc */ tick(s,UINT32_C(0x2c91d),5); uint32_t target=UINT32_C(0x262dc);push(s,UINT32_C(0x2c922),32);s->ip=target;return; }
case UINT32_C(0x2c922): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2c922),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2c927): { /* mov edx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2c927),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2c92d): { /* shl eax, 2 */ tick(s,UINT32_C(0x2c92d),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x2c930): { /* mov bl, byte ptr [esi + 0xe] */ tick(s,UINT32_C(0x2c930),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c933): { /* add edx, eax */ tick(s,UINT32_C(0x2c933),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2c935): { /* cmp bl, 0x20 */ tick(s,UINT32_C(0x2c935),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c938): { /* jne 0x2c941 */ tick(s,UINT32_C(0x2c938),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c941);return;} }
case UINT32_C(0x2c93a): { /* mov eax, 4 */ tick(s,UINT32_C(0x2c93a),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x2c93f): { /* jmp 0x2c946 */ tick(s,UINT32_C(0x2c93f),2); s->ip=UINT32_C(0x2c946);return; }
case UINT32_C(0x2c941): { /* mov eax, 2 */ tick(s,UINT32_C(0x2c941),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x2c946): { /* add dword ptr [edx], eax */ tick(s,UINT32_C(0x2c946),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x2c948): { /* pop ebp */ tick(s,UINT32_C(0x2c948),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c949): { /* pop edi */ tick(s,UINT32_C(0x2c949),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2c94a): { /* pop esi */ tick(s,UINT32_C(0x2c94a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c94b): { /* pop edx */ tick(s,UINT32_C(0x2c94b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2c94c): { /* pop ecx */ tick(s,UINT32_C(0x2c94c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2c94d): { /* pop ebx */ tick(s,UINT32_C(0x2c94d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c94e): { /* ret  */ tick(s,UINT32_C(0x2c94e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c94f): { /* mov bh, byte ptr [esi + 0x10] */ tick(s,UINT32_C(0x2c94f),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2c952): { /* test bh, bh */ tick(s,UINT32_C(0x2c952),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c954): { /* je 0x2c962 */ tick(s,UINT32_C(0x2c954),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c962);return;} }
case UINT32_C(0x2c956): { /* cmp bh, 0x1a */ tick(s,UINT32_C(0x2c956),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c959): { /* je 0x2c962 */ tick(s,UINT32_C(0x2c959),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c962);return;} }
case UINT32_C(0x2c95b): { /* mov eax, 1 */ tick(s,UINT32_C(0x2c95b),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x2c960): { /* jmp 0x2c964 */ tick(s,UINT32_C(0x2c960),2); s->ip=UINT32_C(0x2c964);return; }
case UINT32_C(0x2c962): { /* xor eax, eax */ tick(s,UINT32_C(0x2c962),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c964): { /* test eax, eax */ tick(s,UINT32_C(0x2c964),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2c966): { /* je 0x2c9de */ tick(s,UINT32_C(0x2c966),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2c9de);return;} }
case UINT32_C(0x2c96c): { /* mov ch, byte ptr [esi + 0xe] */ tick(s,UINT32_C(0x2c96c),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2c96f): { /* test ch, ch */ tick(s,UINT32_C(0x2c96f),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c971): { /* je 0x2c978 */ tick(s,UINT32_C(0x2c971),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c978);return;} }
case UINT32_C(0x2c973): { /* cmp ch, 0x10 */ tick(s,UINT32_C(0x2c973),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c976): { /* jne 0x2c9de */ tick(s,UINT32_C(0x2c976),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c9de);return;} }
case UINT32_C(0x2c978): { /* cmp byte ptr [esi + 0x10], 0x19 */ tick(s,UINT32_C(0x2c978),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c97c): { /* jne 0x2c9b0 */ tick(s,UINT32_C(0x2c97c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c9b0);return;} }
case UINT32_C(0x2c97e): { /* cmp word ptr [esi + 0xc], 0xb000 */ tick(s,UINT32_C(0x2c97e),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),16),b=UINT32_C(0xb000),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c984): { /* jne 0x2c9b0 */ tick(s,UINT32_C(0x2c984),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c9b0);return;} }
case UINT32_C(0x2c986): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x2c986),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x2c989): { /* test eax, eax */ tick(s,UINT32_C(0x2c989),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2c98b): { /* je 0x2c9c8 */ tick(s,UINT32_C(0x2c98b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c9c8);return;} }
case UINT32_C(0x2c98d): { /* call 0x28968 */ tick(s,UINT32_C(0x2c98d),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2c992),32);s->ip=target;return; }
case UINT32_C(0x2c992): { /* mov ecx, 0x19 */ tick(s,UINT32_C(0x2c992),5); s->r[1]=(UINT32_C(0x19)); }
case UINT32_C(0x2c997): { /* xor eax, eax */ tick(s,UINT32_C(0x2c997),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c999): { /* mov ebx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x2c999),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x2c99c): { /* mov al, byte ptr [esi + 0xe] */ tick(s,UINT32_C(0x2c99c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c99f): { /* xor edx, edx */ tick(s,UINT32_C(0x2c99f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2c9a1): { /* push eax */ tick(s,UINT32_C(0x2c9a1),1); push(s,s->r[0],32); }
case UINT32_C(0x2c9a2): { /* mov dx, word ptr [esi + 0xc] */ tick(s,UINT32_C(0x2c9a2),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c9a6): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x2c9a6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x2c9a9): { /* call 0x25dd0 */ tick(s,UINT32_C(0x2c9a9),5); uint32_t target=UINT32_C(0x25dd0);push(s,UINT32_C(0x2c9ae),32);s->ip=target;return; }
case UINT32_C(0x2c9ae): { /* jmp 0x2c9c8 */ tick(s,UINT32_C(0x2c9ae),2); s->ip=UINT32_C(0x2c9c8);return; }
case UINT32_C(0x2c9b0): { /* push 0 */ tick(s,UINT32_C(0x2c9b0),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2c9b2): { /* mov ebx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x2c9b2),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x2c9b5): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x2c9b5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x2c9b8): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2c9b8),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2c9ba): { /* xor edx, edx */ tick(s,UINT32_C(0x2c9ba),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2c9bc): { /* mov cl, byte ptr [esi + 0x10] */ tick(s,UINT32_C(0x2c9bc),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c9bf): { /* mov dx, word ptr [esi + 0xc] */ tick(s,UINT32_C(0x2c9bf),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c9c3): { /* call 0x262dc */ tick(s,UINT32_C(0x2c9c3),5); uint32_t target=UINT32_C(0x262dc);push(s,UINT32_C(0x2c9c8),32);s->ip=target;return; }
case UINT32_C(0x2c9c8): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2c9c8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2c9cd): { /* mov edx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2c9cd),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2c9d3): { /* add dword ptr [edx + eax*4], 2 */ tick(s,UINT32_C(0x2c9d3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),v,32); }
case UINT32_C(0x2c9d7): { /* pop ebp */ tick(s,UINT32_C(0x2c9d7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c9d8): { /* pop edi */ tick(s,UINT32_C(0x2c9d8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2c9d9): { /* pop esi */ tick(s,UINT32_C(0x2c9d9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c9da): { /* pop edx */ tick(s,UINT32_C(0x2c9da),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2c9db): { /* pop ecx */ tick(s,UINT32_C(0x2c9db),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2c9dc): { /* pop ebx */ tick(s,UINT32_C(0x2c9dc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c9dd): { /* ret  */ tick(s,UINT32_C(0x2c9dd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c9de): { /* mov dl, byte ptr [esi + 0xe] */ tick(s,UINT32_C(0x2c9de),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c9e1): { /* cmp dl, 0x41 */ tick(s,UINT32_C(0x2c9e1),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c9e4): { /* jne 0x2ca02 */ tick(s,UINT32_C(0x2c9e4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2ca02);return;} }
case UINT32_C(0x2c9e6): { /* mov dh, byte ptr [esi + 0x10] */ tick(s,UINT32_C(0x2c9e6),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2c9e9): { /* cmp dh, 1 */ tick(s,UINT32_C(0x2c9e9),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c9ec): { /* jb 0x2ca02 */ tick(s,UINT32_C(0x2c9ec),2); if((s->flags&CF)){s->ip=UINT32_C(0x2ca02);return;} }
case UINT32_C(0x2c9ee): { /* cmp dh, 8 */ tick(s,UINT32_C(0x2c9ee),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c9f1): { /* ja 0x2ca02 */ tick(s,UINT32_C(0x2c9f1),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2ca02);return;} }
case UINT32_C(0x2c9f3): { /* test byte ptr [esi + 0x12], 0xff */ tick(s,UINT32_C(0x2c9f3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[6])),8),b=UINT32_C(0xff),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c9f7): { /* jne 0x2ca02 */ tick(s,UINT32_C(0x2c9f7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2ca02);return;} }
case UINT32_C(0x2c9f9): { /* cmp dl, byte ptr [esi + 0x22] */ tick(s,UINT32_C(0x2c9f9),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x22) + s->r[6])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c9fc): { /* je 0x2cd0a */ tick(s,UINT32_C(0x2c9fc),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2cd0a);return;} }
case UINT32_C(0x2ca02): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2ca02),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2ca07): { /* mov edx, 0x1f2 */ tick(s,UINT32_C(0x2ca07),5); s->r[2]=(UINT32_C(0x1f2)); }
case UINT32_C(0x2ca0c): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2ca0c),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2ca11),32);s->ip=target;return; }
case UINT32_C(0x2ca11): { /* test eax, eax */ tick(s,UINT32_C(0x2ca11),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2ca13): { /* pop ebp */ tick(s,UINT32_C(0x2ca13),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2ca14): { /* pop edi */ tick(s,UINT32_C(0x2ca14),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2ca15): { /* pop esi */ tick(s,UINT32_C(0x2ca15),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2ca16): { /* pop edx */ tick(s,UINT32_C(0x2ca16),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2ca17): { /* pop ecx */ tick(s,UINT32_C(0x2ca17),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2ca18): { /* pop ebx */ tick(s,UINT32_C(0x2ca18),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2ca19): { /* ret  */ tick(s,UINT32_C(0x2ca19),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ca1a): { /* mov edx, 0x100 */ tick(s,UINT32_C(0x2ca1a),5); s->r[2]=(UINT32_C(0x100)); }
case UINT32_C(0x2ca1f): { /* mov ch, byte ptr [esi + 0x10] */ tick(s,UINT32_C(0x2ca1f),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2ca22): { /* cmp ch, 0x19 */ tick(s,UINT32_C(0x2ca22),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ca25): { /* je 0x2ca2c */ tick(s,UINT32_C(0x2ca25),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ca2c);return;} }
case UINT32_C(0x2ca27): { /* cmp ch, 0x1a */ tick(s,UINT32_C(0x2ca27),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ca2a): { /* jne 0x2ca33 */ tick(s,UINT32_C(0x2ca2a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2ca33);return;} }
case UINT32_C(0x2ca2c): { /* mov eax, 2 */ tick(s,UINT32_C(0x2ca2c),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x2ca31): { /* jmp 0x2ca35 */ tick(s,UINT32_C(0x2ca31),2); s->ip=UINT32_C(0x2ca35);return; }
case UINT32_C(0x2ca33): { /* xor eax, eax */ tick(s,UINT32_C(0x2ca33),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ca35): { /* mov edi, eax */ tick(s,UINT32_C(0x2ca35),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2ca37): { /* mov al, byte ptr [esi + 0x12] */ tick(s,UINT32_C(0x2ca37),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ca3a): { /* cmp al, 1 */ tick(s,UINT32_C(0x2ca3a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ca3c): { /* jb 0x2ca45 */ tick(s,UINT32_C(0x2ca3c),2); if((s->flags&CF)){s->ip=UINT32_C(0x2ca45);return;} }
case UINT32_C(0x2ca3e): { /* cmp al, 8 */ tick(s,UINT32_C(0x2ca3e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ca40): { /* ja 0x2ca45 */ tick(s,UINT32_C(0x2ca40),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2ca45);return;} }
case UINT32_C(0x2ca42): { /* or dh, 0x80 */ tick(s,UINT32_C(0x2ca42),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2ca45): { /* mov ah, byte ptr [esi + 0x12] */ tick(s,UINT32_C(0x2ca45),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2ca48): { /* test ah, 0xff */ tick(s,UINT32_C(0x2ca48),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xff),v=alu(s,4,a,b,8); }
case UINT32_C(0x2ca4b): { /* je 0x2ca52 */ tick(s,UINT32_C(0x2ca4b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ca52);return;} }
case UINT32_C(0x2ca4d): { /* cmp ah, 0x1a */ tick(s,UINT32_C(0x2ca4d),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ca50): { /* jne 0x2ca87 */ tick(s,UINT32_C(0x2ca50),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2ca87);return;} }
case UINT32_C(0x2ca52): { /* mov al, byte ptr [esi + 0x12] */ tick(s,UINT32_C(0x2ca52),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ca55): { /* and eax, 0xff */ tick(s,UINT32_C(0x2ca55),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ca5a): { /* mov al, byte ptr [eax + 0x69f46] */ tick(s,UINT32_C(0x2ca5a),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f46) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ca60): { /* and eax, 0xff */ tick(s,UINT32_C(0x2ca60),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ca65): { /* shl eax, 0xc */ tick(s,UINT32_C(0x2ca65),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0xc),32);s->r[0]=(v); }
case UINT32_C(0x2ca68): { /* mov bl, byte ptr [esi + 0x16] */ tick(s,UINT32_C(0x2ca68),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x16) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ca6b): { /* or edx, eax */ tick(s,UINT32_C(0x2ca6b),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2ca6d): { /* cmp bl, 0x20 */ tick(s,UINT32_C(0x2ca6d),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ca70): { /* jne 0x2ca75 */ tick(s,UINT32_C(0x2ca70),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2ca75);return;} }
case UINT32_C(0x2ca72): { /* or dh, 8 */ tick(s,UINT32_C(0x2ca72),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2ca75): { /* xor eax, eax */ tick(s,UINT32_C(0x2ca75),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ca77): { /* mov ax, word ptr [esi + 0x14] */ tick(s,UINT32_C(0x2ca77),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ca7b): { /* call 0x2c570 */ tick(s,UINT32_C(0x2ca7b),5); uint32_t target=UINT32_C(0x2c570);push(s,UINT32_C(0x2ca80),32);s->ip=target;return; }
case UINT32_C(0x2ca80): { /* shl eax, 9 */ tick(s,UINT32_C(0x2ca80),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x9),32);s->r[0]=(v); }
case UINT32_C(0x2ca83): { /* or edx, eax */ tick(s,UINT32_C(0x2ca83),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2ca85): { /* jmp 0x2ca8a */ tick(s,UINT32_C(0x2ca85),2); s->ip=UINT32_C(0x2ca8a);return; }
case UINT32_C(0x2ca87): { /* or dl, 0x40 */ tick(s,UINT32_C(0x2ca87),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ca8a): { /* mov bh, byte ptr [esi + 0x10] */ tick(s,UINT32_C(0x2ca8a),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2ca8d): { /* test bh, bh */ tick(s,UINT32_C(0x2ca8d),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2ca8f): { /* je 0x2ca96 */ tick(s,UINT32_C(0x2ca8f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ca96);return;} }
case UINT32_C(0x2ca91): { /* cmp bh, 0x1a */ tick(s,UINT32_C(0x2ca91),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ca94): { /* jne 0x2ca99 */ tick(s,UINT32_C(0x2ca94),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2ca99);return;} }
case UINT32_C(0x2ca96): { /* or dl, 0x80 */ tick(s,UINT32_C(0x2ca96),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ca99): { /* mov al, byte ptr [esi + 0xe] */ tick(s,UINT32_C(0x2ca99),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ca9c): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x2ca9c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ca9e): { /* jb 0x2caa8 */ tick(s,UINT32_C(0x2ca9e),2); if((s->flags&CF)){s->ip=UINT32_C(0x2caa8);return;} }
case UINT32_C(0x2caa0): { /* jbe 0x2cab3 */ tick(s,UINT32_C(0x2caa0),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2cab3);return;} }
case UINT32_C(0x2caa2): { /* cmp al, 0x41 */ tick(s,UINT32_C(0x2caa2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x2caa4): { /* je 0x2caae */ tick(s,UINT32_C(0x2caa4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2caae);return;} }
case UINT32_C(0x2caa6): { /* jmp 0x2cab8 */ tick(s,UINT32_C(0x2caa6),2); s->ip=UINT32_C(0x2cab8);return; }
case UINT32_C(0x2caa8): { /* test al, al */ tick(s,UINT32_C(0x2caa8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2caaa): { /* je 0x2cab8 */ tick(s,UINT32_C(0x2caaa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2cab8);return;} }
case UINT32_C(0x2caac): { /* jmp 0x2cab8 */ tick(s,UINT32_C(0x2caac),2); s->ip=UINT32_C(0x2cab8);return; }
case UINT32_C(0x2caae): { /* or dl, 0x10 */ tick(s,UINT32_C(0x2caae),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cab1): { /* jmp 0x2cabb */ tick(s,UINT32_C(0x2cab1),2); s->ip=UINT32_C(0x2cabb);return; }
case UINT32_C(0x2cab3): { /* or dl, 0x30 */ tick(s,UINT32_C(0x2cab3),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cab6): { /* jmp 0x2cabb */ tick(s,UINT32_C(0x2cab6),2); s->ip=UINT32_C(0x2cabb);return; }
case UINT32_C(0x2cab8): { /* or dl, 0x20 */ tick(s,UINT32_C(0x2cab8),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cabb): { /* cmp byte ptr [esi], 6 */ tick(s,UINT32_C(0x2cabb),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cabe): { /* jne 0x2cac3 */ tick(s,UINT32_C(0x2cabe),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2cac3);return;} }
case UINT32_C(0x2cac0): { /* or dl, 4 */ tick(s,UINT32_C(0x2cac0),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cac3): { /* mov al, byte ptr [esi + 0xe] */ tick(s,UINT32_C(0x2cac3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cac6): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x2cac6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cac8): { /* jb 0x2cad2 */ tick(s,UINT32_C(0x2cac8),2); if((s->flags&CF)){s->ip=UINT32_C(0x2cad2);return;} }
case UINT32_C(0x2caca): { /* jbe 0x2cadd */ tick(s,UINT32_C(0x2caca),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2cadd);return;} }
case UINT32_C(0x2cacc): { /* cmp al, 0x41 */ tick(s,UINT32_C(0x2cacc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cace): { /* je 0x2cad8 */ tick(s,UINT32_C(0x2cace),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2cad8);return;} }
case UINT32_C(0x2cad0): { /* jmp 0x2cae2 */ tick(s,UINT32_C(0x2cad0),2); s->ip=UINT32_C(0x2cae2);return; }
case UINT32_C(0x2cad2): { /* test al, al */ tick(s,UINT32_C(0x2cad2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2cad4): { /* je 0x2cae2 */ tick(s,UINT32_C(0x2cad4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2cae2);return;} }
case UINT32_C(0x2cad6): { /* jmp 0x2cae2 */ tick(s,UINT32_C(0x2cad6),2); s->ip=UINT32_C(0x2cae2);return; }
case UINT32_C(0x2cad8): { /* or dl, 1 */ tick(s,UINT32_C(0x2cad8),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cadb): { /* jmp 0x2cae5 */ tick(s,UINT32_C(0x2cadb),2); s->ip=UINT32_C(0x2cae5);return; }
case UINT32_C(0x2cadd): { /* or dl, 3 */ tick(s,UINT32_C(0x2cadd),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cae0): { /* jmp 0x2cae5 */ tick(s,UINT32_C(0x2cae0),2); s->ip=UINT32_C(0x2cae5);return; }
case UINT32_C(0x2cae2): { /* or dl, 2 */ tick(s,UINT32_C(0x2cae2),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cae5): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2cae5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2caea): { /* mov ebx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2caea),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2caf0): { /* add dword ptr [ebx + eax*4], 2 */ tick(s,UINT32_C(0x2caf0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 4u))),v,32); }
case UINT32_C(0x2caf4): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2caf4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2caf9): { /* add eax, 2 */ tick(s,UINT32_C(0x2caf9),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2cafc): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2cafc),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2caff): { /* jb 0x2cb06 */ tick(s,UINT32_C(0x2caff),2); if((s->flags&CF)){s->ip=UINT32_C(0x2cb06);return;} }
case UINT32_C(0x2cb01): { /* call 0x28968 */ tick(s,UINT32_C(0x2cb01),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2cb06),32);s->ip=target;return; }
case UINT32_C(0x2cb06): { /* mov eax, edx */ tick(s,UINT32_C(0x2cb06),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2cb08): { /* shr eax, 8 */ tick(s,UINT32_C(0x2cb08),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2cb0b): { /* mov dh, al */ tick(s,UINT32_C(0x2cb0b),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2cb0d): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2cb0d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2cb12): { /* inc eax */ tick(s,UINT32_C(0x2cb12),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2cb13): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2cb13),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2cb18): { /* inc eax */ tick(s,UINT32_C(0x2cb18),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2cb19): { /* mov byte ptr [eax + 0x6bbd2], dh */ tick(s,UINT32_C(0x2cb19),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd2) + s->r[0])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2cb1f): { /* mov byte ptr [eax + 0x6bbd3], dl */ tick(s,UINT32_C(0x2cb1f),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2cb25): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2cb25),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2cb2a): { /* mov al, byte ptr [esi + 0xe] */ tick(s,UINT32_C(0x2cb2a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cb2d): { /* cmp al, 0x41 */ tick(s,UINT32_C(0x2cb2d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cb2f): { /* je 0x2cba2 */ tick(s,UINT32_C(0x2cb2f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2cba2);return;} }
case UINT32_C(0x2cb35): { /* cmp al, 0x10 */ tick(s,UINT32_C(0x2cb35),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cb37): { /* je 0x2cb56 */ tick(s,UINT32_C(0x2cb37),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2cb56);return;} }
case UINT32_C(0x2cb39): { /* test al, al */ tick(s,UINT32_C(0x2cb39),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2cb3b): { /* je 0x2cb56 */ tick(s,UINT32_C(0x2cb3b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2cb56);return;} }
case UINT32_C(0x2cb3d): { /* cmp al, 0x80 */ tick(s,UINT32_C(0x2cb3d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cb3f): { /* je 0x2cb56 */ tick(s,UINT32_C(0x2cb3f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2cb56);return;} }
case UINT32_C(0x2cb41): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x2cb41),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cb43): { /* je 0x2cb56 */ tick(s,UINT32_C(0x2cb43),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2cb56);return;} }
case UINT32_C(0x2cb45): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2cb45),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2cb4a): { /* mov edx, 0x256 */ tick(s,UINT32_C(0x2cb4a),5); s->r[2]=(UINT32_C(0x256)); }
case UINT32_C(0x2cb4f): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2cb4f),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2cb54),32);s->ip=target;return; }
case UINT32_C(0x2cb54): { /* test eax, eax */ tick(s,UINT32_C(0x2cb54),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2cb56): { /* cmp byte ptr [esi + 0xe], 0x20 */ tick(s,UINT32_C(0x2cb56),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cb5a): { /* jne 0x2cb63 */ tick(s,UINT32_C(0x2cb5a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2cb63);return;} }
case UINT32_C(0x2cb5c): { /* mov eax, 0x20 */ tick(s,UINT32_C(0x2cb5c),5); s->r[0]=(UINT32_C(0x20)); }
case UINT32_C(0x2cb61): { /* jmp 0x2cb65 */ tick(s,UINT32_C(0x2cb61),2); s->ip=UINT32_C(0x2cb65);return; }
case UINT32_C(0x2cb63): { /* xor eax, eax */ tick(s,UINT32_C(0x2cb63),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2cb65): { /* push eax */ tick(s,UINT32_C(0x2cb65),1); push(s,s->r[0],32); }
case UINT32_C(0x2cb66): { /* mov ebx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x2cb66),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x2cb69): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2cb69),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2cb6b): { /* xor edx, edx */ tick(s,UINT32_C(0x2cb6b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2cb6d): { /* mov cl, byte ptr [esi + 0x10] */ tick(s,UINT32_C(0x2cb6d),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cb70): { /* mov dx, word ptr [esi + 0xc] */ tick(s,UINT32_C(0x2cb70),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2cb74): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x2cb74),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x2cb77): { /* call 0x262dc */ tick(s,UINT32_C(0x2cb77),5); uint32_t target=UINT32_C(0x262dc);push(s,UINT32_C(0x2cb7c),32);s->ip=target;return; }
case UINT32_C(0x2cb7c): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2cb7c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2cb81): { /* mov edx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2cb81),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2cb87): { /* shl eax, 2 */ tick(s,UINT32_C(0x2cb87),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x2cb8a): { /* mov cl, byte ptr [esi + 0xe] */ tick(s,UINT32_C(0x2cb8a),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cb8d): { /* add edx, eax */ tick(s,UINT32_C(0x2cb8d),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2cb8f): { /* cmp cl, 0x20 */ tick(s,UINT32_C(0x2cb8f),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cb92): { /* jne 0x2cb9b */ tick(s,UINT32_C(0x2cb92),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2cb9b);return;} }
case UINT32_C(0x2cb94): { /* mov eax, 4 */ tick(s,UINT32_C(0x2cb94),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x2cb99): { /* jmp 0x2cba0 */ tick(s,UINT32_C(0x2cb99),2); s->ip=UINT32_C(0x2cba0);return; }
case UINT32_C(0x2cb9b): { /* mov eax, 2 */ tick(s,UINT32_C(0x2cb9b),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x2cba0): { /* add dword ptr [edx], eax */ tick(s,UINT32_C(0x2cba0),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x2cba2): { /* mov ch, byte ptr [esi + 0x22] */ tick(s,UINT32_C(0x2cba2),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x22) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2cba5): { /* cmp ch, 0x41 */ tick(s,UINT32_C(0x2cba5),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cba8): { /* je 0x2cd0a */ tick(s,UINT32_C(0x2cba8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2cd0a);return;} }
case UINT32_C(0x2cbae): { /* cmp ch, 0x10 */ tick(s,UINT32_C(0x2cbae),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cbb1): { /* je 0x2cbd2 */ tick(s,UINT32_C(0x2cbb1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2cbd2);return;} }
case UINT32_C(0x2cbb3): { /* test ch, ch */ tick(s,UINT32_C(0x2cbb3),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2cbb5): { /* je 0x2cbd2 */ tick(s,UINT32_C(0x2cbb5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2cbd2);return;} }
case UINT32_C(0x2cbb7): { /* cmp ch, 0x80 */ tick(s,UINT32_C(0x2cbb7),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cbba): { /* je 0x2cbd2 */ tick(s,UINT32_C(0x2cbba),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2cbd2);return;} }
case UINT32_C(0x2cbbc): { /* cmp ch, 0x20 */ tick(s,UINT32_C(0x2cbbc),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cbbf): { /* je 0x2cbd2 */ tick(s,UINT32_C(0x2cbbf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2cbd2);return;} }
case UINT32_C(0x2cbc1): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2cbc1),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2cbc6): { /* mov edx, 0x26d */ tick(s,UINT32_C(0x2cbc6),5); s->r[2]=(UINT32_C(0x26d)); }
case UINT32_C(0x2cbcb): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2cbcb),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2cbd0),32);s->ip=target;return; }
case UINT32_C(0x2cbd0): { /* test eax, eax */ tick(s,UINT32_C(0x2cbd0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2cbd2): { /* cmp byte ptr [esi + 0x22], 0x20 */ tick(s,UINT32_C(0x2cbd2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x22) + s->r[6])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cbd6): { /* jne 0x2cbdf */ tick(s,UINT32_C(0x2cbd6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2cbdf);return;} }
case UINT32_C(0x2cbd8): { /* mov eax, 0x20 */ tick(s,UINT32_C(0x2cbd8),5); s->r[0]=(UINT32_C(0x20)); }
case UINT32_C(0x2cbdd): { /* jmp 0x2cbe1 */ tick(s,UINT32_C(0x2cbdd),2); s->ip=UINT32_C(0x2cbe1);return; }
case UINT32_C(0x2cbdf): { /* xor eax, eax */ tick(s,UINT32_C(0x2cbdf),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2cbe1): { /* push eax */ tick(s,UINT32_C(0x2cbe1),1); push(s,s->r[0],32); }
case UINT32_C(0x2cbe2): { /* mov ebx, dword ptr [esi + 0x1c] */ tick(s,UINT32_C(0x2cbe2),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[6])),32)); }
case UINT32_C(0x2cbe5): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2cbe5),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2cbe7): { /* xor edx, edx */ tick(s,UINT32_C(0x2cbe7),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2cbe9): { /* mov cl, byte ptr [esi + 0x10] */ tick(s,UINT32_C(0x2cbe9),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cbec): { /* mov dx, word ptr [esi + 0x20] */ tick(s,UINT32_C(0x2cbec),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2cbf0): { /* mov eax, dword ptr [esi + 0x18] */ tick(s,UINT32_C(0x2cbf0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),32)); }
case UINT32_C(0x2cbf3): { /* add ebx, edi */ tick(s,UINT32_C(0x2cbf3),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2cbf5): { /* call 0x262dc */ tick(s,UINT32_C(0x2cbf5),5); uint32_t target=UINT32_C(0x262dc);push(s,UINT32_C(0x2cbfa),32);s->ip=target;return; }
case UINT32_C(0x2cbfa): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2cbfa),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2cbff): { /* mov edx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2cbff),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2cc05): { /* shl eax, 2 */ tick(s,UINT32_C(0x2cc05),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x2cc08): { /* mov bh, byte ptr [esi + 0xe] */ tick(s,UINT32_C(0x2cc08),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2cc0b): { /* add edx, eax */ tick(s,UINT32_C(0x2cc0b),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2cc0d): { /* cmp bh, 0x20 */ tick(s,UINT32_C(0x2cc0d),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cc10): { /* jne 0x2cc19 */ tick(s,UINT32_C(0x2cc10),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2cc19);return;} }
case UINT32_C(0x2cc12): { /* mov eax, 4 */ tick(s,UINT32_C(0x2cc12),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x2cc17): { /* jmp 0x2cc1e */ tick(s,UINT32_C(0x2cc17),2); s->ip=UINT32_C(0x2cc1e);return; }
case UINT32_C(0x2cc19): { /* mov eax, 2 */ tick(s,UINT32_C(0x2cc19),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x2cc1e): { /* add dword ptr [edx], eax */ tick(s,UINT32_C(0x2cc1e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x2cc20): { /* pop ebp */ tick(s,UINT32_C(0x2cc20),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2cc21): { /* pop edi */ tick(s,UINT32_C(0x2cc21),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2cc22): { /* pop esi */ tick(s,UINT32_C(0x2cc22),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2cc23): { /* pop edx */ tick(s,UINT32_C(0x2cc23),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2cc24): { /* pop ecx */ tick(s,UINT32_C(0x2cc24),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2cc25): { /* pop ebx */ tick(s,UINT32_C(0x2cc25),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2cc26): { /* ret  */ tick(s,UINT32_C(0x2cc26),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2cc27): { /* mov cl, byte ptr [esi + 0xe] */ tick(s,UINT32_C(0x2cc27),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cc2a): { /* cmp cl, 0x10 */ tick(s,UINT32_C(0x2cc2a),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cc2d): { /* je 0x2cc53 */ tick(s,UINT32_C(0x2cc2d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2cc53);return;} }
case UINT32_C(0x2cc2f): { /* test cl, cl */ tick(s,UINT32_C(0x2cc2f),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2cc31): { /* je 0x2cc53 */ tick(s,UINT32_C(0x2cc31),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2cc53);return;} }
case UINT32_C(0x2cc33): { /* cmp cl, 0x80 */ tick(s,UINT32_C(0x2cc33),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cc36): { /* je 0x2cc53 */ tick(s,UINT32_C(0x2cc36),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2cc53);return;} }
case UINT32_C(0x2cc38): { /* cmp cl, 0x20 */ tick(s,UINT32_C(0x2cc38),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cc3b): { /* je 0x2cc53 */ tick(s,UINT32_C(0x2cc3b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2cc53);return;} }
case UINT32_C(0x2cc3d): { /* cmp cl, 0x40 */ tick(s,UINT32_C(0x2cc3d),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cc40): { /* je 0x2cc53 */ tick(s,UINT32_C(0x2cc40),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2cc53);return;} }
case UINT32_C(0x2cc42): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2cc42),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2cc47): { /* mov edx, 0x285 */ tick(s,UINT32_C(0x2cc47),5); s->r[2]=(UINT32_C(0x285)); }
case UINT32_C(0x2cc4c): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2cc4c),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2cc51),32);s->ip=target;return; }
case UINT32_C(0x2cc51): { /* test eax, eax */ tick(s,UINT32_C(0x2cc51),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2cc53): { /* mov dh, byte ptr [esi + 0xe] */ tick(s,UINT32_C(0x2cc53),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2cc56): { /* cmp dh, 0x10 */ tick(s,UINT32_C(0x2cc56),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cc59): { /* jne 0x2cc7f */ tick(s,UINT32_C(0x2cc59),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2cc7f);return;} }
case UINT32_C(0x2cc5b): { /* push 0x10 */ tick(s,UINT32_C(0x2cc5b),2); push(s,UINT32_C(0x10),32); }
case UINT32_C(0x2cc5d): { /* xor eax, eax */ tick(s,UINT32_C(0x2cc5d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2cc5f): { /* xor edx, edx */ tick(s,UINT32_C(0x2cc5f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2cc61): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2cc61),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2cc63): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2cc63),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2cc65): { /* call 0x262dc */ tick(s,UINT32_C(0x2cc65),5); uint32_t target=UINT32_C(0x262dc);push(s,UINT32_C(0x2cc6a),32);s->ip=target;return; }
case UINT32_C(0x2cc6a): { /* push 0x10 */ tick(s,UINT32_C(0x2cc6a),2); push(s,UINT32_C(0x10),32); }
case UINT32_C(0x2cc6c): { /* mov ebx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x2cc6c),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x2cc6f): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x2cc6f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x2cc72): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2cc72),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2cc74): { /* xor edx, edx */ tick(s,UINT32_C(0x2cc74),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2cc76): { /* mov cl, byte ptr [esi + 0x10] */ tick(s,UINT32_C(0x2cc76),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cc79): { /* mov dx, word ptr [esi + 0xc] */ tick(s,UINT32_C(0x2cc79),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2cc7d): { /* jmp 0x2ccb4 */ tick(s,UINT32_C(0x2cc7d),2); s->ip=UINT32_C(0x2ccb4);return; }
case UINT32_C(0x2cc7f): { /* cmp dh, 0x40 */ tick(s,UINT32_C(0x2cc7f),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cc82): { /* jne 0x2cca1 */ tick(s,UINT32_C(0x2cc82),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2cca1);return;} }
case UINT32_C(0x2cc84): { /* push 0x20 */ tick(s,UINT32_C(0x2cc84),2); push(s,UINT32_C(0x20),32); }
case UINT32_C(0x2cc86): { /* mov ebx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x2cc86),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x2cc89): { /* xor eax, eax */ tick(s,UINT32_C(0x2cc89),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2cc8b): { /* xor edx, edx */ tick(s,UINT32_C(0x2cc8b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2cc8d): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2cc8d),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2cc8f): { /* call 0x262dc */ tick(s,UINT32_C(0x2cc8f),5); uint32_t target=UINT32_C(0x262dc);push(s,UINT32_C(0x2cc94),32);s->ip=target;return; }
case UINT32_C(0x2cc94): { /* push 0x20 */ tick(s,UINT32_C(0x2cc94),2); push(s,UINT32_C(0x20),32); }
case UINT32_C(0x2cc96): { /* mov ebx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x2cc96),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x2cc99): { /* xor eax, eax */ tick(s,UINT32_C(0x2cc99),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2cc9b): { /* xor edx, edx */ tick(s,UINT32_C(0x2cc9b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2cc9d): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2cc9d),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2cc9f): { /* jmp 0x2ccb4 */ tick(s,UINT32_C(0x2cc9f),2); s->ip=UINT32_C(0x2ccb4);return; }
case UINT32_C(0x2cca1): { /* mov ebx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x2cca1),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x2cca4): { /* xor eax, eax */ tick(s,UINT32_C(0x2cca4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2cca6): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2cca6),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2cca8): { /* mov al, dh */ tick(s,UINT32_C(0x2cca8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ccaa): { /* xor edx, edx */ tick(s,UINT32_C(0x2ccaa),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2ccac): { /* push eax */ tick(s,UINT32_C(0x2ccac),1); push(s,s->r[0],32); }
case UINT32_C(0x2ccad): { /* mov dx, word ptr [esi + 0xc] */ tick(s,UINT32_C(0x2ccad),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ccb1): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x2ccb1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x2ccb4): { /* call 0x262dc */ tick(s,UINT32_C(0x2ccb4),5); uint32_t target=UINT32_C(0x262dc);push(s,UINT32_C(0x2ccb9),32);s->ip=target;return; }
case UINT32_C(0x2ccb9): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2ccb9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2ccbe): { /* mov edx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2ccbe),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2ccc4): { /* shl eax, 2 */ tick(s,UINT32_C(0x2ccc4),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x2ccc7): { /* mov bh, byte ptr [esi + 0xe] */ tick(s,UINT32_C(0x2ccc7),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2ccca): { /* add eax, edx */ tick(s,UINT32_C(0x2ccca),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2cccc): { /* cmp bh, 0x40 */ tick(s,UINT32_C(0x2cccc),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cccf): { /* jne 0x2ccd8 */ tick(s,UINT32_C(0x2cccf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2ccd8);return;} }
case UINT32_C(0x2ccd1): { /* mov edx, 8 */ tick(s,UINT32_C(0x2ccd1),5); s->r[2]=(UINT32_C(0x8)); }
case UINT32_C(0x2ccd6): { /* jmp 0x2ccf0 */ tick(s,UINT32_C(0x2ccd6),2); s->ip=UINT32_C(0x2ccf0);return; }
case UINT32_C(0x2ccd8): { /* cmp bh, 0x20 */ tick(s,UINT32_C(0x2ccd8),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ccdb): { /* jne 0x2cceb */ tick(s,UINT32_C(0x2ccdb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2cceb);return;} }
case UINT32_C(0x2ccdd): { /* mov edx, 4 */ tick(s,UINT32_C(0x2ccdd),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x2cce2): { /* add dword ptr [eax], edx */ tick(s,UINT32_C(0x2cce2),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[2],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x2cce4): { /* pop ebp */ tick(s,UINT32_C(0x2cce4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2cce5): { /* pop edi */ tick(s,UINT32_C(0x2cce5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2cce6): { /* pop esi */ tick(s,UINT32_C(0x2cce6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2cce7): { /* pop edx */ tick(s,UINT32_C(0x2cce7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2cce8): { /* pop ecx */ tick(s,UINT32_C(0x2cce8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2cce9): { /* pop ebx */ tick(s,UINT32_C(0x2cce9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2ccea): { /* ret  */ tick(s,UINT32_C(0x2ccea),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2cceb): { /* mov edx, 2 */ tick(s,UINT32_C(0x2cceb),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x2ccf0): { /* add dword ptr [eax], edx */ tick(s,UINT32_C(0x2ccf0),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[2],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x2ccf2): { /* pop ebp */ tick(s,UINT32_C(0x2ccf2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2ccf3): { /* pop edi */ tick(s,UINT32_C(0x2ccf3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2ccf4): { /* pop esi */ tick(s,UINT32_C(0x2ccf4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2ccf5): { /* pop edx */ tick(s,UINT32_C(0x2ccf5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2ccf6): { /* pop ecx */ tick(s,UINT32_C(0x2ccf6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2ccf7): { /* pop ebx */ tick(s,UINT32_C(0x2ccf7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2ccf8): { /* ret  */ tick(s,UINT32_C(0x2ccf8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ccf9): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2ccf9),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2ccfe): { /* mov edx, 0x2ab */ tick(s,UINT32_C(0x2ccfe),5); s->r[2]=(UINT32_C(0x2ab)); }
case UINT32_C(0x2cd03): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2cd03),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2cd08),32);s->ip=target;return; }
case UINT32_C(0x2cd08): { /* test eax, eax */ tick(s,UINT32_C(0x2cd08),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2cd0a): { /* pop ebp */ tick(s,UINT32_C(0x2cd0a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2cd0b): { /* pop edi */ tick(s,UINT32_C(0x2cd0b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2cd0c): { /* pop esi */ tick(s,UINT32_C(0x2cd0c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2cd0d): { /* pop edx */ tick(s,UINT32_C(0x2cd0d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2cd0e): { /* pop ecx */ tick(s,UINT32_C(0x2cd0e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2cd0f): { /* pop ebx */ tick(s,UINT32_C(0x2cd0f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2cd10): { /* ret  */ tick(s,UINT32_C(0x2cd10),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2cd14): { /* push ebx */ tick(s,UINT32_C(0x2cd14),1); push(s,s->r[3],32); }
case UINT32_C(0x2cd15): { /* int 2 */ tick(s,UINT32_C(0x2cd15),2); interrupt_guest(s,rd(s,UINT32_C(0x2cd16),8));if(s->halted)return; }
case UINT32_C(0x2cd17): { /* add byte ptr [ebp + ecx*8 + 2], bl */ tick(s,UINT32_C(0x2cd17),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x2) + s->r[5] + (s->r[1] * 8u))),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x2) + s->r[5] + (s->r[1] * 8u))),v,8); }
case UINT32_C(0x2cd1b): { /* add byte ptr [ebp - 0x33], dh */ tick(s,UINT32_C(0x2cd1b),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffcd) + s->r[5])),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xffffffcd) + s->r[5])),v,8); }
case UINT32_C(0x2cd1e): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2cd1e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cd20): { /* dec ch */ tick(s,UINT32_C(0x2cd20),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 8) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2cd22): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2cd22),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cd24): { /* or cl, dh */ tick(s,UINT32_C(0x2cd24),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cd26): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2cd26),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cd28): { /* push ss */ tick(s,UINT32_C(0x2cd28),1); push(s,s->seg[2],32); }
case UINT32_C(0x2cd29): { /* into  */ tick(s,UINT32_C(0x2cd29),1); fail(s,"unsupported into"); }
case UINT32_C(0x2cd2a): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2cd2a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cd2c): { /* push ss */ tick(s,UINT32_C(0x2cd2c),1); push(s,s->seg[2],32); }
case UINT32_C(0x2cd2d): { /* into  */ tick(s,UINT32_C(0x2cd2d),1); fail(s,"unsupported into"); }
case UINT32_C(0x2cd2e): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2cd2e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cd30): { /* and ecx, esi */ tick(s,UINT32_C(0x2cd30),2); uint32_t a=s->r[1],b=s->r[6],v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2cd32): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2cd32),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cd34): { /* push ebx */ tick(s,UINT32_C(0x2cd34),1); push(s,s->r[3],32); }
case UINT32_C(0x2cd35): { /* push ecx */ tick(s,UINT32_C(0x2cd35),1); push(s,s->r[1],32); }
case UINT32_C(0x2cd36): { /* push edx */ tick(s,UINT32_C(0x2cd36),1); push(s,s->r[2],32); }
case UINT32_C(0x2cd37): { /* push ebp */ tick(s,UINT32_C(0x2cd37),1); push(s,s->r[5],32); }
case UINT32_C(0x2cd38): { /* mov ebp, esp */ tick(s,UINT32_C(0x2cd38),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2cd3a): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x2cd3a),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cd3c): { /* cmp dl, 7 */ tick(s,UINT32_C(0x2cd3c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cd3f): { /* ja 0x2ce2f */ tick(s,UINT32_C(0x2cd3f),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2ce2f);return;} }
case UINT32_C(0x2cd45): { /* and edx, 0xff */ tick(s,UINT32_C(0x2cd45),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2cd4b): { /* jmp dword ptr cs:[edx*4 + 0x2cd14] */ tick(s,UINT32_C(0x2cd4b),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x2cd14) + (s->r[2] * 4u))),32);return; }
case UINT32_C(0x2cd53): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2cd53),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2cd55): { /* mov eax, ebx */ tick(s,UINT32_C(0x2cd55),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2cd57): { /* pop ebp */ tick(s,UINT32_C(0x2cd57),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2cd58): { /* pop edx */ tick(s,UINT32_C(0x2cd58),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2cd59): { /* pop ecx */ tick(s,UINT32_C(0x2cd59),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2cd5a): { /* pop ebx */ tick(s,UINT32_C(0x2cd5a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2cd5b): { /* ret  */ tick(s,UINT32_C(0x2cd5b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2cd5c): { /* mov dl, byte ptr [eax + 0x10] */ tick(s,UINT32_C(0x2cd5c),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cd5f): { /* cmp dl, 1 */ tick(s,UINT32_C(0x2cd5f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cd62): { /* jb 0x2cd53 */ tick(s,UINT32_C(0x2cd62),2); if((s->flags&CF)){s->ip=UINT32_C(0x2cd53);return;} }
case UINT32_C(0x2cd64): { /* cmp dl, 8 */ tick(s,UINT32_C(0x2cd64),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cd67): { /* ja 0x2cd53 */ tick(s,UINT32_C(0x2cd67),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2cd53);return;} }
case UINT32_C(0x2cd69): { /* mov ebx, 1 */ tick(s,UINT32_C(0x2cd69),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x2cd6e): { /* mov eax, ebx */ tick(s,UINT32_C(0x2cd6e),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2cd70): { /* pop ebp */ tick(s,UINT32_C(0x2cd70),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2cd71): { /* pop edx */ tick(s,UINT32_C(0x2cd71),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2cd72): { /* pop ecx */ tick(s,UINT32_C(0x2cd72),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2cd73): { /* pop ebx */ tick(s,UINT32_C(0x2cd73),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2cd74): { /* ret  */ tick(s,UINT32_C(0x2cd74),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2cd75): { /* mov bl, byte ptr [eax + 0x10] */ tick(s,UINT32_C(0x2cd75),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cd78): { /* test bl, bl */ tick(s,UINT32_C(0x2cd78),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2cd7a): { /* je 0x2cd81 */ tick(s,UINT32_C(0x2cd7a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2cd81);return;} }
case UINT32_C(0x2cd7c): { /* cmp bl, 0x1a */ tick(s,UINT32_C(0x2cd7c),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cd7f): { /* jne 0x2cd9a */ tick(s,UINT32_C(0x2cd7f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2cd9a);return;} }
case UINT32_C(0x2cd81): { /* mov cl, byte ptr [eax + 0x12] */ tick(s,UINT32_C(0x2cd81),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cd84): { /* test cl, 0xff */ tick(s,UINT32_C(0x2cd84),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xff),v=alu(s,4,a,b,8); }
case UINT32_C(0x2cd87): { /* je 0x2cd8e */ tick(s,UINT32_C(0x2cd87),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2cd8e);return;} }
case UINT32_C(0x2cd89): { /* cmp cl, 0x1a */ tick(s,UINT32_C(0x2cd89),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cd8c): { /* jne 0x2cd9a */ tick(s,UINT32_C(0x2cd8c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2cd9a);return;} }
case UINT32_C(0x2cd8e): { /* mov ebx, 7 */ tick(s,UINT32_C(0x2cd8e),5); s->r[3]=(UINT32_C(0x7)); }
case UINT32_C(0x2cd93): { /* mov eax, ebx */ tick(s,UINT32_C(0x2cd93),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2cd95): { /* pop ebp */ tick(s,UINT32_C(0x2cd95),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2cd96): { /* pop edx */ tick(s,UINT32_C(0x2cd96),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2cd97): { /* pop ecx */ tick(s,UINT32_C(0x2cd97),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2cd98): { /* pop ebx */ tick(s,UINT32_C(0x2cd98),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2cd99): { /* ret  */ tick(s,UINT32_C(0x2cd99),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2cd9a): { /* mov ch, byte ptr [eax + 0x10] */ tick(s,UINT32_C(0x2cd9a),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2cd9d): { /* cmp ch, 0x19 */ tick(s,UINT32_C(0x2cd9d),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cda0): { /* je 0x2cda7 */ tick(s,UINT32_C(0x2cda0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2cda7);return;} }
case UINT32_C(0x2cda2): { /* cmp ch, 0x1a */ tick(s,UINT32_C(0x2cda2),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cda5): { /* jne 0x2cdb3 */ tick(s,UINT32_C(0x2cda5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2cdb3);return;} }
case UINT32_C(0x2cda7): { /* mov ebx, 7 */ tick(s,UINT32_C(0x2cda7),5); s->r[3]=(UINT32_C(0x7)); }
case UINT32_C(0x2cdac): { /* mov eax, ebx */ tick(s,UINT32_C(0x2cdac),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2cdae): { /* pop ebp */ tick(s,UINT32_C(0x2cdae),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2cdaf): { /* pop edx */ tick(s,UINT32_C(0x2cdaf),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2cdb0): { /* pop ecx */ tick(s,UINT32_C(0x2cdb0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2cdb1): { /* pop ebx */ tick(s,UINT32_C(0x2cdb1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2cdb2): { /* ret  */ tick(s,UINT32_C(0x2cdb2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2cdb3): { /* mov dh, byte ptr [eax + 0x12] */ tick(s,UINT32_C(0x2cdb3),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2cdb6): { /* test dh, 0xff */ tick(s,UINT32_C(0x2cdb6),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xff),v=alu(s,4,a,b,8); }
case UINT32_C(0x2cdb9): { /* je 0x2cdc7 */ tick(s,UINT32_C(0x2cdb9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2cdc7);return;} }
case UINT32_C(0x2cdbb): { /* cmp dh, 0x1a */ tick(s,UINT32_C(0x2cdbb),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cdbe): { /* je 0x2cdc7 */ tick(s,UINT32_C(0x2cdbe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2cdc7);return;} }
case UINT32_C(0x2cdc0): { /* mov ebx, 1 */ tick(s,UINT32_C(0x2cdc0),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x2cdc5): { /* jmp 0x2cdc9 */ tick(s,UINT32_C(0x2cdc5),2); s->ip=UINT32_C(0x2cdc9);return; }
case UINT32_C(0x2cdc7): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2cdc7),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2cdc9): { /* test ebx, ebx */ tick(s,UINT32_C(0x2cdc9),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x2cdcb): { /* jne 0x2cdd5 */ tick(s,UINT32_C(0x2cdcb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2cdd5);return;} }
case UINT32_C(0x2cdcd): { /* mov bl, byte ptr [eax + 0xe] */ tick(s,UINT32_C(0x2cdcd),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cdd0): { /* cmp bl, 0x20 */ tick(s,UINT32_C(0x2cdd0),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cdd3): { /* jne 0x2cde1 */ tick(s,UINT32_C(0x2cdd3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2cde1);return;} }
case UINT32_C(0x2cdd5): { /* mov ebx, 6 */ tick(s,UINT32_C(0x2cdd5),5); s->r[3]=(UINT32_C(0x6)); }
case UINT32_C(0x2cdda): { /* mov eax, ebx */ tick(s,UINT32_C(0x2cdda),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2cddc): { /* pop ebp */ tick(s,UINT32_C(0x2cddc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2cddd): { /* pop edx */ tick(s,UINT32_C(0x2cddd),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2cdde): { /* pop ecx */ tick(s,UINT32_C(0x2cdde),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2cddf): { /* pop ebx */ tick(s,UINT32_C(0x2cddf),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2cde0): { /* ret  */ tick(s,UINT32_C(0x2cde0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2cde1): { /* cmp bl, 0x41 */ tick(s,UINT32_C(0x2cde1),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cde4): { /* je 0x2cdf2 */ tick(s,UINT32_C(0x2cde4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2cdf2);return;} }
case UINT32_C(0x2cde6): { /* mov ebx, 5 */ tick(s,UINT32_C(0x2cde6),5); s->r[3]=(UINT32_C(0x5)); }
case UINT32_C(0x2cdeb): { /* mov eax, ebx */ tick(s,UINT32_C(0x2cdeb),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2cded): { /* pop ebp */ tick(s,UINT32_C(0x2cded),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2cdee): { /* pop edx */ tick(s,UINT32_C(0x2cdee),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2cdef): { /* pop ecx */ tick(s,UINT32_C(0x2cdef),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2cdf0): { /* pop ebx */ tick(s,UINT32_C(0x2cdf0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2cdf1): { /* ret  */ tick(s,UINT32_C(0x2cdf1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2cdf2): { /* mov ebx, 2 */ tick(s,UINT32_C(0x2cdf2),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x2cdf7): { /* mov eax, ebx */ tick(s,UINT32_C(0x2cdf7),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2cdf9): { /* pop ebp */ tick(s,UINT32_C(0x2cdf9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2cdfa): { /* pop edx */ tick(s,UINT32_C(0x2cdfa),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2cdfb): { /* pop ecx */ tick(s,UINT32_C(0x2cdfb),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2cdfc): { /* pop ebx */ tick(s,UINT32_C(0x2cdfc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2cdfd): { /* ret  */ tick(s,UINT32_C(0x2cdfd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2cdfe): { /* mov ebx, 3 */ tick(s,UINT32_C(0x2cdfe),5); s->r[3]=(UINT32_C(0x3)); }
case UINT32_C(0x2ce03): { /* mov eax, ebx */ tick(s,UINT32_C(0x2ce03),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2ce05): { /* pop ebp */ tick(s,UINT32_C(0x2ce05),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2ce06): { /* pop edx */ tick(s,UINT32_C(0x2ce06),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2ce07): { /* pop ecx */ tick(s,UINT32_C(0x2ce07),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2ce08): { /* pop ebx */ tick(s,UINT32_C(0x2ce08),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2ce09): { /* ret  */ tick(s,UINT32_C(0x2ce09),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ce0a): { /* mov ebx, 4 */ tick(s,UINT32_C(0x2ce0a),5); s->r[3]=(UINT32_C(0x4)); }
case UINT32_C(0x2ce0f): { /* mov eax, ebx */ tick(s,UINT32_C(0x2ce0f),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2ce11): { /* pop ebp */ tick(s,UINT32_C(0x2ce11),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2ce12): { /* pop edx */ tick(s,UINT32_C(0x2ce12),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2ce13): { /* pop ecx */ tick(s,UINT32_C(0x2ce13),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2ce14): { /* pop ebx */ tick(s,UINT32_C(0x2ce14),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2ce15): { /* ret  */ tick(s,UINT32_C(0x2ce15),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ce16): { /* mov cl, byte ptr [eax + 0x10] */ tick(s,UINT32_C(0x2ce16),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ce19): { /* cmp cl, 0x19 */ tick(s,UINT32_C(0x2ce19),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ce1c): { /* je 0x2ce23 */ tick(s,UINT32_C(0x2ce1c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ce23);return;} }
case UINT32_C(0x2ce1e): { /* cmp cl, 0x1a */ tick(s,UINT32_C(0x2ce1e),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ce21): { /* jne 0x2cdd5 */ tick(s,UINT32_C(0x2ce21),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2cdd5);return;} }
case UINT32_C(0x2ce23): { /* mov ebx, 7 */ tick(s,UINT32_C(0x2ce23),5); s->r[3]=(UINT32_C(0x7)); }
case UINT32_C(0x2ce28): { /* mov eax, ebx */ tick(s,UINT32_C(0x2ce28),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2ce2a): { /* pop ebp */ tick(s,UINT32_C(0x2ce2a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2ce2b): { /* pop edx */ tick(s,UINT32_C(0x2ce2b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2ce2c): { /* pop ecx */ tick(s,UINT32_C(0x2ce2c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2ce2d): { /* pop ebx */ tick(s,UINT32_C(0x2ce2d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2ce2e): { /* ret  */ tick(s,UINT32_C(0x2ce2e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ce2f): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2ce2f),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2ce34): { /* mov edx, 0x2e5 */ tick(s,UINT32_C(0x2ce34),5); s->r[2]=(UINT32_C(0x2e5)); }
case UINT32_C(0x2ce39): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2ce39),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2ce3e),32);s->ip=target;return; }
case UINT32_C(0x2ce3e): { /* test eax, eax */ tick(s,UINT32_C(0x2ce3e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2ce40): { /* mov eax, ebx */ tick(s,UINT32_C(0x2ce40),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2ce42): { /* pop ebp */ tick(s,UINT32_C(0x2ce42),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2ce43): { /* pop edx */ tick(s,UINT32_C(0x2ce43),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2ce44): { /* pop ecx */ tick(s,UINT32_C(0x2ce44),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2ce45): { /* pop ebx */ tick(s,UINT32_C(0x2ce45),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2ce46): { /* ret  */ tick(s,UINT32_C(0x2ce46),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ce48): { /* xchg esi, ecx */ tick(s,UINT32_C(0x2ce48),2); uint32_t a=s->r[6],b=s->r[1];s->r[6]=(b);s->r[1]=(a); }
case UINT32_C(0x2ce4a): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2ce4a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ce4c): { /* mov ebx, 0xfe0002ce */ tick(s,UINT32_C(0x2ce4c),5); s->r[3]=(UINT32_C(0xfe0002ce)); }
case UINT32_C(0x2ce51): { /* into  */ tick(s,UINT32_C(0x2ce51),1); fail(s,"unsupported into"); }
case UINT32_C(0x2ce52): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2ce52),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ce54): { /* nop  */ tick(s,UINT32_C(0x2ce54),1);  }
case UINT32_C(0x2ce55): { /* into  */ tick(s,UINT32_C(0x2ce55),1); fail(s,"unsupported into"); }
case UINT32_C(0x2ce56): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2ce56),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ce58): { /* nop  */ tick(s,UINT32_C(0x2ce58),1);  }
case UINT32_C(0x2ce59): { /* into  */ tick(s,UINT32_C(0x2ce59),1); fail(s,"unsupported into"); }
case UINT32_C(0x2ce5a): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2ce5a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ce5c): { /* dec esi */ tick(s,UINT32_C(0x2ce5c),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2ce5d): { /* iretd  */ tick(s,UINT32_C(0x2ce5d),1); fail(s,"unsupported iretd"); }
case UINT32_C(0x2ce68): { /* push ebx */ tick(s,UINT32_C(0x2ce68),1); push(s,s->r[3],32); }
case UINT32_C(0x2ce69): { /* push ecx */ tick(s,UINT32_C(0x2ce69),1); push(s,s->r[1],32); }
case UINT32_C(0x2ce6a): { /* push edx */ tick(s,UINT32_C(0x2ce6a),1); push(s,s->r[2],32); }
case UINT32_C(0x2ce6b): { /* push ebp */ tick(s,UINT32_C(0x2ce6b),1); push(s,s->r[5],32); }
case UINT32_C(0x2ce6c): { /* mov ebp, esp */ tick(s,UINT32_C(0x2ce6c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2ce6e): { /* mov ebx, eax */ tick(s,UINT32_C(0x2ce6e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2ce70): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x2ce70),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ce72): { /* cmp al, 7 */ tick(s,UINT32_C(0x2ce72),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ce74): { /* ja 0x2cf8a */ tick(s,UINT32_C(0x2ce74),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2cf8a);return;} }
case UINT32_C(0x2ce7a): { /* and eax, 0xff */ tick(s,UINT32_C(0x2ce7a),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ce7f): { /* jmp dword ptr cs:[eax*4 + 0x2ce48] */ tick(s,UINT32_C(0x2ce7f),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x2ce48) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x2ce87): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2ce87),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2ce89): { /* mov eax, ecx */ tick(s,UINT32_C(0x2ce89),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x2ce8b): { /* pop ebp */ tick(s,UINT32_C(0x2ce8b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2ce8c): { /* pop edx */ tick(s,UINT32_C(0x2ce8c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2ce8d): { /* pop ecx */ tick(s,UINT32_C(0x2ce8d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2ce8e): { /* pop ebx */ tick(s,UINT32_C(0x2ce8e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2ce8f): { /* ret  */ tick(s,UINT32_C(0x2ce8f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ce90): { /* mov ah, byte ptr [ebx + 0x10] */ tick(s,UINT32_C(0x2ce90),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2ce93): { /* cmp ah, 9 */ tick(s,UINT32_C(0x2ce93),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ce96): { /* jb 0x2ce9d */ tick(s,UINT32_C(0x2ce96),2); if((s->flags&CF)){s->ip=UINT32_C(0x2ce9d);return;} }
case UINT32_C(0x2ce98): { /* cmp ah, 0x10 */ tick(s,UINT32_C(0x2ce98),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ce9b): { /* jbe 0x2cea4 */ tick(s,UINT32_C(0x2ce9b),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2cea4);return;} }
case UINT32_C(0x2ce9d): { /* mov ecx, 1 */ tick(s,UINT32_C(0x2ce9d),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x2cea2): { /* jmp 0x2cea6 */ tick(s,UINT32_C(0x2cea2),2); s->ip=UINT32_C(0x2cea6);return; }
case UINT32_C(0x2cea4): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2cea4),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2cea6): { /* test ecx, ecx */ tick(s,UINT32_C(0x2cea6),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x2cea8): { /* jne 0x2cebb */ tick(s,UINT32_C(0x2cea8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2cebb);return;} }
case UINT32_C(0x2ceaa): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2ceaa),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2ceaf): { /* mov edx, 0x2fc */ tick(s,UINT32_C(0x2ceaf),5); s->r[2]=(UINT32_C(0x2fc)); }
case UINT32_C(0x2ceb4): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2ceb4),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2ceb9),32);s->ip=target;return; }
case UINT32_C(0x2ceb9): { /* test eax, eax */ tick(s,UINT32_C(0x2ceb9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2cebb): { /* mov dh, byte ptr [ebx + 0x10] */ tick(s,UINT32_C(0x2cebb),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2cebe): { /* cmp dh, 0x19 */ tick(s,UINT32_C(0x2cebe),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cec1): { /* je 0x2cecf */ tick(s,UINT32_C(0x2cec1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2cecf);return;} }
case UINT32_C(0x2cec3): { /* cmp dh, 0x1a */ tick(s,UINT32_C(0x2cec3),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cec6): { /* je 0x2cecf */ tick(s,UINT32_C(0x2cec6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2cecf);return;} }
case UINT32_C(0x2cec8): { /* mov ecx, 1 */ tick(s,UINT32_C(0x2cec8),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x2cecd): { /* jmp 0x2ced1 */ tick(s,UINT32_C(0x2cecd),2); s->ip=UINT32_C(0x2ced1);return; }
case UINT32_C(0x2cecf): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2cecf),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2ced1): { /* test ecx, ecx */ tick(s,UINT32_C(0x2ced1),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x2ced3): { /* jne 0x2cee6 */ tick(s,UINT32_C(0x2ced3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2cee6);return;} }
case UINT32_C(0x2ced5): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2ced5),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2ceda): { /* mov edx, 0x300 */ tick(s,UINT32_C(0x2ceda),5); s->r[2]=(UINT32_C(0x300)); }
case UINT32_C(0x2cedf): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2cedf),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2cee4),32);s->ip=target;return; }
case UINT32_C(0x2cee4): { /* test eax, eax */ tick(s,UINT32_C(0x2cee4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2cee6): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2cee6),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2cee8): { /* mov cl, byte ptr [ebx + 0x10] */ tick(s,UINT32_C(0x2cee8),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ceeb): { /* mov cl, byte ptr [ecx + 0x69f46] */ tick(s,UINT32_C(0x2ceeb),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f46) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cef1): { /* and ecx, 0xff */ tick(s,UINT32_C(0x2cef1),6); uint32_t a=s->r[1],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2cef7): { /* mov eax, ecx */ tick(s,UINT32_C(0x2cef7),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x2cef9): { /* pop ebp */ tick(s,UINT32_C(0x2cef9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2cefa): { /* pop edx */ tick(s,UINT32_C(0x2cefa),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2cefb): { /* pop ecx */ tick(s,UINT32_C(0x2cefb),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2cefc): { /* pop ebx */ tick(s,UINT32_C(0x2cefc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2cefd): { /* ret  */ tick(s,UINT32_C(0x2cefd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2cefe): { /* mov ch, byte ptr [ebx + 0x10] */ tick(s,UINT32_C(0x2cefe),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2cf01): { /* cmp ch, 0x19 */ tick(s,UINT32_C(0x2cf01),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cf04): { /* je 0x2cf0b */ tick(s,UINT32_C(0x2cf04),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2cf0b);return;} }
case UINT32_C(0x2cf06): { /* cmp ch, 0x1a */ tick(s,UINT32_C(0x2cf06),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cf09): { /* jne 0x2cf30 */ tick(s,UINT32_C(0x2cf09),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2cf30);return;} }
case UINT32_C(0x2cf0b): { /* mov ah, byte ptr [ebx + 0x12] */ tick(s,UINT32_C(0x2cf0b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2cf0e): { /* test ah, 0xff */ tick(s,UINT32_C(0x2cf0e),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xff),v=alu(s,4,a,b,8); }
case UINT32_C(0x2cf11): { /* je 0x2cf18 */ tick(s,UINT32_C(0x2cf11),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2cf18);return;} }
case UINT32_C(0x2cf13): { /* cmp ah, 0x1a */ tick(s,UINT32_C(0x2cf13),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cf16): { /* jne 0x2cf5b */ tick(s,UINT32_C(0x2cf16),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2cf5b);return;} }
case UINT32_C(0x2cf18): { /* mov dl, byte ptr [ebx + 0xe] */ tick(s,UINT32_C(0x2cf18),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cf1b): { /* cmp dl, 0x10 */ tick(s,UINT32_C(0x2cf1b),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cf1e): { /* je 0x2cf24 */ tick(s,UINT32_C(0x2cf1e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2cf24);return;} }
case UINT32_C(0x2cf20): { /* test dl, dl */ tick(s,UINT32_C(0x2cf20),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2cf22): { /* jne 0x2cf5b */ tick(s,UINT32_C(0x2cf22),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2cf5b);return;} }
case UINT32_C(0x2cf24): { /* mov ecx, 2 */ tick(s,UINT32_C(0x2cf24),5); s->r[1]=(UINT32_C(0x2)); }
case UINT32_C(0x2cf29): { /* mov eax, ecx */ tick(s,UINT32_C(0x2cf29),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x2cf2b): { /* pop ebp */ tick(s,UINT32_C(0x2cf2b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2cf2c): { /* pop edx */ tick(s,UINT32_C(0x2cf2c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2cf2d): { /* pop ecx */ tick(s,UINT32_C(0x2cf2d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2cf2e): { /* pop ebx */ tick(s,UINT32_C(0x2cf2e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2cf2f): { /* ret  */ tick(s,UINT32_C(0x2cf2f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2cf30): { /* test ch, ch */ tick(s,UINT32_C(0x2cf30),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2cf32): { /* je 0x2cf39 */ tick(s,UINT32_C(0x2cf32),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2cf39);return;} }
case UINT32_C(0x2cf34): { /* cmp ch, 0x1a */ tick(s,UINT32_C(0x2cf34),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cf37): { /* jne 0x2cee6 */ tick(s,UINT32_C(0x2cf37),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2cee6);return;} }
case UINT32_C(0x2cf39): { /* cmp byte ptr [ebx + 0xe], 0x20 */ tick(s,UINT32_C(0x2cf39),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cf3d): { /* sete al */ tick(s,UINT32_C(0x2cf3d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cf40): { /* and eax, 0xff */ tick(s,UINT32_C(0x2cf40),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2cf45): { /* mov ecx, eax */ tick(s,UINT32_C(0x2cf45),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x2cf47): { /* mov eax, ecx */ tick(s,UINT32_C(0x2cf47),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x2cf49): { /* pop ebp */ tick(s,UINT32_C(0x2cf49),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2cf4a): { /* pop edx */ tick(s,UINT32_C(0x2cf4a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2cf4b): { /* pop ecx */ tick(s,UINT32_C(0x2cf4b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2cf4c): { /* pop ebx */ tick(s,UINT32_C(0x2cf4c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2cf4d): { /* ret  */ tick(s,UINT32_C(0x2cf4d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2cf4e): { /* mov dl, byte ptr [ebx + 0x10] */ tick(s,UINT32_C(0x2cf4e),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cf51): { /* cmp dl, 0x19 */ tick(s,UINT32_C(0x2cf51),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cf54): { /* je 0x2cf5b */ tick(s,UINT32_C(0x2cf54),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2cf5b);return;} }
case UINT32_C(0x2cf56): { /* cmp dl, 0x1a */ tick(s,UINT32_C(0x2cf56),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cf59): { /* jne 0x2cf67 */ tick(s,UINT32_C(0x2cf59),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2cf67);return;} }
case UINT32_C(0x2cf5b): { /* mov ecx, 3 */ tick(s,UINT32_C(0x2cf5b),5); s->r[1]=(UINT32_C(0x3)); }
case UINT32_C(0x2cf60): { /* mov eax, ecx */ tick(s,UINT32_C(0x2cf60),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x2cf62): { /* pop ebp */ tick(s,UINT32_C(0x2cf62),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2cf63): { /* pop edx */ tick(s,UINT32_C(0x2cf63),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2cf64): { /* pop ecx */ tick(s,UINT32_C(0x2cf64),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2cf65): { /* pop ebx */ tick(s,UINT32_C(0x2cf65),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2cf66): { /* ret  */ tick(s,UINT32_C(0x2cf66),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2cf67): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2cf67),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2cf69): { /* mov cl, dl */ tick(s,UINT32_C(0x2cf69),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cf6b): { /* mov cl, byte ptr [ecx + 0x69f46] */ tick(s,UINT32_C(0x2cf6b),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f46) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cf71): { /* and ecx, 0xff */ tick(s,UINT32_C(0x2cf71),6); uint32_t a=s->r[1],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2cf77): { /* mov eax, ecx */ tick(s,UINT32_C(0x2cf77),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x2cf79): { /* pop ebp */ tick(s,UINT32_C(0x2cf79),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2cf7a): { /* pop edx */ tick(s,UINT32_C(0x2cf7a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2cf7b): { /* pop ecx */ tick(s,UINT32_C(0x2cf7b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2cf7c): { /* pop ebx */ tick(s,UINT32_C(0x2cf7c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2cf7d): { /* ret  */ tick(s,UINT32_C(0x2cf7d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2cf7e): { /* mov ecx, 4 */ tick(s,UINT32_C(0x2cf7e),5); s->r[1]=(UINT32_C(0x4)); }
case UINT32_C(0x2cf83): { /* mov eax, ecx */ tick(s,UINT32_C(0x2cf83),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x2cf85): { /* pop ebp */ tick(s,UINT32_C(0x2cf85),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2cf86): { /* pop edx */ tick(s,UINT32_C(0x2cf86),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2cf87): { /* pop ecx */ tick(s,UINT32_C(0x2cf87),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2cf88): { /* pop ebx */ tick(s,UINT32_C(0x2cf88),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2cf89): { /* ret  */ tick(s,UINT32_C(0x2cf89),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2cf8a): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2cf8a),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2cf8f): { /* mov edx, 0x324 */ tick(s,UINT32_C(0x2cf8f),5); s->r[2]=(UINT32_C(0x324)); }
case UINT32_C(0x2cf94): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2cf94),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2cf99),32);s->ip=target;return; }
case UINT32_C(0x2cf99): { /* test eax, eax */ tick(s,UINT32_C(0x2cf99),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2cf9b): { /* mov eax, ecx */ tick(s,UINT32_C(0x2cf9b),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x2cf9d): { /* pop ebp */ tick(s,UINT32_C(0x2cf9d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2cf9e): { /* pop edx */ tick(s,UINT32_C(0x2cf9e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2cf9f): { /* pop ecx */ tick(s,UINT32_C(0x2cf9f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2cfa0): { /* pop ebx */ tick(s,UINT32_C(0x2cfa0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2cfa1): { /* ret  */ tick(s,UINT32_C(0x2cfa1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2cfa4): { /* sub al, 0xd1 */ tick(s,UINT32_C(0x2cfa4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd1),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cfa6): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2cfa6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2cfa8);return;
case UINT32_C(0x2cfe4): { /* sub al, 0xd1 */ tick(s,UINT32_C(0x2cfe4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd1),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cfe6): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2cfe6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cfe8): { /* sub al, 0xd1 */ tick(s,UINT32_C(0x2cfe8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd1),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cfea): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2cfea),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cfec): { /* sub al, 0xd1 */ tick(s,UINT32_C(0x2cfec),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd1),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cfee): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2cfee),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cff0): { /* sub al, 0xd1 */ tick(s,UINT32_C(0x2cff0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd1),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cff2): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2cff2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cff4): { /* sub al, 0xd1 */ tick(s,UINT32_C(0x2cff4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd1),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cff6): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2cff6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cff8): { /* mov eax, 0xc80002d2 */ tick(s,UINT32_C(0x2cff8),5); s->r[0]=(UINT32_C(0xc80002d2)); }
case UINT32_C(0x2cffd): { /* rol byte ptr [edx], cl */ tick(s,UINT32_C(0x2cffd),2); uint32_t v=shift(s,3,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),((s->r[1] >> 0) & UINT32_C(0xff)),8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,8); }
case UINT32_C(0x2cfff): { /* add byte ptr [ebx - 0x2e], ah */ tick(s,UINT32_C(0x2cfff),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xffffffd2) + s->r[3])),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xffffffd2) + s->r[3])),v,8); }
s->ip=UINT32_C(0x2d002);return;
default: fail(s,"untranslated instruction address"); }}
